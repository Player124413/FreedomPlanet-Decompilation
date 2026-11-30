#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11692()
{
    // event 1693_47
    {
        if (!(group_main_engine_1)) goto event_1693_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1693_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(5)*2);
        }
    }
    event_1693_47_end: ;
}
void Frames::event_func_11693()
{
    // event 1694_47
    {
        if (!(group_main_engine_1)) goto event_1694_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1694_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
    }
    event_1694_47_end: ;
}
void Frames::event_func_11694()
{
    // event 1695_47
    {
        if (!(group_main_engine_1)) goto event_1695_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1695_47_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemytankbot_2946_instances, enemylimiter_367_instances)) goto event_1695_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1695_47_end: ;
}
void Frames::event_func_11695()
{
    // event 1696_47
    {
        if (!(group_main_engine_1)) goto event_1696_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1696_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1696_47_end: ;
}
void Frames::event_func_11696()
{
    // event 1697_47
    {
        if (!(group_main_engine_1)) goto event_1697_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1697_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 10);
            ((Active*)*it)->alterables->values.set(5, 0-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1697_47_end: ;
}
void Frames::event_func_11697()
{
    // event 1698_47
    {
        if (!(group_main_engine_1)) goto event_1698_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1698_47_end;
        if (!check_not_overlap(enemytankbot_2946_instances, enemylimiter_367_instances)) goto event_1698_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1698_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_1698_47_end: ;
}
void Frames::event_func_11698()
{
    // event 1699_47
    {
        if (!(group_main_engine_1)) goto event_1699_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1699_47_end;
        if (!check_not_overlap(enemytankbot_2946_instances, enemylimiter_367_instances)) goto event_1699_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1699_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_1699_47_end: ;
}
void Frames::event_func_11699()
{
    // event 1700_47
    {
        if (!(group_main_engine_1)) goto event_1700_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1700_47_end;
        if (!check_not_overlap(enemytankbot_2946_instances, enemylimiter_367_instances)) goto event_1700_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1700_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1700_47_end: ;
}
void Frames::event_func_11700()
{
    // event 1701_47
    {
        if (!(group_main_engine_1)) goto event_1701_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1701_47_end;
        if (!check_not_overlap(enemytankbot_2946_instances, enemylimiter_367_instances)) goto event_1701_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+100))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1701_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1701_47_end: ;
}
void Frames::event_func_11701()
{
    // event 1702_47
    {
        if (!(group_main_engine_1)) goto event_1702_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (15))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1702_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1702_47_end: ;
}
void Frames::event_func_11702()
{
    // event 1703_47
    bool or_result_1703_47 = false;
    bool or_temp_result_1703_47_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1703_47_0_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1703_47_0_end;
        or_result_1703_47 = true;
        or_temp_result_1703_47_0 = true;
    }
    or_event_1703_47_0_end: ;
    enemytankbot_2946_instances.clear_saved_selection();
    if (or_temp_result_1703_47_0) {
        enemytankbot_2946_instances.save_selection();
    }
    // event 1703_47
    bool or_temp_result_1703_47_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1703_47_1_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (15))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1703_47_1_end;
        or_result_1703_47 = true;
        or_temp_result_1703_47_1 = true;
        or_event_1703_47_1_end: ;
        if (or_temp_result_1703_47_1) {
            enemytankbot_2946_instances.save_selection();
        }
        if (!or_result_1703_47) goto or_final_or_event_1703_47_1_end;
        enemytankbot_2946_instances.empty_selection();
        if (or_temp_result_1703_47_0 || or_temp_result_1703_47_1) {
            enemytankbot_2946_instances.restore_selection();
        }
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        FrameObject * single_instance_1703_47_0; single_instance_1703_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2946_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1703_47_0 == NULL)
                    single_instance_1703_47_0 = new_obj;
            }
        }
        if (single_instance_1703_47_0 == NULL) {
            single_instance_1703_47_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1703_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1703_47_0))->set_direction(((Active*)get_single(enemytankbot_2946_instances, default_active_instance))->get_direction());
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)((Active*)single_instance_1703_47_0))->get_movement()->set_speed(50);
    }
    or_final_or_event_1703_47_1_end: ;
}
void Frames::event_func_11703()
{
    // event 1704_47
    {
        if (!(group_main_engine_1)) goto event_1704_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1704_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(6, 90);
        }
    }
    event_1704_47_end: ;
}
void Frames::event_func_11704()
{
    // event 1705_47
    {
        if (!(group_main_engine_1)) goto event_1705_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (9))) goto event_1705_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (20))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1705_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 20);
        }
    }
    event_1705_47_end: ;
}
void Frames::event_func_11705()
{
    // event 1706_47
    {
        if (!(group_main_engine_1)) goto event_1706_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1706_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    event_1706_47_end: ;
}
void Frames::event_func_11706()
{
    // event 1707_47
    {
        if (!(group_main_engine_1)) goto event_1707_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1707_47_end;
        FrameObject * single_instance_1707_47_0; single_instance_1707_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2946_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                int x_off; x_off = 0;
                int y_off; y_off = 0;
                transform_pos(x_off, y_off, parent);
                FrameObject * new_obj;
                new_obj = add_object(create_enemytankbotdebris_2888(parent->x + x_off, parent->y + y_off), parent->layer);
                if (single_instance_1707_47_0 == NULL)
                    single_instance_1707_47_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1707_47_0 == NULL) {
            single_instance_1707_47_0 = add_object(create_enemytankbotdebris_2888(0, 0), 0);
            single_instance_1707_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1707_47_0))->move_back();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->flags.disable(16);
        }
        media.play_id(SOUND_COMMON_EXPLODE9_313, -1, 1);
        FrameObject * single_instance_1707_47_1; single_instance_1707_47_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2946_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_1707_47_1 == NULL)
                    single_instance_1707_47_1 = new_obj;
            }
        }
        if (single_instance_1707_47_1 == NULL) {
            single_instance_1707_47_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1707_47_1->destroy();
        }
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1707_47_end: ;
}
void Frames::event_func_11707()
{
    // event 1708_47
    {
        if (!(group_main_engine_1)) goto event_1708_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1708_47_end;
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50+randrange_event(30));
            ((Active*)*it)->force_frame(16);
        }
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1708_47_end: ;
}
void Frames::event_func_11708()
{
    // event 1709_47
    bool or_result_1709_47 = false;
    bool or_temp_result_1709_47_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1709_47_0_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1709_47_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemytankbot_2946_instances, qualifier_7)) goto or_event_1709_47_0_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1709_47_0_end;
        or_result_1709_47 = true;
        or_temp_result_1709_47_0 = true;
    }
    or_event_1709_47_0_end: ;
    qualifier_7.clear_saved_selection();
    enemytankbot_2946_instances.clear_saved_selection();
    if (or_temp_result_1709_47_0) {
        qualifier_7.save_selection();
        enemytankbot_2946_instances.save_selection();
    }
    // event 1709_47
    bool or_temp_result_1709_47_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1709_47_1_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1709_47_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemytankbot_2946_instances, qualifier_8)) goto or_event_1709_47_1_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1709_47_1_end;
        or_result_1709_47 = true;
        or_temp_result_1709_47_1 = true;
    }
    or_event_1709_47_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1709_47_1) {
        enemytankbot_2946_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1709_47
    bool or_temp_result_1709_47_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1709_47_2_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto or_event_1709_47_2_end;
        or_result_1709_47 = true;
        or_temp_result_1709_47_2 = true;
        or_event_1709_47_2_end: ;
        if (or_temp_result_1709_47_2) {
            enemytankbot_2946_instances.save_selection();
        }
        if (!or_result_1709_47) goto or_final_or_event_1709_47_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemytankbot_2946_instances.empty_selection();
        if (or_temp_result_1709_47_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1709_47_1) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1709_47_0 || or_temp_result_1709_47_1 || or_temp_result_1709_47_2) {
            enemytankbot_2946_instances.restore_selection();
        }
        FrameObject * single_instance_1709_47_0; single_instance_1709_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2946_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1709_47_0 == NULL)
                    single_instance_1709_47_0 = new_obj;
            }
        }
        if (single_instance_1709_47_0 == NULL) {
            single_instance_1709_47_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1709_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1709_47_0))->set_direction(2);
        FrameObject * single_instance_1709_47_1; single_instance_1709_47_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2946_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1709_47_1 == NULL)
                    single_instance_1709_47_1 = new_obj;
            }
        }
        if (single_instance_1709_47_1 == NULL) {
            single_instance_1709_47_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1709_47_1->destroy();
        }
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_47();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (2946, 2): 'enemytankbot_2946_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1709_47_2_end: ;
}
void Frames::event_func_11709()
{
    // event 1711_47
    {
        if (!(group_main_engine_1)) goto event_1711_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2946_instances.has_selection()) goto event_1711_47_end;
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1711_47_end: ;
}
void Frames::event_func_11710()
{
    // event 1751_47
    {
        if (!(group_main_engine_1)) goto event_1751_47_end;
        if (!((((Counter*)get_instance(guikeycards_2798_instances))->value) <= (0))) goto event_1751_47_end;
        if (not_always_1751_47 > loop_count) {
            not_always_1751_47 = loop_count + 2;
            goto event_1751_47_end;
        }
        not_always_1751_47 = loop_count + 2;
        ((Active*)get_instance(guikeycardicon_2799_instances))->set_visible(false);
        ((Counter*)get_instance(guikeycards_2798_instances))->set_visible(false);
        ((Active*)get_instance(lockeddoorterminal_2731_instances))->set_direction(0);
    }
    event_1751_47_end: ;
}
void Frames::event_func_11711()
{
    // event 1752_47
    {
        if (!(group_main_engine_1)) goto event_1752_47_end;
        if (!((((Counter*)get_instance(guikeycards_2798_instances))->value) > (0))) goto event_1752_47_end;
        if (not_always_1752_47 > loop_count) {
            not_always_1752_47 = loop_count + 2;
            goto event_1752_47_end;
        }
        not_always_1752_47 = loop_count + 2;
        ((Counter*)get_instance(guikeycards_2798_instances))->set_visible(true);
        ((Active*)get_instance(guikeycardicon_2799_instances))->set_visible(true);
        ((Active*)get_instance(lockeddoorterminal_2731_instances))->set_direction(1);
    }
    event_1752_47_end: ;
}
void Frames::event_func_11712()
{
    // event 1756_47
    {
        if (!(group_main_engine_1)) goto event_1756_47_end;
        {
            {
                foreach_instance_door = ((Active*)get_instance(lockeddoorterminal_2731_instances));
                foreach_door_47();
            }
        }
    }
    event_1756_47_end: ;
}
void Frames::event_func_11713()
{
    // event 1761_47
    {
        if (!(group_main_engine_1)) goto event_1761_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1761_47_end;
        if (!((((Active*)get_instance(lockeddoorterminal_2731_instances))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-40))) goto event_1761_47_end;
        if (!((((Active*)get_instance(lockeddoorterminal_2731_instances))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+40))) goto event_1761_47_end;
        if (!((((Active*)get_instance(lockeddoorterminal_2731_instances))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) goto event_1761_47_end;
        if (!((((Active*)get_instance(lockeddoorterminal_2731_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+60))) goto event_1761_47_end;
        if (!((((Active*)get_instance(lockeddoorterminal_2731_instances))->alterables->values.get(0)) == (0))) goto event_1761_47_end;
        if (!((((Counter*)get_instance(guikeycards_2798_instances))->value) > (0))) goto event_1761_47_end;
        ((Active*)get_instance(lockeddoorterminal_2731_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(lockeddoorterminal_2731_instances))->force_animation(7);
        ((Counter*)get_instance(guikeycards_2798_instances))->subtract(1);
        media.play_id(SOUND_COMMON_DOORUNLOCK_288, -1, 1);
    }
    event_1761_47_end: ;
}
void Frames::event_func_11714()
{
    // event 1762_47
    {
        if (!(group_main_engine_1)) goto event_1762_47_end;
        if (!((((Active*)get_instance(lockeddoorterminal_2731_instances))->alterables->values.get(0)) == (1))) goto event_1762_47_end;
        ((Active*)get_instance(lockeddoorterminal_2731_instances))->alterables->values.add(2, 1);
    }
    event_1762_47_end: ;
}
void Frames::event_func_11715()
{
    // event 1763_47
    {
        if (!(group_main_engine_1)) goto event_1763_47_end;
        if (!((((Active*)get_instance(lockeddoorterminal_2731_instances))->alterables->values.get(0)) == (1))) goto event_1763_47_end;
        if (!((((Active*)get_instance(lockeddoorterminal_2731_instances))->alterables->values.get(2)) > (30))) goto event_1763_47_end;
        ((Active*)get_instance(lockeddoorterminal_2731_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_DOORMETAL_OPEN_281, -1, 1);
    }
    event_1763_47_end: ;
}
void Frames::event_func_11716()
{
    // event 1764_47
    {
        if (!(group_main_engine_1)) goto event_1764_47_end;
        if (!((((Active*)get_instance(lockeddoorseal_2797_instances))->alterables->values.get(0)) > (0))) goto event_1764_47_end;
        if (!(((Active*)get_instance(lockeddoorseal_2797_instances))->flags & VISIBLE)) goto event_1764_47_end;
        ((Active*)get_instance(lockeddoorseal_2797_instances))->set_visible(false);
        FrameObject * single_instance_1764_47_0; single_instance_1764_47_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(lockeddoorseal_2797_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1764_47_0 == NULL)
                    single_instance_1764_47_0 = new_obj;
            }
        }
        if (single_instance_1764_47_0 == NULL) {
            single_instance_1764_47_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1764_47_0->destroy();
        }
    }
    event_1764_47_end: ;
}
void Frames::event_func_11717()
{
    // event 1765_47
    {
        if (!(group_main_engine_1)) goto event_1765_47_end;
        if (!((((Active*)get_instance(lockeddoorbarrier_2792_instances))->alterables->values.get(0)) > (1))) goto event_1765_47_end;
        ((Active*)get_instance(lockeddoorbarrier_2792_instances))->alterables->flags.enable(0);
    }
    event_1765_47_end: ;
}
void Frames::event_func_11718()
{
    // event 1766_47
    {
        if (!(group_main_engine_1)) goto event_1766_47_end;
        if (!((((Active*)get_instance(lockeddoorback_2730_instances))->alterables->values.get(0)) > (1))) goto event_1766_47_end;
        ((Active*)get_instance(lockeddoorback_2730_instances))->force_speed(25);
    }
    event_1766_47_end: ;
}
void Frames::event_func_11719()
{
    // event 1767_47
    {
        if (!(group_main_engine_1)) goto event_1767_47_end;
        if (!((((Active*)get_instance(lockeddoorfront_2796_instances))->alterables->values.get(0)) > (1))) goto event_1767_47_end;
        ((Active*)get_instance(lockeddoorfront_2796_instances))->force_speed(25);
    }
    event_1767_47_end: ;
}
void Frames::event_func_11720()
{
    // event 1784_47
    {
        if (!(group_main_engine_1)) goto event_1784_47_end;
        if (!((global_values->get(4)) < (2))) goto event_1784_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2500))) goto event_1784_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (2600))) goto event_1784_47_end;
        global_values->set(4, 2);
        global_values->set(5, 2664);
        global_values->set(6, 2648);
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
    event_1784_47_end: ;
}
void Frames::event_func_11721()
{
    // event 1785_47
    {
        if (!(group_main_engine_1)) goto event_1785_47_end;
        if (!((global_values->get(4)) < (3))) goto event_1785_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (2800))) goto event_1785_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (2900))) goto event_1785_47_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (2500))) goto event_1785_47_end;
        global_values->set(4, 3);
        global_values->set(5, 2912);
        global_values->set(6, 2648);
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
    event_1785_47_end: ;
}
void Frames::event_func_11722()
{
    // event 1786_47
    {
        if (!(group_main_engine_1)) goto event_1786_47_end;
        if (((Active*)get_instance(sbbackeye2_2367_instances))->is_near_border(-100)) goto event_1786_47_end;
        {
            ((Active*)get_instance(sbbackeye2_2367_instances))->blend_color.set_semi_transparency(64+sin_deg(((Active*)get_instance(sbbackeye2_2367_instances))->alterables->values.get(0))*64);
        }
        ((Active*)get_instance(sbbackeye2_2367_instances))->alterables->values.set(0, (((Active*)get_instance(sbbackeye2_2367_instances))->alterables->values.get(0)+4)%MathHelper()%360);
    }
    event_1786_47_end: ;
}
void Frames::event_func_11723()
{
    // event 2018_47
    {
        if (!(group_pause_1)) goto event_2018_47_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2018_47_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2018_47_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2018_47_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2018_47_end;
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
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(lockeddoorterminal_2731_instances))->stop_animation();
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser3_2697_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2697_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser_2695_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2695_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypushuplaser2_2696_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2696_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswaterhit_672_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_672_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        tubebubble_2887_instances.clear_selection();
        for (ObjectIterator it(tubebubble_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(lockeddoorseal_2797_instances))->stop_animation();
        ((Active*)get_instance(lockeddoorback_2730_instances))->stop_animation();
        ((Active*)get_instance(lockeddoorfront_2796_instances))->stop_animation();
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorback_2729_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblepatch_823_instances))->stop_animation();
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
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
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(switchbuttonright_2839_instances))->stop_animation();
        ((Active*)get_instance(switchbuttonleft_2840_instances))->stop_animation();
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2018_47_end: ;
}
void Frames::event_func_11724()
{
    // event 2019_47
    bool or_result_2019_47 = false;
    bool or_temp_result_2019_47_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2019_47_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2019_47_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2019_47_0_end;
        or_result_2019_47 = true;
        or_temp_result_2019_47_0 = true;
    }
    or_event_2019_47_0_end: ;
    // event 2019_47
    bool or_temp_result_2019_47_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2019_47_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2019_47_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2019_47_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2019_47_1_end;
        or_result_2019_47 = true;
        or_temp_result_2019_47_1 = true;
        or_event_2019_47_1_end: ;
        if (!or_result_2019_47) goto or_final_or_event_2019_47_1_end;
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
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(lockeddoorterminal_2731_instances))->start_animation();
        enemypushup_2781_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2781_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemypushuplaser_2695_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2695_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemypushuplaser2_2696_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2696_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemypushuplaser3_2697_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2697_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyhomingbullet_2693_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswaterhit_672_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_672_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        tubebubble_2887_instances.clear_selection();
        for (ObjectIterator it(tubebubble_2887_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(lockeddoorseal_2797_instances))->start_animation();
        ((Active*)get_instance(lockeddoorback_2730_instances))->start_animation();
        ((Active*)get_instance(lockeddoorfront_2796_instances))->start_animation();
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        metaldoorback_2729_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblepatch_823_instances))->start_animation();
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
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
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(switchbuttonright_2839_instances))->start_animation();
        ((Active*)get_instance(switchbuttonleft_2840_instances))->start_animation();
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2019_47_1_end: ;
}
void Frames::handle_frame_48_events()
{
    test_collisions_47();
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
    event_func_11063();
    event_func_5506();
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
    event_func_11616();
    event_func_1686();
    event_func_1687();
    event_func_1688();
    event_func_1689();
    event_func_11617();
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
    event_func_11618();
    event_func_11619();
    event_func_11620();
    event_func_11621();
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
    event_func_11622();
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
    event_func_11623();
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
    event_func_11624();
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
    event_func_11625();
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
    event_func_11626();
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
    event_func_10979();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_11627();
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
    event_func_10981();
    event_func_1900();
    event_func_11628();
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
    event_func_11629();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_1952();
    event_func_11630();
    event_func_11631();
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
    event_func_11632();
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
    event_func_11633();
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
    event_func_11634();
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
    event_func_11635();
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
    event_func_11636();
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
    event_func_11637();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2102();
    event_func_2103();
    event_func_4778();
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
    event_func_4781();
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
    event_func_11638();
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
    event_func_11639();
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
    event_func_11640();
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
    event_func_4783();
    event_func_4784();
    event_func_3097();
    event_func_4785();
    event_func_4786();
    event_func_4787();
    event_func_4788();
    event_func_4789();
    event_func_4790();
    event_func_5172();
    event_func_11641();
    event_func_11642();
    event_func_5002();
    event_func_7350();
    event_func_11643();
    event_func_11644();
    event_func_11645();
    event_func_11646();
    event_func_11647();
    event_func_11648();
    event_func_11649();
    event_func_11650();
    event_func_11651();
    event_func_11652();
    event_func_3114();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_11653();
    event_func_11654();
    event_func_11219();
    event_func_11220();
    event_func_11221();
    event_func_11222();
    event_func_11223();
    event_func_11224();
    event_func_11225();
    event_func_11226();
    event_func_11227();
    event_func_11344();
    event_func_11345();
    event_func_11346();
    event_func_7813();
    event_func_7814();
    event_func_7815();
    event_func_7816();
    event_func_7817();
    event_func_7818();
    event_func_5039();
    event_func_5040();
    event_func_5041();
    event_func_11655();
    event_func_11656();
    event_func_11657();
    event_func_11658();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_10348();
    event_func_10349();
    event_func_10350();
    event_func_10351();
    event_func_10352();
    event_func_10353();
    event_func_10354();
    event_func_10355();
    event_func_10356();
    event_func_10357();
    event_func_10358();
    event_func_10359();
    event_func_10360();
    event_func_10361();
    event_func_10362();
    event_func_10363();
    event_func_10364();
    event_func_10365();
    event_func_10366();
    event_func_10367();
    event_func_10368();
    event_func_10369();
    event_func_10370();
    event_func_10371();
    event_func_10372();
    event_func_10373();
    event_func_10374();
    event_func_10375();
    event_func_10376();
    event_func_10377();
    event_func_10378();
    event_func_10379();
    event_func_10380();
    event_func_10381();
    event_func_10382();
    event_func_10383();
    event_func_10384();
    event_func_10385();
    event_func_10386();
    event_func_10387();
    event_func_10388();
    event_func_10389();
    event_func_10390();
    event_func_10391();
    event_func_10392();
    event_func_10393();
    event_func_10394();
    event_func_10395();
    event_func_10396();
    event_func_10397();
    event_func_10398();
    event_func_10399();
    event_func_10400();
    event_func_10401();
    event_func_10402();
    event_func_10403();
    event_func_10404();
    event_func_10405();
    event_func_10406();
    event_func_10407();
    event_func_10408();
    event_func_10409();
    event_func_10410();
    event_func_10411();
    event_func_10412();
    event_func_10413();
    event_func_10414();
    event_func_10415();
    event_func_10416();
    event_func_10417();
    event_func_10417();
    event_func_10417();
    event_func_10418();
    event_func_10418();
    event_func_10418();
    event_func_10418();
    event_func_10419();
    event_func_10420();
    event_func_10421();
    event_func_10422();
    event_func_10423();
    event_func_10424();
    event_func_10425();
    event_func_10426();
    event_func_10427();
    event_func_11659();
    event_func_10429();
    event_func_10430();
    event_func_10431();
    event_func_10432();
    event_func_10433();
    event_func_10434();
    event_func_10435();
    event_func_10436();
    event_func_10437();
    event_func_11034();
    event_func_11035();
    event_func_11036();
    event_func_11037();
    event_func_11038();
    event_func_11039();
    event_func_11040();
    event_func_11041();
    event_func_11042();
    event_func_11043();
    event_func_11044();
    event_func_11045();
    event_func_11046();
    event_func_11047();
    event_func_11048();
    event_func_11049();
    event_func_11050();
    event_func_11051();
    event_func_11052();
    event_func_11660();
    event_func_11661();
    event_func_11055();
    event_func_11056();
    event_func_11057();
    event_func_11058();
    event_func_11059();
    event_func_11060();
    event_func_11061();
    event_func_11062();
    event_func_11064();
    event_func_11065();
    event_func_11066();
    event_func_11067();
    event_func_11068();
    event_func_11069();
    event_func_11070();
    event_func_11071();
    event_func_11072();
    event_func_11073();
    event_func_11074();
    event_func_11075();
    event_func_11076();
    event_func_11662();
    event_func_11663();
    event_func_11664();
    event_func_11665();
    event_func_11666();
    event_func_11667();
    event_func_11668();
    event_func_11669();
    event_func_11670();
    event_func_11671();
    event_func_11672();
    event_func_11673();
    event_func_11674();
    event_func_11675();
    event_func_11676();
    event_func_11677();
    event_func_11678();
    event_func_11679();
    event_func_11680();
    event_func_11681();
    event_func_11682();
    event_func_11683();
    event_func_11684();
    event_func_11685();
    event_func_11686();
    event_func_11687();
    event_func_11688();
    event_func_5499();
    event_func_5500();
    event_func_11689();
    event_func_11690();
    event_func_11691();
    event_func_11692();
    event_func_11693();
    event_func_11694();
    event_func_11695();
    event_func_11696();
    event_func_11697();
    event_func_11698();
    event_func_11699();
    event_func_11700();
    event_func_11701();
    event_func_11702();
    event_func_11703();
    event_func_11704();
    event_func_11705();
    event_func_11706();
    event_func_11707();
    event_func_11708();
    event_func_11709();
    event_func_11363();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_2620();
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
    event_func_11077();
    event_func_11078();
    event_func_11079();
    event_func_11710();
    event_func_11711();
    event_func_11712();
    event_func_11713();
    event_func_11714();
    event_func_11715();
    event_func_11716();
    event_func_11717();
    event_func_11718();
    event_func_11719();
    event_func_11365();
    event_func_11102();
    event_func_11103();
    event_func_11104();
    event_func_11105();
    event_func_11106();
    event_func_11107();
    event_func_11108();
    event_func_11109();
    event_func_11110();
    event_func_11111();
    event_func_11112();
    event_func_11113();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4890();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_11720();
    event_func_11721();
    event_func_11722();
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
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_11155();
    event_func_4102();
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
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_11723();
    event_func_11724();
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
void Frames::handle_frame_48_pre_events()
{
    event_func_2781();
}
void Frames::event_func_11725()
{
    // event 2_47
    {
        if (!(group_main_engine_1)) goto event_2_47_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 3400);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 65);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 29);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2_47_end: ;
}
void Frames::event_func_11726()
{
    // event 19_47
    {
        if (!(group_main_engine_1)) goto event_19_47_end;
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(6, -4);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(4, 0.5);
    }
    event_19_47_end: ;
}
void Frames::event_func_11727()
{
    // event 1652_47
    {
        if (!(group_main_engine_1)) goto event_1652_47_end;
        enemysaucer_2937_instances.clear_selection();
        for (ObjectIterator it(enemysaucer_2937_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
        enemysaucerlimiter_2940_instances.clear_selection();
        for (ObjectIterator it(enemysaucerlimiter_2940_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_y());
        }
    }
    event_1652_47_end: ;
}
void Frames::event_func_11728()
{
    // event 1690_47
    {
        if (!(group_main_engine_1)) goto event_1690_47_end;
        enemytankbot_2946_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2946_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1690_47_end: ;
}
void Frames::event_func_11729()
{
    // event 1723_47
    {
        if (!(group_main_engine_1)) goto event_1723_47_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1723_47_end: ;
}
void Frames::on_frame_48_start_events()
{
    event_func_4271();
    event_func_11725();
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
    event_func_11726();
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
    event_func_3407();
    event_func_4123();
    event_func_4124();
    event_func_10933();
    event_func_11165();
    event_func_11166();
    event_func_11727();
    event_func_11728();
    event_func_2817();
    event_func_11729();
    event_func_11167();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_11299();
    event_func_11171();
    event_func_11300();
    event_func_4284();
    event_func_4281();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_48_init()
{
    index = 47;
    width = 8000;
    height = 4480;
    virtual_width = 8000;
    virtual_height = 4480;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_48_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &airventplatform_2793_instances, &gimmickcrankplatformtop1_2926_instances, &gimmickcrankplatformtop2_2927_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &airventplatform_2793_instances, &hazardspikesup_575_instances, &gimmickcrankplatformtop1_2926_instances, &gimmickcrankplatformtop2_2927_instances, NULL};
    qualifier_9.set(35, &qualifier_9_instances[0]);
    static ObjectList* qualifier_31_instances[] = {&gimmickconveyorbeltright_2943_instances, &gimmickconveyorbeltright2_2944_instances, &gimmickconveyorbeltright3_2945_instances, &gimmickconveyorbeltleft_2949_instances, &gimmickconveyorbeltleft2_2950_instances, &gimmickconveyorbeltleft3_2951_instances, NULL};
    qualifier_31.set(6, &qualifier_31_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyelitemask_2636_instances, &enemyseeker_2773_instances, &enemypushuphitbox_2778_instances, &enemylavasquiddebris_2802_instances, &enemysaucerdebris_2886_instances, &enemysaucer_2937_instances, &enemytankbot_2946_instances, NULL};
    qualifier_20.set(7, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece3_485_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &lockeddoorbarrier_2792_instances, &hazardspikesup_575_instances, &objectexplosiveblock_2833_instances, &hazardfloortrap_2873_instances, &tbpipeloop1_2928_instances, &tbpipeloop2_2929_instances, &tbpipeloop5_2930_instances, &tbpipeloop7_2931_instances, &tbpipeloop3_2932_instances, &tbpipeloop4_2933_instances, &tbpipeloop6_2934_instances, &gimmickconveyorbeltright_2943_instances, &gimmickconveyorbeltright2_2944_instances, &gimmickconveyorbeltright3_2945_instances, &tbpipeloop8_2947_instances, &tbpipeloop9_2948_instances, &gimmickconveyorbeltleft_2949_instances, &gimmickconveyorbeltleft2_2950_instances, &gimmickconveyorbeltleft3_2951_instances, NULL};
    qualifier_7.set(44, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &tbpipeloop2_2929_instances, &tbpipeloop5_2930_instances, &tbpipeloop7_2931_instances, &tbpipeloop3_2932_instances, &tbpipeloop6_2934_instances, &tbpipeloop9_2948_instances, NULL};
    qualifier_10.set(9, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &tbpipeloop1_2928_instances, &tbpipeloop4_2933_instances, &tbpipeloop8_2947_instances, NULL};
    qualifier_11.set(6, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece1_2883(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2884(0, 0), 0);
    add_background_object(create_levelparallaxpiece3_2885(0, 0), 0);
    add_background_object(create_tbhugetube2_2889(760, 2536), 1);
    add_background_object(create_tbhugetube2_2889(760, 2344), 1);
    add_background_object(create_tbhugetube2_2889(760, 2152), 1);
    add_background_object(create_tbhugetube2_2889(760, 1960), 1);
    add_background_object(create_tbhugetube2_2889(2136, 2088), 1);
    add_background_object(create_tbhugetube2_2889(2136, 1896), 1);
    add_background_object(create_tbhugetube2_2889(2136, 1192), 1);
    add_background_object(create_tbhugetube2_2889(6264, 2920), 1);
    add_background_object(create_tbhugetube2_2889(6264, 2728), 1);
    add_background_object(create_tbhugetube2_2889(6520, 2920), 1);
    add_background_object(create_tbhugetube2_2889(6520, 2728), 1);
    add_background_object(create_tbhugetube2_2889(5528, 3048), 1);
    add_background_object(create_tbhugetube2_2889(5024, 3048), 1);
    add_background_object(create_tbhugetube2_2889(2936, 2152), 1);
    add_background_object(create_tbhugetube2_2889(2936, 1960), 1);
    add_object(create_bubblepatch_823(-544, 319), 1);
    add_object(create_tubebubblespawner_2890(800, 2719), 1);
    add_object(create_tubebubblespawner_2890(800, 2527), 1);
    add_object(create_tubebubblespawner_2890(800, 2335), 1);
    add_object(create_tubebubblespawner_2890(800, 2143), 1);
    add_object(create_tubebubblespawner_2890(2176, 2271), 1);
    add_object(create_tubebubblespawner_2890(2176, 2079), 1);
    add_object(create_tubebubblespawner_2890(2176, 1375), 1);
    add_object(create_tubebubblespawner_2890(6560, 3103), 1);
    add_object(create_tubebubblespawner_2890(6304, 3103), 1);
    add_object(create_tubebubblespawner_2890(6304, 2911), 1);
    add_object(create_tubebubblespawner_2890(6560, 2911), 1);
    add_object(create_tubebubblespawner_2890(5568, 3231), 1);
    add_object(create_tubebubblespawner_2890(5064, 3231), 1);
    add_background_object(create_tbbluewall1_2891(7616, 2984), 2);
    add_background_object(create_tbbluewall1_2891(7744, 3000), 2);
    add_background_object(create_tbbluewall1_2891(7360, 2872), 2);
    add_background_object(create_tbbluewall1_2891(7488, 2936), 2);
    add_background_object(create_tbbluewall1_2891(6976, 2888), 2);
    add_background_object(create_tbbluewall1_2891(128, 2440), 2);
    add_background_object(create_tbbluewall1_2891(0, 2440), 2);
    add_background_object(create_tbladder_2761(-320, 1584), 2);
    add_background_object(create_tbtunnelbottom1_2701(-368, 1656), 2);
    add_background_object(create_tbtunneltop1_2702(-360, 1664), 2);
    add_background_object(create_tbtunnelwall_2703(-336, 1664), 2);
    add_background_object(create_tbwall24_2862(-360, 1768), 2);
    add_background_object(create_tbbluepiping1_2892(-480, 1672), 2);
    add_background_object(create_tbbluepiping2_2893(-224, 1672), 2);
    add_background_object(create_tbhugetube1_2894(704, 2536), 2);
    add_background_object(create_tbhugetube1_2894(704, 2344), 2);
    add_background_object(create_tbhugetube1_2894(704, 2152), 2);
    add_background_object(create_tbhugetube1_2894(704, 1960), 2);
    add_background_object(create_tbhugetube1_2894(2880, 2152), 2);
    add_background_object(create_tbhugetube1_2894(2880, 1960), 2);
    add_background_object(create_tbbluewall1_2891(192, 2120), 2);
    add_background_object(create_tbbluewall1_2891(192, 1960), 2);
    add_background_object(create_tbbluewall1_2891(2880, 2504), 2);
    add_background_object(create_tbbluewall1_2891(2752, 2504), 2);
    add_background_object(create_tbhugetube1_2894(2080, 2088), 2);
    add_background_object(create_tbhugetube1_2894(2080, 1896), 2);
    add_background_object(create_tbtunnelbottom1_2701(3072, 2216), 2);
    add_background_object(create_tbtunnelbottom1_2701(3200, 2216), 2);
    add_background_object(create_tbtunnelwall_2703(3120, 2152), 2);
    add_background_object(create_tbtunnelwall_2703(3248, 2152), 2);
    add_background_object(create_tbtunnelwall_2703(3120, 2088), 2);
    add_background_object(create_tbtunnelwall_2703(3248, 2088), 2);
    add_background_object(create_tbtunneltop1_2702(3072, 1992), 2);
    add_background_object(create_tbtunneltop1_2702(3200, 1992), 2);
    add_background_object(create_tbtunnelwall_2703(3120, 2056), 2);
    add_background_object(create_tbtunnelwall_2703(3248, 2056), 2);
    add_background_object(create_tbtunneltop1_2702(3328, 1992), 2);
    add_background_object(create_tbtunnelbottom1_2701(3072, 1928), 2);
    add_background_object(create_tbtunnelbottom1_2701(3200, 1928), 2);
    add_background_object(create_tbtunnelbottom1_2701(3328, 1928), 2);
    add_background_object(create_tbtunnelwall_2703(3120, 1864), 2);
    add_background_object(create_tbtunnelwall_2703(3248, 1864), 2);
    add_background_object(create_tbtunnelwall_2703(3120, 1800), 2);
    add_background_object(create_tbtunnelwall_2703(3248, 1800), 2);
    add_background_object(create_tbtunnelwall_2703(3120, 1736), 2);
    add_background_object(create_tbtunnelwall_2703(3248, 1736), 2);
    add_background_object(create_tbtunneltop1_2702(3072, 1640), 2);
    add_background_object(create_tbtunneltop1_2702(3200, 1640), 2);
    add_background_object(create_tbtunnelwall_2703(3120, 1704), 2);
    add_background_object(create_tbtunnelwall_2703(3248, 1704), 2);
    add_background_object(create_tbtunneltop1_2702(3328, 1640), 2);
    add_background_object(create_tbtunnelbottom1_2701(3072, 1576), 2);
    add_background_object(create_tbtunnelwall_2703(3120, 1512), 2);
    add_background_object(create_tbtunnelwall_2703(3120, 1448), 2);
    add_background_object(create_tbtunnelwall_2703(3120, 1384), 2);
    add_background_object(create_tbtunnelwall_2703(3120, 1320), 2);
    add_background_object(create_tbtunnelwall_2703(3120, 1256), 2);
    add_background_object(create_tbtunneltop1_2702(3072, 1192), 2);
    add_background_object(create_tbtunnelbottom1_2701(1984, 2792), 2);
    add_background_object(create_tbtunnelbottom1_2701(2112, 2792), 2);
    add_background_object(create_tbtunnelbottom1_2701(2240, 2792), 2);
    add_background_object(create_tbtunnelbottom1_2701(2368, 2792), 2);
    add_background_object(create_tbtunnelbottom1_2701(2496, 2792), 2);
    add_background_object(create_tbtunneltop1_2702(2112, 2856), 2);
    add_background_object(create_tbtunneltop1_2702(1984, 2856), 2);
    add_background_object(create_tbtunnelwall_2703(2032, 2920), 2);
    add_background_object(create_tbtunnelwall_2703(2160, 2920), 2);
    add_background_object(create_tbtunnelwall_2703(2032, 2984), 2);
    add_background_object(create_tbtunnelwall_2703(2160, 2984), 2);
    add_background_object(create_tbtunnelwall_2703(2032, 3048), 2);
    add_background_object(create_tbtunnelwall_2703(2160, 3048), 2);
    add_background_object(create_tbtunnelwall_2703(2032, 3112), 2);
    add_background_object(create_tbtunnelwall_2703(2160, 3112), 2);
    add_background_object(create_tbtunnelwall_2703(2032, 2664), 2);
    add_background_object(create_tbtunnelwall_2703(2160, 2664), 2);
    add_background_object(create_tbtunnelwall_2703(2032, 2728), 2);
    add_background_object(create_tbtunnelwall_2703(2160, 2728), 2);
    add_background_object(create_tbtunnelwall_2703(2288, 2664), 2);
    add_background_object(create_tbtunnelwall_2703(2416, 2664), 2);
    add_background_object(create_tbtunnelwall_2703(2288, 2728), 2);
    add_background_object(create_tbtunnelwall_2703(2416, 2728), 2);
    add_background_object(create_tbtunnelwall_2703(2544, 2664), 2);
    add_background_object(create_tbtunnelwall_2703(2544, 2728), 2);
    add_background_object(create_tbtunnelwall_2703(2032, 2536), 2);
    add_background_object(create_tbtunnelwall_2703(2032, 2600), 2);
    add_background_object(create_tbtunnelwall_2703(2416, 2536), 2);
    add_background_object(create_tbtunnelwall_2703(2416, 2600), 2);
    add_background_object(create_tbtunnelwall_2703(2544, 2536), 2);
    add_background_object(create_tbtunnelwall_2703(2544, 2600), 2);
    add_background_object(create_tbtunnelwall_2703(2032, 2408), 2);
    add_background_object(create_tbtunnelwall_2703(2032, 2472), 2);
    add_background_object(create_tbtunnelwall_2703(2416, 2408), 2);
    add_background_object(create_tbtunnelwall_2703(2416, 2472), 2);
    add_background_object(create_tbtunnelwall_2703(2544, 2408), 2);
    add_background_object(create_tbtunnelwall_2703(2544, 2472), 2);
    add_background_object(create_tbtunnelwall_2703(2160, 2408), 2);
    add_background_object(create_tbtunnelwall_2703(2288, 2408), 2);
    add_background_object(create_tbtunneltop1_2702(2112, 2344), 2);
    add_background_object(create_tbtunneltop1_2702(1984, 2344), 2);
    add_background_object(create_tbtunneltop1_2702(2368, 2344), 2);
    add_background_object(create_tbtunneltop1_2702(2240, 2344), 2);
    add_background_object(create_tbtunneltop1_2702(2496, 2344), 2);
    add_background_object(create_tbtunneltop1_2702(2624, 2344), 2);
    add_background_object(create_tbtunnelwall_2703(2672, 2536), 2);
    add_background_object(create_tbtunnelwall_2703(2672, 2600), 2);
    add_background_object(create_tbtunneltop1_2702(2752, 2344), 2);
    add_background_object(create_tbtunnelbottom1_2701(2496, 2280), 2);
    add_background_object(create_tbtunnelbottom1_2701(2624, 2280), 2);
    add_background_object(create_tbtunnelbottom1_2701(2752, 2280), 2);
    add_background_object(create_tbtunnelwall_2703(2800, 2216), 2);
    add_background_object(create_tbtunnelwall_2703(2672, 2216), 2);
    add_background_object(create_tbtunnelwall_2703(2544, 2216), 2);
    add_background_object(create_tbtunneltop1_2702(2496, 2152), 2);
    add_background_object(create_tbtunneltop1_2702(2624, 2152), 2);
    add_background_object(create_tbtunneltop1_2702(2752, 2152), 2);
    add_background_object(create_tbtunneltop1_2702(2944, 1640), 2);
    add_background_object(create_tbtunnelbottom1_2701(2944, 1576), 2);
    add_background_object(create_tbtunneltop1_2702(2816, 1640), 2);
    add_background_object(create_tbtunnelbottom1_2701(2816, 1576), 2);
    add_background_object(create_tbtunneltop1_2702(2688, 1640), 2);
    add_background_object(create_tbtunnelbottom1_2701(2688, 1576), 2);
    add_background_object(create_tbtunneltop1_2702(2560, 1640), 2);
    add_background_object(create_tbtunnelbottom1_2701(2560, 1576), 2);
    add_background_object(create_tbtunneltop1_2702(2432, 1640), 2);
    add_background_object(create_tbtunnelbottom1_2701(2432, 1576), 2);
    add_background_object(create_tbtunnelwall_2703(2992, 1704), 2);
    add_background_object(create_tbtunnelwall_2703(2992, 1768), 2);
    add_background_object(create_tbtunnelwall_2703(2992, 1832), 2);
    add_background_object(create_tbtunnelwall_2703(2992, 1896), 2);
    add_background_object(create_tbtunnelwall_2703(2864, 1704), 2);
    add_background_object(create_tbtunnelwall_2703(2864, 1768), 2);
    add_background_object(create_tbtunnelwall_2703(2864, 1832), 2);
    add_background_object(create_tbtunnelwall_2703(2864, 1896), 2);
    add_background_object(create_tbtunnelwall_2703(2736, 1704), 2);
    add_background_object(create_tbtunnelwall_2703(2736, 1768), 2);
    add_background_object(create_tbtunnelwall_2703(2736, 1832), 2);
    add_background_object(create_tbtunnelwall_2703(2736, 1896), 2);
    add_background_object(create_tbtunnelwall_2703(2608, 1704), 2);
    add_background_object(create_tbtunnelwall_2703(2608, 1768), 2);
    add_background_object(create_tbtunnelwall_2703(2608, 1832), 2);
    add_background_object(create_tbtunnelwall_2703(2608, 1896), 2);
    add_background_object(create_tbtunnelwall_2703(2480, 1704), 2);
    add_background_object(create_tbtunnelwall_2703(2480, 1768), 2);
    add_background_object(create_tbtunnelwall_2703(2480, 1832), 2);
    add_background_object(create_tbtunnelwall_2703(2480, 1896), 2);
    add_background_object(create_tbtunnelwall_2703(2608, 1960), 2);
    add_background_object(create_tbtunnelwall_2703(2480, 1960), 2);
    add_background_object(create_tbtunnelwall_2703(2608, 2024), 2);
    add_background_object(create_tbtunnelwall_2703(2480, 2024), 2);
    add_background_object(create_tbtunnelbottom1_2701(2432, 2088), 2);
    add_background_object(create_tbtunnelbottom1_2701(2560, 2088), 2);
    add_background_object(create_tbtunnelwall_2703(2992, 1448), 2);
    add_background_object(create_tbtunnelwall_2703(2992, 1512), 2);
    add_background_object(create_tbtunnelwall_2703(2864, 1448), 2);
    add_background_object(create_tbtunnelwall_2703(2864, 1512), 2);
    add_background_object(create_tbtunnelwall_2703(2736, 1448), 2);
    add_background_object(create_tbtunnelwall_2703(2736, 1512), 2);
    add_background_object(create_tbtunnelwall_2703(2608, 1448), 2);
    add_background_object(create_tbtunnelwall_2703(2608, 1512), 2);
    add_background_object(create_tbtunnelwall_2703(2992, 1320), 2);
    add_background_object(create_tbtunnelwall_2703(2992, 1384), 2);
    add_background_object(create_tbtunnelwall_2703(2864, 1320), 2);
    add_background_object(create_tbtunnelwall_2703(2864, 1384), 2);
    add_background_object(create_tbtunnelwall_2703(2736, 1320), 2);
    add_background_object(create_tbtunnelwall_2703(2736, 1384), 2);
    add_background_object(create_tbtunnelwall_2703(2608, 1320), 2);
    add_background_object(create_tbtunnelwall_2703(2608, 1384), 2);
    add_background_object(create_tbtunnelwall_2703(2992, 1256), 2);
    add_background_object(create_tbtunnelwall_2703(2864, 1256), 2);
    add_background_object(create_tbtunnelwall_2703(2736, 1256), 2);
    add_background_object(create_tbtunnelwall_2703(2608, 1256), 2);
    add_background_object(create_tbtunneltop1_2702(2944, 1192), 2);
    add_background_object(create_tbtunneltop1_2702(2816, 1192), 2);
    add_background_object(create_tbtunneltop1_2702(2688, 1192), 2);
    add_background_object(create_tbtunneltop1_2702(2560, 1192), 2);
    add_background_object(create_tbhugetube1_2894(2080, 1192), 2);
    add_background_object(create_tbbluewall1_2891(3136, 3048), 2);
    add_background_object(create_tbbluewall1_2891(3264, 3048), 2);
    add_background_object(create_tbbluewall1_2891(4032, 3208), 2);
    add_background_object(create_tbbluewall1_2891(4160, 3208), 2);
    add_background_object(create_tbtunnelbottom1_2701(3904, 3688), 2);
    add_background_object(create_tbtunnelbottom1_2701(4032, 3688), 2);
    add_background_object(create_tbtunnelbottom1_2701(4160, 3688), 2);
    add_background_object(create_tbtunnelbottom1_2701(4288, 3688), 2);
    add_background_object(create_tbtunneltop1_2702(3904, 3624), 2);
    add_background_object(create_tbtunneltop1_2702(4032, 3624), 2);
    add_background_object(create_tbtunneltop1_2702(4160, 3624), 2);
    add_background_object(create_tbtunneltop1_2702(4288, 3624), 2);
    add_background_object(create_tbtunneltop2_2895(4288, 3560), 2);
    add_background_object(create_tbtunneltop1_2702(3904, 3048), 2);
    add_background_object(create_tbtunnelbottom1_2701(3904, 3368), 2);
    add_background_object(create_tbtunnelbottom1_2701(3776, 3368), 2);
    add_background_object(create_tbtunnelwall_2703(3952, 3304), 2);
    add_background_object(create_tbtunnelwall_2703(3952, 3240), 2);
    add_background_object(create_tbtunnelwall_2703(3952, 3176), 2);
    add_background_object(create_tbtunnelwall_2703(3952, 3112), 2);
    add_background_object(create_tbtunnelwall_2703(3824, 3304), 2);
    add_background_object(create_tbtunnelwall_2703(3824, 3240), 2);
    add_background_object(create_tbtunnelwall_2703(3824, 3176), 2);
    add_background_object(create_tbtunneltop2_2895(4352, 3560), 2);
    add_background_object(create_tbtunneltop2_2895(2368, 2088), 2);
    add_background_object(create_tbtunneltop2_2895(2368, 2024), 2);
    add_background_object(create_tbtunneltop2_2895(2368, 1960), 2);
    add_background_object(create_tbtunneltop2_2895(2368, 1896), 2);
    add_background_object(create_tbtunneltop2_2895(2432, 2088), 2);
    add_background_object(create_tbtunneltop2_2895(2432, 2024), 2);
    add_background_object(create_tbtunneltop2_2895(2432, 1960), 2);
    add_background_object(create_tbtunneltop2_2895(2432, 1896), 2);
    add_background_object(create_tbtunneltop2_2895(2432, 1320), 2);
    add_background_object(create_tbtunneltop2_2895(2432, 1256), 2);
    add_background_object(create_tbtunneltop2_2895(2368, 1320), 2);
    add_background_object(create_tbtunneltop2_2895(2368, 1256), 2);
    add_background_object(create_tbtunneltop2_2895(2304, 1320), 2);
    add_background_object(create_tbtunneltop2_2895(2304, 1256), 2);
    add_background_object(create_tbbluewall1_2891(7104, 2888), 2);
    add_background_object(create_tbbluewall1_2891(7232, 2888), 2);
    add_background_object(create_tbbluewall1_2891(7360, 2952), 2);
    add_background_object(create_tbbluewall1_2891(7488, 3016), 2);
    add_background_object(create_tbbluewall1_2891(7616, 3080), 2);
    add_background_object(create_tbbluewall1_2891(7744, 3080), 2);
    add_background_object(create_tbbluewall1_2891(7872, 3080), 2);
    add_background_object(create_tbhugetube1_2894(6208, 2920), 2);
    add_background_object(create_tbhugetube1_2894(6208, 2728), 2);
    add_background_object(create_tbhugetube1_2894(6464, 2920), 2);
    add_background_object(create_tbhugetube1_2894(6464, 2728), 2);
    add_background_object(create_tbhugetube1_2894(5472, 3048), 2);
    add_background_object(create_tbhugetube1_2894(4968, 3048), 2);
    add_background_object(create_tbtunneltop2_2895(1984, 1832), 2);
    add_background_object(create_tbtunneltop2_2895(1984, 1768), 2);
    add_background_object(create_tbtunneltop2_2895(1984, 1704), 2);
    add_background_object(create_tbtunneltop2_2895(1984, 1640), 2);
    add_background_object(create_tbtunneltop2_2895(1984, 1576), 2);
    add_background_object(create_tbtunneltop2_2895(1984, 1512), 2);
    add_background_object(create_tbtunneltop2_2895(1984, 1448), 2);
    add_background_object(create_tbtunneltop2_2895(1984, 1320), 2);
    add_background_object(create_tbtunneltop2_2895(1984, 1256), 2);
    add_background_object(create_tbtunneltop2_2895(1920, 1320), 2);
    add_background_object(create_tbtunneltop2_2895(1920, 1256), 2);
    add_background_object(create_tbtunneltop2_2895(1856, 1320), 2);
    add_background_object(create_tbtunneltop2_2895(1856, 1256), 2);
    add_background_object(create_tbtunneltop2_2895(2048, 1192), 2);
    add_background_object(create_tbtunneltop2_2895(2048, 1256), 2);
    add_background_object(create_tbtunneltop2_2895(2048, 1320), 2);
    add_background_object(create_tbtunneltop2_2895(2240, 1192), 2);
    add_background_object(create_tbtunneltop2_2895(2240, 1256), 2);
    add_background_object(create_tbtunneltop2_2895(2240, 1320), 2);
    add_background_object(create_tbtunneltop2_2895(1856, 2216), 2);
    add_background_object(create_tbtunneltop2_2895(1920, 2216), 2);
    add_background_object(create_tbtunneltop2_2895(5696, 2912), 2);
    add_background_object(create_tbtunneltop2_2895(5696, 2976), 2);
    add_background_object(create_tbtunneltop2_2895(5760, 2912), 2);
    add_background_object(create_tbtunneltop2_2895(5760, 2976), 2);
    add_background_object(create_tbtunneltop2_2895(5824, 2912), 2);
    add_background_object(create_tbtunneltop2_2895(5824, 2976), 2);
    add_background_object(create_tbtunneltop2_2895(5760, 3240), 2);
    add_background_object(create_tbtunneltop2_2895(3904, 3560), 2);
    add_background_object(create_tbtunneltop2_2895(3968, 3560), 2);
    add_background_object(create_tbtunneltop2_2895(3904, 3496), 2);
    add_background_object(create_tbtunneltop2_2895(3968, 3496), 2);
    add_background_object(create_tbtunneltop2_2895(3904, 3432), 2);
    add_background_object(create_tbtunneltop2_2895(3968, 3432), 2);
    add_background_object(create_tbtunneltop2_2895(3776, 3432), 2);
    add_background_object(create_tbtunneltop2_2895(3840, 3432), 2);
    add_background_object(create_tbtunneltop2_2895(4416, 3560), 2);
    add_background_object(create_tbtunneltop2_2895(4544, 3560), 2);
    add_background_object(create_tbtunneltop2_2895(4288, 3496), 2);
    add_background_object(create_tbtunneltop2_2895(4352, 3496), 2);
    add_background_object(create_tbtunneltop2_2895(4416, 3496), 2);
    add_background_object(create_tbtunneltop2_2895(4480, 3496), 2);
    add_background_object(create_tbtunneltop2_2895(4544, 3496), 2);
    add_background_object(create_tbtunneltop2_2895(4608, 3496), 2);
    add_background_object(create_tbtunneltop2_2895(4288, 3432), 2);
    add_background_object(create_tbtunneltop2_2895(4352, 3432), 2);
    add_background_object(create_tbtunneltop2_2895(4416, 3432), 2);
    add_background_object(create_tbtunneltop2_2895(4480, 3432), 2);
    add_background_object(create_tbtunneltop2_2895(4544, 3432), 2);
    add_background_object(create_tbtunneltop2_2895(4608, 3432), 2);
    add_background_object(create_tbtunnelbottom2_2896(4288, 3400), 2);
    add_background_object(create_tbtunnelbottom2_2896(4416, 3400), 2);
    add_background_object(create_tbtunnelbottom2_2896(4544, 3400), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(8000, -43), 2);
    add_object(create_link_369(88, -96), 2);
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
    add_object(create_objectfuel_545(-148, 524), 2);
    add_object(create_metaldoorback_2729(24, 2552), 2);
    add_object(create_lockeddoorback_2730(2776, 2616), 2);
    add_object(create_lockeddoorterminal_2731(2720, 2664), 2);
    add_object(create_tbwalllightanim_2728(-384, 1864), 2);
    add_object(create_gimmickcrankplatformmid2_2897(584, 2568), 2);
    add_object(create_gimmickcrankplatformbase2_2898(432, 2600), 2);
    add_object(create_gimmickcrankplatformarm2_2899(432, 2568), 2);
    add_object(create_gimmickcrankplatformmid1_2900(904, 2504), 2);
    add_object(create_gimmickcrankplatformbase1_2901(936, 2536), 2);
    add_object(create_gimmickcrankplatformarm1_2902(936, 2504), 2);
    add_object(create_gimmickcrankplatformmid2_2897(1416, 2312), 2);
    add_object(create_gimmickcrankplatformbase2_2898(1264, 2344), 2);
    add_object(create_gimmickcrankplatformarm2_2899(1264, 2312), 2);
    add_object(create_gimmickcrankplatformmid2_2897(2728, 1848), 2);
    add_object(create_gimmickcrankplatformbase2_2898(2576, 1880), 2);
    add_object(create_gimmickcrankplatformarm2_2899(2576, 1848), 2);
    add_object(create_objectcrystal_296(2813, 1386), 2);
    add_object(create_objectcrystal_296(2845, 1386), 2);
    add_object(create_objectcrystal_296(2877, 1386), 2);
    add_object(create_objectcrystal_296(2909, 1386), 2);
    add_object(create_objectcrystal_296(2941, 1386), 2);
    add_object(create_metaldoorback_2729(3032, 2616), 2);
    add_object(create_metaldoorback_2729(280, 2552), 2);
    add_object(create_metaldoorback_2729(6936, 3000), 2);
    add_object(create_metaldoorback_2729(7960, 3192), 2);
    add_object(create_waterfallback_2903(4416, 2720), 2);
    add_object(create_waterfallback_2903(4416, 2816), 2);
    add_object(create_waterfallback_2903(4416, 2912), 2);
    add_object(create_waterfallback_2903(4416, 3008), 2);
    add_object(create_waterfallback_2903(4416, 3104), 2);
    add_object(create_waterfallback_2903(4416, 3200), 2);
    add_object(create_waterfallback_2903(4416, 3296), 2);
    add_object(create_waterfallback_2903(4560, 2720), 2);
    add_object(create_waterfallback_2903(4560, 2816), 2);
    add_object(create_waterfallback_2903(4560, 2912), 2);
    add_object(create_waterfallback_2903(4560, 3008), 2);
    add_object(create_waterfallback_2903(4560, 3104), 2);
    add_object(create_waterfallback_2903(4560, 3200), 2);
    add_object(create_waterfallback_2903(4560, 3296), 2);
    add_object(create_waterfallback_2903(4768, 2720), 2);
    add_object(create_waterfallback_2903(4768, 2816), 2);
    add_object(create_waterfallback_2903(4768, 2912), 2);
    add_object(create_waterfallback_2903(4768, 3008), 2);
    add_object(create_waterfallback_2903(4768, 3104), 2);
    add_object(create_waterfallback_2903(4768, 3200), 2);
    add_object(create_waterfallback_2903(4768, 3296), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_tbwall8_2735(2024, 1384), 3);
    add_background_object(create_tbwallshadow_2723(6976, 2856), 3);
    add_background_object(create_tbwall8_2735(6912, 2888), 3);
    add_background_object(create_tbsolidblack_2813(5760, 3304), 3);
    add_background_object(create_tbsolidblack_2813(5632, 3304), 3);
    add_background_object(create_tbsolidblack_2813(5632, 3432), 3);
    add_background_object(create_tbsolidblack_2813(4864, 3304), 3);
    add_background_object(create_tbsolidblack_2813(4864, 3432), 3);
    add_background_object(create_tbinvertedloop3_2904(4352, 3688), 3);
    add_background_object(create_tbinvertedloop4_2905(3840, 3688), 3);
    add_background_object(create_tbinvertedloop1_2906(3840, 2984), 3);
    add_background_object(create_tbinvertedloop4_2905(3264, 2920), 3);
    add_background_object(create_tbwall8_2735(256, 2440), 3);
    add_background_object(create_tbwall8_2735(3008, 2504), 3);
    add_background_object(create_tbwallshadow_2723(2816, 2472), 3);
    add_background_object(create_tbbluepiping2_2893(3360, 2056), 3);
    add_background_object(create_tbsolidblack_2813(3456, 2216), 3);
    add_background_object(create_tbsolidblack_2813(3328, 2216), 3);
    add_background_object(create_tbsolidblack_2813(4984, 2160), 3);
    add_background_object(create_tbsolidblack_2813(2192, 2504), 3);
    add_background_object(create_tbsolidblack_2813(512, 2664), 3);
    add_background_object(create_tbinvertedloop3_2904(2304, 2216), 3);
    add_background_object(create_tbsolidblack_2813(1152, 3176), 3);
    add_background_object(create_tbsolidblack_2813(1024, 3176), 3);
    add_background_object(create_tbsolidblack_2813(1280, 3176), 3);
    add_background_object(create_tbinvertedloop3_2904(1408, 3048), 3);
    add_background_object(create_tbsolidblack_2813(1024, 2792), 3);
    add_background_object(create_tbinvertedloop1_2906(1920, 2280), 3);
    add_background_object(create_tbwall8_2735(0, 2440), 3);
    add_background_object(create_tbwall8_2735(2752, 2504), 3);
    add_background_object(create_tblongrailing2_2814(2776, 1488), 3);
    add_background_object(create_tblongrailing3_2815(2976, 1488), 3);
    add_background_object(create_tblongrailing_2832(2784, 1536), 3);
    add_background_object(create_tblongrailing_2832(2848, 1536), 3);
    add_background_object(create_tblongrailing_2832(2912, 1536), 3);
    add_background_object(create_tbswitchpadright_2816(7096, 544), 3);
    add_background_object(create_tbswitchpadfloor_2817(7112, 544), 3);
    add_background_object(create_tbswitchpadfloor_2817(2496, 1416), 3);
    add_background_object(create_tbswitchpadleft_2818(2528, 1416), 3);
    add_background_object(create_tbwallshadow_2723(64, 2408), 3);
    add_background_object(create_tbwallshadow_2723(64, 2504), 3);
    add_background_object(create_tbbluewall2_2907(0, 2600), 3);
    add_background_object(create_tbbluewall4_2908(-192, 2792), 3);
    add_background_object(create_tbbluewall6_2909(-192, 2856), 3);
    add_background_object(create_tbbluewall8_2910(-256, 2856), 3);
    add_background_object(create_tbbluewall3_2911(-192, 2920), 3);
    add_background_object(create_tbbluewall5_2912(-192, 2984), 3);
    add_background_object(create_tbbluewall7_2913(-256, 2984), 3);
    add_background_object(create_tbbluewall9_2914(-256, 2920), 3);
    add_background_object(create_tbbluewall10_2915(-256, 3112), 3);
    add_background_object(create_tbbluewall11_2916(-256, 3048), 3);
    add_background_object(create_tbbluewall12_2917(-192, 3048), 3);
    add_background_object(create_tbbluewall13_2918(-192, 3112), 3);
    add_background_object(create_tbbluewall14_2919(-128, 2792), 3);
    add_background_object(create_tbbluewall2_2907(64, 2600), 3);
    add_background_object(create_tbbluewall2_2907(128, 2600), 3);
    add_background_object(create_tbbluewall2_2907(192, 2600), 3);
    add_background_object(create_tbbluewall2_2907(256, 2600), 3);
    add_background_object(create_tbbluewall2_2907(320, 2600), 3);
    add_background_object(create_tbbluewall2_2907(384, 2600), 3);
    add_background_object(create_tbbluewall2_2907(448, 2600), 3);
    add_background_object(create_tbbluewall6_2909(0, 2408), 3);
    add_background_object(create_tbbluewall6_2909(64, 2408), 3);
    add_background_object(create_tbbluewall6_2909(128, 2408), 3);
    add_background_object(create_tbbluewall6_2909(192, 2408), 3);
    add_background_object(create_tbbluewall2_2907(-256, 2792), 3);
    add_background_object(create_tbbluewall10_2915(576, 2728), 3);
    add_background_object(create_tbbluewall3_2911(512, 2600), 3);
    add_background_object(create_tbbluewall2_2907(704, 2728), 3);
    add_background_object(create_tbbluewall2_2907(768, 2728), 3);
    add_background_object(create_tbbluewall2_2907(832, 2728), 3);
    add_background_object(create_tbbluewall2_2907(896, 2728), 3);
    add_background_object(create_tbbluewall2_2907(640, 2728), 3);
    add_background_object(create_tbbluewall2_2907(960, 2728), 3);
    add_background_object(create_tbbluewall2_2907(1024, 2728), 3);
    add_background_object(create_tbbluewall2_2907(1088, 2728), 3);
    add_background_object(create_tbsolidblack_2813(0, 2664), 3);
    add_background_object(create_tbsolidblack_2813(128, 2664), 3);
    add_background_object(create_tbsolidblack_2813(256, 2664), 3);
    add_background_object(create_tbsolidblack_2813(384, 2664), 3);
    add_background_object(create_tbbluewall5_2912(256, 2408), 3);
    add_background_object(create_tbsolidblack_2813(0, 2280), 3);
    add_background_object(create_tbsolidblack_2813(128, 2280), 3);
    add_background_object(create_tbbluewall4_2908(256, 2344), 3);
    add_background_object(create_tbbluewall14_2919(1024, 2536), 3);
    add_background_object(create_tbbluewall14_2919(960, 2536), 3);
    add_background_object(create_tbbluewall14_2919(896, 2536), 3);
    add_background_object(create_tbbluewall3_2911(256, 2280), 3);
    add_background_object(create_tbbluewall10_2915(192, 2280), 3);
    add_background_object(create_tbsolidblack_2813(0, 2152), 3);
    add_background_object(create_tbsolidblack_2813(128, 2152), 3);
    add_background_object(create_tbsolidblack_2813(0, 2024), 3);
    add_background_object(create_tbsolidblack_2813(128, 2024), 3);
    add_background_object(create_tbsolidblack_2813(0, 1896), 3);
    add_background_object(create_tbsolidblack_2813(128, 1896), 3);
    add_background_object(create_tbsolidblack_2813(256, 1832), 3);
    add_background_object(create_tbsolidblack_2813(0, 1768), 3);
    add_background_object(create_tbsolidblack_2813(128, 1768), 3);
    add_background_object(create_tbsolidblack_2813(256, 1704), 3);
    add_background_object(create_tbsolidblack_2813(384, 1832), 3);
    add_background_object(create_tbsolidblack_2813(384, 1704), 3);
    add_background_object(create_tbsolidblack_2813(512, 1832), 3);
    add_background_object(create_tbsolidblack_2813(512, 1704), 3);
    add_background_object(create_tbbluewall4_2908(192, 2216), 3);
    add_background_object(create_tbbluewall4_2908(192, 2152), 3);
    add_background_object(create_tbbluewall4_2908(192, 2088), 3);
    add_background_object(create_tbbluewall4_2908(192, 2024), 3);
    add_background_object(create_tbbluewall6_2909(256, 1960), 3);
    add_background_object(create_tbbluewall11_2916(192, 1960), 3);
    add_background_object(create_tbbluewall6_2909(320, 1960), 3);
    add_background_object(create_tbbluewall6_2909(384, 1960), 3);
    add_background_object(create_tbbluewall6_2909(448, 1960), 3);
    add_background_object(create_tbbluewall6_2909(512, 1960), 3);
    add_background_object(create_tbbluewall6_2909(576, 1960), 3);
    add_background_object(create_tbbluewall14_2919(1216, 2344), 3);
    add_background_object(create_tbbluewall14_2919(1152, 2344), 3);
    add_background_object(create_tbbluewall14_2919(1280, 2344), 3);
    add_background_object(create_tbbluewall14_2919(1344, 2344), 3);
    add_background_object(create_tbbluewall14_2919(1088, 2344), 3);
    add_background_object(create_tbinvertedloop2_2920(1600, 2600), 3);
    add_background_object(create_tbinvertedloop3_2904(1600, 2728), 3);
    add_background_object(create_tbinvertedloop3_2904(2112, 3112), 3);
    add_background_object(create_tbwall24_2862(1600, 3176), 3);
    add_background_object(create_tbinvertedloop2_2920(1664, 2984), 3);
    add_background_object(create_tbbluewall3_2911(2240, 2856), 3);
    add_background_object(create_tbbluewall5_2912(2240, 2920), 3);
    add_background_object(create_tbbluewall7_2913(2176, 2920), 3);
    add_background_object(create_tbbluewall9_2914(2176, 2856), 3);
    add_background_object(create_tbinvertedloop1_2906(2128, 2440), 3);
    add_background_object(create_tbinvertedloop2_2920(2256, 2440), 3);
    add_background_object(create_tbinvertedloop3_2904(2256, 2568), 3);
    add_background_object(create_tbinvertedloop4_2905(2128, 2568), 3);
    add_background_object(create_tbbluewall5_2912(1984, 2920), 3);
    add_background_object(create_tbbluewall7_2913(1856, 2920), 3);
    add_background_object(create_tbbluewall8_2910(1856, 2856), 3);
    add_background_object(create_tbbluewall4_2908(1920, 2792), 3);
    add_background_object(create_tbbluewall8_2910(1856, 2792), 3);
    add_background_object(create_tbbluewall4_2908(1920, 2728), 3);
    add_background_object(create_tbbluewall8_2910(1856, 2728), 3);
    add_background_object(create_tbbluewall4_2908(1920, 2664), 3);
    add_background_object(create_tbbluewall8_2910(1856, 2664), 3);
    add_background_object(create_tbbluewall4_2908(1920, 2600), 3);
    add_background_object(create_tbbluewall8_2910(1856, 2600), 3);
    add_background_object(create_tbbluewall4_2908(1920, 2536), 3);
    add_background_object(create_tbbluewall8_2910(1856, 2536), 3);
    add_background_object(create_tbbluewall12_2917(1856, 2472), 3);
    add_background_object(create_tbbluewall4_2908(1920, 2472), 3);
    add_background_object(create_tbbluewall4_2908(1920, 2408), 3);
    add_background_object(create_tbbluewall4_2908(1920, 2344), 3);
    add_background_object(create_tbbluewall6_2909(1792, 2472), 3);
    add_background_object(create_tbbluewall6_2909(1728, 2472), 3);
    add_background_object(create_tbbluewall7_2913(1664, 2472), 3);
    add_background_object(create_tbbluewall8_2910(1664, 2408), 3);
    add_background_object(create_tbbluewall8_2910(1664, 2344), 3);
    add_background_object(create_tbsolidblack_2813(1728, 2344), 3);
    add_background_object(create_tbsolidblack_2813(1792, 2344), 3);
    add_background_object(create_tbbluewall9_2914(1664, 2280), 3);
    add_background_object(create_tbbluewall14_2919(1664, 2216), 3);
    add_background_object(create_tbbluewall6_2909(1920, 2920), 3);
    add_background_object(create_tbbluewall10_2915(1920, 2856), 3);
    add_background_object(create_tbbluewall3_2911(1984, 2856), 3);
    add_background_object(create_tbsolidblack_2813(384, 2792), 3);
    add_background_object(create_tbsolidblack_2813(256, 2792), 3);
    add_background_object(create_tbsolidblack_2813(384, 2920), 3);
    add_background_object(create_tbsolidblack_2813(256, 2920), 3);
    add_background_object(create_tbsolidblack_2813(640, 2792), 3);
    add_background_object(create_tbsolidblack_2813(512, 2792), 3);
    add_background_object(create_tbsolidblack_2813(640, 2920), 3);
    add_background_object(create_tbsolidblack_2813(512, 2920), 3);
    add_background_object(create_tbsolidblack_2813(896, 2792), 3);
    add_background_object(create_tbsolidblack_2813(768, 2792), 3);
    add_background_object(create_tbsolidblack_2813(896, 2920), 3);
    add_background_object(create_tbsolidblack_2813(768, 2920), 3);
    add_background_object(create_tbbluewall14_2919(1600, 2216), 3);
    add_background_object(create_tbbluewall3_2911(1152, 2728), 3);
    add_background_object(create_tbbluewall4_2908(1024, 2920), 3);
    add_background_object(create_tbbluewall4_2908(1024, 2984), 3);
    add_background_object(create_tbbluewall5_2912(1152, 2856), 3);
    add_background_object(create_tbbluewall11_2916(1024, 2856), 3);
    add_background_object(create_tbinvertedloop4_2905(1088, 3048), 3);
    add_background_object(create_tbsolidblack_2813(896, 3048), 3);
    add_background_object(create_tbbluewall4_2908(1024, 3048), 3);
    add_background_object(create_tbbluewall4_2908(1024, 3112), 3);
    add_background_object(create_tbsolidblack_2813(768, 3048), 3);
    add_background_object(create_tbsolidblack_2813(896, 3176), 3);
    add_background_object(create_tbsolidblack_2813(768, 3176), 3);
    add_background_object(create_tbsolidblack_2813(896, 3304), 3);
    add_background_object(create_tbsolidblack_2813(768, 3304), 3);
    add_background_object(create_tbsolidblack_2813(1152, 3304), 3);
    add_background_object(create_tbsolidblack_2813(1024, 3304), 3);
    add_background_object(create_tbsolidblack_2813(1408, 3304), 3);
    add_background_object(create_tbsolidblack_2813(1280, 3304), 3);
    add_background_object(create_tbbluewall10_2915(1024, 3176), 3);
    add_background_object(create_tbbluewall2_2907(1152, 3176), 3);
    add_background_object(create_tbbluewall2_2907(1216, 3176), 3);
    add_background_object(create_tbbluewall2_2907(1280, 3176), 3);
    add_background_object(create_tbbluewall2_2907(1344, 3176), 3);
    add_background_object(create_tbbluewall2_2907(1472, 3240), 3);
    add_background_object(create_tbbluewall2_2907(1536, 3240), 3);
    add_background_object(create_tbsolidblack_2813(1664, 3304), 3);
    add_background_object(create_tbsolidblack_2813(1536, 3304), 3);
    add_background_object(create_tbbluewall2_2907(1600, 3240), 3);
    add_background_object(create_tbbluewall2_2907(1664, 3240), 3);
    add_background_object(create_tbbluewall2_2907(1728, 3240), 3);
    add_background_object(create_tbbluewall2_2907(1792, 3240), 3);
    add_background_object(create_tbsolidblack_2813(1920, 3304), 3);
    add_background_object(create_tbsolidblack_2813(1792, 3304), 3);
    add_background_object(create_tbbluewall2_2907(1856, 3240), 3);
    add_background_object(create_tbbluewall2_2907(1920, 3240), 3);
    add_background_object(create_tbbluewall2_2907(1984, 3240), 3);
    add_background_object(create_tbbluewall2_2907(2048, 3240), 3);
    add_background_object(create_tbsolidblack_2813(2176, 3304), 3);
    add_background_object(create_tbsolidblack_2813(2048, 3304), 3);
    add_background_object(create_tbbluewall2_2907(2112, 3240), 3);
    add_background_object(create_tbbluewall2_2907(2176, 3240), 3);
    add_background_object(create_tbbluewall13_2918(2240, 3240), 3);
    add_background_object(create_tbbluewall8_2910(2240, 3176), 3);
    add_background_object(create_tbbluewall8_2910(2240, 3112), 3);
    add_background_object(create_tbbluewall8_2910(2240, 3048), 3);
    add_background_object(create_tbbluewall9_2914(2240, 2984), 3);
    add_background_object(create_tbsolidblack_2813(2304, 3176), 3);
    add_background_object(create_tbsolidblack_2813(2304, 3048), 3);
    add_background_object(create_tbsolidblack_2813(2304, 3304), 3);
    add_background_object(create_tbinvertedloop2_2920(1216, 2728), 3);
    add_background_object(create_tbinvertedloop3_2904(1216, 2856), 3);
    add_background_object(create_tbbluewall2_2907(1088, 3176), 3);
    add_background_object(create_tbbluewall6_2909(1088, 2856), 3);
    add_background_object(create_tbinvertedloop1_2906(1088, 2920), 3);
    add_background_object(create_tbbluewall4_2908(1152, 2792), 3);
    add_background_object(create_tbinvertedloop4_2905(1472, 3112), 3);
    add_background_object(create_tbbluetube1_2921(1216, 3112), 3);
    add_background_object(create_tbbluetube1_2921(1280, 3112), 3);
    add_background_object(create_tbbluetube1_2921(1344, 3112), 3);
    add_background_object(create_tbbluetube3_2922(1664, 3176), 3);
    add_background_object(create_tbbluetube2_2923(1472, 2728), 3);
    add_background_object(create_tbbluewall3_2911(1408, 3176), 3);
    add_background_object(create_tbbluewall10_2915(1408, 3240), 3);
    add_background_object(create_tbbluewall4_2908(1792, 2216), 3);
    add_background_object(create_tbbluewall4_2908(1920, 2088), 3);
    add_background_object(create_tbbluewall4_2908(1920, 2024), 3);
    add_background_object(create_tbbluewall13_2918(1728, 2280), 3);
    add_background_object(create_tbbluewall8_2910(1728, 2216), 3);
    add_background_object(create_tbbluewall8_2910(1728, 2152), 3);
    add_background_object(create_tbbluewall8_2910(1728, 2088), 3);
    add_background_object(create_tbsolidblack_2813(1792, 1960), 3);
    add_background_object(create_tbbluewall4_2908(1920, 1960), 3);
    add_background_object(create_tbbluewall8_2910(1728, 2024), 3);
    add_background_object(create_tbsolidblack_2813(2368, 2984), 3);
    add_background_object(create_tbsolidblack_2813(2496, 2984), 3);
    add_background_object(create_tbbluewall13_2918(2496, 2984), 3);
    add_background_object(create_tbbluewall10_2915(2560, 2920), 3);
    add_background_object(create_tbbluewall3_2911(2560, 2856), 3);
    add_background_object(create_tbbluewall9_2914(2496, 2856), 3);
    add_background_object(create_tbsolidblack_2813(2432, 3112), 3);
    add_background_object(create_tbsolidblack_2813(2432, 3240), 3);
    add_background_object(create_tbbluewall13_2918(2624, 2920), 3);
    add_background_object(create_tbbluewall8_2910(2624, 2856), 3);
    add_background_object(create_tbbluewall8_2910(2624, 2792), 3);
    add_background_object(create_tbbluewall8_2910(2624, 2728), 3);
    add_background_object(create_tbsolidblack_2813(2624, 2984), 3);
    add_background_object(create_tbsolidblack_2813(2560, 3112), 3);
    add_background_object(create_tbsolidblack_2813(2688, 3112), 3);
    add_background_object(create_tbsolidblack_2813(2752, 2984), 3);
    add_background_object(create_tbsolidblack_2813(2688, 2856), 3);
    add_background_object(create_tbsolidblack_2813(2688, 2728), 3);
    add_background_object(create_tbbluewall9_2914(2624, 2664), 3);
    add_background_object(create_tbbluewall2_2907(2688, 2664), 3);
    add_background_object(create_tbbluewall2_2907(2752, 2664), 3);
    add_background_object(create_tbbluewall6_2909(2816, 2472), 3);
    add_background_object(create_tbbluewall6_2909(2752, 2472), 3);
    add_background_object(create_tbbluewall7_2913(2688, 2472), 3);
    add_background_object(create_tbbluewall9_2914(2688, 2408), 3);
    add_background_object(create_tbbluewall2_2907(2752, 2408), 3);
    add_background_object(create_tbbluewall2_2907(2880, 2344), 3);
    add_background_object(create_tbsolidblack_2813(2944, 2728), 3);
    add_background_object(create_tbbluewall2_2907(2944, 2664), 3);
    add_background_object(create_tbbluewall2_2907(3008, 2664), 3);
    add_background_object(create_tbladder_2761(2648, 2408), 3);
    add_background_object(create_tbladder_2761(2648, 2440), 3);
    add_background_object(create_tbladder_2761(2648, 2472), 3);
    add_background_object(create_tbladder_2761(2648, 2504), 3);
    add_background_object(create_tbladder_2761(2648, 2536), 3);
    add_background_object(create_tbladder_2761(2648, 2568), 3);
    add_background_object(create_tbbluewall7_2913(2368, 2280), 3);
    add_background_object(create_tbbluewall5_2912(2432, 2280), 3);
    add_background_object(create_tbbluewall4_2908(2432, 2216), 3);
    add_background_object(create_tbbluewall8_2910(2368, 2216), 3);
    add_background_object(create_tbbluewall9_2914(2368, 2152), 3);
    add_background_object(create_tbbluewall3_2911(2432, 2152), 3);
    add_background_object(create_tbbluewall10_2915(512, 2664), 3);
    add_background_object(create_tbbluewall3_2911(576, 2664), 3);
    add_background_object(create_tbsolidblack_2813(0, 2792), 3);
    add_background_object(create_tbsolidblack_2813(128, 2792), 3);
    add_background_object(create_tbsolidblack_2813(0, 2920), 3);
    add_background_object(create_tbsolidblack_2813(128, 2920), 3);
    add_background_object(create_tbbackeye_2924(2192, 2504), 3);
    add_background_object(create_tbsolidblack_2813(640, 1832), 3);
    add_background_object(create_tbsolidblack_2813(640, 1704), 3);
    add_background_object(create_tbsolidblack_2813(768, 1832), 3);
    add_background_object(create_tbsolidblack_2813(768, 1704), 3);
    add_background_object(create_tbbluewall6_2909(704, 1896), 3);
    add_background_object(create_tbbluewall6_2909(768, 1896), 3);
    add_background_object(create_tbbluewall6_2909(832, 1896), 3);
    add_background_object(create_tbsolidblack_2813(896, 1832), 3);
    add_background_object(create_tbsolidblack_2813(896, 1704), 3);
    add_background_object(create_tbsolidblack_2813(1024, 1832), 3);
    add_background_object(create_tbsolidblack_2813(1024, 1704), 3);
    add_background_object(create_tbbluewall6_2909(960, 1960), 3);
    add_background_object(create_tbbluewall6_2909(1024, 1960), 3);
    add_background_object(create_tbbluewall6_2909(1088, 1960), 3);
    add_background_object(create_tbsolidblack_2813(1152, 1832), 3);
    add_background_object(create_tbsolidblack_2813(1152, 1704), 3);
    add_background_object(create_tbsolidblack_2813(1280, 1832), 3);
    add_background_object(create_tbsolidblack_2813(1280, 1704), 3);
    add_background_object(create_tbbluewall6_2909(1152, 1960), 3);
    add_background_object(create_tbbluewall6_2909(1216, 1960), 3);
    add_background_object(create_tbbluewall6_2909(1280, 1960), 3);
    add_background_object(create_tbbluewall6_2909(1344, 1960), 3);
    add_background_object(create_tbsolidblack_2813(1408, 1832), 3);
    add_background_object(create_tbsolidblack_2813(1408, 1704), 3);
    add_background_object(create_tbsolidblack_2813(1536, 1832), 3);
    add_background_object(create_tbsolidblack_2813(1536, 1704), 3);
    add_background_object(create_tbbluewall6_2909(1408, 1960), 3);
    add_background_object(create_tbbluewall6_2909(1472, 1960), 3);
    add_background_object(create_tbbluewall6_2909(1536, 1960), 3);
    add_background_object(create_tbbluewall6_2909(1600, 1960), 3);
    add_background_object(create_tbbluewall6_2909(1664, 1960), 3);
    add_background_object(create_tbbluewall12_2917(1728, 1960), 3);
    add_background_object(create_tbsolidblack_2813(1664, 1832), 3);
    add_background_object(create_tbsolidblack_2813(1664, 1704), 3);
    add_background_object(create_tbsolidblack_2813(1792, 1832), 3);
    add_background_object(create_tbsolidblack_2813(1792, 1704), 3);
    add_background_object(create_tbbluewall4_2908(1920, 1896), 3);
    add_background_object(create_tbbluewall6_2909(2112, 1832), 3);
    add_background_object(create_tbsolidblack_2813(2048, 1704), 3);
    add_background_object(create_tbbluewall5_2912(2176, 1832), 3);
    add_background_object(create_tbbluewall4_2908(2176, 1768), 3);
    add_background_object(create_tbbluewall4_2908(2176, 1704), 3);
    add_background_object(create_tbsolidblack_2813(1792, 1576), 3);
    add_background_object(create_tbsolidblack_2813(2048, 1448), 3);
    add_background_object(create_tbbluewall4_2908(2176, 1640), 3);
    add_background_object(create_tbbluewall4_2908(2176, 1576), 3);
    add_background_object(create_tbsolidblack_2813(1664, 1576), 3);
    add_background_object(create_tbbluetube2_2923(1472, 2792), 3);
    add_background_object(create_tbbluetube2_2923(1472, 2856), 3);
    add_background_object(create_tbbluetube2_2923(1472, 2920), 3);
    add_background_object(create_tbbluetube2_2923(1472, 2984), 3);
    add_background_object(create_tbbluetube2_2923(1472, 3048), 3);
    add_background_object(create_tbbluetube4_2925(2176, 3048), 3);
    add_background_object(create_tbbluetube3_2922(1728, 3176), 3);
    add_background_object(create_tbbluetube3_2922(1792, 3176), 3);
    add_background_object(create_tbbluetube3_2922(1856, 3176), 3);
    add_background_object(create_tbbluetube3_2922(1920, 3176), 3);
    add_background_object(create_tbbluetube3_2922(1984, 3176), 3);
    add_background_object(create_tbbluetube3_2922(2048, 3176), 3);
    add_background_object(create_tbbluetube3_2922(2048, 2280), 3);
    add_background_object(create_tbbluetube3_2922(2112, 2280), 3);
    add_background_object(create_tbbluetube3_2922(2176, 2280), 3);
    add_background_object(create_tbbluetube3_2922(2240, 2280), 3);
    add_background_object(create_tbbluetube3_2922(2304, 2920), 3);
    add_background_object(create_tbbluetube3_2922(2368, 2920), 3);
    add_background_object(create_tbbluetube3_2922(2432, 2920), 3);
    add_background_object(create_tbbluewall5_2912(640, 1960), 3);
    add_background_object(create_tbbluewall7_2913(896, 1960), 3);
    add_background_object(create_tbbluewall12_2917(896, 1896), 3);
    add_background_object(create_tbbluewall11_2916(640, 1896), 3);
    add_background_object(create_tbbluetube3_2922(2304, 2280), 3);
    add_background_object(create_tbbluewall7_2913(2688, 2088), 3);
    add_background_object(create_tbbluewall5_2912(2816, 2088), 3);
    add_background_object(create_tbbluewall6_2909(2752, 2088), 3);
    add_background_object(create_tbbluewall2_2907(2432, 2984), 3);
    add_background_object(create_tbbluewall2_2907(2368, 2984), 3);
    add_background_object(create_tbbluewall2_2907(2304, 2984), 3);
    add_background_object(create_tbbluewall8_2910(2496, 2920), 3);
    add_background_object(create_tbbluewall9_2914(2816, 2344), 3);
    add_background_object(create_tbbluewall13_2918(2816, 2408), 3);
    add_background_object(create_tbsolidblack_2813(2816, 2856), 3);
    add_background_object(create_tbsolidblack_2813(2880, 2408), 3);
    add_background_object(create_tbbluewall6_2909(2880, 2472), 3);
    add_background_object(create_tbsolidblack_2813(2944, 2856), 3);
    add_background_object(create_tbbluewall3_2911(3136, 2664), 3);
    add_background_object(create_tbsolidblack_2813(4856, 2160), 3);
    add_background_object(create_tbsolidblack_2813(4728, 2160), 3);
    add_background_object(create_tbsolidblack_2813(5112, 2160), 3);
    add_background_object(create_tbbluewall6_2909(3392, 2472), 3);
    add_background_object(create_tbbluewall6_2909(3456, 2472), 3);
    add_background_object(create_tbbluewall6_2909(3520, 2472), 3);
    add_background_object(create_tbbluewall6_2909(3584, 2472), 3);
    add_background_object(create_tbbluewall6_2909(3648, 2472), 3);
    add_background_object(create_tbsolidblack_2813(3456, 2344), 3);
    add_background_object(create_tbsolidblack_2813(3584, 2344), 3);
    add_background_object(create_tbsolidblack_2813(3328, 2344), 3);
    add_background_object(create_tbbluewall6_2909(3328, 2472), 3);
    add_background_object(create_tbsolidblack_2813(5240, 2160), 3);
    add_background_object(create_tbsolidblack_2813(5368, 2160), 3);
    add_background_object(create_tbsolidblack_2813(5496, 2160), 3);
    add_background_object(create_tbbluewall6_2909(3264, 2472), 3);
    add_background_object(create_tbsolidblack_2813(3200, 2344), 3);
    add_background_object(create_tbbluewall6_2909(3200, 2472), 3);
    add_background_object(create_tbbluewall6_2909(3136, 2472), 3);
    add_background_object(create_tbsolidblack_2813(3072, 2344), 3);
    add_background_object(create_tbbluewall6_2909(3072, 2472), 3);
    add_background_object(create_tbsolidblack_2813(2944, 2344), 3);
    add_background_object(create_tbbluewall6_2909(3008, 2472), 3);
    add_background_object(create_tbbluewall6_2909(2944, 2472), 3);
    add_background_object(create_tbbluewall6_2909(3776, 2472), 3);
    add_background_object(create_tbsolidblack_2813(3712, 2344), 3);
    add_background_object(create_tbbluewall6_2909(3712, 2472), 3);
    add_background_object(create_tbbluewall6_2909(3904, 2472), 3);
    add_background_object(create_tbsolidblack_2813(3840, 2344), 3);
    add_background_object(create_tbbluewall6_2909(3840, 2472), 3);
    add_background_object(create_tbbluewall2_2907(3136, 2280), 3);
    add_background_object(create_tbbluewall9_2914(3072, 2280), 3);
    add_background_object(create_tbbluewall13_2918(3072, 2344), 3);
    add_background_object(create_tbbluewall2_2907(2944, 2344), 3);
    add_background_object(create_tbbluewall2_2907(3008, 2344), 3);
    add_background_object(create_tbbluewall2_2907(3200, 2280), 3);
    add_background_object(create_tbbluewall2_2907(3264, 2280), 3);
    add_background_object(create_tbbluewall13_2918(3328, 2280), 3);
    add_background_object(create_tbsolidblack_2813(3520, 2088), 3);
    add_background_object(create_tbsolidblack_2813(3648, 2088), 3);
    add_background_object(create_tbsolidblack_2813(3520, 1960), 3);
    add_background_object(create_tbsolidblack_2813(3648, 1960), 3);
    add_background_object(create_tbbluewall8_2910(3456, 2152), 3);
    add_background_object(create_tbbluewall8_2910(3456, 2088), 3);
    add_background_object(create_tbbluewall8_2910(3456, 2024), 3);
    add_background_object(create_tbbluewall8_2910(3456, 1960), 3);
    add_background_object(create_tbsolidblack_2813(2752, 1960), 3);
    add_background_object(create_tbbluewall11_2916(2816, 2024), 3);
    add_background_object(create_tbbluewall6_2909(2880, 2024), 3);
    add_background_object(create_tbbluewall6_2909(2944, 2024), 3);
    add_background_object(create_tbbluewall5_2912(3008, 2024), 3);
    add_background_object(create_tbbluewall3_2911(3008, 1960), 3);
    add_background_object(create_tbbluewall2_2907(2880, 1960), 3);
    add_background_object(create_tbbluewall2_2907(2944, 1960), 3);
    add_background_object(create_tbbluewall9_2914(3328, 2216), 3);
    add_background_object(create_tbbluewall13_2918(3456, 2216), 3);
    add_background_object(create_tbbluewall2_2907(3392, 2216), 3);
    add_background_object(create_tbbluepiping2_2893(3360, 1896), 3);
    add_background_object(create_tbbluewall8_2910(3456, 1896), 3);
    add_background_object(create_tbbluepiping2_2893(3360, 1736), 3);
    add_background_object(create_tbbluepiping2_2893(3360, 1576), 3);
    add_background_object(create_tbbluewall8_2910(3456, 1832), 3);
    add_background_object(create_tbsolidblack_2813(3520, 1832), 3);
    add_background_object(create_tbsolidblack_2813(3648, 1832), 3);
    add_background_object(create_tbbluewall8_2910(3456, 1768), 3);
    add_background_object(create_tbbluewall8_2910(3456, 1704), 3);
    add_background_object(create_tbsolidblack_2813(3520, 1704), 3);
    add_background_object(create_tbsolidblack_2813(3648, 1704), 3);
    add_background_object(create_tbbluewall8_2910(3456, 1640), 3);
    add_background_object(create_tbbluewall8_2910(3456, 1576), 3);
    add_background_object(create_tbsolidblack_2813(3520, 1576), 3);
    add_background_object(create_tbsolidblack_2813(3648, 1576), 3);
    add_background_object(create_tbsolidblack_2813(3520, 1448), 3);
    add_background_object(create_tbsolidblack_2813(3648, 1448), 3);
    add_background_object(create_tbsolidblack_2813(3520, 1320), 3);
    add_background_object(create_tbsolidblack_2813(3648, 1320), 3);
    add_background_object(create_tbsolidblack_2813(3264, 1384), 3);
    add_background_object(create_tbsolidblack_2813(3392, 1384), 3);
    add_background_object(create_tbsolidblack_2813(3264, 1256), 3);
    add_background_object(create_tbbluewall12_2917(3456, 1512), 3);
    add_background_object(create_tbbluewall6_2909(3392, 1512), 3);
    add_background_object(create_tbwallshadow_2723(2816, 2568), 3);
    add_background_object(create_tbbluewall2_2907(2816, 1960), 3);
    add_background_object(create_tbbluewall2_2907(2752, 1960), 3);
    add_background_object(create_tbbluewall8_2910(2688, 2024), 3);
    add_background_object(create_tbbluewall9_2914(2688, 1960), 3);
    add_background_object(create_tbbluewall14_2919(2240, 1832), 3);
    add_background_object(create_tbbluewall7_2913(2368, 1832), 3);
    add_background_object(create_tbbluewall5_2912(2432, 1832), 3);
    add_background_object(create_tbbluewall4_2908(2432, 1768), 3);
    add_background_object(create_tbbluewall4_2908(2432, 1704), 3);
    add_background_object(create_tbbluewall4_2908(2432, 1640), 3);
    add_background_object(create_tbbluewall4_2908(2432, 1576), 3);
    add_background_object(create_tbbluewall8_2910(2368, 1768), 3);
    add_background_object(create_tbbluewall8_2910(2368, 1704), 3);
    add_background_object(create_tbbluewall8_2910(2368, 1640), 3);
    add_background_object(create_tbbluewall8_2910(2368, 1576), 3);
    add_background_object(create_tbsolidblack_2813(2048, 1576), 3);
    add_background_object(create_tbsolidblack_2813(2176, 1448), 3);
    add_background_object(create_tbsolidblack_2813(2304, 1448), 3);
    add_background_object(create_tbbluewall11_2916(2176, 1512), 3);
    add_background_object(create_tbbluewall12_2917(2368, 1512), 3);
    add_background_object(create_tbbluewall6_2909(2240, 1512), 3);
    add_background_object(create_tbbluewall6_2909(2304, 1512), 3);
    add_background_object(create_tbbluewall7_2913(3200, 1512), 3);
    add_background_object(create_tbbluewall8_2910(3200, 1448), 3);
    add_background_object(create_tbbluewall8_2910(3200, 1384), 3);
    add_background_object(create_tblongrailing2_2814(2776, 1424), 3);
    add_background_object(create_tblongrailing3_2815(2976, 1424), 3);
    add_background_object(create_tblongrailing2_2814(2776, 1360), 3);
    add_background_object(create_tblongrailing3_2815(2976, 1360), 3);
    add_background_object(create_tblongrailing2_2814(2776, 1296), 3);
    add_background_object(create_tblongrailing3_2815(2976, 1296), 3);
    add_background_object(create_tblongrailing_2832(2784, 1344), 3);
    add_background_object(create_tblongrailing_2832(2848, 1344), 3);
    add_background_object(create_tblongrailing_2832(2912, 1344), 3);
    add_background_object(create_tblongrailing2_2814(2776, 1232), 3);
    add_background_object(create_tblongrailing3_2815(2976, 1232), 3);
    add_background_object(create_tblongrailing2_2814(2776, 1168), 3);
    add_background_object(create_tblongrailing3_2815(2976, 1168), 3);
    add_background_object(create_tbbluewall11_2916(2432, 1512), 3);
    add_background_object(create_tbbluewall6_2909(2496, 1512), 3);
    add_background_object(create_tbbluewall5_2912(2560, 1512), 3);
    add_background_object(create_tbbluewall3_2911(2560, 1448), 3);
    add_background_object(create_tbbluewall2_2907(2496, 1448), 3);
    add_background_object(create_tbbluewall10_2915(2432, 1448), 3);
    add_background_object(create_tbbluewall3_2911(2432, 1384), 3);
    add_background_object(create_tbbluewall2_2907(2368, 1384), 3);
    add_background_object(create_tbbluewall2_2907(2304, 1384), 3);
    add_background_object(create_tbbluewall14_2919(3200, 1576), 3);
    add_background_object(create_tbbluewall14_2919(3136, 1576), 3);
    add_background_object(create_tbbluewall11_2916(3328, 1512), 3);
    add_background_object(create_tbbluewall12_2917(3264, 1512), 3);
    add_background_object(create_tbbluewall5_2912(3328, 1576), 3);
    add_background_object(create_tbbluewall7_2913(3264, 1576), 3);
    add_background_object(create_tbsolidblack_2813(3264, 1256), 3);
    add_background_object(create_tbbluewall8_2910(3200, 1320), 3);
    add_background_object(create_tbbluewall8_2910(3200, 1256), 3);
    add_background_object(create_tbsolidblack_2813(3264, 1128), 3);
    add_background_object(create_tbbluewall8_2910(3200, 1192), 3);
    add_background_object(create_tbbluewall12_2917(3200, 1128), 3);
    add_background_object(create_tbbluewall6_2909(3136, 1128), 3);
    add_background_object(create_tbbluewall6_2909(3072, 1128), 3);
    add_background_object(create_tbbluewall6_2909(3008, 1128), 3);
    add_background_object(create_tbbluewall6_2909(2944, 1128), 3);
    add_background_object(create_tbbluewall6_2909(2880, 1128), 3);
    add_background_object(create_tbbluewall6_2909(2816, 1128), 3);
    add_background_object(create_tbbluewall6_2909(2752, 1128), 3);
    add_background_object(create_tbsolidblack_2813(3264, 1000), 3);
    add_background_object(create_tbsolidblack_2813(3136, 1000), 3);
    add_background_object(create_tbsolidblack_2813(3008, 1000), 3);
    add_background_object(create_tbsolidblack_2813(2880, 1000), 3);
    add_background_object(create_tbsolidblack_2813(2752, 1000), 3);
    add_background_object(create_tbbluewall6_2909(2688, 1128), 3);
    add_background_object(create_tbbluewall6_2909(2624, 1128), 3);
    add_background_object(create_tbsolidblack_2813(2624, 1000), 3);
    add_background_object(create_tbbluewall6_2909(2496, 1192), 3);
    add_background_object(create_tbsolidblack_2813(2496, 1064), 3);
    add_background_object(create_tbbluewall5_2912(2560, 1192), 3);
    add_background_object(create_tbbluewall11_2916(2560, 1128), 3);
    add_background_object(create_tbsolidblack_2813(2496, 936), 3);
    add_background_object(create_tbbluewall6_2909(2368, 1192), 3);
    add_background_object(create_tbsolidblack_2813(2368, 1064), 3);
    add_background_object(create_tbsolidblack_2813(2368, 936), 3);
    add_background_object(create_tbbluewall6_2909(2432, 1192), 3);
    add_background_object(create_tbbluewall2_2907(2240, 1384), 3);
    add_background_object(create_tbbluewall2_2907(2176, 1384), 3);
    add_background_object(create_tbbluewall7_2913(2304, 1192), 3);
    add_background_object(create_tbsolidblack_2813(2240, 1000), 3);
    add_background_object(create_tbbluewall12_2917(2304, 1128), 3);
    add_background_object(create_tbbluewall6_2909(2240, 1128), 3);
    add_background_object(create_tbsolidblack_2813(2112, 1000), 3);
    add_background_object(create_tbbluewall6_2909(2176, 1128), 3);
    add_background_object(create_tbbluewall6_2909(2112, 1128), 3);
    add_background_object(create_tbbluewall2_2907(2112, 1384), 3);
    add_background_object(create_tbsolidblack_2813(1984, 1064), 3);
    add_background_object(create_tbsolidblack_2813(1856, 1064), 3);
    add_background_object(create_tbbluewall6_2909(1920, 1192), 3);
    add_background_object(create_tbbluewall6_2909(1856, 1192), 3);
    add_background_object(create_tbbluewall2_2907(1856, 1384), 3);
    add_background_object(create_tbsolidblack_2813(1792, 1448), 3);
    add_background_object(create_tbsolidblack_2813(1664, 1448), 3);
    add_background_object(create_tbsolidblack_2813(1792, 1064), 3);
    add_background_object(create_tbsolidblack_2813(1600, 936), 3);
    add_background_object(create_tbsolidblack_2813(1536, 1448), 3);
    add_background_object(create_tbbluewall4_2908(1792, 1320), 3);
    add_background_object(create_tbbluewall11_2916(1792, 1192), 3);
    add_background_object(create_tbbluewall10_2915(1792, 1384), 3);
    add_background_object(create_tbbluewall4_2908(1792, 1256), 3);
    add_background_object(create_tbsolidblack_2813(1536, 1320), 3);
    add_background_object(create_tbsolidblack_2813(1536, 1576), 3);
    add_background_object(create_tbsolidblack_2813(1536, 1192), 3);
    add_background_object(create_tbsolidblack_2813(1536, 1064), 3);
    add_background_object(create_tbsolidblack_2813(1472, 936), 3);
    add_background_object(create_tbsolidblack_2813(3584, 2216), 3);
    add_background_object(create_tbsolidblack_2813(2816, 2728), 3);
    add_background_object(create_tbbluewall2_2907(2816, 2664), 3);
    add_background_object(create_tbbluewall2_2907(2880, 2664), 3);
    add_background_object(create_tbinvertedloop2_2920(3200, 2664), 3);
    add_background_object(create_tbbluewall3_2911(3200, 2728), 3);
    add_background_object(create_tbbluewall2_2907(3072, 2664), 3);
    add_background_object(create_tbsolidblack_2813(3072, 2728), 3);
    add_background_object(create_tbsolidblack_2813(3072, 2856), 3);
    add_background_object(create_tbbluewall10_2915(3136, 2728), 3);
    add_background_object(create_tbbluetube2_2923(3264, 2792), 3);
    add_background_object(create_tbbluetube2_2923(3264, 2856), 3);
    add_background_object(create_tbbluewall4_2908(3200, 2856), 3);
    add_background_object(create_tbbluewall4_2908(3200, 2792), 3);
    add_background_object(create_tbsolidblack_2813(2816, 2984), 3);
    add_background_object(create_tbbluetube2_2923(3392, 2664), 3);
    add_background_object(create_tbbluetube2_2923(3392, 2728), 3);
    add_background_object(create_tbbluetube2_2923(3392, 2536), 3);
    add_background_object(create_tbbluetube2_2923(3392, 2600), 3);
    add_background_object(create_tbinvertedloop3_2904(3648, 2920), 3);
    add_background_object(create_tbinvertedloop2_2920(3648, 2728), 3);
    add_background_object(create_tbinvertedloop1_2906(3520, 2728), 3);
    add_background_object(create_tbbluetube2_2923(3520, 2856), 3);
    add_background_object(create_tbbluetube2_2923(3520, 2984), 3);
    add_background_object(create_tbbluetube4_2925(2176, 2984), 3);
    add_background_object(create_tbbluetube4_2925(3712, 2856), 3);
    add_background_object(create_tbinvertedloop4_2905(3520, 3112), 3);
    add_background_object(create_tbinvertedloop3_2904(3776, 3112), 3);
    add_background_object(create_tbbluetube1_2921(3648, 3176), 3);
    add_background_object(create_tbbluetube1_2921(3712, 3176), 3);
    add_background_object(create_tbbluewall14_2919(3840, 2984), 3);
    add_background_object(create_tbinvertedloop2_2920(3968, 2984), 3);
    add_background_object(create_tbbluetube3_2922(3904, 2984), 3);
    add_background_object(create_tbbluewall14_2919(3904, 2792), 3);
    add_background_object(create_tbinvertedloop4_2905(3776, 2536), 3);
    add_background_object(create_tbbluetube1_2921(3904, 2600), 3);
    add_background_object(create_tbbluetube1_2921(3968, 2600), 3);
    add_background_object(create_tbinvertedloop3_2904(4032, 2536), 3);
    add_background_object(create_tbbluewall6_2909(4032, 2472), 3);
    add_background_object(create_tbsolidblack_2813(3968, 2344), 3);
    add_background_object(create_tbbluewall6_2909(3968, 2472), 3);
    add_background_object(create_tbbluewall6_2909(4160, 2472), 3);
    add_background_object(create_tbsolidblack_2813(4096, 2344), 3);
    add_background_object(create_tbbluewall6_2909(4096, 2472), 3);
    add_background_object(create_tbbluetube4_2925(3840, 3048), 3);
    add_background_object(create_tbsolidblack_2813(2816, 3112), 3);
    add_background_object(create_tbsolidblack_2813(3200, 3112), 3);
    add_background_object(create_tbbluewall4_2908(3328, 3176), 3);
    add_background_object(create_tbsolidblack_2813(2944, 2984), 3);
    add_background_object(create_tbsolidblack_2813(3072, 3240), 3);
    add_background_object(create_tbsolidblack_2813(3200, 3240), 3);
    add_background_object(create_tbbluewall4_2908(3328, 3240), 3);
    add_background_object(create_tbsolidblack_2813(3072, 3368), 3);
    add_background_object(create_tbsolidblack_2813(3200, 3368), 3);
    add_background_object(create_tbsolidblack_2813(3072, 3496), 3);
    add_background_object(create_tbsolidblack_2813(3200, 3496), 3);
    add_background_object(create_tbsolidblack_2813(3328, 3496), 3);
    add_background_object(create_tbsolidblack_2813(3456, 3496), 3);
    add_background_object(create_tbbluewall10_2915(3328, 3304), 3);
    add_background_object(create_tbbluewall2_2907(3392, 3304), 3);
    add_background_object(create_tbsolidblack_2813(3584, 3496), 3);
    add_background_object(create_tbsolidblack_2813(3712, 3496), 3);
    add_background_object(create_tbbluetube3_2922(3968, 2984), 3);
    add_background_object(create_tbbluewall14_2919(4032, 2984), 3);
    add_background_object(create_tbbluetube4_2925(4032, 3048), 3);
    add_background_object(create_tbbluewall10_2915(3200, 2920), 3);
    add_background_object(create_tbbluewall3_2911(3264, 2920), 3);
    add_background_object(create_tbbluewall5_2912(3264, 2984), 3);
    add_background_object(create_tbbluewall14_2919(3328, 2984), 3);
    add_background_object(create_tbbluewall3_2911(3328, 3112), 3);
    add_background_object(create_tbbluewall2_2907(3264, 3112), 3);
    add_background_object(create_tbbluewall2_2907(3200, 3112), 3);
    add_background_object(create_tbsolidblack_2813(2944, 3112), 3);
    add_background_object(create_tbsolidblack_2813(2944, 3240), 3);
    add_background_object(create_tbbluewall6_2909(3200, 2984), 3);
    add_background_object(create_tbsolidblack_2813(2816, 3240), 3);
    add_background_object(create_tbsolidblack_2813(2944, 3368), 3);
    add_background_object(create_tbsolidblack_2813(2816, 3368), 3);
    add_background_object(create_tbsolidblack_2813(2944, 3496), 3);
    add_background_object(create_tbsolidblack_2813(3072, 3112), 3);
    add_background_object(create_tbbluewall2_2907(3136, 3112), 3);
    add_background_object(create_tbbluewall6_2909(3136, 2984), 3);
    add_background_object(create_tbbluewall11_2916(3072, 2984), 3);
    add_background_object(create_tbbluewall10_2915(3072, 3112), 3);
    add_background_object(create_tbbluewall4_2908(3072, 3048), 3);
    add_background_object(create_tbsolidblack_2813(3328, 3368), 3);
    add_background_object(create_tbsolidblack_2813(3456, 3368), 3);
    add_background_object(create_tbbluewall14_2919(3968, 2792), 3);
    add_background_object(create_tbbluewall14_2919(4032, 2792), 3);
    add_background_object(create_tbbluewall14_2919(4096, 2792), 3);
    add_background_object(create_tbbluewall14_2919(4160, 2792), 3);
    add_background_object(create_tbsolidblack_2813(3584, 3368), 3);
    add_background_object(create_tbbluewall2_2907(3648, 3368), 3);
    add_background_object(create_tbbluewall3_2911(3712, 3368), 3);
    add_background_object(create_tbbluewall2_2907(3584, 3368), 3);
    add_background_object(create_tbbluewall2_2907(3520, 3368), 3);
    add_background_object(create_tbbluewall10_2915(3456, 3368), 3);
    add_background_object(create_tbbluewall3_2911(3456, 3304), 3);
    add_background_object(create_tbbluewall9_2914(4032, 3112), 3);
    add_background_object(create_tbbluewall7_2913(4032, 3176), 3);
    add_background_object(create_tbbluewall2_2907(4096, 3112), 3);
    add_background_object(create_tbbluewall2_2907(4160, 3112), 3);
    add_background_object(create_tbbluewall6_2909(4096, 3176), 3);
    add_background_object(create_tbbluewall6_2909(4160, 3176), 3);
    add_background_object(create_tbbluewall4_2908(3712, 3432), 3);
    add_background_object(create_tbbluewall4_2908(3840, 3560), 3);
    add_background_object(create_tbbluewall9_2914(4032, 3368), 3);
    add_background_object(create_tbbluewall2_2907(4096, 3368), 3);
    add_background_object(create_tbbluewall2_2907(4160, 3368), 3);
    add_background_object(create_tbsolidblack_2813(4096, 3432), 3);
    add_background_object(create_tbbluewall8_2910(4032, 3432), 3);
    add_background_object(create_tbbluewall8_2910(4032, 3496), 3);
    add_background_object(create_tbbluewall7_2913(4032, 3560), 3);
    add_background_object(create_tbbluewall6_2909(4096, 3560), 3);
    add_background_object(create_tbbluewall6_2909(4160, 3560), 3);
    add_background_object(create_tbsolidblack_2813(3584, 3624), 3);
    add_background_object(create_tbsolidblack_2813(3712, 3624), 3);
    add_background_object(create_tbbluewall4_2908(3840, 3624), 3);
    add_background_object(create_tbbluewall4_2908(3840, 3688), 3);
    add_background_object(create_tbsolidblack_2813(3584, 3752), 3);
    add_background_object(create_tbsolidblack_2813(3712, 3752), 3);
    add_background_object(create_tbsolidblack_2813(3840, 3816), 3);
    add_background_object(create_tbsolidblack_2813(3968, 3816), 3);
    add_background_object(create_tbsolidblack_2813(3584, 3880), 3);
    add_background_object(create_tbsolidblack_2813(3712, 3880), 3);
    add_background_object(create_tbsolidblack_2813(3840, 3944), 3);
    add_background_object(create_tbsolidblack_2813(3968, 3944), 3);
    add_background_object(create_tbsolidblack_2813(4096, 3816), 3);
    add_background_object(create_tbsolidblack_2813(4224, 3816), 3);
    add_background_object(create_tbsolidblack_2813(4096, 3944), 3);
    add_background_object(create_tbsolidblack_2813(4224, 3944), 3);
    add_background_object(create_tbbluewall10_2915(3840, 3752), 3);
    add_background_object(create_tbbluewall2_2907(3904, 3752), 3);
    add_background_object(create_tbbluewall2_2907(3968, 3752), 3);
    add_background_object(create_tbbluewall2_2907(4032, 3752), 3);
    add_background_object(create_tbbluewall2_2907(4096, 3752), 3);
    add_background_object(create_tbbluewall2_2907(4160, 3752), 3);
    add_background_object(create_tbbluewall3_2911(4224, 3368), 3);
    add_background_object(create_tbbluewall5_2912(4224, 3560), 3);
    add_background_object(create_tbbluewall4_2908(4224, 3496), 3);
    add_background_object(create_tbbluewall4_2908(4224, 3432), 3);
    add_background_object(create_tbbluewall2_2907(4224, 3752), 3);
    add_background_object(create_tbbluewall2_2907(4288, 3752), 3);
    add_background_object(create_tbsolidblack_2813(4352, 3816), 3);
    add_background_object(create_tbsolidblack_2813(4352, 3944), 3);
    add_background_object(create_tbbluewall2_2907(4352, 3752), 3);
    add_background_object(create_tbsolidblack_2813(4480, 3816), 3);
    add_background_object(create_tbsolidblack_2813(4480, 3944), 3);
    add_background_object(create_tbsolidblack_2813(4480, 3688), 3);
    add_background_object(create_tbbluewall13_2918(4416, 3752), 3);
    add_background_object(create_tbbluewall8_2910(4416, 3688), 3);
    add_background_object(create_tbbluewall9_2914(4416, 3624), 3);
    add_background_object(create_tbbluewall2_2907(4544, 3624), 3);
    add_background_object(create_tbsolidblack_2813(4608, 3816), 3);
    add_background_object(create_tbsolidblack_2813(4608, 3944), 3);
    add_background_object(create_tbsolidblack_2813(4608, 3688), 3);
    add_background_object(create_tbbluewall2_2907(4608, 3624), 3);
    add_background_object(create_tbbluewall13_2918(4672, 3624), 3);
    add_background_object(create_tbbluewall8_2910(4672, 3496), 3);
    add_background_object(create_tbbluewall8_2910(4672, 3432), 3);
    add_background_object(create_tbsolidblack_2813(4736, 3816), 3);
    add_background_object(create_tbsolidblack_2813(4736, 3944), 3);
    add_background_object(create_tbsolidblack_2813(4736, 3560), 3);
    add_background_object(create_tbsolidblack_2813(4736, 3688), 3);
    add_background_object(create_tbsolidblack_2813(4736, 3432), 3);
    add_background_object(create_tbbluewall9_2914(4672, 3368), 3);
    add_background_object(create_tbbluewall2_2907(4736, 3368), 3);
    add_background_object(create_tbbluewall2_2907(4800, 3368), 3);
    add_background_object(create_tbbluewall3_2911(4224, 3112), 3);
    add_background_object(create_tbbluewall5_2912(4224, 3176), 3);
    add_background_object(create_tbbluewall13_2918(4864, 3368), 3);
    add_background_object(create_tbbluewall9_2914(4864, 3240), 3);
    add_background_object(create_tbbluewall2_2907(4928, 3240), 3);
    add_background_object(create_tbsolidblack_2813(4992, 3304), 3);
    add_background_object(create_tbsolidblack_2813(4992, 3432), 3);
    add_background_object(create_tbbluewall2_2907(4992, 3240), 3);
    add_background_object(create_tbsolidblack_2813(5120, 3432), 3);
    add_background_object(create_tbsolidblack_2813(5248, 3304), 3);
    add_background_object(create_tbsolidblack_2813(5248, 3432), 3);
    add_background_object(create_tbbluewall2_2907(5056, 3240), 3);
    add_background_object(create_tbbluewall3_2911(5120, 3240), 3);
    add_background_object(create_tbbluewall10_2915(5120, 3432), 3);
    add_background_object(create_tbbluewall2_2907(5312, 3304), 3);
    add_background_object(create_tbsolidblack_2813(4864, 3560), 3);
    add_background_object(create_tbsolidblack_2813(4864, 3688), 3);
    add_background_object(create_tbsolidblack_2813(4992, 3560), 3);
    add_background_object(create_tbsolidblack_2813(5120, 3560), 3);
    add_background_object(create_tbsolidblack_2813(5248, 3560), 3);
    add_background_object(create_tbbluewall13_2918(5248, 3432), 3);
    add_background_object(create_tbbluewall9_2914(5248, 3304), 3);
    add_background_object(create_tbbluewall4_2908(5120, 3304), 3);
    add_background_object(create_tbsolidblack_2813(5376, 3304), 3);
    add_background_object(create_tbsolidblack_2813(5376, 3432), 3);
    add_background_object(create_tbsolidblack_2813(5376, 3560), 3);
    add_background_object(create_tbbluewall2_2907(5376, 3304), 3);
    add_background_object(create_tbbluewall13_2918(5440, 3304), 3);
    add_background_object(create_tbbluewall9_2914(5440, 3240), 3);
    add_background_object(create_tbbluewall2_2907(5504, 3240), 3);
    add_background_object(create_tbsolidblack_2813(5504, 3304), 3);
    add_background_object(create_tbbluewall2_2907(5568, 3240), 3);
    add_background_object(create_tbbluewall2_2907(5632, 3240), 3);
    add_background_object(create_tbsolidblack_2813(5504, 3432), 3);
    add_background_object(create_tbsolidblack_2813(5504, 3560), 3);
    add_background_object(create_tbbluewall3_2911(5696, 3240), 3);
    add_background_object(create_tbbluewall10_2915(5696, 3304), 3);
    add_background_object(create_tbbluewall2_2907(5760, 3304), 3);
    add_background_object(create_tbsolidblack_2813(5632, 3560), 3);
    add_background_object(create_tbsolidblack_2813(5760, 3432), 3);
    add_background_object(create_tbsolidblack_2813(5760, 3560), 3);
    add_background_object(create_tbbluewall13_2918(5824, 3304), 3);
    add_background_object(create_tbbluewall8_2910(5824, 3240), 3);
    add_background_object(create_tbbluewall9_2914(5824, 3176), 3);
    add_background_object(create_tbbluewall2_2907(6016, 3176), 3);
    add_background_object(create_tbbluewall2_2907(6080, 3176), 3);
    add_background_object(create_tbsolidblack_2813(6016, 3240), 3);
    add_background_object(create_tbsolidblack_2813(6016, 3368), 3);
    add_background_object(create_tbsolidblack_2813(6016, 3496), 3);
    add_background_object(create_tbsolidblack_2813(4224, 2344), 3);
    add_background_object(create_tbbluewall6_2909(4224, 2472), 3);
    add_background_object(create_tbbluewall12_2917(4288, 2472), 3);
    add_background_object(create_tbbluewall8_2910(4288, 2536), 3);
    add_background_object(create_tbbluewall7_2913(4288, 2600), 3);
    add_background_object(create_tbsolidblack_2813(4352, 2344), 3);
    add_background_object(create_tbsolidblack_2813(4352, 2472), 3);
    add_background_object(create_tbbluewall6_2909(4352, 2600), 3);
    add_background_object(create_tbbluewall6_2909(4416, 2600), 3);
    add_background_object(create_tbsolidblack_2813(4480, 2344), 3);
    add_background_object(create_tbsolidblack_2813(4480, 2472), 3);
    add_background_object(create_tbbluewall6_2909(4480, 2600), 3);
    add_background_object(create_tbbluewall6_2909(4544, 2600), 3);
    add_background_object(create_tbsolidblack_2813(4608, 2344), 3);
    add_background_object(create_tbsolidblack_2813(4608, 2472), 3);
    add_background_object(create_tbbluewall6_2909(4608, 2600), 3);
    add_background_object(create_tbbluewall6_2909(4672, 2600), 3);
    add_background_object(create_tbsolidblack_2813(4736, 2344), 3);
    add_background_object(create_tbsolidblack_2813(4736, 2472), 3);
    add_background_object(create_tbbluewall6_2909(4736, 2600), 3);
    add_background_object(create_tbbluewall6_2909(4800, 2600), 3);
    add_background_object(create_tbsolidblack_2813(4864, 2344), 3);
    add_background_object(create_tbsolidblack_2813(4864, 2472), 3);
    add_background_object(create_tbbluewall6_2909(4864, 2600), 3);
    add_background_object(create_tbsolidblack_2813(4992, 2344), 3);
    add_background_object(create_tbsolidblack_2813(4992, 2472), 3);
    add_background_object(create_tbsolidblack_2813(4992, 2600), 3);
    add_background_object(create_tbsolidblack_2813(4992, 2728), 3);
    add_background_object(create_tbbluewall12_2917(4928, 2600), 3);
    add_background_object(create_tbbluewall8_2910(4928, 2664), 3);
    add_background_object(create_tbbluewall8_2910(4928, 2728), 3);
    add_background_object(create_tbsolidblack_2813(4992, 2856), 3);
    add_background_object(create_tbbluewall7_2913(4928, 2984), 3);
    add_background_object(create_tbbluewall6_2909(4992, 2984), 3);
    add_background_object(create_tbbluewall6_2909(5056, 2984), 3);
    add_background_object(create_tbsolidblack_2813(5120, 2472), 3);
    add_background_object(create_tbsolidblack_2813(5120, 2600), 3);
    add_background_object(create_tbsolidblack_2813(5120, 2728), 3);
    add_background_object(create_tbsolidblack_2813(5120, 2856), 3);
    add_background_object(create_tbbluewall6_2909(5120, 2984), 3);
    add_background_object(create_tbbluewall6_2909(5184, 2984), 3);
    add_background_object(create_tbsolidblack_2813(5248, 2728), 3);
    add_background_object(create_tbsolidblack_2813(5248, 2856), 3);
    add_background_object(create_tbbluewall6_2909(5248, 2984), 3);
    add_background_object(create_tbbluewall6_2909(5312, 2984), 3);
    add_background_object(create_tbsolidblack_2813(5376, 2728), 3);
    add_background_object(create_tbsolidblack_2813(5376, 2856), 3);
    add_background_object(create_tbbluewall6_2909(5376, 2984), 3);
    add_background_object(create_tbbluewall6_2909(5440, 2984), 3);
    add_background_object(create_tbsolidblack_2813(5504, 2728), 3);
    add_background_object(create_tbsolidblack_2813(5504, 2856), 3);
    add_background_object(create_tbbluewall6_2909(5504, 2984), 3);
    add_background_object(create_tbbluewall6_2909(5568, 2984), 3);
    add_background_object(create_tbbluewall5_2912(5632, 2984), 3);
    add_background_object(create_tbbluewall4_2908(5632, 2920), 3);
    add_background_object(create_tbbluetube4_2925(4416, 2664), 3);
    add_background_object(create_tbbluetube4_2925(5376, 3048), 3);
    add_background_object(create_tbbluetube4_2925(4608, 3560), 3);
    add_background_object(create_tbbluewall8_2910(4672, 3560), 3);
    add_background_object(create_tbbluetube4_2925(4480, 3560), 3);
    add_background_object(create_tbbluewall2_2907(4480, 3624), 3);
    add_background_object(create_tbbluewall14_2919(4416, 3560), 3);
    add_background_object(create_tbbluewall14_2919(4544, 3560), 3);
    add_background_object(create_tbbluewall2_2907(5888, 3176), 3);
    add_background_object(create_tbbluewall2_2907(5952, 3176), 3);
    add_background_object(create_tbsolidblack_2813(5888, 3240), 3);
    add_background_object(create_tbsolidblack_2813(5888, 3368), 3);
    add_background_object(create_tbsolidblack_2813(5888, 3496), 3);
    add_background_object(create_tbsolidblack_2813(6144, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6144, 3240), 3);
    add_background_object(create_tbsolidblack_2813(6144, 3368), 3);
    add_background_object(create_tbbluewall13_2918(6144, 3176), 3);
    add_background_object(create_tbbluewall9_2914(6144, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6272, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6272, 3240), 3);
    add_background_object(create_tbsolidblack_2813(6272, 3368), 3);
    add_background_object(create_tbsolidblack_2813(6400, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6400, 3240), 3);
    add_background_object(create_tbsolidblack_2813(6400, 3368), 3);
    add_background_object(create_tbsolidblack_2813(6528, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6528, 3240), 3);
    add_background_object(create_tbsolidblack_2813(6528, 3368), 3);
    add_background_object(create_tbsolidblack_2813(6656, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6656, 3240), 3);
    add_background_object(create_tbsolidblack_2813(6656, 3368), 3);
    add_background_object(create_tbbluewall2_2907(6208, 3112), 3);
    add_background_object(create_tbbluewall2_2907(6272, 3112), 3);
    add_background_object(create_tbbluewall2_2907(6336, 3112), 3);
    add_background_object(create_tbbluewall2_2907(6400, 3112), 3);
    add_background_object(create_tbbluewall2_2907(6464, 3112), 3);
    add_background_object(create_tbbluewall2_2907(6528, 3112), 3);
    add_background_object(create_tbbluewall2_2907(6592, 3112), 3);
    add_background_object(create_tbbluewall2_2907(6656, 3112), 3);
    add_background_object(create_tbbluewall13_2918(6720, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6784, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6784, 3240), 3);
    add_background_object(create_tbsolidblack_2813(6784, 3368), 3);
    add_background_object(create_tbbluewall9_2914(6720, 3048), 3);
    add_background_object(create_tbbluewall2_2907(6784, 3048), 3);
    add_background_object(create_tbbluewall2_2907(6848, 3048), 3);
    add_background_object(create_tbsolidblack_2813(6912, 3112), 3);
    add_background_object(create_tbsolidblack_2813(6912, 3240), 3);
    add_background_object(create_tbbluewall2_2907(6912, 3048), 3);
    add_background_object(create_tbbluewall2_2907(6976, 3048), 3);
    add_background_object(create_tbsolidblack_2813(7040, 3112), 3);
    add_background_object(create_tbsolidblack_2813(7040, 3240), 3);
    add_background_object(create_tbbluewall2_2907(7040, 3048), 3);
    add_background_object(create_tbbluewall2_2907(7104, 3048), 3);
    add_background_object(create_tbsolidblack_2813(7168, 3112), 3);
    add_background_object(create_tbsolidblack_2813(7168, 3240), 3);
    add_background_object(create_tbbluewall2_2907(7168, 3048), 3);
    add_background_object(create_tbbluewall2_2907(7232, 3048), 3);
    add_background_object(create_tbsolidblack_2813(6912, 2728), 3);
    add_background_object(create_tbbluewall6_2909(6912, 2856), 3);
    add_background_object(create_tbbluewall6_2909(6976, 2856), 3);
    add_background_object(create_tbbluewall7_2913(6848, 2856), 3);
    add_background_object(create_tbbluewall8_2910(6848, 2792), 3);
    add_background_object(create_tbsolidblack_2813(7040, 2728), 3);
    add_background_object(create_tbbluewall6_2909(7040, 2856), 3);
    add_background_object(create_tbbluewall6_2909(7104, 2856), 3);
    add_background_object(create_tbsolidblack_2813(7168, 2728), 3);
    add_background_object(create_tbbluewall6_2909(7168, 2856), 3);
    add_background_object(create_tbbluewall6_2909(7232, 2856), 3);
    add_background_object(create_tbbluewall3_2911(7296, 3048), 3);
    add_background_object(create_tbbluewall10_2915(7296, 3112), 3);
    add_background_object(create_tbbluewall2_2907(7360, 3112), 3);
    add_background_object(create_tbbluewall3_2911(7424, 3112), 3);
    add_background_object(create_tbbluewall10_2915(7424, 3176), 3);
    add_background_object(create_tbbluewall2_2907(7488, 3176), 3);
    add_background_object(create_tbbluewall3_2911(7552, 3176), 3);
    add_background_object(create_tbbluewall10_2915(7552, 3240), 3);
    add_background_object(create_tbbluewall2_2907(7616, 3240), 3);
    add_background_object(create_tbbluewall2_2907(7680, 3240), 3);
    add_background_object(create_tbbluewall2_2907(7744, 3240), 3);
    add_background_object(create_tbbluewall2_2907(7808, 3240), 3);
    add_background_object(create_tbbluewall2_2907(7872, 3240), 3);
    add_background_object(create_tbbluewall2_2907(7936, 3240), 3);
    add_background_object(create_tbbluewall2_2907(8000, 3240), 3);
    add_background_object(create_tbsolidblack_2813(7296, 3176), 3);
    add_background_object(create_tbsolidblack_2813(7296, 3304), 3);
    add_background_object(create_tbsolidblack_2813(7424, 3240), 3);
    add_background_object(create_tbsolidblack_2813(7424, 3368), 3);
    add_background_object(create_tbsolidblack_2813(7552, 3304), 3);
    add_background_object(create_tbsolidblack_2813(7552, 3432), 3);
    add_background_object(create_tbsolidblack_2813(7680, 3304), 3);
    add_background_object(create_tbsolidblack_2813(7680, 3432), 3);
    add_background_object(create_tbsolidblack_2813(7808, 3304), 3);
    add_background_object(create_tbsolidblack_2813(7808, 3432), 3);
    add_background_object(create_tbsolidblack_2813(7936, 3304), 3);
    add_background_object(create_tbsolidblack_2813(7936, 3432), 3);
    add_background_object(create_tbsolidblack_2813(7296, 2728), 3);
    add_background_object(create_tbbluewall6_2909(7296, 2856), 3);
    add_background_object(create_tbbluewall6_2909(7360, 2856), 3);
    add_background_object(create_tbsolidblack_2813(7424, 2728), 3);
    add_background_object(create_tbbluewall6_2909(7424, 2856), 3);
    add_background_object(create_tbbluewall12_2917(7488, 2856), 3);
    add_background_object(create_tbbluewall7_2913(7488, 2920), 3);
    add_background_object(create_tbbluewall6_2909(7552, 2920), 3);
    add_background_object(create_tbbluewall7_2913(7680, 2984), 3);
    add_background_object(create_tbsolidblack_2813(7552, 2792), 3);
    add_background_object(create_tbsolidblack_2813(7552, 2664), 3);
    add_background_object(create_tbbluewall6_2909(7616, 2920), 3);
    add_background_object(create_tbbluewall6_2909(7744, 2984), 3);
    add_background_object(create_tbsolidblack_2813(7680, 2856), 3);
    add_background_object(create_tbsolidblack_2813(7680, 2728), 3);
    add_background_object(create_tbbluewall6_2909(7808, 2984), 3);
    add_background_object(create_tbsolidblack_2813(7808, 2856), 3);
    add_background_object(create_tbsolidblack_2813(7808, 2728), 3);
    add_background_object(create_tbsolidblack_2813(7936, 2920), 3);
    add_background_object(create_tbsolidblack_2813(7936, 2792), 3);
    add_background_object(create_tbwallshadow_2723(6976, 2952), 3);
    add_background_object(create_tbwall8_2735(7936, 3080), 3);
    add_background_object(create_tbbluewall12_2917(7872, 2984), 3);
    add_background_object(create_tbbluewall7_2913(7872, 3048), 3);
    add_background_object(create_tbbluewall6_2909(7936, 3048), 3);
    add_background_object(create_tbsolidblack_2813(6912, 3368), 3);
    add_background_object(create_tbsolidblack_2813(7040, 3368), 3);
    add_background_object(create_tbsolidblack_2813(7168, 3368), 3);
    add_background_object(create_tbbluewall7_2913(4928, 2792), 3);
    add_background_object(create_tbbluewall9_2914(4928, 2920), 3);
    add_background_object(create_tbbluewall13_2918(4992, 2920), 3);
    add_background_object(create_tbbluewall8_2910(4992, 2856), 3);
    add_background_object(create_tbbluewall12_2917(4992, 2792), 3);
    add_background_object(create_tbsolidblack_2813(7296, 3432), 3);
    add_background_object(create_tbsolidblack_2813(5632, 2728), 3);
    add_background_object(create_tbsolidblack_2813(5504, 2600), 3);
    add_background_object(create_tbsolidblack_2813(5632, 2600), 3);
    add_background_object(create_tbsolidblack_2813(5760, 2728), 3);
    add_background_object(create_tbsolidblack_2813(5760, 2600), 3);
    add_background_object(create_tbbluewall11_2916(5632, 2856), 3);
    add_background_object(create_tbbluewall6_2909(5696, 2856), 3);
    add_background_object(create_tbbluewall6_2909(5760, 2856), 3);
    add_background_object(create_tbbluewall6_2909(5824, 2856), 3);
    add_background_object(create_tbsolidblack_2813(5888, 2728), 3);
    add_background_object(create_tbsolidblack_2813(5888, 2600), 3);
    add_background_object(create_tbbluewall6_2909(5888, 2856), 3);
    add_background_object(create_tbbluewall6_2909(5952, 2856), 3);
    add_background_object(create_tbsolidblack_2813(5888, 2472), 3);
    add_background_object(create_tbsolidblack_2813(6016, 2600), 3);
    add_background_object(create_tbsolidblack_2813(6016, 2472), 3);
    add_background_object(create_tbbluewall6_2909(6080, 2728), 3);
    add_background_object(create_tbbluewall5_2912(6016, 2856), 3);
    add_background_object(create_tbbluewall4_2908(6016, 2792), 3);
    add_background_object(create_tbbluewall11_2916(6016, 2728), 3);
    add_background_object(create_tbsolidblack_2813(6144, 2600), 3);
    add_background_object(create_tbsolidblack_2813(6144, 2472), 3);
    add_background_object(create_tbbluewall6_2909(6144, 2728), 3);
    add_background_object(create_tbbluewall6_2909(6208, 2728), 3);
    add_background_object(create_tbsolidblack_2813(6272, 2600), 3);
    add_background_object(create_tbsolidblack_2813(6272, 2472), 3);
    add_background_object(create_tbbluewall6_2909(6272, 2728), 3);
    add_background_object(create_tbbluewall6_2909(6336, 2728), 3);
    add_background_object(create_tbsolidblack_2813(6400, 2600), 3);
    add_background_object(create_tbsolidblack_2813(6400, 2472), 3);
    add_background_object(create_tbbluewall6_2909(6400, 2728), 3);
    add_background_object(create_tbbluewall6_2909(6464, 2728), 3);
    add_background_object(create_tbsolidblack_2813(6528, 2600), 3);
    add_background_object(create_tbsolidblack_2813(6528, 2472), 3);
    add_background_object(create_tbbluewall6_2909(6528, 2728), 3);
    add_background_object(create_tbbluewall6_2909(6592, 2728), 3);
    add_background_object(create_tbsolidblack_2813(6656, 2600), 3);
    add_background_object(create_tbsolidblack_2813(6656, 2472), 3);
    add_background_object(create_tbbluewall6_2909(6656, 2728), 3);
    add_background_object(create_tbbluewall6_2909(6720, 2728), 3);
    add_background_object(create_tbsolidblack_2813(6784, 2600), 3);
    add_background_object(create_tbsolidblack_2813(6784, 2472), 3);
    add_background_object(create_tbbluewall6_2909(6784, 2728), 3);
    add_background_object(create_tbbluewall12_2917(6848, 2728), 3);
    add_background_object(create_tbsolidblack_2813(6912, 2600), 3);
    add_background_object(create_tbsolidblack_2813(6912, 2472), 3);
    add_background_object(create_tbsolidblack_2813(7040, 2600), 3);
    add_background_object(create_tbsolidblack_2813(7040, 2472), 3);
    add_background_object(create_tblongrailing2_2814(3136, 1640), 3);
    add_background_object(create_tblongrailing3_2815(3272, 1640), 3);
    add_background_object(create_tblongrailing_2832(3144, 1688), 3);
    add_background_object(create_tblongrailing_2832(3208, 1688), 3);
    add_background_object(create_tbbluewall14_2919(4864, 2984), 3);
    add_background_object(create_tbbluetube3_2922(1984, 2280), 3);
    add_background_object(create_tbbluewall7_2913(2048, 1832), 3);
    add_background_object(create_tbbluewall8_2910(2048, 1768), 3);
    add_background_object(create_tbbluewall8_2910(2048, 1704), 3);
    add_background_object(create_tbbluewall8_2910(2048, 1640), 3);
    add_background_object(create_tbbluewall8_2910(2048, 1576), 3);
    add_background_object(create_tbbluewall8_2910(2048, 1512), 3);
    add_background_object(create_tbbluewall8_2910(2048, 1448), 3);
    add_background_object(create_tbbluewall9_2914(2048, 1384), 3);
    add_background_object(create_tbbluewall3_2911(1920, 1384), 3);
    add_background_object(create_tbbluewall4_2908(1920, 1640), 3);
    add_background_object(create_tbbluewall4_2908(1920, 1576), 3);
    add_background_object(create_tbbluewall4_2908(1920, 1512), 3);
    add_background_object(create_tbbluewall4_2908(1920, 1448), 3);
    add_background_object(create_tbbluewall4_2908(1920, 1768), 3);
    add_background_object(create_tbbluewall4_2908(1920, 1704), 3);
    add_background_object(create_tbbluewall4_2908(1920, 1832), 3);
    add_background_object(create_tbsolidblack_2813(1664, 1320), 3);
    add_background_object(create_tbsolidblack_2813(1664, 1192), 3);
    add_background_object(create_tbsolidblack_2813(1664, 1064), 3);
    add_background_object(create_tbsolidblack_2813(2240, 872), 3);
    add_background_object(create_tbsolidblack_2813(2112, 872), 3);
    add_background_object(create_tbsolidblack_2813(1984, 936), 3);
    add_background_object(create_tbsolidblack_2813(1856, 936), 3);
    add_background_object(create_tbladder_2761(1984, 1384), 3);
    add_background_object(create_tbladder_2761(1984, 1416), 3);
    add_background_object(create_tbsolidblack_2813(1728, 936), 3);
    add_background_object(create_tbbluewall6_2909(2048, 1128), 3);
    add_background_object(create_tbbluewall5_2912(1984, 1192), 3);
    add_background_object(create_tbbluewall11_2916(1984, 1128), 3);
    add_background_object(create_tbbluewall6_2909(1856, 2152), 3);
    add_background_object(create_tbbluewall5_2912(1920, 2152), 3);
    add_background_object(create_tbbluewall11_2916(1792, 2152), 3);
    add_background_object(create_tbbluewall3_2911(1920, 2280), 3);
    add_background_object(create_tbbluewall10_2915(1792, 2280), 3);
    add_background_object(create_tbbluewall2_2907(1856, 2280), 3);
    add_background_object(create_tbsolidblack_2813(3456, 3624), 3);
    add_background_object(create_tbbluewall4_2908(5120, 3368), 3);
    add_background_object(create_tbbluewall8_2910(5248, 3368), 3);
    add_background_object(create_tbbluetube4_2925(4560, 2664), 3);
    add_background_object(create_tbbluetube4_2925(4768, 2664), 3);
    add_background_object(create_tbbluetube4_2925(5184, 3400), 3);
    add_background_object(create_tbbluewall8_2910(4864, 3304), 3);
    add_background_object(create_tbbluewall3_2911(3840, 3496), 3);
    add_background_object(create_tbbluewall10_2915(3712, 3496), 3);
    add_background_object(create_tbbluewall2_2907(3776, 3496), 3);
    add_background_object(create_tbbluewall2_2907(5184, 3432), 3);
    add_background_object(create_tbbluewall12_2917(7680, 2920), 3);
    add_background_object(create_tbsolidblack_2813(1792, 2024), 3);
    add_background_object(create_tbsolidblack_2813(3392, 1256), 3);
    add_background_object(create_tbsolidblack_2813(3392, 1128), 3);
    add_background_object(create_tbsolidblack_2813(3392, 1000), 3);
    add_background_object(create_tbsolidblack_2813(3264, 872), 3);
    add_background_object(create_tbsolidblack_2813(3136, 872), 3);
    add_background_object(create_tbsolidblack_2813(3008, 872), 3);
    add_background_object(create_tbsolidblack_2813(2880, 872), 3);
    add_background_object(create_tbsolidblack_2813(2752, 872), 3);
    add_background_object(create_tbsolidblack_2813(2624, 872), 3);
    add_background_object(create_tbsolidblack_2813(3392, 872), 3);
    add_background_object(create_tbsolidblack_2813(2496, 808), 3);
    add_background_object(create_tbsolidblack_2813(2368, 808), 3);
    add_object(create_objectjumppad_547(7616, 3208), 3);
    add_object(create_objectjumppad_547(7328, 3048), 3);
    add_object(create_objectjumppad_547(5792, 2920), 3);
    add_object(create_objectjumppad_547(5824, 3208), 3);
    add_object(create_objectjumppad_547(4864, 3272), 3);
    add_object(create_objectjumppad_547(4160, 3240), 3);
    add_object(create_objectjumppad_547(3744, 3368), 3);
    add_object(create_objectjumppad_547(3424, 3304), 3);
    add_object(create_objectjumppad_547(3520, 3080), 3);
    add_object(create_objectjumppad_547(3136, 3080), 3);
    add_object(create_objectjumppad_547(4896, 2664), 3);
    add_object(create_objectjumppad_547(4520, 2664), 3);
    add_object(create_objectjumppad_547(4192, 2792), 3);
    add_object(create_playerstartingpoint_375(157, 2581), 3);
    add_object(create_lockeddoorbarrier_2792(2776, 2568), 3);
    add_object(create_gimmickclothesline_2095(2848, 1544), 3);
    add_object(create_gimmickhanginglongsensor2_1865(2768, 1552), 3);
    add_object(create_gimmickhanginglongsensor2_1865(2976, 1552), 3);
    add_object(create_gimmickclothesline_2095(2920, 1544), 3);
    add_object(create_gimmickclothesline_2095(2968, 1544), 3);
    add_object(create_enemypushup_2781(-380, 2567), 3);
    add_object(create_enemypushuphitbox_2778(-379, 2497), 3);
    add_object(create_enemyseeker_2773(-377, 2624), 3);
    add_object(create_switchbuttonright_2839(7096, 544), 3);
    add_object(create_objectexplosiveblock_2833(7144, 512), 3);
    add_object(create_objectexplosiveblock_2833(7144, 448), 3);
    add_object(create_objectexplosiveblock_2833(7144, 384), 3);
    add_object(create_objectexplosiveblock_2833(2432, 1256), 3);
    add_object(create_objectexplosiveblock_2833(2432, 1320), 3);
    add_object(create_switchbuttonleft_2840(2528, 1416), 3);
    add_object(create_enemyelitemask_2636(6420, 3112), 3);
    add_object(create_enemyelite_2635(6423, 3111), 3);
    add_object(create_cameratriggerboss_441(4728, -272), 3);
    add_object(create_hazardfloortrap_2873(6784, 3040), 3);
    add_object(create_gimmickcrankplatformtop1_2926(1000, 2456), 3);
    add_object(create_gimmickcrankplatformtop2_2927(496, 2520), 3);
    add_object(create_gimmickcrankplatformtop2_2927(1328, 2264), 3);
    add_object(create_tbpipeloop1_2928(1472, 2600), 3);
    add_object(create_tbpipeloop2_2929(1472, 2728), 3);
    add_object(create_tbpipeloop5_2930(1472, 2472), 3);
    add_object(create_tbpipeloop7_2931(1408, 2344), 3);
    add_object(create_tbpipeloop3_2932(1664, 3112), 3);
    add_object(create_layerchangeswitch_421(1632, 2704), 3);
    add_object(create_layerchangeswitch_421(1688, 3064), 3);
    add_object(create_tbpipeloop1_2928(1536, 2984), 3);
    add_object(create_tbpipeloop4_2933(1536, 3112), 3);
    add_object(create_redspringup_457(1984, 2840), 3);
    add_object(create_redspringup_457(2016, 2840), 3);
    add_object(create_layerchangeto1_423(1800, 3120), 3);
    add_object(create_layerchangeswitch2_1363(1544, 2904), 3);
    add_object(create_objectcrystal_296(1381, 2330), 3);
    add_object(create_objectcrystal_296(1317, 2330), 3);
    add_object(create_objectcrystal_296(1349, 2330), 3);
    add_object(create_objectcrystal_296(1285, 2330), 3);
    add_object(create_objectcrystal_296(1253, 2330), 3);
    add_object(create_layerchangeswitch_421(1440, 2736), 3);
    add_object(create_layerchangeswitch_421(1440, 2672), 3);
    add_object(create_layerchangeswitch_421(1440, 2608), 3);
    add_object(create_layerchangeswitch_421(1432, 2544), 3);
    add_object(create_layerchangeswitch_421(1416, 2480), 3);
    add_object(create_tbpipeloop5_2930(1472, 2536), 3);
    add_object(create_tbpipeloop5_2930(1472, 2600), 3);
    add_object(create_tbpipeloop5_2930(1472, 2664), 3);
    add_object(create_tbpipeloop6_2934(1472, 2792), 3);
    add_object(create_layerchangeswitch2_1363(1736, 2704), 3);
    add_object(create_layerchangeswitch2_1363(1768, 2704), 3);
    add_object(create_layerchangeswitch2_1363(1800, 2704), 3);
    add_object(create_layerchangeswitch2_1363(1832, 2704), 3);
    add_object(create_objectcrystal_296(1453, 2826), 3);
    add_object(create_objectcrystal_296(1453, 2890), 3);
    add_object(create_objectcrystal_296(1453, 2954), 3);
    add_object(create_objectcrystal_296(1453, 3018), 3);
    add_object(create_objectcrystal_296(1453, 2762), 3);
    add_object(create_yellowspringupright_450(1088, 2536), 3);
    add_object(create_objectcrystal_296(2101, 2570), 3);
    add_object(create_objectcrystal_296(2253, 2410), 3);
    add_object(create_objectcrystal_296(2253, 2722), 3);
    add_object(create_objectcrystal_296(2141, 2450), 3);
    add_object(create_objectcrystal_296(2373, 2450), 3);
    add_object(create_objectcrystal_296(2141, 2682), 3);
    add_object(create_objectcrystal_296(2373, 2682), 3);
    add_object(create_objectcrystal_296(2413, 2570), 3);
    add_object(create_objectcrystal_296(2189, 2714), 3);
    add_object(create_objectcrystal_296(2317, 2714), 3);
    add_object(create_objectcrystal_296(2189, 2418), 3);
    add_object(create_objectcrystal_296(2317, 2418), 3);
    add_object(create_objectcrystal_296(2109, 2506), 3);
    add_object(create_objectcrystal_296(2109, 2634), 3);
    add_object(create_objectcrystal_296(2405, 2506), 3);
    add_object(create_objectcrystal_296(2405, 2626), 3);
    add_object(create_yellowspringupright_450(1088, 2568), 3);
    add_object(create_layerchangeswitch_421(1392, 2424), 3);
    add_object(create_objectpetal_319(1553, 2953), 3);
    add_object(create_objectpetal_319(1553, 3017), 3);
    add_object(create_objectpetal_319(1553, 3081), 3);
    add_object(create_monitorfireshield_345(1648, 2184), 3);
    add_object(create_laddertop_374(2668, 2431), 3);
    add_object(create_objectcrystal_296(717, 2698), 3);
    add_object(create_objectcrystal_296(757, 2698), 3);
    add_object(create_objectcrystal_296(797, 2698), 3);
    add_object(create_objectcrystal_296(837, 2698), 3);
    add_object(create_objectcrystal_296(877, 2698), 3);
    add_object(create_sbbackeye2_2367(2192, 2504), 3);
    add_object(create_objectpetal_319(273, 2257), 3);
    add_object(create_objectpetal_319(305, 2257), 3);
    add_object(create_objectpetal_319(273, 2225), 3);
    add_object(create_objectpetal_319(305, 2225), 3);
    add_object(create_enemysaucerleg4_2935(976, 2704), 3);
    add_object(create_enemysaucerleg1_2936(944, 2704), 3);
    add_object(create_enemysaucer_2937(944, 2704), 3);
    add_object(create_enemysaucerleg2_2938(912, 2704), 3);
    add_object(create_enemysaucerleg3_2939(944, 2704), 3);
    add_object(create_objectcrystal_296(989, 2698), 3);
    add_object(create_objectcrystal_296(1069, 2698), 3);
    add_object(create_objectcrystal_296(1029, 2698), 3);
    add_object(create_objectcrystal_296(1109, 2698), 3);
    add_object(create_enemysaucerleg4_2935(1240, 2320), 3);
    add_object(create_enemysaucerleg1_2936(1208, 2320), 3);
    add_object(create_enemysaucer_2937(1208, 2320), 3);
    add_object(create_enemysaucerleg2_2938(1176, 2320), 3);
    add_object(create_enemysaucerleg3_2939(1208, 2320), 3);
    add_object(create_enemysaucerleg4_2935(2520, 2832), 3);
    add_object(create_enemysaucerleg1_2936(2488, 2832), 3);
    add_object(create_enemysaucer_2937(2488, 2832), 3);
    add_object(create_enemysaucerleg2_2938(2456, 2832), 3);
    add_object(create_enemysaucerleg3_2939(2488, 2832), 3);
    add_object(create_enemysaucerlimiter_2940(704, 2704), 3);
    add_object(create_enemysaucerlimiter_2940(1152, 2320), 3);
    add_object(create_enemysaucerlimiter_2940(2240, 2832), 3);
    add_object(create_enemysaucerlimiter_2940(1152, 2704), 3);
    add_object(create_enemysaucerlimiter_2940(1344, 2320), 3);
    add_object(create_enemysaucerlimiter_2940(2560, 2832), 3);
    add_object(create_layerchangeto0_422(1384, 2296), 3);
    add_object(create_layerchangeto0_422(1408, 2256), 3);
    add_object(create_layerchangeto0_422(1440, 2232), 3);
    add_object(create_layerchangeto0_422(1472, 2216), 3);
    add_object(create_layerchangeto0_422(1504, 2216), 3);
    add_object(create_layerchangeto0_422(1536, 2216), 3);
    add_object(create_layerchangeto0_422(1568, 2216), 3);
    add_object(create_gimmickbubblewavespawner_2941(2768, 807), 3);
    add_object(create_gimmickbubblewavespawner2_2942(2768, 872), 3);
    add_object(create_gimmickconveyorbeltright_2943(2336, 2856), 3);
    add_object(create_gimmickconveyorbeltright2_2944(2304, 2856), 3);
    add_object(create_gimmickconveyorbeltright3_2945(2464, 2856), 3);
    add_object(create_enemytankbot_2946(2999, 2305), 3);
    add_object(create_enemylimiter_367(3093, 2322), 3);
    add_object(create_enemylimiter_367(2821, 2322), 3);
    add_object(create_enemytankbot_2946(3183, 2241), 3);
    add_object(create_enemylimiter_367(3349, 2258), 3);
    add_object(create_enemylimiter_367(3077, 2258), 3);
    add_object(create_yellowspringup_451(3328, 2200), 3);
    add_object(create_gimmickconveyorbeltright2_2944(3072, 1960), 3);
    add_object(create_gimmickconveyorbeltright3_2945(3232, 1960), 3);
    add_object(create_gimmickconveyorbeltright_2943(3104, 1960), 3);
    add_object(create_enemytankbot_2946(3015, 1921), 3);
    add_object(create_enemylimiter_367(3093, 1938), 3);
    add_object(create_enemylimiter_367(2693, 1938), 3);
    add_object(create_enemytankbot_2946(2727, 1921), 3);
    add_object(create_objectpetal_319(3225, 1937), 3);
    add_object(create_objectpetal_319(3169, 1937), 3);
    add_object(create_objectpetal_319(3113, 1937), 3);
    add_object(create_objectcodec_371(2274, 1805), 3);
    add_object(create_objectpetal_319(2273, 1769), 3);
    add_object(create_objectpetal_319(2257, 1745), 3);
    add_object(create_objectpetal_319(2273, 1721), 3);
    add_object(create_objectpetal_319(2257, 1697), 3);
    add_object(create_objectpetal_319(2273, 1673), 3);
    add_object(create_objectpetal_319(2289, 1745), 3);
    add_object(create_objectpetal_319(2289, 1697), 3);
    add_object(create_objectcrystal_296(2005, 1922), 3);
    add_object(create_objectcrystal_296(2005, 1986), 3);
    add_object(create_objectcrystal_296(2005, 2050), 3);
    add_object(create_objectcrystal_296(2005, 2114), 3);
    add_object(create_objectcrystal_296(2005, 2178), 3);
    add_object(create_gimmickcrankplatformtop2_2927(2640, 1800), 3);
    add_object(create_gimmickconveyorbeltright3_2945(2560, 1864), 3);
    add_object(create_gimmickconveyorbeltright_2943(2432, 1864), 3);
    add_object(create_gimmickconveyorbeltright2_2944(2752, 2376), 3);
    add_object(create_gimmickconveyorbeltright3_2945(2784, 2376), 3);
    add_object(create_gimmickclothesline_2095(2848, 1352), 3);
    add_object(create_gimmickhanginglongsensor2_1865(2768, 1360), 3);
    add_object(create_gimmickhanginglongsensor2_1865(2976, 1360), 3);
    add_object(create_gimmickclothesline_2095(2920, 1352), 3);
    add_object(create_gimmickclothesline_2095(2968, 1352), 3);
    add_object(create_objectcrystal_296(2821, 1578), 3);
    add_object(create_objectcrystal_296(2853, 1578), 3);
    add_object(create_objectcrystal_296(2885, 1578), 3);
    add_object(create_objectcrystal_296(2917, 1578), 3);
    add_object(create_objectcrystal_296(2949, 1578), 3);
    add_object(create_gimmickconveyorbeltright2_2944(3072, 1608), 3);
    add_object(create_gimmickconveyorbeltright3_2945(3104, 1608), 3);
    add_object(create_yellowspringupleft_449(3168, 1544), 3);
    add_object(create_objectexplosiveblock_2833(2368, 1256), 3);
    add_object(create_objectexplosiveblock_2833(2368, 1320), 3);
    add_object(create_objectexplosiveblock_2833(2304, 1256), 3);
    add_object(create_objectexplosiveblock_2833(2304, 1320), 3);
    add_object(create_objectkeycard_2768(-280, 1872), 3);
    add_object(create_tbpipeloop8_2947(3520, 2920), 3);
    add_object(create_tbpipeloop9_2948(3584, 2984), 3);
    add_object(create_layerchangeto0_422(3200, 2608), 3);
    add_object(create_layerchangeswitch_421(3640, 2800), 3);
    add_object(create_layerchangeswitch2_1363(3640, 2672), 3);
    add_object(create_layerchangeswitch2_1363(3640, 2608), 3);
    add_object(create_layerchangeswitch2_1363(3640, 2544), 3);
    add_object(create_tbpipeloop2_2929(3392, 2792), 3);
    add_object(create_tbpipeloop9_2948(3456, 2984), 3);
    add_object(create_layerchangeto0_422(3200, 2544), 3);
    add_object(create_tbpipeloop9_2948(3392, 2984), 3);
    add_object(create_tbpipeloop8_2947(3520, 3048), 3);
    add_object(create_layerchangeswitch2_1363(3672, 3056), 3);
    add_object(create_layerchangeswitch2_1363(3672, 3120), 3);
    add_object(create_monitorcrate_426(3264, 3080), 3);
    add_object(create_monitorcrate_426(3296, 3080), 3);
    add_object(create_monitorcrate_426(3200, 3080), 3);
    add_object(create_monitorcrate_426(3232, 3080), 3);
    add_object(create_layerchangeswitch_421(3504, 3136), 3);
    add_object(create_enemytankbot_2946(4111, 2753), 3);
    add_object(create_enemylimiter_367(4245, 2770), 3);
    add_object(create_enemylimiter_367(3909, 2770), 3);
    add_object(create_enemypushup_2781(4156, 3111), 3);
    add_object(create_enemypushuphitbox_2778(4157, 3041), 3);
    add_object(create_gimmickconveyorbeltleft_2949(4704, 3336), 3);
    add_object(create_gimmickconveyorbeltleft2_2950(4672, 3336), 3);
    add_object(create_gimmickconveyorbeltleft3_2951(4832, 3336), 3);
    add_object(create_gimmickconveyorbeltleft_2949(5280, 3272), 3);
    add_object(create_gimmickconveyorbeltleft2_2950(5248, 3272), 3);
    add_object(create_gimmickconveyorbeltleft3_2951(5408, 3272), 3);
    add_object(create_hazardspikesup_2794(5184, 3368), 3);
    add_object(create_hazardspikesup_2794(5216, 3368), 3);
    add_object(create_gimmickconveyorbeltleft_2949(5856, 3144), 3);
    add_object(create_gimmickconveyorbeltleft2_2950(5824, 3144), 3);
    add_object(create_gimmickconveyorbeltleft3_2951(6112, 3144), 3);
    add_object(create_enemytankbot_2946(5607, 3201), 3);
    add_object(create_enemylimiter_367(5781, 3218), 3);
    add_object(create_enemylimiter_367(5445, 3218), 3);
    add_object(create_hazardspikesup_2794(5760, 3272), 3);
    add_object(create_hazardspikesup_2794(5792, 3272), 3);
    add_object(create_enemyseeker_2773(5663, 3120), 3);
    add_object(create_enemytankbot_2946(5719, 3201), 3);
    add_object(create_enemyseeker_2773(2175, 2192), 3);
    add_object(create_gimmickconveyorbeltright2_2944(4224, 2824), 3);
    add_object(create_gimmickconveyorbeltright_2943(4256, 2824), 3);
    add_object(create_gimmickconveyorbeltright3_2945(4384, 2824), 3);
    add_object(create_gimmickconveyorbeltleft2_2950(4576, 2984), 3);
    add_object(create_gimmickconveyorbeltright2_2944(4288, 3208), 3);
    add_object(create_gimmickconveyorbeltright_2943(4320, 3208), 3);
    add_object(create_gimmickconveyorbeltright3_2945(4448, 3208), 3);
    add_object(create_monitorrings_424(4144, 3336), 3);
    add_object(create_objectpetal_319(5377, 3249), 3);
    add_object(create_objectpetal_319(5313, 3249), 3);
    add_object(create_enemysaucerleg4_2935(5056, 3216), 3);
    add_object(create_enemysaucerleg1_2936(5024, 3216), 3);
    add_object(create_enemysaucer_2937(5024, 3216), 3);
    add_object(create_enemysaucerleg2_2938(4992, 3216), 3);
    add_object(create_enemysaucerleg3_2939(5024, 3216), 3);
    add_object(create_enemysaucerlimiter_2940(4928, 3216), 3);
    add_object(create_enemysaucerlimiter_2940(5120, 3216), 3);
    add_object(create_enemylimiter_367(4173, 3082), 3);
    add_object(create_gimmickconveyorbeltleft_2949(4608, 2984), 3);
    add_object(create_gimmickconveyorbeltleft3_2951(4736, 2984), 3);
    add_object(create_gimmickconveyorbeltleft2_2950(4416, 3016), 3);
    add_object(create_gimmickconveyorbeltleft_2949(4448, 3016), 3);
    add_object(create_gimmickconveyorbeltleft3_2951(4576, 3016), 3);
    add_object(create_gimmickconveyorbeltleft_2949(5984, 3144), 3);
    add_object(create_enemytankbot_2946(6239, 3073), 3);
    add_object(create_enemylimiter_367(6741, 3090), 3);
    add_object(create_enemylimiter_367(6149, 3090), 3);
    add_object(create_enemytankbot_2946(6663, 3073), 3);
    add_object(create_objectcrystal_296(4453, 3186), 3);
    add_object(create_objectcrystal_296(4421, 3186), 3);
    add_object(create_objectcrystal_296(4389, 3186), 3);
    add_object(create_enemyseeker_2773(4159, 3688), 3);
    add_object(create_objectcrystal_296(4269, 3346), 3);
    add_object(create_objectcrystal_296(4045, 3346), 3);
    add_object(create_objectcrystal_296(4045, 3306), 3);
    add_object(create_objectcrystal_296(4269, 3306), 3);
    add_object(create_objectcrystal_296(4269, 3266), 3);
    add_object(create_objectcrystal_296(4045, 3266), 3);
    add_object(create_objectcrystal_296(4061, 3730), 3);
    add_object(create_objectcrystal_296(4125, 3730), 3);
    add_object(create_objectcrystal_296(4189, 3730), 3);
    add_object(create_objectcrystal_296(4253, 3730), 3);
    add_object(create_objectcrystal_296(4157, 3730), 3);
    add_object(create_objectcrystal_296(4093, 3730), 3);
    add_object(create_objectcrystal_296(4221, 3730), 3);
    add_object(create_enemyelitemask_2636(7420, 3112), 3);
    add_object(create_enemyelite_2635(7423, 3111), 3);
    add_object(create_enemylimiter_367(7509, 3066), 3);
    add_object(create_hazardfloortrap_2873(7808, 3232), 3);
    add_object(create_hazardfloortrap_2873(7872, 3232), 3);
    add_object(create_hazardfloortrap_2873(3456, 3296), 3);
    add_object(create_hazardfloortrap_2873(576, 2656), 3);
    add_object(create_hazardfloortrap_2873(2368, 2144), 3);
    add_object(create_hazardfloortrap_2873(2432, 2144), 3);
    add_object(create_monitorfireshield_345(4032, 2952), 3);
    add_object(create_monitormetalshield_346(4960, 2888), 3);
    add_object(create_enemyseeker_2773(7327, 2968), 3);
    add_object(create_objectpetal_319(5897, 3121), 3);
    add_object(create_objectpetal_319(5937, 3121), 3);
    add_object(create_objectpetal_319(5977, 3121), 3);
    add_object(create_objectpetal_319(6017, 3121), 3);
    add_object(create_enemytankbot_2946(7151, 3009), 3);
    add_object(create_enemylimiter_367(6997, 3018), 3);
    add_object(create_enemylimiter_367(7381, 3018), 3);
    add_object(create_gimmickhanginglongsensor2_1865(3128, 1704), 3);
    add_object(create_gimmickhanginglongsensor2_1865(3272, 1704), 3);
    add_object(create_gimmickclothesline_2095(3208, 1696), 3);
    add_object(create_gimmickclothesline_2095(3264, 1696), 3);
    add_object(create_objectcrystal_296(3173, 1730), 3);
    add_object(create_objectcrystal_296(3197, 1730), 3);
    add_object(create_objectcrystal_296(3221, 1730), 3);
    add_object(create_objectcrystal_296(3245, 1730), 3);
    add_object(create_monitorcrate_426(3520, 3336), 3);
    add_object(create_monitorcrate_426(3552, 3336), 3);
    add_object(create_monitorcrate_426(3584, 3336), 3);
    add_object(create_objectcrystal_296(2005, 1730), 3);
    add_object(create_objectcrystal_296(2005, 1794), 3);
    add_object(create_objectcrystal_296(2005, 1858), 3);
    add_object(create_objectcrystal_296(2005, 1538), 3);
    add_object(create_objectcrystal_296(2005, 1602), 3);
    add_object(create_objectcrystal_296(2005, 1666), 3);
    add_object(create_objectcrystal_296(2005, 1474), 3);
    add_object(create_laddertop_374(2004, 1407), 3);
    add_object(create_objectkeycard_2768(1880, 1352), 3);
    add_object(create_hazardfloortrap_2873(1920, 1376), 3);
    add_object(create_hazardfloortrap_2873(1856, 1376), 3);
    add_object(create_hazardfloortrap_2873(2144, 1376), 3);
    add_object(create_monitorearthshield_343(1904, 2248), 3);
    add_object(create_airventplatform_2793(5696, 3040), 3);
    add_object(create_airventplatform_2793(5760, 3040), 3);
    add_object(create_airventplatform_2793(5824, 3040), 3);
    add_object(create_monitorwoodshield_342(5712, 3008), 3);
    add_object(create_waterfallfront_1185(4448, 2776), 3);
    add_object(create_waterfallfront_1185(4448, 2872), 3);
    add_object(create_waterfallfront_1185(4448, 2968), 3);
    add_object(create_waterfallfront_1185(4448, 3064), 3);
    add_object(create_waterfallfront_1185(4448, 3160), 3);
    add_object(create_waterfallfront_1185(4448, 3256), 3);
    add_object(create_waterfallfront_1185(4448, 3352), 3);
    add_object(create_waterfallfront4_1186(4392, 3384), 3);
    add_object(create_waterfallfront_1185(4592, 2776), 3);
    add_object(create_waterfallfront_1185(4592, 2872), 3);
    add_object(create_waterfallfront_1185(4592, 2968), 3);
    add_object(create_waterfallfront_1185(4592, 3064), 3);
    add_object(create_waterfallfront_1185(4592, 3160), 3);
    add_object(create_waterfallfront_1185(4592, 3256), 3);
    add_object(create_waterfallfront_1185(4592, 3352), 3);
    add_object(create_waterfallfront_1185(4800, 2776), 3);
    add_object(create_waterfallfront_1185(4800, 2872), 3);
    add_object(create_waterfallfront_1185(4800, 2968), 3);
    add_object(create_waterfallfront_1185(4800, 3064), 3);
    add_object(create_waterfallfront_1185(4800, 3160), 3);
    add_object(create_waterfallfront_1185(4800, 3256), 3);
    add_object(create_waterfallfront_1185(4800, 3352), 3);
    add_object(create_waterfallfront4_1186(4536, 3384), 3);
    add_object(create_waterfallfront4_1186(4744, 3384), 3);
    add_object(create_objectcodec_371(3170, 3085), 3);
    add_object(create_objectfuel_545(3648, 2716), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_tbinvertedloop1_2906(1472, 2600), 4);
    add_background_object(create_tbinvertedloop3_2904(1664, 3112), 4);
    add_background_object(create_tbinvertedloop4_2905(1472, 3112), 4);
    add_background_object(create_tbbluetube1_2921(1600, 3176), 4);
    add_background_object(create_tbbluetube2_2923(1472, 2728), 4);
    add_background_object(create_tbbluetube2_2923(1472, 2792), 4);
    add_background_object(create_tbbluetube2_2923(1472, 2856), 4);
    add_background_object(create_tbbluetube2_2923(1472, 2920), 4);
    add_background_object(create_tbbluetube2_2923(1472, 2984), 4);
    add_background_object(create_tbbluetube2_2923(1472, 3048), 4);
    add_background_object(create_tbbluewall5_2912(2432, 1832), 4);
    add_background_object(create_tbbluetube2_2923(3520, 2984), 4);
    add_background_object(create_tbbluetube2_2923(3520, 2920), 4);
    add_background_object(create_tbbluetube2_2923(3520, 2856), 4);
    add_background_object(create_tbbluetube2_2923(3520, 3048), 4);
    add_object(create_metaldoorfront_2795(24, 2552), 4);
    add_object(create_lockeddoorfront_2796(2776, 2616), 4);
    add_object(create_lockeddoorseal_2797(2780, 2624), 4);
    add_object(create_metaldoorfront_2795(3032, 2616), 4);
    add_object(create_metaldoorfront_2795(280, 2552), 4);
    add_object(create_metaldoorfront_2795(6936, 3000), 4);
    add_object(create_metaldoorfront_2795(7960, 3192), 4);
    add_background_object(create_tbbluetube2_2923(4352, 888), 5);
    add_background_object(create_tbbluetube2_2923(4352, 824), 5);
    add_background_object(create_tbinvertedloop3_2904(4288, 952), 5);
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
    add_background_object(create_tbinvertedloop3_2904(4288, 1080), 5);
    add_background_object(create_tbbluetube1_2921(4224, 1144), 5);
    add_background_object(create_tbbluetube1_2921(4160, 1144), 5);
    add_background_object(create_tbbluetube4_2925(4352, 1016), 5);
    add_background_object(create_tbbluetube4_2925(4352, 952), 5);
    add_background_object(create_tbinvertedloop1_2906(4352, 1272), 5);
    add_background_object(create_tbinvertedloop2_2920(4288, 824), 5);
    add_background_object(create_tbinvertedloop1_2906(4160, 824), 5);
    add_background_object(create_tbinvertedloop4_2905(4160, 952), 5);
    add_background_object(create_tbbluetube2_2923(4352, 1400), 5);
    add_background_object(create_tbbluetube3_2922(4480, 1272), 5);
    add_background_object(create_tbbluetube3_2922(4544, 1272), 5);
    add_background_object(create_tbinvertedloop2_2920(4992, 952), 5);
    add_background_object(create_tbinvertedloop1_2906(4864, 952), 5);
    add_background_object(create_tbinvertedloop4_2905(5056, 1080), 5);
    add_background_object(create_tbbluetube2_2923(4864, 1144), 5);
    add_background_object(create_tbbluetube2_2923(4864, 1080), 5);
    add_background_object(create_tbbluewall7_2913(4608, 1272), 5);
    add_background_object(create_tbbluewall9_2914(4608, 1208), 5);
    add_background_object(create_tbbluewall3_2911(4864, 1208), 5);
    add_background_object(create_tbbluewall5_2912(4864, 1272), 5);
    add_background_object(create_tbbluewall2_2907(4672, 1208), 5);
    add_background_object(create_tbbluewall2_2907(4736, 1208), 5);
    add_background_object(create_tbbluewall2_2907(4800, 1208), 5);
    add_background_object(create_tbbluewall6_2909(4672, 1272), 5);
    add_background_object(create_tbbluewall6_2909(4736, 1272), 5);
    add_background_object(create_tbbluewall6_2909(4800, 1272), 5);
    add_background_object(create_tbhugetube2_2889(4664, 1016), 5);
    add_background_object(create_tbhugetube1_2894(4608, 1016), 5);
    add_background_object(create_tbbluewall14_2919(4736, 952), 5);
    add_background_object(create_tbbluewall14_2919(4672, 952), 5);
    add_background_object(create_tbbluewall14_2919(4608, 952), 5);
    add_background_object(create_tbbluewall14_2919(4544, 952), 5);
    add_background_object(create_tbbluewall14_2919(4480, 952), 5);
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
    add_object(create_hazardspikesup_2794(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-368, 9), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(4736, -41), 5);
    add_object(create_cameralimitbossleft_438(4536, -176), 5);
    add_object(create_cameralimitbossright_439(4919, -184), 5);
    add_object(create_cameralimitbosstop_440(4736, -336), 5);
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
    add_object(create_mediumbubble_786(-468, 316), 5);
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
    add_object(create_guikeycards_2798(38, 231), 6);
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
    add_object(create_guikeycardicon_2799(16, 228), 6);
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
    loop_action_jump_running = false;
    loop_action_jump_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_petal_loss_running = false;
    loop_petal_loss_index = 0;
    loop_p_debris_running = false;
    loop_p_debris_index = 0;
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
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_47, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_47, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_47, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_47, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_47, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_47, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_47, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_47, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_47, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_47, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_47, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_47, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_47, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_47, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_47, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_47, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_47, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_47, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_47, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_47, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_47, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_47, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_47, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_47, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_47, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_47, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_47, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_47, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_47, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_47, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_47, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_47, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_47, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_47, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_47, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_47, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_47, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_47, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_47, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_47, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_47, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_47, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_47, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_47, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_47, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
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
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_1510_16 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    not_always_1520_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1838_16 = loop_count;
    not_always_1517_16 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1705_16 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_1438_47 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_64_0 = loop_count;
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
    not_always_1670_46 = loop_count;
    not_always_1513_16 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    not_always_1752_47 = loop_count;
    not_always_1466_46 = loop_count;
    not_always_1751_47 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_1835_16 = false;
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
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1704_16 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    not_always_1435_47 = loop_count;
    not_always_1412_21 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1423_22 = loop_count;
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
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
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
    not_always_1440_47 = loop_count;
    not_always_450_13 = loop_count;
    not_always_1441_47 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_1442_47 = loop_count;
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
    not_always_1516_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_1439_47 = loop_count;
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
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    not_always_1405_23 = loop_count;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_1685_44 = loop_count;
    not_always_1039_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_1412_31 = loop_count;
    once_condition_48_13 = false;
    not_always_178_8 = loop_count;
    not_always_1434_13 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1434_47 = loop_count;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1511_16 = loop_count;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    not_always_180_8 = loop_count;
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
    not_always_1514_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1686_44 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_138_0 = false;
    once_condition_35_13 = false;
    not_always_1702_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::loop_spawndebris_48()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_10290();
    event_func_10954();
    event_func_11172();
    event_func_11607();
    event_func_11608();
}
void Frames::event_func_11730()
{
    // event 2072_48
    {
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_2072_48_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1), ((Active*)get_instance(levellift_2772_instances, default_active_instance))->get_y()-global_values->get(17)*0.4));
    }
    event_2072_48_end: ;
}
void Frames::loop_camera_mode0_48()
{
    event_func_3821();
    event_func_3822();
    event_func_3823();
    event_func_3824();
    event_func_3825();
    event_func_3826();
    event_func_3827();
    event_func_3828();
    event_func_3829();
    event_func_3830();
    event_func_3831();
    event_func_3832();
    event_func_3833();
    event_func_3834();
    event_func_3835();
    event_func_3836();
    event_func_3837();
    event_func_3838();
    event_func_3839();
    event_func_3840();
    event_func_3841();
    event_func_3842();
    event_func_3843();
    event_func_3844();
    event_func_3845();
    event_func_3846();
    event_func_11730();
}
void Frames::loop_wrapper_sound_kick1_48(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_48(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_48(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_48(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_48(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_48(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_48(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_48(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_48(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_48(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_48(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_48(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_48(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_48(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_48(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_camera_mode1_48(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_48(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_48();
}
void Frames::loop_wrapper_process_call_play_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_48(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_48(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_48(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_48(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_48(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_48(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_48(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_play_music_6_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_sound_go0_48(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_48(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_process_call_unqueue_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_48(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_48(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::test_collisions_48()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(enemytrooperlaser_2633_instances, enemyelite_2635_instances, 1, 1, (EventFunction)&Frames::col_3_43);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 1, (EventFunction)&Frames::col_11_21);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser_2695_instances, 2, 1, (EventFunction)&Frames::col_15_44);
    test_collisions(qualifier_7, enemyhomingbullet_2693_instances, 268435456, 1, (EventFunction)&Frames::col_18_44);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 2, 2, (EventFunction)&Frames::col_18_30);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, bubblepatch_823_instances, 4, 1, (EventFunction)&Frames::col_4_17);
    test_collisions(playercharactersensor_400_instances, gimmickfireball_1220_instances, 8, 1, (EventFunction)&Frames::col_10_24);
    test_collisions(playercharactersensor_400_instances, enemylavasquidlaser_2801_instances, 16, 1, (EventFunction)&Frames::col_12_24);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2693_instances, 32, 2, (EventFunction)&Frames::col_15_44);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 33554432, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2633_instances, 4, 2, (EventFunction)&Frames::col_4_29);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2636_instances, 1, 1, (EventFunction)&Frames::col_18_43);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 8, (EventFunction)&Frames::col_3_13);
    test_collisions_save(shieldflamefront_333_instances, gimmickfireball_1220_instances, 1, 2, (EventFunction)&Frames::col_17_24);
    test_collisions(playerreflect_464_instances, enemypushuplaser_2695_instances, 16, 2, (EventFunction)&Frames::col_9_44);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_2_13);
    test_collisions_save(playerreflect_464_instances, gimmickfireball_1220_instances, 32, 4, (EventFunction)&Frames::col_19_25);
    test_collisions(playerreflect_464_instances, enemypushuplaser2_2696_instances, 64, 1, (EventFunction)&Frames::col_16_44);
    test_collisions(playerreflect_464_instances, enemylavasquidlaser_2801_instances, 128, 2, (EventFunction)&Frames::col_19_45);
    test_collisions(qualifier_7, enemypellet_881_instances, 4194304, 4, (EventFunction)&Frames::col_11_20);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2693_instances, 256, 4, (EventFunction)&Frames::col_10_44);
    test_collisions(qualifier_20, enemypellet_881_instances, 2097152, 8, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_20, objectcrystal_296_instances, 1048576, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser3_2697_instances, 64, 1, (EventFunction)&Frames::col_4_44);
    test_collisions(playersensorbottombig_414_instances, hazardfloortrap_2873_instances, 1, 1, (EventFunction)&Frames::col_26_46);
    ObjectList::iterator it1, it2;
    for (it1 = enemypellet_881_instances.begin(); it1 != enemypellet_881_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_19_20();
    }
    for (it1 = objectcrystal_296_instances.begin(); it1 != objectcrystal_296_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_13();
    }
    for (it1 = effectsdebris_336_instances.begin(); it1 != effectsdebris_336_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_11_13();
    }
    for (it1 = enemyhomingbullet_2693_instances.begin(); it1 != enemyhomingbullet_2693_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_24_44();
    }
    for (it1 = gimmickfireball_1220_instances.begin(); it1 != gimmickfireball_1220_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background_save()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_34_47();
    }
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_12_13();
    }
    for (it1 = enemypushuplaser_2695_instances.begin(); it1 != enemypushuplaser_2695_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_26_44();
    }
    for (it1 = playerreflect_464_instances.begin(); it1 != playerreflect_464_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_13_13();
    }
    for (it1 = enemypushupdebris_2694_instances.begin(); it1 != enemypushupdebris_2694_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_44();
    }
}
void Frames::event_func_11731()
{
    // event 545_48
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_545_48_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_545_48_end;
        FrameObject * single_instance_545_48_0; single_instance_545_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_545_48_0 == NULL)
                    single_instance_545_48_0 = new_obj;
            }
        }
        if (single_instance_545_48_0 == NULL) {
            single_instance_545_48_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_545_48_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_48();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_545_48_end: ;
}
void Frames::event_func_11732()
{
    // event 562_48
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_562_48_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_562_48_end;
        FrameObject * single_instance_562_48_0; single_instance_562_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_562_48_0 == NULL)
                    single_instance_562_48_0 = new_obj;
            }
        }
        if (single_instance_562_48_0 == NULL) {
            single_instance_562_48_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_562_48_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_48();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_562_48_end: ;
}
void Frames::event_func_11733()
{
    // event 699_48
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_699_48_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_699_48_end;
        FrameObject * single_instance_699_48_0; single_instance_699_48_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_699_48_0 == NULL)
                    single_instance_699_48_0 = new_obj;
            }
        }
        if (single_instance_699_48_0 == NULL) {
            single_instance_699_48_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_699_48_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_48();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_699_48_end: ;
}
void Frames::event_func_11734()
{
    // event 1424_48
    {
        if (!(group_main_engine_1)) goto event_1424_48_end;
        gimmickwaterlevelmask1_2977_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask1_2977_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask1_2977_instances.has_selection()) goto event_1424_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask1_2977_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-2, ((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1424_48_end: ;
}
void Frames::event_func_11735()
{
    // event 1425_48
    {
        if (!(group_main_engine_1)) goto event_1425_48_end;
        gimmickwaterlevelmask1_2977_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask1_2977_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickwaterlevelmask1_2977_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask1_2977_instances.has_selection()) goto event_1425_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask1_2977_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, ((Active*)*it)->alterables->values.get(0)+8));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+2);
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(playerskinsash_435_instances))->get_y()+2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_y(((Active*)get_instance(playerskinsashhair_434_instances))->get_y()+2);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
    }
    event_1425_48_end: ;
}
void Frames::event_func_11736()
{
    // event 1426_48
    {
        if (!(group_main_engine_1)) goto event_1426_48_end;
        gimmickwaterlevelmask1_2977_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask1_2977_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(gimmickwaterlevelmask1_2977_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask1_2977_instances.has_selection()) goto event_1426_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask1_2977_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1426_48_end: ;
}
void Frames::event_func_11737()
{
    // event 1427_48
    {
        if (!(group_main_engine_1)) goto event_1427_48_end;
        {
            FrameObject * parent = ((Active*)get_instance(gimmickwaterlevelmask1_2977_instances));
            if (parent == NULL) goto pos_end_1427_48_0;
            ((Active*)get_instance(gimmickwaterlever1_2962_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1427_48_0: ;
        }
    }
    event_1427_48_end: ;
}
void Frames::event_func_11738()
{
    // event 1428_48
    {
        if (!(group_main_engine_1)) goto event_1428_48_end;
        gimmickwaterlevelmask1_2977_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask1_2977_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask1_2977_instances.has_selection()) goto event_1428_48_end;
        for (ObjectIterator it(gimmickwaterlevelmask1_2977_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1428_48_end: ;
}
void Frames::event_func_11739()
{
    // event 1429_48
    {
        if (!(group_main_engine_1)) goto event_1429_48_end;
        every_1429_48 += manager.dt;
        if (every_1429_48 < 0.24) goto event_1429_48_end;
        every_1429_48 -= 0.24;
        gimmickwaterlevelmask1_2977_instances.clear_selection();
        for (ObjectIterator it(gimmickwaterlevelmask1_2977_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickwaterlevelmask1_2977_instances.has_selection()) goto event_1429_48_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)) < (3240))) goto event_1429_48_end;
        media.play_id(SOUND_RUMBLEDEEP_110, -1, 1);
    }
    event_1429_48_end: ;
}
