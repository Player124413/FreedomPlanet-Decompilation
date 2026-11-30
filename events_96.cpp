#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7893()
{
    // event 1572_32
    {
        if (!(group_main_engine_1)) goto event_1572_32_end;
        enemyroller_2068_instances.clear_selection();
        keyboard_2065_instances.clear_selection();
        if (!check_overlap(enemyroller_2068_instances, keyboard_2065_instances)) goto event_1572_32_end;
        FrameObject * single_instance_1572_32_0; single_instance_1572_32_0 = pick_random(keyboard_2065_instances);
        if (single_instance_1572_32_0 == NULL) goto event_1572_32_end;
        ((Active*)((Active*)single_instance_1572_32_0))->alterables->flags.enable(1);
        ((Active*)((Active*)single_instance_1572_32_0))->alterables->values.set(1, 0);
    }
    event_1572_32_end: ;
}
void Frames::event_func_7894()
{
    // event 1573_32
    {
        if (!(group_main_engine_1)) goto event_1573_32_end;
        keyboard_2065_instances.clear_selection();
        for (ObjectIterator it(keyboard_2065_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!keyboard_2065_instances.has_selection()) goto event_1573_32_end;
        for (ObjectIterator it(keyboard_2065_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->flags.enable(2);
        }
        FrameObject * single_instance_1573_32_0; single_instance_1573_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(keyboard_2065_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 24, parent->y + 0), parent->layer);
                if (single_instance_1573_32_0 == NULL)
                    single_instance_1573_32_0 = new_obj;
            }
        }
        if (single_instance_1573_32_0 == NULL) {
            single_instance_1573_32_0 = add_object(create_effectsheart_324(0, 0), 0);
            single_instance_1573_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1573_32_0))->force_animation(7);
        ((Active*)((Active*)single_instance_1573_32_0))->force_frame(randrange_event(3));
        ((Active*)((Active*)single_instance_1573_32_0))->alterables->values.set(0, ((Active*)single_instance_1573_32_0)->get_x());
        ((Active*)((Active*)single_instance_1573_32_0))->restore_frame();
        {
            if (loops == NULL) goto dynamic_1573_32_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_p_154+number_to_string(((Active*)get_single(keyboard_2065_instances, default_active_instance))->alterables->values.get(0)));
            if (dyn_it == (*loops).end()) goto dynamic_1573_32_1_end;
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
        dynamic_1573_32_1_end: ;
        // {}
        // {(2065, 2): 'keyboard_2065_instances'}
    }
    event_1573_32_end: ;
}
void Frames::event_func_7895()
{
    // event 1582_32
    {
        if (!(group_main_engine_1)) goto event_1582_32_end;
        keyboard_2065_instances.clear_selection();
        for (ObjectIterator it(keyboard_2065_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!keyboard_2065_instances.has_selection()) goto event_1582_32_end;
        if (!check_not_overlap(keyboard_2065_instances, playersensorbottombig_414_instances)) goto event_1582_32_end;
        if (!check_not_overlap(keyboard_2065_instances, enemyroller_2068_instances)) goto event_1582_32_end;
        for (ObjectIterator it(keyboard_2065_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1582_32_end: ;
}
void Frames::event_func_7896()
{
    // event 1583_32
    {
        if (!(group_main_engine_1)) goto event_1583_32_end;
        keyboard_2065_instances.clear_selection();
        for (ObjectIterator it(keyboard_2065_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (3))) { it.deselect(); continue; }
        }
        if (!keyboard_2065_instances.has_selection()) goto event_1583_32_end;
        for (ObjectIterator it(keyboard_2065_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1583_32_end: ;
}
void Frames::event_func_7897()
{
    // event 1584_32
    bool or_result_1584_32 = false;
    bool or_temp_result_1584_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1584_32_0_end;
        discolight_2069_instances.clear_selection();
        for (ObjectIterator it(discolight_2069_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!discolight_2069_instances.has_selection()) goto or_event_1584_32_0_end;
        or_result_1584_32 = true;
        or_temp_result_1584_32_0 = true;
    }
    or_event_1584_32_0_end: ;
    discolight_2069_instances.clear_saved_selection();
    if (or_temp_result_1584_32_0) {
        discolight_2069_instances.save_selection();
    }
    // event 1584_32
    bool or_temp_result_1584_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1584_32_1_end;
        discolight_2069_instances.clear_selection();
        for (ObjectIterator it(discolight_2069_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!discolight_2069_instances.has_selection()) goto or_event_1584_32_1_end;
        or_result_1584_32 = true;
        or_temp_result_1584_32_1 = true;
    }
    or_event_1584_32_1_end: ;
    if (or_temp_result_1584_32_1) {
        discolight_2069_instances.save_selection();
    }
    // event 1584_32
    bool or_temp_result_1584_32_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1584_32_2_end;
        discolight_2069_instances.clear_selection();
        for (ObjectIterator it(discolight_2069_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
        }
        if (!discolight_2069_instances.has_selection()) goto or_event_1584_32_2_end;
        or_result_1584_32 = true;
        or_temp_result_1584_32_2 = true;
    }
    or_event_1584_32_2_end: ;
    if (or_temp_result_1584_32_2) {
        discolight_2069_instances.save_selection();
    }
    // event 1584_32
    bool or_temp_result_1584_32_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1584_32_3_end;
        discolight_2069_instances.clear_selection();
        for (ObjectIterator it(discolight_2069_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (5))) { it.deselect(); continue; }
        }
        if (!discolight_2069_instances.has_selection()) goto or_event_1584_32_3_end;
        or_result_1584_32 = true;
        or_temp_result_1584_32_3 = true;
    }
    or_event_1584_32_3_end: ;
    if (or_temp_result_1584_32_3) {
        discolight_2069_instances.save_selection();
    }
    // event 1584_32
    bool or_temp_result_1584_32_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1584_32_4_end;
        discolight_2069_instances.clear_selection();
        for (ObjectIterator it(discolight_2069_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
        }
        if (!discolight_2069_instances.has_selection()) goto or_event_1584_32_4_end;
        or_result_1584_32 = true;
        or_temp_result_1584_32_4 = true;
    }
    or_event_1584_32_4_end: ;
    if (or_temp_result_1584_32_4) {
        discolight_2069_instances.save_selection();
    }
    // event 1584_32
    bool or_temp_result_1584_32_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1584_32_5_end;
        discolight_2069_instances.clear_selection();
        for (ObjectIterator it(discolight_2069_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!discolight_2069_instances.has_selection()) goto or_event_1584_32_5_end;
        or_result_1584_32 = true;
        or_temp_result_1584_32_5 = true;
    }
    or_event_1584_32_5_end: ;
    if (or_temp_result_1584_32_5) {
        discolight_2069_instances.save_selection();
    }
    // event 1584_32
    bool or_temp_result_1584_32_6 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1584_32_6_end;
        discolight_2069_instances.clear_selection();
        for (ObjectIterator it(discolight_2069_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (8))) { it.deselect(); continue; }
        }
        if (!discolight_2069_instances.has_selection()) goto or_event_1584_32_6_end;
        or_result_1584_32 = true;
        or_temp_result_1584_32_6 = true;
        or_event_1584_32_6_end: ;
        if (or_temp_result_1584_32_6) {
            discolight_2069_instances.save_selection();
        }
        if (!or_result_1584_32) goto or_final_or_event_1584_32_6_end;
        discolight_2069_instances.empty_selection();
        if (or_temp_result_1584_32_0 || or_temp_result_1584_32_1 || or_temp_result_1584_32_2 || or_temp_result_1584_32_3 || or_temp_result_1584_32_4 || or_temp_result_1584_32_5 || or_temp_result_1584_32_6) {
            discolight_2069_instances.restore_selection();
        }
        for (ObjectIterator it(discolight_2069_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    or_final_or_event_1584_32_6_end: ;
}
void Frames::event_func_7898()
{
    // event 1585_32
    {
        if (!(group_main_engine_1)) goto event_1585_32_end;
        if (!((((Active*)get_instance(discolight_2069_instances))->alterables->values.get(2)) > (0))) goto event_1585_32_end;
        ((Active*)get_instance(discolight_2069_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(discolight_2069_instances))->alterables->values.set(1, 0);
    }
    event_1585_32_end: ;
}
void Frames::event_func_7899()
{
    // event 1586_32
    {
        if (!(group_main_engine_1)) goto event_1586_32_end;
        if (!((((Active*)get_instance(discolight_2069_instances))->alterables->values.get(1)) == (7))) goto event_1586_32_end;
        if (once_condition_1586_32) goto event_1586_32_end;
        once_condition_1586_32 = true;
        FrameObject * single_instance_1586_32_0; single_instance_1586_32_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1586_32_0 == NULL)
                    single_instance_1586_32_0 = new_obj;
            }
        }
        if (single_instance_1586_32_0 == NULL) {
            single_instance_1586_32_0 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1586_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1586_32_0))->force_frame(8);
    }
    event_1586_32_end: ;
}
void Frames::event_func_7900()
{
    // event 1587_32
    {
        if (!(group_main_engine_1)) goto event_1587_32_end;
        if (!((((Active*)get_instance(discolight_2069_instances))->alterables->values.get(1)) == (7))) goto event_1587_32_end;
        if (once_condition_1587_32) goto event_1587_32_end;
        once_condition_1587_32 = true;
        media.play_id(SOUND_APPLAUSE_2_430, -1, 1);
        FrameObject * single_instance_1587_32_0; single_instance_1587_32_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1587_32_0 == NULL)
                    single_instance_1587_32_0 = new_obj;
            }
        }
        if (single_instance_1587_32_0 == NULL) {
            single_instance_1587_32_0 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1587_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1587_32_0))->force_frame(1);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 41)), 2, 41);
    }
    event_1587_32_end: ;
}
void Frames::event_func_7901()
{
    // event 1593_32
    {
        if (!(group_main_engine_1)) goto event_1593_32_end;
        if (!((((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(7)) != (180))) goto event_1593_32_end;
        enemycoil_1879_instances.clear_selection();
        enemycoilflip_1880_instances.clear_selection();
        if (!check_overlap(enemycoil_1879_instances, enemycoilflip_1880_instances)) goto event_1593_32_end;
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.set(7, 180);
        for (ObjectIterator it(enemycoilflip_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1593_32_end: ;
}
void Frames::event_func_7902()
{
    // event 1594_32
    {
        if (!(group_main_engine_1)) goto event_1594_32_end;
        if (((Active*)get_instance(enemycoil_1879_instances))->is_near_border(-100)) goto event_1594_32_end;
        if (!((((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(4)) <= (0))) goto event_1594_32_end;
        if (!((((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(6)) == (1))) goto event_1594_32_end;
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.add(3, -4);
    }
    event_1594_32_end: ;
}
void Frames::event_func_7903()
{
    // event 1595_32
    {
        if (!(group_main_engine_1)) goto event_1595_32_end;
        if (((Active*)get_instance(enemycoil_1879_instances))->is_near_border(-100)) goto event_1595_32_end;
        if (!((((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(4)) <= (0))) goto event_1595_32_end;
        if (!((((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(6)) == (-1))) goto event_1595_32_end;
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.add(3, 4);
    }
    event_1595_32_end: ;
}
void Frames::event_func_7904()
{
    // event 1596_32
    {
        if (!(group_main_engine_1)) goto event_1596_32_end;
        if (((Active*)get_instance(enemycoil_1879_instances))->is_near_border(-100)) goto event_1596_32_end;
        if (!((((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(3)) == (0))) goto event_1596_32_end;
        if (!(((Active*)get_instance(enemycoil_1879_instances))->alterables->flags.is_off(1))) goto event_1596_32_end;
        media.play_id(SOUND_COIL_STEP_164, -1, 1);
    }
    event_1596_32_end: ;
}
void Frames::event_func_7905()
{
    // event 1597_32
    {
        if (!(group_main_engine_1)) goto event_1597_32_end;
        if (!((((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(3)) == (0))) goto event_1597_32_end;
        if (!(((Active*)get_instance(enemycoil_1879_instances))->alterables->flags.is_off(1))) goto event_1597_32_end;
        if (!((((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(5)) != (0))) goto event_1597_32_end;
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.set(4, 120);
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.set(5, (((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(5)+1)%MathHelper()%2);
    }
    event_1597_32_end: ;
}
void Frames::event_func_7906()
{
    // event 1598_32
    {
        if (!(group_main_engine_1)) goto event_1598_32_end;
        if (!((((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(3)) == (0))) goto event_1598_32_end;
        if (!(((Active*)get_instance(enemycoil_1879_instances))->alterables->flags.is_off(1))) goto event_1598_32_end;
        if (!((((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(5)) == (0))) goto event_1598_32_end;
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.set(4, 20);
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.set(5, (((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(5)+1)%MathHelper()%2);
    }
    event_1598_32_end: ;
}
void Frames::event_func_7907()
{
    // event 1599_32
    {
        if (!(group_main_engine_1)) goto event_1599_32_end;
        if (!((((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(5)) != (0))) goto event_1599_32_end;
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.set(4, get_max(0, ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(4)-1));
    }
    event_1599_32_end: ;
}
void Frames::event_func_7908()
{
    // event 1600_32
    {
        if (!(group_main_engine_1)) goto event_1600_32_end;
        if (!((((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(5)) == (0))) goto event_1600_32_end;
        if (((Active*)get_instance(enemycoil_1879_instances))->is_near_border(-100)) goto event_1600_32_end;
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.set(4, get_max(0, ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(4)-1));
    }
    event_1600_32_end: ;
}
void Frames::event_func_7909()
{
    // event 1607_32
    {
        if (!(group_main_engine_1)) goto event_1607_32_end;
        if (!((((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(3)) != (0))) goto event_1607_32_end;
        if (!(((Active*)get_instance(enemycoil_1879_instances))->alterables->flags.is_on(1))) goto event_1607_32_end;
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->flags.disable(1);
    }
    event_1607_32_end: ;
}
void Frames::event_func_7910()
{
    // event 1608_32
    {
        if (!(group_main_engine_1)) goto event_1608_32_end;
        if (!((((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(3)) > (60))) goto event_1608_32_end;
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.sub(3, 120);
        ((Active*)get_instance(enemycoil_1879_instances))->set_x(((Active*)get_instance(enemycoil_1879_instances))->get_x()-cos_deg(((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(7))*75);
        ((Active*)get_instance(enemycoil_1879_instances))->set_y(((Active*)get_instance(enemycoil_1879_instances))->get_y()-sin_deg(((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(7))*-75);
    }
    event_1608_32_end: ;
}
void Frames::event_func_7911()
{
    // event 1609_32
    {
        if (!(group_main_engine_1)) goto event_1609_32_end;
        if (!((((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(3)) < (-60))) goto event_1609_32_end;
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.add(3, 120);
        ((Active*)get_instance(enemycoil_1879_instances))->set_x(((Active*)get_instance(enemycoil_1879_instances))->get_x()+cos_deg(((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(7))*75);
        ((Active*)get_instance(enemycoil_1879_instances))->set_y(((Active*)get_instance(enemycoil_1879_instances))->get_y()+sin_deg(((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(7))*-75);
    }
    event_1609_32_end: ;
}
void Frames::event_func_7912()
{
    // event 1610_32
    {
        if (!(group_main_engine_1)) goto event_1610_32_end;
        enemycoil_1879_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemycoil_1879_instances, enemylimiter_367_instances)) goto event_1610_32_end;
        if (!(((Active*)get_instance(enemycoil_1879_instances))->alterables->flags.is_off(2))) goto event_1610_32_end;
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.set(6, ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(6)*-1);
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->flags.enable(2);
    }
    event_1610_32_end: ;
}
void Frames::event_func_7913()
{
    // event 1611_32
    {
        if (!(group_main_engine_1)) goto event_1611_32_end;
        if (!(((Active*)get_instance(enemycoil_1879_instances))->alterables->flags.is_on(2))) goto event_1611_32_end;
        enemycoil_1879_instances.clear_selection();
        if (!check_not_overlap(enemycoil_1879_instances, enemylimiter_367_instances)) goto event_1611_32_end;
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->flags.disable(2);
    }
    event_1611_32_end: ;
}
void Frames::event_func_7914()
{
    // event 1612_32
    {
        if (!(group_main_engine_1)) goto event_1612_32_end;
        ((Active*)get_instance(enemycoilpiece2_1877_instances))->alterables->values.set(3, ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(3));
        ((Active*)get_instance(enemycoilpiece2_1877_instances))->alterables->values.set(0, ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(3)*2);
        ((Active*)get_instance(enemycoilpiece1_1875_instances))->alterables->values.set(3, ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(3));
        ((Active*)get_instance(enemycoilpiece3_1876_instances))->alterables->values.set(3, ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(3));
        ((Active*)get_instance(enemycoilpiece4_1878_instances))->alterables->values.set(3, ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(3));
        ((Active*)get_instance(enemycoilpiece4_1878_instances))->alterables->values.set(0, ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(3)*2);
        ((Active*)get_instance(enemycoilpiece2_1877_instances))->alterables->values.set(1, ((Active*)get_instance(enemycoilhead_1906_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(enemycoilpiece1_1875_instances))->alterables->values.set(1, ((Active*)get_instance(enemycoilhead_1906_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(enemycoilpiece3_1876_instances))->alterables->values.set(1, ((Active*)get_instance(enemycoilhead_1906_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(enemycoilpiece4_1878_instances))->alterables->values.set(1, ((Active*)get_instance(enemycoilhead_1906_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1612_32_end: ;
}
void Frames::event_func_7915()
{
    // event 1613_32
    {
        if (!(group_main_engine_1)) goto event_1613_32_end;
        if (!((((Active*)get_instance(enemycoilpiece1_1875_instances))->alterables->values.get(3)) >= (0))) goto event_1613_32_end;
        ((Active*)get_instance(enemycoilpiece1_1875_instances))->alterables->values.set(0, ((Active*)get_instance(enemycoilpiece1_1875_instances))->alterables->values.get(3)*0.5);
    }
    event_1613_32_end: ;
}
void Frames::event_func_7916()
{
    // event 1614_32
    {
        if (!(group_main_engine_1)) goto event_1614_32_end;
        if (!((((Active*)get_instance(enemycoilpiece1_1875_instances))->alterables->values.get(3)) < (0))) goto event_1614_32_end;
        ((Active*)get_instance(enemycoilpiece1_1875_instances))->alterables->values.set(0, ((Active*)get_instance(enemycoilpiece1_1875_instances))->alterables->values.get(3)*1.5);
    }
    event_1614_32_end: ;
}
void Frames::event_func_7917()
{
    // event 1615_32
    {
        if (!(group_main_engine_1)) goto event_1615_32_end;
        if (!((((Active*)get_instance(enemycoilpiece3_1876_instances))->alterables->values.get(3)) >= (0))) goto event_1615_32_end;
        ((Active*)get_instance(enemycoilpiece3_1876_instances))->alterables->values.set(0, ((Active*)get_instance(enemycoilpiece3_1876_instances))->alterables->values.get(3)*1.5);
    }
    event_1615_32_end: ;
}
void Frames::event_func_7918()
{
    // event 1616_32
    {
        if (!(group_main_engine_1)) goto event_1616_32_end;
        if (!((((Active*)get_instance(enemycoilpiece3_1876_instances))->alterables->values.get(3)) < (0))) goto event_1616_32_end;
        ((Active*)get_instance(enemycoilpiece3_1876_instances))->alterables->values.set(0, ((Active*)get_instance(enemycoilpiece3_1876_instances))->alterables->values.get(3)*0.5);
    }
    event_1616_32_end: ;
}
void Frames::event_func_7919()
{
    // event 1617_32
    {
        if (!(group_main_engine_1)) goto event_1617_32_end;
        ((Active*)get_instance(enemycoil_1879_instances))->set_angle(((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(3)+((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(7), 0);
        ((Active*)get_instance(enemycoilpiece1_1875_instances))->set_angle(get_max(get_min(45, ((Active*)get_instance(enemycoilpiece1_1875_instances))->alterables->values.get(0)), -90)+((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(7), 0);
        ((Active*)get_instance(enemycoilpiece2_1877_instances))->set_angle(get_max(get_min(0, ((Active*)get_instance(enemycoilpiece2_1877_instances))->alterables->values.get(0)), -120)+((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(7), 0);
        ((Active*)get_instance(enemycoilpiece3_1876_instances))->set_angle(get_min(get_max(-45, ((Active*)get_instance(enemycoilpiece3_1876_instances))->alterables->values.get(0)), 90)+((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(7), 0);
        ((Active*)get_instance(enemycoilpiece4_1878_instances))->set_angle(get_min(get_max(0, ((Active*)get_instance(enemycoilpiece4_1878_instances))->alterables->values.get(0)), 120)+((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(7), 0);
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(7));
        }
    }
    event_1617_32_end: ;
}
void Frames::event_func_7920()
{
    // event 1618_32
    {
        if (!(group_main_engine_1)) goto event_1618_32_end;
        {
            FrameObject * parent = ((Active*)get_instance(enemycoil_1879_instances));
            if (parent == NULL) goto pos_end_1618_32_0;
            ((Active*)get_instance(enemycoilpiece1_1875_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1618_32_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(enemycoil_1879_instances));
            if (parent == NULL) goto pos_end_1618_32_1;
            ((Active*)get_instance(enemycoilpiece2_1877_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1618_32_1: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(enemycoil_1879_instances));
            if (parent == NULL) goto pos_end_1618_32_2;
            ((Active*)get_instance(enemycoilpiece3_1876_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1618_32_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(enemycoil_1879_instances));
            if (parent == NULL) goto pos_end_1618_32_3;
            ((Active*)get_instance(enemycoilpiece4_1878_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1618_32_3: ;
        }
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.set(0, ((Active*)get_instance(enemycoilhead_1906_instances, default_active_instance))->alterables->values.get(0));
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(enemycoil_1879_instances))->alterables->flags.get(1)+((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(enemycoil_1879_instances))->get_action_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_instance(enemycoil_1879_instances))->get_action_y());
        }
    }
    event_1618_32_end: ;
}
void Frames::event_func_7921()
{
    // event 1621_32
    bool or_result_1621_32 = false;
    bool or_temp_result_1621_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1621_32_0_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto or_event_1621_32_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemycoilhead_1906_instances, qualifier_7)) goto or_event_1621_32_0_end;
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto or_event_1621_32_0_end;
        or_result_1621_32 = true;
        or_temp_result_1621_32_0 = true;
    }
    or_event_1621_32_0_end: ;
    enemycoilhead_1906_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1621_32_0) {
        qualifier_7.save_selection();
        enemycoilhead_1906_instances.save_selection();
    }
    // event 1621_32
    bool or_temp_result_1621_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1621_32_1_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(7))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto or_event_1621_32_1_end;
        or_result_1621_32 = true;
        or_temp_result_1621_32_1 = true;
        or_event_1621_32_1_end: ;
        if (or_temp_result_1621_32_1) {
            enemycoilhead_1906_instances.save_selection();
        }
        if (!or_result_1621_32) goto or_final_or_event_1621_32_1_end;
        enemycoilhead_1906_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1621_32_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1621_32_0 || or_temp_result_1621_32_1) {
            enemycoilhead_1906_instances.restore_selection();
        }
        FrameObject * single_instance_1621_32_0; single_instance_1621_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1906_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1621_32_0 == NULL)
                    single_instance_1621_32_0 = new_obj;
            }
        }
        if (single_instance_1621_32_0 == NULL) {
            single_instance_1621_32_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1621_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1621_32_0))->set_direction(2);
        FrameObject * single_instance_1621_32_1; single_instance_1621_32_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1906_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1621_32_1 == NULL)
                    single_instance_1621_32_1 = new_obj;
            }
        }
        if (single_instance_1621_32_1 == NULL) {
            single_instance_1621_32_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1621_32_1->destroy();
        }
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_32();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (1906, 2): 'enemycoilhead_1906_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1621_32_1_end: ;
}
void Frames::event_func_7922()
{
    // event 1624_32
    {
        if (!(group_main_engine_1)) goto event_1624_32_end;
        if (!((((Active*)get_instance(enemycoilpiece2_1877_instances))->alterables->values.get(1)) <= (0))) goto event_1624_32_end;
        if (!(((Active*)get_instance(enemycoilpiece2_1877_instances))->alterables->flags.is_off(0))) goto event_1624_32_end;
        if (!((((Active*)get_instance(enemycoilpiece2_1877_instances))->alterables->values.get(0)) > (0))) goto event_1624_32_end;
        ((Active*)get_instance(enemycoilpiece2_1877_instances))->set_visible(false);
    }
    event_1624_32_end: ;
}
void Frames::event_func_7923()
{
    // event 1625_32
    {
        if (!(group_main_engine_1)) goto event_1625_32_end;
        if (!((((Active*)get_instance(enemycoilpiece4_1878_instances))->alterables->values.get(1)) <= (0))) goto event_1625_32_end;
        if (!(((Active*)get_instance(enemycoilpiece4_1878_instances))->alterables->flags.is_off(0))) goto event_1625_32_end;
        if (!((((Active*)get_instance(enemycoilpiece4_1878_instances))->alterables->values.get(0)) > (0))) goto event_1625_32_end;
        ((Active*)get_instance(enemycoilpiece4_1878_instances))->set_visible(false);
    }
    event_1625_32_end: ;
}
void Frames::event_func_7924()
{
    // event 1626_32
    {
        if (!(group_main_engine_1)) goto event_1626_32_end;
        if (!((((Active*)get_instance(enemycoilpiece2_1877_instances))->alterables->values.get(1)) <= (0))) goto event_1626_32_end;
        if (!(((Active*)get_instance(enemycoilpiece2_1877_instances))->alterables->flags.is_off(0))) goto event_1626_32_end;
        ((Active*)get_instance(enemycoilpiece2_1877_instances))->alterables->flags.enable(0);
    }
    event_1626_32_end: ;
}
void Frames::event_func_7925()
{
    // event 1627_32
    {
        if (!(group_main_engine_1)) goto event_1627_32_end;
        if (!((((Active*)get_instance(enemycoilpiece1_1875_instances))->alterables->values.get(1)) <= (0))) goto event_1627_32_end;
        if (!(((Active*)get_instance(enemycoilpiece1_1875_instances))->alterables->flags.is_off(0))) goto event_1627_32_end;
        ((Active*)get_instance(enemycoilpiece1_1875_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(enemycoilpiece1_1875_instances))->set_visible(false);
    }
    event_1627_32_end: ;
}
void Frames::event_func_7926()
{
    // event 1628_32
    {
        if (!(group_main_engine_1)) goto event_1628_32_end;
        if (!((((Active*)get_instance(enemycoilpiece3_1876_instances))->alterables->values.get(1)) <= (0))) goto event_1628_32_end;
        if (!(((Active*)get_instance(enemycoilpiece3_1876_instances))->alterables->flags.is_off(0))) goto event_1628_32_end;
        ((Active*)get_instance(enemycoilpiece3_1876_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(enemycoilpiece3_1876_instances))->set_visible(false);
    }
    event_1628_32_end: ;
}
void Frames::event_func_7927()
{
    // event 1629_32
    {
        if (!(group_main_engine_1)) goto event_1629_32_end;
        if (!((((Active*)get_instance(enemycoilpiece4_1878_instances))->alterables->values.get(1)) <= (0))) goto event_1629_32_end;
        if (!(((Active*)get_instance(enemycoilpiece4_1878_instances))->alterables->flags.is_off(0))) goto event_1629_32_end;
        ((Active*)get_instance(enemycoilpiece4_1878_instances))->alterables->flags.enable(0);
    }
    event_1629_32_end: ;
}
void Frames::event_func_7928()
{
    // event 1630_32
    {
        if (!(group_main_engine_1)) goto event_1630_32_end;
        if (!((((Active*)get_instance(enemycoil_1879_instances))->alterables->values.get(0)) <= (0))) goto event_1630_32_end;
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(enemycoil_1879_instances))->alterables->values.set(4, 99);
    }
    event_1630_32_end: ;
}
void Frames::event_func_7929()
{
    // event 1632_32
    {
        if (!(group_main_engine_1)) goto event_1632_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1632_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1632_32_end: ;
}
void Frames::event_func_7930()
{
    // event 1633_32
    {
        if (!(group_main_engine_1)) goto event_1633_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1633_32_end;
        if (test_obstacle(((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_box_index(2), ((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_y())) goto event_1633_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1633_32_end: ;
}
void Frames::event_func_7931()
{
    // event 1634_32
    {
        if (!(group_main_engine_1)) goto event_1634_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1634_32_end;
        if (test_obstacle(((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_box_index(0), ((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_y())) goto event_1634_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1634_32_end: ;
}
void Frames::event_func_7932()
{
    // event 1635_32
    {
        if (!(group_main_engine_1)) goto event_1635_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1635_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
            ((Active*)*it)->alterables->values.set(9, 99);
        }
    }
    event_1635_32_end: ;
}
void Frames::event_func_7933()
{
    // event 1636_32
    {
        if (!(group_main_engine_1)) goto event_1636_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1636_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1636_32_end: ;
}
void Frames::event_func_7934()
{
    // event 1637_32
    {
        if (!(group_main_engine_1)) goto event_1637_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1637_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.2, -5));
        }
    }
    event_1637_32_end: ;
}
void Frames::event_func_7935()
{
    // event 1638_32
    {
        if (!(group_main_engine_1)) goto event_1638_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1638_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.2, 5));
        }
    }
    event_1638_32_end: ;
}
void Frames::event_func_7936()
{
    // event 1639_32
    {
        if (!(group_main_engine_1)) goto event_1639_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1639_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, randrange_event(50));
            ((Active*)*it)->alterables->values.set(11, -1);
        }
    }
    event_1639_32_end: ;
}
void Frames::event_func_7937()
{
    // event 1640_32
    {
        if (!(group_main_engine_1)) goto event_1640_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1640_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, randrange_event(50));
            ((Active*)*it)->alterables->values.set(11, 1);
        }
    }
    event_1640_32_end: ;
}
void Frames::event_func_7938()
{
    // event 1641_32
    {
        if (!(group_main_engine_1)) goto event_1641_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1641_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1641_32_end: ;
}
void Frames::event_func_7939()
{
    // event 1642_32
    {
        if (!(group_main_engine_1)) goto event_1642_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1642_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1642_32_end: ;
}
void Frames::event_func_7940()
{
    // event 1643_32
    {
        if (!(group_main_engine_1)) goto event_1643_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (10))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1643_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 2);
        }
    }
    event_1643_32_end: ;
}
void Frames::event_func_7941()
{
    // event 1644_32
    {
        if (!(group_main_engine_1)) goto event_1644_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (3))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1644_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1644_32_end: ;
}
void Frames::event_func_7942()
{
    // event 1645_32
    {
        if (!(group_main_engine_1)) goto event_1645_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (5))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1645_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 3);
            ((Active*)*it)->alterables->values.set(6, -6);
            ((Active*)*it)->alterables->flags.disable(1);
        }
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1645_32_end: ;
}
void Frames::event_func_7943()
{
    // event 1646_32
    {
        if (!(group_main_engine_1)) goto event_1646_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1646_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.25, 12));
        }
    }
    event_1646_32_end: ;
}
void Frames::event_func_7944()
{
    // event 1647_32
    {
        if (!(group_main_engine_1)) goto event_1647_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1647_32_end;
        if (test_obstacle(((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_box_index(3)+1)) goto event_1647_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 3);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1647_32_end: ;
}
void Frames::event_func_7945()
{
    // event 1648_32
    {
        if (!(group_main_engine_1)) goto event_1648_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1648_32_end;
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        FrameObject * single_instance_1648_32_0; single_instance_1648_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyroller_2068_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_1648_32_0 == NULL)
                    single_instance_1648_32_0 = new_obj;
            }
        }
        if (single_instance_1648_32_0 == NULL) {
            single_instance_1648_32_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1648_32_0->destroy();
        }
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)((Active*)single_instance_1648_32_0))->set_direction(24);
        ((Active*)((Active*)single_instance_1648_32_0))->get_movement()->set_speed(50);
    }
    event_1648_32_end: ;
}
void Frames::event_func_7946()
{
    // event 1649_32
    {
        if (!(group_main_engine_1)) goto event_1649_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1649_32_end;
        if (!(test_obstacle(((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_y()-12))) goto event_1649_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1649_32_end: ;
}
void Frames::event_func_7947()
{
    // event 1650_32
    {
        if (!(group_main_engine_1)) goto event_1650_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1650_32_end;
        if (!(test_obstacle(((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_box_index(3)+1))) goto event_1650_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(8, 1);
            ((Active*)*it)->alterables->values.set(10, -30-randrange_event(30));
        }
        media.play_id(SOUND_COIL_STEP_164, -1, 1);
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 99);
        }
    }
    event_1650_32_end: ;
}
void Frames::event_func_7948()
{
    // event 1651_32
    {
        if (!(group_main_engine_1)) goto event_1651_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1651_32_end;
        if (!(test_obstacle(((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_box_index(3)))) goto event_1651_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
    }
    event_1651_32_end: ;
}
void Frames::event_func_7949()
{
    // event 1653_32
    bool or_result_1653_32 = false;
    bool or_temp_result_1653_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1653_32_0_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto or_event_1653_32_0_end;
        if (!(test_obstacle(((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_x()+12, ((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_y()))) goto or_event_1653_32_0_end;
        if (test_obstacle(((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_x()-12, ((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_y())) goto or_event_1653_32_0_end;
        or_result_1653_32 = true;
        or_temp_result_1653_32_0 = true;
    }
    or_event_1653_32_0_end: ;
    enemyroller_2068_instances.clear_saved_selection();
    if (or_temp_result_1653_32_0) {
        enemyroller_2068_instances.save_selection();
    }
    // event 1653_32
    bool or_temp_result_1653_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1653_32_1_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto or_event_1653_32_1_end;
        if (!(test_obstacle(((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_x()-12, ((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_y()))) goto or_event_1653_32_1_end;
        if (test_obstacle(((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_x()+12, ((Active*)get_single(enemyroller_2068_instances, default_active_instance))->get_y())) goto or_event_1653_32_1_end;
        or_result_1653_32 = true;
        or_temp_result_1653_32_1 = true;
        or_event_1653_32_1_end: ;
        if (or_temp_result_1653_32_1) {
            enemyroller_2068_instances.save_selection();
        }
        if (!or_result_1653_32) goto or_final_or_event_1653_32_1_end;
        enemyroller_2068_instances.empty_selection();
        if (or_temp_result_1653_32_0 || or_temp_result_1653_32_1) {
            enemyroller_2068_instances.restore_selection();
        }
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*-1);
        }
    }
    or_final_or_event_1653_32_1_end: ;
}
void Frames::event_func_7950()
{
    // event 1654_32
    {
        if (!(group_main_engine_1)) goto event_1654_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1654_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 4);
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1654_32_end: ;
}
void Frames::event_func_7951()
{
    // event 1655_32
    {
        if (!(group_main_engine_1)) goto event_1655_32_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto event_1655_32_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1655_32_end: ;
}
void Frames::event_func_7952()
{
    // event 1656_32
    bool or_result_1656_32 = false;
    bool or_temp_result_1656_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1656_32_0_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto or_event_1656_32_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyroller_2068_instances, qualifier_7)) goto or_event_1656_32_0_end;
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto or_event_1656_32_0_end;
        or_result_1656_32 = true;
        or_temp_result_1656_32_0 = true;
    }
    or_event_1656_32_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyroller_2068_instances.clear_saved_selection();
    if (or_temp_result_1656_32_0) {
        qualifier_7.save_selection();
        enemyroller_2068_instances.save_selection();
    }
    // event 1656_32
    bool or_temp_result_1656_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1656_32_1_end;
        enemyroller_2068_instances.clear_selection();
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyroller_2068_instances.has_selection()) goto or_event_1656_32_1_end;
        or_result_1656_32 = true;
        or_temp_result_1656_32_1 = true;
        or_event_1656_32_1_end: ;
        if (or_temp_result_1656_32_1) {
            enemyroller_2068_instances.save_selection();
        }
        if (!or_result_1656_32) goto or_final_or_event_1656_32_1_end;
        enemyroller_2068_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1656_32_0 || or_temp_result_1656_32_1) {
            enemyroller_2068_instances.restore_selection();
        }
        if (or_temp_result_1656_32_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemyroller_2068_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1656_32_0; single_instance_1656_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyroller_2068_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1656_32_0 == NULL)
                    single_instance_1656_32_0 = new_obj;
            }
        }
        if (single_instance_1656_32_0 == NULL) {
            single_instance_1656_32_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1656_32_0->destroy();
        }
        FrameObject * single_instance_1656_32_1; single_instance_1656_32_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyroller_2068_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1656_32_1 == NULL)
                    single_instance_1656_32_1 = new_obj;
            }
        }
        if (single_instance_1656_32_1 == NULL) {
            single_instance_1656_32_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1656_32_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1656_32_1_end: ;
}
void Frames::event_func_7953()
{
    // event 1658_32
    {
        if (!(group_main_engine_1)) goto event_1658_32_end;
        enemydusterarm2_2063_instances.clear_selection();
        for (ObjectIterator it(enemydusterarm2_2063_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemyduster_2083_instances, it.current_index));
            if (parent == NULL) goto pos_end_1658_32_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1658_32_0: ;
        }
        enemydusterarm1_2064_instances.clear_selection();
        for (ObjectIterator it(enemydusterarm1_2064_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemydusterarm2_2063_instances, it.current_index));
            if (parent == NULL) goto pos_end_1658_32_1;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1658_32_1: ;
        }
        enemydustermouth_2082_instances.clear_selection();
        for (ObjectIterator it(enemydustermouth_2082_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(enemydusterarm1_2064_instances, it.current_index));
            if (parent == NULL) goto pos_end_1658_32_2;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1658_32_2: ;
        }
        for (ObjectIterator it(enemydusterarm2_2063_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(cos_deg(((Active*)get_instance(enemyduster_2083_instances, it.current_index, default_active_instance))->alterables->values.get(3))*20-20, 0);
        }
        for (ObjectIterator it(enemydusterarm1_2064_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(cos_deg(((Active*)get_instance(enemyduster_2083_instances, it.current_index, default_active_instance))->alterables->values.get(3))*-20+20, 0);
        }
        enemyduster_2083_instances.clear_selection();
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
        }
        for (ObjectIterator it(enemydusterarm2_2063_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(enemyduster_2083_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(enemydusterarm1_2064_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(enemyduster_2083_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(enemydustermouth_2082_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_single(enemyduster_2083_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemyduster_2083_instances, it.current_index, default_active_instance))->alterables->flags.get(6));
        }
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->flags.get(6));
        }
    }
    event_1658_32_end: ;
}
void Frames::event_func_7954()
{
    // event 1659_32
    {
        if (!(group_main_engine_1)) goto event_1659_32_end;
        enemyduster_2083_instances.clear_selection();
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyduster_2083_instances.has_selection()) goto event_1659_32_end;
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+5)%MathHelper()%360);
            ((Active*)*it)->alterables->values.add(4, sin_deg(((Active*)*it)->alterables->values.get(3)*0.5)*3);
        }
    }
    event_1659_32_end: ;
}
void Frames::event_func_7955()
{
    // event 1660_32
    {
        if (!(group_main_engine_1)) goto event_1660_32_end;
        enemyduster_2083_instances.clear_selection();
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyduster_2083_instances.has_selection()) goto event_1660_32_end;
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, sin_deg(((Active*)*it)->alterables->values.get(3)*0.5)*3);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+355)%MathHelper()%360);
        }
    }
    event_1660_32_end: ;
}
void Frames::event_func_7956()
{
    // event 1661_32
    {
        if (!(group_main_engine_1)) goto event_1661_32_end;
        enemyduster_2083_instances.clear_selection();
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyduster_2083_instances.has_selection()) goto event_1661_32_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemyduster_2083_instances, enemylimiter_367_instances)) goto event_1661_32_end;
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemyduster_2083_instances.has_selection()) goto event_1661_32_end;
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1661_32_end: ;
}
void Frames::event_func_7957()
{
    // event 1662_32
    {
        if (!(group_main_engine_1)) goto event_1662_32_end;
        enemyduster_2083_instances.clear_selection();
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (5))) { it.deselect(); continue; }
        }
        if (!enemyduster_2083_instances.has_selection()) goto event_1662_32_end;
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(5)*-1);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(6, 100);
        }
    }
    event_1662_32_end: ;
}
void Frames::event_func_7958()
{
    // event 1663_32
    {
        if (!(group_main_engine_1)) goto event_1663_32_end;
        enemyduster_2083_instances.clear_selection();
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyduster_2083_instances.has_selection()) goto event_1663_32_end;
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    event_1663_32_end: ;
}
void Frames::event_func_7959()
{
    // event 1664_32
    {
        if (!(group_main_engine_1)) goto event_1664_32_end;
        enemyduster_2083_instances.clear_selection();
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemyduster_2083_instances.has_selection()) goto event_1664_32_end;
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1664_32_0; single_instance_1664_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyduster_2083_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1664_32_0 == NULL)
                    single_instance_1664_32_0 = new_obj;
            }
        }
        if (single_instance_1664_32_0 == NULL) {
            single_instance_1664_32_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1664_32_0->destroy();
        }
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        FrameObject * single_instance_1664_32_1; single_instance_1664_32_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyduster_2083_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1664_32_1 == NULL)
                    single_instance_1664_32_1 = new_obj;
            }
        }
        if (single_instance_1664_32_1 == NULL) {
            single_instance_1664_32_1 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1664_32_1->destroy();
        }
        ((Active*)((Active*)single_instance_1664_32_1))->force_frame(2);
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1664_32_end: ;
}
void Frames::event_func_7960()
{
    // event 1665_32
    {
        if (!(group_main_engine_1)) goto event_1665_32_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1665_32_end;
        enemyduster_2083_instances.clear_selection();
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (4))) { it.deselect(); continue; }
        }
        if (!enemyduster_2083_instances.has_selection()) goto event_1665_32_end;
        for (ObjectIterator it(enemyduster_2083_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        FrameObject * single_instance_1665_32_0; single_instance_1665_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyduster_2083_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1665_32_0 == NULL)
                    single_instance_1665_32_0 = new_obj;
            }
        }
        if (single_instance_1665_32_0 == NULL) {
            single_instance_1665_32_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1665_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1665_32_0))->set_x(((Active*)single_instance_1665_32_0)->get_x()-5+randrange_event(11));
        ((Active*)((Active*)single_instance_1665_32_0))->set_y(((Active*)single_instance_1665_32_0)->get_y()-8+randrange_event(17));
    }
    event_1665_32_end: ;
}
void Frames::event_func_7961()
{
    // event 1666_32
    {
        if (!(group_main_engine_1)) goto event_1666_32_end;
        enemydustermouth_2082_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(enemydustermouth_2082_instances, qualifier_20)) goto event_1666_32_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1666_32_end;
        FrameObject * single_instance_1666_32_0; single_instance_1666_32_0 = pick_random(qualifier_20);
        if (single_instance_1666_32_0 == NULL) goto event_1666_32_end;
        ((Active*)((Active*)single_instance_1666_32_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1666_32_0))->alterables->values.set(23, 0);
        ((Active*)((Active*)single_instance_1666_32_0))->alterables->values.set(24, 0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1666_32_0))->alterables->values.sub(0, 3);
        {
            ((Active*)single_instance_1666_32_0)->set_shader(Render::INVERT);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1666_32_end: ;
}
void Frames::event_func_7962()
{
    // event 1667_32
    {
        if (!(group_main_engine_1)) goto event_1667_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1667_32_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (0))) goto event_1667_32_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1667_32_end;
        playercharactersensor_400_instances.clear_selection();
        enemydustermouth_2082_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, enemydustermouth_2082_instances)) goto event_1667_32_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_x()) > (((Active*)get_single(enemydustermouth_2082_instances, default_active_instance))->get_x()+8))) goto event_1667_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1667_32_end: ;
}
void Frames::event_func_7963()
{
    // event 1677_32
    {
        if (!(group_main_engine_1)) goto event_1677_32_end;
        enemyflarecannon_1944_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemyflarecannon_1944_instances.has_selection()) goto event_1677_32_end;
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        FrameObject * single_instance_1677_32_0; single_instance_1677_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflarecannon_1944_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1677_32_0 == NULL)
                    single_instance_1677_32_0 = new_obj;
            }
        }
        if (single_instance_1677_32_0 == NULL) {
            single_instance_1677_32_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1677_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1677_32_0))->set_direction(3);
        ((Active*)((Active*)single_instance_1677_32_0))->alterables->values.set(1, -3);
        FrameObject * single_instance_1677_32_1; single_instance_1677_32_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyflarecannon_1944_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1677_32_1 == NULL)
                    single_instance_1677_32_1 = new_obj;
            }
        }
        if (single_instance_1677_32_1 == NULL) {
            single_instance_1677_32_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1677_32_1->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_32();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1944, 2): 'enemyflarecannon_1944_instances'}
    }
    event_1677_32_end: ;
}
void Frames::event_func_7964()
{
    // event 1711_32
    bool or_result_1711_32 = false;
    bool or_temp_result_1711_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1711_32_0_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1711_32_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysuperturretus_1952_instances, qualifier_7)) goto or_event_1711_32_0_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1711_32_0_end;
        or_result_1711_32 = true;
        or_temp_result_1711_32_0 = true;
    }
    or_event_1711_32_0_end: ;
    qualifier_7.clear_saved_selection();
    enemysuperturretus_1952_instances.clear_saved_selection();
    if (or_temp_result_1711_32_0) {
        qualifier_7.save_selection();
        enemysuperturretus_1952_instances.save_selection();
    }
    // event 1711_32
    bool or_temp_result_1711_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1711_32_1_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1711_32_1_end;
        or_result_1711_32 = true;
        or_temp_result_1711_32_1 = true;
        or_event_1711_32_1_end: ;
        if (or_temp_result_1711_32_1) {
            enemysuperturretus_1952_instances.save_selection();
        }
        if (!or_result_1711_32) goto or_final_or_event_1711_32_1_end;
        qualifier_7.empty_selection();
        enemysuperturretus_1952_instances.empty_selection();
        if (or_temp_result_1711_32_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1711_32_0 || or_temp_result_1711_32_1) {
            enemysuperturretus_1952_instances.restore_selection();
        }
        FrameObject * single_instance_1711_32_0; single_instance_1711_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1952_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1711_32_0 == NULL)
                    single_instance_1711_32_0 = new_obj;
            }
        }
        if (single_instance_1711_32_0 == NULL) {
            single_instance_1711_32_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1711_32_0->destroy();
        }
        FrameObject * single_instance_1711_32_1; single_instance_1711_32_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1952_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1711_32_1 == NULL)
                    single_instance_1711_32_1 = new_obj;
            }
        }
        if (single_instance_1711_32_1 == NULL) {
            single_instance_1711_32_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1711_32_1->destroy();
        }
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1711_32_0))->set_direction(4);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_32();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1952, 2): 'enemysuperturretus_1952_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1711_32_1_end: ;
}
void Frames::event_func_7965()
{
    // event 1720_32
    {
        if (!(group_main_engine_1)) goto event_1720_32_end;
        enemyghettoshell_2096_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_2096_instances.has_selection()) goto event_1720_32_end;
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(6))*40);
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+2)%MathHelper()%360);
        }
    }
    event_1720_32_end: ;
}
void Frames::event_func_7966()
{
    // event 1721_32
    {
        if (!(group_main_engine_1)) goto event_1721_32_end;
        enemyghettoshell_2096_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_2096_instances.has_selection()) goto event_1721_32_end;
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1721_32_end: ;
}
void Frames::event_func_7967()
{
    // event 1722_32
    {
        if (!(group_main_engine_1)) goto event_1722_32_end;
        enemyghettoshell_2096_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_2096_instances.has_selection()) goto event_1722_32_end;
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1722_32_end: ;
}
void Frames::event_func_7968()
{
    // event 1723_32
    {
        if (!(group_main_engine_1)) goto event_1723_32_end;
        enemyghettoshell_2096_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_2096_instances.has_selection()) goto event_1723_32_end;
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1723_32_end: ;
}
void Frames::event_func_7969()
{
    // event 1724_32
    {
        if (!(group_main_engine_1)) goto event_1724_32_end;
        enemyghettoshell_2096_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_2096_instances.has_selection()) goto event_1724_32_end;
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -90);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1724_32_end: ;
}
void Frames::event_func_7970()
{
    // event 1725_32
    {
        if (!(group_main_engine_1)) goto event_1725_32_end;
        enemyghettoshell_2096_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_2096_instances.has_selection()) goto event_1725_32_end;
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 6);
        }
        media.play_id(SOUND_ENEMY_GHETTOBLAST_231, -1, 1);
    }
    event_1725_32_end: ;
}
void Frames::event_func_7971()
{
    // event 1726_32
    {
        if (!(group_main_engine_1)) goto event_1726_32_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1726_32_end;
        enemyghettoshell_2096_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (1))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_2096_instances.has_selection()) goto event_1726_32_end;
        FrameObject * single_instance_1726_32_0; single_instance_1726_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyghettoshell_2096_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysoundwave_2010(parent->x + 0, parent->y + -18), parent->layer);
                if (single_instance_1726_32_0 == NULL)
                    single_instance_1726_32_0 = new_obj;
            }
        }
        if (single_instance_1726_32_0 == NULL) {
            single_instance_1726_32_0 = add_object(create_enemysoundwave_2010(0, 0), 0);
            single_instance_1726_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1726_32_0))->set_direction(((Active*)get_single(enemyghettoshell_2096_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1726_32_0))->alterables->values.set(1, ((Active*)get_single(enemyghettoshell_2096_instances, default_active_instance))->alterables->values.get(8));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
    }
    event_1726_32_end: ;
}
void Frames::event_func_7972()
{
    // event 1727_32
    {
        if (!(group_main_engine_1)) goto event_1727_32_end;
        enemyghettoshell_2096_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_2096_instances.has_selection()) goto event_1727_32_end;
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1727_32_end: ;
}
void Frames::event_func_7973()
{
    // event 1728_32
    {
        if (!(group_main_engine_1)) goto event_1728_32_end;
        enemyghettoshell_2096_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_2096_instances.has_selection()) goto event_1728_32_end;
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1728_32_end: ;
}
void Frames::event_func_7974()
{
    // event 1729_32
    {
        if (!(group_main_engine_1)) goto event_1729_32_end;
        enemyghettoshell_2096_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_2096_instances.has_selection()) goto event_1729_32_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1729_32_end;
        FrameObject * single_instance_1729_32_0; single_instance_1729_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyghettoshell_2096_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1729_32_0 == NULL)
                    single_instance_1729_32_0 = new_obj;
            }
        }
        if (single_instance_1729_32_0 == NULL) {
            single_instance_1729_32_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1729_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1729_32_0))->set_x(((Active*)single_instance_1729_32_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1729_32_0))->set_y(((Active*)single_instance_1729_32_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
        {
            if (loops == NULL) goto dynamic_1729_32_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1729_32_1_end;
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
        dynamic_1729_32_1_end: ;
        // {}
        // {(2096, 2): 'enemyghettoshell_2096_instances'}
    }
    event_1729_32_end: ;
}
void Frames::event_func_7975()
{
    // event 1730_32
    {
        if (!(group_main_engine_1)) goto event_1730_32_end;
        enemyghettoshell_2096_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_2096_instances.has_selection()) goto event_1730_32_end;
        FrameObject * single_instance_1730_32_0; single_instance_1730_32_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyghettoshell_2096_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1730_32_0 == NULL)
                    single_instance_1730_32_0 = new_obj;
            }
        }
        if (single_instance_1730_32_0 == NULL) {
            single_instance_1730_32_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1730_32_0->destroy();
        }
        FrameObject * single_instance_1730_32_1; single_instance_1730_32_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyghettoshell_2096_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1730_32_1 == NULL)
                    single_instance_1730_32_1 = new_obj;
            }
        }
        if (single_instance_1730_32_1 == NULL) {
            single_instance_1730_32_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1730_32_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_32();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2096, 2): 'enemyghettoshell_2096_instances'}
    }
    event_1730_32_end: ;
}
void Frames::event_func_7976()
{
    // event 1732_32
    {
        if (!(group_main_engine_1)) goto event_1732_32_end;
        enemyghettoshell_2096_instances.clear_selection();
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyghettoshell_2096_instances.has_selection()) goto event_1732_32_end;
        for (ObjectIterator it(enemyghettoshell_2096_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1732_32_end: ;
}
void Frames::event_func_7977()
{
    // event 1733_32
    {
        if (!(group_main_engine_1)) goto event_1733_32_end;
        enemysoundwave_2010_instances.clear_selection();
        for (ObjectIterator it(enemysoundwave_2010_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-3);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(1)*6);
            ((Active*)*it)->set_scale(0.5+get_min(((Active*)*it)->alterables->values.get(0)*0.1, 0.5));
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1733_32_end: ;
}
void Frames::event_func_7978()
{
    // event 1734_32
    {
        if (!(group_main_engine_1)) goto event_1734_32_end;
        enemysoundwave_2010_instances.clear_selection();
        for (ObjectIterator it(enemysoundwave_2010_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (16))) { it.deselect(); continue; }
        }
        if (!enemysoundwave_2010_instances.has_selection()) goto event_1734_32_end;
        for (ObjectIterator it(enemysoundwave_2010_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1734_32_end: ;
}
void Frames::event_func_7979()
{
    // event 1735_32
    {
        if (!(group_main_engine_1)) goto event_1735_32_end;
        enemysoundwave_2010_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemysoundwave_2010_instances, playercharactersensor_400_instances)) goto event_1735_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1735_32_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1735_32_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1735_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1735_32_end: ;
}
void Frames::event_func_7980()
{
    // event 1736_32
    {
        if (!(group_main_engine_1)) goto event_1736_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width+20))) goto event_1736_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1736_32_end;
        if (not_always_1736_32 > loop_count) {
            not_always_1736_32 = loop_count + 2;
            goto event_1736_32_end;
        }
        not_always_1736_32 = loop_count + 2;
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
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1736_32_end: ;
}
void Frames::event_func_7981()
{
    // event 1745_32
    bool or_result_1745_32 = false;
    bool or_temp_result_1745_32_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1745_32_0_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 2560, 770, 2784, 834)) > (0))) goto or_event_1745_32_0_end;
        or_result_1745_32 = true;
        or_temp_result_1745_32_0 = true;
    }
    or_event_1745_32_0_end: ;
    player_406_instances.clear_saved_selection();
    if (or_temp_result_1745_32_0) {
        player_406_instances.save_selection();
    }
    // event 1745_32
    bool or_temp_result_1745_32_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1745_32_1_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3008, 768, 3232, 832)) > (0))) goto or_event_1745_32_1_end;
        or_result_1745_32 = true;
        or_temp_result_1745_32_1 = true;
    }
    or_event_1745_32_1_end: ;
    if (or_temp_result_1745_32_1) {
        player_406_instances.save_selection();
    }
    // event 1745_32
    bool or_temp_result_1745_32_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1745_32_2_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 2815, 1009, 3184, 1073)) > (0))) goto or_event_1745_32_2_end;
        or_result_1745_32 = true;
        or_temp_result_1745_32_2 = true;
        or_event_1745_32_2_end: ;
        if (or_temp_result_1745_32_2) {
            player_406_instances.save_selection();
        }
        if (!or_result_1745_32) goto or_final_or_event_1745_32_2_end;
        player_406_instances.empty_selection();
        if (or_temp_result_1745_32_0 || or_temp_result_1745_32_1 || or_temp_result_1745_32_2) {
            player_406_instances.restore_selection();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    or_final_or_event_1745_32_2_end: ;
}
void Frames::event_func_7982()
{
    // event 1751_32
    {
        if (!(group_main_engine_1)) goto event_1751_32_end;
        if (!((global_values->get(4)) < (2))) goto event_1751_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7670))) goto event_1751_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (7770))) goto event_1751_32_end;
        global_values->set(4, 2);
        global_values->set(5, 7670);
        global_values->set(6, 840);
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
    event_1751_32_end: ;
}
void Frames::event_func_7983()
{
    // event 1753_32
    {
        if (!(group_main_engine_1)) goto event_1753_32_end;
        ((Active*)get_instance(discolight_2069_instances))->alterables->flags.disable(1);
    }
    event_1753_32_end: ;
}
void Frames::event_func_7984()
{
    // event 1754_32
    {
        if (!(group_main_engine_1)) goto event_1754_32_end;
        objectdiscoball_2080_instances.clear_selection();
        for (ObjectIterator it(objectdiscoball_2080_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!objectdiscoball_2080_instances.has_selection()) goto event_1754_32_end;
        ((Active*)get_instance(discolight_2069_instances))->alterables->flags.enable(1);
    }
    event_1754_32_end: ;
}
void Frames::event_func_7985()
{
    // event 1755_32
    {
        if (!(group_main_engine_1)) goto event_1755_32_end;
        if (!(((Active*)get_instance(discolight_2069_instances))->alterables->flags.is_off(1))) goto event_1755_32_end;
        if (!((((Active*)get_instance(discolight_2069_instances))->alterables->values.get(0)) > (1))) goto event_1755_32_end;
        ((Active*)get_instance(discolight_2069_instances))->alterables->values.sub(0, 1);
        ((Active*)get_instance(discolight_2069_instances))->blend_color.set_alpha_coefficient(255-((Active*)get_instance(discolight_2069_instances))->alterables->values.get(0)*4);
    }
    event_1755_32_end: ;
}
void Frames::event_func_7986()
{
    // event 1756_32
    {
        if (!(group_main_engine_1)) goto event_1756_32_end;
        if (!((((Active*)get_instance(discolight_2069_instances))->alterables->values.get(0)) == (1))) goto event_1756_32_end;
        ((Active*)get_instance(discolight_2069_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(discolight_2069_instances))->set_visible(false);
    }
    event_1756_32_end: ;
}
void Frames::event_func_7987()
{
    // event 1757_32
    {
        if (!(group_main_engine_1)) goto event_1757_32_end;
        if (!(((Active*)get_instance(discolight_2069_instances))->alterables->flags.is_on(1))) goto event_1757_32_end;
        if (!((((Active*)get_instance(discolight_2069_instances))->alterables->values.get(0)) == (0))) goto event_1757_32_end;
        ((Active*)get_instance(discolight_2069_instances))->blend_color.set_alpha_coefficient(255);
        ((Active*)get_instance(discolight_2069_instances))->set_visible(true);
        ((Active*)get_instance(discolight_2069_instances))->alterables->values.add(0, 1);
    }
    event_1757_32_end: ;
}
void Frames::event_func_7988()
{
    // event 1758_32
    {
        if (!(group_main_engine_1)) goto event_1758_32_end;
        if (!(((Active*)get_instance(discolight_2069_instances))->alterables->flags.is_on(1))) goto event_1758_32_end;
        if (!((((Active*)get_instance(discolight_2069_instances))->alterables->values.get(0)) > (0))) goto event_1758_32_end;
        if (!((((Active*)get_instance(discolight_2069_instances))->alterables->values.get(0)) < (64))) goto event_1758_32_end;
        ((Active*)get_instance(discolight_2069_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(discolight_2069_instances))->blend_color.set_alpha_coefficient(255-((Active*)get_instance(discolight_2069_instances))->alterables->values.get(0)*4);
    }
    event_1758_32_end: ;
}
void Frames::event_func_7989()
{
    // event 1759_32
    {
        if (!(group_main_engine_1)) goto event_1759_32_end;
        if (!((((Active*)get_instance(discolight_2069_instances))->alterables->values.get(0)) > (0))) goto event_1759_32_end;
        FrameObject * single_instance_1759_32_0; single_instance_1759_32_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(discolight_2069_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1759_32_0 == NULL)
                    single_instance_1759_32_0 = new_obj;
            }
        }
        if (single_instance_1759_32_0 == NULL) {
            single_instance_1759_32_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1759_32_0->destroy();
        }
        ((Active*)((Active*)single_instance_1759_32_0))->set_x(((Active*)single_instance_1759_32_0)->get_x()+randrange_event(global_values->get(16)));
        ((Active*)((Active*)single_instance_1759_32_0))->set_y(((Active*)single_instance_1759_32_0)->get_y()+randrange_event(global_values->get(17)));
        ((Active*)((Active*)single_instance_1759_32_0))->alterables->values.set(0, randrange_event(5));
        ((Active*)((Active*)single_instance_1759_32_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1759_32_0))->restore_frame();
    }
    event_1759_32_end: ;
}
void Frames::event_func_7990()
{
    // event 1760_32
    {
        if (!(group_main_engine_1)) goto event_1760_32_end;
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!ringsparkle_147_instances.has_selection()) goto event_1760_32_end;
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-((Active*)*it)->alterables->values.get(0)*0.5);
        }
    }
    event_1760_32_end: ;
}
void Frames::event_func_7991()
{
    // event 1761_32
    {
        if (!(group_main_engine_1)) goto event_1761_32_end;
        if (!((((Active*)get_instance(discolight_2069_instances))->alterables->values.get(0)) >= (64))) goto event_1761_32_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (0))) goto event_1761_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1761_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (0))) goto event_1761_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0))) goto event_1761_32_end;
        if (((Active*)get_instance(playerskinsash_435_instances))->test_animation(40)) goto event_1761_32_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) > (10))) goto event_1761_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(8);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(8);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(40);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1761_32_end: ;
}
void Frames::event_func_7992()
{
    // event 1762_32
    {
        if (!(group_main_engine_1)) goto event_1762_32_end;
        if (!((((Active*)get_instance(discolight_2069_instances))->alterables->values.get(0)) >= (64))) goto event_1762_32_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (0))) goto event_1762_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1762_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (0))) goto event_1762_32_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0))) goto event_1762_32_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(40)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1762_32_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) > (10))) goto event_1762_32_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(8);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(8);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(40);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1762_32_end: ;
}
