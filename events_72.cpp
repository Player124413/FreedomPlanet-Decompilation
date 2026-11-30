#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5951()
{
    // event 1631_26
    {
        if (!(group_main_engine_1)) goto event_1631_26_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (17))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1631_26_end;
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_1631_26_0; single_instance_1631_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyextractorhead_1301_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1401(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1631_26_0 == NULL)
                    single_instance_1631_26_0 = new_obj;
            }
        }
        if (single_instance_1631_26_0 == NULL) {
            single_instance_1631_26_0 = add_object(create_enemyrock_1401(0, 0), 0);
            single_instance_1631_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1631_26_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1631_26_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1631_26_0))->get_movement()->set_speed(((Active*)single_instance_1631_26_0)->get_movement()->get_speed()-10+randrange_event(20));
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1631_26_end: ;
}
void Frames::event_func_5952()
{
    // event 1661_26
    {
        if (!(group_main_engine_1)) goto event_1661_26_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1661_26_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(3)*(2+((Active*)*it)->alterables->flags.get(13)*2));
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1661_26_end: ;
}
void Frames::event_func_5953()
{
    // event 1662_26
    {
        if (!(group_main_engine_1)) goto event_1662_26_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1662_26_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1662_26_end: ;
}
void Frames::event_func_5954()
{
    // event 1663_26
    bool or_result_1663_26 = false;
    bool or_temp_result_1663_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1663_26_0_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1663_26_0_end;
        if (!(test_obstacle(((Active*)get_single(enemyfirespitter_1509_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyfirespitter_1509_instances, default_active_instance))->get_box_index(3)))) goto or_event_1663_26_0_end;
        or_result_1663_26 = true;
        or_temp_result_1663_26_0 = true;
    }
    or_event_1663_26_0_end: ;
    enemyfirespitter_1509_instances.clear_saved_selection();
    if (or_temp_result_1663_26_0) {
        enemyfirespitter_1509_instances.save_selection();
    }
    // event 1663_26
    bool or_temp_result_1663_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1663_26_1_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1663_26_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyfirespitter_1509_instances, qualifier_7)) goto or_event_1663_26_1_end;
        or_result_1663_26 = true;
        or_temp_result_1663_26_1 = true;
    }
    or_event_1663_26_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1663_26_1) {
        qualifier_7.save_selection();
        enemyfirespitter_1509_instances.save_selection();
    }
    // event 1663_26
    bool or_temp_result_1663_26_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1663_26_2_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1663_26_2_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemyfirespitter_1509_instances, qualifier_8)) goto or_event_1663_26_2_end;
        or_result_1663_26 = true;
        or_temp_result_1663_26_2 = true;
        or_event_1663_26_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1663_26_2) {
            qualifier_8.save_selection();
            enemyfirespitter_1509_instances.save_selection();
        }
        if (!or_result_1663_26) goto or_final_or_event_1663_26_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemyfirespitter_1509_instances.empty_selection();
        if (or_temp_result_1663_26_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1663_26_0 || or_temp_result_1663_26_1 || or_temp_result_1663_26_2) {
            enemyfirespitter_1509_instances.restore_selection();
        }
        if (or_temp_result_1663_26_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    or_final_or_event_1663_26_2_end: ;
}
void Frames::event_func_5955()
{
    // event 1664_26
    {
        if (!(group_main_engine_1)) goto event_1664_26_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(13))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(14))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1664_26_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(14);
        }
    }
    event_1664_26_end: ;
}
void Frames::event_func_5956()
{
    // event 1667_26
    {
        if (!(group_main_engine_1)) goto event_1667_26_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1667_26_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1667_26_end: ;
}
void Frames::event_func_5957()
{
    // event 1668_26
    {
        if (!(group_main_engine_1)) goto event_1668_26_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1668_26_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1668_26_end: ;
}
void Frames::event_func_5958()
{
    // event 1669_26
    bool or_result_1669_26 = false;
    bool or_temp_result_1669_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1669_26_0_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (50))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1669_26_0_end;
        or_result_1669_26 = true;
        or_temp_result_1669_26_0 = true;
    }
    or_event_1669_26_0_end: ;
    enemyfirespitter_1509_instances.clear_saved_selection();
    if (or_temp_result_1669_26_0) {
        enemyfirespitter_1509_instances.save_selection();
    }
    // event 1669_26
    bool or_temp_result_1669_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1669_26_1_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (30))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1669_26_1_end;
        or_result_1669_26 = true;
        or_temp_result_1669_26_1 = true;
        or_event_1669_26_1_end: ;
        if (or_temp_result_1669_26_1) {
            enemyfirespitter_1509_instances.save_selection();
        }
        if (!or_result_1669_26) goto or_final_or_event_1669_26_1_end;
        enemyfirespitter_1509_instances.empty_selection();
        if (or_temp_result_1669_26_0 || or_temp_result_1669_26_1) {
            enemyfirespitter_1509_instances.restore_selection();
        }
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1+((Active*)*it)->alterables->flags.get(13));
        }
    }
    or_final_or_event_1669_26_1_end: ;
}
void Frames::event_func_5959()
{
    // event 1670_26
    {
        if (!(group_main_engine_1)) goto event_1670_26_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1670_26_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1670_26_end: ;
}
void Frames::event_func_5960()
{
    // event 1671_26
    {
        if (!(group_main_engine_1)) goto event_1671_26_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (50))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1671_26_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1671_26_end: ;
}
void Frames::event_func_5961()
{
    // event 1672_26
    {
        if (!(group_main_engine_1)) goto event_1672_26_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (51))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1672_26_end;
        media.play_id(SOUND_COMMON_FLAMETHROWER1_70, -1, 1);
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 52);
        }
    }
    event_1672_26_end: ;
}
void Frames::event_func_5962()
{
    // event 1673_26
    {
        if (!(group_main_engine_1)) goto event_1673_26_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (50))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1673_26_end;
        if (!((((Active*)get_single(enemyfirespitter_1509_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%3) == (0))) goto event_1673_26_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1673_26_end;
        FrameObject * single_instance_1673_26_0; single_instance_1673_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1509_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossflame_1323(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1673_26_0 == NULL)
                    single_instance_1673_26_0 = new_obj;
            }
        }
        if (single_instance_1673_26_0 == NULL) {
            single_instance_1673_26_0 = add_object(create_minibossflame_1323(0, 0), 0);
            single_instance_1673_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1673_26_0))->alterables->values.set(0, ((Active*)single_instance_1673_26_0)->get_x());
        ((Active*)((Active*)single_instance_1673_26_0))->alterables->values.set(1, ((Active*)single_instance_1673_26_0)->get_y());
        ((Active*)((Active*)single_instance_1673_26_0))->alterables->values.set(2, ((Active*)get_single(enemyfirespitter_1509_instances, default_active_instance))->alterables->values.get(3)*(5+((Active*)get_single(enemyfirespitter_1509_instances, default_active_instance))->alterables->flags.get(13)*2));
        ((Active*)((Active*)single_instance_1673_26_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1673_26_0))->alterables->values.set(4, ((Active*)get_single(enemyfirespitter_1509_instances))->get_fixed());
    }
    event_1673_26_end: ;
}
void Frames::event_func_5963()
{
    // event 1674_26
    {
        if (!(group_main_engine_1)) goto event_1674_26_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (50))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1674_26_end;
        if (!((((Active*)get_single(enemyfirespitter_1509_instances, default_active_instance))->alterables->values.get(4)%MathHelper()%3) == (0))) goto event_1674_26_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1674_26_end;
        FrameObject * single_instance_1674_26_0; single_instance_1674_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1509_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossflame_1323(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1674_26_0 == NULL)
                    single_instance_1674_26_0 = new_obj;
            }
        }
        if (single_instance_1674_26_0 == NULL) {
            single_instance_1674_26_0 = add_object(create_minibossflame_1323(0, 0), 0);
            single_instance_1674_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1674_26_0))->alterables->values.set(0, ((Active*)single_instance_1674_26_0)->get_x());
        ((Active*)((Active*)single_instance_1674_26_0))->alterables->values.set(1, ((Active*)single_instance_1674_26_0)->get_y());
        ((Active*)((Active*)single_instance_1674_26_0))->alterables->values.set(2, ((Active*)get_single(enemyfirespitter_1509_instances, default_active_instance))->alterables->values.get(3)*(3-((Active*)get_single(enemyfirespitter_1509_instances, default_active_instance))->get_frame()*0.6)*-1);
        ((Active*)((Active*)single_instance_1674_26_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1674_26_0))->alterables->values.set(4, ((Active*)get_single(enemyfirespitter_1509_instances))->get_fixed());
    }
    event_1674_26_end: ;
}
void Frames::event_func_5964()
{
    // event 1675_26
    {
        if (!(group_main_engine_1)) goto event_1675_26_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (210))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1675_26_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -90);
        }
    }
    event_1675_26_end: ;
}
void Frames::event_func_5965()
{
    // event 1676_26
    {
        if (!(group_main_engine_1)) goto event_1676_26_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1676_26_end;
        FrameObject * single_instance_1676_26_0; single_instance_1676_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1509_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 0;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_enemyfirespitterbase_1404(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1676_26_0 == NULL)
                    single_instance_1676_26_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1676_26_0 == NULL) {
            single_instance_1676_26_0 = add_object(create_enemyfirespitterbase_1404(0, 0), 0);
            single_instance_1676_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1676_26_0))->move_back();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.disable(16);
        }
    }
    event_1676_26_end: ;
}
void Frames::event_func_5966()
{
    // event 1677_26
    {
        if (!(group_main_engine_1)) goto event_1677_26_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1677_26_end;
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50+randrange_event(30));
            ((Active*)*it)->force_frame(16);
        }
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_1677_26_end: ;
}
void Frames::event_func_5967()
{
    // event 1678_26
    bool or_result_1678_26 = false;
    bool or_temp_result_1678_26_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1678_26_0_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1678_26_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyfirespitter_1509_instances, qualifier_7)) goto or_event_1678_26_0_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1678_26_0_end;
        or_result_1678_26 = true;
        or_temp_result_1678_26_0 = true;
    }
    or_event_1678_26_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyfirespitter_1509_instances.clear_saved_selection();
    if (or_temp_result_1678_26_0) {
        qualifier_7.save_selection();
        enemyfirespitter_1509_instances.save_selection();
    }
    // event 1678_26
    bool or_temp_result_1678_26_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1678_26_1_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1678_26_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemyfirespitter_1509_instances, qualifier_8)) goto or_event_1678_26_1_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1678_26_1_end;
        or_result_1678_26 = true;
        or_temp_result_1678_26_1 = true;
    }
    or_event_1678_26_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1678_26_1) {
        qualifier_8.save_selection();
        enemyfirespitter_1509_instances.save_selection();
    }
    // event 1678_26
    bool or_temp_result_1678_26_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1678_26_2_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto or_event_1678_26_2_end;
        or_result_1678_26 = true;
        or_temp_result_1678_26_2 = true;
        or_event_1678_26_2_end: ;
        if (or_temp_result_1678_26_2) {
            enemyfirespitter_1509_instances.save_selection();
        }
        if (!or_result_1678_26) goto or_final_or_event_1678_26_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemyfirespitter_1509_instances.empty_selection();
        if (or_temp_result_1678_26_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1678_26_0 || or_temp_result_1678_26_1 || or_temp_result_1678_26_2) {
            enemyfirespitter_1509_instances.restore_selection();
        }
        if (or_temp_result_1678_26_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1678_26_0; single_instance_1678_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1509_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1678_26_0 == NULL)
                    single_instance_1678_26_0 = new_obj;
            }
        }
        if (single_instance_1678_26_0 == NULL) {
            single_instance_1678_26_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1678_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1678_26_0))->set_direction(3);
        FrameObject * single_instance_1678_26_1; single_instance_1678_26_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1509_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1678_26_1 == NULL)
                    single_instance_1678_26_1 = new_obj;
            }
        }
        if (single_instance_1678_26_1 == NULL) {
            single_instance_1678_26_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1678_26_1->destroy();
        }
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_26();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1509, 2): 'enemyfirespitter_1509_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1678_26_2_end: ;
}
void Frames::event_func_5968()
{
    // event 1680_26
    {
        if (!(group_main_engine_1)) goto event_1680_26_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1680_26_end;
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1680_26_end: ;
}
void Frames::event_func_5969()
{
    // event 1681_26
    {
        if (!(group_main_engine_1)) goto event_1681_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width+20))) goto event_1681_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1681_26_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(1))) goto event_1681_26_end;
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
    event_1681_26_end: ;
}
void Frames::event_func_5970()
{
    // event 1682_26
    {
        if (!(group_main_engine_1)) goto event_1682_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width+90))) goto event_1682_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
    }
    event_1682_26_end: ;
}
void Frames::event_func_5971()
{
    // event 1684_26
    {
        if (!(group_main_engine_1)) goto event_1684_26_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1684_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1684_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 2);
    }
    event_1684_26_end: ;
}
void Frames::event_func_5972()
{
    // event 1687_26
    {
        if (!(group_main_engine_1)) goto event_1687_26_end;
        if (!((global_values->get(4)) >= (10))) goto event_1687_26_end;
        if (once_condition_1687_26) goto event_1687_26_end;
        once_condition_1687_26 = true;
        bossclawbase_1517_instances.clear_selection();
        for (ObjectIterator it(bossclawbase_1517_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        backgroundwall_1420_instances.clear_selection();
        for (ObjectIterator it(backgroundwall_1420_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablecolumn1_1507_instances.clear_selection();
        for (ObjectIterator it(breakablecolumn1_1507_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablecolumn2_1506_instances.clear_selection();
        for (ObjectIterator it(breakablecolumn2_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablerelicwall_1508_instances.clear_selection();
        for (ObjectIterator it(breakablerelicwall_1508_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        shrine2_1515_instances.clear_selection();
        for (ObjectIterator it(shrine2_1515_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablerelicwalldebris_1403_instances.clear_selection();
        for (ObjectIterator it(breakablerelicwalldebris_1403_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        backgroundwall2_1421_instances.clear_selection();
        for (ObjectIterator it(backgroundwall2_1421_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossclawpiece4_1402_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossclawhitbox_1512_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        active_1520_instances.clear_selection();
        for (ObjectIterator it(active_1520_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        caravanwheel_1510_instances.clear_selection();
        for (ObjectIterator it(caravanwheel_1510_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1687_26_end: ;
}
void Frames::event_func_5973()
{
    // event 1689_26
    {
        if (!(group_main_engine_1)) goto event_1689_26_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1689_26_end;
        if (once_condition_1689_26) goto event_1689_26_end;
        once_condition_1689_26 = true;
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
    event_1689_26_end: ;
}
void Frames::event_func_5974()
{
    // event 1694_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1694_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1694_26_end;
        global_values->set(1, 2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
    }
    event_1694_26_end: ;
}
void Frames::event_func_5975()
{
    // event 1698_26
    {
        if (!(group_main_engine_1)) goto event_1698_26_end;
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1698_26_end: ;
}
void Frames::event_func_5976()
{
    // event 1699_26
    {
        if (!(group_main_engine_1)) goto event_1699_26_end;
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!npcmerc_1407_instances.has_selection()) goto event_1699_26_end;
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.4, 12));
        }
    }
    event_1699_26_end: ;
}
void Frames::event_func_5977()
{
    // event 1700_26
    {
        if (!(group_main_engine_1)) goto event_1700_26_end;
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
        }
        if (!npcmerc_1407_instances.has_selection()) goto event_1700_26_end;
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1700_26_end: ;
}
void Frames::event_func_5978()
{
    // event 1701_26
    {
        if (!(group_main_engine_1)) goto event_1701_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_1701_26_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1701_26_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, cameratriggerboss_441_instances)) goto event_1701_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1701_26_end;
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        if (!group_main_engine_level_specific_methods_cutscenes_claw_appears_1) {
            group_main_engine_level_specific_methods_cutscenes_claw_appears_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_126);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        global_values->set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
    }
    event_1701_26_end: ;
}
void Frames::event_func_5979()
{
    // event 1702_26
    {
        if (!(group_main_engine_1)) goto event_1702_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_1702_26_end;
        if (once_condition_1702_26) goto event_1702_26_end;
        once_condition_1702_26 = true;
        rmalternatepath2_1503_instances.clear_selection();
        for (ObjectIterator it(rmalternatepath2_1503_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1702_26_end: ;
}
void Frames::event_func_5980()
{
    // event 1703_26
    {
        if (!(group_main_engine_1)) goto event_1703_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1703_26_end;
        if (once_condition_1703_26) goto event_1703_26_end;
        once_condition_1703_26 = true;
        rmalternatepath_1544_instances.clear_selection();
        for (ObjectIterator it(rmalternatepath_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1703_26_end: ;
}
void Frames::event_func_5981()
{
    // event 1704_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1704_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1704_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-1, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-1, 0));
        }
    }
    event_1704_26_end: ;
}
void Frames::event_func_5982()
{
    // event 1705_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1705_26_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (80))) goto event_1705_26_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_1705_26_end: ;
}
void Frames::event_func_5983()
{
    // event 1706_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1706_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1706_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_single(shrine3_1514_instances, default_active_instance))->get_x()-80))) goto event_1706_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
    }
    event_1706_26_end: ;
}
void Frames::event_func_5984()
{
    // event 1707_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1707_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1707_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) >= (((Active*)get_single(shrine3_1514_instances, default_active_instance))->get_x()-80))) goto event_1707_26_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_1707_26_end: ;
}
void Frames::event_func_5985()
{
    // event 1708_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1708_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1708_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0))) goto event_1708_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (50))) goto event_1708_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(28);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
    }
    event_1708_26_end: ;
}
void Frames::event_func_5986()
{
    // event 1709_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1709_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1709_26_end;
        if (!((global_values->get(3)) > (80))) goto event_1709_26_end;
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1709_26_end: ;
}
void Frames::event_func_5987()
{
    // event 1710_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1710_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1710_26_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(7)) <= (0))) goto event_1710_26_end;
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (300))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1710_26_end;
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1710_26_end: ;
}
void Frames::event_func_5988()
{
    // event 1711_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1711_26_end;
        every_1711_26 += manager.dt;
        if (every_1711_26 < 0.4) goto event_1711_26_end;
        every_1711_26 -= 0.4;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (100))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1711_26_end;
        media.play_id(SOUND_TUNNELING_2_149, -1, 1);
    }
    event_1711_26_end: ;
}
void Frames::event_func_5989()
{
    // event 1712_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1712_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (100))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1712_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1712_26_end: ;
}
void Frames::event_func_5990()
{
    // event 1713_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1713_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (50))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1713_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1713_26_end: ;
}
void Frames::event_func_5991()
{
    // event 1714_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1714_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (70))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1714_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
    }
    event_1714_26_end: ;
}
void Frames::event_func_5992()
{
    // event 1715_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1715_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (100))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1715_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 12));
        backgroundwall_1420_instances.clear_selection();
        spread_value(backgroundwall_1420_instances, 0, 0);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossclawpiece1_1405_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossclawpiece4_1402_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        {
            loop_destroy_wall_running = true;
            int times = int(32);
            loop_destroy_wall_index = 0;
            while (loop_destroy_wall_index < times) {
                loop_destroy_wall_26();
                if (!loop_destroy_wall_running) break;
                loop_destroy_wall_index++;
            }
        }
        // {}
        // {(1420, 2): 'backgroundwall_1420_instances', (1516, 2): 'bossclawtalons_1516_instances', (1513, 2): 'bossclaw_1513_instances', (1402, 2): 'bossclawpiece4_1402_instances', (1405, 2): 'bossclawpiece1_1405_instances', (243, 32): 'functionmusic_243_instances', (1514, 2): 'shrine3_1514_instances'}
    }
    event_1715_26_end: ;
}
void Frames::event_func_5993()
{
    // event 1718_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1718_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (100))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1718_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)-0.1, 0));
        backgroundwall_1420_instances.clear_selection();
        for (ObjectIterator it(backgroundwall_1420_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1718_26_end: ;
}
void Frames::event_func_5994()
{
    // event 1719_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1719_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (105))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (130))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1719_26_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 1);
    }
    event_1719_26_end: ;
}
void Frames::event_func_5995()
{
    // event 1720_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1720_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (165))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1720_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1720_26_end;
        media.play_id(SOUND_LILAC_GASP1_95, -1, 1);
    }
    event_1720_26_end: ;
}
void Frames::event_func_5996()
{
    // event 1721_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1721_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (160))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1721_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 50);
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(27);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(27);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(27);
        }
    }
    event_1721_26_end: ;
}
void Frames::event_func_5997()
{
    // event 1722_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1722_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (160))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1722_26_end;
        media.play_id(SOUND_FLANGE_2_68, -1, 1);
    }
    event_1722_26_end: ;
}
void Frames::event_func_5998()
{
    // event 1723_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1723_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (210))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1723_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_single(shrine3_1514_instances, default_active_instance))->get_y()-30))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1723_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(shrine3_1514_instances, it.current_index, default_active_instance))->get_y()-30);
        }
    }
    event_1723_26_end: ;
}
void Frames::event_func_5999()
{
    // event 1724_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1724_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (180))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1724_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1724_26_end: ;
}
void Frames::event_func_6000()
{
    // event 1725_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1725_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (210))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1725_26_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1725_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1725_26_end: ;
}
void Frames::event_func_6001()
{
    // event 1726_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1726_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (210))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1726_26_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_1726_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1726_26_end: ;
}
void Frames::event_func_6002()
{
    // event 1727_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1727_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (190))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1727_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 1);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1727_26_end: ;
}
void Frames::event_func_6003()
{
    // event 1728_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1728_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (190))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (210))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1728_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) < (0))) goto event_1728_26_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 1);
    }
    event_1728_26_end: ;
}
void Frames::event_func_6004()
{
    // event 1729_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1729_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (210))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1729_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 8));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 12);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -5);
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -6);
        }
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(5, 0);
    }
    event_1729_26_end: ;
}
void Frames::event_func_6005()
{
    // event 1730_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1730_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (210))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1730_26_end;
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(0);
        }
    }
    event_1730_26_end: ;
}
void Frames::event_func_6006()
{
    // event 1731_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1731_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (12))) goto event_1731_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(6, 0.5);
    }
    event_1731_26_end: ;
}
void Frames::event_func_6007()
{
    // event 1732_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1732_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (210))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1732_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(shrine2_1515_instances, default_active_instance))->get_y()-120))) { it.deselect(); continue; }
        }
        if (!bossclaw_1513_instances.has_selection()) goto event_1732_26_end;
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(shrine2_1515_instances, it.current_index, default_active_instance))->get_y()-120);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1732_26_end: ;
}
void Frames::event_func_6008()
{
    // event 1733_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1733_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (210))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (260))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1733_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1733_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (50))) goto event_1733_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(15);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 51);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(15);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(15);
        }
    }
    event_1733_26_end: ;
}
void Frames::event_func_6009()
{
    // event 1734_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1734_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1734_26_end;
        bossclawpiece4_1402_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.1, 12));
        }
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+1, ((Active*)get_single(bossclawpiece4_1402_instances, it.current_index, default_active_instance))->alterables->values.get(1)));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-1, 0);
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-1, 0);
        }
    }
    event_1734_26_end: ;
}
void Frames::event_func_6010()
{
    // event 1735_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1735_26_end;
        if (!((((Active*)get_instance(bossclaw_1513_instances, default_active_instance))->get_angle()) > (90))) goto event_1735_26_end;
        if (!((((Active*)get_instance(bossclaw_1513_instances, default_active_instance))->get_angle()) < (270))) goto event_1735_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1, 0);
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1, 0);
        }
    }
    event_1735_26_end: ;
}
void Frames::event_func_6011()
{
    // event 1736_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1736_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1736_26_end;
        bossclawpiece4_1402_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1.5))) { it.deselect(); continue; }
        }
        if (!bossclawpiece4_1402_instances.has_selection()) goto event_1736_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.1, 12));
        }
    }
    event_1736_26_end: ;
}
void Frames::event_func_6012()
{
    // event 1737_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1737_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (252))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1737_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1737_26_end;
        media.play_id(SOUND_LILAC_SCREAMNO_96, -1, 1);
    }
    event_1737_26_end: ;
}
void Frames::event_func_6013()
{
    // event 1738_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1738_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (245))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1738_26_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(27);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(27);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(27);
        }
    }
    event_1738_26_end: ;
}
void Frames::event_func_6014()
{
    // event 1739_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1739_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (275))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1739_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1739_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 100);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(16, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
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
    }
    event_1739_26_end: ;
}
void Frames::event_func_6015()
{
    // event 1740_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1740_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (275))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1740_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1740_26_end;
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 100);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 6);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 2);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->force_animation(2);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->force_animation(2);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        ((Active*)get_instance(playerskinsash_435_instances))->restore_animation();
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_1740_26_end: ;
}
void Frames::event_func_6016()
{
    // event 1741_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1741_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (275))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1741_26_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-40))) goto event_1741_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(player_406_instances))->get_x()+40, ((Active*)get_instance(bossclaw_1513_instances, default_active_instance))->get_x()-80));
    }
    event_1741_26_end: ;
}
void Frames::event_func_6017()
{
    // event 1742_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1742_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (280))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1742_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (5))) goto event_1742_26_end;
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 0);
    }
    event_1742_26_end: ;
}
void Frames::event_func_6018()
{
    // event 1743_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1743_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1743_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1743_26_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_547_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_547_instances)) goto event_1743_26_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->get_x()) > (((Active*)get_single(objectjumppad_547_instances, default_active_instance))->get_x()))) goto event_1743_26_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1743_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (48))) goto event_1743_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 48);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(objectjumppad_547_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1743_26_end: ;
}
void Frames::event_func_6019()
{
    // event 1744_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1744_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1744_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1744_26_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_547_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_547_instances)) goto event_1744_26_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (14))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1744_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 48);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(objectjumppad_547_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1744_26_end: ;
}
void Frames::event_func_6020()
{
    // event 1745_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1745_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1745_26_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (7))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1745_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
    }
    event_1745_26_end: ;
}
void Frames::event_func_6021()
{
    // event 1746_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1746_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1746_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1746_26_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, objectjumppad_547_instances)) goto event_1746_26_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 0);
    }
    event_1746_26_end: ;
}
void Frames::event_func_6022()
{
    // event 1747_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1747_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1747_26_end;
        backgroundwall2_1421_instances.clear_selection();
        for (ObjectIterator it(backgroundwall2_1421_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossclawpiece4_1402_instances, default_active_instance))->get_x()-48))) { it.deselect(); continue; }
        }
        if (!backgroundwall2_1421_instances.has_selection()) goto event_1747_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        breakableruinspiece_1226_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(backgroundwall2_1421_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1226(parent->x + 16, parent->y + 12), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1226(parent->x + 32, parent->y + 12), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1226(parent->x + 48, parent->y + 12), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1226(parent->x + 64, parent->y + 12), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1226(parent->x + 80, parent->y + 12), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1226(parent->x + 16, parent->y + 24), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1226(parent->x + 32, parent->y + 24), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1226(parent->x + 48, parent->y + 24), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1226(parent->x + 64, parent->y + 24), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1226(parent->x + 80, parent->y + 24), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
        }
        for (ObjectIterator it(breakableruinspiece_1226_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3.0+randrange_event(6.0));
            ((Active*)*it)->alterables->values.set(1, -1.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(backgroundwall2_1421_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 16, parent->y + 16), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 33, parent->y + 35), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 52, parent->y + 16), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 80, parent->y + 36), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        for (ObjectIterator it(backgroundwall2_1421_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1747_26_end: ;
}
void Frames::event_func_6023()
{
    // event 1748_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1748_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1748_26_end;
        breakablecolumn1_1507_instances.clear_selection();
        for (ObjectIterator it(breakablecolumn1_1507_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossclawpiece4_1402_instances, default_active_instance))->get_x()-48))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!breakablecolumn1_1507_instances.has_selection()) goto event_1748_26_end;
        for (ObjectIterator it(breakablecolumn1_1507_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(0, 8);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 8));
    }
    event_1748_26_end: ;
}
void Frames::event_func_6024()
{
    // event 1749_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1749_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1749_26_end;
        breakablecolumn2_1506_instances.clear_selection();
        for (ObjectIterator it(breakablecolumn2_1506_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossclawpiece4_1402_instances, default_active_instance))->get_x()-48))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!breakablecolumn2_1506_instances.has_selection()) goto event_1749_26_end;
        for (ObjectIterator it(breakablecolumn2_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(0, 7+randrange_event(4));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1749_26_end: ;
}
void Frames::event_func_6025()
{
    // event 1750_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1750_26_end;
        breakablecolumn1_1507_instances.clear_selection();
        for (ObjectIterator it(breakablecolumn1_1507_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablecolumn1_1507_instances.has_selection()) goto event_1750_26_end;
        for (ObjectIterator it(breakablecolumn1_1507_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.add(1, 0.2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1750_26_end: ;
}
void Frames::event_func_6026()
{
    // event 1751_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1751_26_end;
        breakablecolumn2_1506_instances.clear_selection();
        for (ObjectIterator it(breakablecolumn2_1506_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablecolumn2_1506_instances.has_selection()) goto event_1751_26_end;
        for (ObjectIterator it(breakablecolumn2_1506_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.add(1, 0.2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1751_26_end: ;
}
void Frames::event_func_6027()
{
    // event 1754_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1754_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1514_instances.has_selection()) goto event_1754_26_end;
        breakablerelicwall_1508_instances.clear_selection();
        for (ObjectIterator it(breakablerelicwall_1508_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossclawpiece4_1402_instances, default_active_instance))->get_x()-48))) { it.deselect(); continue; }
        }
        if (!breakablerelicwall_1508_instances.has_selection()) goto event_1754_26_end;
        for (ObjectIterator it(breakablerelicwall_1508_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        {
            loop_ceiling_crush_running = true;
            int times = int(13);
            loop_ceiling_crush_index = 0;
            while (loop_ceiling_crush_index < times) {
                loop_ceiling_crush_26();
                if (!loop_ceiling_crush_running) break;
                loop_ceiling_crush_index++;
            }
        }
        // {}
        // {(1508, 2): 'breakablerelicwall_1508_instances', (1514, 2): 'shrine3_1514_instances'}
    }
    event_1754_26_end: ;
}
void Frames::event_func_6028()
{
    // event 1756_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1756_26_end;
        breakablerelicwall_1508_instances.clear_selection();
        for (ObjectIterator it(breakablerelicwall_1508_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (13))) { it.deselect(); continue; }
        }
        if (!breakablerelicwall_1508_instances.has_selection()) goto event_1756_26_end;
        for (ObjectIterator it(breakablerelicwall_1508_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1756_26_end: ;
}
void Frames::event_func_6029()
{
    // event 1757_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1757_26_end;
        breakablerelicwalldebris_1403_instances.clear_selection();
        for (ObjectIterator it(breakablerelicwalldebris_1403_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, get_max(((Active*)*it)->alterables->values.get(1), 0));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.2, 15));
        }
    }
    event_1757_26_end: ;
}
void Frames::event_func_6030()
{
    // event 1758_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1758_26_end;
        breakablerelicwalldebris_1403_instances.clear_selection();
        for (ObjectIterator it(breakablerelicwalldebris_1403_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (frame_bottom()+20))) { it.deselect(); continue; }
        }
        if (!breakablerelicwalldebris_1403_instances.has_selection()) goto event_1758_26_end;
        for (ObjectIterator it(breakablerelicwalldebris_1403_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1758_26_end: ;
}
void Frames::event_func_6031()
{
    // event 1759_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1759_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (3760))) goto event_1759_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1759_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 15);
        }
        bossclawpiece4_1402_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 15);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 1);
    }
    event_1759_26_end: ;
}
void Frames::event_func_6032()
{
    // event 1760_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1760_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (3900))) goto event_1760_26_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 0);
        {
            loop_cutscene_end_running = true;
            int times = int(1);
            loop_cutscene_end_index = 0;
            while (loop_cutscene_end_index < times) {
                loop_cutscene_end_13();
                if (!loop_cutscene_end_running) break;
                loop_cutscene_end_index++;
            }
        }
        // {}
        // {}
        levelparallaxpiece5_527_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece5_527_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_visible(true);
        }
    }
    event_1760_26_end: ;
}
void Frames::event_func_6033()
{
    // event 1761_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1761_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (3900))) goto event_1761_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1761_26_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
            group_main_engine_level_specific_methods_cutscenes_claw_appears_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_caravan_section_1) {
            group_main_engine_level_specific_methods_cutscenes_caravan_section_1 = true;
        }
        levelparallaxpiece1r_1215_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1r_1215_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -1);
        }
        levelparallaxpiece2r_1216_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2r_1216_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -3);
        }
        levelparallaxpiece3r_1217_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece3r_1217_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -4.8);
        }
        levelparallaxpiece4r_1218_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece4r_1218_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -5);
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        levelparallaxpiece5_527_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece5_527_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -8);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 4032);
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_angle(90, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bossclaw_1513_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
        cameralimitbossleft_438_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossleft_438_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(6040);
        }
        cameralimitbossright_439_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossright_439_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(6456);
        }
        cameralimitbossbottom_437_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(672);
        }
        cameralimitbosstop_440_instances.clear_selection();
        for (ObjectIterator it(cameralimitbosstop_440_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(320);
        }
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(6296, 437);
            pos_end_1761_26_0: ;
        }
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bossclawbase_1517_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossclawbase_1517_instances, it.current_index, default_active_instance))->get_y());
        }
        bossclawpiece4_1402_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bossclawbase_1517_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossclawbase_1517_instances, it.current_index, default_active_instance))->get_y());
        }
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1761_26_end: ;
}
void Frames::event_func_6034()
{
    // event 1762_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1762_26_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) > (0))) goto event_1762_26_end;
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
    event_1762_26_end: ;
}
void Frames::event_func_6035()
{
    // event 1763_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1763_26_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1763_26_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (0))) goto event_1763_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1763_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 4032);
    }
    event_1763_26_end: ;
}
void Frames::event_func_6036()
{
    // event 1764_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1764_26_end;
        caravanwheel_1510_instances.clear_selection();
        for (ObjectIterator it(caravanwheel_1510_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-10, 0);
        }
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1764_26_end: ;
}
void Frames::event_func_6037()
{
    // event 1765_26
    bool or_result_1765_26 = false;
    bool or_temp_result_1765_26_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto or_event_1765_26_0_end;
        if (!((bossclawpiece1_1405_instances.size()) == (0))) goto or_event_1765_26_0_end;
        or_result_1765_26 = true;
        or_temp_result_1765_26_0 = true;
    }
    or_event_1765_26_0_end: ;
    // event 1765_26
    bool or_temp_result_1765_26_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto or_event_1765_26_1_end;
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (6848))) { it.deselect(); continue; }
        }
        if (!mastercamera_447_instances.has_selection()) goto or_event_1765_26_1_end;
        or_result_1765_26 = true;
        or_temp_result_1765_26_1 = true;
        or_event_1765_26_1_end: ;
        mastercamera_447_instances.clear_saved_selection();
        if (or_temp_result_1765_26_1) {
            mastercamera_447_instances.save_selection();
        }
        if (!or_result_1765_26) goto or_final_or_event_1765_26_1_end;
        mastercamera_447_instances.empty_selection();
        if (or_temp_result_1765_26_1) {
            mastercamera_447_instances.restore_selection();
        }
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 6848);
        }
    }
    or_final_or_event_1765_26_1_end: ;
}
void Frames::event_func_6038()
{
    // event 1766_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1766_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (600))) goto event_1766_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1766_26_end;
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!bossclawtalons_1516_instances.has_selection()) goto event_1766_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+8, 7));
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1766_26_end: ;
}
void Frames::event_func_6039()
{
    // event 1767_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1767_26_end;
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!bossclawtalons_1516_instances.has_selection()) goto event_1767_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-6-(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)*2));
    }
    event_1767_26_end: ;
}
void Frames::event_func_6040()
{
    // event 1768_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1768_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (600))) goto event_1768_26_end;
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!bossclawtalons_1516_instances.has_selection()) goto event_1768_26_end;
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1768_26_end: ;
}
void Frames::event_func_6041()
{
    // event 1769_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1769_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (4008))) goto event_1769_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1), 8));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        bossclawtalons_1516_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1516_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1769_26_end: ;
}
void Frames::event_func_6042()
{
    // event 1770_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1770_26_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (600))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1770_26_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 8);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
    }
    event_1770_26_end: ;
}
void Frames::event_func_6043()
{
    // event 1771_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1771_26_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (640))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (800))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1771_26_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
    }
    event_1771_26_end: ;
}
void Frames::event_func_6044()
{
    // event 1772_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1772_26_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (640))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1772_26_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
    }
    event_1772_26_end: ;
}
void Frames::event_func_6045()
{
    // event 1773_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1773_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1773_26_end;
        playersensorleftbig_408_instances.clear_selection();
        hazardspikesright_578_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, hazardspikesright_578_instances)) goto event_1773_26_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 20);
    }
    event_1773_26_end: ;
}
void Frames::event_func_6046()
{
    // event 1774_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1774_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (9))) goto event_1774_26_end;
        playerskinsash_435_instances.clear_selection();
        hazardspikesright_578_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, hazardspikesright_578_instances)) goto event_1774_26_end;
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_1774_26_end: ;
}
void Frames::event_func_6047()
{
    // event 1775_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1775_26_end;
        pushableblock3_1518_instances.clear_selection();
        caravanengine_1519_instances.clear_selection();
        if (!check_overlap(pushableblock3_1518_instances, caravanengine_1519_instances)) goto event_1775_26_end;
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(pushableblock3_1518_instances, default_active_instance))->get_box_index(3)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1775_26_end;
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1775_26_end: ;
}
void Frames::event_func_6048()
{
    // event 1776_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1776_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1776_26_end;
        bossclawhitbox_1512_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1512_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossclawhitbox_1512_instances.has_selection()) goto event_1776_26_end;
        for (ObjectIterator it(bossclawhitbox_1512_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 19)), 2, 19);
    }
    event_1776_26_end: ;
}
void Frames::event_func_6049()
{
    // event 1777_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1777_26_end;
        caravanengine_1519_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!caravanengine_1519_instances.has_selection()) goto event_1777_26_end;
        FrameObject * single_instance_1777_26_0; single_instance_1777_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(caravanengine_1519_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + -12, parent->y + 0), parent->layer);
                if (single_instance_1777_26_0 == NULL)
                    single_instance_1777_26_0 = new_obj;
            }
        }
        if (single_instance_1777_26_0 == NULL) {
            single_instance_1777_26_0 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1777_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1777_26_0))->force_frame(9);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
        if (!group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1) {
            group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1 = true;
        }
        for (ObjectIterator it(caravanengine_1519_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        pushableblock3_1518_instances.clear_selection();
        for (ObjectIterator it(pushableblock3_1518_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_126);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        spread_value(npcmerc_1407_instances, 8, 0);
    }
    event_1777_26_end: ;
}
void Frames::event_func_6050()
{
    // event 1778_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1)) goto event_1778_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1778_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1778_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (620))) goto event_1778_26_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1778_26_end;
        if (not_always_1778_26 > loop_count) {
            not_always_1778_26 = loop_count + 2;
            goto event_1778_26_end;
        }
        not_always_1778_26 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1778_26_end: ;
}
