#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9849()
{
    // event 1588_39
    {
        if (!(group_main_engine_1)) goto event_1588_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1588_39_end;
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1588_39_end: ;
}
void Frames::event_func_9850()
{
    // event 1589_39
    {
        if (!(group_main_engine_1)) goto event_1589_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1589_39_end;
        FrameObject * single_instance_1589_39_0; single_instance_1589_39_0 = pick_random(enemysharktorpedo_2548_instances);
        if (single_instance_1589_39_0 == NULL) goto event_1589_39_end;
        ((Active*)((Active*)single_instance_1589_39_0))->alterables->values.set(9, 1);
        FrameObject * single_instance_1589_39_1; single_instance_1589_39_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysharktorpedo2_2453(((Active*)single_instance_1589_39_0)->x + 0, ((Active*)single_instance_1589_39_0)->y + 0), ((Active*)single_instance_1589_39_0)->layer);
            if (single_instance_1589_39_1 == NULL)
                single_instance_1589_39_1 = new_obj;
        }
        ((Active*)single_instance_1589_39_1)->move_back(((Active*)single_instance_1589_39_0));
        ((Active*)((Active*)single_instance_1589_39_1))->alterables->values.set(0, -4);
        ((Active*)((Active*)single_instance_1589_39_0))->alterables->values.set(3, -60);
    }
    event_1589_39_end: ;
}
void Frames::event_func_9851()
{
    // event 1590_39
    {
        if (!(group_main_engine_1)) goto event_1590_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) != (0))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1590_39_end;
        FrameObject * single_instance_1590_39_0; single_instance_1590_39_0 = pick_random(enemysharktorpedo_2548_instances);
        if (single_instance_1590_39_0 == NULL) goto event_1590_39_end;
        ((Active*)((Active*)single_instance_1590_39_0))->alterables->values.set(9, 1);
        FrameObject * single_instance_1590_39_1; single_instance_1590_39_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysharktorpedo2_2453(((Active*)single_instance_1590_39_0)->x + 0, ((Active*)single_instance_1590_39_0)->y + 0), ((Active*)single_instance_1590_39_0)->layer);
            if (single_instance_1590_39_1 == NULL)
                single_instance_1590_39_1 = new_obj;
        }
        ((Active*)single_instance_1590_39_1)->move_back(((Active*)single_instance_1590_39_0));
        ((Active*)((Active*)single_instance_1590_39_1))->alterables->values.set(0, 4);
        ((Active*)((Active*)single_instance_1590_39_0))->alterables->values.set(3, -60);
    }
    event_1590_39_end: ;
}
void Frames::event_func_9852()
{
    // event 1591_39
    {
        if (!(group_main_engine_1)) goto event_1591_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1591_39_end;
        FrameObject * single_instance_1591_39_0; single_instance_1591_39_0 = pick_random(enemysharktorpedo_2548_instances);
        if (single_instance_1591_39_0 == NULL) goto event_1591_39_end;
        ((Active*)((Active*)single_instance_1591_39_0))->alterables->values.set(9, 1);
        FrameObject * single_instance_1591_39_1; single_instance_1591_39_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysharktorpedo2_2453(((Active*)single_instance_1591_39_0)->x + 0, ((Active*)single_instance_1591_39_0)->y + 0), ((Active*)single_instance_1591_39_0)->layer);
            if (single_instance_1591_39_1 == NULL)
                single_instance_1591_39_1 = new_obj;
        }
        ((Active*)single_instance_1591_39_1)->move_back(((Active*)single_instance_1591_39_0));
        ((Active*)((Active*)single_instance_1591_39_1))->alterables->values.set(0, -4);
        ((Active*)((Active*)single_instance_1591_39_0))->alterables->values.set(3, -60);
    }
    event_1591_39_end: ;
}
void Frames::event_func_9853()
{
    // event 1592_39
    {
        if (!(group_main_engine_1)) goto event_1592_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) != (0))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1592_39_end;
        FrameObject * single_instance_1592_39_0; single_instance_1592_39_0 = pick_random(enemysharktorpedo_2548_instances);
        if (single_instance_1592_39_0 == NULL) goto event_1592_39_end;
        ((Active*)((Active*)single_instance_1592_39_0))->alterables->values.set(9, 1);
        FrameObject * single_instance_1592_39_1; single_instance_1592_39_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemysharktorpedo2_2453(((Active*)single_instance_1592_39_0)->x + 0, ((Active*)single_instance_1592_39_0)->y + 0), ((Active*)single_instance_1592_39_0)->layer);
            if (single_instance_1592_39_1 == NULL)
                single_instance_1592_39_1 = new_obj;
        }
        ((Active*)single_instance_1592_39_1)->move_back(((Active*)single_instance_1592_39_0));
        ((Active*)((Active*)single_instance_1592_39_1))->alterables->values.set(0, 4);
        ((Active*)((Active*)single_instance_1592_39_0))->alterables->values.set(3, -60);
    }
    event_1592_39_end: ;
}
void Frames::event_func_9854()
{
    // event 1593_39
    {
        if (!(group_main_engine_1)) goto event_1593_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1593_39_end;
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 6);
            ((Active*)*it)->alterables->values.set(3, -60);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1593_39_end: ;
}
void Frames::event_func_9855()
{
    // event 1594_39
    {
        if (!(group_main_engine_1)) goto event_1594_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) != (0))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1594_39_end;
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(3, -60);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1594_39_end: ;
}
void Frames::event_func_9856()
{
    // event 1595_39
    {
        if (!(group_main_engine_1)) goto event_1595_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1595_39_end;
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1595_39_end: ;
}
void Frames::event_func_9857()
{
    // event 1596_39
    {
        if (!(group_main_engine_1)) goto event_1596_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1596_39_end;
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1596_39_end: ;
}
void Frames::event_func_9858()
{
    // event 1597_39
    {
        if (!(group_main_engine_1)) goto event_1597_39_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1597_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (((Active*)get_single(enemysharktorpedo_2548_instances, default_active_instance))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1597_39_end;
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
    }
    event_1597_39_end: ;
}
void Frames::event_func_9859()
{
    // event 1598_39
    {
        if (!(group_main_engine_1)) goto event_1598_39_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1598_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) < (((Active*)get_single(enemysharktorpedo_2548_instances, default_active_instance))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1598_39_end;
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1598_39_end: ;
}
void Frames::event_func_9860()
{
    // event 1599_39
    {
        if (!(group_main_engine_1)) goto event_1599_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1599_39_end;
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 6);
        }
    }
    event_1599_39_end: ;
}
void Frames::event_func_9861()
{
    // event 1600_39
    {
        if (!(group_main_engine_1)) goto event_1600_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1600_39_end;
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->set_direction((global_values->get_int(3)/MathHelper()/2)%MathHelper()%2);
        }
    }
    event_1600_39_end: ;
}
void Frames::event_func_9862()
{
    // event 1601_39
    {
        if (!(group_main_engine_1)) goto event_1601_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1601_39_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1601_39_end;
        FrameObject * single_instance_1601_39_0; single_instance_1601_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2548_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1601_39_0 == NULL)
                    single_instance_1601_39_0 = new_obj;
            }
        }
        if (single_instance_1601_39_0 == NULL) {
            single_instance_1601_39_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1601_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1601_39_0))->set_x(((Active*)single_instance_1601_39_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1601_39_0))->set_y(((Active*)single_instance_1601_39_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        {
            if (loops == NULL) goto dynamic_1601_39_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1601_39_1_end;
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
        dynamic_1601_39_1_end: ;
        // {}
        // {(2548, 2): 'enemysharktorpedo_2548_instances'}
    }
    event_1601_39_end: ;
}
void Frames::event_func_9863()
{
    // event 1602_39
    {
        if (!(group_main_engine_1)) goto event_1602_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1602_39_end;
        FrameObject * single_instance_1602_39_0; single_instance_1602_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2548_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1602_39_0 == NULL)
                    single_instance_1602_39_0 = new_obj;
            }
        }
        if (single_instance_1602_39_0 == NULL) {
            single_instance_1602_39_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1602_39_0->destroy();
        }
        FrameObject * single_instance_1602_39_1; single_instance_1602_39_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo_2548_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1602_39_1 == NULL)
                    single_instance_1602_39_1 = new_obj;
            }
        }
        if (single_instance_1602_39_1 == NULL) {
            single_instance_1602_39_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1602_39_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_39();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2548, 2): 'enemysharktorpedo_2548_instances'}
    }
    event_1602_39_end: ;
}
void Frames::event_func_9864()
{
    // event 1604_39
    {
        if (!(group_main_engine_1)) goto event_1604_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1604_39_end;
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1604_39_end: ;
}
void Frames::event_func_9865()
{
    // event 1605_39
    {
        if (!(group_main_engine_1)) goto event_1605_39_end;
        enemysharktorpedo2_2453_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2453_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1605_39_end: ;
}
void Frames::event_func_9866()
{
    // event 1606_39
    {
        if (!(group_main_engine_1)) goto event_1606_39_end;
        enemysharktorpedo2_2453_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2453_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (150))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo2_2453_instances.has_selection()) goto event_1606_39_end;
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
        FrameObject * single_instance_1606_39_0; single_instance_1606_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysharktorpedo2_2453_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1606_39_0 == NULL)
                    single_instance_1606_39_0 = new_obj;
            }
        }
        if (single_instance_1606_39_0 == NULL) {
            single_instance_1606_39_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1606_39_0->destroy();
        }
    }
    event_1606_39_end: ;
}
void Frames::event_func_9867()
{
    // event 1607_39
    {
        if (!(group_main_engine_1)) goto event_1607_39_end;
        enemysharktorpedo2_2453_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2453_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (150))) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo2_2453_instances.has_selection()) goto event_1607_39_end;
        for (ObjectIterator it(enemysharktorpedo2_2453_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1607_39_end: ;
}
void Frames::event_func_9868()
{
    // event 1620_39
    {
        if (!(group_main_engine_1)) goto event_1620_39_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1620_39_end;
        if (!((frame_top()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) goto event_1620_39_end;
        if (!((lightspark2_594_instances.size()) < (50))) goto event_1620_39_end;
        lightspark2_594_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_lightspark2_594(-50, 0), 1);
            lightspark2_594_instances.add_back();
        }
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-50+randrange_event(global_values->get(16)+100));
            ((Active*)*it)->set_y(height-50-randrange_event(600));
        }
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1620_39_end: ;
}
void Frames::event_func_9869()
{
    // event 1621_39
    {
        if (!(group_main_engine_1)) goto event_1621_39_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1621_39_end;
        lightspark2_594_instances.clear_selection();
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1621_39_end: ;
}
void Frames::event_func_9870()
{
    // event 1622_39
    {
        if (!(group_main_engine_1)) goto event_1622_39_end;
        lightspark2_594_instances.clear_selection();
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!lightspark2_594_instances.has_selection()) goto event_1622_39_end;
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 1);
        }
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1622_39_end: ;
}
void Frames::event_func_9871()
{
    // event 1623_39
    {
        if (!(group_main_engine_1)) goto event_1623_39_end;
        lightspark2_594_instances.clear_selection();
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!lightspark2_594_instances.has_selection()) goto event_1623_39_end;
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1623_39_end: ;
}
void Frames::event_func_9872()
{
    // event 1624_39
    {
        if (!(group_main_engine_1)) goto event_1624_39_end;
        lightspark2_594_instances.clear_selection();
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!lightspark2_594_instances.has_selection()) goto event_1624_39_end;
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1624_39_end: ;
}
void Frames::event_func_9873()
{
    // event 1625_39
    {
        if (!(group_main_engine_1)) goto event_1625_39_end;
        lightspark2_594_instances.clear_selection();
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (128))) { it.deselect(); continue; }
        }
        if (!lightspark2_594_instances.has_selection()) goto event_1625_39_end;
        for (ObjectIterator it(lightspark2_594_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1625_39_end: ;
}
void Frames::event_func_9874()
{
    // event 1650_39
    {
        if (!(group_main_engine_1)) goto event_1650_39_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_1650_39_end;
        if (!(((Active*)get_instance(playersensorbottombig_414_instances))->overlaps_background())) goto event_1650_39_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_26)) goto event_1650_39_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1650_39_end: ;
}
void Frames::event_func_9875()
{
    // event 1657_39
    {
        if (!(group_main_engine_1)) goto event_1657_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()))) goto event_1657_39_end;
        if (once_condition_1657_39) goto event_1657_39_end;
        once_condition_1657_39 = true;
        if (!group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1) {
            group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1 = true;
        }
    }
    event_1657_39_end: ;
}
void Frames::event_func_9876()
{
    // event 1658_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1658_39_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()*0.5+((Active*)get_instance(cameratriggerboss_441_instances, it.current_index, default_active_instance))->get_x()*0.5-100+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, 4);
            ((Active*)*it)->set_y((((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_box_index(1)+((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_box_index(3))*0.5-32);
        }
    }
    event_1658_39_end: ;
}
void Frames::event_func_9877()
{
    // event 1659_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1659_39_end;
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2457_instances, it.current_index));
            if (parent == NULL) goto pos_end_1659_39_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -26, parent->get_y() + -16);
            pos_end_1659_39_0: ;
        }
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosshovercop_2457_instances, it.current_index));
            if (parent == NULL) goto pos_end_1659_39_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 14, parent->get_y() + -16);
            pos_end_1659_39_1: ;
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercopturbine1_2458_instances, it.current_index));
            if (parent == NULL) goto pos_end_1659_39_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -11, parent->get_y() + -9);
            pos_end_1659_39_2: ;
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercopturbine1_2458_instances, it.current_index));
            if (parent == NULL) goto pos_end_1659_39_3;
            ((Active*)*it)->set_global_position(parent->get_x() + -4, parent->get_y() + -9);
            pos_end_1659_39_3: ;
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercopturbine2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1659_39_4;
            ((Active*)*it)->set_global_position(parent->get_x() + 11, parent->get_y() + -9);
            pos_end_1659_39_4: ;
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercopturbine2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1659_39_5;
            ((Active*)*it)->set_global_position(parent->get_x() + 4, parent->get_y() + -9);
            pos_end_1659_39_5: ;
        }
        bosshovercoppropellor_2459_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2459_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercopturbine1_2458_instances, it.current_index));
            if (parent == NULL) goto pos_end_1659_39_6;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1659_39_6: ;
        }
        for (ObjectIterator it(bosshovercoppropellor_2459_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        bosshovercoppropellor2_2460_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2460_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosshovercopturbine2_2456_instances, it.current_index));
            if (parent == NULL) goto pos_end_1659_39_7;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1659_39_7: ;
        }
        for (ObjectIterator it(bosshovercoppropellor2_2460_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle((((Active*)*it)->get_angle()+10)%MathHelper()%360, 0);
        }
        bossmeteor_2463_instances.clear_selection();
        for (ObjectIterator it(bossmeteor_2463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosshovercop_2457_instances, it.current_index, default_active_instance))->get_action_x()-((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(bosshovercop_2457_instances, it.current_index, default_active_instance))->get_action_y()-((Active*)*it)->alterables->values.get(1)-8);
            ((Active*)*it)->alterables->values.add(1, 5);
            ((Active*)*it)->alterables->values.add(0, 4);
        }
    }
    event_1659_39_end: ;
}
void Frames::event_func_9878()
{
    // event 1660_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1660_39_end;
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
    event_1660_39_end: ;
}
void Frames::event_func_9879()
{
    // event 1661_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1661_39_end;
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2458_instances.has_selection()) goto event_1661_39_end;
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1661_39_end: ;
}
void Frames::event_func_9880()
{
    // event 1662_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1662_39_end;
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2456_instances.has_selection()) goto event_1662_39_end;
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1662_39_end: ;
}
void Frames::event_func_9881()
{
    // event 1663_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1663_39_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()-30))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto event_1663_39_end;
        if (once_condition_1663_39) goto event_1663_39_end;
        once_condition_1663_39 = true;
        media.play_id(SOUND_POLICE_ECHO_278, -1, 1);
    }
    event_1663_39_end: ;
}
void Frames::event_func_9882()
{
    // event 1664_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1664_39_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_left()+80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto event_1664_39_end;
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1664_39_end: ;
}
void Frames::event_func_9883()
{
    // event 1665_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1665_39_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1665_39_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (6))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto event_1665_39_end;
        FrameObject * single_instance_1665_39_0; single_instance_1665_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercop_2457_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmeteor_2463(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1665_39_0 == NULL)
                    single_instance_1665_39_0 = new_obj;
            }
        }
        if (single_instance_1665_39_0 == NULL) {
            single_instance_1665_39_0 = add_object(create_bossmeteor_2463(0, 0), 0);
            single_instance_1665_39_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        FrameObject * single_instance_1665_39_1; single_instance_1665_39_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercop_2457_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1665_39_1 == NULL)
                    single_instance_1665_39_1 = new_obj;
            }
        }
        if (single_instance_1665_39_1 == NULL) {
            single_instance_1665_39_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1665_39_1->destroy();
        }
        ((Active*)((Active*)single_instance_1665_39_1))->set_scale(0.5);
        ((Active*)((Active*)single_instance_1665_39_1))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1665_39_1))->force_speed(100);
    }
    event_1665_39_end: ;
}
void Frames::event_func_9884()
{
    // event 1666_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1666_39_end;
        bossmeteor_2463_instances.clear_selection();
        for (ObjectIterator it(bossmeteor_2463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (frame_top()-40))) { it.deselect(); continue; }
        }
        if (!bossmeteor_2463_instances.has_selection()) goto event_1666_39_end;
        for (ObjectIterator it(bossmeteor_2463_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1666_39_end: ;
}
void Frames::event_func_9885()
{
    // event 1667_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1)) goto event_1667_39_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (frame_right()+40))) { it.deselect(); continue; }
        }
        if (!bosshovercop_2457_instances.has_selection()) goto event_1667_39_end;
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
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
        bossmeteor_2463_instances.clear_selection();
        for (ObjectIterator it(bossmeteor_2463_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1 = false;
    
    }
    event_1667_39_end: ;
}
void Frames::event_func_9886()
{
    // event 1668_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1668_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()))) goto event_1668_39_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_max(get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)-3, frame_bottom()), ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()));
    }
    event_1668_39_end: ;
}
void Frames::event_func_9887()
{
    // event 1669_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1669_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) <= (((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()))) goto event_1669_39_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)+3, height));
    }
    event_1669_39_end: ;
}
void Frames::event_func_9888()
{
    // event 1670_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1670_39_end;
        cameralimitbossleft_438_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossleft_438_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()))) { it.deselect(); continue; }
        }
        if (!cameralimitbossleft_438_instances.has_selection()) goto event_1670_39_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_1) goto event_1670_39_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        if (!group_main_engine_level_specific_methods_bosses_boss_1) {
            group_main_engine_level_specific_methods_bosses_boss_1 = true;
        }
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, (1-((SystemBox*)*it)->alterables->values.get(3))*-5);
        }
    }
    event_1670_39_end: ;
}
void Frames::event_func_9889()
{
    // event 1671_39
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1671_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()))) goto event_1671_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (frame_bottom()-8))) goto event_1671_39_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, frame_bottom()-8);
    }
    event_1671_39_end: ;
}
void Frames::event_func_9890()
{
    // event 1672_39
    {
        if (!(group_main_engine_1)) goto event_1672_39_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (1))) goto event_1672_39_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.sub(5, 384);
    }
    event_1672_39_end: ;
}
void Frames::event_func_9891()
{
    // event 1827_39
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1827_39_end;
        if (!((global_values->get(4)) == (1))) goto event_1827_39_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, -40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
    }
    event_1827_39_end: ;
}
void Frames::event_func_9892()
{
    // event 1834_39
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1834_39_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (10))) goto event_1834_39_end;
        if (!((global_values->get(4)) != (0))) goto event_1834_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1834_39_end;
        if (once_condition_1834_39) goto event_1834_39_end;
        once_condition_1834_39 = true;
        FrameObject * single_instance_1834_39_0; single_instance_1834_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectfuel_545(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1834_39_0 == NULL)
                    single_instance_1834_39_0 = new_obj;
            }
        }
        if (single_instance_1834_39_0 == NULL) {
            single_instance_1834_39_0 = add_object(create_objectfuel_545(0, 0), 0);
            single_instance_1834_39_0->destroy();
        }
    }
    event_1834_39_end: ;
}
void Frames::event_func_9893()
{
    // event 1835_39
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1835_39_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_1835_39_end;
        if (!((global_values->get(4)) != (0))) goto event_1835_39_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_469_instances))->set_visible(true);
        manager.ignore_controls = false;
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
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
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 15);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
    }
    event_1835_39_end: ;
}
void Frames::event_func_9894()
{
    // event 1903_39
    {
        if (!(group_main_engine_1)) goto event_1903_39_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.set(2, (((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->get_y()+270-((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1))/MathHelper()/70.0001);
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_x(frame_left());
    }
    event_1903_39_end: ;
}
void Frames::event_func_9895()
{
    // event 1904_39
    {
        if (!(group_main_engine_1)) goto event_1904_39_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)) < (0))) goto event_1904_39_end;
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->set_global_position(((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->get_x(), ((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_y());
        {
            ((Active*)get_instance(levelparalaxwatersurface_7_instances))->blend_color.set_semi_transparency(0);
        }
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_direction(0);
    }
    event_1904_39_end: ;
}
void Frames::event_func_9896()
{
    // event 1905_39
    {
        if (!(group_main_engine_1)) goto event_1905_39_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)) >= (0))) goto event_1905_39_end;
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->set_global_position(((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->get_x(), ((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_action_y());
        {
            ((Active*)get_instance(levelparalaxwatersurface_7_instances))->blend_color.set_semi_transparency(64);
        }
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_direction(1);
    }
    event_1905_39_end: ;
}
void Frames::event_func_9897()
{
    // event 1906_39
    {
        if (!(group_main_engine_1)) goto event_1906_39_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)) >= (0))) goto event_1906_39_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1));
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_y_scale(get_abs(((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2))*0.5);
    }
    event_1906_39_end: ;
}
void Frames::event_func_9898()
{
    // event 1907_39
    {
        if (!(group_main_engine_1)) goto event_1907_39_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)) > (-1))) goto event_1907_39_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)) < (0))) goto event_1907_39_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1));
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_y_scale(get_abs(((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)));
    }
    event_1907_39_end: ;
}
void Frames::event_func_9899()
{
    // event 1908_39
    {
        if (!(group_main_engine_1)) goto event_1908_39_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)) <= (-1))) goto event_1908_39_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+(((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)+1)*70);
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_y_scale(get_min(1, get_abs(((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2))));
    }
    event_1908_39_end: ;
}
void Frames::event_func_9900()
{
    // event 1909_39
    {
        if (!(group_main_engine_1)) goto event_1909_39_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_1)) goto event_1909_39_end;
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-((frame_left()+((Active*)*it)->alterables->values.get(1))%MathHelper()%64));
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+5)%MathHelper()%64);
        }
    }
    event_1909_39_end: ;
}
void Frames::event_func_9901()
{
    // event 1910_39
    {
        if (!(group_pause_1)) goto event_1910_39_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1910_39_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1910_39_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1910_39_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1910_39_end;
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
        effectfallingleaf_2448_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectwhisp_673_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->stop_animation();
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet2_2451_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2451_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet_2450_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2450_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objectjumppad_547_instances))->stop_animation();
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
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblepatch_823_instances))->stop_animation();
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickseedspawner_2547_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2547_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossmeteor_2463_instances.clear_selection();
        for (ObjectIterator it(bossmeteor_2463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1910_39_end: ;
}
void Frames::event_func_9902()
{
    // event 1911_39
    bool or_result_1911_39 = false;
    bool or_temp_result_1911_39_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1911_39_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1911_39_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1911_39_0_end;
        or_result_1911_39 = true;
        or_temp_result_1911_39_0 = true;
    }
    or_event_1911_39_0_end: ;
    // event 1911_39
    bool or_temp_result_1911_39_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1911_39_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1911_39_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1911_39_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1911_39_1_end;
        or_result_1911_39 = true;
        or_temp_result_1911_39_1 = true;
        or_event_1911_39_1_end: ;
        if (!or_result_1911_39) goto or_final_or_event_1911_39_1_end;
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
        effectfallingleaf_2448_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectwhisp_673_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->start_animation();
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet2_2451_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2451_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemybuoybullet_2450_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2450_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_547_instances))->start_animation();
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
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblepatch_823_instances))->start_animation();
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickseedspawner_2547_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2547_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossmeteor_2463_instances.clear_selection();
        for (ObjectIterator it(bossmeteor_2463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1911_39_1_end: ;
}
void Frames::handle_frame_40_events()
{
    test_collisions_39();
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
    if (next_frame != -1) return;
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
    event_func_9709();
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
    event_func_9710();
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
    event_func_9711();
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
    event_func_2960();
    event_func_2961();
    event_func_2104();
    event_func_2105();
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_2962();
    event_func_2111();
    event_func_2963();
    event_func_2112();
    event_func_2113();
    event_func_2964();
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
    event_func_4588();
    event_func_4589();
    event_func_3116();
    event_func_3117();
    event_func_3118();
    event_func_3119();
    event_func_3120();
    event_func_3121();
    event_func_3122();
    event_func_9712();
    event_func_9713();
    event_func_9714();
    event_func_9715();
    event_func_9716();
    event_func_9717();
    event_func_9718();
    event_func_9719();
    event_func_9720();
    event_func_9721();
    event_func_9722();
    event_func_9723();
    event_func_9724();
    event_func_9725();
    event_func_9726();
    event_func_9727();
    event_func_9728();
    event_func_9729();
    event_func_9730();
    event_func_9731();
    event_func_9732();
    event_func_9733();
    event_func_9734();
    event_func_9735();
    event_func_9736();
    event_func_9737();
    event_func_9738();
    event_func_9739();
    event_func_9740();
    event_func_9741();
    event_func_9742();
    event_func_9743();
    event_func_9744();
    event_func_9745();
    event_func_9746();
    event_func_9747();
    event_func_9748();
    event_func_9749();
    event_func_9750();
    event_func_9751();
    event_func_9752();
    event_func_9753();
    event_func_9754();
    event_func_9755();
    event_func_9756();
    event_func_9757();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_9758();
    event_func_9759();
    event_func_9760();
    event_func_9761();
    event_func_9762();
    event_func_9763();
    event_func_9764();
    event_func_9765();
    event_func_9766();
    event_func_9767();
    event_func_9768();
    event_func_9769();
    event_func_9770();
    event_func_9771();
    event_func_9772();
    event_func_9773();
    event_func_9693();
    event_func_9774();
    event_func_9775();
    event_func_9776();
    event_func_9777();
    event_func_9778();
    event_func_9779();
    event_func_9780();
    event_func_9781();
    event_func_9782();
    event_func_9783();
    event_func_9784();
    event_func_9785();
    event_func_9786();
    event_func_9787();
    event_func_9788();
    event_func_9789();
    event_func_9790();
    event_func_9791();
    event_func_9792();
    event_func_9793();
    event_func_9794();
    event_func_9795();
    event_func_9796();
    event_func_9797();
    event_func_9798();
    event_func_9799();
    event_func_9800();
    event_func_9801();
    event_func_9802();
    event_func_9803();
    event_func_9804();
    event_func_9805();
    event_func_9806();
    event_func_9807();
    event_func_9808();
    event_func_9809();
    event_func_9810();
    event_func_9811();
    event_func_9812();
    event_func_9813();
    event_func_9814();
    event_func_9815();
    event_func_9816();
    event_func_9817();
    event_func_9818();
    event_func_9819();
    event_func_9820();
    event_func_9821();
    event_func_9822();
    event_func_9823();
    event_func_9824();
    event_func_9825();
    event_func_9826();
    event_func_9827();
    event_func_9828();
    event_func_9829();
    event_func_9830();
    event_func_9831();
    event_func_9832();
    event_func_9833();
    event_func_9834();
    event_func_9835();
    event_func_9836();
    event_func_9837();
    event_func_9838();
    event_func_9839();
    event_func_9840();
    event_func_9841();
    event_func_9842();
    event_func_9843();
    event_func_9844();
    event_func_9845();
    event_func_9846();
    event_func_9847();
    event_func_9848();
    event_func_9849();
    event_func_9850();
    event_func_9851();
    event_func_9852();
    event_func_9853();
    event_func_9854();
    event_func_9855();
    event_func_9856();
    event_func_9857();
    event_func_9858();
    event_func_9859();
    event_func_9860();
    event_func_9861();
    event_func_9862();
    event_func_9863();
    event_func_9864();
    event_func_9865();
    event_func_9866();
    event_func_9867();
    event_func_3945();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_3954();
    event_func_3955();
    event_func_3956();
    event_func_3957();
    event_func_3958();
    event_func_3959();
    event_func_9868();
    event_func_9869();
    event_func_9870();
    event_func_9871();
    event_func_9872();
    event_func_9873();
    event_func_3960();
    event_func_3961();
    event_func_3962();
    event_func_3963();
    event_func_3964();
    event_func_3965();
    event_func_3966();
    event_func_3967();
    event_func_3968();
    event_func_3969();
    event_func_3970();
    event_func_3971();
    event_func_3972();
    event_func_3973();
    event_func_3974();
    event_func_4189();
    event_func_4190();
    event_func_3975();
    event_func_3976();
    event_func_3977();
    event_func_3978();
    event_func_3979();
    event_func_3980();
    event_func_3135();
    event_func_9874();
    event_func_4004();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_9875();
    if (!group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1) goto group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1_end;
    event_func_9876();
    event_func_9877();
    event_func_9878();
    event_func_9879();
    event_func_9880();
    event_func_9881();
    event_func_9882();
    event_func_9883();
    event_func_9884();
    event_func_9885();
    group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_1) goto group_main_engine_level_specific_methods_bosses_1_end;
    event_func_9886();
    event_func_9887();
    event_func_9888();
    event_func_9889();
    if (!group_main_engine_level_specific_methods_bosses_boss_1) goto group_main_engine_level_specific_methods_bosses_boss_1_end;
    group_main_engine_level_specific_methods_bosses_boss_1_end: ;
    group_main_engine_level_specific_methods_bosses_1_end: ;
    event_func_9890();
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
    event_func_4049();
    event_func_4050();
    event_func_4051();
    event_func_4052();
    event_func_4053();
    event_func_4054();
    event_func_4055();
    event_func_4056();
    event_func_4057();
    event_func_4058();
    event_func_4059();
    event_func_4060();
    event_func_4061();
    event_func_4062();
    event_func_4063();
    event_func_4064();
    event_func_4065();
    event_func_4066();
    event_func_4067();
    event_func_4068();
    event_func_4069();
    event_func_4070();
    event_func_4071();
    event_func_4072();
    event_func_4073();
    event_func_4074();
    event_func_4075();
    event_func_4076();
    event_func_4077();
    event_func_4078();
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4093();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_9891();
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_4101();
    event_func_9892();
    event_func_9893();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_4079();
    event_func_4080();
    event_func_4081();
    event_func_4082();
    event_func_4083();
    event_func_4084();
    event_func_4085();
    event_func_4086();
    event_func_4087();
    event_func_4088();
    event_func_4089();
    event_func_4446();
    event_func_4447();
    event_func_4448();
    event_func_4449();
    event_func_4090();
    event_func_4091();
    event_func_4262();
    event_func_4263();
    event_func_4264();
    event_func_4265();
    event_func_4266();
    event_func_4267();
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
    event_func_9894();
    event_func_9895();
    event_func_9896();
    event_func_9897();
    event_func_9898();
    event_func_9899();
    event_func_9900();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_9901();
    event_func_9902();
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
void Frames::handle_frame_40_pre_events()
{
    event_func_2781();
}
void Frames::event_func_9903()
{
    // event 3_39
    {
        if (!(group_main_engine_1)) goto event_3_39_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 1200);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 51);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 21);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_3_39_end: ;
}
void Frames::event_func_9904()
{
    // event 20_39
    {
        if (!(group_main_engine_1)) goto event_20_39_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(4, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(4, 0);
    }
    event_20_39_end: ;
}
void Frames::event_func_9905()
{
    // event 1407_39
    {
        if (!(group_main_engine_1)) goto event_1407_39_end;
        gimmickbridgelog_429_instances.empty_selection();
        // select single: false true false
        gimmickbridge12logs_370_instances.clear_selection();
        for (ObjectIterator p_it(gimmickbridge12logs_370_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2464(parent->x + 176, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2464(parent->x + 160, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2464(parent->x + 144, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2464(parent->x + 128, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2464(parent->x + 112, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2464(parent->x + 96, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2464(parent->x + 80, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2464(parent->x + 64, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2464(parent->x + 48, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2464(parent->x + 32, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2464(parent->x + 16, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbridgelog_2464(parent->x + 0, parent->y + 56), parent->layer);
                gimmickbridgelog_429_instances.add_back();
            }
        }
    }
    event_1407_39_end: ;
}
void Frames::event_func_9906()
{
    // event 1420_39
    {
        if (!(group_main_engine_1)) goto event_1420_39_end;
        gimmickleafplatformback_2483_instances.clear_selection();
        spread_value(gimmickleafplatformback_2483_instances, 8, 0);
    }
    event_1420_39_end: ;
}
void Frames::event_func_9907()
{
    // event 1421_39
    {
        if (!(group_main_engine_1)) goto event_1421_39_end;
        gimmickleafplatformback_2483_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2483_instances.has_selection()) goto event_1421_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 120);
        }
    }
    event_1421_39_end: ;
}
void Frames::event_func_9908()
{
    // event 1422_39
    {
        if (!(group_main_engine_1)) goto event_1422_39_end;
        gimmickleafplatformback_2483_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2483_instances.has_selection()) goto event_1422_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 60);
        }
    }
    event_1422_39_end: ;
}
void Frames::event_func_9909()
{
    // event 1423_39
    {
        if (!(group_main_engine_1)) goto event_1423_39_end;
        gimmickleafplatformback_2483_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2483_instances.has_selection()) goto event_1423_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 120);
        }
    }
    event_1423_39_end: ;
}
void Frames::event_func_9910()
{
    // event 1424_39
    {
        if (!(group_main_engine_1)) goto event_1424_39_end;
        gimmickleafplatformback_2483_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (7))) { it.deselect(); continue; }
        }
        if (!gimmickleafplatformback_2483_instances.has_selection()) goto event_1424_39_end;
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 60);
        }
    }
    event_1424_39_end: ;
}
void Frames::event_func_9911()
{
    // event 1425_39
    {
        if (!(group_main_engine_1)) goto event_1425_39_end;
        gimmickleafplatformback_2483_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatformback_2483_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3)+cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)-sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)-90, 0);
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_action_x());
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_action_y());
            ((Active*)*it)->alterables->values.sub(1, 128);
        }
    }
    event_1425_39_end: ;
}
void Frames::event_func_9912()
{
    // event 1507_39
    {
        if (!(group_main_engine_1)) goto event_1507_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->layer->index+1);
        }
    }
    event_1507_39_end: ;
}
void Frames::event_func_9913()
{
    // event 1537_39
    {
        if (!(group_main_engine_1)) goto event_1537_39_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        enemybullfragmask_2544_instances.clear_selection();
        for (ObjectIterator it(enemybullfragmask_2544_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemybullfrag_2542_instances, it.current_index));
            if (parent == NULL) goto pos_end_1537_39_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1537_39_0: ;
        }
    }
    event_1537_39_end: ;
}
void Frames::event_func_9914()
{
    // event 1585_39
    {
        if (!(group_main_engine_1)) goto event_1585_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1585_39_end: ;
}
void Frames::event_func_9915()
{
    // event 1656_39
    {
        if (!(group_main_engine_1)) goto event_1656_39_end;
        bosshovercop_2457_instances.clear_selection();
        for (ObjectIterator it(bosshovercop_2457_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        bosshovercoppropellor_2459_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor_2459_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        bosshovercopsiren2_2462_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        bosshovercopsiren1_2461_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        bosshovercoppropellor2_2460_instances.clear_selection();
        for (ObjectIterator it(bosshovercoppropellor2_2460_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        bosshovercopsiren3_2455_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2455_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
        bosshovercopsiren4_2454_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2454_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
    }
    event_1656_39_end: ;
}
void Frames::event_func_9916()
{
    // event 1826_39
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1826_39_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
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
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(4);
        }
    }
    event_1826_39_end: ;
}
void Frames::on_frame_40_start_events()
{
    event_func_4117();
    event_func_4271();
    event_func_9903();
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
    event_func_9904();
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
    event_func_9905();
    event_func_3410();
    event_func_9906();
    event_func_9907();
    event_func_9908();
    event_func_9909();
    event_func_9910();
    event_func_9911();
    event_func_9912();
    event_func_9913();
    event_func_9914();
    event_func_2817();
    event_func_2818();
    event_func_9915();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_9916();
    event_func_4281();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_40_init()
{
    index = 39;
    width = 13472;
    height = 2200;
    virtual_width = 13472;
    virtual_height = 2200;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_40_images();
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
    static ObjectList* qualifier_26_instances[] = {&jcwaterstream4_2534_instances, &jcwaterstream3_2535_instances, &jcwaterstream6_2536_instances, &jcwaterstream5_2537_instances, &jcwaterstream2_2538_instances, &jcwaterstream1_2541_instances, NULL};
    qualifier_26.set(6, &qualifier_26_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickbridgelog_429_instances, &gimmickleafplatform1_2484_instances, &gimmickleafplatform2_2485_instances, &levelcreekplatform_2549_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &gimmickbridgelog_429_instances, &gimmickleafplatform1_2484_instances, &gimmickleafplatform2_2485_instances, &levelcreekplatform_2549_instances, &hazardspikesup_575_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyplantturretus_2490_instances, &enemybullfrag_2542_instances, &enemybuoybuoy_2543_instances, &enemymeteorroller_2546_instances, &enemysharktorpedo_2548_instances, NULL};
    qualifier_20.set(5, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece0_482_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &jcslidingplatform_2539_instances, &enemybullfragmask_2544_instances, &hazardspikesup_575_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelcreekplatform_2549_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &jcslidingplatform_2539_instances, &levelcreekplatform_2549_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2443(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2444(0, 96), 0);
    add_background_object(create_levelparallaxpiece1_2(0, 192), 0);
    add_background_object(create_levelparallaxpiece5_2445(0, 48), 0);
    add_background_object(create_jcoceanbottom_2446(0, 1472), 0);
    add_background_object(create_levelparallaxpiece6_2447(0, 1200), 0);
    add_object(create_levelparalaxwatersurface_7(0, 389), 0);
    add_object(create_bosshovercopsiren4_2454(13288, -184), 0);
    add_object(create_bosshovercopsiren3_2455(13312, -184), 0);
    add_object(create_bosshovercopturbine2_2456(13292, -167), 0);
    add_object(create_bosshovercop_2457(13264, -136), 0);
    add_object(create_bosshovercopturbine1_2458(13212, -167), 0);
    add_object(create_bosshovercoppropellor_2459(13232, -168), 0);
    add_object(create_bosshovercoppropellor2_2460(13312, -168), 0);
    add_object(create_bosshovercopsiren1_2461(13208, -184), 0);
    add_object(create_bosshovercopsiren2_2462(13192, -184), 0);
    add_background_object(create_jcbamboo3_2465(2208, 224), 1);
    add_background_object(create_jcbamboo3_2465(2104, 224), 1);
    add_background_object(create_jcbamboo3_2465(2312, 336), 1);
    add_background_object(create_jcbamboo3_2466(2104, 112), 1);
    add_background_object(create_jcbamboo3_2466(2208, 112), 1);
    add_background_object(create_jcbamboo3_2466(2312, 224), 1);
    add_background_object(create_jcbamboo4_2467(2312, 768), 1);
    add_background_object(create_jcbamboo4_2467(2312, 856), 1);
    add_background_object(create_jcbamboo3_2465(2416, 336), 1);
    add_background_object(create_jcbamboo3_2466(2416, 224), 1);
    add_background_object(create_jcbamboo4_2467(2416, 768), 1);
    add_background_object(create_jcbamboo4_2467(2416, 856), 1);
    add_background_object(create_jcbamboo3_2466(2104, 0), 1);
    add_background_object(create_jcbamboo3_2466(2208, 0), 1);
    add_background_object(create_jcbamboo3_2466(2312, 112), 1);
    add_background_object(create_jcbamboo3_2466(2416, 112), 1);
    add_background_object(create_jcbamboo4_2467(2208, 656), 1);
    add_background_object(create_jcbamboo4_2467(2208, 744), 1);
    add_background_object(create_jcbamboo4_2467(2104, 656), 1);
    add_background_object(create_jcbamboo4_2467(2104, 744), 1);
    add_background_object(create_jcbamboo3_2466(2312, 0), 1);
    add_background_object(create_jcbamboo3_2466(2416, 0), 1);
    add_background_object(create_jcbamboo3_2465(2512, 336), 1);
    add_background_object(create_jcbamboo3_2466(2512, 224), 1);
    add_background_object(create_jcbamboo4_2467(2512, 768), 1);
    add_background_object(create_jcbamboo4_2467(2512, 856), 1);
    add_background_object(create_jcbamboo3_2465(2616, 336), 1);
    add_background_object(create_jcbamboo3_2466(2616, 224), 1);
    add_background_object(create_jcbamboo4_2467(2616, 768), 1);
    add_background_object(create_jcbamboo4_2467(2616, 856), 1);
    add_background_object(create_jcbamboo3_2466(2512, 112), 1);
    add_background_object(create_jcbamboo3_2466(2616, 112), 1);
    add_background_object(create_jcbamboo3_2466(2512, 0), 1);
    add_background_object(create_jcbamboo3_2466(2616, 0), 1);
    add_background_object(create_jcbamboo3_2465(2728, 336), 1);
    add_background_object(create_jcbamboo3_2466(2728, 224), 1);
    add_background_object(create_jcbamboo4_2467(2728, 768), 1);
    add_background_object(create_jcbamboo4_2467(2728, 856), 1);
    add_background_object(create_jcbamboo3_2466(2728, 0), 1);
    add_background_object(create_jcbamboo3_2465(2832, 336), 1);
    add_background_object(create_jcbamboo3_2466(2832, 224), 1);
    add_background_object(create_jcbamboo4_2467(2832, 768), 1);
    add_background_object(create_jcbamboo4_2467(2832, 856), 1);
    add_background_object(create_jcbamboo3_2466(2832, 112), 1);
    add_background_object(create_jcbamboo3_2466(2832, 0), 1);
    add_background_object(create_jcbamboo3_2465(2960, 336), 1);
    add_background_object(create_jcbamboo3_2466(2960, 224), 1);
    add_background_object(create_jcbamboo4_2467(2960, 768), 1);
    add_background_object(create_jcbamboo4_2467(2960, 856), 1);
    add_background_object(create_jcbamboo3_2466(2960, 112), 1);
    add_background_object(create_jcbamboo3_2466(2960, 0), 1);
    add_background_object(create_jcbamboo3_2466(2728, 112), 1);
    add_background_object(create_jcbamboo3_2465(3080, 336), 1);
    add_background_object(create_jcbamboo3_2466(3080, 224), 1);
    add_background_object(create_jcbamboo4_2467(3080, 768), 1);
    add_background_object(create_jcbamboo4_2467(3080, 856), 1);
    add_background_object(create_jcbamboo3_2466(3080, 112), 1);
    add_background_object(create_jcbamboo3_2466(3080, 0), 1);
    add_background_object(create_jcbamboo3_2465(3224, 336), 1);
    add_background_object(create_jcbamboo3_2466(3224, 224), 1);
    add_background_object(create_jcbamboo4_2467(3224, 768), 1);
    add_background_object(create_jcbamboo4_2467(3224, 856), 1);
    add_background_object(create_jcbamboo3_2466(3224, 112), 1);
    add_background_object(create_jcbamboo3_2466(3224, 0), 1);
    add_background_object(create_jcbamboo3_2465(3328, 448), 1);
    add_background_object(create_jcbamboo3_2466(3328, 336), 1);
    add_background_object(create_jcbamboo4_2467(3328, 880), 1);
    add_background_object(create_jcbamboo4_2467(3328, 968), 1);
    add_background_object(create_jcbamboo3_2466(3328, 224), 1);
    add_background_object(create_jcbamboo3_2466(3328, 112), 1);
    add_background_object(create_jcbamboo3_2465(3448, 448), 1);
    add_background_object(create_jcbamboo3_2466(3448, 336), 1);
    add_background_object(create_jcbamboo4_2467(3448, 880), 1);
    add_background_object(create_jcbamboo4_2467(3448, 968), 1);
    add_background_object(create_jcbamboo3_2466(3448, 224), 1);
    add_background_object(create_jcbamboo3_2466(3448, 112), 1);
    add_background_object(create_jcbamboo3_2466(3328, 0), 1);
    add_background_object(create_jcbamboo3_2466(3448, 0), 1);
    add_background_object(create_jcbamboo3_2465(3904, 376), 1);
    add_background_object(create_jcbamboo3_2466(3904, 264), 1);
    add_background_object(create_jcbamboo4_2467(3904, 808), 1);
    add_background_object(create_jcbamboo4_2467(3904, 896), 1);
    add_background_object(create_jcbamboo3_2466(3904, 152), 1);
    add_background_object(create_jcbamboo3_2466(3904, 40), 1);
    add_background_object(create_jcbamboo3_2465(4024, 376), 1);
    add_background_object(create_jcbamboo3_2466(4024, 264), 1);
    add_background_object(create_jcbamboo4_2467(4024, 808), 1);
    add_background_object(create_jcbamboo4_2467(4024, 896), 1);
    add_background_object(create_jcbamboo3_2466(4024, 152), 1);
    add_background_object(create_jcbamboo3_2466(4024, 40), 1);
    add_background_object(create_jcbamboo3_2465(4168, 376), 1);
    add_background_object(create_jcbamboo3_2466(4168, 264), 1);
    add_background_object(create_jcbamboo4_2467(4168, 808), 1);
    add_background_object(create_jcbamboo4_2467(4168, 896), 1);
    add_background_object(create_jcbamboo3_2466(4168, 152), 1);
    add_background_object(create_jcbamboo3_2466(4168, 40), 1);
    add_background_object(create_jcbamboo3_2466(3904, -72), 1);
    add_background_object(create_jcbamboo3_2466(4024, -72), 1);
    add_background_object(create_jcbamboo3_2466(4168, -72), 1);
    add_background_object(create_jcbamboo3_2465(1984, 368), 1);
    add_background_object(create_jcbamboo3_2465(1152, 352), 1);
    add_background_object(create_jcbamboo3_2466(1152, 240), 1);
    add_background_object(create_jcbamboo3_2466(1984, 256), 1);
    add_background_object(create_jcbamboo3_2466(1152, 128), 1);
    add_background_object(create_jcbamboo3_2466(1984, 144), 1);
    add_background_object(create_jcbamboo4_2467(1984, 800), 1);
    add_background_object(create_jcbamboo4_2467(1984, 888), 1);
    add_background_object(create_jcbamboo4_2467(1152, 784), 1);
    add_background_object(create_jcbamboo4_2467(1152, 872), 1);
    add_background_object(create_jcbamboo3_2466(1152, 16), 1);
    add_background_object(create_jcbamboo3_2466(1984, 32), 1);
    add_background_object(create_jcbamboo3_2466(1152, -96), 1);
    add_background_object(create_jcbamboo3_2466(1984, -80), 1);
    add_background_object(create_jcbamboo3_2465(1040, 312), 1);
    add_background_object(create_jcbamboo3_2466(1040, 200), 1);
    add_background_object(create_jcbamboo3_2466(1040, 88), 1);
    add_background_object(create_jcbamboo4_2467(1040, 744), 1);
    add_background_object(create_jcbamboo4_2467(1040, 832), 1);
    add_background_object(create_jcbamboo3_2466(1040, -24), 1);
    add_background_object(create_jcbamboo3_2466(1040, -136), 1);
    add_background_object(create_jcbamboo3_2465(912, 208), 1);
    add_background_object(create_jcbamboo3_2466(912, 96), 1);
    add_background_object(create_jcbamboo3_2466(912, -16), 1);
    add_background_object(create_jcbamboo4_2467(912, 640), 1);
    add_background_object(create_jcbamboo4_2467(912, 728), 1);
    add_background_object(create_jcbamboo3_2465(784, 208), 1);
    add_background_object(create_jcbamboo3_2466(784, 96), 1);
    add_background_object(create_jcbamboo3_2466(784, -16), 1);
    add_background_object(create_jcbamboo4_2467(784, 640), 1);
    add_background_object(create_jcbamboo4_2467(784, 728), 1);
    add_background_object(create_jcbamboo3_2465(656, 216), 1);
    add_background_object(create_jcbamboo3_2466(656, 104), 1);
    add_background_object(create_jcbamboo3_2466(656, -8), 1);
    add_background_object(create_jcbamboo4_2467(656, 648), 1);
    add_background_object(create_jcbamboo4_2467(656, 736), 1);
    add_background_object(create_jcbamboo3_2465(528, 216), 1);
    add_background_object(create_jcbamboo3_2466(528, 104), 1);
    add_background_object(create_jcbamboo3_2466(528, -8), 1);
    add_background_object(create_jcbamboo4_2467(528, 648), 1);
    add_background_object(create_jcbamboo4_2467(528, 736), 1);
    add_background_object(create_jcbamboo3_2465(408, 216), 1);
    add_background_object(create_jcbamboo3_2466(408, 104), 1);
    add_background_object(create_jcbamboo3_2466(408, -8), 1);
    add_background_object(create_jcbamboo4_2467(408, 648), 1);
    add_background_object(create_jcbamboo4_2467(408, 736), 1);
    add_background_object(create_jcbamboo3_2465(272, 216), 1);
    add_background_object(create_jcbamboo3_2466(272, 104), 1);
    add_background_object(create_jcbamboo3_2466(272, -8), 1);
    add_background_object(create_jcbamboo4_2467(272, 648), 1);
    add_background_object(create_jcbamboo4_2467(272, 736), 1);
    add_background_object(create_jcbamboo3_2465(104, 216), 1);
    add_background_object(create_jcbamboo3_2466(104, 104), 1);
    add_background_object(create_jcbamboo3_2466(104, -8), 1);
    add_background_object(create_jcbamboo4_2467(104, 648), 1);
    add_background_object(create_jcbamboo4_2467(104, 736), 1);
    add_background_object(create_jcbamboo3_2465(7416, 448), 1);
    add_background_object(create_jcbamboo3_2466(7416, 336), 1);
    add_background_object(create_jcbamboo4_2467(7416, 880), 1);
    add_background_object(create_jcbamboo4_2467(7416, 968), 1);
    add_background_object(create_jcbamboo3_2466(7416, 224), 1);
    add_background_object(create_jcbamboo3_2466(7416, 112), 1);
    add_background_object(create_jcbamboo3_2465(7536, 448), 1);
    add_background_object(create_jcbamboo3_2466(7536, 336), 1);
    add_background_object(create_jcbamboo4_2467(7536, 880), 1);
    add_background_object(create_jcbamboo4_2467(7536, 968), 1);
    add_background_object(create_jcbamboo3_2466(7536, 224), 1);
    add_background_object(create_jcbamboo3_2466(7536, 112), 1);
    add_background_object(create_jcbamboo3_2466(7416, 0), 1);
    add_background_object(create_jcbamboo3_2466(7536, 0), 1);
    add_background_object(create_jcbamboo3_2465(7680, 448), 1);
    add_background_object(create_jcbamboo3_2466(7680, 336), 1);
    add_background_object(create_jcbamboo4_2467(7680, 880), 1);
    add_background_object(create_jcbamboo4_2467(7680, 968), 1);
    add_background_object(create_jcbamboo3_2466(7680, 224), 1);
    add_background_object(create_jcbamboo3_2466(7680, 112), 1);
    add_background_object(create_jcbamboo3_2465(7800, 448), 1);
    add_background_object(create_jcbamboo3_2466(7800, 336), 1);
    add_background_object(create_jcbamboo4_2467(7800, 880), 1);
    add_background_object(create_jcbamboo4_2467(7800, 968), 1);
    add_background_object(create_jcbamboo3_2466(7800, 224), 1);
    add_background_object(create_jcbamboo3_2466(7800, 112), 1);
    add_background_object(create_jcbamboo3_2466(7680, 0), 1);
    add_background_object(create_jcbamboo3_2466(7800, 0), 1);
    add_background_object(create_jcbamboo3_2465(1744, 368), 1);
    add_background_object(create_jcbamboo3_2466(1744, 256), 1);
    add_background_object(create_jcbamboo3_2466(1744, 144), 1);
    add_background_object(create_jcbamboo3_2466(1744, 32), 1);
    add_background_object(create_jcbamboo3_2466(1744, -72), 1);
    add_background_object(create_jcbamboo4_2467(1744, 800), 1);
    add_background_object(create_jcbamboo4_2467(1744, 888), 1);
    add_background_object(create_jcbamboo3_2465(1864, 376), 1);
    add_background_object(create_jcbamboo3_2466(1864, 264), 1);
    add_background_object(create_jcbamboo3_2466(1864, 152), 1);
    add_background_object(create_jcbamboo3_2466(1864, 40), 1);
    add_background_object(create_jcbamboo3_2466(1864, -64), 1);
    add_background_object(create_jcbamboo4_2467(1864, 808), 1);
    add_background_object(create_jcbamboo4_2467(1864, 896), 1);
    add_background_object(create_jcbamboo3_2465(1624, 376), 1);
    add_background_object(create_jcbamboo3_2466(1624, 264), 1);
    add_background_object(create_jcbamboo3_2466(1624, 152), 1);
    add_background_object(create_jcbamboo3_2466(1624, 40), 1);
    add_background_object(create_jcbamboo3_2466(1624, -72), 1);
    add_background_object(create_jcbamboo4_2467(1624, 808), 1);
    add_background_object(create_jcbamboo4_2467(1624, 896), 1);
    add_background_object(create_jcbamboo3_2465(1384, 376), 1);
    add_background_object(create_jcbamboo3_2466(1384, 264), 1);
    add_background_object(create_jcbamboo3_2466(1384, 152), 1);
    add_background_object(create_jcbamboo3_2466(1384, 40), 1);
    add_background_object(create_jcbamboo3_2466(1384, -64), 1);
    add_background_object(create_jcbamboo4_2467(1384, 808), 1);
    add_background_object(create_jcbamboo4_2467(1384, 896), 1);
    add_background_object(create_jcbamboo3_2465(1272, 368), 1);
    add_background_object(create_jcbamboo3_2466(1272, 256), 1);
    add_background_object(create_jcbamboo3_2466(1272, 144), 1);
    add_background_object(create_jcbamboo3_2466(1272, 32), 1);
    add_background_object(create_jcbamboo3_2466(1272, -72), 1);
    add_background_object(create_jcbamboo4_2467(1272, 800), 1);
    add_background_object(create_jcbamboo4_2467(1272, 888), 1);
    add_background_object(create_jcbamboo3_2465(1504, 376), 1);
    add_background_object(create_jcbamboo3_2466(1504, 264), 1);
    add_background_object(create_jcbamboo3_2466(1504, 152), 1);
    add_background_object(create_jcbamboo3_2466(1504, 40), 1);
    add_background_object(create_jcbamboo3_2466(1504, -72), 1);
    add_background_object(create_jcbamboo4_2467(1504, 808), 1);
    add_background_object(create_jcbamboo4_2467(1504, 896), 1);
    add_background_object(create_jcbamboo3_2465(8096, 448), 1);
    add_background_object(create_jcbamboo3_2466(8096, 336), 1);
    add_background_object(create_jcbamboo4_2467(8096, 880), 1);
    add_background_object(create_jcbamboo4_2467(8096, 968), 1);
    add_background_object(create_jcbamboo3_2466(8096, 224), 1);
    add_background_object(create_jcbamboo3_2466(8096, 112), 1);
    add_background_object(create_jcbamboo3_2465(8216, 448), 1);
    add_background_object(create_jcbamboo3_2466(8216, 336), 1);
    add_background_object(create_jcbamboo4_2467(8216, 880), 1);
    add_background_object(create_jcbamboo4_2467(8216, 968), 1);
    add_background_object(create_jcbamboo3_2466(8216, 224), 1);
    add_background_object(create_jcbamboo3_2466(8216, 112), 1);
    add_background_object(create_jcbamboo3_2466(8096, 0), 1);
    add_background_object(create_jcbamboo3_2466(8216, 0), 1);
    add_background_object(create_jcbamboo3_2465(8360, 448), 1);
    add_background_object(create_jcbamboo3_2466(8360, 336), 1);
    add_background_object(create_jcbamboo4_2467(8360, 880), 1);
    add_background_object(create_jcbamboo4_2467(8360, 968), 1);
    add_background_object(create_jcbamboo3_2466(8360, 224), 1);
    add_background_object(create_jcbamboo3_2466(8360, 112), 1);
    add_background_object(create_jcbamboo3_2465(8480, 448), 1);
    add_background_object(create_jcbamboo3_2466(8480, 336), 1);
    add_background_object(create_jcbamboo4_2467(8480, 880), 1);
    add_background_object(create_jcbamboo4_2467(8480, 968), 1);
    add_background_object(create_jcbamboo3_2466(8480, 224), 1);
    add_background_object(create_jcbamboo3_2466(8480, 112), 1);
    add_background_object(create_jcbamboo3_2466(8360, 0), 1);
    add_background_object(create_jcbamboo3_2466(8480, 0), 1);
    add_background_object(create_jcbamboo4_2467(3904, 984), 1);
    add_background_object(create_jcbamboo4_2467(3904, 1072), 1);
    add_background_object(create_jcbamboo4_2467(4024, 984), 1);
    add_background_object(create_jcbamboo4_2467(4024, 1072), 1);
    add_background_object(create_jcbamboo4_2467(4168, 984), 1);
    add_background_object(create_jcbamboo4_2467(4168, 1072), 1);
    add_background_object(create_jcbamboo4_2467(3904, 1160), 1);
    add_background_object(create_jcbamboo4_2467(3904, 1248), 1);
    add_background_object(create_jcbamboo4_2467(4024, 1160), 1);
    add_background_object(create_jcbamboo4_2467(4024, 1248), 1);
    add_background_object(create_jcbamboo4_2467(4168, 1160), 1);
    add_background_object(create_jcbamboo4_2467(4168, 1248), 1);
    add_background_object(create_jcbamboo4_2467(2960, 944), 1);
    add_background_object(create_jcbamboo4_2467(2960, 1032), 1);
    add_background_object(create_jcbamboo4_2467(3080, 944), 1);
    add_background_object(create_jcbamboo4_2467(3080, 1032), 1);
    add_background_object(create_jcbamboo4_2467(3224, 944), 1);
    add_background_object(create_jcbamboo4_2467(3224, 1032), 1);
    add_background_object(create_jcbamboo4_2467(3328, 1056), 1);
    add_background_object(create_jcbamboo4_2467(3328, 1144), 1);
    add_background_object(create_jcbamboo4_2467(3448, 1056), 1);
    add_background_object(create_jcbamboo4_2467(3448, 1144), 1);
    add_background_object(create_jcbamboo4_2467(2960, 1120), 1);
    add_background_object(create_jcbamboo4_2467(2960, 1208), 1);
    add_background_object(create_jcbamboo4_2467(3080, 1120), 1);
    add_background_object(create_jcbamboo4_2467(3080, 1208), 1);
    add_background_object(create_jcbamboo4_2467(3224, 1120), 1);
    add_background_object(create_jcbamboo4_2467(3224, 1208), 1);
    add_background_object(create_jcbamboo4_2467(3328, 1232), 1);
    add_background_object(create_jcbamboo4_2467(3328, 1320), 1);
    add_background_object(create_jcbamboo4_2467(3448, 1232), 1);
    add_background_object(create_jcbamboo4_2467(3448, 1320), 1);
    add_background_object(create_jcbamboo3_2465(10168, 440), 1);
    add_background_object(create_jcbamboo3_2466(10168, 328), 1);
    add_background_object(create_jcbamboo4_2467(10168, 872), 1);
    add_background_object(create_jcbamboo4_2467(10168, 960), 1);
    add_background_object(create_jcbamboo3_2466(10168, 216), 1);
    add_background_object(create_jcbamboo3_2466(10168, 104), 1);
    add_background_object(create_jcbamboo3_2465(10288, 440), 1);
    add_background_object(create_jcbamboo3_2466(10288, 328), 1);
    add_background_object(create_jcbamboo4_2467(10288, 872), 1);
    add_background_object(create_jcbamboo4_2467(10288, 960), 1);
    add_background_object(create_jcbamboo3_2466(10288, 216), 1);
    add_background_object(create_jcbamboo3_2466(10288, 104), 1);
    add_background_object(create_jcbamboo3_2466(10168, -8), 1);
    add_background_object(create_jcbamboo3_2466(10288, -8), 1);
    add_background_object(create_jcbamboo3_2465(10432, 440), 1);
    add_background_object(create_jcbamboo3_2466(10432, 328), 1);
    add_background_object(create_jcbamboo4_2467(10432, 872), 1);
    add_background_object(create_jcbamboo4_2467(10432, 960), 1);
    add_background_object(create_jcbamboo3_2466(10432, 216), 1);
    add_background_object(create_jcbamboo3_2466(10432, 104), 1);
    add_background_object(create_jcbamboo3_2465(10552, 440), 1);
    add_background_object(create_jcbamboo3_2466(10552, 328), 1);
    add_background_object(create_jcbamboo4_2467(10552, 872), 1);
    add_background_object(create_jcbamboo4_2467(10552, 960), 1);
    add_background_object(create_jcbamboo3_2466(10552, 216), 1);
    add_background_object(create_jcbamboo3_2466(10552, 104), 1);
    add_background_object(create_jcbamboo3_2466(10432, -8), 1);
    add_background_object(create_jcbamboo3_2466(10552, -8), 1);
    add_background_object(create_jcbamboo3_2465(10088, 400), 1);
    add_background_object(create_jcbamboo3_2466(10088, 288), 1);
    add_background_object(create_jcbamboo4_2467(10088, 832), 1);
    add_background_object(create_jcbamboo4_2467(10088, 920), 1);
    add_background_object(create_jcbamboo3_2466(10088, 176), 1);
    add_background_object(create_jcbamboo3_2466(10088, 64), 1);
    add_background_object(create_jcbamboo3_2466(10088, -48), 1);
    add_background_object(create_jcbamboo3_2465(10232, 400), 1);
    add_background_object(create_jcbamboo3_2466(10232, 288), 1);
    add_background_object(create_jcbamboo4_2467(10232, 832), 1);
    add_background_object(create_jcbamboo4_2467(10232, 920), 1);
    add_background_object(create_jcbamboo3_2466(10232, 176), 1);
    add_background_object(create_jcbamboo3_2466(10232, 64), 1);
    add_background_object(create_jcbamboo3_2465(10352, 400), 1);
    add_background_object(create_jcbamboo3_2466(10352, 288), 1);
    add_background_object(create_jcbamboo4_2467(10352, 832), 1);
    add_background_object(create_jcbamboo4_2467(10352, 920), 1);
    add_background_object(create_jcbamboo3_2466(10352, 176), 1);
    add_background_object(create_jcbamboo3_2466(10352, 64), 1);
    add_background_object(create_jcbamboo3_2466(10232, -48), 1);
    add_background_object(create_jcbamboo3_2466(10352, -48), 1);
    add_background_object(create_jcbamboo3_2465(10480, 384), 1);
    add_background_object(create_jcbamboo3_2466(10480, 272), 1);
    add_background_object(create_jcbamboo4_2467(10480, 816), 1);
    add_background_object(create_jcbamboo4_2467(10480, 904), 1);
    add_background_object(create_jcbamboo3_2466(10480, 160), 1);
    add_background_object(create_jcbamboo3_2466(10480, 48), 1);
    add_background_object(create_jcbamboo3_2465(10600, 384), 1);
    add_background_object(create_jcbamboo3_2466(10600, 272), 1);
    add_background_object(create_jcbamboo4_2467(10600, 816), 1);
    add_background_object(create_jcbamboo4_2467(10600, 904), 1);
    add_background_object(create_jcbamboo3_2466(10600, 160), 1);
    add_background_object(create_jcbamboo3_2466(10600, 48), 1);
    add_background_object(create_jcbamboo3_2466(10480, -64), 1);
    add_background_object(create_jcbamboo3_2466(10600, -64), 1);
    add_background_object(create_jcbamboo3_2465(9776, 448), 1);
    add_background_object(create_jcbamboo3_2466(9776, 336), 1);
    add_background_object(create_jcbamboo4_2467(9776, 880), 1);
    add_background_object(create_jcbamboo4_2467(9776, 968), 1);
    add_background_object(create_jcbamboo3_2466(9776, 224), 1);
    add_background_object(create_jcbamboo3_2466(9776, 112), 1);
    add_background_object(create_jcbamboo3_2465(9944, 448), 1);
    add_background_object(create_jcbamboo3_2466(9944, 336), 1);
    add_background_object(create_jcbamboo4_2467(9944, 880), 1);
    add_background_object(create_jcbamboo4_2467(9944, 968), 1);
    add_background_object(create_jcbamboo3_2466(9944, 224), 1);
    add_background_object(create_jcbamboo3_2466(9944, 112), 1);
    add_background_object(create_jcbamboo3_2466(9776, 0), 1);
    add_background_object(create_jcbamboo3_2466(9944, 0), 1);
    add_background_object(create_jcbamboo3_2465(9680, 416), 1);
    add_background_object(create_jcbamboo3_2466(9680, 304), 1);
    add_background_object(create_jcbamboo4_2467(9680, 848), 1);
    add_background_object(create_jcbamboo4_2467(9680, 936), 1);
    add_background_object(create_jcbamboo3_2466(9680, 192), 1);
    add_background_object(create_jcbamboo3_2466(9680, 80), 1);
    add_background_object(create_jcbamboo3_2466(9680, -32), 1);
    add_background_object(create_jcbamboo3_2465(9864, 408), 1);
    add_background_object(create_jcbamboo3_2466(9864, 296), 1);
    add_background_object(create_jcbamboo4_2467(9864, 840), 1);
    add_background_object(create_jcbamboo4_2467(9864, 928), 1);
    add_background_object(create_jcbamboo3_2466(9864, 184), 1);
    add_background_object(create_jcbamboo3_2466(9864, 72), 1);
    add_background_object(create_jcbamboo3_2465(10008, 408), 1);
    add_background_object(create_jcbamboo3_2466(10008, 296), 1);
    add_background_object(create_jcbamboo4_2467(10008, 840), 1);
    add_background_object(create_jcbamboo4_2467(10008, 928), 1);
    add_background_object(create_jcbamboo3_2466(10008, 184), 1);
    add_background_object(create_jcbamboo3_2466(10008, 72), 1);
    add_background_object(create_jcbamboo3_2466(9864, -40), 1);
    add_background_object(create_jcbamboo3_2466(10008, -40), 1);
    add_background_object(create_jcbamboo4_2467(10168, 1048), 1);
    add_background_object(create_jcbamboo4_2467(10168, 1136), 1);
    add_background_object(create_jcbamboo4_2467(10288, 1048), 1);
    add_background_object(create_jcbamboo4_2467(10288, 1136), 1);
    add_background_object(create_jcbamboo4_2467(10432, 1048), 1);
    add_background_object(create_jcbamboo4_2467(10432, 1136), 1);
    add_background_object(create_jcbamboo4_2467(10552, 1048), 1);
    add_background_object(create_jcbamboo4_2467(10552, 1136), 1);
    add_background_object(create_jcbamboo4_2467(10088, 1008), 1);
    add_background_object(create_jcbamboo4_2467(10088, 1096), 1);
    add_background_object(create_jcbamboo4_2467(10232, 1008), 1);
    add_background_object(create_jcbamboo4_2467(10232, 1096), 1);
    add_background_object(create_jcbamboo4_2467(10352, 1008), 1);
    add_background_object(create_jcbamboo4_2467(10352, 1096), 1);
    add_background_object(create_jcbamboo4_2467(10480, 992), 1);
    add_background_object(create_jcbamboo4_2467(10480, 1080), 1);
    add_background_object(create_jcbamboo4_2467(10600, 992), 1);
    add_background_object(create_jcbamboo4_2467(10600, 1080), 1);
    add_background_object(create_jcbamboo4_2467(9776, 1056), 1);
    add_background_object(create_jcbamboo4_2467(9776, 1144), 1);
    add_background_object(create_jcbamboo4_2467(9944, 1056), 1);
    add_background_object(create_jcbamboo4_2467(9944, 1144), 1);
    add_background_object(create_jcbamboo4_2467(9680, 1024), 1);
    add_background_object(create_jcbamboo4_2467(9680, 1112), 1);
    add_background_object(create_jcbamboo4_2467(9864, 1016), 1);
    add_background_object(create_jcbamboo4_2467(9864, 1104), 1);
    add_background_object(create_jcbamboo4_2467(10008, 1016), 1);
    add_background_object(create_jcbamboo4_2467(10008, 1104), 1);
    add_background_object(create_jcbamboo4_2467(10168, 1224), 1);
    add_background_object(create_jcbamboo4_2467(10168, 1312), 1);
    add_background_object(create_jcbamboo4_2467(10288, 1224), 1);
    add_background_object(create_jcbamboo4_2467(10288, 1312), 1);
    add_background_object(create_jcbamboo4_2467(10432, 1224), 1);
    add_background_object(create_jcbamboo4_2467(10432, 1312), 1);
    add_background_object(create_jcbamboo4_2467(10552, 1224), 1);
    add_background_object(create_jcbamboo4_2467(10552, 1312), 1);
    add_background_object(create_jcbamboo4_2467(10088, 1184), 1);
    add_background_object(create_jcbamboo4_2467(10088, 1272), 1);
    add_background_object(create_jcbamboo4_2467(10232, 1184), 1);
    add_background_object(create_jcbamboo4_2467(10232, 1272), 1);
    add_background_object(create_jcbamboo4_2467(10352, 1184), 1);
    add_background_object(create_jcbamboo4_2467(10352, 1272), 1);
    add_background_object(create_jcbamboo4_2467(10480, 1168), 1);
    add_background_object(create_jcbamboo4_2467(10480, 1256), 1);
    add_background_object(create_jcbamboo4_2467(10600, 1168), 1);
    add_background_object(create_jcbamboo4_2467(10600, 1256), 1);
    add_background_object(create_jcbamboo4_2467(9776, 1232), 1);
    add_background_object(create_jcbamboo4_2467(9776, 1320), 1);
    add_background_object(create_jcbamboo4_2467(9944, 1232), 1);
    add_background_object(create_jcbamboo4_2467(9944, 1320), 1);
    add_background_object(create_jcbamboo4_2467(9680, 1200), 1);
    add_background_object(create_jcbamboo4_2467(9680, 1288), 1);
    add_background_object(create_jcbamboo4_2467(9864, 1192), 1);
    add_background_object(create_jcbamboo4_2467(9864, 1280), 1);
    add_background_object(create_jcbamboo4_2467(10008, 1192), 1);
    add_background_object(create_jcbamboo4_2467(10008, 1280), 1);
    add_background_object(create_jcbamboo4_2467(10168, 1400), 1);
    add_background_object(create_jcbamboo4_2467(10168, 1488), 1);
    add_background_object(create_jcbamboo4_2467(10288, 1400), 1);
    add_background_object(create_jcbamboo4_2467(10288, 1488), 1);
    add_background_object(create_jcbamboo4_2467(10432, 1400), 1);
    add_background_object(create_jcbamboo4_2467(10432, 1488), 1);
    add_background_object(create_jcbamboo4_2467(10552, 1400), 1);
    add_background_object(create_jcbamboo4_2467(10552, 1488), 1);
    add_background_object(create_jcbamboo4_2467(10088, 1360), 1);
    add_background_object(create_jcbamboo4_2467(10088, 1448), 1);
    add_background_object(create_jcbamboo4_2467(10232, 1360), 1);
    add_background_object(create_jcbamboo4_2467(10232, 1448), 1);
    add_background_object(create_jcbamboo4_2467(10352, 1360), 1);
    add_background_object(create_jcbamboo4_2467(10352, 1448), 1);
    add_background_object(create_jcbamboo4_2467(10480, 1344), 1);
    add_background_object(create_jcbamboo4_2467(10480, 1432), 1);
    add_background_object(create_jcbamboo4_2467(10600, 1344), 1);
    add_background_object(create_jcbamboo4_2467(10600, 1432), 1);
    add_background_object(create_jcbamboo4_2467(9776, 1408), 1);
    add_background_object(create_jcbamboo4_2467(9776, 1496), 1);
    add_background_object(create_jcbamboo4_2467(9944, 1408), 1);
    add_background_object(create_jcbamboo4_2467(9944, 1496), 1);
    add_background_object(create_jcbamboo4_2467(9680, 1376), 1);
    add_background_object(create_jcbamboo4_2467(9680, 1464), 1);
    add_background_object(create_jcbamboo4_2467(9864, 1368), 1);
    add_background_object(create_jcbamboo4_2467(9864, 1456), 1);
    add_background_object(create_jcbamboo4_2467(10008, 1368), 1);
    add_background_object(create_jcbamboo4_2467(10008, 1456), 1);
    add_background_object(create_jcbamboo3_2465(8616, 448), 1);
    add_background_object(create_jcbamboo3_2466(8616, 336), 1);
    add_background_object(create_jcbamboo4_2467(8616, 880), 1);
    add_background_object(create_jcbamboo4_2467(8616, 968), 1);
    add_background_object(create_jcbamboo3_2466(8616, 224), 1);
    add_background_object(create_jcbamboo3_2466(8616, 112), 1);
    add_background_object(create_jcbamboo3_2465(8736, 448), 1);
    add_background_object(create_jcbamboo3_2466(8736, 336), 1);
    add_background_object(create_jcbamboo4_2467(8736, 880), 1);
    add_background_object(create_jcbamboo4_2467(8736, 968), 1);
    add_background_object(create_jcbamboo3_2466(8736, 224), 1);
    add_background_object(create_jcbamboo3_2466(8736, 112), 1);
    add_background_object(create_jcbamboo3_2466(8616, 0), 1);
    add_background_object(create_jcbamboo3_2466(8736, 0), 1);
    add_background_object(create_jcbamboo3_2465(10664, 440), 1);
    add_background_object(create_jcbamboo3_2466(10664, 328), 1);
    add_background_object(create_jcbamboo4_2467(10664, 872), 1);
    add_background_object(create_jcbamboo4_2467(10664, 960), 1);
    add_background_object(create_jcbamboo3_2466(10664, 216), 1);
    add_background_object(create_jcbamboo3_2466(10664, 104), 1);
    add_background_object(create_jcbamboo3_2466(10664, -8), 1);
    add_background_object(create_jcbamboo3_2465(10712, 384), 1);
    add_background_object(create_jcbamboo3_2466(10712, 272), 1);
    add_background_object(create_jcbamboo4_2467(10712, 816), 1);
    add_background_object(create_jcbamboo4_2467(10712, 904), 1);
    add_background_object(create_jcbamboo3_2466(10712, 160), 1);
    add_background_object(create_jcbamboo3_2466(10712, 48), 1);
    add_background_object(create_jcbamboo3_2466(10712, -64), 1);
    add_background_object(create_jcbamboo4_2467(10664, 1048), 1);
    add_background_object(create_jcbamboo4_2467(10664, 1136), 1);
    add_background_object(create_jcbamboo4_2467(10712, 992), 1);
    add_background_object(create_jcbamboo4_2467(10712, 1080), 1);
    add_background_object(create_jcbamboo4_2467(10664, 1224), 1);
    add_background_object(create_jcbamboo4_2467(10664, 1312), 1);
    add_background_object(create_jcbamboo4_2467(10712, 1168), 1);
    add_background_object(create_jcbamboo4_2467(10712, 1256), 1);
    add_background_object(create_jcbamboo4_2467(10664, 1400), 1);
    add_background_object(create_jcbamboo4_2467(10664, 1488), 1);
    add_background_object(create_jcbamboo4_2467(10712, 1344), 1);
    add_background_object(create_jcbamboo4_2467(10712, 1432), 1);
    add_background_object(create_jcbamboo4_2467(8096, 1056), 1);
    add_background_object(create_jcbamboo4_2467(8096, 1144), 1);
    add_background_object(create_jcbamboo4_2467(8216, 1056), 1);
    add_background_object(create_jcbamboo4_2467(8216, 1144), 1);
    add_background_object(create_jcbamboo4_2467(8360, 1056), 1);
    add_background_object(create_jcbamboo4_2467(8360, 1144), 1);
    add_background_object(create_jcbamboo4_2467(8480, 1056), 1);
    add_background_object(create_jcbamboo4_2467(8480, 1144), 1);
    add_background_object(create_jcbamboo4_2467(8616, 1056), 1);
    add_background_object(create_jcbamboo4_2467(8616, 1144), 1);
    add_background_object(create_jcbamboo4_2467(8736, 1056), 1);
    add_background_object(create_jcbamboo4_2467(8736, 1144), 1);
    add_background_object(create_jcbamboo4_2467(8096, 1232), 1);
    add_background_object(create_jcbamboo4_2467(8096, 1320), 1);
    add_background_object(create_jcbamboo4_2467(8216, 1232), 1);
    add_background_object(create_jcbamboo4_2467(8216, 1320), 1);
    add_background_object(create_jcbamboo4_2467(8360, 1232), 1);
    add_background_object(create_jcbamboo4_2467(8360, 1320), 1);
    add_background_object(create_jcbamboo4_2467(8480, 1232), 1);
    add_background_object(create_jcbamboo4_2467(8480, 1320), 1);
    add_background_object(create_jcbamboo4_2467(8616, 1232), 1);
    add_background_object(create_jcbamboo4_2467(8616, 1320), 1);
    add_background_object(create_jcbamboo4_2467(8736, 1232), 1);
    add_background_object(create_jcbamboo4_2467(8736, 1320), 1);
    add_background_object(create_jcbamboo4_2467(8096, 1408), 1);
    add_background_object(create_jcbamboo4_2467(8096, 1496), 1);
    add_background_object(create_jcbamboo4_2467(8216, 1408), 1);
    add_background_object(create_jcbamboo4_2467(8216, 1496), 1);
    add_background_object(create_jcbamboo4_2467(8360, 1408), 1);
    add_background_object(create_jcbamboo4_2467(8360, 1496), 1);
    add_background_object(create_jcbamboo4_2467(8480, 1408), 1);
    add_background_object(create_jcbamboo4_2467(8480, 1496), 1);
    add_background_object(create_jcbamboo4_2467(8616, 1408), 1);
    add_background_object(create_jcbamboo4_2467(8616, 1496), 1);
    add_background_object(create_jcbamboo4_2467(8736, 1408), 1);
    add_background_object(create_jcbamboo4_2467(8736, 1496), 1);
    add_background_object(create_jcbamboo4_2467(8096, 1584), 1);
    add_background_object(create_jcbamboo4_2467(8096, 1672), 1);
    add_background_object(create_jcbamboo4_2467(8216, 1584), 1);
    add_background_object(create_jcbamboo4_2467(8216, 1672), 1);
    add_background_object(create_jcbamboo4_2467(8360, 1584), 1);
    add_background_object(create_jcbamboo4_2467(8360, 1672), 1);
    add_background_object(create_jcbamboo4_2467(8480, 1584), 1);
    add_background_object(create_jcbamboo4_2467(8480, 1672), 1);
    add_background_object(create_jcbamboo4_2467(8616, 1584), 1);
    add_background_object(create_jcbamboo4_2467(8616, 1672), 1);
    add_background_object(create_jcbamboo4_2467(8736, 1584), 1);
    add_background_object(create_jcbamboo4_2467(8736, 1672), 1);
    add_background_object(create_jctreetrunk_2468(11512, 1040), 2);
    add_background_object(create_jcrockpillar1_2469(6560, 1248), 2);
    add_background_object(create_jcrockpillar1_2469(11224, 1240), 2);
    add_background_object(create_jcrock1_2470(11112, 1456), 2);
    add_background_object(create_jcrock1_2470(8656, 1504), 2);
    add_background_object(create_jcrock2_2471(8440, 1504), 2);
    add_background_object(create_jcrock2_2471(7944, 1528), 2);
    add_background_object(create_jcrock2_2471(7720, 1504), 2);
    add_background_object(create_jcrock1_2470(7216, 1504), 2);
    add_background_object(create_jcbamboo1_2472(7008, 0), 2);
    add_background_object(create_jcbamboo2_2473(7192, 264), 2);
    add_background_object(create_jcbamboo2_2473(7192, 408), 2);
    add_background_object(create_jcbamboo2_2473(7192, 552), 2);
    add_background_object(create_jcplant1_2474(4512, 704), 2);
    add_background_object(create_jcbamboo2_2475(3768, 1072), 2);
    add_background_object(create_jcbamboo1_2472(3768, 536), 2);
    add_background_object(create_jcbamboo2_2475(3456, 1040), 2);
    add_background_object(create_jcbamboo2_2475(3600, 1024), 2);
    add_background_object(create_jcbamboo1_2472(3456, 504), 2);
    add_background_object(create_jcbamboo1_2472(3600, 488), 2);
    add_background_object(create_jcbamboo2_2475(3952, 1000), 2);
    add_background_object(create_jcbamboo1_2472(3952, 464), 2);
    add_background_object(create_jcbamboo2_2473(3952, 320), 2);
    add_background_object(create_jcbamboo2_2473(3952, 176), 2);
    add_background_object(create_jcbamboo2_2473(3952, 32), 2);
    add_background_object(create_jcbamboo2_2473(3952, -112), 2);
    add_background_object(create_jcrock2_2471(4816, 1072), 2);
    add_background_object(create_jcplant1_2474(4464, 736), 2);
    add_background_object(create_jcplant1_2474(4552, 728), 2);
    add_background_object(create_jcplant1_2474(4368, 752), 2);
    add_background_object(create_jcplant1_2474(4624, 752), 2);
    add_background_object(create_jcbamboo2_2475(5312, 1056), 2);
    add_background_object(create_jcbamboo1_2472(5312, 520), 2);
    add_background_object(create_jcbamboo2_2473(5312, 376), 2);
    add_background_object(create_jcbamboo2_2473(5312, 232), 2);
    add_background_object(create_jcbamboo2_2473(5312, 88), 2);
    add_background_object(create_jcbamboo2_2473(5312, -56), 2);
    add_background_object(create_jcbamboo2_2475(5464, 1064), 2);
    add_background_object(create_jcbamboo1_2472(5464, 528), 2);
    add_background_object(create_jcbamboo2_2473(5464, 384), 2);
    add_background_object(create_jcbamboo2_2473(5464, 240), 2);
    add_background_object(create_jcbamboo2_2473(5464, 96), 2);
    add_background_object(create_jcbamboo2_2473(5464, -48), 2);
    add_background_object(create_jcbamboo2_2475(5744, 1072), 2);
    add_background_object(create_jcbamboo1_2472(5744, 536), 2);
    add_background_object(create_jcbamboo2_2473(5744, 392), 2);
    add_background_object(create_jcbamboo2_2473(5744, 248), 2);
    add_background_object(create_jcbamboo2_2473(5744, 104), 2);
    add_background_object(create_jcbamboo2_2473(5744, -40), 2);
    add_background_object(create_jcbamboo2_2475(5896, 1056), 2);
    add_background_object(create_jcbamboo1_2472(5896, 520), 2);
    add_background_object(create_jcbamboo2_2473(5896, 376), 2);
    add_background_object(create_jcbamboo2_2473(5896, 232), 2);
    add_background_object(create_jcbamboo2_2473(5896, 88), 2);
    add_background_object(create_jcbamboo2_2473(5896, -56), 2);
    add_background_object(create_jcrock2_2471(6464, 888), 2);
    add_background_object(create_jcbamboo1_2472(6520, 136), 2);
    add_background_object(create_jcbamboo2_2473(6520, -8), 2);
    add_background_object(create_jcbamboo1_2472(6648, 64), 2);
    add_background_object(create_jcbamboo2_2473(6648, -80), 2);
    add_background_object(create_jcplant1_2474(7128, 568), 2);
    add_background_object(create_jcplant1_2474(7048, 496), 2);
    add_background_object(create_jcplant1_2474(7184, 608), 2);
    add_background_object(create_jcplanet4_2476(7304, 592), 2);
    add_background_object(create_jcplanet4_2476(7128, 496), 2);
    add_background_object(create_jcbamboo1_2472(9160, 520), 2);
    add_background_object(create_jcbamboo2_2475(9160, 1056), 2);
    add_background_object(create_jcbamboo2_2473(9160, 376), 2);
    add_background_object(create_jcbamboo2_2473(9160, 232), 2);
    add_background_object(create_jcbamboo2_2473(9160, 88), 2);
    add_background_object(create_jcbamboo2_2473(9160, -56), 2);
    add_background_object(create_jcbamboo1_2472(9352, 416), 2);
    add_background_object(create_jcbamboo2_2475(9352, 952), 2);
    add_background_object(create_jcbamboo2_2473(9352, 272), 2);
    add_background_object(create_jcbamboo2_2473(9352, 128), 2);
    add_background_object(create_jcbamboo2_2473(9352, -16), 2);
    add_background_object(create_jcbamboo1_2472(9568, 336), 2);
    add_background_object(create_jcbamboo2_2475(9568, 872), 2);
    add_background_object(create_jcbamboo2_2475(504, 936), 2);
    add_background_object(create_jcbamboo1_2472(504, 400), 2);
    add_background_object(create_jcbamboo1_2472(368, 400), 2);
    add_background_object(create_jcbamboo1_2472(192, 400), 2);
    add_background_object(create_jcbamboo2_2473(504, 256), 2);
    add_background_object(create_jcbamboo2_2473(504, 112), 2);
    add_background_object(create_jcbamboo2_2473(504, -32), 2);
    add_background_object(create_jcbamboo2_2473(368, 256), 2);
    add_background_object(create_jcbamboo2_2473(368, 112), 2);
    add_background_object(create_jcbamboo2_2473(368, -32), 2);
    add_background_object(create_jcbamboo2_2473(192, 256), 2);
    add_background_object(create_jcbamboo2_2473(192, 112), 2);
    add_background_object(create_jcbamboo2_2473(192, -32), 2);
    add_background_object(create_jcplant1_2474(352, 888), 2);
    add_background_object(create_jcplant1_2474(496, 912), 2);
    add_background_object(create_jcplant1_2474(256, 808), 2);
    add_background_object(create_jcplant1_2474(192, 768), 2);
    add_background_object(create_jcbamboo1_2472(1816, 400), 2);
    add_background_object(create_jcbamboo2_2473(1816, 256), 2);
    add_background_object(create_jcbamboo2_2473(1816, 112), 2);
    add_background_object(create_jcbamboo2_2473(1816, -32), 2);
    add_background_object(create_jcplant1_2474(1720, 768), 2);
    add_background_object(create_jcplant1_2474(2184, 1064), 2);
    add_background_object(create_jcplant1_2474(2336, 1096), 2);
    add_background_object(create_jcbamboo2_2475(1984, 936), 2);
    add_background_object(create_jcbamboo1_2472(1984, 400), 2);
    add_background_object(create_jcbamboo2_2473(1984, 256), 2);
    add_background_object(create_jcbamboo2_2473(1984, 112), 2);
    add_background_object(create_jcbamboo2_2473(1984, -32), 2);
    add_background_object(create_jcrock1_2470(1904, 864), 2);
    add_background_object(create_jcrock2_2471(424, 880), 2);
    add_background_object(create_jcrock1_2470(80, 712), 2);
    add_background_object(create_jccoral1_2477(7552, 1392), 2);
    add_background_object(create_jccoral2_2478(7576, 1472), 2);
    add_background_object(create_jccoral1_2477(7552, 1552), 2);
    add_background_object(create_jccoral1_2477(7400, 1456), 2);
    add_background_object(create_jccoral2_2478(7424, 1536), 2);
    add_background_object(create_jccoral1_2477(7280, 1352), 2);
    add_background_object(create_jccoral2_2478(7304, 1432), 2);
    add_background_object(create_jccoral1_2477(7280, 1512), 2);
    add_background_object(create_jccoral1_2477(7680, 1432), 2);
    add_background_object(create_jccoral2_2478(7704, 1512), 2);
    add_background_object(create_jccoral2_2478(7704, 1352), 2);
    add_background_object(create_jccoral1_2477(7760, 1544), 2);
    add_background_object(create_jccoral2_2478(7784, 1464), 2);
    add_background_object(create_jccoral1_2477(7856, 1368), 2);
    add_background_object(create_jccoral2_2478(7880, 1448), 2);
    add_background_object(create_jccoral1_2477(7856, 1528), 2);
    add_background_object(create_jccoral1_2477(8056, 1456), 2);
    add_background_object(create_jccoral2_2478(8080, 1536), 2);
    add_background_object(create_jccoral2_2478(8080, 1376), 2);
    add_background_object(create_jccoral1_2477(8056, 1296), 2);
    add_background_object(create_jccoral1_2477(8208, 1512), 2);
    add_background_object(create_jccoral2_2478(8232, 1432), 2);
    add_background_object(create_jccoral1_2477(8208, 1352), 2);
    add_background_object(create_jccoral2_2478(8144, 1536), 2);
    add_background_object(create_jccoral1_2477(8128, 1464), 2);
    add_background_object(create_jccoral1_2477(8384, 1456), 2);
    add_background_object(create_jccoral2_2478(8408, 1536), 2);
    add_background_object(create_jccoral2_2478(8408, 1376), 2);
    add_background_object(create_jccoral1_2477(8672, 1328), 2);
    add_background_object(create_jccoral2_2478(8696, 1408), 2);
    add_background_object(create_jccoral1_2477(8544, 1480), 2);
    add_background_object(create_jccoral1_2477(8496, 1520), 2);
    add_background_object(create_jccoral1_2477(8672, 1488), 2);
    add_background_object(create_jccoral2_2478(8744, 1520), 2);
    add_background_object(create_jccoral2_2478(8888, 1320), 2);
    add_background_object(create_jccoral1_2477(8864, 1400), 2);
    add_background_object(create_jccoral1_2477(8960, 1352), 2);
    add_background_object(create_jcrock1_2470(7336, 1528), 2);
    add_background_object(create_jcrock2_2471(7576, 1544), 2);
    add_background_object(create_jcrock1_2470(8160, 1528), 2);
    add_background_object(create_jcrock2_2471(8864, 1384), 2);
    add_background_object(create_jcrock1_2470(6984, 1336), 2);
    add_background_object(create_jcrock2_2471(6776, 1328), 2);
    add_background_object(create_jcrock2_2471(6672, 1456), 2);
    add_background_object(create_jcrock1_2470(6344, 1480), 2);
    add_background_object(create_jcrock1_2470(5576, 1376), 2);
    add_background_object(create_jcrock2_2471(6024, 1400), 2);
    add_background_object(create_jcrock2_2471(5008, 1368), 2);
    add_background_object(create_jcrock1_2470(4800, 1416), 2);
    add_background_object(create_jcrock2_2471(4552, 1392), 2);
    add_background_object(create_jcrock2_2471(4384, 1400), 2);
    add_background_object(create_jcplant3_2479(2856, 848), 2);
    add_background_object(create_jcplant3_2479(4472, 1048), 2);
    add_background_object(create_jcplant4_2480(9736, 792), 2);
    add_background_object(create_jcbamboo1_2472(6336, 808), 2);
    add_background_object(create_jcbamboo2_2473(6336, 664), 2);
    add_background_object(create_jcbamboo2_2473(6336, 520), 2);
    add_background_object(create_jcbamboo2_2473(6336, 376), 2);
    add_background_object(create_jcbamboo2_2473(6336, 232), 2);
    add_background_object(create_jcbamboo2_2473(6336, 88), 2);
    add_background_object(create_jcbamboo2_2473(6336, -56), 2);
    add_background_object(create_jcbamboo1_2472(664, 352), 2);
    add_background_object(create_jcbamboo2_2473(664, 208), 2);
    add_background_object(create_jcbamboo2_2473(664, 64), 2);
    add_background_object(create_jcbamboo2_2473(664, -80), 2);
    add_background_object(create_jcbamboo1_2472(808, 320), 2);
    add_background_object(create_jcbamboo2_2473(808, 176), 2);
    add_background_object(create_jcbamboo2_2473(808, 32), 2);
    add_background_object(create_jcbamboo2_2473(808, -112), 2);
    add_background_object(create_jcbamboo1_2472(1024, 448), 2);
    add_background_object(create_jcbamboo2_2473(1024, 304), 2);
    add_background_object(create_jcbamboo2_2473(1024, 160), 2);
    add_background_object(create_jcbamboo2_2473(1024, 16), 2);
    add_background_object(create_jcbamboo1_2472(1152, 512), 2);
    add_background_object(create_jcbamboo2_2473(1152, 368), 2);
    add_background_object(create_jcbamboo2_2473(1152, 224), 2);
    add_background_object(create_jcbamboo2_2473(1152, 80), 2);
    add_background_object(create_jcbamboo1_2472(1328, 480), 2);
    add_background_object(create_jcbamboo2_2473(1328, 336), 2);
    add_background_object(create_jcbamboo2_2473(1328, 192), 2);
    add_background_object(create_jcbamboo2_2473(1328, 48), 2);
    add_background_object(create_jcbamboo1_2472(1448, 432), 2);
    add_background_object(create_jcbamboo2_2473(1448, 288), 2);
    add_background_object(create_jcbamboo2_2473(1448, 144), 2);
    add_background_object(create_jcbamboo2_2473(1448, 0), 2);
    add_background_object(create_jcbamboo2_2473(1024, -128), 2);
    add_background_object(create_jcbamboo2_2473(1152, -64), 2);
    add_background_object(create_jcbamboo2_2473(1328, -96), 2);
    add_background_object(create_jcbamboo1_2472(9792, 352), 2);
    add_background_object(create_jcbamboo2_2475(9792, 888), 2);
    add_background_object(create_jcbamboo2_2473(9792, 208), 2);
    add_background_object(create_jcbamboo2_2473(9792, 64), 2);
    add_background_object(create_jcbamboo2_2473(9792, -80), 2);
    add_background_object(create_jcbamboo2_2475(12480, 968), 2);
    add_background_object(create_jcbamboo1_2472(12480, 432), 2);
    add_background_object(create_jcbamboo2_2473(12480, 288), 2);
    add_background_object(create_jcbamboo2_2473(12480, 144), 2);
    add_background_object(create_jcbamboo2_2473(12480, 0), 2);
    add_background_object(create_jcbamboo2_2475(12480, 1080), 2);
    add_background_object(create_jcbamboo2_2475(12648, 1000), 2);
    add_background_object(create_jcbamboo1_2472(12648, 464), 2);
    add_background_object(create_jcbamboo2_2473(12648, 320), 2);
    add_background_object(create_jcbamboo2_2473(12648, 176), 2);
    add_background_object(create_jcbamboo2_2473(12648, 32), 2);
    add_background_object(create_jcbamboo2_2475(12648, 1112), 2);
    add_background_object(create_jcbamboo2_2473(12648, -112), 2);
    add_background_object(create_jcbamboo2_2475(12800, 952), 2);
    add_background_object(create_jcbamboo1_2472(12800, 416), 2);
    add_background_object(create_jcbamboo2_2473(12800, 272), 2);
    add_background_object(create_jcbamboo2_2473(12800, 128), 2);
    add_background_object(create_jcbamboo2_2473(12800, -16), 2);
    add_background_object(create_jcbamboo2_2475(12800, 1064), 2);
    add_background_object(create_jcbamboo2_2475(12960, 984), 2);
    add_background_object(create_jcbamboo1_2472(12960, 448), 2);
    add_background_object(create_jcbamboo2_2473(12960, 304), 2);
    add_background_object(create_jcbamboo2_2473(12960, 160), 2);
    add_background_object(create_jcbamboo2_2473(12960, 16), 2);
    add_background_object(create_jcbamboo2_2475(12960, 1096), 2);
    add_background_object(create_jcbamboo2_2475(13104, 936), 2);
    add_background_object(create_jcbamboo1_2472(13104, 400), 2);
    add_background_object(create_jcbamboo2_2473(13104, 256), 2);
    add_background_object(create_jcbamboo2_2473(13104, 112), 2);
    add_background_object(create_jcbamboo2_2473(13104, -32), 2);
    add_background_object(create_jcbamboo2_2475(13104, 1048), 2);
    add_background_object(create_jcbamboo2_2475(13256, 936), 2);
    add_background_object(create_jcbamboo1_2472(13256, 400), 2);
    add_background_object(create_jcbamboo2_2473(13256, 256), 2);
    add_background_object(create_jcbamboo2_2473(13256, 112), 2);
    add_background_object(create_jcbamboo2_2473(13256, -32), 2);
    add_background_object(create_jcbamboo2_2475(13256, 1048), 2);
    add_background_object(create_jcbamboo2_2473(12960, -128), 2);
    add_background_object(create_jcbamboo1_2472(13400, 288), 2);
    add_background_object(create_jcbamboo2_2473(13400, 144), 2);
    add_background_object(create_jcbamboo2_2473(13400, 0), 2);
    add_background_object(create_jccoral1_2477(11224, 1464), 2);
    add_background_object(create_jccoral2_2478(11248, 1384), 2);
    add_background_object(create_jccoral2_2478(11136, 1480), 2);
    add_background_object(create_jccoral1_2477(11120, 1400), 2);
    add_background_object(create_jccoral2_2478(11144, 1320), 2);
    add_background_object(create_jcrock2_2471(11728, 1264), 2);
    add_background_object(create_jcrock1_2470(11624, 1240), 2);
    add_background_object(create_jcrock2_2471(11896, 1296), 2);
    add_background_object(create_jcrock1_2470(12016, 1240), 2);
    add_background_object(create_jcrock1_2470(12152, 1272), 2);
    add_background_object(create_jcrock2_2471(12224, 1296), 2);
    add_background_object(create_jcrock2_2471(12408, 1240), 2);
    add_background_object(create_jcplanet3_2481(11360, 1088), 2);
    add_background_object(create_jcplanet4_2476(11392, 1112), 2);
    add_background_object(create_jcplant1_2474(11480, 1128), 2);
    add_background_object(create_jcrockpillar1_2469(9136, 1304), 2);
    add_background_object(create_jcrockpillar2_2482(9464, 1432), 2);
    add_background_object(create_jcrockpillar2_2482(9776, 1016), 2);
    add_background_object(create_jcrockpillar2_2482(9880, 1320), 2);
    add_background_object(create_jcrockpillar2_2482(9984, 1624), 2);
    add_background_object(create_jcrockpillar1_2469(10432, 1504), 2);
    add_background_object(create_jcrockpillar1_2469(7024, 760), 2);
    add_background_object(create_jcrockpillar2_2482(6528, 760), 2);
    add_background_object(create_jcrock1_2470(6696, 1008), 2);
    add_background_object(create_jcrock2_2471(6600, 1024), 2);
    add_background_object(create_jcrockpillar2_2482(12536, 880), 2);
    add_background_object(create_jcrockpillar1_2469(12904, 912), 2);
    add_background_object(create_jcrockpillar2_2482(10432, 1200), 2);
    add_background_object(create_jcrockpillar2_2482(10328, 896), 2);
    add_background_object(create_jcbamboo1_2472(10416, 216), 2);
    add_background_object(create_jcbamboo2_2475(10416, 752), 2);
    add_background_object(create_jcbamboo2_2473(10416, 72), 2);
    add_background_object(create_jcbamboo2_2473(10416, -72), 2);
    add_background_object(create_jcrockpillar1_2469(9624, 872), 2);
    add_background_object(create_jctreetrunk_2468(13272, 1000), 2);
    add_background_object(create_jcplant1_2474(704, 776), 2);
    add_background_object(create_jcplant1_2474(600, 856), 2);
    add_background_object(create_jcplant1_2474(992, 944), 2);
    add_background_object(create_jcplant1_2474(12808, 1120), 2);
    add_background_object(create_jcplant1_2474(12856, 1104), 2);
    add_background_object(create_jcplant1_2474(13048, 1112), 2);
    add_background_object(create_jcplant1_2474(13216, 1112), 2);
    add_background_object(create_jcplant1_2474(12448, 1152), 2);
    add_object(create_gimmickleafplatformback_2483(10128, 647), 2);
    add_object(create_gimmickleafplatform1_2484(10128, 407), 2);
    add_object(create_gimmickleafplatform2_2485(10128, 407), 2);
    add_object(create_gimmickleafplatformback_2483(10320, 999), 2);
    add_object(create_gimmickleafplatform1_2484(10320, 759), 2);
    add_object(create_gimmickleafplatform2_2485(10320, 759), 2);
    add_object(create_jcwaterstream8_2486(9952, 856), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(13480, -43), 2);
    add_object(create_link_369(96, -184), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-108, 519), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_579(-216, 176), 2);
    add_object(create_objectjumppad_547(-104, 576), 2);
    add_object(create_objectfuel_545(-148, 524), 2);
    add_object(create_gimmickleafplatformback_2483(3544, 1239), 2);
    add_object(create_gimmickleafplatformback_2483(3784, 1175), 2);
    add_object(create_gimmickleafplatform1_2484(3544, 999), 2);
    add_object(create_gimmickleafplatform2_2485(3544, 999), 2);
    add_object(create_gimmickleafplatform1_2484(3784, 935), 2);
    add_object(create_gimmickleafplatform2_2485(3784, 935), 2);
    add_object(create_gimmickleafplatformback_2483(4152, 1111), 2);
    add_object(create_gimmickleafplatform1_2484(4152, 871), 2);
    add_object(create_gimmickleafplatform2_2485(4152, 871), 2);
    add_object(create_gimmickleafplatformback_2483(4592, 895), 2);
    add_object(create_gimmickleafplatform1_2484(4592, 655), 2);
    add_object(create_gimmickleafplatform2_2485(4592, 655), 2);
    add_object(create_gimmickleafplatformback_2483(4560, 895), 2);
    add_object(create_gimmickleafplatform1_2484(4560, 655), 2);
    add_object(create_gimmickleafplatform2_2485(4560, 655), 2);
    add_object(create_gimmickleafplatformback_2483(4528, 895), 2);
    add_object(create_gimmickleafplatform1_2484(4528, 655), 2);
    add_object(create_gimmickleafplatform2_2485(4528, 655), 2);
    add_object(create_jcwaterstream8_2486(4872, 1096), 2);
    add_object(create_jcwaterstream8_2486(4872, 968), 2);
    add_object(create_jcwaterstream8_2486(4872, 1032), 2);
    add_object(create_jcwaterstream7_2487(4888, 1096), 2);
    add_object(create_jcwaterstream7_2487(4888, 968), 2);
    add_object(create_jcwaterstream7_2487(4888, 1032), 2);
    add_object(create_jcwaterstream8_2486(6696, 1024), 2);
    add_object(create_jcwaterstream8_2486(6696, 960), 2);
    add_object(create_jcwaterstream8_2486(6696, 832), 2);
    add_object(create_jcwaterstream8_2486(6576, 832), 2);
    add_object(create_jcwaterstream8_2486(6576, 768), 2);
    add_object(create_jcwaterstream8_2486(6696, 768), 2);
    add_object(create_jcwaterstream8_2486(6696, 896), 2);
    add_object(create_jcwaterstream8_2486(6576, 896), 2);
    add_object(create_jcslidingplatformmask_2488(5536, 616), 2);
    add_object(create_jcslidingplatformmask_2488(5016, 584), 2);
    add_object(create_jcslidingplatformmask_2488(6960, 320), 2);
    add_object(create_jcwaterstream8_2486(7080, 1008), 2);
    add_object(create_jcwaterstream8_2486(7080, 944), 2);
    add_object(create_jcwaterstream8_2486(7080, 880), 2);
    add_object(create_jcwaterstream8_2486(7080, 816), 2);
    add_object(create_jcwaterstream8_2486(7080, 752), 2);
    add_object(create_jcwaterstream8_2486(7080, 688), 2);
    add_object(create_jcwaterstream7_2487(6880, 1032), 2);
    add_object(create_jcwaterstream7_2487(6880, 776), 2);
    add_object(create_jcwaterstream7_2487(6880, 840), 2);
    add_object(create_jcwaterstream7_2487(6880, 904), 2);
    add_object(create_jcwaterstream7_2487(6880, 968), 2);
    add_object(create_enemyplantturretusstalk_2489(4318, 1032), 2);
    add_object(create_enemyplantturretusstalk_2489(4430, 1064), 2);
    add_object(create_enemyplantturretusstalk_2489(4790, 744), 2);
    add_object(create_enemyplantturretusstalk_2489(4870, 704), 2);
    add_object(create_enemyplantturretusstalk_2489(4942, 720), 2);
    add_object(create_enemyplantturretusstalk_2489(4326, 688), 2);
    add_object(create_enemyplantturretus_2490(4314, 1027), 2);
    add_object(create_enemyplantturretus_2490(4426, 1059), 2);
    add_object(create_enemyplantturretus_2490(4786, 731), 2);
    add_object(create_enemyplantturretus_2490(4866, 691), 2);
    add_object(create_enemyplantturretus_2490(4938, 707), 2);
    add_object(create_enemyplantturretus_2490(4322, 683), 2);
    add_object(create_enemyplantturretushat_2491(4314, 1032), 2);
    add_object(create_enemyplantturretushat_2491(4426, 1064), 2);
    add_object(create_enemyplantturretushat_2491(4786, 736), 2);
    add_object(create_enemyplantturretushat_2491(4866, 696), 2);
    add_object(create_enemyplantturretushat_2491(4938, 712), 2);
    add_object(create_enemyplantturretushat_2491(4322, 688), 2);
    add_object(create_effectfallingleaf_2448(4317, 619), 2);
    add_object(create_enemyplantturretusstalk_2489(5710, 1080), 2);
    add_object(create_enemyplantturretus_2490(5706, 1075), 2);
    add_object(create_enemyplantturretushat_2491(5706, 1080), 2);
    add_object(create_enemyplantturretusstalk_2489(7254, 552), 2);
    add_object(create_enemyplantturretus_2490(7250, 547), 2);
    add_object(create_enemyplantturretushat_2491(7250, 552), 2);
    add_object(create_enemyplantturretusstalk_2489(7310, 584), 2);
    add_object(create_enemyplantturretus_2490(7306, 579), 2);
    add_object(create_enemyplantturretushat_2491(7306, 584), 2);
    add_object(create_jcwaterstream8_2486(9160, 1136), 2);
    add_object(create_jcwaterstream8_2486(9288, 1072), 2);
    add_object(create_jcwaterstream8_2486(9416, 1008), 2);
    add_object(create_jcwaterstream8_2486(9952, 920), 2);
    add_object(create_jcwaterstream7_2487(9968, 920), 2);
    add_object(create_jcwaterstream7_2487(9968, 856), 2);
    add_object(create_jcwaterstream8_2486(9952, 728), 2);
    add_object(create_jcwaterstream8_2486(9952, 792), 2);
    add_object(create_jcwaterstream7_2487(9968, 792), 2);
    add_object(create_jcwaterstream7_2487(9968, 728), 2);
    add_object(create_jcwaterstream8_2486(9952, 600), 2);
    add_object(create_jcwaterstream8_2486(9952, 664), 2);
    add_object(create_jcwaterstream7_2487(9968, 664), 2);
    add_object(create_jcwaterstream7_2487(9968, 600), 2);
    add_object(create_jcslidingplatformmask_2488(10488, 856), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_jcbud1_2492(3896, 912), 3);
    add_background_object(create_jcbud2_2493(3952, 896), 3);
    add_background_object(create_jcbud2_2493(8064, 704), 3);
    add_background_object(create_jcbud2_2493(1864, 800), 3);
    add_background_object(create_jcbud2_2493(1968, 888), 3);
    add_background_object(create_jcbamboo1_2472(1664, 400), 3);
    add_background_object(create_jcbud1_2492(1640, 816), 3);
    add_background_object(create_jcrock2_2471(13384, 456), 3);
    add_background_object(create_jctreetrunk_2468(13312, 424), 3);
    add_background_object(create_jcplant1_2474(12768, 824), 3);
    add_background_object(create_jctreetrunk_2468(12824, 760), 3);
    add_background_object(create_jcflatground7_2494(12168, 1192), 3);
    add_background_object(create_jcflatground6_2495(12192, 1192), 3);
    add_background_object(create_jcflatground7_2494(11912, 1192), 3);
    add_background_object(create_jcflatground6_2495(11936, 1192), 3);
    add_background_object(create_jcdirt7_2496(10320, 1064), 3);
    add_background_object(create_jcdirt7_2496(10256, 1064), 3);
    add_background_object(create_jcdirt7_2496(10448, 1064), 3);
    add_background_object(create_jcdirt7_2496(10384, 1064), 3);
    add_background_object(create_jcdirt7_2496(10192, 864), 3);
    add_background_object(create_jcdirt7_2496(10128, 864), 3);
    add_background_object(create_jcbrokenslope_2497(10496, 904), 3);
    add_background_object(create_jcrockpillar2_2482(9936, 560), 3);
    add_background_object(create_jcdirt18_2498(11648, 1192), 3);
    add_background_object(create_jcdirt4_2499(13344, 1368), 3);
    add_background_object(create_jcrock2_2471(11016, 1752), 3);
    add_background_object(create_jcrock1_2470(10664, 1800), 3);
    add_background_object(create_jcrock1_2470(10488, 1736), 3);
    add_background_object(create_jcrock2_2471(10392, 1760), 3);
    add_background_object(create_jcrock2_2471(10472, 1784), 3);
    add_background_object(create_jcflatground1_2500(10336, 1848), 3);
    add_background_object(create_jcflatground1_2500(10792, 1848), 3);
    add_background_object(create_jcflatground1_2500(10984, 1848), 3);
    add_background_object(create_jcdirt1_611(10344, 1856), 3);
    add_background_object(create_jcrock1_2470(10256, 1792), 3);
    add_background_object(create_jccoral2_2478(10408, 1800), 3);
    add_background_object(create_jccoral2_2478(10296, 1832), 3);
    add_background_object(create_jcdirt4_2499(10344, 1920), 3);
    add_background_object(create_jcrock2_2471(9976, 1624), 3);
    add_background_object(create_jcrock1_2470(10024, 1816), 3);
    add_background_object(create_jcrock2_2471(9392, 1832), 3);
    add_background_object(create_jcrock2_2471(9584, 1864), 3);
    add_background_object(create_jcrock1_2470(9760, 1824), 3);
    add_background_object(create_jccoral2_2478(9760, 1840), 3);
    add_background_object(create_jccoral1_2477(9840, 1832), 3);
    add_background_object(create_jccoral1_2477(10040, 1648), 3);
    add_background_object(create_jccoral2_2478(9976, 1624), 3);
    add_background_object(create_jcflatground1_2500(10104, 1912), 3);
    add_background_object(create_jcdirt16_2501(9896, 1848), 3);
    add_background_object(create_jcdirt5_2502(9960, 1728), 3);
    add_background_object(create_jcdirt16_2501(9640, 1648), 3);
    add_background_object(create_jcdirt19_2503(9328, 1848), 3);
    add_background_object(create_jcdirt7_2496(9714, 1696), 3);
    add_background_object(create_jcdirt2_2504(9704, 1696), 3);
    add_background_object(create_jcdirt7_2496(9778, 1632), 3);
    add_background_object(create_jcdirt1_611(11288, -96), 3);
    add_background_object(create_jcdirt1_611(11288, 96), 3);
    add_background_object(create_jcdirt3_2505(11528, 224), 3);
    add_background_object(create_jcplant1_2474(12528, 464), 3);
    add_background_object(create_jcplant4_2480(13272, 512), 3);
    add_background_object(create_jcplant3_2479(13344, 488), 3);
    add_background_object(create_jcplant1_2474(12672, 832), 3);
    add_background_object(create_jcplant1_2474(12960, 840), 3);
    add_background_object(create_jcplant1_2474(13016, 856), 3);
    add_background_object(create_jcdirt17_2506(12424, 1184), 3);
    add_background_object(create_jcdirt8_2507(10128, 928), 3);
    add_background_object(create_jcdirt7_2496(9906, 992), 3);
    add_background_object(create_jcdirt3_2505(9952, 984), 3);
    add_background_object(create_jcdirt7_2496(9842, 992), 3);
    add_background_object(create_jcdirt7_2496(9714, 992), 3);
    add_background_object(create_jcdirt7_2496(9778, 992), 3);
    add_background_object(create_jcplanet3_2481(9984, 232), 3);
    add_background_object(create_jcplanet4_2476(10016, 264), 3);
    add_background_object(create_jcplant3_2479(9984, 272), 3);
    add_background_object(create_jcplant4_2480(10080, 256), 3);
    add_background_object(create_jcrock1_2470(1456, 888), 3);
    add_background_object(create_jcrock2_2471(1360, 936), 3);
    add_background_object(create_jcrock1_2470(1264, 960), 3);
    add_background_object(create_jcrock2_2471(1208, 1000), 3);
    add_background_object(create_jcrock1_2470(1320, 992), 3);
    add_background_object(create_jcrock2_2471(1232, 1040), 3);
    add_background_object(create_jcrock2_2471(1048, 960), 3);
    add_background_object(create_jcrock1_2470(1128, 1016), 3);
    add_background_object(create_jcplant1_2474(1536, 912), 3);
    add_background_object(create_jcdirt14_2508(1344, 1056), 3);
    add_background_object(create_jcdirt1_611(1536, 968), 3);
    add_background_object(create_jcdirt10_2509(1408, 968), 3);
    add_background_object(create_jcdirt1_611(1280, 1120), 3);
    add_background_object(create_jcdirt1_611(3584, 1312), 3);
    add_background_object(create_jcdirt7_2496(8578, 1568), 3);
    add_background_object(create_jcdirt7_2496(8642, 1568), 3);
    add_background_object(create_jcflatground7_2494(8552, 1552), 3);
    add_background_object(create_jcflatground5_2510(8576, 1552), 3);
    add_background_object(create_jcflatground6_2495(8704, 1552), 3);
    add_background_object(create_jcdirt1_611(8552, 1632), 3);
    add_background_object(create_jcbamboo2_2475(2128, 936), 3);
    add_background_object(create_jcbamboo2_2475(2320, 1048), 3);
    add_background_object(create_jcbamboo2_2475(2456, 1048), 3);
    add_background_object(create_jcdirt15_2511(384, 904), 3);
    add_background_object(create_jcdirt11_2512(256, 808), 3);
    add_background_object(create_jcdirt1_611(256, 968), 3);
    add_background_object(create_jcdirt1_611(256, 1160), 3);
    add_background_object(create_jcdirt14_2508(1600, 904), 3);
    add_background_object(create_jcdirt1_611(512, 968), 3);
    add_background_object(create_jcdirt10_2509(1664, 808), 3);
    add_background_object(create_jcdirt15_2511(2176, 1056), 3);
    add_background_object(create_jcdirt11_2512(2048, 960), 3);
    add_background_object(create_jcdirt1_611(2048, 1120), 3);
    add_background_object(create_jcdirt16_2501(2488, 1056), 3);
    add_background_object(create_jcrock2_2471(2576, 824), 3);
    add_background_object(create_jcflatground1_2500(6888, 1384), 3);
    add_background_object(create_jcdirt1_611(6760, 1440), 3);
    add_background_object(create_jcdirt12_2513(6896, 1400), 3);
    add_background_object(create_jcdirt1_611(7016, 1440), 3);
    add_background_object(create_jcflatground7_2494(6992, 1408), 3);
    add_background_object(create_jcflatground6_2495(6896, 1408), 3);
    add_background_object(create_jcdirt8_2507(9200, 1248), 3);
    add_background_object(create_jcdirt1_611(9328, 1056), 3);
    add_background_object(create_jcdirt7_2496(9202, 1120), 3);
    add_background_object(create_jcdirt7_2496(9266, 1120), 3);
    add_background_object(create_jcdirt7_2496(9200, 1184), 3);
    add_background_object(create_jcdirt7_2496(9264, 1184), 3);
    add_background_object(create_jcdirt13_2514(9272, 1112), 3);
    add_background_object(create_jcdirt7_2496(9458, 992), 3);
    add_background_object(create_jcdirt7_2496(9522, 992), 3);
    add_background_object(create_jcdirt13_2514(9456, 984), 3);
    add_background_object(create_jcdirt2_2504(9192, 1128), 3);
    add_background_object(create_jcplant1_2474(8048, 768), 3);
    add_background_object(create_jcplanet4_2476(7992, 640), 3);
    add_background_object(create_jcrock1_2470(8112, 768), 3);
    add_background_object(create_jcrock1_2470(7904, 640), 3);
    add_background_object(create_jcplant1_2474(7616, 592), 3);
    add_background_object(create_jcdirt15_2511(8128, 816), 3);
    add_background_object(create_jcdirt7_2496(8090, 864), 3);
    add_background_object(create_jcdirt7_2496(8154, 864), 3);
    add_background_object(create_jcdirt18_2498(8216, 864), 3);
    add_background_object(create_jcdirt11_2512(8024, 736), 3);
    add_background_object(create_jcdirt7_2496(8026, 864), 3);
    add_background_object(create_jcdirt5_2502(7800, 264), 3);
    add_background_object(create_jcdirt7_2496(9136, 1184), 3);
    add_background_object(create_jcdirt17_2506(9072, 1184), 3);
    add_background_object(create_jcflatground1_2500(7472, 1176), 3);
    add_background_object(create_jcflatground1_2500(4536, 1488), 3);
    add_background_object(create_jcflatground1_2500(5024, 1464), 3);
    add_background_object(create_jcflatground1_2500(5600, 1472), 3);
    add_background_object(create_jcflatground1_2500(8280, 1624), 3);
    add_background_object(create_jcdirt1_611(8040, 1632), 3);
    add_background_object(create_jcflatground1_2500(7288, 1592), 3);
    add_background_object(create_jcflatground1_2500(7432, 1624), 3);
    add_background_object(create_jcflatground1_2500(7768, 1592), 3);
    add_background_object(create_jcflatground1_2500(6896, 1408), 3);
    add_background_object(create_jcdirt7_2496(6146, 1824), 3);
    add_background_object(create_jcdirt7_2496(6146, 1888), 3);
    add_background_object(create_jcdirt7_2496(6210, 1888), 3);
    add_background_object(create_jcdirt1_611(6248, 1760), 3);
    add_background_object(create_jcdirt18_2498(6384, 1376), 3);
    add_background_object(create_jcdirt4_2499(6248, 1376), 3);
    add_background_object(create_jcdirt3_2505(6368, 1376), 3);
    add_background_object(create_jcdirt2_2504(6752, 1440), 3);
    add_background_object(create_jcdirt2_2504(6752, 1504), 3);
    add_background_object(create_jcdirt1_611(6248, 1568), 3);
    add_background_object(create_jcdirt1_611(6504, 1568), 3);
    add_background_object(create_jcdirt1_611(5376, 1312), 3);
    add_background_object(create_jcdirt3_2505(5624, 1376), 3);
    add_background_object(create_jcdirt3_2505(5624, 1440), 3);
    add_background_object(create_jcdirt1_611(5888, 1504), 3);
    add_background_object(create_jcplant1_2474(4888, 736), 3);
    add_background_object(create_jcplant1_2474(4808, 744), 3);
    add_background_object(create_jcplant1_2474(4288, 736), 3);
    add_background_object(create_jcplant1_2474(7104, 976), 3);
    add_background_object(create_jcplant1_2474(5616, 1120), 3);
    add_background_object(create_jcrock1_2470(6664, 656), 3);
    add_background_object(create_jcplant1_2474(6536, 512), 3);
    add_background_object(create_jcplanet4_2476(6528, 504), 3);
    add_background_object(create_jcplanet4_2476(6656, 472), 3);
    add_background_object(create_jcplanet3_2481(6624, 496), 3);
    add_background_object(create_jcplanet3_2481(6456, 480), 3);
    add_background_object(create_jcplanet4_2476(5832, 1088), 3);
    add_background_object(create_jcplanet4_2476(5752, 1112), 3);
    add_background_object(create_jcplanet3_2481(5720, 1088), 3);
    add_background_object(create_jcdirt5_2502(7224, 904), 3);
    add_background_object(create_jcdirt5_2502(7224, 712), 3);
    add_background_object(create_jcdirt7_2496(7098, 1032), 3);
    add_background_object(create_jcdirt8_2507(7096, 712), 3);
    add_background_object(create_jcdirt7_2496(7290, 680), 3);
    add_background_object(create_jcdirt7_2496(7226, 680), 3);
    add_background_object(create_jcdirt1_611(6840, 1096), 3);
    add_background_object(create_jcdirt14_2508(3784, 1056), 3);
    add_background_object(create_jcrock1_2470(6520, 1008), 3);
    add_background_object(create_jcdirt5_2502(6712, 1096), 3);
    add_background_object(create_jcdirt8_2507(6584, 1096), 3);
    add_background_object(create_jcplant1_2474(4224, 1080), 3);
    add_background_object(create_jcplant1_2474(4288, 1064), 3);
    add_background_object(create_jcplant1_2474(3376, 1064), 3);
    add_background_object(create_jcbamboo1_2472(3080, 392), 3);
    add_background_object(create_jcplant1_2474(2992, 864), 3);
    add_background_object(create_jcplant1_2474(3848, 960), 3);
    add_background_object(create_jcdirt8_2507(4760, 1168), 3);
    add_background_object(create_jcdirt9_2515(4888, 1168), 3);
    add_background_object(create_jcrock1_2470(3568, 1016), 3);
    add_background_object(create_jcplant1_2474(4032, 1024), 3);
    add_background_object(create_jcplant2_2516(4416, 968), 3);
    add_background_object(create_jcplant2_2516(4496, 952), 3);
    add_background_object(create_jcbamboo1_2472(3344, 472), 3);
    add_background_object(create_jcbamboo2_2475(3344, 1008), 3);
    add_background_object(create_jcrock1_2470(3264, 1016), 3);
    add_background_object(create_jcbamboo1_2472(2936, 392), 3);
    add_background_object(create_jcdirt1_611(3072, 928), 3);
    add_background_object(create_jcbamboo1_2472(3216, 392), 3);
    add_background_object(create_jcbamboo2_2473(3344, 328), 3);
    add_background_object(create_jcdirt1_611(3072, 1120), 3);
    add_background_object(create_jcrock1_2470(3136, 816), 3);
    add_background_object(create_jcrock2_2471(3048, 840), 3);
    add_background_object(create_jcdirt3_2505(3320, 928), 3);
    add_background_object(create_jcdirt1_611(3328, 1120), 3);
    add_background_object(create_jcbamboo2_2473(3456, 360), 3);
    add_background_object(create_jcdirt1_611(2816, 1120), 3);
    add_background_object(create_jcdirt1_611(2816, 928), 3);
    add_background_object(create_jcdirt1_611(3584, 1120), 3);
    add_background_object(create_jcdirt10_2509(3840, 960), 3);
    add_background_object(create_jcdirt11_2512(3968, 960), 3);
    add_background_object(create_jcbamboo2_2473(3080, 248), 3);
    add_background_object(create_jcbamboo2_2473(3216, 248), 3);
    add_background_object(create_jcbamboo2_2473(3344, 184), 3);
    add_background_object(create_jcbamboo2_2473(3456, 216), 3);
    add_background_object(create_jcbamboo2_2473(3080, 104), 3);
    add_background_object(create_jcbamboo2_2473(3216, 104), 3);
    add_background_object(create_jcbamboo2_2473(3344, 40), 3);
    add_background_object(create_jcbamboo2_2473(3456, 72), 3);
    add_background_object(create_jcbamboo2_2473(3080, -40), 3);
    add_background_object(create_jcbamboo2_2473(3216, -40), 3);
    add_background_object(create_jcbamboo2_2473(3344, -104), 3);
    add_background_object(create_jcbamboo2_2473(3456, -72), 3);
    add_background_object(create_jcgrass1_2517(2816, 912), 3);
    add_background_object(create_jcgrass1_2517(3200, 912), 3);
    add_background_object(create_jcgrass2_2518(-64, 656), 3);
    add_background_object(create_jcgrass6_2519(3304, 912), 3);
    add_background_object(create_jcgrass3_2520(2944, 904), 3);
    add_background_object(create_jcgrass4_2521(3072, 904), 3);
    add_background_object(create_jcgrass3_2520(3456, 1104), 3);
    add_background_object(create_jcgrass4_2521(3584, 1104), 3);
    add_background_object(create_jcgrass4_2521(3328, 1104), 3);
    add_background_object(create_jcdirt3_2505(3320, 992), 3);
    add_background_object(create_jcdirt3_2505(3320, 1056), 3);
    add_background_object(create_jcbamboo2_2473(2936, 248), 3);
    add_background_object(create_jcbamboo2_2473(2936, 104), 3);
    add_background_object(create_jcbamboo2_2473(2936, -40), 3);
    add_background_object(create_jcbamboo2_2473(3600, 344), 3);
    add_background_object(create_jcbamboo2_2473(3600, 200), 3);
    add_background_object(create_jcbamboo2_2473(3600, 56), 3);
    add_background_object(create_jcbamboo2_2473(3600, -88), 3);
    add_background_object(create_jcbamboo2_2473(3768, 392), 3);
    add_background_object(create_jcbamboo2_2473(3768, 248), 3);
    add_background_object(create_jcbamboo2_2473(3768, 104), 3);
    add_background_object(create_jcbamboo2_2473(3768, -40), 3);
    add_background_object(create_jcdirt1_611(3840, 1088), 3);
    add_background_object(create_jcdirt1_611(4096, 1120), 3);
    add_background_object(create_jcdirt15_2511(4104, 1056), 3);
    add_background_object(create_jcgrass3_2520(4224, 1104), 3);
    add_background_object(create_jcdirt5_2502(4400, 792), 3);
    add_background_object(create_jcdirt9_2515(4480, 1120), 3);
    add_background_object(create_jcdirt4_2499(4352, 1120), 3);
    add_background_object(create_jcdirt8_2507(4272, 792), 3);
    add_background_object(create_jcgrass4_2521(4400, 776), 3);
    add_background_object(create_jcgrass3_2520(4272, 776), 3);
    add_background_object(create_jcgrass5_2522(4256, 784), 3);
    add_background_object(create_jcdirt1_611(4528, 792), 3);
    add_background_object(create_jcgrass4_2521(4656, 776), 3);
    add_background_object(create_jcgrass3_2520(4528, 776), 3);
    add_background_object(create_jcdirt6_2523(4400, 968), 3);
    add_background_object(create_dvceilingoverlay_959(4400, 968), 3);
    add_background_object(create_jcgrass4_2521(4352, 1104), 3);
    add_background_object(create_jcgrass1_2517(4480, 1112), 3);
    add_background_object(create_jcgrass6_2519(4584, 1112), 3);
    add_background_object(create_jcdirt6_2523(4528, 968), 3);
    add_background_object(create_dvceilingoverlay_959(4528, 968), 3);
    add_background_object(create_jcdirt6_2523(4656, 968), 3);
    add_background_object(create_dvceilingoverlay_959(4656, 968), 3);
    add_background_object(create_jcgrass1_2517(2944, 1752), 3);
    add_background_object(create_jcflatground1_2500(3472, 1576), 3);
    add_background_object(create_jcflatground2_2524(3472, 1608), 3);
    add_background_object(create_jcflatground3_2525(3472, 1640), 3);
    add_background_object(create_jcflatground4_2526(3472, 1680), 3);
    add_background_object(create_jcgrass6_2519(3032, 1808), 3);
    add_background_object(create_jcgrass7_2527(2840, 1816), 3);
    add_background_object(create_jcdirt1_611(4784, 792), 3);
    add_background_object(create_jcdirt6_2523(4784, 968), 3);
    add_background_object(create_dvceilingoverlay_959(4784, 968), 3);
    add_background_object(create_jcdirt6_2523(4912, 968), 3);
    add_background_object(create_dvceilingoverlay_959(4912, 968), 3);
    add_background_object(create_jcgrass3_2520(4784, 776), 3);
    add_background_object(create_jcgrass5_2522(4728, 1168), 3);
    add_background_object(create_jcgrass4_2521(4888, 1160), 3);
    add_background_object(create_jcgrass6_2519(5016, 1168), 3);
    add_background_object(create_jcgrass3_2520(4760, 1160), 3);
    add_background_object(create_dvceilingoverlay_959(4344, 952), 3);
    add_background_object(create_jcbrokenslope_2497(5024, 632), 3);
    add_background_object(create_jcdirt4_2499(5040, 792), 3);
    add_background_object(create_jcdirt16_2501(5304, 1440), 3);
    add_background_object(create_jcdirt3_2505(5168, 792), 3);
    add_background_object(create_jcdirt3_2505(5168, 856), 3);
    add_background_object(create_jcdirt3_2505(5168, 920), 3);
    add_background_object(create_jcdirt6_2523(5040, 968), 3);
    add_background_object(create_dvceilingoverlay_959(5040, 968), 3);
    add_background_object(create_jcdirt8_2507(5248, 1184), 3);
    add_background_object(create_jcdirt9_2515(5888, 1184), 3);
    add_background_object(create_jcdirt5_2502(5632, 1184), 3);
    add_background_object(create_jcdirt4_2499(5760, 1184), 3);
    add_background_object(create_jcgrass3_2520(5248, 1160), 3);
    add_background_object(create_jcgrass4_2521(5632, 1160), 3);
    add_background_object(create_jcgrass3_2520(5760, 1160), 3);
    add_background_object(create_jcgrass4_2521(5888, 1160), 3);
    add_background_object(create_jcgrass6_2519(5992, 1168), 3);
    add_background_object(create_jcdirt5_2502(5376, 1184), 3);
    add_background_object(create_jcdirt4_2499(5504, 1184), 3);
    add_background_object(create_jcgrass4_2521(5376, 1160), 3);
    add_background_object(create_jcgrass3_2520(5504, 1160), 3);
    add_background_object(create_jcdirt1_611(4096, 1312), 3);
    add_background_object(create_jcdirt1_611(4096, 1504), 3);
    add_background_object(create_jcdirt1_611(3840, 1312), 3);
    add_background_object(create_jcdirt1_611(3840, 1504), 3);
    add_background_object(create_jcdirt1_611(4352, 1504), 3);
    add_background_object(create_jcdirt1_611(4608, 1504), 3);
    add_background_object(create_jcdirt1_611(4864, 1504), 3);
    add_background_object(create_jcdirt1_611(5120, 1504), 3);
    add_background_object(create_jcdirt1_611(5376, 1504), 3);
    add_background_object(create_jcgrass5_2522(5240, 1168), 3);
    add_background_object(create_jcbrokenslope_2497(5544, 664), 3);
    add_background_object(create_jcdirt6_2523(5560, 808), 3);
    add_background_object(create_dvceilingoverlay_959(5560, 808), 3);
    add_background_object(create_jcgrass5_2522(6304, 976), 3);
    add_background_object(create_jcgrass3_2520(6336, 968), 3);
    add_background_object(create_jcgrass5_2522(6424, 1104), 3);
    add_background_object(create_jcgrass3_2520(6456, 1096), 3);
    add_background_object(create_jcgrass3_2520(6464, 960), 3);
    add_background_object(create_jcgrass3_2520(6584, 1088), 3);
    add_background_object(create_jcgrass3_2520(6712, 1080), 3);
    add_background_object(create_jcgrass3_2520(6840, 1072), 3);
    add_background_object(create_jcgrass6_2519(6592, 960), 3);
    add_background_object(create_jcdirt1_611(6472, 568), 3);
    add_background_object(create_jcdirt6_2523(6472, 744), 3);
    add_background_object(create_dvceilingoverlay_959(6472, 744), 3);
    add_background_object(create_jcdirt12_2513(3984, 1224), 3);
    add_background_object(create_jcdirt13_2514(3808, 1232), 3);
    add_background_object(create_jcdirt12_2513(3888, 1240), 3);
    add_background_object(create_jcdirt12_2513(3760, 1088), 3);
    add_background_object(create_jcdirt13_2514(3992, 1048), 3);
    add_background_object(create_jcgrass7_2527(3712, 1032), 3);
    add_background_object(create_jcgrass8_2528(3840, 960), 3);
    add_background_object(create_jcgrass10_2529(3968, 960), 3);
    add_background_object(create_jcgrass9_2530(4096, 1032), 3);
    add_background_object(create_jcdirt12_2513(5376, 1312), 3);
    add_background_object(create_jcdirt12_2513(5480, 1336), 3);
    add_background_object(create_jcdirt2_2504(5368, 1440), 3);
    add_background_object(create_jcdirt2_2504(5368, 1376), 3);
    add_background_object(create_jcdirt9_2515(4352, 1312), 3);
    add_background_object(create_jcdirt13_2514(4248, 1368), 3);
    add_background_object(create_jcgrass1_2517(6968, 1072), 3);
    add_background_object(create_jcdirt4_2499(7096, 1096), 3);
    add_background_object(create_jcdirt9_2515(7224, 1096), 3);
    add_background_object(create_jcdirt8_2507(6968, 520), 3);
    add_background_object(create_jcdirt2_2504(7096, 1032), 3);
    add_background_object(create_jcgrass6_2519(6856, 744), 3);
    add_background_object(create_jcdirt3_2505(6720, 632), 3);
    add_background_object(create_jcdirt3_2505(6720, 568), 3);
    add_background_object(create_jcdirt3_2505(6720, 696), 3);
    add_background_object(create_jcgrass4_2521(6728, 736), 3);
    add_background_object(create_jcbrokenslope_2497(6968, 368), 3);
    add_background_object(create_jcdirt11_2512(7096, 520), 3);
    add_background_object(create_jcdirt7_2496(7098, 648), 3);
    add_background_object(create_jcdirt7_2496(7162, 648), 3);
    add_background_object(create_jcdirt15_2511(7224, 616), 3);
    add_background_object(create_jcdirt15_2511(7288, 680), 3);
    add_background_object(create_jcdirt12_2513(7072, 592), 3);
    add_background_object(create_jcdirt13_2514(7176, 680), 3);
    add_background_object(create_jcgrass10_2529(7080, 520), 3);
    add_background_object(create_jcgrass5_2522(7056, 520), 3);
    add_background_object(create_jcgrass9_2530(7208, 592), 3);
    add_background_object(create_jcdirt3_2505(7336, 696), 3);
    add_background_object(create_jcgrass6_2519(7336, 672), 3);
    add_background_object(create_jcdirt3_2505(7336, 760), 3);
    add_background_object(create_jcdirt3_2505(7336, 824), 3);
    add_background_object(create_jcdirt3_2505(7336, 888), 3);
    add_background_object(create_jcdirt3_2505(7336, 952), 3);
    add_background_object(create_jcdirt3_2505(7336, 1016), 3);
    add_background_object(create_jcdirt2_2504(6464, 568), 3);
    add_background_object(create_jcdirt2_2504(6464, 632), 3);
    add_background_object(create_jcdirt2_2504(6464, 696), 3);
    add_background_object(create_jcdirt7_2496(7162, 1032), 3);
    add_background_object(create_jcdirt13_2514(7104, 1032), 3);
    add_background_object(create_jcgrass5_2522(7096, 1024), 3);
    add_background_object(create_jcgrass2_2518(7128, 1024), 3);
    add_background_object(create_jcgrass6_2519(7192, 1024), 3);
    add_background_object(create_jcdirt2_2504(7224, 912), 3);
    add_background_object(create_jcdirt2_2504(7224, 976), 3);
    add_background_object(create_dvceilingoverlay_959(6600, 744), 3);
    add_background_object(create_jcdirt6_2523(6600, 744), 3);
    add_background_object(create_jcgrass6_2519(6712, 552), 3);
    add_background_object(create_jcgrass5_2522(6456, 560), 3);
    add_background_object(create_jcgrass3_2520(6480, 552), 3);
    add_background_object(create_jcgrass1_2517(6600, 552), 3);
    add_background_object(create_jcgrass4_2521(4912, 776), 3);
    add_background_object(create_jcdirt5_2502(7160, 72), 3);
    add_background_object(create_jcdirt8_2507(7032, 72), 3);
    add_background_object(create_jcdirt1_611(7032, -120), 3);
    add_background_object(create_dvceilingoverlay_959(7160, 248), 3);
    add_background_object(create_jcdirt6_2523(7160, 248), 3);
    add_background_object(create_dvceilingoverlay_959(7104, 232), 3);
    add_background_object(create_jcdirt1_611(7288, -120), 3);
    add_background_object(create_jcdirt1_611(7288, 72), 3);
    add_background_object(create_dvceilingoverlay_959(7288, 248), 3);
    add_background_object(create_jcdirt6_2523(7288, 248), 3);
    add_background_object(create_dvceilingoverlay_959(7416, 248), 3);
    add_background_object(create_jcdirt6_2523(7416, 248), 3);
    add_background_object(create_jcflatground6_2495(6768, 1536), 3);
    add_background_object(create_jcflatground5_2510(6640, 1536), 3);
    add_background_object(create_jcflatground5_2510(6768, 1408), 3);
    add_background_object(create_jcflatground7_2494(6744, 1408), 3);
    add_background_object(create_jcflatground5_2510(6288, 1336), 3);
    add_background_object(create_jcflatground7_2494(6264, 1336), 3);
    add_background_object(create_jcflatground6_2495(6272, 1368), 3);
    add_background_object(create_jcflatground5_2510(6888, 1384), 3);
    add_background_object(create_jcflatground5_2510(7016, 1408), 3);
    add_background_object(create_jcdirt6_2523(6712, 1272), 3);
    add_background_object(create_dvceilingoverlay_959(6712, 1272), 3);
    add_background_object(create_dvceilingoverlay_959(6840, 1272), 3);
    add_background_object(create_jcdirt6_2523(6840, 1272), 3);
    add_background_object(create_jcdirt6_2523(6968, 1272), 3);
    add_background_object(create_dvceilingoverlay_959(6968, 1272), 3);
    add_background_object(create_dvceilingoverlay_959(7096, 1272), 3);
    add_background_object(create_jcdirt6_2523(7096, 1272), 3);
    add_background_object(create_jcdirt4_2499(6120, 1440), 3);
    add_background_object(create_jcdirt7_2496(6146, 1632), 3);
    add_background_object(create_jcflatground7_2494(6184, 1368), 3);
    add_background_object(create_jcflatground7_2494(6112, 1408), 3);
    add_background_object(create_jcflatground6_2495(6104, 1472), 3);
    add_background_object(create_jcflatground7_2494(5952, 1472), 3);
    add_background_object(create_jcflatground5_2510(5976, 1472), 3);
    add_background_object(create_jcdirt12_2513(6064, 1496), 3);
    add_background_object(create_jcdirt12_2513(6192, 1400), 3);
    add_background_object(create_jcdirt1_611(5632, 1504), 3);
    add_background_object(create_jcflatground6_2495(5784, 1472), 3);
    add_background_object(create_jcflatground7_2494(5632, 1472), 3);
    add_background_object(create_jcflatground5_2510(5656, 1472), 3);
    add_background_object(create_jcflatground6_2495(5944, 1496), 3);
    add_background_object(create_jcflatground7_2494(5792, 1496), 3);
    add_background_object(create_jcflatground5_2510(5816, 1496), 3);
    add_background_object(create_jcdirt6_2523(5632, 1360), 3);
    add_background_object(create_dvceilingoverlay_959(5632, 1360), 3);
    add_background_object(create_jcdirt6_2523(5760, 1360), 3);
    add_background_object(create_dvceilingoverlay_959(5760, 1360), 3);
    add_background_object(create_jcflatground6_2495(4496, 1464), 3);
    add_background_object(create_jcflatground7_2494(4344, 1464), 3);
    add_background_object(create_jcflatground5_2510(4368, 1464), 3);
    add_background_object(create_jcflatground6_2495(4824, 1464), 3);
    add_background_object(create_jcflatground7_2494(4672, 1464), 3);
    add_background_object(create_jcflatground5_2510(4696, 1464), 3);
    add_background_object(create_jcflatground5_2510(4536, 1488), 3);
    add_background_object(create_jcflatground7_2494(4512, 1488), 3);
    add_background_object(create_jcflatground6_2495(4664, 1488), 3);
    add_background_object(create_jcflatground6_2495(5152, 1464), 3);
    add_background_object(create_jcflatground7_2494(5000, 1464), 3);
    add_background_object(create_jcflatground5_2510(5024, 1464), 3);
    add_background_object(create_jcflatground5_2510(4864, 1488), 3);
    add_background_object(create_jcflatground7_2494(4840, 1488), 3);
    add_background_object(create_jcflatground6_2495(4992, 1488), 3);
    add_background_object(create_jcflatground5_2510(5192, 1496), 3);
    add_background_object(create_jcflatground7_2494(5168, 1496), 3);
    add_background_object(create_jcflatground6_2495(5320, 1496), 3);
    add_background_object(create_jcdirt12_2513(6168, 1584), 3);
    add_background_object(create_jcdirt1_611(5888, 1696), 3);
    add_background_object(create_jcdirt1_611(4096, 1696), 3);
    add_background_object(create_jcdirt1_611(3840, 1696), 3);
    add_background_object(create_jcdirt1_611(4352, 1696), 3);
    add_background_object(create_jcdirt1_611(4608, 1696), 3);
    add_background_object(create_jcdirt1_611(4864, 1696), 3);
    add_background_object(create_jcdirt1_611(5120, 1696), 3);
    add_background_object(create_jcdirt1_611(5376, 1696), 3);
    add_background_object(create_jcdirt1_611(5632, 1696), 3);
    add_background_object(create_jcdirt12_2513(6128, 1656), 3);
    add_background_object(create_jcdirt1_611(6760, 1632), 3);
    add_background_object(create_jcdirt13_2514(6680, 1584), 3);
    add_background_object(create_jcdirt3_2505(6368, 1440), 3);
    add_background_object(create_jcdirt17_2506(6080, 1888), 3);
    add_background_object(create_jcdirt3_2505(6368, 1504), 3);
    add_background_object(create_jcflatground5_2510(6512, 1536), 3);
    add_background_object(create_jcflatground7_2494(6488, 1536), 3);
    add_background_object(create_jcflatground8_2531(6416, 1336), 3);
    add_background_object(create_jcflatground6_2495(6480, 1336), 3);
    add_background_object(create_jcflatground7_2494(6376, 1560), 3);
    add_background_object(create_jcflatground8_2531(6400, 1560), 3);
    add_background_object(create_jcflatground6_2495(6464, 1560), 3);
    add_background_object(create_jcflatground8_2531(6136, 1408), 3);
    add_background_object(create_jcflatground8_2531(6208, 1368), 3);
    add_background_object(create_jcflatground6_2495(6200, 1408), 3);
    add_background_object(create_jcdirt1_611(7016, 1632), 3);
    add_background_object(create_jcdirt1_611(7272, 1632), 3);
    add_background_object(create_jcdirt3_2505(7264, 1504), 3);
    add_background_object(create_jcdirt3_2505(7264, 1568), 3);
    add_background_object(create_jcdirt3_2505(7264, 1440), 3);
    add_background_object(create_jcflatground5_2510(7144, 1408), 3);
    add_background_object(create_jcflatground6_2495(7264, 1408), 3);
    add_background_object(create_jcdirt1_611(6504, 1760), 3);
    add_background_object(create_jcdirt12_2513(6176, 1728), 3);
    add_background_object(create_jcdirt12_2513(6104, 1744), 3);
    add_background_object(create_jcdirt12_2513(6160, 1808), 3);
    add_background_object(create_jcflatground7_2494(7264, 1592), 3);
    add_background_object(create_jcflatground5_2510(7288, 1592), 3);
    add_background_object(create_jcflatground6_2495(7416, 1592), 3);
    add_background_object(create_jcdirt1_611(7528, 1632), 3);
    add_background_object(create_jcdirt1_611(7784, 1632), 3);
    add_background_object(create_jcflatground7_2494(7400, 1624), 3);
    add_background_object(create_jcflatground5_2510(7424, 1624), 3);
    add_background_object(create_jcflatground7_2494(7672, 1592), 3);
    add_background_object(create_jcflatground5_2510(7696, 1592), 3);
    add_background_object(create_jcflatground6_2495(7952, 1592), 3);
    add_background_object(create_jcflatground5_2510(7824, 1592), 3);
    add_background_object(create_jcflatground6_2495(7680, 1624), 3);
    add_background_object(create_jcflatground5_2510(7552, 1624), 3);
    add_background_object(create_jcflatground7_2494(7944, 1616), 3);
    add_background_object(create_jcdirt1_611(8296, 1632), 3);
    add_background_object(create_jcflatground7_2494(8112, 1592), 3);
    add_background_object(create_jcflatground5_2510(8136, 1592), 3);
    add_background_object(create_jcflatground6_2495(8264, 1592), 3);
    add_background_object(create_jcflatground6_2495(8096, 1616), 3);
    add_background_object(create_jcflatground5_2510(7968, 1616), 3);
    add_background_object(create_jcflatground7_2494(8400, 1592), 3);
    add_background_object(create_jcflatground5_2510(8424, 1592), 3);
    add_background_object(create_jcflatground6_2495(8552, 1592), 3);
    add_background_object(create_jcflatground7_2494(8256, 1624), 3);
    add_background_object(create_jcflatground5_2510(8280, 1624), 3);
    add_background_object(create_jcflatground6_2495(8408, 1624), 3);
    add_background_object(create_jcflatground7_2494(7448, 1176), 3);
    add_background_object(create_jcflatground5_2510(7472, 1176), 3);
    add_background_object(create_jcflatground6_2495(7600, 1176), 3);
    add_background_object(create_jcflatground7_2494(8728, 1184), 3);
    add_background_object(create_jcflatground5_2510(8752, 1184), 3);
    add_background_object(create_jcflatground6_2495(8880, 1184), 3);
    add_background_object(create_jcgrass5_2522(9040, 1168), 3);
    add_background_object(create_jcgrass3_2520(9072, 1160), 3);
    add_background_object(create_jcdirt1_611(7544, -120), 3);
    add_background_object(create_jcdirt1_611(7544, 72), 3);
    add_background_object(create_dvceilingoverlay_959(7544, 248), 3);
    add_background_object(create_jcdirt6_2523(7544, 248), 3);
    add_background_object(create_jcdirt8_2507(7552, 584), 3);
    add_background_object(create_jcdirt18_2498(7744, 712), 3);
    add_background_object(create_jcdirt7_2496(7682, 712), 3);
    add_background_object(create_jcdirt7_2496(7682, 648), 3);
    add_background_object(create_jcdirt7_2496(7746, 648), 3);
    add_background_object(create_jcdirt13_2514(7648, 648), 3);
    add_background_object(create_jcgrass5_2522(7552, 576), 3);
    add_background_object(create_jcgrass2_2518(7584, 576), 3);
    add_background_object(create_jcdirt3_2505(7664, 584), 3);
    add_background_object(create_jcgrass6_2519(7648, 576), 3);
    add_background_object(create_jcgrass6_2519(7776, 640), 3);
    add_background_object(create_jcgrass2_2518(7712, 640), 3);
    add_background_object(create_jcgrass5_2522(7680, 640), 3);
    add_background_object(create_jcdirt1_611(7800, 72), 3);
    add_background_object(create_dvceilingoverlay_959(7800, 440), 3);
    add_background_object(create_jcdirt6_2523(7800, 440), 3);
    add_background_object(create_jcdirt8_2507(7672, 264), 3);
    add_background_object(create_jcdirt1_611(7800, -120), 3);
    add_background_object(create_jcgrass9_2530(8112, 784), 3);
    add_background_object(create_jcgrass6_2519(8304, 864), 3);
    add_background_object(create_jcdirt8_2507(7896, 736), 3);
    add_background_object(create_jcgrass10_2529(7984, 712), 3);
    add_background_object(create_jcgrass5_2522(7888, 712), 3);
    add_background_object(create_jcgrass2_2518(7920, 712), 3);
    add_background_object(create_jcgrass2_2518(8240, 864), 3);
    add_background_object(create_jcdirt12_2513(8000, 800), 3);
    add_background_object(create_jcplanet4_2476(7744, 560), 3);
    add_background_object(create_jcplanet3_2481(7544, 496), 3);
    add_background_object(create_jcgrass3_2520(9200, 1096), 3);
    add_background_object(create_jcgrass5_2522(9168, 1104), 3);
    add_background_object(create_jcdirt2_2504(9320, 1064), 3);
    add_background_object(create_jcgrass3_2520(9328, 1032), 3);
    add_background_object(create_jcgrass5_2522(9296, 1040), 3);
    add_background_object(create_jcdirt2_2504(9448, 1000), 3);
    add_background_object(create_jcgrass5_2522(9424, 976), 3);
    add_background_object(create_jcdirt1_611(9584, 1056), 3);
    add_background_object(create_jcdirt1_611(9456, 1248), 3);
    add_background_object(create_dvceilingoverlay_959(9136, 1232), 3);
    add_background_object(create_jcdirt6_2523(9136, 1232), 3);
    add_background_object(create_jcdirt7_2496(9586, 992), 3);
    add_background_object(create_jcdirt7_2496(9650, 992), 3);
    add_background_object(create_jcgrass1_2517(9584, 976), 3);
    add_background_object(create_jcdirt5_2502(9328, 1248), 3);
    add_background_object(create_jcdirt9_2515(9840, 1056), 3);
    add_background_object(create_dvceilingoverlay_959(7648, 752), 3);
    add_background_object(create_jcdirt6_2523(7648, 752), 3);
    add_background_object(create_dvceilingoverlay_959(8024, 912), 3);
    add_background_object(create_jcdirt6_2523(8024, 912), 3);
    add_background_object(create_jcflatground7_2494(6864, 1384), 3);
    add_background_object(create_jcflatground6_2495(7016, 1384), 3);
    add_background_object(create_jcdirt1_611(2560, 1120), 3);
    add_background_object(create_jcdirt1_611(2560, 928), 3);
    add_background_object(create_jcgrass4_2521(2688, 904), 3);
    add_background_object(create_jcdirt2_2504(2552, 928), 3);
    add_background_object(create_jcgrass5_2522(2552, 912), 3);
    add_background_object(create_jcgrass3_2520(2560, 904), 3);
    add_background_object(create_jcdirt2_2504(2552, 992), 3);
    add_background_object(create_jcdirt1_611(2304, 1120), 3);
    add_background_object(create_jcdirt2_2504(2552, 1056), 3);
    add_background_object(create_jcgrass4_2521(2304, 1112), 3);
    add_background_object(create_jcgrass3_2520(2432, 1112), 3);
    add_background_object(create_jcgrass6_2519(2560, 1112), 3);
    add_background_object(create_jcgrass8_2528(1664, 808), 3);
    add_background_object(create_jcdirt13_2514(2072, 1048), 3);
    add_background_object(create_jcgrass9_2530(2176, 1032), 3);
    add_background_object(create_jcdirt15_2511(1920, 904), 3);
    add_background_object(create_jcdirt11_2512(1792, 808), 3);
    add_background_object(create_jcdirt1_611(1792, 968), 3);
    add_background_object(create_jcdirt13_2514(1816, 896), 3);
    add_background_object(create_jcgrass10_2529(2048, 960), 3);
    add_background_object(create_jcgrass9_2530(1920, 880), 3);
    add_background_object(create_jcgrass10_2529(1792, 808), 3);
    add_background_object(create_jcdirt12_2513(1976, 1008), 3);
    add_background_object(create_jcdirt1_611(1792, 1160), 3);
    add_background_object(create_jcdirt13_2514(1640, 904), 3);
    add_background_object(create_jcdirt13_2514(1736, 904), 3);
    add_background_object(create_jcdirt1_611(512, 1160), 3);
    add_background_object(create_jcdirt1_611(0, 816), 3);
    add_background_object(create_jcdirt1_611(0, 1008), 3);
    add_background_object(create_jcdirt13_2514(272, 904), 3);
    add_background_object(create_jcgrass10_2529(256, 808), 3);
    add_background_object(create_jcgrass9_2530(384, 880), 3);
    add_background_object(create_jcdirt15_2511(128, 752), 3);
    add_background_object(create_jcdirt11_2512(0, 656), 3);
    add_background_object(create_jcdirt13_2514(184, 856), 3);
    add_background_object(create_jcgrass9_2530(128, 728), 3);
    add_background_object(create_jcgrass10_2529(0, 656), 3);
    add_background_object(create_jcdirt13_2514(-64, 760), 3);
    add_background_object(create_jcdirt13_2514(176, 984), 3);
    add_background_object(create_jcdirt1_611(0, 1160), 3);
    add_background_object(create_jcbrokenslope_2497(-16, 600), 3);
    add_background_object(create_jcdirt13_2514(16, 744), 3);
    add_background_object(create_jcbamboo1_2472(2456, 400), 3);
    add_background_object(create_jcbamboo2_2473(2456, 256), 3);
    add_background_object(create_jcbamboo2_2473(2456, 112), 3);
    add_background_object(create_jcbamboo2_2473(2456, -32), 3);
    add_background_object(create_jcbamboo1_2472(2320, 400), 3);
    add_background_object(create_jcbamboo2_2473(2320, 256), 3);
    add_background_object(create_jcbamboo2_2473(2320, 112), 3);
    add_background_object(create_jcbamboo2_2473(2320, -32), 3);
    add_background_object(create_jcbamboo1_2472(2128, 400), 3);
    add_background_object(create_jcbamboo2_2473(2128, 256), 3);
    add_background_object(create_jcbamboo2_2473(2128, 112), 3);
    add_background_object(create_jcbamboo2_2473(2128, -32), 3);
    add_background_object(create_jcbamboo2_2473(1664, 256), 3);
    add_background_object(create_jcbamboo2_2473(1664, 112), 3);
    add_background_object(create_jcbamboo2_2473(1664, -32), 3);
    add_background_object(create_jcbamboo2_2475(2456, 936), 3);
    add_background_object(create_jcbamboo2_2475(2320, 936), 3);
    add_background_object(create_jcgrass5_2522(9712, 856), 3);
    add_background_object(create_jcgrass3_2520(9744, 848), 3);
    add_background_object(create_jcgrass4_2521(9872, 848), 3);
    add_background_object(create_jcdirt1_611(8808, 1632), 3);
    add_background_object(create_jcdirt12_2513(8576, 1600), 3);
    add_background_object(create_jcflatground7_2494(8696, 1592), 3);
    add_background_object(create_jcflatground5_2510(8720, 1592), 3);
    add_background_object(create_jcdirt5_2502(8936, 1440), 3);
    add_background_object(create_jcdirt7_2496(8874, 1568), 3);
    add_background_object(create_jcdirt7_2496(8874, 1504), 3);
    add_background_object(create_jcdirt2_2504(8864, 1504), 3);
    add_background_object(create_jcdirt2_2504(8864, 1568), 3);
    add_background_object(create_jcflatground6_2495(8848, 1592), 3);
    add_background_object(create_jcdirt13_2514(8888, 1504), 3);
    add_background_object(create_jcflatground8_2531(8880, 1480), 3);
    add_background_object(create_jcflatground7_2494(8856, 1480), 3);
    add_background_object(create_jcflatground7_2494(8928, 1424), 3);
    add_background_object(create_jcflatground6_2495(9080, 1424), 3);
    add_background_object(create_jcgrass3_2520(10000, 848), 3);
    add_background_object(create_jcdirt1_611(10256, 872), 3);
    add_background_object(create_jcgrass4_2521(10384, 848), 3);
    add_background_object(create_dvceilingoverlay_959(10256, 1112), 3);
    add_background_object(create_jcdirt6_2523(10256, 1112), 3);
    add_background_object(create_jcdirt4_2499(7928, 264), 3);
    add_background_object(create_dvceilingoverlay_959(7928, 440), 3);
    add_background_object(create_jcdirt6_2523(7928, 440), 3);
    add_background_object(create_jcdirt1_611(2048, 1312), 3);
    add_background_object(create_jcdirt1_611(2560, 1312), 3);
    add_background_object(create_jcdirt1_611(2304, 1312), 3);
    add_background_object(create_jcdirt1_611(2816, 1312), 3);
    add_background_object(create_jcdirt1_611(3072, 1312), 3);
    add_background_object(create_jcdirt1_611(3328, 1312), 3);
    add_background_object(create_jcgrass5_2522(8184, 944), 3);
    add_background_object(create_jcgrass6_2519(8216, 944), 3);
    add_background_object(create_jcdirt14_2508(576, 904), 3);
    add_background_object(create_jcdirt10_2509(640, 808), 3);
    add_background_object(create_jcdirt13_2514(616, 904), 3);
    add_background_object(create_jcgrass8_2528(640, 808), 3);
    add_background_object(create_jcgrass7_2527(512, 880), 3);
    add_background_object(create_jcbamboo2_2475(960, 936), 3);
    add_background_object(create_jcrock1_2470(880, 864), 3);
    add_background_object(create_jcdirt15_2511(1152, 1056), 3);
    add_background_object(create_jcdirt11_2512(1024, 960), 3);
    add_background_object(create_jcdirt1_611(1024, 1120), 3);
    add_background_object(create_jcdirt13_2514(1048, 1048), 3);
    add_background_object(create_jcgrass9_2530(1152, 1032), 3);
    add_background_object(create_jcdirt15_2511(896, 904), 3);
    add_background_object(create_jcdirt11_2512(768, 808), 3);
    add_background_object(create_jcdirt1_611(768, 968), 3);
    add_background_object(create_jcdirt13_2514(792, 896), 3);
    add_background_object(create_jcgrass10_2529(1024, 960), 3);
    add_background_object(create_jcgrass9_2530(896, 880), 3);
    add_background_object(create_jcgrass10_2529(768, 808), 3);
    add_background_object(create_jcdirt12_2513(952, 1008), 3);
    add_background_object(create_jcdirt1_611(768, 1160), 3);
    add_background_object(create_jcdirt1_611(1024, 1312), 3);
    add_background_object(create_jcdirt13_2514(712, 904), 3);
    add_background_object(create_jcgrass8_2528(1408, 960), 3);
    add_background_object(create_jcgrass7_2527(1280, 1032), 3);
    add_background_object(create_jcgrass7_2527(1536, 880), 3);
    add_background_object(create_jcdirt1_611(1280, 1312), 3);
    add_background_object(create_jcdirt1_611(1536, 1160), 3);
    add_background_object(create_jcdirt13_2514(1472, 1016), 3);
    add_background_object(create_jcdirt13_2514(1392, 1056), 3);
    add_background_object(create_jcdirt8_2507(9896, 512), 3);
    add_background_object(create_jcdirt9_2515(10024, 512), 3);
    add_background_object(create_jcdirt1_611(9896, 320), 3);
    add_background_object(create_jcdirt3_2505(10136, 320), 3);
    add_background_object(create_jcdirt3_2505(10136, 384), 3);
    add_background_object(create_jcdirt3_2505(10136, 448), 3);
    add_background_object(create_jcdirt2_2504(9896, 320), 3);
    add_background_object(create_jcdirt2_2504(9896, 384), 3);
    add_background_object(create_jcdirt2_2504(9896, 448), 3);
    add_background_object(create_jcgrass5_2522(9896, 312), 3);
    add_background_object(create_jcgrass6_2519(10120, 312), 3);
    add_background_object(create_jcgrass2_2518(10056, 312), 3);
    add_background_object(create_jcgrass1_2517(9928, 312), 3);
    add_background_object(create_jcplant3_2479(9936, 248), 3);
    add_background_object(create_jcdirt8_2507(9464, 176), 3);
    add_background_object(create_jcdirt5_2502(9592, 176), 3);
    add_background_object(create_jcdirt3_2505(9712, 304), 3);
    add_background_object(create_jcdirt3_2505(9712, 176), 3);
    add_background_object(create_jcdirt3_2505(9712, 240), 3);
    add_background_object(create_jcgrass5_2522(9696, 344), 3);
    add_background_object(create_jcgrass6_2519(9728, 344), 3);
    add_background_object(create_dvceilingoverlay_959(9592, 352), 3);
    add_background_object(create_jcdirt6_2523(9592, 352), 3);
    add_background_object(create_jcdirt1_611(9464, -16), 3);
    add_background_object(create_jcdirt3_2505(9712, 112), 3);
    add_background_object(create_jcdirt3_2505(9712, -16), 3);
    add_background_object(create_jcdirt3_2505(9712, 48), 3);
    add_background_object(create_jcdirt2_2504(9464, -16), 3);
    add_background_object(create_jcdirt2_2504(9464, 48), 3);
    add_background_object(create_jcdirt2_2504(9464, 112), 3);
    add_background_object(create_jcgrass6_2519(9968, 976), 3);
    add_background_object(create_jcdirt13_2514(9800, 984), 3);
    add_background_object(create_jcgrass1_2517(9840, 976), 3);
    add_background_object(create_jcgrass1_2517(9712, 976), 3);
    add_background_object(create_jcgrass1_2517(9456, 976), 3);
    add_background_object(create_jcdirt8_2507(11032, 96), 3);
    add_background_object(create_jcdirt1_611(11032, -96), 3);
    add_background_object(create_jcdirt2_2504(11032, 32), 3);
    add_background_object(create_jcdirt2_2504(11032, -32), 3);
    add_background_object(create_jcdirt8_2507(11160, 288), 3);
    add_background_object(create_jcdirt5_2502(11160, 96), 3);
    add_background_object(create_jcdirt9_2515(11288, 288), 3);
    add_background_object(create_dvceilingoverlay_959(11416, 272), 3);
    add_background_object(create_jcdirt6_2523(11416, 272), 3);
    add_background_object(create_jcdirt6_2523(10384, 1112), 3);
    add_background_object(create_dvceilingoverlay_959(10384, 1112), 3);
    add_background_object(create_jcdirt12_2513(10216, 904), 3);
    add_background_object(create_jcgrass3_2520(10256, 848), 3);
    add_background_object(create_jcdirt1_611(13216, 1144), 3);
    add_background_object(create_jcdirt1_611(12960, 1160), 3);
    add_background_object(create_jcdirt1_611(12704, 1176), 3);
    add_background_object(create_jcdirt8_2507(12448, 1176), 3);
    add_background_object(create_jcdirt5_2502(12576, 1176), 3);
    add_background_object(create_jcgrass3_2520(12704, 1160), 3);
    add_background_object(create_jcgrass3_2520(12448, 1168), 3);
    add_background_object(create_jcgrass5_2522(12416, 1176), 3);
    add_background_object(create_jcdirt13_2514(12920, 1160), 3);
    add_background_object(create_jcdirt13_2514(13176, 1152), 3);
    add_background_object(create_jcgrass3_2520(12832, 1152), 3);
    add_background_object(create_jcgrass3_2520(12960, 1144), 3);
    add_background_object(create_jcgrass3_2520(13088, 1136), 3);
    add_background_object(create_jcgrass3_2520(13216, 1128), 3);
    add_background_object(create_jcdirt1_611(12576, 1368), 3);
    add_background_object(create_jcdirt1_611(12832, 1368), 3);
    add_background_object(create_jcdirt1_611(13088, 1368), 3);
    add_background_object(create_jcdirt12_2513(12944, 1288), 3);
    add_background_object(create_jcdirt13_2514(13040, 1320), 3);
    add_background_object(create_jcdirt12_2513(13144, 1272), 3);
    add_background_object(create_jcdirt12_2513(13248, 1312), 3);
    add_background_object(create_jcdirt13_2514(13352, 1272), 3);
    add_background_object(create_jcdirt5_2502(13344, 952), 3);
    add_background_object(create_jcdirt2_2504(13344, 952), 3);
    add_background_object(create_jcdirt2_2504(13344, 1016), 3);
    add_background_object(create_jcdirt2_2504(13344, 1080), 3);
    add_background_object(create_jcdirt5_2502(13344, 760), 3);
    add_background_object(create_jcdirt2_2504(13344, 760), 3);
    add_background_object(create_jcdirt2_2504(13344, 824), 3);
    add_background_object(create_jcdirt2_2504(13344, 888), 3);
    add_background_object(create_jcdirt5_2502(13344, 568), 3);
    add_background_object(create_jcdirt8_2507(13216, 568), 3);
    add_background_object(create_jcgrass6_2519(13168, 904), 3);
    add_background_object(create_jcgrass4_2521(13040, 896), 3);
    add_background_object(create_jcgrass4_2521(12912, 888), 3);
    add_background_object(create_jcgrass4_2521(12784, 880), 3);
    add_background_object(create_jcdirt5_2502(12528, 704), 3);
    add_background_object(create_jcdirt3_2505(12640, 832), 3);
    add_background_object(create_jcgrass5_2522(12624, 872), 3);
    add_background_object(create_jcgrass4_2521(12656, 872), 3);
    add_background_object(create_jcdirt1_611(12576, 1560), 3);
    add_background_object(create_jcdirt1_611(11040, 1560), 3);
    add_background_object(create_jcflatground5_2510(11152, 1544), 3);
    add_background_object(create_jcflatground6_2495(11280, 1544), 3);
    add_background_object(create_jcflatground6_2495(11112, 1520), 3);
    add_background_object(create_jcflatground7_2494(11128, 1544), 3);
    add_background_object(create_jcdirt2_2504(12528, 704), 3);
    add_background_object(create_jcdirt2_2504(12528, 768), 3);
    add_background_object(create_jcdirt2_2504(12528, 832), 3);
    add_background_object(create_dvceilingoverlay_959(12528, 880), 3);
    add_background_object(create_jcdirt6_2523(12528, 880), 3);
    add_background_object(create_jcdirt3_2505(12640, 704), 3);
    add_background_object(create_jcdirt3_2505(12640, 768), 3);
    add_background_object(create_jcdirt5_2502(12528, 512), 3);
    add_background_object(create_jcdirt3_2505(12640, 640), 3);
    add_background_object(create_jcdirt2_2504(12528, 512), 3);
    add_background_object(create_jcdirt2_2504(12528, 576), 3);
    add_background_object(create_jcdirt2_2504(12528, 640), 3);
    add_background_object(create_jcdirt3_2505(12640, 512), 3);
    add_background_object(create_jcdirt3_2505(12640, 576), 3);
    add_background_object(create_jcgrass5_2522(13208, 560), 3);
    add_background_object(create_jcgrass3_2520(13240, 552), 3);
    add_background_object(create_jcdirt14_2508(13408, 504), 3);
    add_background_object(create_jcgrass7_2527(13368, 472), 3);
    add_background_object(create_jcgrass8_2528(13496, 400), 3);
    add_background_object(create_jcplant4_2480(13208, 496), 3);
    add_background_object(create_jcgrass2_2518(12560, 504), 3);
    add_background_object(create_jcgrass5_2522(12528, 504), 3);
    add_background_object(create_jcgrass6_2519(12624, 504), 3);
    add_background_object(create_jcplanet3_2481(12536, 424), 3);
    add_background_object(create_jcdirt3_2505(11528, 160), 3);
    add_background_object(create_jcdirt3_2505(11528, 96), 3);
    add_background_object(create_jcdirt3_2505(11528, 32), 3);
    add_background_object(create_jcdirt3_2505(11528, -32), 3);
    add_background_object(create_seedspawnerstalk_2532(1776, 888), 3);
    add_background_object(create_jcdirt12_2513(1728, 944), 3);
    add_background_object(create_dvceilingoverlay_959(13296, 728), 3);
    add_background_object(create_dvceilingoverlay_959(9960, 664), 3);
    add_background_object(create_dvceilingoverlay_959(9968, 856), 3);
    add_background_object(create_dvceilingoverlay_959(9840, 856), 3);
    add_background_object(create_dvceilingoverlay_959(9712, 856), 3);
    add_background_object(create_dvceilingoverlay_959(9544, 344), 3);
    add_background_object(create_dvceilingoverlay_959(7968, 896), 3);
    add_background_object(create_dvceilingoverlay_959(7744, 424), 3);
    add_background_object(create_dvceilingoverlay_959(7152, 1256), 3);
    add_background_object(create_dvceilingoverlay_959(6728, 744), 3);
    add_background_object(create_dvceilingoverlay_959(7168, 872), 3);
    add_background_object(create_dvceilingoverlay_959(13072, 904), 3);
    add_background_object(create_dvceilingoverlay_959(12944, 896), 3);
    add_background_object(create_dvceilingoverlay_959(12816, 888), 3);
    add_background_object(create_dvceilingoverlay_959(12688, 880), 3);
    add_background_object(create_dvceilingoverlay_959(12576, 880), 3);
    add_background_object(create_dvceilingoverlay_959(10200, 1088), 3);
    add_background_object(create_dvceilingoverlay_959(6656, 1256), 3);
    add_background_object(create_jcdirt1_611(8552, 1824), 3);
    add_background_object(create_jcdirt1_611(8040, 1824), 3);
    add_background_object(create_jcdirt1_611(6760, 1824), 3);
    add_background_object(create_jcdirt1_611(7016, 1824), 3);
    add_background_object(create_jcdirt1_611(7272, 1824), 3);
    add_background_object(create_jcdirt1_611(7528, 1824), 3);
    add_background_object(create_jcdirt1_611(7784, 1824), 3);
    add_background_object(create_jcdirt1_611(8296, 1824), 3);
    add_background_object(create_jcdirt1_611(8808, 1824), 3);
    add_background_object(create_jcdirt1_611(9064, 1824), 3);
    add_background_object(create_jcdirt1_611(8808, 2016), 3);
    add_background_object(create_jcdirt1_611(9064, 2016), 3);
    add_background_object(create_jcdirt1_611(9320, 2112), 3);
    add_background_object(create_jcdirt8_2507(8680, 2016), 3);
    add_background_object(create_jcdirt1_611(9576, 1920), 3);
    add_background_object(create_jcdirt1_611(9832, 1920), 3);
    add_background_object(create_jcdirt1_611(9576, 2112), 3);
    add_background_object(create_jcdirt1_611(9832, 2112), 3);
    add_background_object(create_jcdirt1_611(10088, 1920), 3);
    add_background_object(create_jcdirt1_611(10088, 2112), 3);
    add_background_object(create_jcdirt1_611(9064, 1632), 3);
    add_background_object(create_jcdirt3_2505(9056, 1568), 3);
    add_background_object(create_jcdirt3_2505(9056, 1504), 3);
    add_background_object(create_jcdirt3_2505(9056, 1440), 3);
    add_background_object(create_jcflatground5_2510(8952, 1424), 3);
    add_background_object(create_jcdirt3_2505(9312, 1760), 3);
    add_background_object(create_jcdirt3_2505(9312, 1696), 3);
    add_background_object(create_jcdirt3_2505(9312, 1632), 3);
    add_background_object(create_jcflatground7_2494(9160, 1592), 3);
    add_background_object(create_jcflatground6_2495(9568, 1592), 3);
    add_background_object(create_jcflatground5_2510(9184, 1592), 3);
    add_background_object(create_jcflatground8_2531(9080, 1616), 3);
    add_background_object(create_jcflatground6_2495(9144, 1616), 3);
    add_background_object(create_jcflatground7_2494(9056, 1616), 3);
    add_background_object(create_jcdirt4_2499(9712, 1248), 3);
    add_background_object(create_jcdirt4_2499(9712, 1440), 3);
    add_background_object(create_jcdirt18_2498(9776, 1696), 3);
    add_background_object(create_jcdirt7_2496(9714, 1632), 3);
    add_background_object(create_jcdirt6_2523(9328, 1424), 3);
    add_background_object(create_dvceilingoverlay_959(9328, 1424), 3);
    add_background_object(create_jcdirt6_2523(9456, 1424), 3);
    add_background_object(create_dvceilingoverlay_959(9456, 1424), 3);
    add_background_object(create_jcflatground5_2510(9312, 1592), 3);
    add_background_object(create_jcflatground5_2510(9440, 1592), 3);
    add_background_object(create_jcdirt2_2504(9704, 1632), 3);
    add_background_object(create_jcdirt2_2504(9704, 1568), 3);
    add_background_object(create_jcdirt2_2504(9704, 1504), 3);
    add_background_object(create_jcdirt2_2504(9704, 1440), 3);
    add_background_object(create_dvceilingoverlay_959(9584, 1424), 3);
    add_background_object(create_jcdirt6_2523(9584, 1424), 3);
    add_background_object(create_dvceilingoverlay_959(9272, 1408), 3);
    add_background_object(create_jcflatground7_2494(9416, 1712), 3);
    add_background_object(create_jcflatground6_2495(9696, 1712), 3);
    add_background_object(create_jcflatground5_2510(9440, 1712), 3);
    add_background_object(create_jcflatground5_2510(9568, 1712), 3);
    add_background_object(create_jcdirt6_2523(9416, 1736), 3);
    add_background_object(create_dvceilingoverlay_959(9416, 1736), 3);
    add_background_object(create_jcdirt6_2523(9544, 1736), 3);
    add_background_object(create_dvceilingoverlay_959(9544, 1736), 3);
    add_background_object(create_dvceilingoverlay_959(9672, 1736), 3);
    add_background_object(create_jcdirt6_2523(9672, 1736), 3);
    add_background_object(create_jcdirt6_2523(9328, 1624), 3);
    add_background_object(create_dvceilingoverlay_959(9328, 1624), 3);
    add_background_object(create_jcdirt6_2523(9456, 1624), 3);
    add_background_object(create_dvceilingoverlay_959(9456, 1624), 3);
    add_background_object(create_jcdirt3_2505(9312, 1888), 3);
    add_background_object(create_jcdirt3_2505(9312, 1824), 3);
    add_background_object(create_jcdirt1_611(9320, 1920), 3);
    add_background_object(create_jcdirt12_2513(9240, 1912), 3);
    add_background_object(create_jcdirt13_2514(9256, 2032), 3);
    add_background_object(create_jcflatground5_2510(9336, 1912), 3);
    add_background_object(create_jcflatground5_2510(9464, 1912), 3);
    add_background_object(create_jcflatground7_2494(9312, 1912), 3);
    add_background_object(create_jcflatground5_2510(9592, 1912), 3);
    add_background_object(create_jcflatground5_2510(9720, 1912), 3);
    add_background_object(create_jcflatground5_2510(10104, 1912), 3);
    add_background_object(create_jcflatground5_2510(10272, 1880), 3);
    add_background_object(create_jcdirt3_2505(10080, 1728), 3);
    add_background_object(create_jcdirt3_2505(10080, 1792), 3);
    add_background_object(create_jcdirt3_2505(10080, 1856), 3);
    add_background_object(create_jcflatground7_2494(10080, 1912), 3);
    add_background_object(create_jcdirt2_2504(9960, 1728), 3);
    add_background_object(create_jcdirt2_2504(9960, 1792), 3);
    add_background_object(create_jcdirt2_2504(9960, 1856), 3);
    add_background_object(create_jcflatground5_2510(9848, 1912), 3);
    add_background_object(create_dvceilingoverlay_959(9768, 1216), 3);
    add_background_object(create_jcdirt3_2505(9824, 1568), 3);
    add_background_object(create_jcdirt3_2505(9824, 1632), 3);
    add_background_object(create_jcdirt3_2505(9824, 1440), 3);
    add_background_object(create_jcdirt3_2505(9824, 1504), 3);
    add_background_object(create_jcdirt3_2505(9824, 1312), 3);
    add_background_object(create_jcdirt3_2505(9824, 1376), 3);
    add_background_object(create_jcdirt3_2505(9824, 1248), 3);
    add_background_object(create_jcflatground5_2510(9984, 1704), 3);
    add_background_object(create_jcflatground7_2494(9960, 1704), 3);
    add_background_object(create_jcflatground6_2495(10112, 1704), 3);
    add_background_object(create_jcflatground7_2494(10248, 1880), 3);
    add_background_object(create_jcflatground6_2495(10232, 1912), 3);
    add_background_object(create_jccoral1_2477(9952, 1544), 3);
    add_background_object(create_jccoral2_2478(10064, 1568), 3);
    add_background_object(create_jccoral1_2477(10040, 1488), 3);
    add_background_object(create_jccoral2_2478(10064, 1408), 3);
    add_background_object(create_jccoral2_2478(9864, 1752), 3);
    add_background_object(create_jcflatground8_2531(10400, 1880), 3);
    add_background_object(create_jccoral1_2477(10384, 1720), 3);
    add_background_object(create_jccoral1_2477(10272, 1752), 3);
    add_background_object(create_jccoral2_2478(10296, 1672), 3);
    add_background_object(create_jccoral1_2477(10272, 1592), 3);
    add_background_object(create_jcdirt1_611(10344, 2048), 3);
    add_background_object(create_jcflatground7_2494(10328, 1848), 3);
    add_background_object(create_jcflatground5_2510(10352, 1848), 3);
    add_background_object(create_jcdirt1_611(10600, 2048), 3);
    add_background_object(create_jcdirt1_611(10600, 1856), 3);
    add_background_object(create_jcflatground7_2494(10544, 1824), 3);
    add_background_object(create_jcflatground5_2510(10568, 1824), 3);
    add_background_object(create_jcflatground6_2495(10696, 1824), 3);
    add_background_object(create_jcflatground7_2494(10704, 1848), 3);
    add_background_object(create_jcdirt1_611(10856, 2048), 3);
    add_background_object(create_jcdirt1_611(10856, 1856), 3);
    add_background_object(create_jcflatground5_2510(10728, 1848), 3);
    add_background_object(create_jcdirt1_611(11112, 1752), 3);
    add_background_object(create_jcdirt1_611(11112, 1944), 3);
    add_background_object(create_jcflatground8_2531(11048, 1520), 3);
    add_background_object(create_jcdirt2_2504(11112, 1752), 3);
    add_background_object(create_jcdirt2_2504(11112, 1816), 3);
    add_background_object(create_dvceilingoverlay_959(11032, 1736), 3);
    add_background_object(create_jcdirt6_2523(11032, 1736), 3);
    add_background_object(create_jcflatground5_2510(10856, 1848), 3);
    add_background_object(create_jcflatground6_2495(11112, 1848), 3);
    add_background_object(create_jcflatground5_2510(10984, 1848), 3);
    add_background_object(create_jcdirt12_2513(11064, 1904), 3);
    add_background_object(create_jcdirt1_611(12576, 1752), 3);
    add_background_object(create_jcdirt1_611(12832, 1752), 3);
    add_background_object(create_jcdirt1_611(12832, 1560), 3);
    add_background_object(create_jcdirt9_2515(13088, 1752), 3);
    add_background_object(create_jcdirt9_2515(13216, 1560), 3);
    add_background_object(create_jcdirt9_2515(11112, 2136), 3);
    add_background_object(create_jcdirt17_2506(6696, 1952), 3);
    add_background_object(create_jcdirt8_2507(10912, 1560), 3);
    add_background_object(create_jcflatground7_2494(10896, 1520), 3);
    add_background_object(create_jcflatground5_2510(10920, 1520), 3);
    add_background_object(create_jcdirt13_2514(10992, 1592), 3);
    add_background_object(create_dvceilingoverlay_959(10984, 1720), 3);
    add_background_object(create_dvceilingoverlay_959(6424, 1104), 3);
    add_background_object(create_dvceilingoverlay_959(6552, 1104), 3);
    add_background_object(create_dvceilingoverlay_959(6336, 976), 3);
    add_background_object(create_dvceilingoverlay_959(6464, 968), 3);
    add_background_object(create_jccoral1_2477(11328, 1440), 3);
    add_background_object(create_jccoral2_2478(11472, 1480), 3);
    add_background_object(create_jccoral1_2477(11448, 1400), 3);
    add_background_object(create_jcrock2_2471(11464, 1464), 3);
    add_background_object(create_jcflatground2_2524(11392, 1520), 3);
    add_background_object(create_jcdirt17_2506(11272, 1184), 3);
    add_background_object(create_jcdirt8_2507(11296, 1176), 3);
    add_background_object(create_jcdirt5_2502(11424, 1176), 3);
    add_background_object(create_jcgrass4_2521(11424, 1160), 3);
    add_background_object(create_jcgrass3_2520(11296, 1160), 3);
    add_background_object(create_jcgrass5_2522(11264, 1168), 3);
    add_background_object(create_jcdirt1_611(11552, 1368), 3);
    add_background_object(create_jcdirt1_611(11552, 1560), 3);
    add_background_object(create_jcdirt1_611(11296, 1560), 3);
    add_background_object(create_jcflatground8_2531(11488, 1544), 3);
    add_background_object(create_jcdirt2_2504(11552, 1368), 3);
    add_background_object(create_jcdirt6_2523(11424, 1352), 3);
    add_background_object(create_dvceilingoverlay_959(11424, 1352), 3);
    add_background_object(create_jcdirt2_2504(11552, 1432), 3);
    add_background_object(create_jcdirt2_2504(11552, 1496), 3);
    add_background_object(create_jcflatground6_2495(11552, 1544), 3);
    add_background_object(create_jcflatground5_2510(11320, 1520), 3);
    add_background_object(create_jcflatground6_2495(11448, 1520), 3);
    add_background_object(create_jcflatground7_2494(11296, 1520), 3);
    add_background_object(create_jcflatground7_2494(11464, 1544), 3);
    add_background_object(create_jcdirt1_611(11368, 1752), 3);
    add_background_object(create_jcdirt1_611(11624, 1752), 3);
    add_background_object(create_jcdirt9_2515(11368, 1944), 3);
    add_background_object(create_jcdirt4_2499(11552, 1176), 3);
    add_background_object(create_jcgrass4_2521(11552, 1168), 3);
    add_background_object(create_jcdirt4_2499(13088, 1560), 3);
    add_background_object(create_jcdirt1_611(11808, 1560), 3);
    add_background_object(create_jcdirt1_611(12064, 1560), 3);
    add_background_object(create_jcdirt1_611(12320, 1560), 3);
    add_background_object(create_jcdirt1_611(11808, 1368), 3);
    add_background_object(create_jcdirt1_611(12064, 1368), 3);
    add_background_object(create_jcdirt1_611(12320, 1368), 3);
    add_background_object(create_jcgrass6_2519(11680, 1176), 3);
    add_background_object(create_jcdirt3_2505(11664, 1304), 3);
    add_background_object(create_jcdirt3_2505(11664, 1240), 3);
    add_background_object(create_jcflatground5_2510(12256, 1352), 3);
    add_background_object(create_jcflatground6_2495(12216, 1328), 3);
    add_background_object(create_jcflatground7_2494(12232, 1352), 3);
    add_background_object(create_jcflatground8_2531(12152, 1328), 3);
    add_background_object(create_jcflatground7_2494(12000, 1328), 3);
    add_background_object(create_jcflatground5_2510(12024, 1328), 3);
    add_background_object(create_jcflatground5_2510(12424, 1328), 3);
    add_background_object(create_jcflatground6_2495(12552, 1328), 3);
    add_background_object(create_jcflatground7_2494(12400, 1328), 3);
    add_background_object(create_jcflatground6_2495(12384, 1352), 3);
    add_background_object(create_jcflatground5_2510(11856, 1352), 3);
    add_background_object(create_jcflatground6_2495(11984, 1352), 3);
    add_background_object(create_jcflatground5_2510(11696, 1328), 3);
    add_background_object(create_jcflatground7_2494(11672, 1328), 3);
    add_background_object(create_jcflatground6_2495(11824, 1328), 3);
    add_background_object(create_jcflatground7_2494(11832, 1352), 3);
    add_background_object(create_jcdirt9_2515(8056, 264), 3);
    add_background_object(create_jcdirt9_2515(8184, 72), 3);
    add_background_object(create_jcdirt9_2515(8312, -120), 3);
    add_background_object(create_jcdirt1_611(8056, -120), 3);
    add_background_object(create_jcdirt4_2499(8056, 72), 3);
    add_background_object(create_jcdirt2_2504(10128, 872), 3);
    add_background_object(create_jcgrass4_2521(10128, 848), 3);
    add_background_object(create_jcdirt7_2496(10576, 1064), 3);
    add_background_object(create_jcdirt7_2496(10512, 1064), 3);
    add_background_object(create_jcdirt3_2505(10636, 1064), 3);
    add_background_object(create_dvceilingoverlay_959(10524, 1112), 3);
    add_background_object(create_jcdirt6_2523(10524, 1112), 3);
    add_background_object(create_jcdirt6_2523(10448, 1112), 3);
    add_background_object(create_dvceilingoverlay_959(10448, 1112), 3);
    add_background_object(create_jcdirt13_2514(10232, 992), 3);
    add_background_object(create_jcdirt7_2496(10496, 584), 3);
    add_background_object(create_jcdirt17_2506(10496, 648), 3);
    add_background_object(create_jcdirt18_2498(10560, 648), 3);
    add_background_object(create_jcdirt7_2496(10560, 584), 3);
    add_background_object(create_jcdirt7_2496(10496, 520), 3);
    add_background_object(create_jcdirt7_2496(10560, 520), 3);
    add_background_object(create_jcdirt7_2496(10496, 456), 3);
    add_background_object(create_jcdirt7_2496(10560, 456), 3);
    add_background_object(create_jcdirt7_2496(10496, 392), 3);
    add_background_object(create_jcdirt7_2496(10560, 392), 3);
    add_background_object(create_jcdirt2_2504(10496, 584), 3);
    add_background_object(create_jcdirt2_2504(10496, 392), 3);
    add_background_object(create_jcdirt3_2505(10608, 392), 3);
    add_background_object(create_jcdirt3_2505(10608, 584), 3);
    add_background_object(create_jcgrass2_2518(10528, 376), 3);
    add_background_object(create_jcgrass5_2522(10496, 376), 3);
    add_background_object(create_jcgrass6_2519(10592, 376), 3);
    add_background_object(create_jcdirt13_2514(10496, 456), 3);
    add_background_object(create_jcdirt3_2505(10608, 520), 3);
    add_background_object(create_jcdirt3_2505(10608, 456), 3);
    add_background_object(create_jcdirt2_2504(10496, 456), 3);
    add_background_object(create_jcdirt2_2504(10496, 520), 3);
    add_background_object(create_jcplant4_2480(10536, 312), 3);
    add_background_object(create_jcgrass5_2522(11904, 1176), 3);
    add_background_object(create_jcgrass6_2519(11936, 1176), 3);
    add_background_object(create_jcgrass5_2522(12160, 1176), 3);
    add_background_object(create_jcgrass6_2519(12192, 1176), 3);
    add_background_object(create_jcgrass1_2517(12576, 1168), 3);
    add_background_object(create_jcgrasstop1_2533(2816, 904), 3);
    add_background_object(create_jcgrasstop1_2533(3200, 904), 3);
    add_background_object(create_jcgrasstop1_2533(4480, 1104), 3);
    add_background_object(create_jcgrasstop1_2533(9928, 304), 3);
    add_background_object(create_jcgrasstop1_2533(12576, 1160), 3);
    add_background_object(create_jcflatground8_2531(10480, 1848), 3);
    add_background_object(create_jcflatground6_2495(10544, 1848), 3);
    add_object(create_yellowspringup_451(6736, 728), 3);
    add_object(create_jcwaterstream7_2487(6616, 1056), 3);
    add_object(create_playerstartingpoint_375(-27, 213), 3);
    add_object(create_objectcrystal_296(3213, 882), 3);
    add_object(create_objectcrystal_296(3141, 866), 3);
    add_object(create_objectcrystal_296(3173, 890), 3);
    add_object(create_objectcrystal_296(3717, 866), 3);
    add_object(create_objectcrystal_296(3677, 874), 3);
    add_object(create_objectcrystal_296(3637, 890), 3);
    add_object(create_objectcrystal_296(3925, 826), 3);
    add_object(create_objectcrystal_296(3965, 810), 3);
    add_object(create_objectcrystal_296(3885, 842), 3);
    add_object(create_objectpetal_319(4561, 529), 3);
    add_object(create_objectpetal_319(4513, 537), 3);
    add_object(create_objectpetal_319(4609, 537), 3);
    add_object(create_objectpetal_319(4465, 553), 3);
    add_object(create_objectpetal_319(4657, 553), 3);
    add_object(create_objectcrystal_296(3245, 890), 3);
    add_object(create_objectcrystal_296(3189, 858), 3);
    add_object(create_jcwaterstream4_2534(2664, 1816), 3);
    add_object(create_jcwaterstream3_2535(4760, 1160), 3);
    add_object(create_jcwaterstream6_2536(4720, 1168), 3);
    add_object(create_jcwaterstream5_2537(5016, 1168), 3);
    add_object(create_jcwaterstream2_2538(4888, 1160), 3);
    add_object(create_objectwhispmaker_768(3024, 824), 3);
    add_object(create_objectwhispmaker_768(3640, 1048), 3);
    add_object(create_objectwhispmaker_768(3976, 880), 3);
    add_object(create_objectwhispmaker_768(4456, 704), 3);
    add_object(create_jcslidingplatform_2539(5016, 584), 3);
    add_object(create_jcslidingplatform_2539(5536, 616), 3);
    add_object(create_jcwaterstream8_2486(6296, 1136), 3);
    add_object(create_jcwaterstream8_2486(6296, 1008), 3);
    add_object(create_jcwaterstream8_2486(6296, 1072), 3);
    add_object(create_jcwaterstream3_2535(6336, 968), 3);
    add_object(create_jcwaterstream6_2536(6296, 976), 3);
    add_object(create_objectcodec_371(5594, 589), 3);
    add_object(create_jcwaterstream8_2486(6416, 1136), 3);
    add_object(create_jcwaterstream3_2535(6456, 1096), 3);
    add_object(create_jcwaterstream6_2536(6416, 1104), 3);
    add_object(create_jcwaterstream3_2535(6464, 960), 3);
    add_object(create_jcwaterstream3_2535(6584, 1088), 3);
    add_object(create_jcwaterstream3_2535(6712, 1080), 3);
    add_object(create_jcwaterstream3_2535(6840, 1072), 3);
    add_object(create_jcwaterstream5_2537(6592, 960), 3);
    add_object(create_jcwaterstream7_2487(6616, 992), 3);
    add_object(create_objectcrystal_296(6461, 1154), 3);
    add_object(create_objectcrystal_296(6485, 1178), 3);
    add_object(create_objectcrystal_296(6509, 1154), 3);
    add_object(create_objectcrystal_296(6533, 1178), 3);
    add_object(create_objectcrystal_296(6557, 1154), 3);
    add_object(create_objectcrystal_296(6581, 1178), 3);
    add_object(create_jcslidingplatformlandpoint_2540(5392, 1112), 3);
    add_object(create_jcslidingplatformlandpoint_2540(5792, 1112), 3);
    add_object(create_objectcrystal_296(5269, 554), 3);
    add_object(create_objectcrystal_296(5309, 546), 3);
    add_object(create_objectcrystal_296(5349, 538), 3);
    add_object(create_objectcrystal_296(5389, 530), 3);
    add_object(create_objectcrystal_296(5437, 530), 3);
    add_object(create_objectcrystal_296(5565, 1090), 3);
    add_object(create_objectcrystal_296(5597, 1090), 3);
    add_object(create_objectcrystal_296(5629, 1090), 3);
    add_object(create_objectcrystal_296(5661, 1090), 3);
    add_object(create_objectcrystal_296(6333, 1130), 3);
    add_object(create_objectcrystal_296(6357, 1154), 3);
    add_object(create_objectcrystal_296(6381, 1130), 3);
    add_object(create_objectcrystal_296(6405, 1154), 3);
    add_object(create_objectcrystal_296(6485, 930), 3);
    add_object(create_objectcrystal_296(6509, 914), 3);
    add_object(create_objectcrystal_296(6533, 890), 3);
    add_object(create_objectcrystal_296(6557, 882), 3);
    add_object(create_objectcrystal_296(6581, 890), 3);
    add_object(create_jcwaterstream1_2541(6968, 1072), 3);
    add_object(create_jcslidingplatform_2539(6960, 320), 3);
    add_object(create_jcslidingplatformlandpoint_2540(7128, 464), 3);
    add_object(create_jcwaterstream2_2538(6728, 736), 3);
    add_object(create_jcwaterstream5_2537(6856, 744), 3);
    add_object(create_objectcrystal_296(3117, 890), 3);
    add_object(create_objectcrystal_296(3277, 898), 3);
    add_object(create_objectcrystal_296(3213, 834), 3);
    add_object(create_objectcrystal_296(3237, 850), 3);
    add_object(create_redspringupleft_456(7192, 992), 3);
    add_object(create_enemybullfrag_2542(7151, 960), 3);
    add_object(create_yellowspringup_451(4992, 768), 3);
    add_object(create_objectcrystal_296(6741, 450), 3);
    add_object(create_objectcrystal_296(6773, 434), 3);
    add_object(create_objectcrystal_296(6805, 418), 3);
    add_object(create_objectpetal_319(5881, 1473), 3);
    add_object(create_objectpetal_319(6033, 1449), 3);
    add_object(create_objectpetal_319(6161, 1385), 3);
    add_object(create_objectpetal_319(6457, 1537), 3);
    add_object(create_objectpetal_319(6409, 1497), 3);
    add_object(create_objectcodec_371(5722, 1429), 3);
    add_object(create_enemybuoybuoy_2543(5064, 1328), 3);
    add_object(create_enemybullfrag_2542(6951, 1320), 3);
    add_object(create_monitorcrystals_341(6584, 520), 3);
    add_object(create_enemybuoybuoy_2543(4920, 1416), 3);
    add_object(create_enemybuoybuoy_2543(4616, 1360), 3);
    add_object(create_enemybuoybuoy_2543(6016, 1368), 3);
    add_object(create_enemybuoybuoy_2543(7360, 1336), 3);
    add_object(create_enemybuoybuoy_2543(6584, 1464), 3);
    add_object(create_enemybuoybuoy_2543(7672, 1312), 3);
    add_object(create_enemybuoybuoy_2543(7840, 1456), 3);
    add_object(create_enemybuoybuoy_2543(7376, 1512), 3);
    add_object(create_enemybuoybuoy_2543(7616, 1560), 3);
    add_object(create_enemybuoybuoy_2543(8096, 1328), 3);
    add_object(create_enemybuoybuoy_2543(8024, 1544), 3);
    add_object(create_enemybuoybuoy_2543(8360, 1408), 3);
    add_object(create_enemybuoybuoy_2543(8232, 1224), 3);
    add_object(create_enemybuoybuoy_2543(8472, 1512), 3);
    add_object(create_monitorkeystone_579(7280, 1560), 3);
    add_object(create_objectcrystal_296(7469, 1546), 3);
    add_object(create_objectcrystal_296(7517, 1522), 3);
    add_object(create_objectcrystal_296(7541, 1570), 3);
    add_object(create_objectcrystal_296(7573, 1602), 3);
    add_object(create_objectcrystal_296(7469, 1490), 3);
    add_object(create_objectcrystal_296(7421, 1570), 3);
    add_object(create_objectcrystal_296(7605, 1482), 3);
    add_object(create_objectcrystal_296(7653, 1450), 3);
    add_object(create_objectcrystal_296(7693, 1514), 3);
    add_object(create_objectcrystal_296(7749, 1570), 3);
    add_object(create_objectcrystal_296(7861, 1546), 3);
    add_object(create_objectcrystal_296(7893, 1514), 3);
    add_object(create_objectcrystal_296(7949, 1538), 3);
    add_object(create_objectcrystal_296(7917, 1562), 3);
    add_object(create_monitorearthshield_343(8368, 1592), 3);
    add_object(create_monitorearthshield_343(7816, 1560), 3);
    add_object(create_monitorearthshield_343(7480, 1592), 3);
    add_object(create_monitorkeystone_579(5640, 1440), 3);
    add_object(create_objectcrystal_296(7749, 1386), 3);
    add_object(create_objectcrystal_296(7797, 1330), 3);
    add_object(create_objectcrystal_296(7845, 1394), 3);
    add_object(create_objectcrystal_296(7909, 1322), 3);
    add_object(create_objectcrystal_296(7949, 1298), 3);
    add_object(create_objectcrystal_296(7997, 1378), 3);
    add_object(create_objectcrystal_296(8037, 1442), 3);
    add_object(create_objectcrystal_296(8093, 1498), 3);
    add_object(create_objectcrystal_296(8117, 1410), 3);
    add_object(create_objectcrystal_296(8093, 1594), 3);
    add_object(create_objectcrystal_296(8117, 1570), 3);
    add_object(create_objectcrystal_296(8149, 1570), 3);
    add_object(create_objectcrystal_296(8181, 1570), 3);
    add_object(create_objectcrystal_296(8213, 1570), 3);
    add_object(create_objectcrystal_296(8245, 1570), 3);
    add_object(create_objectcrystal_296(8277, 1570), 3);
    add_object(create_objectcrystal_296(8301, 1594), 3);
    add_object(create_objectcrystal_296(8285, 1522), 3);
    add_object(create_objectcrystal_296(8333, 1490), 3);
    add_object(create_objectcrystal_296(8381, 1522), 3);
    add_object(create_objectcrystal_296(8253, 1402), 3);
    add_object(create_objectcrystal_296(8205, 1362), 3);
    add_object(create_objectcrystal_296(8437, 1458), 3);
    add_object(create_objectcrystal_296(8477, 1418), 3);
    add_object(create_objectcrystal_296(8525, 1458), 3);
    add_object(create_objectcrystal_296(8437, 1354), 3);
    add_object(create_objectcrystal_296(7469, 1362), 3);
    add_object(create_objectcrystal_296(7517, 1322), 3);
    add_object(create_objectcrystal_296(7549, 1354), 3);
    add_object(create_objectcrystal_296(7397, 1434), 3);
    add_object(create_objectwhispmaker_768(6608, 472), 3);
    add_object(create_objectwhispmaker_768(5808, 1064), 3);
    add_object(create_monitorearthshield_343(4520, 1456), 3);
    add_object(create_monitorearthshield_343(5104, 1432), 3);
    add_object(create_objectcrystal_296(5213, 1458), 3);
    add_object(create_objectcrystal_296(5269, 1394), 3);
    add_object(create_objectcrystal_296(5341, 1434), 3);
    add_object(create_objectcrystal_296(5301, 1474), 3);
    add_object(create_objectcrystal_296(5253, 1434), 3);
    add_object(create_objectcrystal_296(5253, 1338), 3);
    add_object(create_objectcrystal_296(5221, 1298), 3);
    add_object(create_objectcrystal_296(5037, 1418), 3);
    add_object(create_objectcrystal_296(4989, 1258), 3);
    add_object(create_objectcrystal_296(4981, 1298), 3);
    add_object(create_objectcrystal_296(4965, 1338), 3);
    add_object(create_objectcrystal_296(4805, 1330), 3);
    add_object(create_objectcrystal_296(4789, 1290), 3);
    add_object(create_objectcrystal_296(4773, 1250), 3);
    add_object(create_objectcrystal_296(4781, 1402), 3);
    add_object(create_objectcrystal_296(4717, 1426), 3);
    add_object(create_objectcrystal_296(4637, 1458), 3);
    add_object(create_objectcrystal_296(4445, 1442), 3);
    add_object(create_objectcrystal_296(4525, 1410), 3);
    add_object(create_objectcrystal_296(4485, 1386), 3);
    add_object(create_objectcrystal_296(4509, 1346), 3);
    add_object(create_objectcrystal_296(4541, 1322), 3);
    add_object(create_objectcrystal_296(4597, 1458), 3);
    add_object(create_objectcrystal_296(4733, 1354), 3);
    add_object(create_objectcrystal_296(4541, 1370), 3);
    add_object(create_objectcrystal_296(4565, 1426), 3);
    add_object(create_objectcrystal_296(4485, 1434), 3);
    add_object(create_objectcrystal_296(4821, 1434), 3);
    add_object(create_objectcrystal_296(4997, 1378), 3);
    add_object(create_objectcrystal_296(5005, 1442), 3);
    add_object(create_objectcrystal_296(5077, 1394), 3);
    add_object(create_objectcrystal_296(5133, 1402), 3);
    add_object(create_objectcrystal_296(5197, 1394), 3);
    add_object(create_objectcrystal_296(5165, 1362), 3);
    add_object(create_enemybuoybuoy_2543(8688, 1408), 3);
    add_object(create_enemybuoybuoy_2543(8648, 1224), 3);
    add_object(create_objectcrystal_296(8301, 1314), 3);
    add_object(create_objectcrystal_296(8373, 1274), 3);
    add_object(create_enemybuoybuoy_2543(7872, 1224), 3);
    add_object(create_objectcrystal_296(8557, 1530), 3);
    add_object(create_objectcrystal_296(8597, 1474), 3);
    add_object(create_objectcrystal_296(8637, 1506), 3);
    add_object(create_objectcrystal_296(8621, 1290), 3);
    add_object(create_objectcrystal_296(8661, 1322), 3);
    add_object(create_objectcrystal_296(8597, 1386), 3);
    add_object(create_objectcrystal_296(8757, 1154), 3);
    add_object(create_objectcrystal_296(8797, 1154), 3);
    add_object(create_objectcrystal_296(8837, 1154), 3);
    add_object(create_objectcrystal_296(8877, 1154), 3);
    add_object(create_enemybuoybuoy_2543(8968, 1224), 3);
    add_object(create_monitorrings_424(7520, 1144), 3);
    add_object(create_jcwaterstream3_2535(9072, 1160), 3);
    add_object(create_jcwaterstream6_2536(9032, 1168), 3);
    add_object(create_objectwhispmaker_768(7696, 528), 3);
    add_object(create_objectwhispmaker_768(8120, 712), 3);
    add_object(create_jcwaterstream6_2536(9160, 1104), 3);
    add_object(create_jcwaterstream3_2535(9200, 1096), 3);
    add_object(create_jcwaterstream6_2536(9288, 1040), 3);
    add_object(create_jcwaterstream3_2535(9328, 1032), 3);
    add_object(create_jcwaterstream6_2536(9416, 976), 3);
    add_object(create_enemybullfrag_2542(9487, 912), 3);
    add_object(create_jcwaterstream1_2541(9584, 976), 3);
    add_object(create_enemybullfragmask_2544(9492, 848), 3);
    add_object(create_enemybullfragmask_2544(7148, 960), 3);
    add_object(create_enemybullfragmask_2544(6956, 1320), 3);
    add_object(create_objectcrystal_296(2693, 618), 3);
    add_object(create_objectcrystal_296(2717, 594), 3);
    add_object(create_objectcrystal_296(2741, 618), 3);
    add_object(create_objectcrystal_296(2765, 594), 3);
    add_object(create_objectcrystal_296(2789, 618), 3);
    add_object(create_objectcrystal_296(2813, 594), 3);
    add_object(create_objectcrystal_296(2837, 618), 3);
    add_object(create_objectwhispmaker_768(2376, 1016), 3);
    add_object(create_monitorearthshield_343(8832, 1560), 3);
    add_object(create_objectcrystal_296(8757, 1482), 3);
    add_object(create_objectcrystal_296(8805, 1442), 3);
    add_object(create_objectcrystal_296(8789, 1514), 3);
    add_object(create_enemylimiter_367(2557, 898), 3);
    add_object(create_enemylimiter_367(3357, 898), 3);
    add_object(create_enemymeteorrollerflame_2545(3064, 880), 3);
    add_object(create_enemymeteorroller_2546(2823, 892), 3);
    add_object(create_enemymeteorroller_2546(3071, 884), 3);
    add_object(create_enemymeteorrollerflame_2545(2816, 888), 3);
    add_object(create_enemymeteorrollerflame_2545(5632, 1136), 3);
    add_object(create_enemymeteorroller_2546(5639, 1140), 3);
    add_object(create_enemymeteorrollerflame_2545(6592, 528), 3);
    add_object(create_enemymeteorroller_2546(6599, 532), 3);
    add_object(create_enemylimiter_367(6469, 546), 3);
    add_object(create_enemylimiter_367(6757, 538), 3);
    add_object(create_enemylimiter_367(6037, 1154), 3);
    add_object(create_enemylimiter_367(5253, 1154), 3);
    add_object(create_effectwarning_1637(-404, 696), 3);
    add_object(create_enemymeteorrollerflame_2545(7720, 616), 3);
    add_object(create_enemymeteorroller_2546(7727, 620), 3);
    add_object(create_enemylimiter_367(7685, 626), 3);
    add_object(create_enemylimiter_367(7821, 626), 3);
    add_object(create_enemymeteorrollerflame_2545(6832, 1056), 3);
    add_object(create_enemymeteorroller_2546(6839, 1060), 3);
    add_object(create_enemylimiter_367(7117, 1058), 3);
    add_object(create_enemylimiter_367(6437, 1090), 3);
    add_object(create_enemymeteorrollerflame_2545(9864, 824), 3);
    add_object(create_enemymeteorroller_2546(9871, 828), 3);
    add_object(create_enemymeteorrollerflame_2545(10048, 832), 3);
    add_object(create_enemymeteorroller_2546(10055, 836), 3);
    add_object(create_enemymeteorrollerflame_2545(10240, 832), 3);
    add_object(create_enemymeteorroller_2546(10247, 836), 3);
    add_object(create_enemylimiter_367(9725, 842), 3);
    add_object(create_gimmickseedspawner_2547(8217, 825), 3);
    add_object(create_gimmickseedspawner_2547(1793, 769), 3);
    add_object(create_objectcrystal_296(6173, 690), 3);
    add_object(create_objectcrystal_296(6205, 674), 3);
    add_object(create_objectcrystal_296(6237, 690), 3);
    add_object(create_objectcrystal_296(6269, 674), 3);
    add_object(create_objectcrystal_296(6301, 690), 3);
    add_object(create_objectcrystal_296(6333, 674), 3);
    add_object(create_objectcrystal_296(6365, 690), 3);
    add_object(create_objectcrystal_296(1141, 994), 3);
    add_object(create_objectcrystal_296(1173, 1026), 3);
    add_object(create_objectcrystal_296(1205, 1058), 3);
    add_object(create_objectcrystal_296(1245, 1082), 3);
    add_object(create_objectcrystal_296(1293, 1090), 3);
    add_object(create_objectcrystal_296(1341, 1074), 3);
    add_object(create_objectcrystal_296(1373, 1042), 3);
    add_object(create_objectcrystal_296(1405, 1010), 3);
    add_object(create_objectwhispmaker_768(10032, 232), 3);
    add_object(create_objectcrystal_296(9925, 290), 3);
    add_object(create_objectcrystal_296(9965, 290), 3);
    add_object(create_objectcrystal_296(10005, 290), 3);
    add_object(create_objectcrystal_296(10437, 642), 3);
    add_object(create_objectcrystal_296(10405, 666), 3);
    add_object(create_objectcrystal_296(10373, 690), 3);
    add_object(create_redspringupright_455(9728, 312), 3);
    add_object(create_jcwaterstream5_2537(9968, 976), 3);
    add_object(create_jcwaterstream1_2541(9840, 976), 3);
    add_object(create_jcwaterstream1_2541(9712, 976), 3);
    add_object(create_jcwaterstream7_2487(9992, 1136), 3);
    add_object(create_jcwaterstream7_2487(9992, 1072), 3);
    add_object(create_jcwaterstream7_2487(9992, 1008), 3);
    add_object(create_jcwaterstream1_2541(9456, 976), 3);
    add_object(create_enemylimiter_367(12429, 1154), 3);
    add_object(create_enemylimiter_367(13357, 1114), 3);
    add_object(create_enemymeteorrollerflame_2545(12576, 1136), 3);
    add_object(create_enemymeteorroller_2546(12583, 1148), 3);
    add_object(create_enemymeteorrollerflame_2545(12680, 1144), 3);
    add_object(create_enemymeteorroller_2546(12687, 1148), 3);
    add_object(create_enemymeteorrollerflame_2545(12816, 1136), 3);
    add_object(create_enemymeteorroller_2546(12823, 1140), 3);
    add_object(create_enemymeteorrollerflame_2545(12928, 1128), 3);
    add_object(create_enemymeteorroller_2546(12935, 1132), 3);
    add_object(create_enemymeteorrollerflame_2545(13040, 1120), 3);
    add_object(create_enemymeteorroller_2546(13047, 1124), 3);
    add_object(create_enemymeteorrollerflame_2545(13104, 1120), 3);
    add_object(create_enemymeteorroller_2546(13111, 1124), 3);
    add_object(create_enemymeteorrollerflame_2545(13184, 1112), 3);
    add_object(create_enemymeteorroller_2546(13191, 1116), 3);
    add_object(create_enemymeteorrollerflame_2545(12800, 856), 3);
    add_object(create_enemymeteorroller_2546(12807, 860), 3);
    add_object(create_enemymeteorrollerflame_2545(12904, 864), 3);
    add_object(create_enemymeteorroller_2546(12911, 868), 3);
    add_object(create_enemymeteorrollerflame_2545(13008, 872), 3);
    add_object(create_enemymeteorroller_2546(13015, 876), 3);
    add_object(create_objectwhispmaker_768(13328, 464), 3);
    add_object(create_enemylimiter_367(13221, 890), 3);
    add_object(create_objectwhispmaker_768(12592, 408), 3);
    add_object(create_objectwhispmaker_768(12800, 784), 3);
    add_object(create_objectwhispmaker_768(12616, 1072), 3);
    add_object(create_objectwhispmaker_768(13136, 1040), 3);
    add_object(create_enemysharktorpedo_2548(10212, 1397), 3);
    add_object(create_objectcrystal_296(12733, 1146), 3);
    add_object(create_objectcrystal_296(12781, 1146), 3);
    add_object(create_objectcrystal_296(12861, 1138), 3);
    add_object(create_objectcrystal_296(12901, 1138), 3);
    add_object(create_objectcrystal_296(12965, 1130), 3);
    add_object(create_objectcrystal_296(13013, 1130), 3);
    add_object(create_objectcrystal_296(13077, 1122), 3);
    add_object(create_objectcrystal_296(13149, 1122), 3);
    add_object(create_objectcrystal_296(12629, 1146), 3);
    add_object(create_objectcrystal_296(12677, 1146), 3);
    add_object(create_objectcrystal_296(12821, 1138), 3);
    add_object(create_objectcrystal_296(13149, 882), 3);
    add_object(create_objectcrystal_296(13101, 882), 3);
    add_object(create_objectcrystal_296(13053, 874), 3);
    add_object(create_objectcrystal_296(13005, 874), 3);
    add_object(create_objectcrystal_296(12957, 874), 3);
    add_object(create_objectcrystal_296(12925, 866), 3);
    add_object(create_objectcrystal_296(12877, 866), 3);
    add_object(create_objectcrystal_296(12829, 858), 3);
    add_object(create_objectcrystal_296(12781, 858), 3);
    add_object(create_enemylimiter_367(10029, 1394), 3);
    add_object(create_enemysharktorpedo_2548(9460, 1565), 3);
    add_object(create_enemylimiter_367(9701, 1562), 3);
    add_object(create_enemylimiter_367(9245, 1562), 3);
    add_object(create_monitorwatershield_344(10096, 1880), 3);
    add_object(create_objectcrystal_296(9565, 1666), 3);
    add_object(create_objectcrystal_296(9565, 1698), 3);
    add_object(create_objectcrystal_296(9533, 1666), 3);
    add_object(create_objectcrystal_296(9533, 1698), 3);
    add_object(create_objectcrystal_296(9501, 1666), 3);
    add_object(create_objectcrystal_296(9501, 1698), 3);
    add_object(create_objectcrystal_296(9469, 1666), 3);
    add_object(create_objectcrystal_296(9469, 1698), 3);
    add_object(create_objectcrystal_296(9437, 1666), 3);
    add_object(create_objectcrystal_296(9437, 1698), 3);
    add_object(create_enemybuoybuoy_2543(10400, 1680), 3);
    add_object(create_enemybuoybuoy_2543(10528, 1584), 3);
    add_object(create_enemybuoybuoy_2543(10544, 1768), 3);
    add_object(create_enemybuoybuoy_2543(10680, 1672), 3);
    add_object(create_monitorkeystone_579(11080, 1816), 3);
    add_object(create_monitorkeystone_579(10840, 1816), 3);
    add_object(create_monitorkeystone_579(10376, 1816), 3);
    add_object(create_objectcrystal_296(10757, 1794), 3);
    add_object(create_objectcrystal_296(10677, 1754), 3);
    add_object(create_objectcrystal_296(10861, 1458), 3);
    add_object(create_objectcrystal_296(10813, 1482), 3);
    add_object(create_objectcrystal_296(10765, 1506), 3);
    add_object(create_objectcrystal_296(10589, 1650), 3);
    add_object(create_objectcrystal_296(10533, 1698), 3);
    add_object(create_objectcrystal_296(10469, 1650), 3);
    add_object(create_objectcrystal_296(10421, 1602), 3);
    add_object(create_objectcrystal_296(10373, 1562), 3);
    add_object(create_objectcrystal_296(10397, 1770), 3);
    add_object(create_objectcrystal_296(10461, 1738), 3);
    add_object(create_objectpetal_319(9497, 1897), 3);
    add_object(create_objectpetal_319(9609, 1897), 3);
    add_object(create_objectpetal_319(9737, 1897), 3);
    add_object(create_enemybuoybuoy_2543(9608, 1816), 3);
    add_object(create_objectcrystal_296(10197, 1498), 3);
    add_object(create_objectcrystal_296(10165, 1538), 3);
    add_object(create_objectcrystal_296(10229, 1538), 3);
    add_object(create_objectcrystal_296(10197, 1578), 3);
    add_object(create_enemylimiter_367(12661, 858), 3);
    add_object(create_levelcreekplatform_2549(12840, 704), 3);
    add_object(create_levelcreekplatform_2549(12992, 600), 3);
    add_object(create_enemylimiter_367(11277, 1154), 3);
    add_object(create_objectcrystal_296(11253, 1250), 3);
    add_object(create_objectcrystal_296(11285, 1274), 3);
    add_object(create_objectcrystal_296(11309, 1306), 3);
    add_object(create_monitorrings_424(11408, 1488), 3);
    add_object(create_objectwhispmaker_768(11480, 1072), 3);
    add_object(create_enemybuoybuoy_2543(11216, 1432), 3);
    add_object(create_objectfuel_545(7644, 564), 3);
    add_object(create_jcslidingplatform_2539(10488, 856), 3);
    add_object(create_enemylimiter_367(10397, 1402), 3);
    add_object(create_enemysharktorpedo_2548(10492, 1261), 3);
    add_object(create_enemylimiter_367(10309, 1258), 3);
    add_object(create_enemylimiter_367(10677, 1266), 3);
    add_object(create_objectcrystal_296(10869, 1162), 3);
    add_object(create_objectcrystal_296(10917, 1162), 3);
    add_object(create_objectcrystal_296(10965, 1162), 3);
    add_object(create_objectcrystal_296(11013, 1162), 3);
    add_object(create_objectcodec_371(10074, 237), 3);
    add_object(create_gimmickbridge12logs_370(11712, 1120), 3);
    add_object(create_gimmickbridge12logs_370(12224, 1120), 3);
    add_object(create_gimmickbridge12logs_370(11968, 1120), 3);
    add_object(create_gimmickbridgelog_2464(11568, -40), 3);
    add_object(create_objectcrystal_296(13125, 882), 3);
    add_object(create_objectcrystal_296(13077, 882), 3);
    add_object(create_objectcrystal_296(13029, 874), 3);
    add_object(create_objectcrystal_296(12981, 874), 3);
    add_object(create_objectcrystal_296(12853, 866), 3);
    add_object(create_objectcrystal_296(12901, 866), 3);
    add_object(create_objectcrystal_296(12805, 858), 3);
    add_object(create_objectcrystal_296(12757, 858), 3);
    add_object(create_objectcrystal_296(12733, 850), 3);
    add_object(create_objectcrystal_296(12709, 850), 3);
    add_object(create_objectcrystal_296(12685, 850), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_jcbridgesegment_2550(11696, 1152), 4);
    add_background_object(create_jcbridgesegment_2550(11904, 1152), 4);
    add_background_object(create_jcbridgesegment_2550(11952, 1152), 4);
    add_background_object(create_jcbridgesegment_2550(12160, 1152), 4);
    add_background_object(create_jcbridgesegment_2550(12208, 1152), 4);
    add_background_object(create_jcbridgesegment_2550(12416, 1152), 4);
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
    add_object(create_playerskinmillatail_398(-91, 273), 5);
    add_object(create_playerskincarolbike_399(-104, 264), 5);
    add_object(create_playerskinmilla_463(-91, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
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
    add_object(create_hazardspikesup_2551(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(11944, 1247), 5);
    add_object(create_cameralimitbossleft_438(11768, 1048), 5);
    add_object(create_cameralimitbossright_439(12247, 1056), 5);
    add_object(create_cameralimitbosstop_440(11960, 880), 5);
    add_object(create_cameratriggerboss_441(11552, 944), 5);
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
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_bubblepatch_823(-528, 303), 5);
    add_object(create_mediumbubble_786(-518, 314), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiair_776(-16, 96), 6);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guiweaponslot_472(160, -40), 6);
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
    add_object(create_guiweaponslot_472(144, -40), 6);
    add_object(create_guiweaponslot_472(128, -40), 6);
    add_object(create_guiweaponslot_472(112, -40), 6);
    add_object(create_guiweaponslot_472(96, -40), 6);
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
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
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
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_gimmik_bridge12_rightside_running = false;
    loop_gimmik_bridge12_rightside_index = 0;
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
    loop_gimmik_bridge12_leftside_running = false;
    loop_gimmik_bridge12_leftside_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_39, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_39, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_39, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_39, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_39, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_39, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_39, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_39, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_39, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_39, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_39, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_39, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_39, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_39, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_39, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_39, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_39, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_39, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_39, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_39, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_39, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_39, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_39, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_39, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_39, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_39, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_39, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_39, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_39, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_39, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_39, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_39, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_39, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_39, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_39, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_39, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_39, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_39, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_39, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_39, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_39, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_39, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_39, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_39, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_39, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_39, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_39, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_39, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_39, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_39, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_39, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_39, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_39, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_39, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1446_39 = loop_count;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1489_16 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    not_always_1520_16 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_1517_16 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1705_16 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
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
    not_always_1447_39 = loop_count;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1703_16 = loop_count;
    not_always_1513_16 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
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
    not_always_1512_16 = loop_count;
    not_always_130_0 = loop_count;
    not_always_1522_16 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1518_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1704_16 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    not_always_180_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_1834_39 = false;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1 = false;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1523_16 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_level_specific_methods_bosses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1448_39 = loop_count;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1509_16 = loop_count;
    not_always_1521_16 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    not_always_1519_16 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_103_0 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    not_always_1516_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_1657_39 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_1510_16 = loop_count;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_1663_39 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1511_16 = loop_count;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_1538_39 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_66_0 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_1514_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    not_always_1702_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_1445_39 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_9917()
{
    // event 1762_40
    {
        if (!(group_main_engine_1)) goto event_1762_40_end;
        bosshovercopturbine2_2456_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2456_instances.has_selection()) goto event_1762_40_end;
        FrameObject * single_instance_1762_40_0; single_instance_1762_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercopturbine2_2456_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1762_40_0 == NULL)
                    single_instance_1762_40_0 = new_obj;
            }
        }
        if (single_instance_1762_40_0 == NULL) {
            single_instance_1762_40_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1762_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1762_40_0))->get_movement()->set_speed(50+randrange_event(30));
        for (ObjectIterator it(bosshovercopturbine2_2456_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1762_40_end: ;
}
void Frames::event_func_9918()
{
    // event 1766_40
    {
        if (!(group_main_engine_1)) goto event_1766_40_end;
        bosshovercopturbine1_2458_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2458_instances.has_selection()) goto event_1766_40_end;
        FrameObject * single_instance_1766_40_0; single_instance_1766_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercopturbine1_2458_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1766_40_0 == NULL)
                    single_instance_1766_40_0 = new_obj;
            }
        }
        if (single_instance_1766_40_0 == NULL) {
            single_instance_1766_40_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1766_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1766_40_0))->get_movement()->set_speed(50+randrange_event(30));
        for (ObjectIterator it(bosshovercopturbine1_2458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1766_40_end: ;
}
void Frames::loop_spawndebris_40()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_9693();
    event_func_9694();
    event_func_9696();
    event_func_9695();
    event_func_9697();
    event_func_9917();
    event_func_9918();
}
void Frames::event_func_9919()
{
    // event 1657_40
    {
        if (!(group_main_engine_1)) goto event_1657_40_end;
        enemybubblorbiter_2568_instances.clear_selection();
        for (ObjectIterator it(enemybubblorbiter_2568_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (15))) { it.deselect(); continue; }
        }
        if (!enemybubblorbiter_2568_instances.has_selection()) goto event_1657_40_end;
        FrameObject * single_instance_1657_40_0; single_instance_1657_40_0 = pick_random(enemybubblorbiter_2568_instances);
        if (single_instance_1657_40_0 == NULL) goto event_1657_40_end;
        FrameObject * single_instance_1657_40_1; single_instance_1657_40_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_badnikgolemshot_1321(((Active*)single_instance_1657_40_0)->x + 0, ((Active*)single_instance_1657_40_0)->y + 0), ((Active*)single_instance_1657_40_0)->layer);
            if (single_instance_1657_40_1 == NULL)
                single_instance_1657_40_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1657_40_1))->alterables->values.set(8, ((Active*)single_instance_1657_40_0)->get_fixed());
        ((Active*)((Active*)single_instance_1657_40_1))->alterables->values.set(4, ((Active*)single_instance_1657_40_0)->alterables->values.get(6));
        ((Active*)((Active*)single_instance_1657_40_0))->alterables->values.add(6, 1);
        ((Active*)((Active*)single_instance_1657_40_1))->alterables->values.set(6, 360-((Active*)single_instance_1657_40_1)->alterables->values.get(4)*24);
    }
    event_1657_40_end: ;
}
void Frames::loop_bbls_40()
{
    event_func_9919();
}
void Frames::event_func_9920()
{
    // event 1499_40
    {
        if (!(group_main_engine_1)) goto event_1499_40_end;
        leveljccollapsingplatform_2569_instances.clear_selection();
        for (ObjectIterator it(leveljccollapsingplatform_2569_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!leveljccollapsingplatform_2569_instances.has_selection()) goto event_1499_40_end;
        FrameObject * single_instance_1499_40_0; single_instance_1499_40_0 = pick_random(leveljccollapsingplatform_2569_instances);
        if (single_instance_1499_40_0 == NULL) goto event_1499_40_end;
        FrameObject * single_instance_1499_40_1; single_instance_1499_40_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_leveljccollapsingplatformpiece_2552(((Active*)single_instance_1499_40_0)->x + 0, ((Active*)single_instance_1499_40_0)->y + 0), ((Active*)single_instance_1499_40_0)->layer);
            if (single_instance_1499_40_1 == NULL)
                single_instance_1499_40_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1499_40_1))->force_frame(((Active*)single_instance_1499_40_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1499_40_0))->alterables->values.add(0, 1);
        ((Active*)((Active*)single_instance_1499_40_1))->alterables->values.set(0, ((Active*)single_instance_1499_40_1)->get_y());
        ((Active*)((Active*)single_instance_1499_40_1))->alterables->values.set(2, ((Active*)single_instance_1499_40_0)->alterables->values.get(0)*6);
    }
    event_1499_40_end: ;
}
void Frames::loop_collapse_40()
{
    event_func_9920();
}
void Frames::loop_wrapper_sound_hurt1_40(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_40(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_40(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_40(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_40(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_40(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_40(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_40(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_40(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_40(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_40(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_40(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_40(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_40(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
