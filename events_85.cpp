#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7042()
{
    // event 1561_29
    {
        if (!(group_main_engine_1)) goto event_1561_29_end;
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemycoil_1879_instances.has_selection()) goto event_1561_29_end;
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(4, 99);
        }
    }
    event_1561_29_end: ;
}
void Frames::event_func_7043()
{
    // event 1563_29
    {
        if (!(group_main_engine_1)) goto event_1563_29_end;
        enemytrafficle3_1883_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(3));
        }
        enemytrafficle2_1882_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(3));
        }
        enemytrafficle1_1881_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(3));
        }
        enemytrafficle_1841_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1841_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+sin_deg(global_values->get_int(3))*24);
        }
    }
    event_1563_29_end: ;
}
void Frames::event_func_7044()
{
    // event 1564_29
    {
        if (!(group_main_engine_1)) goto event_1564_29_end;
        enemytrafficle1_1881_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto event_1564_29_end;
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+sin_deg(global_values->get_int(3))*24);
        }
    }
    event_1564_29_end: ;
}
void Frames::event_func_7045()
{
    // event 1565_29
    {
        if (!(group_main_engine_1)) goto event_1565_29_end;
        enemytrafficle1_1881_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-240))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto event_1565_29_end;
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1565_29_end: ;
}
void Frames::event_func_7046()
{
    // event 1566_29
    {
        if (!(group_main_engine_1)) goto event_1566_29_end;
        enemytrafficle1_1881_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto event_1566_29_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto event_1566_29_end;
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto event_1566_29_end;
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1566_29_end: ;
}
void Frames::event_func_7047()
{
    // event 1567_29
    {
        if (!(group_main_engine_1)) goto event_1567_29_end;
        enemytrafficle1_1881_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto event_1567_29_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto event_1567_29_end;
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (8))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto event_1567_29_end;
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1567_29_end: ;
}
void Frames::event_func_7048()
{
    // event 1568_29
    bool or_result_1568_29 = false;
    bool or_temp_result_1568_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1568_29_0_end;
        enemytrafficle1_1881_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto or_event_1568_29_0_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto or_event_1568_29_0_end;
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto or_event_1568_29_0_end;
        or_result_1568_29 = true;
        or_temp_result_1568_29_0 = true;
    }
    or_event_1568_29_0_end: ;
    enemytrafficle1_1881_instances.clear_saved_selection();
    if (or_temp_result_1568_29_0) {
        enemytrafficle1_1881_instances.save_selection();
    }
    // event 1568_29
    bool or_temp_result_1568_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1568_29_1_end;
        enemytrafficle1_1881_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto or_event_1568_29_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto or_event_1568_29_1_end;
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (8))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto or_event_1568_29_1_end;
        or_result_1568_29 = true;
        or_temp_result_1568_29_1 = true;
        or_event_1568_29_1_end: ;
        if (or_temp_result_1568_29_1) {
            enemytrafficle1_1881_instances.save_selection();
        }
        if (!or_result_1568_29) goto or_final_or_event_1568_29_1_end;
        enemytrafficle1_1881_instances.empty_selection();
        if (or_temp_result_1568_29_0 || or_temp_result_1568_29_1) {
            enemytrafficle1_1881_instances.restore_selection();
        }
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    or_final_or_event_1568_29_1_end: ;
}
void Frames::event_func_7049()
{
    // event 1569_29
    {
        if (!(group_main_engine_1)) goto event_1569_29_end;
        enemytrafficle1_1881_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (10))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto event_1569_29_end;
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+8);
        }
    }
    event_1569_29_end: ;
}
void Frames::event_func_7050()
{
    // event 1570_29
    {
        if (!(group_main_engine_1)) goto event_1570_29_end;
        enemytrafficle1_1881_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto event_1570_29_end;
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1570_29_0; single_instance_1570_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle1_1881_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1570_29_0 == NULL)
                    single_instance_1570_29_0 = new_obj;
            }
        }
        if (single_instance_1570_29_0 == NULL) {
            single_instance_1570_29_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_1570_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1570_29_0))->alterables->values.set(0, 8);
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)single_instance_1570_29_0)->move_back(((Active*)get_single(enemytrafficle1_1881_instances)));
        ((Active*)((Active*)single_instance_1570_29_0))->alterables->values.set(1, (((Active*)get_single(enemytrafficle1_1881_instances, default_active_instance))->alterables->values.get(4)+1)*90-180);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
    }
    event_1570_29_end: ;
}
void Frames::event_func_7051()
{
    // event 1571_29
    {
        if (!(group_main_engine_1)) goto event_1571_29_end;
        enemytrafficle1_1881_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (18))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto event_1571_29_end;
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*-1);
        }
    }
    event_1571_29_end: ;
}
void Frames::event_func_7052()
{
    // event 1572_29
    {
        if (!(group_main_engine_1)) goto event_1572_29_end;
        enemytrafficle1_1881_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto event_1572_29_end;
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1572_29_end: ;
}
void Frames::event_func_7053()
{
    // event 1573_29
    bool or_result_1573_29 = false;
    bool or_temp_result_1573_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1573_29_0_end;
        enemytrafficle1_1881_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto or_event_1573_29_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytrafficle1_1881_instances, qualifier_7)) goto or_event_1573_29_0_end;
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto or_event_1573_29_0_end;
        or_result_1573_29 = true;
        or_temp_result_1573_29_0 = true;
    }
    or_event_1573_29_0_end: ;
    qualifier_7.clear_saved_selection();
    enemytrafficle1_1881_instances.clear_saved_selection();
    if (or_temp_result_1573_29_0) {
        enemytrafficle1_1881_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1573_29
    bool or_temp_result_1573_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1573_29_1_end;
        enemytrafficle1_1881_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle1_1881_instances.has_selection()) goto or_event_1573_29_1_end;
        or_result_1573_29 = true;
        or_temp_result_1573_29_1 = true;
        or_event_1573_29_1_end: ;
        if (or_temp_result_1573_29_1) {
            enemytrafficle1_1881_instances.save_selection();
        }
        if (!or_result_1573_29) goto or_final_or_event_1573_29_1_end;
        qualifier_7.empty_selection();
        enemytrafficle1_1881_instances.empty_selection();
        if (or_temp_result_1573_29_0 || or_temp_result_1573_29_1) {
            enemytrafficle1_1881_instances.restore_selection();
        }
        if (or_temp_result_1573_29_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemytrafficle1_1881_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1573_29_0; single_instance_1573_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle1_1881_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1573_29_0 == NULL)
                    single_instance_1573_29_0 = new_obj;
            }
        }
        if (single_instance_1573_29_0 == NULL) {
            single_instance_1573_29_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1573_29_0->destroy();
        }
        FrameObject * single_instance_1573_29_1; single_instance_1573_29_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle1_1881_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1573_29_1 == NULL)
                    single_instance_1573_29_1 = new_obj;
            }
        }
        if (single_instance_1573_29_1 == NULL) {
            single_instance_1573_29_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1573_29_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1573_29_1_end: ;
}
void Frames::event_func_7054()
{
    // event 1574_29
    {
        if (!(group_main_engine_1)) goto event_1574_29_end;
        enemytrafficle2_1882_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto event_1574_29_end;
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+sin_deg(global_values->get_int(3))*24);
        }
    }
    event_1574_29_end: ;
}
void Frames::event_func_7055()
{
    // event 1575_29
    {
        if (!(group_main_engine_1)) goto event_1575_29_end;
        enemytrafficle2_1882_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-240))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto event_1575_29_end;
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1575_29_end: ;
}
void Frames::event_func_7056()
{
    // event 1576_29
    {
        if (!(group_main_engine_1)) goto event_1576_29_end;
        enemytrafficle2_1882_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto event_1576_29_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto event_1576_29_end;
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto event_1576_29_end;
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1576_29_end: ;
}
void Frames::event_func_7057()
{
    // event 1577_29
    {
        if (!(group_main_engine_1)) goto event_1577_29_end;
        enemytrafficle2_1882_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto event_1577_29_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto event_1577_29_end;
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (8))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto event_1577_29_end;
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1577_29_end: ;
}
void Frames::event_func_7058()
{
    // event 1578_29
    bool or_result_1578_29 = false;
    bool or_temp_result_1578_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1578_29_0_end;
        enemytrafficle2_1882_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto or_event_1578_29_0_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto or_event_1578_29_0_end;
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto or_event_1578_29_0_end;
        or_result_1578_29 = true;
        or_temp_result_1578_29_0 = true;
    }
    or_event_1578_29_0_end: ;
    enemytrafficle2_1882_instances.clear_saved_selection();
    if (or_temp_result_1578_29_0) {
        enemytrafficle2_1882_instances.save_selection();
    }
    // event 1578_29
    bool or_temp_result_1578_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1578_29_1_end;
        enemytrafficle2_1882_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto or_event_1578_29_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto or_event_1578_29_1_end;
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (8))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto or_event_1578_29_1_end;
        or_result_1578_29 = true;
        or_temp_result_1578_29_1 = true;
        or_event_1578_29_1_end: ;
        if (or_temp_result_1578_29_1) {
            enemytrafficle2_1882_instances.save_selection();
        }
        if (!or_result_1578_29) goto or_final_or_event_1578_29_1_end;
        enemytrafficle2_1882_instances.empty_selection();
        if (or_temp_result_1578_29_0 || or_temp_result_1578_29_1) {
            enemytrafficle2_1882_instances.restore_selection();
        }
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    or_final_or_event_1578_29_1_end: ;
}
void Frames::event_func_7059()
{
    // event 1579_29
    {
        if (!(group_main_engine_1)) goto event_1579_29_end;
        enemytrafficle2_1882_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (10))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto event_1579_29_end;
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+8);
        }
    }
    event_1579_29_end: ;
}
void Frames::event_func_7060()
{
    // event 1580_29
    {
        if (!(group_main_engine_1)) goto event_1580_29_end;
        enemytrafficle2_1882_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto event_1580_29_end;
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1580_29_0; single_instance_1580_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle2_1882_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1580_29_0 == NULL)
                    single_instance_1580_29_0 = new_obj;
            }
        }
        if (single_instance_1580_29_0 == NULL) {
            single_instance_1580_29_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_1580_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1580_29_0))->alterables->values.set(0, 8);
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)single_instance_1580_29_0)->move_back(((Active*)get_single(enemytrafficle2_1882_instances)));
        ((Active*)((Active*)single_instance_1580_29_0))->alterables->values.set(1, (((Active*)get_single(enemytrafficle2_1882_instances, default_active_instance))->alterables->values.get(4)+1)*90-180);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        ((Active*)((Active*)single_instance_1580_29_0))->set_direction(1);
    }
    event_1580_29_end: ;
}
void Frames::event_func_7061()
{
    // event 1581_29
    {
        if (!(group_main_engine_1)) goto event_1581_29_end;
        enemytrafficle2_1882_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (18))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto event_1581_29_end;
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*-1);
        }
    }
    event_1581_29_end: ;
}
void Frames::event_func_7062()
{
    // event 1582_29
    {
        if (!(group_main_engine_1)) goto event_1582_29_end;
        enemytrafficle2_1882_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto event_1582_29_end;
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1582_29_end: ;
}
void Frames::event_func_7063()
{
    // event 1583_29
    bool or_result_1583_29 = false;
    bool or_temp_result_1583_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1583_29_0_end;
        enemytrafficle2_1882_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto or_event_1583_29_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytrafficle2_1882_instances, qualifier_7)) goto or_event_1583_29_0_end;
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto or_event_1583_29_0_end;
        or_result_1583_29 = true;
        or_temp_result_1583_29_0 = true;
    }
    or_event_1583_29_0_end: ;
    enemytrafficle2_1882_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1583_29_0) {
        qualifier_7.save_selection();
        enemytrafficle2_1882_instances.save_selection();
    }
    // event 1583_29
    bool or_temp_result_1583_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1583_29_1_end;
        enemytrafficle2_1882_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle2_1882_instances.has_selection()) goto or_event_1583_29_1_end;
        or_result_1583_29 = true;
        or_temp_result_1583_29_1 = true;
        or_event_1583_29_1_end: ;
        if (or_temp_result_1583_29_1) {
            enemytrafficle2_1882_instances.save_selection();
        }
        if (!or_result_1583_29) goto or_final_or_event_1583_29_1_end;
        enemytrafficle2_1882_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1583_29_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1583_29_0 || or_temp_result_1583_29_1) {
            enemytrafficle2_1882_instances.restore_selection();
        }
        for (ObjectIterator it(enemytrafficle2_1882_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1583_29_0; single_instance_1583_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle2_1882_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1583_29_0 == NULL)
                    single_instance_1583_29_0 = new_obj;
            }
        }
        if (single_instance_1583_29_0 == NULL) {
            single_instance_1583_29_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1583_29_0->destroy();
        }
        FrameObject * single_instance_1583_29_1; single_instance_1583_29_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle2_1882_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1583_29_1 == NULL)
                    single_instance_1583_29_1 = new_obj;
            }
        }
        if (single_instance_1583_29_1 == NULL) {
            single_instance_1583_29_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1583_29_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1583_29_1_end: ;
}
void Frames::event_func_7064()
{
    // event 1584_29
    {
        if (!(group_main_engine_1)) goto event_1584_29_end;
        enemytrafficle3_1883_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto event_1584_29_end;
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+sin_deg(global_values->get_int(3))*24);
        }
    }
    event_1584_29_end: ;
}
void Frames::event_func_7065()
{
    // event 1585_29
    {
        if (!(group_main_engine_1)) goto event_1585_29_end;
        enemytrafficle3_1883_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-240))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto event_1585_29_end;
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1585_29_end: ;
}
void Frames::event_func_7066()
{
    // event 1586_29
    {
        if (!(group_main_engine_1)) goto event_1586_29_end;
        enemytrafficle3_1883_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto event_1586_29_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto event_1586_29_end;
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto event_1586_29_end;
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1586_29_end: ;
}
void Frames::event_func_7067()
{
    // event 1587_29
    {
        if (!(group_main_engine_1)) goto event_1587_29_end;
        enemytrafficle3_1883_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto event_1587_29_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto event_1587_29_end;
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (8))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto event_1587_29_end;
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1587_29_end: ;
}
void Frames::event_func_7068()
{
    // event 1588_29
    bool or_result_1588_29 = false;
    bool or_temp_result_1588_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1588_29_0_end;
        enemytrafficle3_1883_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto or_event_1588_29_0_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto or_event_1588_29_0_end;
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto or_event_1588_29_0_end;
        or_result_1588_29 = true;
        or_temp_result_1588_29_0 = true;
    }
    or_event_1588_29_0_end: ;
    enemytrafficle3_1883_instances.clear_saved_selection();
    if (or_temp_result_1588_29_0) {
        enemytrafficle3_1883_instances.save_selection();
    }
    // event 1588_29
    bool or_temp_result_1588_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1588_29_1_end;
        enemytrafficle3_1883_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto or_event_1588_29_1_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto or_event_1588_29_1_end;
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (8))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto or_event_1588_29_1_end;
        or_result_1588_29 = true;
        or_temp_result_1588_29_1 = true;
        or_event_1588_29_1_end: ;
        if (or_temp_result_1588_29_1) {
            enemytrafficle3_1883_instances.save_selection();
        }
        if (!or_result_1588_29) goto or_final_or_event_1588_29_1_end;
        enemytrafficle3_1883_instances.empty_selection();
        if (or_temp_result_1588_29_0 || or_temp_result_1588_29_1) {
            enemytrafficle3_1883_instances.restore_selection();
        }
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    or_final_or_event_1588_29_1_end: ;
}
void Frames::event_func_7069()
{
    // event 1589_29
    {
        if (!(group_main_engine_1)) goto event_1589_29_end;
        enemytrafficle3_1883_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (10))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto event_1589_29_end;
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+8);
        }
    }
    event_1589_29_end: ;
}
void Frames::event_func_7070()
{
    // event 1590_29
    {
        if (!(group_main_engine_1)) goto event_1590_29_end;
        enemytrafficle3_1883_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto event_1590_29_end;
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1590_29_0; single_instance_1590_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle3_1883_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemylaser_1750(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1590_29_0 == NULL)
                    single_instance_1590_29_0 = new_obj;
            }
        }
        if (single_instance_1590_29_0 == NULL) {
            single_instance_1590_29_0 = add_object(create_enemylaser_1750(0, 0), 0);
            single_instance_1590_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1590_29_0))->alterables->values.set(0, 8);
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)single_instance_1590_29_0)->move_back(((Active*)get_single(enemytrafficle3_1883_instances)));
        ((Active*)((Active*)single_instance_1590_29_0))->alterables->values.set(1, (((Active*)get_single(enemytrafficle3_1883_instances, default_active_instance))->alterables->values.get(4)+1)*90-180);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        ((Active*)((Active*)single_instance_1590_29_0))->set_direction(2);
    }
    event_1590_29_end: ;
}
void Frames::event_func_7071()
{
    // event 1591_29
    {
        if (!(group_main_engine_1)) goto event_1591_29_end;
        enemytrafficle3_1883_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (18))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto event_1591_29_end;
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*-1);
        }
    }
    event_1591_29_end: ;
}
void Frames::event_func_7072()
{
    // event 1592_29
    {
        if (!(group_main_engine_1)) goto event_1592_29_end;
        enemytrafficle3_1883_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto event_1592_29_end;
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1592_29_end: ;
}
void Frames::event_func_7073()
{
    // event 1593_29
    bool or_result_1593_29 = false;
    bool or_temp_result_1593_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1593_29_0_end;
        enemytrafficle3_1883_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto or_event_1593_29_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytrafficle3_1883_instances, qualifier_7)) goto or_event_1593_29_0_end;
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto or_event_1593_29_0_end;
        or_result_1593_29 = true;
        or_temp_result_1593_29_0 = true;
    }
    or_event_1593_29_0_end: ;
    qualifier_7.clear_saved_selection();
    enemytrafficle3_1883_instances.clear_saved_selection();
    if (or_temp_result_1593_29_0) {
        qualifier_7.save_selection();
        enemytrafficle3_1883_instances.save_selection();
    }
    // event 1593_29
    bool or_temp_result_1593_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1593_29_1_end;
        enemytrafficle3_1883_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytrafficle3_1883_instances.has_selection()) goto or_event_1593_29_1_end;
        or_result_1593_29 = true;
        or_temp_result_1593_29_1 = true;
        or_event_1593_29_1_end: ;
        if (or_temp_result_1593_29_1) {
            enemytrafficle3_1883_instances.save_selection();
        }
        if (!or_result_1593_29) goto or_final_or_event_1593_29_1_end;
        enemytrafficle3_1883_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1593_29_0 || or_temp_result_1593_29_1) {
            enemytrafficle3_1883_instances.restore_selection();
        }
        if (or_temp_result_1593_29_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemytrafficle3_1883_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1593_29_0; single_instance_1593_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle3_1883_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1593_29_0 == NULL)
                    single_instance_1593_29_0 = new_obj;
            }
        }
        if (single_instance_1593_29_0 == NULL) {
            single_instance_1593_29_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1593_29_0->destroy();
        }
        FrameObject * single_instance_1593_29_1; single_instance_1593_29_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrafficle3_1883_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1593_29_1 == NULL)
                    single_instance_1593_29_1 = new_obj;
            }
        }
        if (single_instance_1593_29_1 == NULL) {
            single_instance_1593_29_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1593_29_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1593_29_1_end: ;
}
void Frames::event_func_7074()
{
    // event 1594_29
    {
        if (!(group_main_engine_1)) goto event_1594_29_end;
        enemylaser_1750_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemylaser_1750_instances.has_selection()) goto event_1594_29_end;
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
        }
    }
    event_1594_29_end: ;
}
void Frames::event_func_7075()
{
    // event 1595_29
    {
        if (!(group_main_engine_1)) goto event_1595_29_end;
        enemylaser_1750_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemylaser_1750_instances.has_selection()) goto event_1595_29_end;
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(2, cos_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(3, sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_angle(atan2_deg(sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0), cos_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(0)), 0);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1595_29_end: ;
}
void Frames::event_func_7076()
{
    // event 1597_29
    {
        if (!(group_main_engine_1)) goto event_1597_29_end;
        enemylaser_1750_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (300))) { it.deselect(); continue; }
        }
        if (!enemylaser_1750_instances.has_selection()) goto event_1597_29_end;
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1597_29_0; single_instance_1597_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylaser_1750_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1597_29_0 == NULL)
                    single_instance_1597_29_0 = new_obj;
            }
        }
        if (single_instance_1597_29_0 == NULL) {
            single_instance_1597_29_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1597_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1597_29_0))->set_scale(0.5);
    }
    event_1597_29_end: ;
}
void Frames::event_func_7077()
{
    // event 1599_29
    {
        if (!(group_main_engine_1)) goto event_1599_29_end;
        enemylaser_1750_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(enemylaser_1750_instances, qualifier_20)) goto event_1599_29_end;
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (4))) { it.deselect(); continue; }
        }
        if (!enemylaser_1750_instances.has_selection()) goto event_1599_29_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1599_29_end;
        FrameObject * single_instance_1599_29_0; single_instance_1599_29_0 = pick_random(qualifier_20);
        if (single_instance_1599_29_0 == NULL) goto event_1599_29_end;
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1599_29_1; single_instance_1599_29_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylaser_1750_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1599_29_1 == NULL)
                    single_instance_1599_29_1 = new_obj;
            }
        }
        if (single_instance_1599_29_1 == NULL) {
            single_instance_1599_29_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1599_29_1->destroy();
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1599_29_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1599_29_0))->alterables->values.set(23, 0);
        ((Active*)((Active*)single_instance_1599_29_0))->alterables->values.set(24, 0);
        ((Active*)((Active*)single_instance_1599_29_0))->alterables->values.sub(0, 10);
        {
            ((Active*)single_instance_1599_29_0)->set_shader(Render::INVERT);
        }
    }
    event_1599_29_end: ;
}
void Frames::event_func_7078()
{
    // event 1600_29
    {
        if (!(group_main_engine_1)) goto event_1600_29_end;
        enemylaser_1750_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemylaser_1750_instances, playercharactersensor_400_instances)) goto event_1600_29_end;
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (4))) { it.deselect(); continue; }
        }
        if (!enemylaser_1750_instances.has_selection()) goto event_1600_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1600_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1600_29_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1600_29_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1600_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1600_29_0; single_instance_1600_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylaser_1750_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1600_29_0 == NULL)
                    single_instance_1600_29_0 = new_obj;
            }
        }
        if (single_instance_1600_29_0 == NULL) {
            single_instance_1600_29_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1600_29_0->destroy();
        }
    }
    event_1600_29_end: ;
}
void Frames::event_func_7079()
{
    // event 1601_29
    {
        if (!(group_main_engine_1)) goto event_1601_29_end;
        enemycoil_1879_instances.clear_selection();
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) != (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (1500))) { it.deselect(); continue; }
        }
        if (!enemycoil_1879_instances.has_selection()) goto event_1601_29_end;
        for (ObjectIterator it(enemycoil_1879_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 180);
        }
        enemycoilflip_1880_instances.clear_selection();
        for (ObjectIterator it(enemycoilflip_1880_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1601_29_end: ;
}
void Frames::event_func_7080()
{
    // event 1602_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1602_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1602_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1602_29_end;
        if (not_always_1602_29 > loop_count) {
            not_always_1602_29 = loop_count + 2;
            goto event_1602_29_end;
        }
        not_always_1602_29 = loop_count + 2;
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
    event_1602_29_end: ;
}
void Frames::event_func_7081()
{
    // event 1605_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1605_29_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1605_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1605_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 2));
    }
    event_1605_29_end: ;
}
void Frames::event_func_7082()
{
    // event 1606_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1606_29_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1606_29_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1606_29_end;
        global_values->set(4, -1);
        next_frame = index + 1 + 0;    
    
    }
    event_1606_29_end: ;
}
void Frames::event_func_7083()
{
    // event 1615_29
    {
        if (!(group_main_engine_1)) goto event_1615_29_end;
        gimmicklanternbridge1_1851_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge1_1851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmicklanternbridge1_1851_instances.has_selection()) goto event_1615_29_end;
        for (ObjectIterator it(gimmicklanternbridge1_1851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(2, 1);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1615_29_end: ;
}
void Frames::event_func_7084()
{
    // event 1616_29
    {
        if (!(group_main_engine_1)) goto event_1616_29_end;
        gimmicklanternbridge1_1851_instances.clear_selection();
        for (ObjectIterator it(gimmicklanternbridge1_1851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmicklanternbridge1_1851_instances.has_selection()) goto event_1616_29_end;
        for (ObjectIterator it(gimmicklanternbridge1_1851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->alterables->values.set(2, -1);
        }
    }
    event_1616_29_end: ;
}
void Frames::event_func_7085()
{
    // event 1617_29
    {
        if (!(group_main_engine_1)) goto event_1617_29_end;
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!pigeon_1848_instances.has_selection()) goto event_1617_29_end;
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1617_29_end: ;
}
void Frames::event_func_7086()
{
    // event 1618_29
    {
        if (!(group_main_engine_1)) goto event_1618_29_end;
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!pigeon_1848_instances.has_selection()) goto event_1618_29_end;
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(4, 0, 1, 16, 17));
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(2, -80+randrange_event(60));
        }
    }
    event_1618_29_end: ;
}
void Frames::event_func_7087()
{
    // event 1619_29
    {
        if (!(group_main_engine_1)) goto event_1619_29_end;
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!pigeon_1848_instances.has_selection()) goto event_1619_29_end;
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 4+randrange_event(3));
            ((Active*)*it)->alterables->values.set(1, -7+get_abs(((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
        media.play_id(SOUND_PIGEON_FLY_245, -1, 1);
    }
    event_1619_29_end: ;
}
void Frames::event_func_7088()
{
    // event 1620_29
    {
        if (!(group_main_engine_1)) goto event_1620_29_end;
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!pigeon_1848_instances.has_selection()) goto event_1620_29_end;
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(0, -4-randrange_event(3));
            ((Active*)*it)->alterables->values.set(1, -7+get_abs(((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
        media.play_id(SOUND_PIGEON_FLY_245, -1, 1);
    }
    event_1620_29_end: ;
}
void Frames::event_func_7089()
{
    // event 1621_29
    {
        if (!(group_main_engine_1)) goto event_1621_29_end;
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_qualifier(qualifier_20, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_qualifier(qualifier_20, default_active_instance))->get_x()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_qualifier(qualifier_20, default_active_instance))->get_y()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_qualifier(qualifier_20, default_active_instance))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!pigeon_1848_instances.has_selection()) goto event_1621_29_end;
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(0, 4+randrange_event(3));
            ((Active*)*it)->alterables->values.set(1, -7+get_abs(((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
        media.play_id(SOUND_PIGEON_FLY_245, -1, 1);
    }
    event_1621_29_end: ;
}
void Frames::event_func_7090()
{
    // event 1622_29
    {
        if (!(group_main_engine_1)) goto event_1622_29_end;
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_qualifier(qualifier_20, default_active_instance))->get_x()-60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_qualifier(qualifier_20, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_qualifier(qualifier_20, default_active_instance))->get_y()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_qualifier(qualifier_20, default_active_instance))->get_y()+60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!pigeon_1848_instances.has_selection()) goto event_1622_29_end;
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(0, -4-randrange_event(3));
            ((Active*)*it)->alterables->values.set(1, -7+get_abs(((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
        media.play_id(SOUND_PIGEON_FLY_245, -1, 1);
    }
    event_1622_29_end: ;
}
void Frames::event_func_7091()
{
    // event 1623_29
    {
        if (!(group_main_engine_1)) goto event_1623_29_end;
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!pigeon_1848_instances.has_selection()) goto event_1623_29_end;
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.05, -12));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1623_29_end: ;
}
void Frames::event_func_7092()
{
    // event 1624_29
    {
        if (!(group_main_engine_1)) goto event_1624_29_end;
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (-100))) { it.deselect(); continue; }
        }
        if (!pigeon_1848_instances.has_selection()) goto event_1624_29_end;
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1624_29_end: ;
}
void Frames::event_func_7093()
{
    // event 1625_29
    {
        if (!(group_main_engine_1)) goto event_1625_29_end;
        if (!((global_values->get_int(3)%MathHelper()%30) == (1))) goto event_1625_29_end;
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (10))) { it.deselect(); continue; }
        }
        if (!pigeon_1848_instances.has_selection()) goto event_1625_29_end;
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1625_29_end: ;
}
void Frames::event_func_7094()
{
    // event 1626_29
    {
        if (!(group_main_engine_1)) goto event_1626_29_end;
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!pigeon_1848_instances.has_selection()) goto event_1626_29_end;
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1626_29_end: ;
}
void Frames::event_func_7095()
{
    // event 1627_29
    {
        if (!(group_main_engine_1)) goto event_1627_29_end;
        fireworklauncher_1757_instances.clear_selection();
        for (ObjectIterator it(fireworklauncher_1757_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+10))) { it.deselect(); continue; }
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!fireworklauncher_1757_instances.has_selection()) goto event_1627_29_end;
        for (ObjectIterator it(fireworklauncher_1757_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1627_29_end: ;
}
void Frames::event_func_7096()
{
    // event 1628_29
    {
        if (!(group_main_engine_1)) goto event_1628_29_end;
        fireworklauncher_1757_instances.clear_selection();
        for (ObjectIterator it(fireworklauncher_1757_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!fireworklauncher_1757_instances.has_selection()) goto event_1628_29_end;
        for (ObjectIterator it(fireworklauncher_1757_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-6);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1628_29_end: ;
}
void Frames::event_func_7097()
{
    // event 1629_29
    {
        if (!(group_main_engine_1)) goto event_1629_29_end;
        fireworklauncher_1757_instances.clear_selection();
        for (ObjectIterator it(fireworklauncher_1757_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
        }
        if (!fireworklauncher_1757_instances.has_selection()) goto event_1629_29_end;
        fireworkparticle_1746_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(fireworklauncher_1757_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
        }
        for (ObjectIterator it(fireworkparticle_1746_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(10));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-16+randrange_event(33));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-16+randrange_event(33));
            ((Active*)*it)->force_frame(randrange_event(4));
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_single(fireworklauncher_1757_instances, it.current_index))->x + 0, ((Active*)get_single(fireworklauncher_1757_instances, it.current_index))->y + 0));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
    }
    event_1629_29_end: ;
}
void Frames::event_func_7098()
{
    // event 1630_29
    {
        if (!(group_main_engine_1)) goto event_1630_29_end;
        fireworklauncher_1757_instances.clear_selection();
        for (ObjectIterator it(fireworklauncher_1757_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
        }
        if (!fireworklauncher_1757_instances.has_selection()) goto event_1630_29_end;
        fireworkparticle_1746_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(fireworklauncher_1757_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_fireworkparticle_1746(parent->x + 0, parent->y + 0), parent->layer);
                fireworkparticle_1746_instances.add_back();
            }
        }
        for (ObjectIterator it(fireworkparticle_1746_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(20+randrange_event(20));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-16+randrange_event(33));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-16+randrange_event(33));
            ((Active*)*it)->force_frame(1+randrange_event(5));
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_single(fireworklauncher_1757_instances, it.current_index))->x + 0, ((Active*)get_single(fireworklauncher_1757_instances, it.current_index))->y + 0));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
        for (ObjectIterator it(fireworklauncher_1757_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_FIRECRACKER_432, -1, 1);
    }
    event_1630_29_end: ;
}
void Frames::event_func_7099()
{
    // event 1631_29
    {
        if (!(group_main_engine_1)) goto event_1631_29_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (1))) goto event_1631_29_end;
        fireworkparticle_1746_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1746_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1631_29_end: ;
}
void Frames::event_func_7100()
{
    // event 1632_29
    {
        if (!(group_main_engine_1)) goto event_1632_29_end;
        fireworkparticle_1746_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1746_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!fireworkparticle_1746_instances.has_selection()) goto event_1632_29_end;
        for (ObjectIterator it(fireworkparticle_1746_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1632_29_end: ;
}
void Frames::event_func_7101()
{
    // event 1633_29
    {
        if (!(group_main_engine_1)) goto event_1633_29_end;
        fireworkparticle_1746_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1746_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!fireworkparticle_1746_instances.has_selection()) goto event_1633_29_end;
        for (ObjectIterator it(fireworkparticle_1746_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1633_29_end: ;
}
void Frames::event_func_7102()
{
    // event 1634_29
    {
        if (!(group_main_engine_1)) goto event_1634_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7700))) goto event_1634_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (width-100))) goto event_1634_29_end;
        if (!((global_values->get(4)) < (2))) goto event_1634_29_end;
        global_values->set(4, 2);
        global_values->set(5, 7700);
        global_values->set(6, 1500);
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
    event_1634_29_end: ;
}
void Frames::event_func_7103()
{
    // event 1635_29
    {
        if (!(group_main_engine_1)) goto event_1635_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1635_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1635_29_end: ;
}
void Frames::event_func_7104()
{
    // event 1636_29
    {
        if (!(group_main_engine_1)) goto event_1636_29_end;
        player_406_instances.clear_selection();
        cameratriggerboss_441_instances.clear_selection();
        if (!check_overlap(player_406_instances, cameratriggerboss_441_instances)) goto event_1636_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1636_29_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1) goto event_1636_29_end;
        if (!group_main_engine_level_specific_methods_bosses_miniboss_ufo_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_ufo_1 = true;
        }
        ((Active*)get_instance(minibossufohatch1_1846_instances))->set_visible(true);
        ((Active*)get_instance(minibossufohatch2_1847_instances))->set_visible(true);
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
            ((Active*)*it)->set_visible(true);
        }
        minibossufo2_1888_instances.clear_selection();
        spread_value(minibossufo2_1888_instances, 0, 0);
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1636_29_end: ;
}
void Frames::event_func_7105()
{
    // event 1637_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1637_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1637_29_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_single(minibossufo_1887_instances, default_active_instance))->get_y()+300))) goto event_1637_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1637_29_end: ;
}
void Frames::event_func_7106()
{
    // event 1638_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1638_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(3), 0);
        }
        ((Active*)get_instance(minibossufohatch1_1846_instances))->set_angle(((Active*)get_single(minibossufo_1887_instances, default_active_instance))->alterables->values.get(3)-((Active*)get_single(minibossufo_1887_instances, default_active_instance))->alterables->values.get(10), 0);
        ((Active*)get_instance(minibossufohatch2_1847_instances))->set_angle(((Active*)get_single(minibossufo_1887_instances, default_active_instance))->alterables->values.get(3)+((Active*)get_single(minibossufo_1887_instances, default_active_instance))->alterables->values.get(10), 0);
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1638_29_end: ;
}
void Frames::event_func_7107()
{
    // event 1639_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1639_29_end;
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibossufo_1887_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)get_instance(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)*it)->alterables->values.get(0)*90+((Active*)get_instance(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(4))*80);
            ((Active*)*it)->set_y(((Active*)get_instance(minibossufo_1887_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)get_instance(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(3))*cos_deg(((Active*)*it)->alterables->values.get(0)*90+((Active*)get_instance(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(4))*80);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(minibossufo_1887_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)*it)->alterables->values.get(0)*90);
        }
        {
            FrameObject * parent = ((Active*)get_instance(minibossufo_1887_instances));
            if (parent == NULL) goto pos_end_1639_29_0;
            ((Active*)get_instance(minibossufohatch1_1846_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1639_29_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(minibossufo_1887_instances));
            if (parent == NULL) goto pos_end_1639_29_1;
            ((Active*)get_instance(minibossufohatch2_1847_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1639_29_1: ;
        }
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1639_29_end: ;
}
void Frames::event_func_7108()
{
    // event 1640_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1640_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+4)%MathHelper()%360);
        }
    }
    event_1640_29_end: ;
}
void Frames::event_func_7109()
{
    // event 1641_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1641_29_end;
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (180))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1888_instances.has_selection()) goto event_1641_29_end;
        {
            minibossufo_1887_instances.clear_selection();
            ObjectIterator other_it(minibossufo_1887_instances);
            for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1641_29_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1641_29_0_end: ;
    }
    event_1641_29_end: ;
}
void Frames::event_func_7110()
{
    // event 1642_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1642_29_end;
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1888_instances.has_selection()) goto event_1642_29_end;
        {
            minibossufo_1887_instances.clear_selection();
            ObjectIterator other_it(minibossufo_1887_instances);
            for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1642_29_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1642_29_0_end: ;
    }
    event_1642_29_end: ;
}
void Frames::event_func_7111()
{
    // event 1643_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1643_29_end;
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1888_instances.has_selection()) goto event_1643_29_end;
        ((Active*)get_single(minibossufo2_1888_instances, default_active_instance))->move_back(((Active*)get_instance(minibossufohatch1_1846_instances)));
    }
    event_1643_29_end: ;
}
void Frames::event_func_7112()
{
    // event 1644_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1644_29_end;
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (180+360))) { it.deselect(); continue; }
        }
        if (!minibossufo2_1888_instances.has_selection()) goto event_1644_29_end;
        ((Active*)get_single(minibossufo2_1888_instances, default_active_instance))->move_back(((Active*)get_instance(minibossufohatch1_1846_instances)));
    }
    event_1644_29_end: ;
}
void Frames::event_func_7113()
{
    // event 1645_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1645_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1645_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 12);
        }
    }
    event_1645_29_end: ;
}
void Frames::event_func_7114()
{
    // event 1646_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1646_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(minibossufoborder_1886_instances, default_active_instance))->get_x()-450))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1646_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1646_29_end: ;
}
void Frames::event_func_7115()
{
    // event 1647_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1647_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1647_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-0.1, 3));
        }
    }
    event_1647_29_end: ;
}
void Frames::event_func_7116()
{
    // event 1648_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1648_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-2))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1648_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, -0.075);
        }
    }
    event_1648_29_end: ;
}
void Frames::event_func_7117()
{
    // event 1649_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1649_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1649_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 0.075);
        }
    }
    event_1649_29_end: ;
}
void Frames::event_func_7118()
{
    // event 1650_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1650_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (3))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1650_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1650_29_end: ;
}
void Frames::event_func_7119()
{
    // event 1651_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1651_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1651_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+1, 0));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.1, 0));
        }
    }
    event_1651_29_end: ;
}
void Frames::event_func_7120()
{
    // event 1652_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1652_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (2))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1652_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(8)+sin_deg(((Active*)*it)->alterables->values.get(9))*10);
            ((Active*)*it)->alterables->values.add(9, 2);
        }
    }
    event_1652_29_end: ;
}
void Frames::event_func_7121()
{
    // event 1654_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1654_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1654_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_min(((Active*)*it)->alterables->values.get(10)+3, 45));
        }
    }
    event_1654_29_end: ;
}
void Frames::event_func_7122()
{
    // event 1655_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1655_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (45))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1655_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(6, 1);
        }
        media.play_id(SOUND_CHARGESMALL_2_168, -1, 1);
    }
    event_1655_29_end: ;
}
void Frames::event_func_7123()
{
    // event 1656_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1656_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1656_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    event_1656_29_end: ;
}
void Frames::event_func_7124()
{
    // event 1657_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1657_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (60))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1657_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
    }
    event_1657_29_end: ;
}
void Frames::event_func_7125()
{
    // event 1658_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1658_29_end;
        minibossufobeam_1845_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossufobeam_1845_instances, playercharactersensor_400_instances)) goto event_1658_29_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->flags & VISIBLE)) goto event_1658_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1658_29_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1658_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_1658_29_end: ;
}
void Frames::event_func_7126()
{
    // event 1659_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1659_29_end;
        minibossufobeam_1845_instances.clear_selection();
        breakablefloor1_1884_instances.clear_selection();
        if (!check_overlap(minibossufobeam_1845_instances, breakablefloor1_1884_instances)) goto event_1659_29_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->flags & VISIBLE)) goto event_1659_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.sub(0, 0.5);
        effectswhiteburst_5_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(minibossufobeam_1845_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + -16, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 16, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10+randrange_event(21));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8+randrange_event(17));
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1659_29_end: ;
}
void Frames::event_func_7127()
{
    // event 1660_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1660_29_end;
        minibossufobeam_1845_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        if (!check_overlap(minibossufobeam_1845_instances, breakablefloor2_1885_instances)) goto event_1660_29_end;
        if (!(((Active*)get_instance(minibossufobeam_1845_instances))->flags & VISIBLE)) goto event_1660_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        effectswhiteburst_5_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(minibossufobeam_1845_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + -16, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 16, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                effectswhiteburst_5_instances.add_back();
            }
        }
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10+randrange_event(21));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8+randrange_event(17));
            ((Active*)*it)->force_frame(4);
            ((Active*)*it)->restore_frame();
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.sub(0, 0.5);
    }
    event_1660_29_end: ;
}
void Frames::event_func_7128()
{
    // event 1661_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1661_29_end;
        breakablefloor1_1884_instances.clear_selection();
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!breakablefloor1_1884_instances.has_selection()) goto event_1661_29_end;
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, -4);
        }
    }
    event_1661_29_end: ;
}
void Frames::event_func_7129()
{
    // event 1662_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1662_29_end;
        breakablefloor2_1885_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (5))) { it.deselect(); continue; }
        }
        if (!breakablefloor2_1885_instances.has_selection()) goto event_1662_29_end;
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, -4);
        }
    }
    event_1662_29_end: ;
}
void Frames::event_func_7130()
{
    // event 1663_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1663_29_end;
        {
            FrameObject * parent = ((Active*)get_instance(minibossufo_1887_instances));
            if (parent == NULL) goto pos_end_1663_29_0;
            ((Active*)get_instance(minibossufobeam_1845_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1663_29_0: ;
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_y_scale(((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.get(0));
    }
    event_1663_29_end: ;
}
void Frames::event_func_7131()
{
    // event 1664_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1664_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1664_29_end;
        if (!((((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.get(0)) < (12))) goto event_1664_29_end;
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.add(0, 0.5);
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_visible(true);
    }
    event_1664_29_end: ;
}
void Frames::event_func_7132()
{
    // event 1665_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1665_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (220))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1665_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 4);
            ((Active*)*it)->alterables->values.set(11, 80);
        }
    }
    event_1665_29_end: ;
}
void Frames::event_func_7133()
{
    // event 1666_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1666_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (60))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1666_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(11, 1);
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.set(0, get_max(((Active*)get_instance(minibossufobeam_1845_instances))->alterables->values.get(0)-0.5, 0));
    }
    event_1666_29_end: ;
}
void Frames::event_func_7134()
{
    // event 1667_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1667_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (60))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1667_29_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1667_29_end: ;
}
void Frames::event_func_7135()
{
    // event 1668_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1668_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (60))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1668_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(minibossufobeam_1845_instances))->set_visible(false);
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1668_29_end: ;
}
void Frames::event_func_7136()
{
    // event 1669_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1669_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1669_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, get_max(((Active*)*it)->alterables->values.get(10)-3, 0));
        }
    }
    event_1669_29_end: ;
}
void Frames::event_func_7137()
{
    // event 1670_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1670_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (16))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1670_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.1, 16));
        }
    }
    event_1670_29_end: ;
}
void Frames::event_func_7138()
{
    // event 1671_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1671_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (-90))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1671_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1671_29_end: ;
}
void Frames::event_func_7139()
{
    // event 1672_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1672_29_end;
        minibossufo_1887_instances.clear_selection();
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()+400))) { it.deselect(); continue; }
        }
        if (!minibossufo_1887_instances.has_selection()) goto event_1672_29_end;
        for (ObjectIterator it(minibossufo_1887_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        minibossufo2_1888_instances.clear_selection();
        for (ObjectIterator it(minibossufo2_1888_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(minibossufohatch2_1847_instances))->set_visible(false);
        ((Active*)get_instance(minibossufohatch1_1846_instances))->set_visible(false);
    }
    event_1672_29_end: ;
}
void Frames::event_func_7140()
{
    // event 1674_29
    {
        if (!(group_main_engine_1)) goto event_1674_29_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1674_29_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1) goto event_1674_29_end;
        if (!group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1 = true;
        }
    }
    event_1674_29_end: ;
}
void Frames::event_func_7141()
{
    // event 1675_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1675_29_end;
        player_406_instances.clear_selection();
        minibossbulldozerclaw_1899_instances.clear_selection();
        if (!check_overlap(player_406_instances, minibossbulldozerclaw_1899_instances)) goto event_1675_29_end;
        if (!((((Active*)get_instance(minibossbulldozerclaw_1899_instances))->alterables->values.get(2)) < (0))) goto event_1675_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_instance(minibossbulldozerclaw_1899_instances))->alterables->values.get(2));
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_13();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(1899, 2): 'minibossbulldozerclaw_1899_instances', (406, 2): 'player_406_instances'}
    }
    event_1675_29_end: ;
}
