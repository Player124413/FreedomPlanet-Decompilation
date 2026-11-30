#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12023()
{
    // event 1480_50
    {
        if (!(group_main_engine_1)) goto event_1480_50_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (15))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto event_1480_50_end;
        FrameObject * single_instance_1480_50_0; single_instance_1480_50_0 = pick_random(enemystinger_3016_instances);
        if (single_instance_1480_50_0 == NULL) goto event_1480_50_end;
        media.play_id(SOUND_ENEMY_DIVE_10, -1, 1);
        ((Active*)((Active*)single_instance_1480_50_0))->alterables->values.add(7, 1);
    }
    event_1480_50_end: ;
}
void Frames::event_func_12024()
{
    // event 1481_50
    {
        if (!(group_main_engine_1)) goto event_1481_50_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (15))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto event_1481_50_end;
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1481_50_end: ;
}
void Frames::event_func_12025()
{
    // event 1482_50
    {
        if (!(group_main_engine_1)) goto event_1482_50_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto event_1482_50_end;
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+5);
        }
    }
    event_1482_50_end: ;
}
void Frames::event_func_12026()
{
    // event 1483_50
    {
        if (!(group_main_engine_1)) goto event_1483_50_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (15))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto event_1483_50_end;
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+5);
        }
    }
    event_1483_50_end: ;
}
void Frames::event_func_12027()
{
    // event 1484_50
    {
        if (!(group_main_engine_1)) goto event_1484_50_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto event_1484_50_end;
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1484_50_end: ;
}
void Frames::event_func_12028()
{
    // event 1485_50
    {
        if (!(group_main_engine_1)) goto event_1485_50_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(enemystinger_3016_instances, default_active_instance))->alterables->values.get(6)+150))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto event_1485_50_end;
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1485_50_end: ;
}
void Frames::event_func_12029()
{
    // event 1486_50
    {
        if (!(group_main_engine_1)) goto event_1486_50_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto event_1486_50_end;
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1486_50_end: ;
}
void Frames::event_func_12030()
{
    // event 1487_50
    {
        if (!(group_main_engine_1)) goto event_1487_50_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (10))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto event_1487_50_end;
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1487_50_end: ;
}
void Frames::event_func_12031()
{
    // event 1488_50
    {
        if (!(group_main_engine_1)) goto event_1488_50_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (10))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto event_1488_50_end;
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-3);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1488_50_end: ;
}
void Frames::event_func_12032()
{
    // event 1489_50
    {
        if (!(group_main_engine_1)) goto event_1489_50_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(enemystinger_3016_instances, default_active_instance))->alterables->values.get(6)))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto event_1489_50_end;
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1489_50_end: ;
}
void Frames::event_func_12033()
{
    // event 1490_50
    {
        if (!(group_main_engine_1)) goto event_1490_50_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto event_1490_50_end;
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 5);
        }
    }
    event_1490_50_end: ;
}
void Frames::event_func_12034()
{
    // event 1491_50
    {
        if (!(group_main_engine_1)) goto event_1491_50_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto event_1491_50_end;
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1491_50_end: ;
}
void Frames::event_func_12035()
{
    // event 1492_50
    bool or_result_1492_50 = false;
    bool or_temp_result_1492_50_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1492_50_0_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto or_event_1492_50_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemystinger_3016_instances, qualifier_7)) goto or_event_1492_50_0_end;
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto or_event_1492_50_0_end;
        or_result_1492_50 = true;
        or_temp_result_1492_50_0 = true;
    }
    or_event_1492_50_0_end: ;
    enemystinger_3016_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1492_50_0) {
        qualifier_7.save_selection();
        enemystinger_3016_instances.save_selection();
    }
    // event 1492_50
    bool or_temp_result_1492_50_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1492_50_1_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystinger_3016_instances.has_selection()) goto or_event_1492_50_1_end;
        or_result_1492_50 = true;
        or_temp_result_1492_50_1 = true;
        or_event_1492_50_1_end: ;
        if (or_temp_result_1492_50_1) {
            enemystinger_3016_instances.save_selection();
        }
        if (!or_result_1492_50) goto or_final_or_event_1492_50_1_end;
        enemystinger_3016_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1492_50_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1492_50_0 || or_temp_result_1492_50_1) {
            enemystinger_3016_instances.restore_selection();
        }
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1492_50_0; single_instance_1492_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystinger_3016_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1492_50_0 == NULL)
                    single_instance_1492_50_0 = new_obj;
            }
        }
        if (single_instance_1492_50_0 == NULL) {
            single_instance_1492_50_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1492_50_0->destroy();
        }
        FrameObject * single_instance_1492_50_1; single_instance_1492_50_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystinger_3016_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1492_50_1 == NULL)
                    single_instance_1492_50_1 = new_obj;
            }
        }
        if (single_instance_1492_50_1 == NULL) {
            single_instance_1492_50_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1492_50_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1492_50_1_end: ;
}
void Frames::event_func_12036()
{
    // event 1494_50
    {
        if (!(group_main_engine_1)) goto event_1494_50_end;
        enemystingernest_3086_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3)-get_min(((Active*)*it)->alterables->values.get(5)*0.5, 5)+randrange_event(get_min(((Active*)*it)->alterables->values.get(5), 5)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4)-get_min(((Active*)*it)->alterables->values.get(5)*0.5, 5)+randrange_event(get_min(((Active*)*it)->alterables->values.get(5), 5)));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.5, 0));
        }
    }
    event_1494_50_end: ;
}
void Frames::event_func_12037()
{
    // event 1495_50
    {
        if (!(group_main_engine_1)) goto event_1495_50_end;
        enemystingernest_3086_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystingernest_3086_instances.has_selection()) goto event_1495_50_end;
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_abs(((Active*)*it)->alterables->values.get(23))+get_abs(((Active*)*it)->alterables->values.get(24)));
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1495_50_end: ;
}
void Frames::event_func_12038()
{
    // event 1496_50
    {
        if (!(group_main_engine_1)) goto event_1496_50_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1496_50_end;
        enemystingernest_3086_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!enemystingernest_3086_instances.has_selection()) goto event_1496_50_end;
        FrameObject * single_instance_1496_50_0; single_instance_1496_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystingernest_3086_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemystinger_3016(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1496_50_0 == NULL)
                    single_instance_1496_50_0 = new_obj;
            }
        }
        if (single_instance_1496_50_0 == NULL) {
            single_instance_1496_50_0 = add_object(create_enemystinger_3016(0, 0), 0);
            single_instance_1496_50_0->destroy();
        }
        ((Active*)((Active*)single_instance_1496_50_0))->alterables->values.set(3, 1);
        ((Active*)((Active*)single_instance_1496_50_0))->alterables->values.set(4, (randrange_event(2)*2-1)*4);
        ((Active*)((Active*)single_instance_1496_50_0))->set_x(((Active*)single_instance_1496_50_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1496_50_0))->set_y(((Active*)single_instance_1496_50_0)->get_y()-30+randrange_event(61));
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
        ((Active*)((Active*)single_instance_1496_50_0))->alterables->values.set(5, ((Active*)single_instance_1496_50_0)->get_x());
        ((Active*)((Active*)single_instance_1496_50_0))->alterables->values.set(6, ((Active*)single_instance_1496_50_0)->get_y());
        media.play_id(SOUND_SWARM_325, -1, 1);
    }
    event_1496_50_end: ;
}
void Frames::event_func_12039()
{
    // event 1497_50
    {
        if (!(group_main_engine_1)) goto event_1497_50_end;
        enemystingernest_3086_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemystingernest_3086_instances.has_selection()) goto event_1497_50_end;
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1497_50_end: ;
}
void Frames::event_func_12040()
{
    // event 1498_50
    {
        if (!(group_main_engine_1)) goto event_1498_50_end;
        enemystingernest_3086_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemystingernest_3086_instances.has_selection()) goto event_1498_50_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1498_50_end;
        FrameObject * single_instance_1498_50_0; single_instance_1498_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystingernest_3086_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1498_50_0 == NULL)
                    single_instance_1498_50_0 = new_obj;
            }
        }
        if (single_instance_1498_50_0 == NULL) {
            single_instance_1498_50_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1498_50_0->destroy();
        }
        ((Active*)((Active*)single_instance_1498_50_0))->set_x(((Active*)single_instance_1498_50_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1498_50_0))->set_y(((Active*)single_instance_1498_50_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        {
            if (loops == NULL) goto dynamic_1498_50_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1498_50_1_end;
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
        dynamic_1498_50_1_end: ;
        // {}
        // {(3086, 2): 'enemystingernest_3086_instances'}
    }
    event_1498_50_end: ;
}
void Frames::event_func_12041()
{
    // event 1499_50
    {
        if (!(group_main_engine_1)) goto event_1499_50_end;
        enemystingernest_3086_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemystingernest_3086_instances.has_selection()) goto event_1499_50_end;
        FrameObject * single_instance_1499_50_0; single_instance_1499_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystingernest_3086_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1499_50_0 == NULL)
                    single_instance_1499_50_0 = new_obj;
            }
        }
        if (single_instance_1499_50_0 == NULL) {
            single_instance_1499_50_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1499_50_0->destroy();
        }
        FrameObject * single_instance_1499_50_1; single_instance_1499_50_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemystingernest_3086_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1499_50_1 == NULL)
                    single_instance_1499_50_1 = new_obj;
            }
        }
        if (single_instance_1499_50_1 == NULL) {
            single_instance_1499_50_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1499_50_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_50();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3086, 2): 'enemystingernest_3086_instances'}
    }
    event_1499_50_end: ;
}
void Frames::event_func_12042()
{
    // event 1501_50
    {
        if (!(group_main_engine_1)) goto event_1501_50_end;
        enemystingernest_3086_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemystingernest_3086_instances.has_selection()) goto event_1501_50_end;
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1501_50_end: ;
}
void Frames::event_func_12043()
{
    // event 1503_50
    {
        if (!(group_main_engine_1)) goto event_1503_50_end;
        enemysunflora_3085_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemysunflora_3085_instances.has_selection()) goto event_1503_50_end;
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1503_50_end: ;
}
void Frames::event_func_12044()
{
    // event 1504_50
    {
        if (!(group_main_engine_1)) goto event_1504_50_end;
        enemysunflora_3085_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemysunflora_3085_instances.has_selection()) goto event_1504_50_end;
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1504_50_end: ;
}
void Frames::event_func_12045()
{
    // event 1505_50
    {
        if (!(group_main_engine_1)) goto event_1505_50_end;
        enemysunflora_3085_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemysunflora_3085_instances.has_selection()) goto event_1505_50_end;
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1505_50_end: ;
}
void Frames::event_func_12046()
{
    // event 1506_50
    {
        if (!(group_main_engine_1)) goto event_1506_50_end;
        enemysunflora_3085_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysunflora_3085_instances.has_selection()) goto event_1506_50_end;
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1506_50_end: ;
}
void Frames::event_func_12047()
{
    // event 1507_50
    {
        if (!(group_main_engine_1)) goto event_1507_50_end;
        enemysunflora_3085_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysunflora_3085_instances.has_selection()) goto event_1507_50_end;
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1507_50_end: ;
}
void Frames::event_func_12048()
{
    // event 1508_50
    {
        if (!(group_main_engine_1)) goto event_1508_50_end;
        enemysunflora_3085_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemysunflora_3085_instances.has_selection()) goto event_1508_50_end;
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.1, 1));
            ((Active*)*it)->force_frame(3+((Active*)*it)->alterables->values.get(5)*3);
        }
    }
    event_1508_50_end: ;
}
void Frames::event_func_12049()
{
    // event 1509_50
    {
        if (!(group_main_engine_1)) goto event_1509_50_end;
        enemysunflora_3085_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemysunflora_3085_instances.has_selection()) goto event_1509_50_end;
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.1, -1));
            ((Active*)*it)->force_frame(3+((Active*)*it)->alterables->values.get(5)*3);
        }
    }
    event_1509_50_end: ;
}
void Frames::event_func_12050()
{
    // event 1510_50
    {
        if (!(group_main_engine_1)) goto event_1510_50_end;
        enemysunflora_3085_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysunflora_3085_instances.has_selection()) goto event_1510_50_end;
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1510_50_end: ;
}
void Frames::event_func_12051()
{
    // event 1511_50
    {
        if (!(group_main_engine_1)) goto event_1511_50_end;
        enemysunflora_3085_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysunflora_3085_instances.has_selection()) goto event_1511_50_end;
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_frame(0);
        }
        media.play_id(SOUND_GEYSER_2_44, -1, 1);
    }
    event_1511_50_end: ;
}
void Frames::event_func_12052()
{
    // event 1512_50
    {
        if (!(group_main_engine_1)) goto event_1512_50_end;
        enemysunflora_3085_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysunflora_3085_instances.has_selection()) goto event_1512_50_end;
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_frame(6);
        }
        media.play_id(SOUND_GEYSER_2_44, -1, 1);
    }
    event_1512_50_end: ;
}
void Frames::event_func_12053()
{
    // event 1513_50
    {
        if (!(group_main_engine_1)) goto event_1513_50_end;
        enemysunflora_3085_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (60))) { it.deselect(); continue; }
        }
        if (!enemysunflora_3085_instances.has_selection()) goto event_1513_50_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1513_50_end;
        {
            SavedSelection extra_enemysunflora_3085_instances(enemysunflora_3085_instances);
            for (SavedIterator it(extra_enemysunflora_3085_instances); !it.end(); ++it) {
                foreach_instance_sf = ((Active*)*it);
                foreach_sf_50();
            }
        }
    }
    event_1513_50_end: ;
}
void Frames::event_func_12054()
{
    // event 1515_50
    {
        if (!(group_main_engine_1)) goto event_1515_50_end;
        enemysleepgas_3014_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_3014_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(3, cos_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(4, sin_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(1)*-1);
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->blend_color.set_alpha_coefficient(96+get_max(0, ((Active*)*it)->alterables->values.get(0)*3-90));
            ((Active*)*it)->alterables->values.sub(1, 0.04);
        }
    }
    event_1515_50_end: ;
}
void Frames::event_func_12055()
{
    // event 1516_50
    {
        if (!(group_main_engine_1)) goto event_1516_50_end;
        enemysleepgas_3014_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_3014_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (20+((Active*)get_single(enemysleepgas_3014_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!enemysleepgas_3014_instances.has_selection()) goto event_1516_50_end;
        FrameObject * single_instance_1516_50_0; single_instance_1516_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysleepgas_3014_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1516_50_0 == NULL)
                    single_instance_1516_50_0 = new_obj;
            }
        }
        if (single_instance_1516_50_0 == NULL) {
            single_instance_1516_50_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1516_50_0->destroy();
        }
    }
    event_1516_50_end: ;
}
void Frames::event_func_12056()
{
    // event 1517_50
    {
        if (!(group_main_engine_1)) goto event_1517_50_end;
        enemysleepgas_3014_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_3014_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (40+((Active*)get_single(enemysleepgas_3014_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!enemysleepgas_3014_instances.has_selection()) goto event_1517_50_end;
        FrameObject * single_instance_1517_50_0; single_instance_1517_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysleepgas_3014_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1517_50_0 == NULL)
                    single_instance_1517_50_0 = new_obj;
            }
        }
        if (single_instance_1517_50_0 == NULL) {
            single_instance_1517_50_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1517_50_0->destroy();
        }
    }
    event_1517_50_end: ;
}
void Frames::event_func_12057()
{
    // event 1518_50
    {
        if (!(group_main_engine_1)) goto event_1518_50_end;
        enemysleepgas_3014_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_3014_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (60+((Active*)get_single(enemysleepgas_3014_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!enemysleepgas_3014_instances.has_selection()) goto event_1518_50_end;
        FrameObject * single_instance_1518_50_0; single_instance_1518_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysleepgas_3014_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1518_50_0 == NULL)
                    single_instance_1518_50_0 = new_obj;
            }
        }
        if (single_instance_1518_50_0 == NULL) {
            single_instance_1518_50_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1518_50_0->destroy();
        }
    }
    event_1518_50_end: ;
}
void Frames::event_func_12058()
{
    // event 1519_50
    {
        if (!(group_main_engine_1)) goto event_1519_50_end;
        enemysleepgas_3014_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_3014_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (80))) { it.deselect(); continue; }
        }
        if (!enemysleepgas_3014_instances.has_selection()) goto event_1519_50_end;
        for (ObjectIterator it(enemysleepgas_3014_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1519_50_end: ;
}
void Frames::event_func_12059()
{
    // event 1521_50
    {
        if (!(group_main_engine_1)) goto event_1521_50_end;
        enemysunflora_3085_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (80))) { it.deselect(); continue; }
        }
        if (!enemysunflora_3085_instances.has_selection()) goto event_1521_50_end;
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.toggle(1);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1521_50_end: ;
}
void Frames::event_func_12060()
{
    // event 1522_50
    {
        if (!(group_main_engine_1)) goto event_1522_50_end;
        enemysunflora_3085_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!enemysunflora_3085_instances.has_selection()) goto event_1522_50_end;
        FrameObject * single_instance_1522_50_0; single_instance_1522_50_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysunflora_3085_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1522_50_0 == NULL)
                    single_instance_1522_50_0 = new_obj;
            }
        }
        if (single_instance_1522_50_0 == NULL) {
            single_instance_1522_50_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1522_50_0->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction((((Active*)*it)->alterables->values.get(5)+1)*8+16);
        }
        effectsconfetti_3015_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(enemysunflora_3085_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_3015(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_3015_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_3015(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_3015_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_3015(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_3015_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_3015(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_3015_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_3015(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_3015_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_3015(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_3015_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_3015(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_3015_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsconfetti_3015(parent->x + 0, parent->y + 0), parent->layer);
                effectsconfetti_3015_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(randrange_event(12));
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->get_movement()->set_speed(20+randrange_event(20));
        }
    }
    event_1522_50_end: ;
}
void Frames::event_func_12061()
{
    // event 1523_50
    {
        if (!(group_main_engine_1)) goto event_1523_50_end;
        enemysunflora_3085_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (250))) { it.deselect(); continue; }
        }
        if (!enemysunflora_3085_instances.has_selection()) goto event_1523_50_end;
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(get_min((((Active*)*it)->alterables->values.get(4)-250)*0.02, 1));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1523_50_end: ;
}
void Frames::event_func_12062()
{
    // event 1524_50
    {
        if (!(group_main_engine_1)) goto event_1524_50_end;
        enemysunflora_3085_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (300))) { it.deselect(); continue; }
        }
        if (!enemysunflora_3085_instances.has_selection()) goto event_1524_50_end;
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 12);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1524_50_end: ;
}
void Frames::event_func_12063()
{
    // event 1534_50
    {
        if (!(group_main_engine_1)) goto event_1534_50_end;
        if (!((global_values->get(4)) < (2))) goto event_1534_50_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (9200))) goto event_1534_50_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (9400))) goto event_1534_50_end;
        global_values->set(4, 2);
        global_values->set(5, 9264);
        global_values->set(6, 474);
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
    event_1534_50_end: ;
}
void Frames::event_func_12064()
{
    // event 1536_50
    {
        if (!(group_main_engine_1)) goto event_1536_50_end;
        effectsconfetti_3015_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)*it)->alterables->values.get(0))*45, 0);
            ((Active*)*it)->alterables->values.add(0, 4);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+get_max((((Active*)*it)->alterables->values.get(1)-20)/MathHelper()/10, 1));
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1536_50_end: ;
}
void Frames::event_func_12065()
{
    // event 1537_50
    {
        if (!(group_main_engine_1)) goto event_1537_50_end;
        effectsconfetti_3015_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (360))) { it.deselect(); continue; }
        }
        if (!effectsconfetti_3015_instances.has_selection()) goto event_1537_50_end;
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 360);
        }
    }
    event_1537_50_end: ;
}
void Frames::event_func_12066()
{
    // event 1538_50
    {
        if (!(group_main_engine_1)) goto event_1538_50_end;
        effectsconfetti_3015_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (height+20))) { it.deselect(); continue; }
        }
        if (!effectsconfetti_3015_instances.has_selection()) goto event_1538_50_end;
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1538_50_end: ;
}
void Frames::event_func_12067()
{
    // event 1745_50
    {
        if (!(group_pause_1)) goto event_1745_50_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1745_50_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1745_50_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1745_50_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1745_50_end;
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        enemysleepgas_3014_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_3014_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcyclonetop_3088_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_3088_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objecttimegatepiece_3091_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsconfetti_3015_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
    }
    event_1745_50_end: ;
}
void Frames::event_func_12068()
{
    // event 1746_50
    bool or_result_1746_50 = false;
    bool or_temp_result_1746_50_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1746_50_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1746_50_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1746_50_0_end;
        or_result_1746_50 = true;
        or_temp_result_1746_50_0 = true;
    }
    or_event_1746_50_0_end: ;
    // event 1746_50
    bool or_temp_result_1746_50_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1746_50_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1746_50_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1746_50_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1746_50_1_end;
        or_result_1746_50 = true;
        or_temp_result_1746_50_1 = true;
        or_event_1746_50_1_end: ;
        if (!or_result_1746_50) goto or_final_or_event_1746_50_1_end;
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
        enemysleepgas_3014_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_3014_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcyclonetop_3088_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_3088_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objecttimegatepiece_3091_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsconfetti_3015_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1746_50_1_end: ;
}
void Frames::handle_frame_51_events()
{
    test_collisions_50();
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
    event_func_11983();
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
    event_func_11984();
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
    event_func_11985();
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
    event_func_4588();
    event_func_4589();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_11986();
    event_func_11987();
    event_func_11988();
    event_func_11989();
    event_func_11990();
    event_func_11991();
    event_func_11992();
    event_func_11993();
    event_func_11994();
    event_func_11995();
    event_func_11996();
    event_func_3116();
    event_func_3117();
    event_func_3118();
    event_func_3119();
    event_func_3120();
    event_func_3121();
    event_func_3122();
    event_func_11997();
    event_func_11998();
    event_func_11999();
    event_func_12000();
    event_func_12001();
    event_func_12002();
    event_func_12003();
    event_func_12004();
    event_func_12005();
    event_func_12006();
    event_func_12007();
    event_func_12008();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_12009();
    event_func_12010();
    event_func_12011();
    event_func_12012();
    event_func_12013();
    event_func_12014();
    event_func_12015();
    event_func_12016();
    event_func_12017();
    event_func_12018();
    event_func_12019();
    event_func_12020();
    event_func_12021();
    event_func_12022();
    event_func_12023();
    event_func_12024();
    event_func_12025();
    event_func_12026();
    event_func_12027();
    event_func_12028();
    event_func_12029();
    event_func_12030();
    event_func_12031();
    event_func_12032();
    event_func_12033();
    event_func_12034();
    event_func_12035();
    event_func_12036();
    event_func_12037();
    event_func_12038();
    event_func_12039();
    event_func_12040();
    event_func_12041();
    event_func_12042();
    event_func_12043();
    event_func_12044();
    event_func_12045();
    event_func_12046();
    event_func_12047();
    event_func_12048();
    event_func_12049();
    event_func_12050();
    event_func_12051();
    event_func_12052();
    event_func_12053();
    event_func_12054();
    event_func_12055();
    event_func_12056();
    event_func_12057();
    event_func_12058();
    event_func_12059();
    event_func_12060();
    event_func_12061();
    event_func_12062();
    event_func_3945();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_4004();
    event_func_2620();
    event_func_12063();
    if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) goto group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1_end: ;
    event_func_12064();
    event_func_12065();
    event_func_12066();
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
    event_func_4094();
    event_func_4095();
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
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_12067();
    event_func_12068();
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
void Frames::handle_frame_51_pre_events()
{
    event_func_2781();
}
void Frames::event_func_12069()
{
    // event 2_50
    {
        global_values->set(1, 0);
    }
    event_2_50_end: ;
}
void Frames::event_func_12070()
{
    // event 4_50
    {
        if (!(group_main_engine_1)) goto event_4_50_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 81);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 32);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_4_50_end: ;
}
void Frames::event_func_12071()
{
    // event 21_50
    {
        if (!(group_main_engine_1)) goto event_21_50_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.93);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.91);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(6, -0.1);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(3, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(4, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(3, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(4, 0.92);
    }
    event_21_50_end: ;
}
void Frames::event_func_12072()
{
    // event 1416_50
    {
        if (!(group_main_engine_1)) goto event_1416_50_end;
        objectcyclonetop_3088_instances.clear_selection();
        for (ObjectIterator it(objectcyclonetop_3088_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
    }
    event_1416_50_end: ;
}
void Frames::event_func_12073()
{
    // event 1442_50
    {
        if (!(group_main_engine_1)) goto event_1442_50_end;
        objecttimegate_3090_instances.clear_selection();
        spread_value(objecttimegate_3090_instances, 0, 0);
        objecttimegatepiece_3091_instances.clear_selection();
        spread_value(objecttimegatepiece_3091_instances, 0, 0);
        for (ObjectIterator it(objecttimegatepiece_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)%MathHelper()%10);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(0)*36);
        }
        spread_value(objecttimegatepiece_3091_instances, 1, 0);
        for (ObjectIterator it(objecttimegatepiece_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_floor(((Active*)*it)->alterables->values.get(1)/MathHelper()/10));
        }
    }
    event_1442_50_end: ;
}
void Frames::event_func_12074()
{
    // event 1453_50
    {
        if (!(group_main_engine_1)) goto event_1453_50_end;
        objectpinwheel_3081_instances.clear_selection();
        spread_value(objectpinwheel_3081_instances, 0, 0);
        for (ObjectIterator it(objectpinwheel_3081_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*30)%MathHelper()%360);
            ((Active*)*it)->move_back();
        }
    }
    event_1453_50_end: ;
}
void Frames::event_func_12075()
{
    // event 1463_50
    {
        if (!(group_main_engine_1)) goto event_1463_50_end;
        enemystinger_3016_instances.clear_selection();
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(randrange_event(6));
            ((Active*)*it)->restore_frame();
        }
        spread_value(enemystinger_3016_instances, 8, 0);
        for (ObjectIterator it(enemystinger_3016_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, (((Active*)*it)->alterables->values.get(8)*10)%MathHelper()%50);
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
    }
    event_1463_50_end: ;
}
void Frames::event_func_12076()
{
    // event 1493_50
    {
        if (!(group_main_engine_1)) goto event_1493_50_end;
        enemystingernest_3086_instances.clear_selection();
        for (ObjectIterator it(enemystingernest_3086_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
    }
    event_1493_50_end: ;
}
void Frames::event_func_12077()
{
    // event 1502_50
    {
        if (!(group_main_engine_1)) goto event_1502_50_end;
        enemysunflora_3085_instances.clear_selection();
        for (ObjectIterator it(enemysunflora_3085_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1502_50_end: ;
}
void Frames::event_func_12078()
{
    // event 1692_50
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1692_50_end;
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
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(8);
        }
    }
    event_1692_50_end: ;
}
void Frames::on_frame_51_start_events()
{
    event_func_4117();
    event_func_12069();
    event_func_4271();
    event_func_12070();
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
    event_func_12071();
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
    event_func_12072();
    event_func_9905();
    event_func_3410();
    event_func_12073();
    event_func_12074();
    event_func_12075();
    event_func_12076();
    event_func_12077();
    event_func_2817();
    event_func_2818();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_12078();
    event_func_4136();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_51_init()
{
    index = 50;
    width = 13840;
    height = 1864;
    virtual_width = 13840;
    virtual_height = 1864;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_51_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickbridgelog_429_instances, &active_3087_instances, &levellagoonplatform1_3092_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &gimmickbridgelog_429_instances, &levellagoonplatform1_3092_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemystinger_3016_instances, &enemysunflora_3085_instances, &enemystingernest_3086_instances, NULL};
    qualifier_20.set(3, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece3_485_instances, &levelparallaxpiece4_486_instances, &levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, NULL};
    qualifier_0.set(7, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &pllayer11_3082_instances, &pllayer01_3083_instances, &pllayer02_3084_instances, &pllayer12_3089_instances, NULL};
    qualifier_7.set(30, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &objecttimegatepiece_3091_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &pllayer01_3083_instances, &pllayer02_3084_instances, NULL};
    qualifier_10.set(5, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &pllayer11_3082_instances, &pllayer12_3089_instances, NULL};
    qualifier_11.set(5, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levellagoonplatform1_3092_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levellagoonplatform1_3092_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3009(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3010(0, 120), 0);
    add_background_object(create_levelparallaxpiece2_3011(0, 40), 0);
    add_background_object(create_levelparallaxpiece4_876(0, 1032), 0);
    add_background_object(create_levelparallaxpiece3_874(0, 144), 0);
    add_background_object(create_levelparallaxpiece5_3012(0, 136), 0);
    add_background_object(create_levelparallaxpiece6_3013(0, 136), 0);
    add_background_object(create_plbackwall7_3017(6528, 368), 1);
    add_background_object(create_plbackwall7_3017(1944, 1368), 1);
    add_background_object(create_plbackwall9_3018(2072, 888), 1);
    add_background_object(create_plbackwall7_3017(2008, 1208), 1);
    add_background_object(create_plbackwall7_3017(2072, 1048), 1);
    add_background_object(create_plbackwall7_3017(2072, 728), 1);
    add_background_object(create_plbackwall7_3017(2416, 952), 1);
    add_background_object(create_plbackwall9_3018(2416, 1112), 1);
    add_background_object(create_plbackwall7_3017(2480, 792), 1);
    add_background_object(create_plbackwall9_3018(2480, 1272), 1);
    add_background_object(create_plbackwall9_3018(2544, 1432), 1);
    add_background_object(create_plbackwall7_3017(2544, 632), 1);
    add_background_object(create_plbackwall9_3018(2728, 632), 1);
    add_background_object(create_plbackwall9_3018(2792, 792), 1);
    add_background_object(create_plbackwall7_3017(2792, 952), 1);
    add_background_object(create_plbackwall7_3017(2728, 1112), 1);
    add_background_object(create_plbackwall9_3018(2728, 1272), 1);
    add_background_object(create_plbackwall7_3017(2728, 1432), 1);
    add_background_object(create_plbackwall9_3018(2968, 1344), 1);
    add_background_object(create_plbackwall7_3017(2968, 1504), 1);
    add_background_object(create_plbackwall7_3017(2968, 1184), 1);
    add_background_object(create_plbackwall7_3017(3032, 1024), 1);
    add_background_object(create_plbackwall9_3018(3032, 864), 1);
    add_background_object(create_plbackwall7_3017(3032, 704), 1);
    add_background_object(create_plbackwall7_3017(3096, 544), 1);
    add_background_object(create_plbackwall9_3018(3472, 1440), 1);
    add_background_object(create_plbackwall9_3018(3408, 1280), 1);
    add_background_object(create_plbackwall7_3017(3408, 1120), 1);
    add_background_object(create_plbackwall9_3018(3408, 960), 1);
    add_background_object(create_plbackwall7_3017(3408, 800), 1);
    add_background_object(create_plbackwall7_3017(3472, 640), 1);
    add_background_object(create_plbackwall9_3018(3472, 480), 1);
    add_background_object(create_plbackwall7_3017(3816, 1440), 1);
    add_background_object(create_plbackwall7_3017(3880, 1280), 1);
    add_background_object(create_plbackwall7_3017(3944, 1120), 1);
    add_background_object(create_plbackwall7_3017(4008, 960), 1);
    add_background_object(create_plbackwall9_3018(4008, 800), 1);
    add_background_object(create_plbackwall7_3017(4008, 640), 1);
    add_background_object(create_plbackwall7_3017(4072, 480), 1);
    add_background_object(create_plbackwall9_3018(4272, 1440), 1);
    add_background_object(create_plbackwall7_3017(4272, 1280), 1);
    add_background_object(create_plbackwall9_3018(4272, 1120), 1);
    add_background_object(create_plbackwall7_3017(4272, 960), 1);
    add_background_object(create_plbackwall7_3017(4336, 800), 1);
    add_background_object(create_plbackwall7_3017(4400, 640), 1);
    add_background_object(create_plbackwall9_3018(4400, 480), 1);
    add_background_object(create_plbackwall9_3018(4592, 640), 1);
    add_background_object(create_plbackwall9_3018(4656, 800), 1);
    add_background_object(create_plbackwall7_3017(4656, 960), 1);
    add_background_object(create_plbackwall7_3017(4592, 1120), 1);
    add_background_object(create_plbackwall9_3018(4592, 1280), 1);
    add_background_object(create_plbackwall7_3017(4592, 1440), 1);
    add_background_object(create_plbackwall9_3018(4832, 1352), 1);
    add_background_object(create_plbackwall7_3017(4832, 1512), 1);
    add_background_object(create_plbackwall7_3017(4832, 1192), 1);
    add_background_object(create_plbackwall7_3017(4896, 1032), 1);
    add_background_object(create_plbackwall9_3018(4896, 872), 1);
    add_background_object(create_plbackwall7_3017(4896, 712), 1);
    add_background_object(create_plbackwall7_3017(4960, 552), 1);
    add_background_object(create_plbackwall9_3018(5336, 1448), 1);
    add_background_object(create_plbackwall9_3018(5272, 1288), 1);
    add_background_object(create_plbackwall7_3017(5272, 1128), 1);
    add_background_object(create_plbackwall9_3018(5272, 968), 1);
    add_background_object(create_plbackwall7_3017(5272, 808), 1);
    add_background_object(create_plbackwall7_3017(5336, 648), 1);
    add_background_object(create_plbackwall9_3018(5336, 488), 1);
    add_background_object(create_plbackwall7_3017(5680, 1448), 1);
    add_background_object(create_plbackwall7_3017(5744, 1288), 1);
    add_background_object(create_plbackwall7_3017(5808, 1128), 1);
    add_background_object(create_plbackwall7_3017(5872, 968), 1);
    add_background_object(create_plbackwall9_3018(5872, 808), 1);
    add_background_object(create_plbackwall7_3017(5872, 648), 1);
    add_background_object(create_plbackwall7_3017(5936, 488), 1);
    add_background_object(create_plbackwall9_3018(6136, 1448), 1);
    add_background_object(create_plbackwall7_3017(6136, 1288), 1);
    add_background_object(create_plbackwall9_3018(6136, 1128), 1);
    add_background_object(create_plbackwall7_3017(6136, 968), 1);
    add_background_object(create_plbackwall7_3017(6200, 808), 1);
    add_background_object(create_plbackwall7_3017(6264, 648), 1);
    add_background_object(create_plbackwall9_3018(6264, 488), 1);
    add_background_object(create_plbackwall7_3017(4592, 480), 1);
    add_background_object(create_plbackwall9_3018(6400, 1488), 1);
    add_background_object(create_plbackwall7_3017(6400, 1328), 1);
    add_background_object(create_plbackwall9_3018(6400, 1168), 1);
    add_background_object(create_plbackwall7_3017(6400, 1008), 1);
    add_background_object(create_plbackwall7_3017(6464, 848), 1);
    add_background_object(create_plbackwall7_3017(6464, 528), 1);
    add_background_object(create_plbackwall9_3018(6464, 688), 1);
    add_background_object(create_plbackwall9_3018(6744, 1448), 1);
    add_background_object(create_plbackwall9_3018(6680, 1288), 1);
    add_background_object(create_plbackwall7_3017(6680, 1128), 1);
    add_background_object(create_plbackwall9_3018(6680, 968), 1);
    add_background_object(create_plbackwall7_3017(6680, 808), 1);
    add_background_object(create_plbackwall7_3017(6744, 648), 1);
    add_background_object(create_plbackwall9_3018(6744, 488), 1);
    add_background_object(create_plbackwall9_3018(7160, 1456), 1);
    add_background_object(create_plbackwall9_3018(7096, 1296), 1);
    add_background_object(create_plbackwall7_3017(7096, 1136), 1);
    add_background_object(create_plbackwall9_3018(7096, 976), 1);
    add_background_object(create_plbackwall7_3017(7096, 816), 1);
    add_background_object(create_plbackwall7_3017(7160, 656), 1);
    add_background_object(create_plbackwall9_3018(7160, 496), 1);
    add_background_object(create_plbackwall7_3017(2136, 568), 1);
    add_background_object(create_plbackwall7_3017(2200, 408), 1);
    add_background_object(create_plbackwall7_3017(2264, 248), 1);
    add_background_object(create_plbackwall7_3017(2328, 88), 1);
    add_background_object(create_plbackwall7_3017(5024, 392), 1);
    add_background_object(create_plbackwall9_3018(5272, 328), 1);
    add_background_object(create_plbackwall7_3017(6000, 328), 1);
    add_background_object(create_plbackwall9_3018(6200, 328), 1);
    add_background_object(create_plbackwall9_3018(6680, 328), 1);
    add_background_object(create_plbackwall7_3017(10744, 688), 1);
    add_background_object(create_plbackwall9_3018(10744, 528), 1);
    add_background_object(create_plbackwall7_3017(10744, 368), 1);
    add_background_object(create_plbackwall7_3017(10744, 1008), 1);
    add_background_object(create_plbackwall9_3018(10744, 848), 1);
    add_background_object(create_plbackwall9_3018(10744, 1168), 1);
    add_background_object(create_plbackwall7_3017(10808, 208), 1);
    add_background_object(create_plbackwall7_3017(10872, 48), 1);
    add_background_object(create_plbackwall7_3017(10744, 1328), 1);
    add_background_object(create_plbackwall7_3017(10440, 1112), 1);
    add_background_object(create_plbackwall7_3017(10504, 952), 1);
    add_background_object(create_plbackwall9_3018(10504, 792), 1);
    add_background_object(create_plbackwall9_3018(10440, 1272), 1);
    add_background_object(create_plbackwall9_3018(10440, 632), 1);
    add_background_object(create_plbackwall7_3017(10440, 472), 1);
    add_background_object(create_plbackwall7_3017(10504, 312), 1);
    add_background_object(create_plbackwall9_3018(10504, 152), 1);
    add_background_object(create_plbackwall7_3017(10504, -8), 1);
    add_background_object(create_plbackwall7_3017(10936, -112), 1);
    add_background_object(create_plbackwall7_3017(9480, 680), 1);
    add_background_object(create_plbackwall9_3018(9480, 520), 1);
    add_background_object(create_plbackwall7_3017(9480, 360), 1);
    add_background_object(create_plbackwall7_3017(9480, 1000), 1);
    add_background_object(create_plbackwall9_3018(9480, 840), 1);
    add_background_object(create_plbackwall9_3018(9480, 1160), 1);
    add_background_object(create_plbackwall7_3017(9544, 200), 1);
    add_background_object(create_plbackwall7_3017(9608, 40), 1);
    add_background_object(create_plbackwall7_3017(9480, 1320), 1);
    add_background_object(create_plbackwall7_3017(9176, 1104), 1);
    add_background_object(create_plbackwall7_3017(9240, 944), 1);
    add_background_object(create_plbackwall9_3018(9240, 784), 1);
    add_background_object(create_plbackwall9_3018(9176, 1264), 1);
    add_background_object(create_plbackwall9_3018(9176, 624), 1);
    add_background_object(create_plbackwall7_3017(9176, 464), 1);
    add_background_object(create_plbackwall7_3017(9240, 304), 1);
    add_background_object(create_plbackwall9_3018(9240, 144), 1);
    add_background_object(create_plbackwall7_3017(9240, -16), 1);
    add_background_object(create_plbackwall7_3017(9672, -120), 1);
    add_background_object(create_plbackwall7_3017(7160, 336), 1);
    add_background_object(create_plbackwall7_3017(7224, 176), 1);
    add_background_object(create_plbackwall7_3017(6680, 168), 1);
    add_background_object(create_plbackwall7_3017(6744, 8), 1);
    add_background_object(create_plbackwall7_3017(7288, 16), 1);
    add_background_object(create_plbackwall4_3019(9680, 472), 2);
    add_background_object(create_plbackwall1_3020(10008, 1112), 2);
    add_background_object(create_plbackwall5_3021(10136, 984), 2);
    add_background_object(create_plbackwall6_3022(9696, 976), 2);
    add_background_object(create_plbackwall5_3021(9696, 848), 2);
    add_background_object(create_plruins5_3023(9440, 920), 2);
    add_background_object(create_plruins5_3023(9312, 808), 2);
    add_background_object(create_plruins5_3023(13744, 672), 2);
    add_background_object(create_plplant1_3024(12144, 1136), 2);
    add_background_object(create_plplant2_3025(13256, 736), 2);
    add_background_object(create_plruins5_3023(12592, 672), 2);
    add_background_object(create_plsignup3_3026(11040, 1120), 2);
    add_background_object(create_plsignup3_3026(11040, 1152), 2);
    add_background_object(create_plruins3_3027(4944, 1136), 2);
    add_background_object(create_plbackwall2_3028(5112, 1248), 2);
    add_background_object(create_plbackwall2_3028(3896, 1464), 2);
    add_background_object(create_plbackwall5_3021(4024, 1464), 2);
    add_background_object(create_plgrass_3029(7184, 1256), 2);
    add_background_object(create_plbackwall1_3020(7392, 1184), 2);
    add_background_object(create_plgrass_3029(7432, 1144), 2);
    add_background_object(create_plbackwall3_3030(7264, 1184), 2);
    add_background_object(create_plbackwall2_3028(7264, 1312), 2);
    add_background_object(create_plbackwall6_3022(7104, 1328), 2);
    add_background_object(create_plruins5_3023(6528, 984), 2);
    add_background_object(create_plruins5_3023(5104, 1288), 2);
    add_background_object(create_plruins5_3023(5104, 1416), 2);
    add_background_object(create_plruins5_3023(5104, 1544), 2);
    add_background_object(create_plruins5_3023(4792, 1304), 2);
    add_background_object(create_plruins5_3023(4792, 1432), 2);
    add_background_object(create_plruins5_3023(4792, 1560), 2);
    add_background_object(create_plgrass_3029(2888, 1216), 2);
    add_background_object(create_plruins5_3023(2776, 1088), 2);
    add_background_object(create_plruins5_3023(2776, 1472), 2);
    add_background_object(create_plruins5_3023(2512, 1472), 2);
    add_background_object(create_plruins5_3023(1568, 1480), 2);
    add_background_object(create_plruins5_3023(1736, 1480), 2);
    add_background_object(create_plruins5_3023(1568, 1608), 2);
    add_background_object(create_plruins5_3023(1736, 1608), 2);
    add_background_object(create_plruins4_3031(2056, 1592), 2);
    add_background_object(create_plruins3_3027(1944, 1592), 2);
    add_background_object(create_plruins2_3032(2168, 1592), 2);
    add_background_object(create_plruins2_3032(864, 1552), 2);
    add_background_object(create_plruins5_3023(1352, 1576), 2);
    add_background_object(create_plgrass_3029(1672, 1672), 2);
    add_background_object(create_plgrass_3029(736, 1656), 2);
    add_background_object(create_plgrass_3029(832, 1672), 2);
    add_background_object(create_plgrass_3029(1040, 1664), 2);
    add_background_object(create_plgrass_3029(1000, 1680), 2);
    add_background_object(create_plgrass_3029(792, 1680), 2);
    add_background_object(create_plgrass_3029(440, 1768), 2);
    add_background_object(create_plgrass_3029(360, 1768), 2);
    add_background_object(create_plgrass_3029(624, 1672), 2);
    add_background_object(create_plgrass_3029(1240, 1648), 2);
    add_background_object(create_plgrass_3029(1312, 1664), 2);
    add_background_object(create_plgrass_3029(1552, 1680), 2);
    add_background_object(create_plgrass_3029(1728, 1688), 2);
    add_background_object(create_plgrass_3029(1880, 1704), 2);
    add_background_object(create_plruins1_3033(944, 1616), 2);
    add_background_object(create_plruins1_3033(1072, 1576), 2);
    add_background_object(create_plruins1_3033(1432, 1608), 2);
    add_background_object(create_plplant2_3025(1240, 1488), 2);
    add_background_object(create_plplant1_3024(224, 1744), 2);
    add_background_object(create_plplant1_3024(1008, 1656), 2);
    add_background_object(create_plplant2_3025(1392, 1632), 2);
    add_background_object(create_plplant1_3024(1840, 1680), 2);
    add_background_object(create_plgrass_3029(2576, 1216), 2);
    add_background_object(create_plgrass_3029(2680, 1208), 2);
    add_background_object(create_plgrass_3029(2544, 1552), 2);
    add_background_object(create_plgrass_3029(2760, 1568), 2);
    add_background_object(create_plgrass_3029(1552, 1392), 2);
    add_background_object(create_plgrass_3029(1720, 1384), 2);
    add_background_object(create_plruins5_3023(1352, 1448), 2);
    add_background_object(create_plruins7_3034(1368, -160), 2);
    add_background_object(create_plruins6_3035(1352, 1384), 2);
    add_background_object(create_plruins5_3023(2776, 1344), 2);
    add_background_object(create_plruins6_3035(2512, 1408), 2);
    add_background_object(create_plruins6_3035(2776, 1024), 2);
    add_background_object(create_plruins5_3023(2776, 1216), 2);
    add_background_object(create_plbackwall1_3020(2936, 1496), 2);
    add_background_object(create_plbackwall3_3030(2808, 1496), 2);
    add_background_object(create_plbackwall1_3020(2808, 1240), 2);
    add_background_object(create_plbackwall2_3028(2808, 1368), 2);
    add_background_object(create_plbackwall2_3028(2680, 1240), 2);
    add_background_object(create_plbackwall1_3020(2936, 1368), 2);
    add_background_object(create_plbackwall5_3021(3192, 1368), 2);
    add_background_object(create_plbackwall5_3021(3296, 984), 2);
    add_background_object(create_plbackwall2_3028(3040, 984), 2);
    add_background_object(create_plbackwall6_3022(3168, 984), 2);
    add_background_object(create_plbackwall5_3021(3168, 856), 2);
    add_background_object(create_plbackwall6_3022(3040, 856), 2);
    add_background_object(create_plbackwall2_3028(3296, 1240), 2);
    add_background_object(create_plbackwall5_3021(3424, 1112), 2);
    add_background_object(create_plbackwall4_3019(3424, 1240), 2);
    add_background_object(create_plbackwall3_3030(3256, 1336), 2);
    add_background_object(create_plbackwall5_3021(3512, 1336), 2);
    add_background_object(create_plbackwall6_3022(3384, 1336), 2);
    add_background_object(create_plbackwall4_3019(3512, 1464), 2);
    add_background_object(create_plbackwall1_3020(3256, 1464), 2);
    add_background_object(create_plruins5_3023(3992, 1472), 2);
    add_background_object(create_plruins8_3036(3992, 1456), 2);
    add_background_object(create_plruins5_3023(4160, 1424), 2);
    add_background_object(create_plruins8_3036(4160, 1408), 2);
    add_background_object(create_plruins5_3023(4160, 1552), 2);
    add_background_object(create_plruins5_3023(5104, 1672), 2);
    add_background_object(create_plruins3_3027(4480, 1608), 2);
    add_background_object(create_plgrass_3029(3576, 1568), 2);
    add_background_object(create_plgrass_3029(3664, 1552), 2);
    add_background_object(create_plgrass_3029(3856, 1544), 2);
    add_background_object(create_plgrass_3029(3944, 1560), 2);
    add_background_object(create_plgrass_3029(4240, 1712), 2);
    add_background_object(create_plgrass_3029(4176, 1688), 2);
    add_background_object(create_plgrass_3029(4368, 1736), 2);
    add_background_object(create_plruins1_3033(4040, 1512), 2);
    add_background_object(create_plruins1_3033(4752, 1552), 2);
    add_background_object(create_plruins1_3033(4824, 1680), 2);
    add_background_object(create_plgrass_3029(4648, 1600), 2);
    add_background_object(create_plbackwall3_3030(5112, 1648), 2);
    add_background_object(create_plbackwall3_3030(5240, 1520), 2);
    add_background_object(create_plbackwall6_3022(5240, 1648), 2);
    add_background_object(create_plbackwall2_3028(5240, 1376), 2);
    add_background_object(create_plbackwall3_3030(5112, 1120), 2);
    add_background_object(create_plbackwall1_3020(5240, 1248), 2);
    add_background_object(create_plbackwall1_3020(5240, 1120), 2);
    add_background_object(create_plbackwall2_3028(5112, 992), 2);
    add_background_object(create_plbackwall1_3020(5240, 992), 2);
    add_background_object(create_plbackwall1_3020(5112, 864), 2);
    add_background_object(create_plbackwall5_3021(5368, 864), 2);
    add_background_object(create_plbackwall5_3021(5496, 992), 2);
    add_background_object(create_plbackwall4_3019(5496, 1120), 2);
    add_background_object(create_plbackwall5_3021(5496, 1248), 2);
    add_background_object(create_plruins5_3023(4160, 1680), 2);
    add_background_object(create_plgrass_3029(4904, 1256), 2);
    add_background_object(create_plgrass_3029(4808, 1256), 2);
    add_background_object(create_plgrass_3029(5080, 1096), 2);
    add_background_object(create_plgrass_3029(5008, 1736), 2);
    add_background_object(create_plgrass_3029(5544, 1336), 2);
    add_background_object(create_plgrass_3029(5384, 1336), 2);
    add_background_object(create_plplant1_3024(5488, 1304), 2);
    add_background_object(create_plplant2_3025(3528, 1216), 2);
    add_background_object(create_plbackwall4_3019(5368, 736), 2);
    add_background_object(create_plbackwall1_3020(5112, 736), 2);
    add_background_object(create_plbackwall2_3028(5496, 736), 2);
    add_background_object(create_plbackwall3_3030(5624, 992), 2);
    add_background_object(create_plbackwall2_3028(5624, 1120), 2);
    add_background_object(create_plbackwall2_3028(5624, 864), 2);
    add_background_object(create_plbackwall2_3028(5752, 1248), 2);
    add_background_object(create_plbackwall1_3020(5752, 1120), 2);
    add_background_object(create_plbackwall1_3020(5752, 992), 2);
    add_background_object(create_plbackwall1_3020(5752, 864), 2);
    add_background_object(create_plbackwall1_3020(5624, 736), 2);
    add_background_object(create_plgrass_3029(5544, 1064), 2);
    add_background_object(create_plbackwall1_3020(5880, 736), 2);
    add_background_object(create_plbackwall4_3019(6136, 736), 2);
    add_background_object(create_plbackwall4_3019(6008, 864), 2);
    add_background_object(create_plbackwall5_3021(6008, 992), 2);
    add_background_object(create_plbackwall4_3019(6008, 1120), 2);
    add_background_object(create_plbackwall5_3021(6008, 1248), 2);
    add_background_object(create_plbackwall6_3022(5880, 1248), 2);
    add_background_object(create_plgrass_3029(5800, 1344), 2);
    add_background_object(create_plbackwall1_3020(5880, 608), 2);
    add_background_object(create_plbackwall5_3021(6136, 608), 2);
    add_background_object(create_plbackwall5_3021(6008, 480), 2);
    add_background_object(create_plplant1_3024(6080, 784), 2);
    add_background_object(create_plplant2_3025(6024, 800), 2);
    add_background_object(create_plgrass_3029(5928, 848), 2);
    add_background_object(create_plgrass_3029(6232, 776), 2);
    add_background_object(create_plgrass_3029(6600, 784), 2);
    add_background_object(create_plgrass_3029(6352, 1032), 2);
    add_background_object(create_plgrass_3029(6424, 1016), 2);
    add_background_object(create_plgrass_3029(6600, 1032), 2);
    add_background_object(create_plbackwall3_3030(6264, 1128), 2);
    add_background_object(create_plbackwall2_3028(6264, 1256), 2);
    add_background_object(create_plbackwall3_3030(6264, 1384), 2);
    add_background_object(create_plbackwall1_3020(6392, 1384), 2);
    add_background_object(create_plbackwall1_3020(6392, 1256), 2);
    add_background_object(create_plbackwall1_3020(6392, 1128), 2);
    add_background_object(create_plbackwall4_3019(6648, 1128), 2);
    add_background_object(create_plbackwall5_3021(6648, 1256), 2);
    add_background_object(create_plbackwall5_3021(6776, 1384), 2);
    add_background_object(create_plbackwall6_3022(6648, 1384), 2);
    add_background_object(create_plruins3_3027(6728, 976), 2);
    add_background_object(create_plruins6_3035(6528, 920), 2);
    add_background_object(create_plplant1_3024(6824, 1072), 2);
    add_background_object(create_plstonewall6_3037(7144, 1344), 2);
    add_background_object(create_plstonewall6_3037(7208, 1320), 2);
    add_background_object(create_plbackwall2_3028(6848, 1200), 2);
    add_background_object(create_plbackwall2_3028(6976, 1328), 2);
    add_background_object(create_plbackwall6_3022(6976, 1200), 2);
    add_background_object(create_plbackwall5_3021(7104, 1200), 2);
    add_background_object(create_plbackwall1_3020(7392, 1312), 2);
    add_background_object(create_plruins5_3023(7360, 1080), 2);
    add_background_object(create_plruins6_3035(7360, 1016), 2);
    add_background_object(create_plbackwall5_3021(3064, 1240), 2);
    add_background_object(create_plbackwall6_3022(3296, 1112), 2);
    add_background_object(create_plbackwall2_3028(3168, 1112), 2);
    add_background_object(create_plstonewall6_3037(3232, 1440), 2);
    add_background_object(create_plbackwall4_3019(7648, 1184), 2);
    add_background_object(create_plbackwall5_3021(7648, 1312), 2);
    add_background_object(create_plbackwall5_3021(7776, 1440), 2);
    add_background_object(create_plbackwall6_3022(7648, 1440), 2);
    add_background_object(create_plgrass_3029(6832, 1472), 2);
    add_background_object(create_plgrass_3029(6936, 1448), 2);
    add_background_object(create_plgrass_3029(6200, 1480), 2);
    add_background_object(create_plgrass_3029(6112, 1456), 2);
    add_background_object(create_plgrass_3029(7456, 1400), 2);
    add_background_object(create_plruins5_3023(7920, 1296), 2);
    add_background_object(create_plruins6_3035(7920, 1232), 2);
    add_background_object(create_plruins1_3033(8232, 1448), 2);
    add_background_object(create_plruins1_3033(7952, 1464), 2);
    add_background_object(create_plplant2_3025(8264, 1272), 2);
    add_background_object(create_plbackwall2_3028(8304, 1176), 2);
    add_background_object(create_plbackwall6_3022(8432, 1176), 2);
    add_background_object(create_plbackwall4_3019(8560, 1176), 2);
    add_background_object(create_plbackwall3_3030(8304, 1176), 2);
    add_background_object(create_plbackwall3_3030(8304, 920), 2);
    add_background_object(create_plbackwall2_3028(8304, 792), 2);
    add_background_object(create_plbackwall1_3020(8432, 920), 2);
    add_background_object(create_plbackwall1_3020(8432, 792), 2);
    add_background_object(create_plbackwall1_3020(8560, 1048), 2);
    add_background_object(create_plbackwall5_3021(8688, 920), 2);
    add_background_object(create_plbackwall4_3019(8688, 792), 2);
    add_background_object(create_plstonewall1_3038(7096, 480), 2);
    add_background_object(create_plstonewall1_3038(7224, 608), 2);
    add_background_object(create_plstonewall12_3039(7224, 736), 2);
    add_background_object(create_plstonewall13_3040(7352, 736), 2);
    add_background_object(create_plplant1_3024(8296, 1240), 2);
    add_background_object(create_plplant2_3025(8352, 1232), 2);
    add_background_object(create_plplant2_3025(8528, 1224), 2);
    add_background_object(create_plplant1_3024(8584, 1248), 2);
    add_background_object(create_plbackwall2_3028(3768, 1336), 2);
    add_background_object(create_plbackwall5_3021(3896, 1336), 2);
    add_background_object(create_plbackwall3_3030(3768, 1208), 2);
    add_background_object(create_plbackwall4_3019(3896, 1208), 2);
    add_background_object(create_plbackwall2_3028(3768, 1080), 2);
    add_background_object(create_plbackwall5_3021(3896, 1080), 2);
    add_background_object(create_plbackwall2_3028(3640, 952), 2);
    add_background_object(create_plbackwall6_3022(3768, 952), 2);
    add_background_object(create_plbackwall4_3019(3896, 952), 2);
    add_background_object(create_plbackwall1_3020(3640, 824), 2);
    add_background_object(create_plbackwall6_3022(3896, 824), 2);
    add_background_object(create_plbackwall4_3019(4024, 824), 2);
    add_background_object(create_plbackwall5_3021(8816, 1048), 2);
    add_background_object(create_plruins5_3023(7688, 968), 2);
    add_background_object(create_plruins6_3035(7688, 904), 2);
    add_background_object(create_plgrass_3029(8824, 1112), 2);
    add_background_object(create_plruins5_3023(8960, 1032), 2);
    add_background_object(create_plruins4_3031(5056, 1136), 2);
    add_background_object(create_plgrass_3029(5024, 1240), 2);
    add_background_object(create_plruins6_3035(8960, 968), 2);
    add_background_object(create_plruins5_3023(11776, 1312), 2);
    add_background_object(create_plruins5_3023(11776, 1440), 2);
    add_background_object(create_plruins5_3023(11776, 1568), 2);
    add_background_object(create_plruins5_3023(11584, 1440), 2);
    add_background_object(create_plruins5_3023(11584, 1568), 2);
    add_background_object(create_plruins5_3023(11392, 1440), 2);
    add_background_object(create_plruins5_3023(11392, 1568), 2);
    add_background_object(create_plruins5_3023(11200, 1056), 2);
    add_background_object(create_plruins5_3023(11200, 1568), 2);
    add_background_object(create_plruins5_3023(11008, 1440), 2);
    add_background_object(create_plruins5_3023(11008, 1568), 2);
    add_background_object(create_plruins5_3023(10816, 1304), 2);
    add_background_object(create_plruins5_3023(10816, 1432), 2);
    add_background_object(create_plruins5_3023(10624, 1296), 2);
    add_background_object(create_plruins5_3023(10624, 1424), 2);
    add_background_object(create_plruins5_3023(10432, 1296), 2);
    add_background_object(create_plruins5_3023(10432, 1424), 2);
    add_background_object(create_plruins5_3023(10816, 1176), 2);
    add_background_object(create_plruins5_3023(10624, 1168), 2);
    add_background_object(create_plruins5_3023(10432, 1168), 2);
    add_background_object(create_plruins5_3023(10816, 1048), 2);
    add_background_object(create_plruins5_3023(10624, 912), 2);
    add_background_object(create_plruins5_3023(10432, 1040), 2);
    add_background_object(create_plruins6_3035(10432, 976), 2);
    add_background_object(create_plruins6_3035(10624, 848), 2);
    add_background_object(create_plruins5_3023(10624, 1040), 2);
    add_background_object(create_plruins6_3035(10816, 984), 2);
    add_background_object(create_plruins5_3023(11008, 1312), 2);
    add_background_object(create_plruins5_3023(11008, 1184), 2);
    add_background_object(create_plruins5_3023(11392, 1184), 2);
    add_background_object(create_plruins5_3023(11392, 1312), 2);
    add_background_object(create_plruins5_3023(11392, 928), 2);
    add_background_object(create_plruins6_3035(11392, 864), 2);
    add_background_object(create_plruins6_3035(11200, 992), 2);
    add_background_object(create_plruins6_3035(11008, 1120), 2);
    add_background_object(create_plruins5_3023(11584, 1312), 2);
    add_background_object(create_plruins5_3023(11584, 1056), 2);
    add_background_object(create_plruins6_3035(11584, 992), 2);
    add_background_object(create_plruins5_3023(11584, 1184), 2);
    add_background_object(create_plruins5_3023(11200, 1440), 2);
    add_background_object(create_plruins5_3023(11200, 1312), 2);
    add_background_object(create_plruins5_3023(11200, 1184), 2);
    add_background_object(create_plruins5_3023(11392, 1056), 2);
    add_background_object(create_plruins5_3023(11808, 928), 2);
    add_background_object(create_plruins6_3035(11808, 864), 2);
    add_background_object(create_plruins5_3023(11808, 1056), 2);
    add_background_object(create_plruins1_3033(11856, 1104), 2);
    add_background_object(create_plbackwall3_3030(8304, 664), 2);
    add_background_object(create_plsignup_3041(11608, 1616), 2);
    add_background_object(create_plsignup_3041(11416, 1616), 2);
    add_background_object(create_plsignup_3041(11224, 1616), 2);
    add_background_object(create_plsignup_3041(11032, 1568), 2);
    add_background_object(create_plsignup2_3042(11032, 1088), 2);
    add_background_object(create_plsignup_3041(10840, 1464), 2);
    add_background_object(create_plsignup_3041(10648, 1456), 2);
    add_background_object(create_plsignup_3041(10456, 1456), 2);
    add_background_object(create_plruins4_3031(12416, 904), 2);
    add_background_object(create_plruins2_3032(11984, 1032), 2);
    add_background_object(create_plruins5_3023(12752, 928), 2);
    add_background_object(create_plruins5_3023(12752, 800), 2);
    add_background_object(create_plruins5_3023(13072, 928), 2);
    add_background_object(create_plruins5_3023(13072, 800), 2);
    add_background_object(create_plruins5_3023(12752, 672), 2);
    add_background_object(create_plruins5_3023(13072, 672), 2);
    add_background_object(create_plruins5_3023(13424, 928), 2);
    add_background_object(create_plruins5_3023(13568, 928), 2);
    add_background_object(create_plruins5_3023(13712, 928), 2);
    add_background_object(create_plruins5_3023(13376, 672), 2);
    add_background_object(create_plgrass_3029(12576, 776), 2);
    add_background_object(create_plgrass_3029(12896, 776), 2);
    add_background_object(create_plgrass_3029(13192, 784), 2);
    add_background_object(create_plgrass_3029(13272, 768), 2);
    add_background_object(create_plgrass_3029(13464, 776), 2);
    add_background_object(create_plgrass_3029(13760, 768), 2);
    add_background_object(create_plgrass_3029(13672, 776), 2);
    add_background_object(create_plruins5_3023(12728, 416), 2);
    add_background_object(create_plruins5_3023(12968, 464), 2);
    add_background_object(create_plruins6_3035(12728, 352), 2);
    add_background_object(create_plruins6_3035(12968, 400), 2);
    add_background_object(create_plruins5_3023(13224, 416), 2);
    add_background_object(create_plruins6_3035(13224, 352), 2);
    add_background_object(create_plplant1_3024(13616, 752), 2);
    add_background_object(create_plgrass_3029(12176, 1144), 2);
    add_background_object(create_plgrass_3029(12248, 1112), 2);
    add_background_object(create_plgrass_3029(12384, 1024), 2);
    add_background_object(create_plgrass_3029(12064, 1160), 2);
    add_background_object(create_plruins5_3023(13744, 544), 2);
    add_background_object(create_plruins5_3023(13744, 416), 2);
    add_background_object(create_plruins6_3035(13744, 352), 2);
    add_background_object(create_plplant1_3024(1856, 1376), 2);
    add_background_object(create_plplant1_3024(5128, 1232), 2);
    add_background_object(create_plgrass_3029(3904, 968), 2);
    add_background_object(create_plgrass_3029(4256, 968), 2);
    add_background_object(create_plbackwall2_3028(4024, 808), 2);
    add_background_object(create_plbackwall1_3020(4152, 808), 2);
    add_background_object(create_plbackwall3_3030(4024, 936), 2);
    add_background_object(create_plbackwall6_3022(4152, 936), 2);
    add_background_object(create_plbackwall4_3019(4280, 936), 2);
    add_background_object(create_plbackwall4_3019(4408, 808), 2);
    add_background_object(create_plgrass_3029(2112, 1336), 2);
    add_background_object(create_plbackwall4_3019(8944, 664), 2);
    add_background_object(create_plbackwall4_3019(9072, 536), 2);
    add_background_object(create_plbackwall4_3019(9072, 280), 2);
    add_background_object(create_plbackwall5_3021(9072, 408), 2);
    add_background_object(create_plbackwall6_3022(8944, 536), 2);
    add_background_object(create_plbackwall6_3022(8944, 408), 2);
    add_background_object(create_plbackwall6_3022(8944, 280), 2);
    add_background_object(create_plbackwall1_3020(8944, 152), 2);
    add_background_object(create_plbackwall4_3019(9200, 152), 2);
    add_background_object(create_plplant1_3024(9040, 1104), 2);
    add_background_object(create_plgrass_3029(8968, 1136), 2);
    add_background_object(create_plgrass_3029(9216, 472), 2);
    add_background_object(create_plbackwall2_3028(9464, 312), 2);
    add_background_object(create_plbackwall2_3028(9336, 184), 2);
    add_background_object(create_plbackwall6_3022(9464, 184), 2);
    add_background_object(create_plgrass_3029(9296, 912), 2);
    add_background_object(create_plgrass_3029(9440, 976), 2);
    add_background_object(create_plgrass_3029(9560, 1008), 2);
    add_background_object(create_plruins5_3023(9600, 824), 2);
    add_background_object(create_plruins5_3023(9600, 952), 2);
    add_background_object(create_plruins5_3023(9312, 680), 2);
    add_background_object(create_plruins5_3023(9312, 552), 2);
    add_background_object(create_plruins5_3023(9440, 664), 2);
    add_background_object(create_plruins5_3023(9440, 792), 2);
    add_background_object(create_plruins5_3023(10240, 1032), 2);
    add_background_object(create_plruins5_3023(10240, 904), 2);
    add_background_object(create_plbackwall3_3030(9752, 456), 2);
    add_background_object(create_plbackwall2_3028(9752, 584), 2);
    add_background_object(create_plbackwall5_3021(9680, 584), 2);
    add_background_object(create_plbackwall4_3019(9680, 712), 2);
    add_background_object(create_plbackwall3_3030(9752, 704), 2);
    add_background_object(create_plbackwall2_3028(9752, 832), 2);
    add_background_object(create_plbackwall5_3021(9824, 976), 2);
    add_background_object(create_plbackwall5_3021(10008, 352), 2);
    add_background_object(create_plbackwall5_3021(10136, 480), 2);
    add_background_object(create_plbackwall1_3020(9880, 480), 2);
    add_background_object(create_plbackwall4_3019(10136, 608), 2);
    add_background_object(create_plbackwall4_3019(10008, 736), 2);
    add_background_object(create_plbackwall1_3020(9880, 608), 2);
    add_background_object(create_plbackwall5_3021(10008, 856), 2);
    add_background_object(create_plbackwall1_3020(9880, 984), 2);
    add_background_object(create_plgrass_3029(9664, 1008), 2);
    add_background_object(create_plgrass_3029(9800, 992), 2);
    add_background_object(create_plgrass_3029(9968, 1096), 2);
    add_background_object(create_plgrass_3029(10120, 1136), 2);
    add_background_object(create_plbackwall1_3020(8688, 280), 2);
    add_background_object(create_plbackwall1_3020(8688, 408), 2);
    add_background_object(create_plgrass_3029(11080, 1656), 2);
    add_background_object(create_plgrass_3029(11280, 1656), 2);
    add_background_object(create_plgrass_3029(11472, 1656), 2);
    add_background_object(create_plgrass_3029(11664, 1656), 2);
    add_background_object(create_plgrass_3029(10696, 1504), 2);
    add_background_object(create_plgrass_3029(10504, 1504), 2);
    add_background_object(create_plgrass_3029(10328, 1480), 2);
    add_background_object(create_plbackwall3_3030(9752, 224), 2);
    add_background_object(create_plbackwall2_3028(9752, 352), 2);
    add_background_object(create_plbackwall5_3021(9880, 224), 2);
    add_background_object(create_plbackwall6_3022(9880, 352), 2);
    add_background_object(create_plbackwall4_3019(9712, 184), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(13864, -43), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-109, 519), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_579(-216, 176), 2);
    add_object(create_objectjumppad_547(-104, 576), 2);
    add_object(create_objectfuel_545(-148, 524), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_plbackwall5_3021(9680, 344), 3);
    add_background_object(create_plbrickwall1_3043(9584, 184), 3);
    add_background_object(create_plbrickwall2_3044(9680, 184), 3);
    add_background_object(create_plpinwheelstalk_3045(11712, 1672), 3);
    add_background_object(create_plpinwheelstalk_3045(11520, 1648), 3);
    add_background_object(create_plpinwheelstalk_3045(11328, 1648), 3);
    add_background_object(create_plpinwheelstalk_3045(11128, 1648), 3);
    add_background_object(create_plpinwheelstalk_3045(10752, 1512), 3);
    add_background_object(create_plbrickwall5_3046(9920, 360), 3);
    add_background_object(create_plbrickwall1_3043(10208, 136), 3);
    add_background_object(create_plbrickwall1_3043(10208, 8), 3);
    add_background_object(create_plbrickwall2_3044(10336, 8), 3);
    add_background_object(create_plplant3_3047(9432, 600), 3);
    add_background_object(create_plstonewall1_3038(9856, 1288), 3);
    add_background_object(create_plstonewall1_3038(9856, 1416), 3);
    add_background_object(create_plstonewall1_3038(9856, 1160), 3);
    add_background_object(create_plbrickwall1_3043(9344, 1096), 3);
    add_background_object(create_plbrickwall5_3046(9248, 488), 3);
    add_background_object(create_plbrickwall1_3043(9216, 1032), 3);
    add_background_object(create_plbrickwall3_3048(9216, 1032), 3);
    add_background_object(create_plstonewall11_3049(9088, 1080), 3);
    add_background_object(create_plground8_3050(9088, 1040), 3);
    add_background_object(create_plstonewall3_3051(8944, 696), 3);
    add_background_object(create_plstonewall1_3038(8688, 696), 3);
    add_background_object(create_plstonewall8_3052(8688, 824), 3);
    add_background_object(create_plstonewall9_3053(8816, 824), 3);
    add_background_object(create_plstonewall6_3037(8832, 728), 3);
    add_background_object(create_plstonewall6_3037(8744, 792), 3);
    add_background_object(create_plstonewall22_3054(5576, 1112), 3);
    add_background_object(create_plstonewall22_3054(5472, 1120), 3);
    add_background_object(create_plstonewall12_3039(5472, 1112), 3);
    add_background_object(create_plstonewall12_3039(5600, 1112), 3);
    add_background_object(create_plstonewall20_3055(2152, 1312), 3);
    add_background_object(create_plstonewall12_3039(2072, 1392), 3);
    add_background_object(create_plplant3_3047(4104, 928), 3);
    add_background_object(create_plground4_3056(3656, 992), 3);
    add_background_object(create_plstonewall5_3057(3880, 1000), 3);
    add_background_object(create_plstonewall16_3058(3944, 1000), 3);
    add_background_object(create_plstonewall5_3057(4008, 1000), 3);
    add_background_object(create_plstonewall16_3058(4072, 1000), 3);
    add_background_object(create_plstonewall5_3057(4136, 1000), 3);
    add_background_object(create_plstonewall16_3058(4200, 1000), 3);
    add_background_object(create_plstonewall5_3057(4264, 1000), 3);
    add_background_object(create_plstonewall16_3058(4328, 1000), 3);
    add_background_object(create_plstonewall12_3039(3880, 1064), 3);
    add_background_object(create_plstonewall12_3039(4136, 1064), 3);
    add_background_object(create_plpinwheelstalk_3045(13696, 752), 3);
    add_background_object(create_plgrass_3029(13672, 776), 3);
    add_background_object(create_plpinwheelstalk_3045(12336, 1048), 3);
    add_background_object(create_plpinwheelstalk_3045(12280, 1064), 3);
    add_background_object(create_plpinwheelstalk_3045(12280, 1112), 3);
    add_background_object(create_plpinwheelstalk_3045(8360, 992), 3);
    add_background_object(create_plpinwheelstalk_3045(8448, 1000), 3);
    add_background_object(create_plpinwheelstalk_3045(8544, 1008), 3);
    add_background_object(create_plpinwheelstalk_3045(7768, 1000), 3);
    add_background_object(create_plpinwheelstalk_3045(5424, 1320), 3);
    add_background_object(create_plpinwheelstalk_3045(5592, 1328), 3);
    add_background_object(create_plpinwheelstalk_3045(5040, 1080), 3);
    add_background_object(create_plpinwheelstalk_3045(4832, 1240), 3);
    add_background_object(create_plpinwheelstalk_3045(4960, 1232), 3);
    add_background_object(create_plpinwheelstalk_3045(4904, 1240), 3);
    add_background_object(create_plpinwheelstalk_3045(1696, 1320), 3);
    add_background_object(create_plpinwheelstalk_3045(1560, 1384), 3);
    add_background_object(create_plpinwheelstalk_3045(1496, 1384), 3);
    add_background_object(create_plplant3_3047(12928, 728), 3);
    add_background_object(create_plstonewall11_3049(12416, 984), 3);
    add_background_object(create_plstonewall11_3049(12160, 1144), 3);
    add_background_object(create_plstonewall14_3059(12288, 1056), 3);
    add_background_object(create_plground9_3060(12184, 1104), 3);
    add_background_object(create_plstonewall1_3038(12160, 1568), 3);
    add_background_object(create_plstonewall11_3049(8576, 1208), 3);
    add_background_object(create_plstonewall1_3038(8704, 1160), 3);
    add_background_object(create_plstonewall1_3038(8576, 1288), 3);
    add_background_object(create_jcbridgesegment_2550(7816, 1016), 3);
    add_background_object(create_jcbridgesegment_2550(8024, 1016), 3);
    add_background_object(create_jcbridgesegment_2550(8088, 1016), 3);
    add_background_object(create_jcbridgesegment_2550(8296, 1016), 3);
    add_background_object(create_plstonewall5_3057(8032, 1040), 3);
    add_background_object(create_plground13_3061(8032, 1040), 3);
    add_background_object(create_plstonewall8_3052(8264, 1360), 3);
    add_background_object(create_plstonewall5_3057(7936, 1440), 3);
    add_background_object(create_plstonewall3_3051(8000, 1440), 3);
    add_background_object(create_plstonewall16_3058(7936, 1504), 3);
    add_background_object(create_plstonewall4_3062(7912, 1440), 3);
    add_background_object(create_plstonewall3_3051(7680, 1440), 3);
    add_background_object(create_plvine1_3063(6736, 1192), 3);
    add_background_object(create_plstonewall5_3057(6728, 1136), 3);
    add_background_object(create_plground13_3061(6728, 1120), 3);
    add_background_object(create_plground3_3064(3048, 1288), 3);
    add_background_object(create_plstonewall5_3057(2800, 1248), 3);
    add_background_object(create_plstonewall16_3058(2864, 1248), 3);
    add_background_object(create_plstonewall1_3038(3136, 1480), 3);
    add_background_object(create_plstonewall12_3039(7424, 1192), 3);
    add_background_object(create_plstonewall11_3049(7424, 1112), 3);
    add_background_object(create_plstonewall14_3059(7552, 1056), 3);
    add_background_object(create_plstonewall10_3065(7360, 1360), 3);
    add_background_object(create_plstonewall5_3057(7168, 1376), 3);
    add_background_object(create_plstonewall16_3058(7232, 1376), 3);
    add_background_object(create_plstonewall5_3057(7296, 1376), 3);
    add_background_object(create_plstonewall1_3038(7168, 1440), 3);
    add_background_object(create_plstonewall1_3038(7424, 1440), 3);
    add_background_object(create_plstonewall1_3038(7424, 1568), 3);
    add_background_object(create_plstonewall1_3038(7424, 1696), 3);
    add_background_object(create_plstonewall14_3059(7040, 1352), 3);
    add_background_object(create_plstonewall11_3049(6912, 1432), 3);
    add_background_object(create_plstonewall1_3038(6912, 1512), 3);
    add_background_object(create_plvine1_3063(6640, 824), 3);
    add_background_object(create_plvine2_3066(6640, 896), 3);
    add_background_object(create_plvine1_3063(6608, 1208), 3);
    add_background_object(create_plvine1_3063(6472, 1160), 3);
    add_background_object(create_plplant3_3047(5872, 1296), 3);
    add_background_object(create_plstonewall8_3052(6344, 1072), 3);
    add_background_object(create_plplant3_3047(5216, 1040), 3);
    add_background_object(create_plstonewall3_3051(4864, 1640), 3);
    add_background_object(create_plstonewall12_3039(4912, 1296), 3);
    add_background_object(create_plstonewall13_3040(4784, 1304), 3);
    add_background_object(create_plstonewall1_3038(4352, 1768), 3);
    add_background_object(create_plstonewall1_3038(4096, 1768), 3);
    add_background_object(create_plstonewall15_3067(3328, 1448), 3);
    add_background_object(create_plstonewall14_3059(3072, 1448), 3);
    add_background_object(create_plstonewall10_3065(3456, 1528), 3);
    add_background_object(create_plstonewall1_3038(3328, 1608), 3);
    add_background_object(create_plvine1_3063(2864, 984), 3);
    add_background_object(create_plplant3_3047(2656, 1520), 3);
    add_background_object(create_plstonewall1_3038(1576, 1440), 3);
    add_background_object(create_plground3_3064(1784, 1424), 3);
    add_background_object(create_plstonewall3_3051(1776, 1376), 3);
    add_background_object(create_plstonewall4_3062(1624, 1376), 3);
    add_background_object(create_plgrass_3029(2448, 1568), 3);
    add_background_object(create_plstonewall1_3038(2432, 1608), 3);
    add_background_object(create_plstonewall1_3038(2304, 1736), 3);
    add_background_object(create_plstonewall11_3049(2304, 1656), 3);
    add_background_object(create_plplant3_3047(1168, 1488), 3);
    add_background_object(create_plplant3_3047(520, 1640), 3);
    add_background_object(create_plstonewall1_3038(1536, 1720), 3);
    add_background_object(create_plstonewall1_3038(1280, 1704), 3);
    add_background_object(create_plground1_3068(1280, 1688), 3);
    add_background_object(create_plstonewall5_3057(1216, 1576), 3);
    add_background_object(create_plstonewall5_3057(1152, 1576), 3);
    add_background_object(create_plstonewall1_3038(512, 1704), 3);
    add_background_object(create_plstonewall1_3038(256, 1816), 3);
    add_background_object(create_plstonewall1_3038(0, 1816), 3);
    add_background_object(create_plgrass_3029(104, 1760), 3);
    add_background_object(create_plgrass_3029(280, 1760), 3);
    add_background_object(create_plgrass_3029(0, 1752), 3);
    add_background_object(create_plground1_3068(256, 1792), 3);
    add_background_object(create_plground1_3068(0, 1792), 3);
    add_background_object(create_plground2_3069(128, 1792), 3);
    add_background_object(create_plground2_3069(512, 1696), 3);
    add_background_object(create_plstonewall3_3051(1280, 1576), 3);
    add_background_object(create_plstonewall1_3038(768, 1704), 3);
    add_background_object(create_plstonewall1_3038(1024, 1704), 3);
    add_background_object(create_plstonewall5_3057(1216, 1640), 3);
    add_background_object(create_plground1_3068(640, 1696), 3);
    add_background_object(create_plground2_3069(768, 1696), 3);
    add_background_object(create_plground1_3068(896, 1696), 3);
    add_background_object(create_plground2_3069(384, 1792), 3);
    add_background_object(create_plstonewall1_3038(512, 1832), 3);
    add_background_object(create_plstonewall1_3038(768, 1832), 3);
    add_background_object(create_plstonewall1_3038(1024, 1832), 3);
    add_background_object(create_plground4_3056(1280, 1552), 3);
    add_background_object(create_plstonewall4_3062(488, 1816), 3);
    add_background_object(create_plstonewall4_3062(488, 1704), 3);
    add_background_object(create_plground3_3064(488, 1704), 3);
    add_background_object(create_plstonewall4_3062(1128, 1704), 3);
    add_background_object(create_plstonewall5_3057(1152, 1640), 3);
    add_background_object(create_plstonewall6_3037(1168, 1584), 3);
    add_background_object(create_plstonewall6_3037(1088, 1728), 3);
    add_background_object(create_plground2_3069(1152, 1552), 3);
    add_background_object(create_plstonewall1_3038(1280, 1832), 3);
    add_background_object(create_plstonewall3_3051(1280, 1704), 3);
    add_background_object(create_plground1_3068(1408, 1696), 3);
    add_background_object(create_plground1_3068(1536, 1704), 3);
    add_background_object(create_plground1_3068(1664, 1712), 3);
    add_background_object(create_plstonewall1_3038(1536, 1848), 3);
    add_background_object(create_plstonewall1_3038(1792, 1736), 3);
    add_background_object(create_plground1_3068(1792, 1720), 3);
    add_background_object(create_plground1_3068(1920, 1728), 3);
    add_background_object(create_plground5_3070(1272, 1592), 3);
    add_background_object(create_plground6_3071(448, 1736), 3);
    add_background_object(create_plstonewall1_3038(2048, 1736), 3);
    add_background_object(create_plground2_3069(2048, 1728), 3);
    add_background_object(create_plground1_3068(2176, 1728), 3);
    add_background_object(create_plground8_3050(2304, 1616), 3);
    add_background_object(create_plstonewall7_3072(496, 1736), 3);
    add_background_object(create_plstonewall7_3072(216, 1816), 3);
    add_background_object(create_plstonewall7_3072(24, 1816), 3);
    add_background_object(create_plstonewall7_3072(408, 1832), 3);
    add_background_object(create_plstonewall7_3072(632, 1720), 3);
    add_background_object(create_plstonewall7_3072(776, 1744), 3);
    add_background_object(create_plstonewall7_3072(920, 1720), 3);
    add_background_object(create_plstonewall7_3072(1088, 1728), 3);
    add_background_object(create_plstonewall7_3072(1152, 1592), 3);
    add_background_object(create_plstonewall7_3072(1304, 1728), 3);
    add_background_object(create_plstonewall7_3072(1480, 1728), 3);
    add_background_object(create_plstonewall7_3072(1632, 1744), 3);
    add_background_object(create_plstonewall7_3072(1776, 1744), 3);
    add_background_object(create_plstonewall7_3072(1912, 1760), 3);
    add_background_object(create_plstonewall7_3072(2056, 1760), 3);
    add_background_object(create_plvine1_3063(2672, 1328), 3);
    add_background_object(create_plvine2_3066(2672, 1400), 3);
    add_background_object(create_plstonewall8_3052(2560, 1256), 3);
    add_background_object(create_plstonewall9_3053(2688, 1256), 3);
    add_background_object(create_plground3_3064(2560, 1232), 3);
    add_background_object(create_plground2_3069(2672, 1232), 3);
    add_background_object(create_plground1_3068(2576, 1232), 3);
    add_background_object(create_plstonewall7_3072(2624, 1248), 3);
    add_background_object(create_dvceilingoverlay_959(2560, 1256), 3);
    add_background_object(create_dvceilingoverlay_959(2688, 1256), 3);
    add_background_object(create_dvceilingoverlay_959(2616, 1344), 3);
    add_background_object(create_plstonewall1_3038(2560, 1736), 3);
    add_background_object(create_plstonewall1_3038(2816, 1736), 3);
    add_background_object(create_plstonewall1_3038(2816, 1608), 3);
    add_background_object(create_plstonewall1_3038(2560, 1608), 3);
    add_background_object(create_plground2_3069(2560, 1584), 3);
    add_background_object(create_plground2_3069(2432, 1592), 3);
    add_background_object(create_plstonewall6_3037(2464, 1648), 3);
    add_background_object(create_plstonewall7_3072(2256, 1768), 3);
    add_background_object(create_plstonewall7_3072(2392, 1744), 3);
    add_background_object(create_plstonewall7_3072(2584, 1624), 3);
    add_background_object(create_plstonewall7_3072(2728, 1616), 3);
    add_background_object(create_plground1_3068(2688, 1584), 3);
    add_background_object(create_plground2_3069(2816, 1584), 3);
    add_background_object(create_plground10_3073(3072, 1432), 3);
    add_background_object(create_plstonewall8_3052(1448, 1440), 3);
    add_background_object(create_plstonewall9_3053(1832, 1440), 3);
    add_background_object(create_dvceilingoverlay_959(1448, 1440), 3);
    add_background_object(create_dvceilingoverlay_959(1832, 1440), 3);
    add_background_object(create_dvceilingoverlay_959(1512, 1536), 3);
    add_background_object(create_dvceilingoverlay_959(1760, 1536), 3);
    add_background_object(create_plground3_3064(1448, 1424), 3);
    add_background_object(create_plground6_3071(1408, 1440), 3);
    add_background_object(create_plground1_3068(1472, 1424), 3);
    add_background_object(create_plstonewall5_3057(1648, 1376), 3);
    add_background_object(create_plstonewall5_3057(1712, 1376), 3);
    add_background_object(create_plground4_3056(1600, 1432), 3);
    add_background_object(create_plstonewall6_3037(1632, 1376), 3);
    add_background_object(create_plstonewall6_3037(1688, 1424), 3);
    add_background_object(create_plstonewall7_3072(1552, 1440), 3);
    add_background_object(create_plstonewall7_3072(1712, 1440), 3);
    add_background_object(create_plground4_3056(1936, 1432), 3);
    add_background_object(create_plground3_3064(1624, 1368), 3);
    add_background_object(create_plground2_3069(1648, 1360), 3);
    add_background_object(create_plground4_3056(1776, 1360), 3);
    add_background_object(create_plground1_3068(1808, 1424), 3);
    add_background_object(create_plstonewall1_3038(2760, 864), 3);
    add_background_object(create_plstonewall8_3052(2632, 864), 3);
    add_background_object(create_plstonewall9_3053(3016, 864), 3);
    add_background_object(create_plstonewall1_3038(2632, 736), 3);
    add_background_object(create_plstonewall1_3038(2888, 736), 3);
    add_background_object(create_plstonewall4_3062(2608, 736), 3);
    add_background_object(create_plstonewall3_3051(3144, 736), 3);
    add_background_object(create_plstonewall6_3037(2616, 768), 3);
    add_background_object(create_plstonewall6_3037(3032, 768), 3);
    add_background_object(create_dvceilingoverlay_959(2696, 960), 3);
    add_background_object(create_dvceilingoverlay_959(2944, 960), 3);
    add_background_object(create_plstonewall1_3038(2632, 608), 3);
    add_background_object(create_plstonewall1_3038(2888, 608), 3);
    add_background_object(create_plstonewall4_3062(2608, 608), 3);
    add_background_object(create_plstonewall1_3038(2632, 480), 3);
    add_background_object(create_plstonewall1_3038(2888, 480), 3);
    add_background_object(create_plstonewall4_3062(2608, 480), 3);
    add_background_object(create_plstonewall1_3038(2632, 352), 3);
    add_background_object(create_plstonewall1_3038(2888, 352), 3);
    add_background_object(create_plstonewall4_3062(2608, 352), 3);
    add_background_object(create_plstonewall1_3038(2632, 224), 3);
    add_background_object(create_plstonewall1_3038(2888, 224), 3);
    add_background_object(create_plstonewall4_3062(2608, 224), 3);
    add_background_object(create_plstonewall1_3038(2632, 96), 3);
    add_background_object(create_plstonewall1_3038(2888, 96), 3);
    add_background_object(create_plstonewall4_3062(2608, 96), 3);
    add_background_object(create_plstonewall1_3038(2632, -32), 3);
    add_background_object(create_plstonewall1_3038(2888, -32), 3);
    add_background_object(create_plstonewall4_3062(2608, -32), 3);
    add_background_object(create_plvine2_3066(2864, 1056), 3);
    add_background_object(create_plgrass_3029(3448, 1264), 3);
    add_background_object(create_plgrass_3029(3552, 1256), 3);
    add_background_object(create_plstonewall8_3052(3440, 1304), 3);
    add_background_object(create_plstonewall9_3053(3568, 1304), 3);
    add_background_object(create_plground4_3056(3672, 1280), 3);
    add_background_object(create_plground2_3069(3552, 1280), 3);
    add_background_object(create_plground1_3068(3456, 1280), 3);
    add_background_object(create_plstonewall7_3072(3504, 1296), 3);
    add_background_object(create_dvceilingoverlay_959(3440, 1304), 3);
    add_background_object(create_dvceilingoverlay_959(3568, 1304), 3);
    add_background_object(create_dvceilingoverlay_959(3496, 1392), 3);
    add_background_object(create_plstonewall7_3072(2680, 832), 3);
    add_background_object(create_plstonewall7_3072(2912, 856), 3);
    add_background_object(create_plstonewall7_3072(3016, 720), 3);
    add_background_object(create_plstonewall7_3072(2632, 712), 3);
    add_background_object(create_plstonewall7_3072(2632, 544), 3);
    add_background_object(create_plstonewall12_3039(2800, 1312), 3);
    add_background_object(create_plground1_3068(2800, 1232), 3);
    add_background_object(create_plstonewall1_3038(3072, 1736), 3);
    add_background_object(create_plstonewall1_3038(3072, 1608), 3);
    add_background_object(create_plstonewall1_3038(3328, 1736), 3);
    add_background_object(create_plstonewall11_3049(2944, 1528), 3);
    add_background_object(create_plground9_3060(2944, 1504), 3);
    add_background_object(create_plstonewall6_3037(3040, 1544), 3);
    add_background_object(create_plstonewall1_3038(3584, 1608), 3);
    add_background_object(create_plstonewall1_3038(3584, 1736), 3);
    add_background_object(create_plground2_3069(3584, 1584), 3);
    add_background_object(create_dvceilingoverlay_959(2608, 864), 3);
    add_background_object(create_dvceilingoverlay_959(3040, 864), 3);
    add_background_object(create_plstonewall11_3049(3712, 1528), 3);
    add_background_object(create_plground9_3060(3712, 1504), 3);
    add_background_object(create_plstonewall10_3065(3840, 1528), 3);
    add_background_object(create_plground12_3074(3840, 1504), 3);
    add_background_object(create_plstonewall1_3038(3840, 1608), 3);
    add_background_object(create_plstonewall1_3038(3840, 1736), 3);
    add_background_object(create_plground1_3068(3968, 1584), 3);
    add_background_object(create_plground13_3061(4376, 1760), 3);
    add_background_object(create_plstonewall7_3072(2880, 1616), 3);
    add_background_object(create_plstonewall7_3072(3568, 1624), 3);
    add_background_object(create_plstonewall7_3072(3736, 1608), 3);
    add_background_object(create_plstonewall7_3072(3904, 1616), 3);
    add_background_object(create_plstonewall15_3067(4096, 1608), 3);
    add_background_object(create_plstonewall10_3065(4224, 1688), 3);
    add_background_object(create_plground11_3075(4096, 1592), 3);
    add_background_object(create_plground12_3074(4224, 1664), 3);
    add_background_object(create_plground4_3056(4352, 1744), 3);
    add_background_object(create_plstonewall6_3037(4048, 1648), 3);
    add_background_object(create_plstonewall6_3037(4128, 1712), 3);
    add_background_object(create_plground3_3064(4352, 1760), 3);
    add_background_object(create_plstonewall1_3038(4608, 1768), 3);
    add_background_object(create_plstonewall1_3038(4608, 1640), 3);
    add_background_object(create_plstonewall4_3062(4584, 1640), 3);
    add_background_object(create_plground4_3056(4568, 1760), 3);
    add_background_object(create_plground13_3061(4440, 1760), 3);
    add_background_object(create_plground13_3061(4504, 1760), 3);
    add_background_object(create_plground3_3064(4584, 1632), 3);
    add_background_object(create_plground2_3069(4608, 1624), 3);
    add_background_object(create_plground3_3064(4776, 1288), 3);
    add_background_object(create_plground2_3069(4800, 1280), 3);
    add_background_object(create_plground2_3069(4928, 1272), 3);
    add_background_object(create_plground4_3056(5184, 1280), 3);
    add_background_object(create_plstonewall7_3072(4048, 1624), 3);
    add_background_object(create_plstonewall7_3072(4168, 1728), 3);
    add_background_object(create_plstonewall7_3072(4296, 1776), 3);
    add_background_object(create_plstonewall7_3072(4456, 1784), 3);
    add_background_object(create_plstonewall7_3072(4592, 1744), 3);
    add_background_object(create_plstonewall7_3072(4616, 1648), 3);
    add_background_object(create_plstonewall1_3038(4864, 1768), 3);
    add_background_object(create_plstonewall1_3038(5120, 1768), 3);
    add_background_object(create_plground4_3056(4864, 1624), 3);
    add_background_object(create_plground3_3064(4872, 1768), 3);
    add_background_object(create_plground2_3069(4896, 1760), 3);
    add_background_object(create_plground1_3068(5024, 1760), 3);
    add_background_object(create_plstonewall7_3072(4744, 1656), 3);
    add_background_object(create_plstonewall7_3072(4816, 1776), 3);
    add_background_object(create_plstonewall7_3072(4992, 1784), 3);
    add_background_object(create_plground2_3069(5152, 1760), 3);
    add_background_object(create_plstonewall1_3038(5376, 1768), 3);
    add_background_object(create_plstonewall1_3038(5376, 1640), 3);
    add_background_object(create_plground13_3061(5280, 1760), 3);
    add_background_object(create_plstonewall4_3062(5352, 1640), 3);
    add_background_object(create_plground4_3056(5344, 1760), 3);
    add_background_object(create_plground13_3061(4736, 1624), 3);
    add_background_object(create_plground13_3061(4800, 1624), 3);
    add_background_object(create_plstonewall1_3038(5376, 1512), 3);
    add_background_object(create_plstonewall4_3062(5352, 1512), 3);
    add_background_object(create_plstonewall1_3038(5376, 1384), 3);
    add_background_object(create_plstonewall4_3062(5352, 1384), 3);
    add_background_object(create_plground3_3064(5352, 1368), 3);
    add_background_object(create_plground2_3069(5376, 1360), 3);
    add_background_object(create_plground1_3068(5504, 1360), 3);
    add_background_object(create_plstonewall7_3072(5128, 1792), 3);
    add_background_object(create_plstonewall7_3072(5264, 1784), 3);
    add_background_object(create_plstonewall7_3072(5392, 1736), 3);
    add_background_object(create_plstonewall7_3072(5384, 1576), 3);
    add_background_object(create_plstonewall7_3072(5376, 1400), 3);
    add_background_object(create_plground6_3071(4544, 1680), 3);
    add_background_object(create_plground5_3070(4864, 1688), 3);
    add_background_object(create_plstonewall1_3038(3144, 608), 3);
    add_background_object(create_plstonewall1_3038(3144, 480), 3);
    add_background_object(create_plstonewall1_3038(3400, 864), 3);
    add_background_object(create_plstonewall12_3039(3144, 736), 3);
    add_background_object(create_plstonewall13_3040(3272, 736), 3);
    add_background_object(create_plstonewall1_3038(3656, 736), 3);
    add_background_object(create_plstonewall1_3038(3656, 608), 3);
    add_background_object(create_plstonewall1_3038(3912, 736), 3);
    add_background_object(create_plstonewall1_3038(3912, 608), 3);
    add_background_object(create_plstonewall12_3039(3912, 864), 3);
    add_background_object(create_plstonewall13_3040(4040, 864), 3);
    add_background_object(create_plstonewall1_3038(3400, 736), 3);
    add_background_object(create_plstonewall1_3038(3400, 608), 3);
    add_background_object(create_plstonewall1_3038(3400, 480), 3);
    add_background_object(create_plstonewall4_3062(3376, 864), 3);
    add_background_object(create_plstonewall4_3062(3376, 736), 3);
    add_background_object(create_plstonewall3_3051(3656, 864), 3);
    add_background_object(create_plstonewall9_3053(3528, 992), 3);
    add_background_object(create_plstonewall8_3052(3400, 992), 3);
    add_background_object(create_plstonewall6_3037(3376, 904), 3);
    add_background_object(create_plstonewall6_3037(3552, 904), 3);
    add_background_object(create_plstonewall7_3072(3464, 976), 3);
    add_background_object(create_plstonewall7_3072(3392, 872), 3);
    add_background_object(create_plstonewall7_3072(3536, 872), 3);
    add_background_object(create_plstonewall7_3072(3536, 744), 3);
    add_background_object(create_plstonewall7_3072(3392, 744), 3);
    add_background_object(create_plstonewall7_3072(3104, 600), 3);
    add_background_object(create_plstonewall7_3072(3296, 600), 3);
    add_background_object(create_dvceilingoverlay_959(3376, 1000), 3);
    add_background_object(create_dvceilingoverlay_959(3552, 1000), 3);
    add_background_object(create_dvceilingoverlay_959(3432, 1064), 3);
    add_background_object(create_dvceilingoverlay_959(3488, 1064), 3);
    add_background_object(create_plstonewall1_3038(4168, 736), 3);
    add_background_object(create_plstonewall1_3038(4168, 608), 3);
    add_background_object(create_plstonewall12_3039(4168, 864), 3);
    add_background_object(create_plstonewall13_3040(4296, 864), 3);
    add_background_object(create_plstonewall1_3038(4424, 736), 3);
    add_background_object(create_plstonewall1_3038(4424, 608), 3);
    add_background_object(create_plstonewall12_3039(4424, 864), 3);
    add_background_object(create_plstonewall13_3040(4552, 864), 3);
    add_background_object(create_plstonewall1_3038(4680, 736), 3);
    add_background_object(create_plstonewall1_3038(4680, 608), 3);
    add_background_object(create_plstonewall12_3039(4680, 864), 3);
    add_background_object(create_plstonewall13_3040(4808, 864), 3);
    add_background_object(create_plstonewall1_3038(4936, 864), 3);
    add_background_object(create_plstonewall1_3038(4936, 736), 3);
    add_background_object(create_plstonewall4_3062(4912, 864), 3);
    add_background_object(create_plstonewall12_3039(5136, 1136), 3);
    add_background_object(create_plstonewall13_3040(5008, 1144), 3);
    add_background_object(create_plground3_3064(5000, 1128), 3);
    add_background_object(create_plground2_3069(5024, 1120), 3);
    add_background_object(create_plground2_3069(5152, 1112), 3);
    add_background_object(create_plground4_3056(5280, 1112), 3);
    add_background_object(create_plstonewall1_3038(5632, 1768), 3);
    add_background_object(create_plstonewall1_3038(5632, 1640), 3);
    add_background_object(create_plstonewall1_3038(5632, 1512), 3);
    add_background_object(create_plstonewall1_3038(5632, 1384), 3);
    add_background_object(create_plground2_3069(5632, 1360), 3);
    add_background_object(create_plground1_3068(5760, 1360), 3);
    add_background_object(create_plstonewall7_3072(5512, 1392), 3);
    add_background_object(create_plstonewall7_3072(5664, 1392), 3);
    add_background_object(create_plstonewall3_3051(5192, 864), 3);
    add_background_object(create_plstonewall3_3051(5192, 736), 3);
    add_background_object(create_plstonewall1_3038(4936, 608), 3);
    add_background_object(create_plstonewall1_3038(5192, 608), 3);
    add_background_object(create_plstonewall12_3039(5192, 736), 3);
    add_background_object(create_plstonewall13_3040(5320, 736), 3);
    add_background_object(create_plstonewall13_3040(5056, 1296), 3);
    add_background_object(create_plground1_3068(5056, 1272), 3);
    add_background_object(create_plstonewall1_3038(5192, 480), 3);
    add_background_object(create_plstonewall1_3038(4936, 480), 3);
    add_background_object(create_plstonewall1_3038(5448, 608), 3);
    add_background_object(create_plstonewall12_3039(5448, 736), 3);
    add_background_object(create_plstonewall13_3040(5576, 736), 3);
    add_background_object(create_plstonewall1_3038(5448, 480), 3);
    add_background_object(create_plstonewall1_3038(5704, 608), 3);
    add_background_object(create_plstonewall12_3039(5704, 736), 3);
    add_background_object(create_plstonewall13_3040(5832, 736), 3);
    add_background_object(create_plstonewall1_3038(5704, 480), 3);
    add_background_object(create_plground1_3068(5592, 1088), 3);
    add_background_object(create_plground4_3056(5712, 1096), 3);
    add_background_object(create_plground3_3064(5464, 1096), 3);
    add_background_object(create_plground2_3069(5480, 1088), 3);
    add_background_object(create_dvceilingoverlay_959(5496, 1168), 3);
    add_background_object(create_plstonewall1_3038(5888, 1384), 3);
    add_background_object(create_plstonewall1_3038(5888, 1768), 3);
    add_background_object(create_plstonewall1_3038(5888, 1640), 3);
    add_background_object(create_plstonewall1_3038(5888, 1512), 3);
    add_background_object(create_plground2_3069(5888, 1360), 3);
    add_background_object(create_plground1_3068(6016, 1360), 3);
    add_background_object(create_plstonewall9_3053(5960, 608), 3);
    add_background_object(create_plstonewall1_3038(5816, 480), 3);
    add_background_object(create_plstonewall1_3038(5816, 352), 3);
    add_background_object(create_plstonewall3_3051(6072, 480), 3);
    add_background_object(create_plstonewall6_3037(5936, 504), 3);
    add_background_object(create_plstonewall6_3037(5832, 528), 3);
    add_background_object(create_plstonewall1_3038(5816, 224), 3);
    add_background_object(create_plstonewall1_3038(5816, 96), 3);
    add_background_object(create_dvceilingoverlay_959(5880, 704), 3);
    add_background_object(create_dvceilingoverlay_959(5920, 672), 3);
    add_background_object(create_dvceilingoverlay_959(5952, 640), 3);
    add_background_object(create_plstonewall12_3039(6008, 896), 3);
    add_background_object(create_plstonewall13_3040(5864, 896), 3);
    add_background_object(create_plstonewall11_3049(6008, 816), 3);
    add_background_object(create_plstonewall14_3059(6136, 744), 3);
    add_background_object(create_plstonewall12_3039(6136, 872), 3);
    add_background_object(create_plground10_3073(6136, 720), 3);
    add_background_object(create_plground9_3060(6008, 792), 3);
    add_background_object(create_plground2_3069(5880, 872), 3);
    add_background_object(create_plground3_3064(5856, 880), 3);
    add_background_object(create_plground3_3064(6344, 1056), 3);
    add_background_object(create_plstonewall1_3038(6472, 1072), 3);
    add_background_object(create_plstonewall12_3039(6472, 1200), 3);
    add_background_object(create_plstonewall13_3040(6600, 1200), 3);
    add_background_object(create_plstonewall1_3038(6144, 1768), 3);
    add_background_object(create_plstonewall1_3038(6144, 1640), 3);
    add_background_object(create_plstonewall1_3038(6144, 1512), 3);
    add_background_object(create_plstonewall1_3038(6400, 1768), 3);
    add_background_object(create_plstonewall1_3038(6400, 1640), 3);
    add_background_object(create_plstonewall1_3038(6400, 1512), 3);
    add_background_object(create_plstonewall1_3038(6656, 1768), 3);
    add_background_object(create_plstonewall1_3038(6656, 1640), 3);
    add_background_object(create_plstonewall1_3038(6656, 1512), 3);
    add_background_object(create_plstonewall7_3072(3680, 744), 3);
    add_background_object(create_plstonewall7_3072(3840, 744), 3);
    add_background_object(create_plstonewall7_3072(4016, 736), 3);
    add_background_object(create_plstonewall7_3072(4216, 744), 3);
    add_background_object(create_plstonewall7_3072(4448, 736), 3);
    add_background_object(create_plstonewall7_3072(4608, 744), 3);
    add_background_object(create_plstonewall7_3072(4792, 736), 3);
    add_background_object(create_plstonewall7_3072(4920, 864), 3);
    add_background_object(create_plstonewall7_3072(5064, 864), 3);
    add_background_object(create_plstonewall7_3072(5072, 760), 3);
    add_background_object(create_plstonewall7_3072(4928, 744), 3);
    add_background_object(create_plstonewall7_3072(5072, 648), 3);
    add_background_object(create_plstonewall7_3072(5192, 616), 3);
    add_background_object(create_plstonewall7_3072(5320, 608), 3);
    add_background_object(create_plstonewall7_3072(5456, 608), 3);
    add_background_object(create_plstonewall7_3072(5592, 608), 3);
    add_background_object(create_plstonewall7_3072(5736, 616), 3);
    add_background_object(create_plstonewall7_3072(5864, 600), 3);
    add_background_object(create_plstonewall7_3072(5936, 536), 3);
    add_background_object(create_plstonewall1_3038(5816, -32), 3);
    add_background_object(create_plstonewall7_3072(5792, 1384), 3);
    add_background_object(create_plstonewall7_3072(5944, 1392), 3);
    add_background_object(create_plstonewall7_3072(6432, 1072), 3);
    add_background_object(create_plstonewall7_3072(6576, 1080), 3);
    add_background_object(create_jcbridgesegment_2550(6384, 784), 3);
    add_background_object(create_plstonewall3_3051(6264, 744), 3);
    add_background_object(create_plground4_3056(6264, 720), 3);
    add_background_object(create_plstonewall5_3057(6264, 808), 3);
    add_background_object(create_plstonewall16_3058(6328, 808), 3);
    add_background_object(create_plstonewall12_3039(6264, 872), 3);
    add_background_object(create_plground3_3064(6240, 808), 3);
    add_background_object(create_plground13_3061(6256, 808), 3);
    add_background_object(create_plground13_3061(6312, 808), 3);
    add_background_object(create_plground4_3056(6376, 808), 3);
    add_background_object(create_jcbridgesegment_2550(6592, 784), 3);
    add_background_object(create_plstonewall5_3057(6600, 808), 3);
    add_background_object(create_plstonewall16_3058(6664, 808), 3);
    add_background_object(create_plstonewall12_3039(6600, 872), 3);
    add_background_object(create_plground3_3064(6592, 808), 3);
    add_background_object(create_plground13_3061(6656, 808), 3);
    add_background_object(create_plground13_3061(6608, 808), 3);
    add_background_object(create_plvine1_3063(6472, 1232), 3);
    add_background_object(create_plvine2_3066(6472, 1304), 3);
    add_background_object(create_plstonewall7_3072(6008, 1456), 3);
    add_background_object(create_plstonewall7_3072(6136, 1520), 3);
    add_background_object(create_plground1_3068(6272, 1504), 3);
    add_background_object(create_plstonewall10_3065(6144, 1432), 3);
    add_background_object(create_plground7_3076(6144, 1384), 3);
    add_background_object(create_plground2_3069(6400, 1504), 3);
    add_background_object(create_plground2_3069(6528, 1496), 3);
    add_background_object(create_plground1_3068(6656, 1496), 3);
    add_background_object(create_plground2_3069(6784, 1496), 3);
    add_background_object(create_plvine1_3063(6608, 1280), 3);
    add_background_object(create_plvine2_3066(6608, 1352), 3);
    add_background_object(create_plvine2_3066(6736, 1264), 3);
    add_background_object(create_plground4_3056(6712, 808), 3);
    add_background_object(create_plstonewall16_3058(6792, 1136), 3);
    add_background_object(create_plstonewall12_3039(6728, 1200), 3);
    add_background_object(create_plground13_3061(6664, 1056), 3);
    add_background_object(create_plground1_3068(6536, 1048), 3);
    add_background_object(create_plground2_3069(6368, 1048), 3);
    add_background_object(create_plstonewall5_3057(6856, 1136), 3);
    add_background_object(create_plstonewall16_3058(6920, 1136), 3);
    add_background_object(create_plstonewall12_3039(6856, 1200), 3);
    add_background_object(create_plground13_3061(6488, 1048), 3);
    add_background_object(create_plstonewall3_3051(6728, 1072), 3);
    add_background_object(create_plground4_3056(6728, 1056), 3);
    add_background_object(create_plground1_3068(6856, 1120), 3);
    add_background_object(create_plground9_3060(6912, 1416), 3);
    add_background_object(create_plground9_3060(7424, 1112), 3);
    add_background_object(create_plground10_3073(7552, 1040), 3);
    add_background_object(create_plground12_3074(7368, 1352), 3);
    add_background_object(create_plstonewall1_3038(6912, 1768), 3);
    add_background_object(create_plstonewall1_3038(6912, 1640), 3);
    add_background_object(create_plstonewall6_3037(7016, 1440), 3);
    add_background_object(create_plground10_3073(7040, 1344), 3);
    add_background_object(create_plstonewall1_3038(7168, 1568), 3);
    add_background_object(create_plstonewall1_3038(7168, 1696), 3);
    add_background_object(create_plstonewall6_3037(7120, 1432), 3);
    add_background_object(create_plstonewall6_3037(7280, 1384), 3);
    add_background_object(create_plstonewall7_3072(6288, 1528), 3);
    add_background_object(create_plstonewall7_3072(6432, 1528), 3);
    add_background_object(create_plstonewall7_3072(6584, 1528), 3);
    add_background_object(create_plstonewall7_3072(6744, 1528), 3);
    add_background_object(create_plstonewall7_3072(6896, 1520), 3);
    add_background_object(create_plstonewall7_3072(7016, 1456), 3);
    add_background_object(create_plstonewall7_3072(7112, 1376), 3);
    add_background_object(create_plstonewall7_3072(7232, 1352), 3);
    add_background_object(create_plstonewall7_3072(7352, 1440), 3);
    add_background_object(create_plground2_3069(7496, 1424), 3);
    add_background_object(create_plground13_3061(7616, 1424), 3);
    add_background_object(create_plstonewall12_3039(7552, 1184), 3);
    add_background_object(create_plground12_3074(3456, 1512), 3);
    add_background_object(create_plstonewall6_3037(3344, 1552), 3);
    add_background_object(create_plground11_3075(3328, 1440), 3);
    add_background_object(create_plstonewall5_3057(2928, 1248), 3);
    add_background_object(create_plstonewall16_3058(2992, 1248), 3);
    add_background_object(create_plground2_3069(2920, 1232), 3);
    add_background_object(create_plstonewall12_3039(2928, 1312), 3);
    add_background_object(create_plground4_3056(3040, 1232), 3);
    add_background_object(create_plstonewall6_3037(3160, 1464), 3);
    add_background_object(create_plground13_3061(6792, 1120), 3);
    add_background_object(create_plground4_3056(7680, 1424), 3);
    add_background_object(create_plstonewall1_3038(7680, 1504), 3);
    add_background_object(create_plstonewall1_3038(7680, 1632), 3);
    add_background_object(create_plstonewall6_3037(7624, 1504), 3);
    add_background_object(create_plstonewall1_3038(7680, 1760), 3);
    add_background_object(create_plground3_3064(7672, 1504), 3);
    add_background_object(create_plground13_3061(7696, 1504), 3);
    add_background_object(create_plground13_3061(7752, 1504), 3);
    add_background_object(create_plground13_3061(7808, 1504), 3);
    add_background_object(create_plstonewall1_3038(7936, 1568), 3);
    add_background_object(create_plstonewall1_3038(7936, 1696), 3);
    add_background_object(create_plstonewall6_3037(7880, 1520), 3);
    add_background_object(create_plground4_3056(7920, 1504), 3);
    add_background_object(create_plground13_3061(7864, 1504), 3);
    add_background_object(create_plstonewall7_3072(3032, 1568), 3);
    add_background_object(create_plstonewall7_3072(3136, 1480), 3);
    add_background_object(create_plstonewall7_3072(3296, 1488), 3);
    add_background_object(create_plstonewall7_3072(3416, 1592), 3);
    add_background_object(create_plstonewall7_3072(7528, 1456), 3);
    add_background_object(create_plstonewall7_3072(7672, 1536), 3);
    add_background_object(create_plstonewall7_3072(7840, 1528), 3);
    add_background_object(create_plground3_3064(7912, 1424), 3);
    add_background_object(create_plground13_3061(7936, 1424), 3);
    add_background_object(create_plground4_3056(8000, 1424), 3);
    add_background_object(create_plstonewall1_3038(8192, 1568), 3);
    add_background_object(create_plstonewall1_3038(8192, 1696), 3);
    add_background_object(create_plstonewall21_3077(7680, 1056), 3);
    add_background_object(create_plstonewall13_3040(7680, 1184), 3);
    add_background_object(create_plground3_3064(8000, 1568), 3);
    add_background_object(create_plground13_3061(8024, 1568), 3);
    add_background_object(create_plground13_3061(8088, 1568), 3);
    add_background_object(create_plground13_3061(8152, 1568), 3);
    add_background_object(create_plground13_3061(8216, 1568), 3);
    add_background_object(create_plground4_3056(8280, 1568), 3);
    add_background_object(create_plstonewall4_3062(8296, 1440), 3);
    add_background_object(create_plstonewall1_3038(8320, 1440), 3);
    add_background_object(create_plstonewall1_3038(8448, 1568), 3);
    add_background_object(create_plstonewall1_3038(8448, 1696), 3);
    add_background_object(create_plstonewall6_3037(8304, 1520), 3);
    add_background_object(create_plstonewall4_3062(8296, 1312), 3);
    add_background_object(create_plstonewall1_3038(8320, 1312), 3);
    add_background_object(create_plstonewall4_3062(8296, 1056), 3);
    add_background_object(create_plstonewall1_3038(8320, 1056), 3);
    add_background_object(create_plstonewall12_3039(8320, 1184), 3);
    add_background_object(create_plstonewall13_3040(8448, 1184), 3);
    add_background_object(create_plground3_3064(8296, 1288), 3);
    add_background_object(create_plground2_3069(8448, 1288), 3);
    add_background_object(create_plground1_3068(8320, 1288), 3);
    add_background_object(create_plground3_3064(8264, 1344), 3);
    add_background_object(create_plground4_3056(8288, 1344), 3);
    add_background_object(create_plstonewall3_3051(7808, 1056), 3);
    add_background_object(create_plground4_3056(7808, 1040), 3);
    add_background_object(create_plground3_3064(8296, 1040), 3);
    add_background_object(create_plground1_3068(8384, 1040), 3);
    add_background_object(create_plground3_3064(8024, 1040), 3);
    add_background_object(create_plground4_3056(8080, 1040), 3);
    add_background_object(create_plvine1_3063(8056, 1104), 3);
    add_background_object(create_plvine2_3066(8056, 1176), 3);
    add_background_object(create_plstonewall8_3052(6840, 608), 3);
    add_background_object(create_plstonewall1_3038(6072, 352), 3);
    add_background_object(create_plstonewall1_3038(6072, 224), 3);
    add_background_object(create_plstonewall1_3038(6072, 96), 3);
    add_background_object(create_plstonewall1_3038(6072, -32), 3);
    add_background_object(create_plstonewall12_3039(6072, 480), 3);
    add_background_object(create_plstonewall13_3040(6200, 480), 3);
    add_background_object(create_plstonewall1_3038(6328, 352), 3);
    add_background_object(create_plstonewall1_3038(6328, 224), 3);
    add_background_object(create_plstonewall1_3038(6328, 96), 3);
    add_background_object(create_plstonewall1_3038(6328, -32), 3);
    add_background_object(create_plstonewall12_3039(6328, 480), 3);
    add_background_object(create_plstonewall13_3040(6456, 480), 3);
    add_background_object(create_plstonewall1_3038(6584, 352), 3);
    add_background_object(create_plstonewall1_3038(6584, 224), 3);
    add_background_object(create_plstonewall1_3038(6584, 96), 3);
    add_background_object(create_plstonewall1_3038(6584, -32), 3);
    add_background_object(create_plstonewall12_3039(6584, 480), 3);
    add_background_object(create_plstonewall13_3040(6712, 480), 3);
    add_background_object(create_plstonewall1_3038(6840, 352), 3);
    add_background_object(create_plstonewall1_3038(6840, 224), 3);
    add_background_object(create_plstonewall1_3038(6840, 96), 3);
    add_background_object(create_plstonewall1_3038(6840, -32), 3);
    add_background_object(create_plstonewall1_3038(6840, 480), 3);
    add_background_object(create_plstonewall1_3038(6968, 608), 3);
    add_background_object(create_plstonewall12_3039(6968, 736), 3);
    add_background_object(create_plstonewall13_3040(7096, 736), 3);
    add_background_object(create_plstonewall4_3062(6816, 480), 3);
    add_background_object(create_plstonewall6_3037(6824, 528), 3);
    add_background_object(create_dvceilingoverlay_959(6912, 712), 3);
    add_background_object(create_dvceilingoverlay_959(6880, 680), 3);
    add_background_object(create_dvceilingoverlay_959(6856, 648), 3);
    add_background_object(create_dvceilingoverlay_959(6824, 616), 3);
    add_background_object(create_plstonewall7_3072(5944, 400), 3);
    add_background_object(create_plstonewall7_3072(6088, 360), 3);
    add_background_object(create_plstonewall7_3072(6224, 352), 3);
    add_background_object(create_plstonewall7_3072(6392, 360), 3);
    add_background_object(create_plstonewall7_3072(6544, 352), 3);
    add_background_object(create_plstonewall7_3072(6712, 360), 3);
    add_background_object(create_plstonewall7_3072(6840, 432), 3);
    add_background_object(create_plstonewall7_3072(6864, 544), 3);
    add_background_object(create_plstonewall7_3072(6984, 616), 3);
    add_background_object(create_plstonewall1_3038(8576, 1416), 3);
    add_background_object(create_plstonewall1_3038(8832, 1288), 3);
    add_background_object(create_plstonewall1_3038(8832, 1416), 3);
    add_background_object(create_plstonewall6_3037(8544, 1312), 3);
    add_background_object(create_plstonewall6_3037(8528, 1472), 3);
    add_background_object(create_plstonewall6_3037(8688, 1232), 3);
    add_background_object(create_plstonewall3_3051(8576, 1056), 3);
    add_background_object(create_plground4_3056(8576, 1048), 3);
    add_background_object(create_plground8_3050(8576, 1168), 3);
    add_background_object(create_plground2_3069(8832, 1136), 3);
    add_background_object(create_plground2_3069(8704, 1144), 3);
    add_background_object(create_plstonewall7_3072(7128, 608), 3);
    add_background_object(create_plstonewall7_3072(7280, 616), 3);
    add_background_object(create_plstonewall9_3053(7480, 608), 3);
    add_background_object(create_plstonewall1_3038(7352, 480), 3);
    add_background_object(create_plstonewall9_3053(7608, 480), 3);
    add_background_object(create_plstonewall6_3037(7472, 512), 3);
    add_background_object(create_plstonewall7_3072(7408, 584), 3);
    add_background_object(create_plstonewall7_3072(7512, 480), 3);
    add_background_object(create_plstonewall1_3038(7096, 352), 3);
    add_background_object(create_plstonewall1_3038(7352, 352), 3);
    add_background_object(create_plstonewall21_3077(7608, 352), 3);
    add_background_object(create_plstonewall1_3038(7096, 224), 3);
    add_background_object(create_plstonewall1_3038(7352, 224), 3);
    add_background_object(create_plstonewall21_3077(7608, 224), 3);
    add_background_object(create_plstonewall1_3038(7096, 96), 3);
    add_background_object(create_plstonewall1_3038(7352, 96), 3);
    add_background_object(create_plstonewall21_3077(7608, 96), 3);
    add_background_object(create_plstonewall1_3038(7096, -32), 3);
    add_background_object(create_plstonewall1_3038(7352, -32), 3);
    add_background_object(create_plstonewall21_3077(7608, -32), 3);
    add_background_object(create_plstonewall6_3037(7592, 360), 3);
    add_background_object(create_plstonewall3_3051(7736, 352), 3);
    add_background_object(create_plstonewall3_3051(7736, 224), 3);
    add_background_object(create_plstonewall3_3051(7736, 96), 3);
    add_background_object(create_plstonewall3_3051(7736, -32), 3);
    add_background_object(create_plstonewall7_3072(7600, 376), 3);
    add_background_object(create_plstonewall7_3072(7616, 248), 3);
    add_background_object(create_plstonewall7_3072(7600, 112), 3);
    add_background_object(create_plstonewall7_3072(7624, -24), 3);
    add_background_object(create_dvceilingoverlay_959(7408, 696), 3);
    add_background_object(create_dvceilingoverlay_959(7464, 656), 3);
    add_background_object(create_dvceilingoverlay_959(7544, 576), 3);
    add_background_object(create_dvceilingoverlay_959(7568, 544), 3);
    add_background_object(create_dvceilingoverlay_959(7600, 512), 3);
    add_background_object(create_plstonewall22_3054(8032, 1104), 3);
    add_background_object(create_plstonewall6_3037(8824, 1224), 3);
    add_background_object(create_plground13_3061(7680, 1040), 3);
    add_background_object(create_plground13_3061(7744, 1040), 3);
    add_background_object(create_plground13_3061(8320, 1040), 3);
    add_background_object(create_plground13_3061(8512, 1048), 3);
    add_background_object(create_plbrickwall1_3043(8960, 1160), 3);
    add_background_object(create_plbrickwall1_3043(10112, 1160), 3);
    add_background_object(create_plstonewall3_3051(8960, 1160), 3);
    add_background_object(create_plground4_3056(8960, 1136), 3);
    add_background_object(create_plstonewall1_3038(10112, 1288), 3);
    add_background_object(create_plstonewall1_3038(10112, 1416), 3);
    add_background_object(create_plbrickwall1_3043(10240, 1160), 3);
    add_background_object(create_plbrickwall2_3044(10336, 1160), 3);
    add_background_object(create_plstonewall6_3037(8936, 1256), 3);
    add_background_object(create_plstonewall7_3072(7976, 1608), 3);
    add_background_object(create_plstonewall7_3072(8120, 1592), 3);
    add_background_object(create_plstonewall7_3072(8264, 1608), 3);
    add_background_object(create_plstonewall7_3072(8312, 1488), 3);
    add_background_object(create_plstonewall7_3072(8328, 1352), 3);
    add_background_object(create_plstonewall7_3072(8480, 1328), 3);
    add_background_object(create_plstonewall7_3072(8640, 1304), 3);
    add_background_object(create_plstonewall7_3072(8696, 1184), 3);
    add_background_object(create_plstonewall7_3072(8840, 1176), 3);
    add_background_object(create_plstonewall7_3072(8896, 1296), 3);
    add_background_object(create_plstonewall7_3072(8320, 1064), 3);
    add_background_object(create_plstonewall7_3072(8456, 1072), 3);
    add_background_object(create_plstonewall10_3065(10368, 1464), 3);
    add_background_object(create_plstonewall1_3038(10112, 1544), 3);
    add_background_object(create_plstonewall1_3038(10368, 1544), 3);
    add_background_object(create_plstonewall1_3038(10368, 1672), 3);
    add_background_object(create_plstonewall1_3038(10624, 1544), 3);
    add_background_object(create_plstonewall1_3038(10624, 1672), 3);
    add_background_object(create_plground7_3076(10368, 1416), 3);
    add_background_object(create_plground2_3069(10232, 1280), 3);
    add_background_object(create_plground1_3068(10104, 1280), 3);
    add_background_object(create_plground3_3064(10080, 1280), 3);
    add_background_object(create_plground1_3068(10496, 1536), 3);
    add_background_object(create_plground2_3069(10624, 1536), 3);
    add_background_object(create_plstonewall15_3067(10880, 1544), 3);
    add_background_object(create_plstonewall1_3038(10880, 1696), 3);
    add_background_object(create_plstonewall10_3065(11008, 1616), 3);
    add_background_object(create_plstonewall1_3038(10624, 1800), 3);
    add_background_object(create_plstonewall1_3038(10880, 1824), 3);
    add_background_object(create_plstonewall6_3037(10912, 1648), 3);
    add_background_object(create_plstonewall6_3037(10824, 1584), 3);
    add_background_object(create_plground1_3068(10752, 1536), 3);
    add_background_object(create_plstonewall1_3038(11136, 1696), 3);
    add_background_object(create_plstonewall1_3038(11136, 1824), 3);
    add_background_object(create_plground11_3075(10880, 1544), 3);
    add_background_object(create_plground12_3074(11008, 1616), 3);
    add_background_object(create_plground2_3069(11136, 1688), 3);
    add_background_object(create_plground1_3068(11264, 1688), 3);
    add_background_object(create_plstonewall1_3038(10368, 1800), 3);
    add_background_object(create_plstonewall1_3038(10112, 1672), 3);
    add_background_object(create_plstonewall1_3038(11392, 1696), 3);
    add_background_object(create_plstonewall1_3038(11392, 1824), 3);
    add_background_object(create_plground2_3069(11392, 1688), 3);
    add_background_object(create_plground1_3068(11520, 1688), 3);
    add_background_object(create_plstonewall1_3038(11648, 1696), 3);
    add_background_object(create_plstonewall1_3038(11648, 1824), 3);
    add_background_object(create_plground2_3069(11648, 1688), 3);
    add_background_object(create_plground1_3068(11776, 1688), 3);
    add_background_object(create_plstonewall1_3038(11904, 1696), 3);
    add_background_object(create_plstonewall1_3038(11904, 1824), 3);
    add_background_object(create_plbrickwall1_3043(11904, 1568), 3);
    add_background_object(create_plbrickwall1_3043(12032, 1568), 3);
    add_background_object(create_plstonewall1_3038(12160, 1696), 3);
    add_background_object(create_plstonewall1_3038(12160, 1824), 3);
    add_background_object(create_plbrickwall1_3043(11904, 1440), 3);
    add_background_object(create_plbrickwall1_3043(12032, 1440), 3);
    add_background_object(create_plbrickwall1_3043(11904, 1184), 3);
    add_background_object(create_plbrickwall1_3043(12032, 1184), 3);
    add_background_object(create_plbrickwall1_3043(12160, 1184), 3);
    add_background_object(create_plbrickwall1_3043(12288, 1184), 3);
    add_background_object(create_plbrickwall1_3043(11776, 1184), 3);
    add_background_object(create_plbrickwall1_3043(11904, 1312), 3);
    add_background_object(create_plbrickwall1_3043(12032, 1312), 3);
    add_background_object(create_plbrickwall1_3043(12160, 1312), 3);
    add_background_object(create_plbrickwall1_3043(12288, 1312), 3);
    add_background_object(create_plstonewall11_3049(1024, 1624), 3);
    add_background_object(create_plground8_3050(1024, 1584), 3);
    add_background_object(create_plstonewall1_3038(8432, 696), 3);
    add_background_object(create_plstonewall12_3039(8432, 824), 3);
    add_background_object(create_plstonewall4_3062(8408, 696), 3);
    add_background_object(create_plstonewall1_3038(8432, 568), 3);
    add_background_object(create_plstonewall3_3051(8944, 568), 3);
    add_background_object(create_plstonewall4_3062(8408, 568), 3);
    add_background_object(create_plstonewall1_3038(8432, 440), 3);
    add_background_object(create_plstonewall3_3051(8944, 440), 3);
    add_background_object(create_plstonewall4_3062(8408, 440), 3);
    add_background_object(create_plstonewall1_3038(8432, 312), 3);
    add_background_object(create_plstonewall3_3051(8688, 312), 3);
    add_background_object(create_plstonewall4_3062(8408, 312), 3);
    add_background_object(create_plstonewall1_3038(8432, 184), 3);
    add_background_object(create_plstonewall3_3051(8944, 184), 3);
    add_background_object(create_plstonewall4_3062(8408, 184), 3);
    add_background_object(create_plstonewall1_3038(8432, 56), 3);
    add_background_object(create_plstonewall1_3038(8688, 56), 3);
    add_background_object(create_plstonewall1_3038(8688, 184), 3);
    add_background_object(create_plstonewall1_3038(8688, 440), 3);
    add_background_object(create_plstonewall1_3038(8688, 568), 3);
    add_background_object(create_plstonewall4_3062(8408, 56), 3);
    add_background_object(create_plstonewall7_3072(8424, 704), 3);
    add_background_object(create_plstonewall7_3072(8824, 704), 3);
    add_background_object(create_plstonewall7_3072(8424, 576), 3);
    add_background_object(create_plstonewall7_3072(8824, 576), 3);
    add_background_object(create_plstonewall7_3072(8424, 448), 3);
    add_background_object(create_plstonewall7_3072(8824, 448), 3);
    add_background_object(create_plstonewall7_3072(8424, 320), 3);
    add_background_object(create_plstonewall7_3072(8424, 184), 3);
    add_background_object(create_plbrickwall3_3048(11872, 1312), 3);
    add_background_object(create_plbrickwall3_3048(11872, 1440), 3);
    add_background_object(create_plbrickwall3_3048(11872, 1568), 3);
    add_background_object(create_plstonewall6_3037(11896, 1680), 3);
    add_background_object(create_plstonewall6_3037(11984, 1664), 3);
    add_background_object(create_plground4_3056(11904, 1696), 3);
    add_background_object(create_plbrickwall3_3048(11744, 1184), 3);
    add_background_object(create_plstonewall1_3038(12160, 1440), 3);
    add_background_object(create_plstonewall4_3062(12136, 1568), 3);
    add_background_object(create_plstonewall4_3062(12136, 1440), 3);
    add_background_object(create_plstonewall6_3037(12080, 1680), 3);
    add_background_object(create_plstonewall6_3037(12128, 1424), 3);
    add_background_object(create_plstonewall6_3037(12280, 1408), 3);
    add_background_object(create_plbrickwall1_3043(12416, 1184), 3);
    add_background_object(create_plbrickwall1_3043(12416, 1312), 3);
    add_background_object(create_plbrickwall1_3043(12416, 1056), 3);
    add_background_object(create_plground8_3050(12416, 936), 3);
    add_background_object(create_plbrickwall1_3043(12544, 1056), 3);
    add_background_object(create_plbrickwall1_3043(12544, 1184), 3);
    add_background_object(create_plbrickwall1_3043(12576, 928), 3);
    add_background_object(create_plbrickwall1_3043(12576, 800), 3);
    add_background_object(create_plbrickwall3_3048(12544, 928), 3);
    add_background_object(create_plbrickwall3_3048(12544, 800), 3);
    add_background_object(create_plbrickwall1_3043(12672, 1056), 3);
    add_background_object(create_plbrickwall1_3043(12672, 1184), 3);
    add_background_object(create_plbrickwall1_3043(12544, 1312), 3);
    add_background_object(create_plbrickwall1_3043(12672, 1312), 3);
    add_background_object(create_plstonewall1_3038(12416, 1568), 3);
    add_background_object(create_plstonewall1_3038(12416, 1696), 3);
    add_background_object(create_plstonewall1_3038(12416, 1824), 3);
    add_background_object(create_plstonewall1_3038(12416, 1440), 3);
    add_background_object(create_plstonewall1_3038(12672, 1568), 3);
    add_background_object(create_plstonewall1_3038(12672, 1696), 3);
    add_background_object(create_plstonewall1_3038(12672, 1824), 3);
    add_background_object(create_plstonewall1_3038(12672, 1440), 3);
    add_background_object(create_plbrickwall1_3043(12800, 1056), 3);
    add_background_object(create_plbrickwall1_3043(12800, 1184), 3);
    add_background_object(create_plbrickwall1_3043(12800, 1312), 3);
    add_background_object(create_plbrickwall2_3044(12704, 928), 3);
    add_background_object(create_plbrickwall2_3044(12704, 800), 3);
    add_background_object(create_plbrickwall1_3043(12928, 1056), 3);
    add_background_object(create_plbrickwall1_3043(12928, 1184), 3);
    add_background_object(create_plbrickwall1_3043(13056, 1056), 3);
    add_background_object(create_plbrickwall1_3043(13056, 1184), 3);
    add_background_object(create_plbrickwall1_3043(12928, 1312), 3);
    add_background_object(create_plbrickwall1_3043(13056, 1312), 3);
    add_background_object(create_plbrickwall1_3043(13184, 1056), 3);
    add_background_object(create_plbrickwall1_3043(13184, 1184), 3);
    add_background_object(create_plbrickwall1_3043(13184, 1312), 3);
    add_background_object(create_plbrickwall1_3043(12896, 928), 3);
    add_background_object(create_plbrickwall1_3043(12896, 800), 3);
    add_background_object(create_plbrickwall3_3048(12864, 928), 3);
    add_background_object(create_plbrickwall3_3048(12864, 800), 3);
    add_background_object(create_plbrickwall2_3044(13024, 928), 3);
    add_background_object(create_plbrickwall2_3044(13024, 800), 3);
    add_background_object(create_plbrickwall1_3043(13216, 928), 3);
    add_background_object(create_plbrickwall1_3043(13216, 800), 3);
    add_background_object(create_plbrickwall3_3048(13184, 928), 3);
    add_background_object(create_plbrickwall3_3048(13184, 800), 3);
    add_background_object(create_plbrickwall2_3044(13344, 928), 3);
    add_background_object(create_plbrickwall1_3043(12576, 544), 3);
    add_background_object(create_plbrickwall3_3048(12544, 544), 3);
    add_background_object(create_plbrickwall1_3043(12704, 544), 3);
    add_background_object(create_plbrickwall1_3043(12832, 544), 3);
    add_background_object(create_plbrickwall1_3043(12960, 544), 3);
    add_background_object(create_plbrickwall1_3043(13088, 544), 3);
    add_background_object(create_plbrickwall1_3043(13216, 544), 3);
    add_background_object(create_plbrickwall1_3043(13344, 544), 3);
    add_background_object(create_plbrickwall1_3043(13312, 1056), 3);
    add_background_object(create_plbrickwall1_3043(13312, 1184), 3);
    add_background_object(create_plbrickwall2_3044(13472, 544), 3);
    add_background_object(create_plbrickwall1_3043(13344, 800), 3);
    add_background_object(create_plbrickwall1_3043(13440, 1056), 3);
    add_background_object(create_plbrickwall1_3043(13440, 1184), 3);
    add_background_object(create_plbrickwall1_3043(13568, 1056), 3);
    add_background_object(create_plbrickwall1_3043(13568, 1184), 3);
    add_background_object(create_plbrickwall1_3043(13696, 1056), 3);
    add_background_object(create_plbrickwall1_3043(13696, 1184), 3);
    add_background_object(create_plbrickwall1_3043(13472, 800), 3);
    add_background_object(create_plbrickwall1_3043(13600, 800), 3);
    add_background_object(create_plbrickwall1_3043(13728, 800), 3);
    add_background_object(create_plbrickwall1_3043(13824, 1056), 3);
    add_background_object(create_plbrickwall1_3043(13824, 1184), 3);
    add_background_object(create_plstonewall6_3037(12320, 1088), 3);
    add_background_object(create_plground10_3073(12288, 1056), 3);
    add_background_object(create_plbrickwall4_3078(12544, 512), 3);
    add_background_object(create_plbrickwall5_3046(12576, 512), 3);
    add_background_object(create_plbrickwall6_3079(12640, 512), 3);
    add_background_object(create_plbrickwall4_3078(13376, 512), 3);
    add_background_object(create_plbrickwall5_3046(13408, 512), 3);
    add_background_object(create_plbrickwall6_3079(13472, 512), 3);
    add_background_object(create_plbrickwall4_3078(13080, 512), 3);
    add_background_object(create_plbrickwall5_3046(13112, 512), 3);
    add_background_object(create_plbrickwall6_3079(13176, 512), 3);
    add_background_object(create_plbrickwall4_3078(12832, 512), 3);
    add_background_object(create_plbrickwall5_3046(12864, 512), 3);
    add_background_object(create_plbrickwall6_3079(12928, 512), 3);
    add_background_object(create_plbrickwall4_3078(11808, 1312), 3);
    add_background_object(create_plbrickwall5_3046(11840, 1312), 3);
    add_background_object(create_plpinwheelstalk_3045(1560, 1344), 3);
    add_background_object(create_plpinwheelstalk_3045(1696, 1280), 3);
    add_background_object(create_plpinwheelstalk_3045(4904, 1200), 3);
    add_background_object(create_plpinwheelstalk_3045(5592, 1288), 3);
    add_background_object(create_plpinwheelstalk_3045(7768, 960), 3);
    add_background_object(create_plpinwheelstalk_3045(12336, 1000), 3);
    add_background_object(create_plstonewall1_3038(3144, 352), 3);
    add_background_object(create_plstonewall1_3038(3144, 224), 3);
    add_background_object(create_plstonewall1_3038(3144, 96), 3);
    add_background_object(create_plstonewall1_3038(3144, -32), 3);
    add_background_object(create_plstonewall1_3038(3400, 352), 3);
    add_background_object(create_plstonewall1_3038(3400, 224), 3);
    add_background_object(create_plstonewall1_3038(3400, 96), 3);
    add_background_object(create_plstonewall1_3038(3400, -32), 3);
    add_background_object(create_plstonewall1_3038(3656, 480), 3);
    add_background_object(create_plstonewall1_3038(3656, 352), 3);
    add_background_object(create_plstonewall1_3038(3656, 224), 3);
    add_background_object(create_plstonewall1_3038(3656, 96), 3);
    add_background_object(create_plstonewall1_3038(3656, -32), 3);
    add_background_object(create_plstonewall1_3038(3912, 480), 3);
    add_background_object(create_plstonewall1_3038(3912, 352), 3);
    add_background_object(create_plstonewall1_3038(3912, 224), 3);
    add_background_object(create_plstonewall1_3038(3912, 96), 3);
    add_background_object(create_plstonewall1_3038(3912, -32), 3);
    add_background_object(create_plstonewall1_3038(4168, 480), 3);
    add_background_object(create_plstonewall1_3038(4168, 352), 3);
    add_background_object(create_plstonewall1_3038(4168, 224), 3);
    add_background_object(create_plstonewall1_3038(4168, 96), 3);
    add_background_object(create_plstonewall1_3038(4168, -32), 3);
    add_background_object(create_plstonewall1_3038(4424, 480), 3);
    add_background_object(create_plstonewall1_3038(4424, 352), 3);
    add_background_object(create_plstonewall1_3038(4424, 224), 3);
    add_background_object(create_plstonewall1_3038(4424, 96), 3);
    add_background_object(create_plstonewall1_3038(4424, -32), 3);
    add_background_object(create_plstonewall1_3038(4680, 480), 3);
    add_background_object(create_plstonewall1_3038(4680, 352), 3);
    add_background_object(create_plstonewall1_3038(4680, 224), 3);
    add_background_object(create_plstonewall1_3038(4680, 96), 3);
    add_background_object(create_plstonewall1_3038(4680, -32), 3);
    add_background_object(create_plstonewall1_3038(4936, 352), 3);
    add_background_object(create_plstonewall1_3038(4936, 224), 3);
    add_background_object(create_plstonewall1_3038(4936, 96), 3);
    add_background_object(create_plstonewall1_3038(4936, -32), 3);
    add_background_object(create_plstonewall1_3038(5192, 352), 3);
    add_background_object(create_plstonewall1_3038(5192, 224), 3);
    add_background_object(create_plstonewall1_3038(5192, 96), 3);
    add_background_object(create_plstonewall1_3038(5192, -32), 3);
    add_background_object(create_plstonewall1_3038(5448, 352), 3);
    add_background_object(create_plstonewall1_3038(5448, 224), 3);
    add_background_object(create_plstonewall1_3038(5448, 96), 3);
    add_background_object(create_plstonewall1_3038(5448, -32), 3);
    add_background_object(create_plstonewall21_3077(5704, 352), 3);
    add_background_object(create_plstonewall21_3077(5704, 224), 3);
    add_background_object(create_plstonewall21_3077(5704, 96), 3);
    add_background_object(create_plstonewall21_3077(5704, -32), 3);
    add_background_object(create_plground3_3064(3872, 992), 3);
    add_background_object(create_plground1_3068(4016, 992), 3);
    add_background_object(create_plground2_3069(4136, 992), 3);
    add_background_object(create_plground1_3068(4256, 992), 3);
    add_background_object(create_plground4_3056(4376, 1000), 3);
    add_background_object(create_plground3_3064(3664, 1320), 3);
    add_background_object(create_jcbridgesegment_2550(3872, 968), 3);
    add_background_object(create_plground13_3061(3896, 992), 3);
    add_background_object(create_plground13_3061(3952, 992), 3);
    add_background_object(create_plstonewall12_3039(4008, 1064), 3);
    add_background_object(create_plstonewall12_3039(4264, 1064), 3);
    add_background_object(create_plstonewall19_3080(2280, 1240), 3);
    add_background_object(create_plground9_3060(2152, 1288), 3);
    add_background_object(create_plground10_3073(2280, 1216), 3);
    add_background_object(create_plground4_3056(2408, 1216), 3);
    add_background_object(create_plground3_3064(2064, 1368), 3);
    add_background_object(create_plground13_3061(2088, 1368), 3);
    add_background_object(create_plground4_3056(3736, 1320), 3);
    add_background_object(create_plground13_3061(3680, 1320), 3);
    add_background_object(create_plstonewall13_3040(8560, 824), 3);
    add_background_object(create_plstonewall7_3072(8696, 704), 3);
    add_background_object(create_plstonewall7_3072(8560, 704), 3);
    add_background_object(create_plstonewall7_3072(8752, 808), 3);
    add_background_object(create_dvceilingoverlay_959(8744, 920), 3);
    add_background_object(create_dvceilingoverlay_959(8712, 888), 3);
    add_background_object(create_dvceilingoverlay_959(8776, 888), 3);
    add_background_object(create_dvceilingoverlay_959(8816, 840), 3);
    add_background_object(create_plstonewall1_3038(8432, -72), 3);
    add_background_object(create_plstonewall1_3038(8688, -72), 3);
    add_background_object(create_plstonewall4_3062(8408, -72), 3);
    add_background_object(create_plbrickwall1_3043(9088, 1160), 3);
    add_background_object(create_plstonewall1_3038(9088, 1288), 3);
    add_background_object(create_plstonewall1_3038(9088, 1416), 3);
    add_background_object(create_plstonewall21_3077(9216, 1160), 3);
    add_background_object(create_plstonewall4_3062(9192, 1160), 3);
    add_background_object(create_plbrickwall1_3043(9216, 904), 3);
    add_background_object(create_plstonewall6_3037(9184, 1104), 3);
    add_background_object(create_plbrickwall3_3048(9216, 904), 3);
    add_background_object(create_plbrickwall1_3043(9216, 776), 3);
    add_background_object(create_plbrickwall2_3044(9312, 776), 3);
    add_background_object(create_plbrickwall3_3048(9216, 776), 3);
    add_background_object(create_plbrickwall1_3043(9216, 648), 3);
    add_background_object(create_plbrickwall2_3044(9312, 648), 3);
    add_background_object(create_plbrickwall3_3048(9216, 648), 3);
    add_background_object(create_plbrickwall1_3043(9216, 520), 3);
    add_background_object(create_plbrickwall3_3048(9216, 520), 3);
    add_background_object(create_plstonewall7_3072(8432, 32), 3);
    add_background_object(create_plbrickwall4_3078(9216, 488), 3);
    add_background_object(create_plbrickwall6_3079(9280, 488), 3);
    add_background_object(create_plstonewall1_3038(8944, 56), 3);
    add_background_object(create_plstonewall1_3038(8944, -72), 3);
    add_background_object(create_plstonewall1_3038(9200, 56), 3);
    add_background_object(create_plstonewall1_3038(9200, -72), 3);
    add_background_object(create_plstonewall12_3039(8944, 184), 3);
    add_background_object(create_plstonewall13_3040(9072, 184), 3);
    add_background_object(create_plstonewall12_3039(9200, 184), 3);
    add_background_object(create_plstonewall13_3040(9328, 184), 3);
    add_background_object(create_plstonewall7_3072(8824, 184), 3);
    add_background_object(create_plstonewall7_3072(8864, 48), 3);
    add_background_object(create_plstonewall7_3072(9016, 56), 3);
    add_background_object(create_plstonewall7_3072(9184, 56), 3);
    add_background_object(create_plstonewall7_3072(9328, 56), 3);
    add_background_object(create_plstonewall1_3038(9456, 56), 3);
    add_background_object(create_plstonewall1_3038(9456, -72), 3);
    add_background_object(create_plstonewall12_3039(9456, 184), 3);
    add_background_object(create_plbrickwall1_3043(9344, 968), 3);
    add_background_object(create_plstonewall1_3038(9344, 1160), 3);
    add_background_object(create_plstonewall1_3038(9344, 1288), 3);
    add_background_object(create_plstonewall1_3038(9344, 1416), 3);
    add_background_object(create_plbrickwall1_3043(9472, 1032), 3);
    add_background_object(create_plbrickwall1_3043(9600, 1032), 3);
    add_background_object(create_plstonewall1_3038(9600, 1160), 3);
    add_background_object(create_plstonewall1_3038(9600, 1288), 3);
    add_background_object(create_plstonewall1_3038(9600, 1416), 3);
    add_background_object(create_plbrickwall1_3043(9728, 1032), 3);
    add_background_object(create_plstonewall6_3037(9328, 1136), 3);
    add_background_object(create_plstonewall6_3037(9480, 1128), 3);
    add_background_object(create_plstonewall6_3037(9624, 1144), 3);
    add_background_object(create_plstonewall6_3037(9728, 1128), 3);
    add_background_object(create_plbrickwall5_3046(9472, 1000), 3);
    add_background_object(create_plbrickwall6_3079(9536, 1000), 3);
    add_background_object(create_plbrickwall6_3079(9472, 968), 3);
    add_background_object(create_plbrickwall6_3079(9408, 936), 3);
    add_background_object(create_plbrickwall6_3079(9312, 904), 3);
    add_background_object(create_plbrickwall5_3046(9344, 936), 3);
    add_background_object(create_plstonewall1_3038(9712, 56), 3);
    add_background_object(create_plbrickwall1_3043(9584, 312), 3);
    add_background_object(create_plbrickwall3_3048(9584, 312), 3);
    add_background_object(create_plbrickwall3_3048(9584, 184), 3);
    add_background_object(create_plbrickwall1_3043(9584, 440), 3);
    add_background_object(create_plbrickwall1_3043(9584, 568), 3);
    add_background_object(create_plbrickwall2_3044(9680, 568), 3);
    add_background_object(create_plbrickwall2_3044(9680, 440), 3);
    add_background_object(create_plbrickwall3_3048(9584, 440), 3);
    add_background_object(create_plbrickwall1_3043(9584, 696), 3);
    add_background_object(create_plbrickwall2_3044(9680, 696), 3);
    add_background_object(create_plbrickwall3_3048(9584, 696), 3);
    add_background_object(create_plstonewall12_3039(9712, 184), 3);
    add_background_object(create_plstonewall13_3040(9840, 184), 3);
    add_background_object(create_plbrickwall5_3046(9632, 824), 3);
    add_background_object(create_plbrickwall4_3078(9600, 824), 3);
    add_background_object(create_plbrickwall6_3079(9680, 824), 3);
    add_background_object(create_plbrickwall1_3043(9856, 1032), 3);
    add_background_object(create_plbrickwall1_3043(9856, 776), 3);
    add_background_object(create_plbrickwall2_3044(9984, 776), 3);
    add_background_object(create_plbrickwall3_3048(9856, 776), 3);
    add_background_object(create_plbrickwall1_3043(9856, 904), 3);
    add_background_object(create_plbrickwall2_3044(9984, 904), 3);
    add_background_object(create_plbrickwall3_3048(9856, 904), 3);
    add_background_object(create_plbrickwall1_3043(9856, 648), 3);
    add_background_object(create_plbrickwall2_3044(9984, 648), 3);
    add_background_object(create_plbrickwall3_3048(9856, 648), 3);
    add_background_object(create_plbrickwall1_3043(9856, 392), 3);
    add_background_object(create_plbrickwall2_3044(9984, 392), 3);
    add_background_object(create_plbrickwall3_3048(9856, 392), 3);
    add_background_object(create_plbrickwall2_3044(9984, 1032), 3);
    add_background_object(create_plbrickwall5_3046(9984, 1128), 3);
    add_background_object(create_plbrickwall5_3046(10048, 1128), 3);
    add_background_object(create_plbrickwall6_3079(10112, 1128), 3);
    add_background_object(create_plbrickwall5_3046(9344, 552), 3);
    add_background_object(create_plbrickwall6_3079(9312, 520), 3);
    add_background_object(create_plbrickwall6_3079(9312, 584), 3);
    add_background_object(create_plbrickwall6_3079(9312, 616), 3);
    add_background_object(create_plbrickwall5_3046(9408, 552), 3);
    add_background_object(create_plbrickwall6_3079(9472, 552), 3);
    add_background_object(create_plbrickwall5_3046(9520, 664), 3);
    add_background_object(create_plbrickwall5_3046(9456, 664), 3);
    add_background_object(create_plbrickwall4_3078(9584, 568), 3);
    add_background_object(create_plbrickwall4_3078(9584, 600), 3);
    add_background_object(create_plbrickwall4_3078(9584, 632), 3);
    add_background_object(create_plbrickwall4_3078(9424, 664), 3);
    add_background_object(create_plbrickwall1_3043(10208, 520), 3);
    add_background_object(create_plbrickwall2_3044(10336, 520), 3);
    add_background_object(create_plbrickwall3_3048(10208, 520), 3);
    add_background_object(create_plbrickwall1_3043(10208, 392), 3);
    add_background_object(create_plbrickwall2_3044(10336, 392), 3);
    add_background_object(create_plbrickwall3_3048(10208, 392), 3);
    add_background_object(create_plbrickwall1_3043(10208, 776), 3);
    add_background_object(create_plbrickwall2_3044(10336, 776), 3);
    add_background_object(create_plbrickwall3_3048(10208, 776), 3);
    add_background_object(create_plbrickwall1_3043(10208, 648), 3);
    add_background_object(create_plbrickwall2_3044(10336, 648), 3);
    add_background_object(create_plbrickwall3_3048(10208, 648), 3);
    add_background_object(create_plstonewall1_3038(9968, -72), 3);
    add_background_object(create_plstonewall9_3053(10224, 56), 3);
    add_background_object(create_plstonewall9_3053(10352, -72), 3);
    add_background_object(create_plstonewall21_3077(10224, -72), 3);
    add_background_object(create_plbrickwall1_3043(10208, 264), 3);
    add_background_object(create_plbrickwall2_3044(10336, 264), 3);
    add_background_object(create_plbrickwall2_3044(10336, 136), 3);
    add_background_object(create_plbrickwall5_3046(10176, 136), 3);
    add_background_object(create_plbrickwall5_3046(10112, 136), 3);
    add_background_object(create_plbrickwall5_3046(10176, 168), 3);
    add_background_object(create_plbrickwall4_3078(10112, 168), 3);
    add_background_object(create_plbrickwall5_3046(10144, 168), 3);
    add_background_object(create_plbrickwall5_3046(10176, 200), 3);
    add_background_object(create_plbrickwall4_3078(10144, 200), 3);
    add_background_object(create_plbrickwall4_3078(10176, 232), 3);
    add_background_object(create_plstonewall6_3037(9584, 104), 3);
    add_background_object(create_plstonewall1_3038(9712, -72), 3);
    add_background_object(create_plbrickwall4_3078(9888, 360), 3);
    add_background_object(create_plbrickwall6_3079(9952, 360), 3);
    add_background_object(create_plground4_3056(8944, 424), 3);
    add_background_object(create_plground13_3061(8880, 424), 3);
    add_background_object(create_plground13_3061(8816, 424), 3);
    add_background_object(create_plground13_3061(8752, 424), 3);
    add_background_object(create_plground13_3061(8688, 424), 3);
    add_background_object(create_plground3_3064(8664, 424), 3);
    add_background_object(create_plstonewall7_3072(8688, 440), 3);
    add_background_object(create_plstonewall7_3072(8680, 576), 3);
    add_background_object(create_plstonewall7_3072(8552, 448), 3);
    add_background_object(create_plstonewall7_3072(8552, 312), 3);
    add_background_object(create_plstonewall7_3072(8688, 184), 3);
    add_background_object(create_plstonewall7_3072(8568, 176), 3);
    add_background_object(create_plpinwheelstalk_3045(11712, 1624), 3);
    add_background_object(create_plpinwheelstalk_3045(11328, 1600), 3);
    add_background_object(create_plpinwheelstalk_3045(10752, 1464), 3);
    add_background_object(create_plstonewall1_3038(9968, 56), 3);
    add_background_object(create_plstonewall12_3039(9968, 184), 3);
    add_background_object(create_plstonewall13_3040(10096, 184), 3);
    add_background_object(create_plbrickwall1_3043(9856, 520), 3);
    add_background_object(create_plbrickwall2_3044(9984, 520), 3);
    add_background_object(create_plbrickwall3_3048(9856, 520), 3);
    add_background_object(create_plbrickwall2_3044(9680, 312), 3);
    add_object(create_objectpinwheel_3081(1512, 1384), 3);
    add_object(create_pllayer11_3082(3200, 1360), 3);
    add_object(create_pllayer01_3083(7168, 1264), 3);
    add_object(create_pllayer02_3084(7296, 1192), 3);
    add_object(create_enemysunflora_3085(5904, 1320), 3);
    add_object(create_enemystingernest_3086(2688, 1476), 3);
    add_object(create_playerstartingpoint_375(125, 1773), 3);
    add_object(create_active_3087(1280, 1608), 3);
    add_object(create_active_3087(448, 1752), 3);
    add_object(create_enemystinger_3016(879, 1592), 3);
    add_object(create_enemystinger_3016(1567, 1600), 3);
    add_object(create_enemystinger_3016(1623, 1648), 3);
    add_object(create_enemystinger_3016(1679, 1632), 3);
    add_object(create_enemystinger_3016(1943, 1640), 3);
    add_object(create_enemystinger_3016(2015, 1624), 3);
    add_object(create_enemysunflora_3085(552, 1656), 3);
    add_object(create_enemysleepgas_3014(-200, 888), 3);
    add_object(create_enemysunflora_3085(1200, 1504), 3);
    add_object(create_objectcrystal_296(677, 1674), 3);
    add_object(create_objectcrystal_296(733, 1682), 3);
    add_object(create_objectcrystal_296(789, 1682), 3);
    add_object(create_objectcrystal_296(845, 1674), 3);
    add_object(create_objectcrystal_296(845, 1594), 3);
    add_object(create_objectcrystal_296(909, 1594), 3);
    add_object(create_objectcrystal_296(957, 1594), 3);
    add_object(create_active_3087(1408, 1456), 3);
    add_object(create_objectcrystal_296(1829, 1402), 3);
    add_object(create_objectcrystal_296(1877, 1402), 3);
    add_object(create_objectcrystal_296(1925, 1402), 3);
    add_object(create_objectcrystal_296(1661, 1338), 3);
    add_object(create_objectcrystal_296(1709, 1338), 3);
    add_object(create_objectcrystal_296(1757, 1338), 3);
    add_object(create_enemysunflora_3085(2688, 1536), 3);
    add_object(create_enemystinger_3016(1815, 1288), 3);
    add_object(create_enemystinger_3016(1919, 1336), 3);
    add_object(create_enemystingernest_3086(2880, 1132), 3);
    add_object(create_enemystinger_3016(2807, 1160), 3);
    add_object(create_enemystinger_3016(2951, 1112), 3);
    add_object(create_enemystinger_3016(2879, 1136), 3);
    add_object(create_objectcrystal_296(3165, 1298), 3);
    add_object(create_objectcrystal_296(3197, 1330), 3);
    add_object(create_objectcyclonetop_3088(4040, 1440), 3);
    add_object(create_yellowspringup_451(4376, 1744), 3);
    add_object(create_yellowspringup_451(4408, 1744), 3);
    add_object(create_objectcyclonetop_3088(4208, 1392), 3);
    add_object(create_objectcrystal_296(4333, 1314), 3);
    add_object(create_objectcrystal_296(4373, 1306), 3);
    add_object(create_objectcrystal_296(4413, 1298), 3);
    add_object(create_objectcrystal_296(4453, 1290), 3);
    add_object(create_objectcrystal_296(4493, 1282), 3);
    add_object(create_objectcrystal_296(4533, 1274), 3);
    add_object(create_objectcrystal_296(4573, 1266), 3);
    add_object(create_objectcrystal_296(4613, 1258), 3);
    add_object(create_objectcyclonetop_3088(5152, 1632), 3);
    add_object(create_objectcrystal_296(5157, 1610), 3);
    add_object(create_objectcrystal_296(5189, 1570), 3);
    add_object(create_objectcrystal_296(5237, 1538), 3);
    add_object(create_monitorwoodshield_342(4752, 1592), 3);
    add_object(create_active_3087(4544, 1696), 3);
    add_object(create_active_3087(4872, 1704), 3);
    add_object(create_objectcrystal_296(4653, 1250), 3);
    add_object(create_objectcrystal_296(4693, 1242), 3);
    add_object(create_enemysunflora_3085(5248, 1064), 3);
    add_object(create_objectcrystal_296(3533, 1258), 3);
    add_object(create_objectcrystal_296(3557, 1218), 3);
    add_object(create_objectcrystal_296(3589, 1258), 3);
    add_object(create_objectcrystal_296(3573, 1242), 3);
    add_object(create_objectcrystal_296(3549, 1242), 3);
    add_object(create_objectcrystal_296(3557, 1266), 3);
    add_object(create_objectcyclonetop_3088(5792, 1104), 3);
    add_object(create_objectcrystal_296(5333, 1034), 3);
    add_object(create_objectcrystal_296(5381, 1026), 3);
    add_object(create_objectcrystal_296(5429, 1026), 3);
    add_object(create_gimmickbridge12logs_370(6400, 752), 3);
    add_object(create_gimmickbridgelog_2464(8, -48), 3);
    add_object(create_monitorfireshield_345(6288, 776), 3);
    add_object(create_enemystingernest_3086(6488, 1380), 3);
    add_object(create_enemystingernest_3086(6624, 1428), 3);
    add_object(create_enemystingernest_3086(6752, 1340), 3);
    add_object(create_enemystingernest_3086(6656, 972), 3);
    add_object(create_enemystinger_3016(6639, 968), 3);
    add_object(create_enemystinger_3016(6447, 1376), 3);
    add_object(create_enemystinger_3016(6535, 1448), 3);
    add_object(create_enemystinger_3016(6687, 1384), 3);
    add_object(create_enemystinger_3016(6815, 1424), 3);
    add_object(create_enemystinger_3016(6071, 1296), 3);
    add_object(create_enemystinger_3016(5951, 1248), 3);
    add_object(create_pllayer11_3082(7112, 1200), 3);
    add_object(create_pllayer12_3089(6984, 1128), 3);
    add_object(create_layerchangeto0_422(6888, 1440), 3);
    add_object(create_layerchangeto0_422(6888, 1376), 3);
    add_object(create_layerchangeto0_422(6888, 1312), 3);
    add_object(create_layerchangeto0_422(6888, 1248), 3);
    add_object(create_layerchangeswitch_421(6912, 1064), 3);
    add_object(create_layerchangeswitch_421(6912, 1000), 3);
    add_object(create_layerchangeswitch_421(6912, 936), 3);
    add_object(create_layerchangeswitch_421(6912, 872), 3);
    add_object(create_pllayer12_3089(7240, 1280), 3);
    add_object(create_layerchangeswitch2_1363(7112, -136), 3);
    add_object(create_objectcrystal_296(6981, 1106), 3);
    add_object(create_objectcrystal_296(7029, 1114), 3);
    add_object(create_objectcrystal_296(7069, 1130), 3);
    add_object(create_objectcrystal_296(7101, 1162), 3);
    add_object(create_objectcrystal_296(7133, 1194), 3);
    add_object(create_objectcrystal_296(7461, 1154), 3);
    add_object(create_objectcrystal_296(7493, 1130), 3);
    add_object(create_objectcrystal_296(7525, 1106), 3);
    add_object(create_objectcrystal_296(7557, 1074), 3);
    add_object(create_objectcrystal_296(7589, 1042), 3);
    add_object(create_layerchangeswitch_421(7432, 1128), 3);
    add_object(create_layerchangeswitch_421(7432, 1064), 3);
    add_object(create_layerchangeswitch_421(7432, 1000), 3);
    add_object(create_layerchangeswitch_421(7432, 936), 3);
    add_object(create_pllayer01_3083(3200, 1352), 3);
    add_object(create_pllayer02_3084(3328, 1280), 3);
    add_object(create_pllayer12_3089(3072, 1288), 3);
    add_object(create_layerchangeto0_422(2912, 1344), 3);
    add_object(create_layerchangeto0_422(2912, 1408), 3);
    add_object(create_layerchangeto0_422(2912, 1472), 3);
    add_object(create_layerchangeto0_422(2912, 1536), 3);
    add_object(create_layerchangeswitch_421(3008, 1184), 3);
    add_object(create_layerchangeswitch_421(3008, 1120), 3);
    add_object(create_layerchangeswitch_421(3008, 1056), 3);
    add_object(create_layerchangeswitch_421(3008, 992), 3);
    add_object(create_layerchangeswitch_421(3480, 1224), 3);
    add_object(create_layerchangeswitch_421(3480, 1168), 3);
    add_object(create_layerchangeswitch_421(3480, 1112), 3);
    add_object(create_objectcrystal_296(3133, 1274), 3);
    add_object(create_objectcrystal_296(3229, 1362), 3);
    add_object(create_objectcrystal_296(3173, 1410), 3);
    add_object(create_objectcrystal_296(3133, 1418), 3);
    add_object(create_objectcrystal_296(3101, 1442), 3);
    add_object(create_objectcrystal_296(3069, 1474), 3);
    add_object(create_hazardspikesup_1002(6752, 1088), 3);
    add_object(create_hazardspikesup_1002(6784, 1088), 3);
    add_object(create_hazardspikesup_1002(7704, 1472), 3);
    add_object(create_hazardspikesup_1002(7736, 1472), 3);
    add_object(create_objectcyclonetop_3088(7872, 1472), 3);
    add_object(create_hazardspikesup_1002(7768, 1472), 3);
    add_object(create_yellowspringup_451(8032, 1552), 3);
    add_object(create_yellowspringup_451(8064, 1552), 3);
    add_object(create_yellowspringup_451(8096, 1552), 3);
    add_object(create_yellowspringup_451(8128, 1552), 3);
    add_object(create_yellowspringup_451(8160, 1552), 3);
    add_object(create_yellowspringup_451(8192, 1552), 3);
    add_object(create_yellowspringup_451(8224, 1552), 3);
    add_object(create_yellowspringup_451(8256, 1552), 3);
    add_object(create_gimmickbridge12logs_370(7832, 984), 3);
    add_object(create_gimmickbridge12logs_370(8104, 984), 3);
    add_object(create_enemystingernest_3086(8072, 1260), 3);
    add_object(create_enemystinger_3016(8063, 1352), 3);
    add_object(create_enemystinger_3016(8103, 1208), 3);
    add_object(create_hazardspikesup_1002(7800, 1472), 3);
    add_object(create_monitorkeystone_579(6632, 776), 3);
    add_object(create_monitorkeystone_579(6672, 776), 3);
    add_object(create_layerchangeswitch_421(6912, 808), 3);
    add_object(create_layerchangeswitch_421(6912, 744), 3);
    add_object(create_layerchangeswitch_421(7432, 872), 3);
    add_object(create_layerchangeswitch_421(7432, 808), 3);
    add_object(create_layerchangeswitch_421(7432, 744), 3);
    add_object(create_objectcrystal_296(6869, 794), 3);
    add_object(create_objectcrystal_296(6917, 794), 3);
    add_object(create_objectcrystal_296(6965, 794), 3);
    add_object(create_objectcrystal_296(7013, 794), 3);
    add_object(create_objectcrystal_296(7061, 794), 3);
    add_object(create_objectcrystal_296(7109, 794), 3);
    add_object(create_objectcrystal_296(7157, 794), 3);
    add_object(create_objectcrystal_296(7205, 794), 3);
    add_object(create_objectcrystal_296(7253, 794), 3);
    add_object(create_objectcrystal_296(7301, 794), 3);
    add_object(create_objectcrystal_296(7349, 794), 3);
    add_object(create_objectcrystal_296(7397, 794), 3);
    add_object(create_objectcrystal_296(7445, 794), 3);
    add_object(create_objectcrystal_296(7493, 794), 3);
    add_object(create_objectcrystal_296(6101, 1026), 3);
    add_object(create_objectcrystal_296(6141, 1018), 3);
    add_object(create_objectcrystal_296(6181, 1010), 3);
    add_object(create_objectcrystal_296(6221, 1002), 3);
    add_object(create_objectcrystal_296(6261, 994), 3);
    add_object(create_objectcrystal_296(6301, 986), 3);
    add_object(create_objecttimegate_3090(10225, 1088), 3);
    add_object(create_objecttimegatepiece_3091(10249, 1089), 3);
    add_object(create_objecttimegatepiece_3091(10257, 1089), 3);
    add_object(create_objecttimegatepiece_3091(10265, 1089), 3);
    add_object(create_objecttimegatepiece_3091(10273, 1089), 3);
    add_object(create_objecttimegatepiece_3091(10281, 1089), 3);
    add_object(create_objecttimegatepiece_3091(10289, 1089), 3);
    add_object(create_objecttimegatepiece_3091(10297, 1089), 3);
    add_object(create_objecttimegatepiece_3091(10305, 1089), 3);
    add_object(create_objecttimegatepiece_3091(10313, 1089), 3);
    add_object(create_objecttimegatepiece_3091(10321, 1089), 3);
    add_object(create_redspringleft_459(11856, 1664), 3);
    add_object(create_redspringleft_459(11856, 1632), 3);
    add_object(create_objectpetal_319(10457, 1057), 3);
    add_object(create_objectpetal_319(10505, 1057), 3);
    add_object(create_objectpetal_319(10649, 1057), 3);
    add_object(create_objectpetal_319(10697, 1057), 3);
    add_object(create_objectpetal_319(10841, 1057), 3);
    add_object(create_objectpetal_319(10889, 1057), 3);
    add_object(create_objectpetal_319(11033, 1057), 3);
    add_object(create_objectpetal_319(11081, 1057), 3);
    add_object(create_objectpetal_319(11225, 1073), 3);
    add_object(create_objectpetal_319(11273, 1073), 3);
    add_object(create_objectpetal_319(11417, 1073), 3);
    add_object(create_objectpetal_319(11465, 1073), 3);
    add_object(create_objectpetal_319(11609, 1073), 3);
    add_object(create_objectpetal_319(11657, 1073), 3);
    add_object(create_objectcrystal_296(5125, 1434), 3);
    add_object(create_objectcrystal_296(5181, 1402), 3);
    add_object(create_objectcrystal_296(5237, 1378), 3);
    add_object(create_objectcrystal_296(5293, 1354), 3);
    add_object(create_objectcrystal_296(5069, 1458), 3);
    add_object(create_objectcrystal_296(5125, 1482), 3);
    add_object(create_objectcrystal_296(5181, 1514), 3);
    add_object(create_objectcrystal_296(1149, 1218), 3);
    add_object(create_objectcrystal_296(1133, 1186), 3);
    add_object(create_objectcrystal_296(1165, 1186), 3);
    add_object(create_objectcrystal_296(1181, 1154), 3);
    add_object(create_objectcrystal_296(1117, 1154), 3);
    add_object(create_objectcrystal_296(1133, 1122), 3);
    add_object(create_objectcrystal_296(1165, 1122), 3);
    add_object(create_objectcrystal_296(1149, 1090), 3);
    add_object(create_objectcrystal_296(6061, 1034), 3);
    add_object(create_objectcyclonetop_3088(12800, 1024), 3);
    add_object(create_objectcyclonetop_3088(13120, 1024), 3);
    add_object(create_enemysunflora_3085(12960, 752), 3);
    add_object(create_objectcrystal_296(12901, 490), 3);
    add_object(create_objectcrystal_296(12917, 458), 3);
    add_object(create_objectcrystal_296(12941, 434), 3);
    add_object(create_objectcrystal_296(12965, 418), 3);
    add_object(create_objectcrystal_296(12997, 410), 3);
    add_object(create_objectcrystal_296(13037, 410), 3);
    add_object(create_objectcrystal_296(13069, 418), 3);
    add_object(create_objectcrystal_296(13093, 434), 3);
    add_object(create_objectcrystal_296(13117, 458), 3);
    add_object(create_objectcrystal_296(13133, 490), 3);
    add_object(create_monitorearthshield_343(13000, 512), 3);
    add_object(create_objectcrystal_296(6333, 1482), 3);
    add_object(create_objectcrystal_296(6373, 1482), 3);
    add_object(create_objectcrystal_296(6413, 1482), 3);
    add_object(create_objectcrystal_296(6453, 1482), 3);
    add_object(create_objectcrystal_296(6493, 1482), 3);
    add_object(create_objectcrystal_296(6701, 1474), 3);
    add_object(create_objectcrystal_296(6741, 1474), 3);
    add_object(create_objectcrystal_296(6781, 1474), 3);
    add_object(create_objectcrystal_296(6821, 1474), 3);
    add_object(create_objectcrystal_296(6861, 1474), 3);
    add_object(create_objecttimegate_3090(12641, 736), 3);
    add_object(create_objecttimegatepiece_3091(12665, 737), 3);
    add_object(create_objecttimegatepiece_3091(12673, 737), 3);
    add_object(create_objecttimegatepiece_3091(12681, 737), 3);
    add_object(create_objecttimegatepiece_3091(12689, 737), 3);
    add_object(create_objecttimegatepiece_3091(12697, 737), 3);
    add_object(create_objecttimegatepiece_3091(12705, 737), 3);
    add_object(create_objecttimegatepiece_3091(12713, 737), 3);
    add_object(create_objecttimegatepiece_3091(12721, 737), 3);
    add_object(create_objecttimegatepiece_3091(12729, 737), 3);
    add_object(create_objecttimegatepiece_3091(12737, 737), 3);
    add_object(create_objectpinwheel_3081(1576, 1344), 3);
    add_object(create_objectpinwheel_3081(1712, 1280), 3);
    add_object(create_objectpinwheel_3081(4848, 1240), 3);
    add_object(create_objectpinwheel_3081(4920, 1200), 3);
    add_object(create_objectpinwheel_3081(4976, 1232), 3);
    add_object(create_objectpinwheel_3081(5056, 1080), 3);
    add_object(create_objectpinwheel_3081(5440, 1320), 3);
    add_object(create_objectpinwheel_3081(5608, 1288), 3);
    add_object(create_objectpinwheel_3081(7784, 960), 3);
    add_object(create_objectpinwheel_3081(8376, 992), 3);
    add_object(create_objectpinwheel_3081(8464, 1000), 3);
    add_object(create_objectpinwheel_3081(8560, 1008), 3);
    add_object(create_objectpinwheel_3081(12352, 1000), 3);
    add_object(create_objectpinwheel_3081(12296, 1064), 3);
    add_object(create_objectpinwheel_3081(13712, 752), 3);
    add_object(create_redspringup_457(3696, 1304), 3);
    add_object(create_gimmickbridge12logs_370(3680, 936), 3);
    add_object(create_yellowspringdown_454(3680, 864), 3);
    add_object(create_yellowspringdown_454(3712, 864), 3);
    add_object(create_yellowspringdown_454(3744, 864), 3);
    add_object(create_yellowspringdown_454(3776, 864), 3);
    add_object(create_yellowspringdown_454(3808, 864), 3);
    add_object(create_yellowspringdown_454(3840, 864), 3);
    add_object(create_yellowspringdown_454(3872, 864), 3);
    add_object(create_objectcrystal_296(3693, 970), 3);
    add_object(create_objectcrystal_296(3717, 970), 3);
    add_object(create_objectcrystal_296(3741, 970), 3);
    add_object(create_objectcrystal_296(3765, 970), 3);
    add_object(create_objectcrystal_296(3789, 970), 3);
    add_object(create_objectcrystal_296(3813, 970), 3);
    add_object(create_objectcrystal_296(3837, 970), 3);
    add_object(create_objectcrystal_296(3861, 970), 3);
    add_object(create_objectcrystal_296(3693, 938), 3);
    add_object(create_objectcrystal_296(3717, 938), 3);
    add_object(create_objectcrystal_296(3741, 938), 3);
    add_object(create_objectcrystal_296(3765, 938), 3);
    add_object(create_objectcrystal_296(3789, 938), 3);
    add_object(create_objectcrystal_296(3813, 938), 3);
    add_object(create_objectcrystal_296(3837, 938), 3);
    add_object(create_objectcrystal_296(3861, 938), 3);
    add_object(create_enemysunflora_3085(4136, 952), 3);
    add_object(create_objectcrystal_296(2213, 1322), 3);
    add_object(create_objectcrystal_296(2245, 1290), 3);
    add_object(create_objectcrystal_296(2277, 1258), 3);
    add_object(create_objectcrystal_296(2309, 1226), 3);
    add_object(create_redspringup_457(3728, 1304), 3);
    add_object(create_levellagoonplatform1_3092(6104, 1192), 3);
    add_object(create_levellagoonplatform1_3092(4488, 1056), 3);
    add_object(create_levellagoonplatform1_3092(5552, 944), 3);
    add_object(create_objectcrystal_296(5669, 842), 3);
    add_object(create_objectcrystal_296(5573, 842), 3);
    add_object(create_objectcrystal_296(5621, 842), 3);
    add_object(create_objectcrystal_296(5597, 826), 3);
    add_object(create_objectcrystal_296(5645, 826), 3);
    add_object(create_layerchangeswitch2_1363(3248, 1096), 3);
    add_object(create_layerchangeswitch2_1363(3248, 1160), 3);
    add_object(create_layerchangeswitch2_1363(3248, 1224), 3);
    add_object(create_layerchangeswitch2_1363(3248, 1032), 3);
    add_object(create_layerchangeswitch2_1363(3248, 968), 3);
    add_object(create_layerchangeswitch2_1363(3248, 904), 3);
    add_object(create_layerchangeswitch2_1363(3248, 776), 3);
    add_object(create_layerchangeswitch2_1363(3248, 840), 3);
    add_object(create_objecttimegate_3090(8809, 1072), 3);
    add_object(create_objecttimegatepiece_3091(8833, 1073), 3);
    add_object(create_objecttimegatepiece_3091(8841, 1073), 3);
    add_object(create_objecttimegatepiece_3091(8849, 1073), 3);
    add_object(create_objecttimegatepiece_3091(8857, 1073), 3);
    add_object(create_objecttimegatepiece_3091(8865, 1073), 3);
    add_object(create_objecttimegatepiece_3091(8873, 1073), 3);
    add_object(create_objecttimegatepiece_3091(8881, 1073), 3);
    add_object(create_objecttimegatepiece_3091(8889, 1073), 3);
    add_object(create_objecttimegatepiece_3091(8897, 1073), 3);
    add_object(create_objecttimegatepiece_3091(8905, 1073), 3);
    add_object(create_objecttimegate_3090(9649, 920), 3);
    add_object(create_objecttimegatepiece_3091(9673, 921), 3);
    add_object(create_objecttimegatepiece_3091(9681, 921), 3);
    add_object(create_objecttimegatepiece_3091(9689, 921), 3);
    add_object(create_objecttimegatepiece_3091(9697, 921), 3);
    add_object(create_objecttimegatepiece_3091(9705, 921), 3);
    add_object(create_objecttimegatepiece_3091(9713, 921), 3);
    add_object(create_objecttimegatepiece_3091(9721, 921), 3);
    add_object(create_objecttimegatepiece_3091(9729, 921), 3);
    add_object(create_objecttimegatepiece_3091(9737, 921), 3);
    add_object(create_objecttimegatepiece_3091(9745, 921), 3);
    add_object(create_enemysunflora_3085(9464, 624), 3);
    add_object(create_objectcrystal_296(9197, 538), 3);
    add_object(create_objectcrystal_296(9197, 586), 3);
    add_object(create_objectcrystal_296(9197, 634), 3);
    add_object(create_objectcrystal_296(9197, 682), 3);
    add_object(create_objectcrystal_296(9197, 730), 3);
    add_object(create_objectcrystal_296(9197, 778), 3);
    add_object(create_objectcrystal_296(9197, 826), 3);
    add_object(create_objectcrystal_296(9197, 874), 3);
    add_object(create_objectcrystal_296(9197, 298), 3);
    add_object(create_objectcrystal_296(9197, 346), 3);
    add_object(create_objectcrystal_296(9197, 394), 3);
    add_object(create_objectcrystal_296(9197, 442), 3);
    add_object(create_objectcrystal_296(9197, 490), 3);
    add_object(create_levellagoonplatform1_3092(8968, 488), 3);
    add_object(create_monitorkeystone_579(8760, 392), 3);
    add_object(create_monitorkeystone_579(8824, 392), 3);
    add_object(create_objectpinwheel_3081(11728, 1624), 3);
    add_object(create_objectpinwheel_3081(11536, 1648), 3);
    add_object(create_objectpinwheel_3081(11344, 1600), 3);
    add_object(create_objectpinwheel_3081(11144, 1648), 3);
    add_object(create_objectpinwheel_3081(10768, 1464), 3);
    add_object(create_objectpetal_319(9721, 833), 3);
    add_object(create_objectpetal_319(9761, 873), 3);
    add_object(create_objectpetal_319(9841, 713), 3);
    add_object(create_objectpetal_319(9801, 913), 3);
    add_object(create_objectpetal_319(9801, 673), 3);
    add_object(create_objectpetal_319(9761, 633), 3);
    add_object(create_objectpetal_319(9721, 593), 3);
    add_object(create_monitorcrystals_341(456, 1720), 3);
    add_object(create_objectpetal_319(9841, 473), 3);
    add_object(create_objectpetal_319(9801, 433), 3);
    add_object(create_objectpetal_319(9761, 393), 3);
    add_object(create_objectpetal_319(9721, 353), 3);
    add_object(create_monitorearthshield_343(8792, 392), 3);
    add_object(create_objectcrystal_296(13397, 698), 3);
    add_object(create_objectcrystal_296(13453, 698), 3);
    add_object(create_objectcrystal_296(13397, 778), 3);
    add_object(create_objectcrystal_296(13453, 778), 3);
    add_object(create_objectcrystal_296(13397, 738), 3);
    add_object(create_objectcrystal_296(13453, 738), 3);
    add_object(create_laddertop_374(2687, 1359), 3);
    add_object(create_laddertop_374(2879, 967), 3);
    add_object(create_laddertop_374(6487, 1183), 3);
    add_object(create_laddertop_374(6623, 1183), 3);
    add_object(create_laddertop_374(6751, 1183), 3);
    add_object(create_laddertop_374(6655, 871), 3);
    add_object(create_laddertop_374(8072, 1095), 3);
    add_object(create_objectcodec_371(4546, 973), 3);
    add_object(create_objectcodec_371(8450, 1261), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_plstonewall5_3057(6984, 1144), 4);
    add_background_object(create_plstonewall12_3039(6984, 1208), 4);
    add_background_object(create_plstonewall18_3093(7112, 1224), 4);
    add_background_object(create_plstonewall20_3055(3200, 1376), 4);
    add_background_object(create_plstonewall4_3062(2408, 1608), 4);
    add_background_object(create_plground3_3064(2408, 1600), 4);
    add_background_object(create_plstonewall7_3072(2424, 1640), 4);
    add_background_object(create_plstonewall12_3039(2760, 992), 4);
    add_background_object(create_plstonewall13_3040(2888, 992), 4);
    add_background_object(create_plstonewall12_3039(1576, 1568), 4);
    add_background_object(create_plstonewall13_3040(1704, 1568), 4);
    add_background_object(create_plstonewall3_3051(6144, 1384), 4);
    add_background_object(create_plground4_3056(6144, 1368), 4);
    add_background_object(create_plstonewall17_3094(6984, 1144), 4);
    add_background_object(create_plstonewall19_3080(3328, 1296), 4);
    add_background_object(create_plground11_3075(6984, 1128), 4);
    add_background_object(create_plground12_3074(7112, 1200), 4);
    add_background_object(create_plstonewall17_3094(7240, 1296), 4);
    add_background_object(create_plground11_3075(7240, 1280), 4);
    add_background_object(create_plground10_3073(3328, 1280), 4);
    add_background_object(create_plground9_3060(3200, 1352), 4);
    add_background_object(create_plstonewall4_3062(8680, 1160), 4);
    add_background_object(create_plground3_3064(8680, 1152), 4);
    add_background_object(create_plstonewall3_3051(10368, 1288), 4);
    add_background_object(create_plground4_3056(10360, 1280), 4);
    add_background_object(create_plstonewall3_3051(10368, 1416), 4);
    add_background_object(create_plstonewall4_3062(1128, 1576), 4);
    add_background_object(create_plground3_3064(1128, 1560), 4);
    add_background_object(create_plstonewall12_3039(3656, 864), 4);
    add_background_object(create_plstonewall13_3040(3784, 864), 4);
    add_background_object(create_plstonewall12_3039(4936, 992), 4);
    add_background_object(create_plstonewall13_3040(5064, 992), 4);
    add_background_object(create_plstonewall12_3039(8688, 312), 4);
    add_background_object(create_plstonewall13_3040(8816, 312), 4);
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
    add_object(create_hazardspikesup_1002(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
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
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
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
    loop_stinger_running = false;
    loop_stinger_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_50, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_50, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_50, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_50, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_50, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_50, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_50, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_50, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_50, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_50, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_50, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_50, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_50, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_50, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_50, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_50, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_50, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_50, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_50, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_50, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_50, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_50, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_50, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_50, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_50, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_50, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_50, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_50, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_50, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_50, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_50, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_50, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_50, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_50, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_50, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_50, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_50, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_50, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_50, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_50, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_50, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_50, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_50, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_50, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_50, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_50, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_50, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_50, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_50, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_50, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_50, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_50, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_50, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_50, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1703_16 = loop_count;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1489_16 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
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
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    group_sound_events_milla_1 = false;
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
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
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
    not_always_1702_16 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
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
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::loop_wrapper_sound_hurt1_51(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_51(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_51(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_51(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_51(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_51(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_51(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_51(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_51(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_51(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_51(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_51(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_51(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_51(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_51(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_51(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_51(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_51(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_51(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_51(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_51(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_51(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_51(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_51(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
