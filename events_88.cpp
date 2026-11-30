#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_7284()
{
    // event 1626_30
    {
        if (!(group_main_engine_1)) goto event_1626_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1626_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1626_30_end: ;
}
void Frames::event_func_7285()
{
    // event 1627_30
    {
        if (!(group_main_engine_1)) goto event_1627_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (((Active*)get_instance(player_406_instances))->get_x()+50))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1627_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5), get_max(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))));
        }
    }
    event_1627_30_end: ;
}
void Frames::event_func_7286()
{
    // event 1628_30
    {
        if (!(group_main_engine_1)) goto event_1628_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (((Active*)get_instance(player_406_instances))->get_x()-50))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1628_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5), get_min(-6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))));
        }
    }
    event_1628_30_end: ;
}
void Frames::event_func_7287()
{
    // event 1629_30
    {
        if (!(group_main_engine_1)) goto event_1629_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1629_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.2, 2));
        }
    }
    event_1629_30_end: ;
}
void Frames::event_func_7288()
{
    // event 1630_30
    {
        if (!(group_main_engine_1)) goto event_1630_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1630_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.2, -2));
        }
    }
    event_1630_30_end: ;
}
void Frames::event_func_7289()
{
    // event 1631_30
    bool or_result_1631_30 = false;
    bool or_temp_result_1631_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1631_30_0_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (2))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1631_30_0_end;
        or_result_1631_30 = true;
        or_temp_result_1631_30_0 = true;
    }
    or_event_1631_30_0_end: ;
    enemysuperturretus_1952_instances.clear_saved_selection();
    if (or_temp_result_1631_30_0) {
        enemysuperturretus_1952_instances.save_selection();
    }
    // event 1631_30
    bool or_temp_result_1631_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1631_30_1_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (-2))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1631_30_1_end;
        or_result_1631_30 = true;
        or_temp_result_1631_30_1 = true;
        or_event_1631_30_1_end: ;
        if (or_temp_result_1631_30_1) {
            enemysuperturretus_1952_instances.save_selection();
        }
        if (!or_result_1631_30) goto or_final_or_event_1631_30_1_end;
        enemysuperturretus_1952_instances.empty_selection();
        if (or_temp_result_1631_30_0 || or_temp_result_1631_30_1) {
            enemysuperturretus_1952_instances.restore_selection();
        }
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(3, 3);
        }
    }
    or_final_or_event_1631_30_1_end: ;
}
void Frames::event_func_7290()
{
    // event 1632_30
    {
        if (!(group_main_engine_1)) goto event_1632_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1632_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1632_30_end: ;
}
void Frames::event_func_7291()
{
    // event 1633_30
    {
        if (!(group_main_engine_1)) goto event_1633_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1633_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1633_30_end: ;
}
void Frames::event_func_7292()
{
    // event 1634_30
    {
        if (!(group_main_engine_1)) goto event_1634_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1634_30_end;
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        FrameObject * single_instance_1634_30_0; single_instance_1634_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1952_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1634_30_0 == NULL)
                    single_instance_1634_30_0 = new_obj;
            }
        }
        if (single_instance_1634_30_0 == NULL) {
            single_instance_1634_30_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1634_30_0->destroy();
        }
        ((Active*)((Active*)single_instance_1634_30_0))->set_direction(((Active*)get_single(enemysuperturretus_1952_instances, default_active_instance))->get_direction()+16);
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1634_30_end: ;
}
void Frames::event_func_7293()
{
    // event 1635_30
    {
        if (!(group_main_engine_1)) goto event_1635_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1635_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1635_30_end: ;
}
void Frames::event_func_7294()
{
    // event 1636_30
    {
        if (!(group_main_engine_1)) goto event_1636_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1636_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1636_30_end: ;
}
void Frames::event_func_7295()
{
    // event 1637_30
    {
        if (!(group_main_engine_1)) goto event_1637_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1637_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1637_30_end: ;
}
void Frames::event_func_7296()
{
    // event 1638_30
    {
        if (!(group_main_engine_1)) goto event_1638_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1638_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-0.2, -12));
        }
    }
    event_1638_30_end: ;
}
void Frames::event_func_7297()
{
    // event 1639_30
    {
        if (!(group_main_engine_1)) goto event_1639_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1639_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.2, 12));
        }
    }
    event_1639_30_end: ;
}
void Frames::event_func_7298()
{
    // event 1640_30
    {
        if (!(group_main_engine_1)) goto event_1640_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()-400))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1640_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1640_30_end: ;
}
void Frames::event_func_7299()
{
    // event 1641_30
    {
        if (!(group_main_engine_1)) goto event_1641_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_right()+400))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1641_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1641_30_end: ;
}
void Frames::event_func_7300()
{
    // event 1642_30
    {
        if (!(group_main_engine_1)) goto event_1642_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1642_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1642_30_end: ;
}
void Frames::event_func_7301()
{
    // event 1643_30
    bool or_result_1643_30 = false;
    bool or_temp_result_1643_30_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1643_30_0_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1643_30_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysuperturretus_1952_instances, qualifier_7)) goto or_event_1643_30_0_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1643_30_0_end;
        or_result_1643_30 = true;
        or_temp_result_1643_30_0 = true;
    }
    or_event_1643_30_0_end: ;
    qualifier_7.clear_saved_selection();
    enemysuperturretus_1952_instances.clear_saved_selection();
    if (or_temp_result_1643_30_0) {
        qualifier_7.save_selection();
        enemysuperturretus_1952_instances.save_selection();
    }
    // event 1643_30
    bool or_temp_result_1643_30_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1643_30_1_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1643_30_1_end;
        or_result_1643_30 = true;
        or_temp_result_1643_30_1 = true;
        or_event_1643_30_1_end: ;
        if (or_temp_result_1643_30_1) {
            enemysuperturretus_1952_instances.save_selection();
        }
        if (!or_result_1643_30) goto or_final_or_event_1643_30_1_end;
        qualifier_7.empty_selection();
        enemysuperturretus_1952_instances.empty_selection();
        if (or_temp_result_1643_30_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1643_30_0 || or_temp_result_1643_30_1) {
            enemysuperturretus_1952_instances.restore_selection();
        }
        FrameObject * single_instance_1643_30_0; single_instance_1643_30_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1952_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1643_30_0 == NULL)
                    single_instance_1643_30_0 = new_obj;
            }
        }
        if (single_instance_1643_30_0 == NULL) {
            single_instance_1643_30_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1643_30_0->destroy();
        }
        FrameObject * single_instance_1643_30_1; single_instance_1643_30_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1952_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1643_30_1 == NULL)
                    single_instance_1643_30_1 = new_obj;
            }
        }
        if (single_instance_1643_30_1 == NULL) {
            single_instance_1643_30_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1643_30_1->destroy();
        }
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1643_30_0))->set_direction(4);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_30();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1952, 2): 'enemysuperturretus_1952_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1643_30_1_end: ;
}
void Frames::event_func_7302()
{
    // event 1645_30
    {
        if (!(group_main_engine_1)) goto event_1645_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto event_1645_30_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1645_30_end: ;
}
void Frames::event_func_7303()
{
    // event 1681_30
    {
        if (!(group_main_engine_1)) goto event_1681_30_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (8060))) goto event_1681_30_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1) goto event_1681_30_end;
        if (!group_main_engine_level_specific_methods_floating_lanterns_1) {
            group_main_engine_level_specific_methods_floating_lanterns_1 = true;
        }
    }
    event_1681_30_end: ;
}
void Frames::event_func_7304()
{
    // event 1682_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1682_30_end;
        if (once_condition_1682_30) goto event_1682_30_end;
        once_condition_1682_30 = true;
        floatinglantern_1953_instances.clear_selection();
        spread_value(floatinglantern_1953_instances, 1, 0);
        static FlatObjectList swap_1682_30;
        swap_1682_30.clear();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            swap_1682_30.push_back(((Active*)*it));
        }
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0.5+(((Active*)*it)->alterables->values.get(1)%MathHelper()%10)*0.05);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x()*(((Active*)*it)->alterables->values.get(0))+2000);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
            ((Active*)*it)->set_layer(get_max(3, get_min((((Active*)*it)->alterables->values.get(0)-0.05)*6.25, 5))-1);
        }
        swap_position(swap_1682_30);
    }
    event_1682_30_end: ;
}
void Frames::event_func_7305()
{
    // event 1683_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1683_30_end;
        if (!((((Active*)get_instance(floatinglantern_1953_instances, default_active_instance))->layer->index+1) == (4))) goto event_1683_30_end;
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_1683_30_end: ;
}
void Frames::event_func_7306()
{
    // event 1684_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1684_30_end;
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.5))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1953_instances.has_selection()) goto event_1684_30_end;
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1684_30_end: ;
}
void Frames::event_func_7307()
{
    // event 1685_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1685_30_end;
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.55))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1953_instances.has_selection()) goto event_1685_30_end;
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1685_30_end: ;
}
void Frames::event_func_7308()
{
    // event 1686_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1686_30_end;
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.6))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1953_instances.has_selection()) goto event_1686_30_end;
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1686_30_end: ;
}
void Frames::event_func_7309()
{
    // event 1687_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1687_30_end;
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.65))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1953_instances.has_selection()) goto event_1687_30_end;
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1687_30_end: ;
}
void Frames::event_func_7310()
{
    // event 1688_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1688_30_end;
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.7))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1953_instances.has_selection()) goto event_1688_30_end;
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1688_30_end: ;
}
void Frames::event_func_7311()
{
    // event 1689_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1689_30_end;
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.75))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1953_instances.has_selection()) goto event_1689_30_end;
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1689_30_end: ;
}
void Frames::event_func_7312()
{
    // event 1690_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1690_30_end;
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.8))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1953_instances.has_selection()) goto event_1690_30_end;
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1690_30_end: ;
}
void Frames::event_func_7313()
{
    // event 1691_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1691_30_end;
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.85))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1953_instances.has_selection()) goto event_1691_30_end;
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1691_30_end: ;
}
void Frames::event_func_7314()
{
    // event 1692_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1692_30_end;
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.9))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1953_instances.has_selection()) goto event_1692_30_end;
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1692_30_end: ;
}
void Frames::event_func_7315()
{
    // event 1693_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1693_30_end;
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0.95))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1953_instances.has_selection()) goto event_1693_30_end;
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1693_30_end: ;
}
void Frames::event_func_7316()
{
    // event 1694_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1694_30_end;
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1953_instances.has_selection()) goto event_1694_30_end;
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1694_30_end: ;
}
void Frames::event_func_7317()
{
    // event 1695_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1695_30_end;
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+frame_left()*(0.8-((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)+frame_top()*(0.8-((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.sub(3, ((Active*)*it)->alterables->values.get(0)*2);
        }
    }
    event_1695_30_end: ;
}
void Frames::event_func_7318()
{
    // event 1696_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1696_30_end;
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (frame_top()-60))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1953_instances.has_selection()) goto event_1696_30_end;
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 350);
        }
    }
    event_1696_30_end: ;
}
void Frames::event_func_7319()
{
    // event 1697_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_floating_lanterns_1)) goto event_1697_30_end;
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+50))) { it.deselect(); continue; }
        }
        if (!floatinglantern_1953_instances.has_selection()) goto event_1697_30_end;
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 350);
        }
    }
    event_1697_30_end: ;
}
void Frames::event_func_7320()
{
    // event 1698_30
    {
        if (!(group_main_engine_1)) goto event_1698_30_end;
        if (!((global_values->get(4)) < (2))) goto event_1698_30_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (6520))) goto event_1698_30_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (width-100))) goto event_1698_30_end;
        global_values->set(4, 2);
        global_values->set(5, 6520);
        global_values->set(6, 490);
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
    event_1698_30_end: ;
}
void Frames::event_func_7321()
{
    // event 1723_30
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1723_30_end;
        minibossbulldozer_1843_instances.clear_selection();
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!minibossbulldozer_1843_instances.has_selection()) goto event_1723_30_end;
        for (ObjectIterator it(minibossbulldozer_1843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 5);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1723_30_end: ;
}
void Frames::event_func_7322()
{
    // event 1970_30
    {
        if (!(group_pause_1)) goto event_1970_30_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1970_30_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1970_30_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1970_30_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1970_30_end;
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
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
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
        fireworkparticle_1746_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1746_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemytrafficle_1841_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1841_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(objectjumppad_547_instances))->stop_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(largesign2_1760_instances))->stop_animation();
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickboostblockflame_1874_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblockflame_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylaser_1750_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectflareburst_1912_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1912_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        signyield_1862_instances.clear_selection();
        for (ObjectIterator it(signyield_1862_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        signstop_1840_instances.clear_selection();
        for (ObjectIterator it(signstop_1840_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyflare_1911_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1911_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1970_30_end: ;
}
void Frames::event_func_7323()
{
    // event 1971_30
    bool or_result_1971_30 = false;
    bool or_temp_result_1971_30_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1971_30_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1971_30_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1971_30_0_end;
        or_result_1971_30 = true;
        or_temp_result_1971_30_0 = true;
    }
    or_event_1971_30_0_end: ;
    // event 1971_30
    bool or_temp_result_1971_30_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1971_30_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1971_30_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1971_30_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1971_30_1_end;
        or_result_1971_30 = true;
        or_temp_result_1971_30_1 = true;
        or_event_1971_30_1_end: ;
        if (!or_result_1971_30) goto or_final_or_event_1971_30_1_end;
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
        pigeon_1848_instances.clear_selection();
        for (ObjectIterator it(pigeon_1848_instances); !it.end(); ++it) {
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
        fireworkparticle_1746_instances.clear_selection();
        for (ObjectIterator it(fireworkparticle_1746_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->advance_movement(-1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemytrafficle_1841_instances.clear_selection();
        for (ObjectIterator it(enemytrafficle_1841_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(objectjumppad_547_instances))->start_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
        bgstar_4_instances.clear_selection();
        for (ObjectIterator it(bgstar_4_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(largesign2_1760_instances))->start_animation();
        floatinglantern_1953_instances.clear_selection();
        for (ObjectIterator it(floatinglantern_1953_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickboostblockflame_1874_instances.clear_selection();
        for (ObjectIterator it(gimmickboostblockflame_1874_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemylaser_1750_instances.clear_selection();
        for (ObjectIterator it(enemylaser_1750_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectflareburst_1912_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1912_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        signyield_1862_instances.clear_selection();
        for (ObjectIterator it(signyield_1862_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        signstop_1840_instances.clear_selection();
        for (ObjectIterator it(signstop_1840_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyflare_1911_instances.clear_selection();
        for (ObjectIterator it(enemyflare_1911_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1971_30_1_end: ;
}
void Frames::handle_frame_31_events()
{
    test_collisions_30();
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
    event_func_7015();
    event_func_7018();
    event_func_7101();
    event_func_7179();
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
    event_func_6915();
    event_func_6916();
    event_func_6917();
    event_func_2908();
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
    event_func_7224();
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
    event_func_7225();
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
    event_func_7226();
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
    event_func_3095();
    event_func_3096();
    event_func_3097();
    event_func_3098();
    event_func_3099();
    event_func_3100();
    event_func_3101();
    event_func_3102();
    event_func_3103();
    event_func_7227();
    event_func_7228();
    event_func_7229();
    event_func_7230();
    event_func_7231();
    event_func_7232();
    event_func_7233();
    event_func_7234();
    event_func_7235();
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
    event_func_6932();
    event_func_6940();
    event_func_6941();
    event_func_6942();
    event_func_6943();
    event_func_6944();
    event_func_6945();
    event_func_6946();
    event_func_6947();
    event_func_6948();
    event_func_6949();
    event_func_6950();
    event_func_6951();
    event_func_6952();
    event_func_6953();
    event_func_6954();
    event_func_6955();
    event_func_6956();
    event_func_6957();
    event_func_6958();
    event_func_7236();
    event_func_7237();
    event_func_7238();
    event_func_7239();
    event_func_7240();
    event_func_7241();
    event_func_7242();
    event_func_7243();
    event_func_6967();
    event_func_6975();
    event_func_6976();
    event_func_6977();
    event_func_6978();
    event_func_6979();
    event_func_6980();
    event_func_6981();
    event_func_6982();
    event_func_6983();
    event_func_6984();
    event_func_6985();
    event_func_6986();
    event_func_6987();
    event_func_6988();
    event_func_6989();
    event_func_6990();
    event_func_6991();
    event_func_6992();
    event_func_6993();
    event_func_6994();
    event_func_6995();
    event_func_6996();
    event_func_6997();
    event_func_6998();
    event_func_6999();
    event_func_7000();
    event_func_7001();
    event_func_7002();
    event_func_7003();
    event_func_7004();
    event_func_7244();
    event_func_7245();
    event_func_7246();
    event_func_7247();
    event_func_7248();
    event_func_7249();
    event_func_7250();
    event_func_7251();
    event_func_7252();
    event_func_7253();
    event_func_7254();
    event_func_7255();
    event_func_7256();
    event_func_7257();
    event_func_7258();
    event_func_7259();
    event_func_7260();
    event_func_7261();
    event_func_7262();
    event_func_7263();
    event_func_7005();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_7006();
    event_func_7007();
    event_func_7008();
    event_func_7009();
    event_func_7010();
    event_func_7011();
    event_func_7012();
    event_func_7013();
    event_func_7014();
    event_func_7016();
    event_func_7017();
    event_func_7019();
    event_func_7020();
    event_func_7021();
    event_func_7022();
    event_func_7023();
    event_func_7024();
    event_func_7025();
    event_func_7026();
    event_func_7027();
    event_func_7028();
    event_func_7029();
    event_func_7030();
    event_func_7031();
    event_func_7032();
    event_func_7033();
    event_func_7264();
    event_func_7035();
    event_func_7036();
    event_func_7037();
    event_func_7038();
    event_func_7039();
    event_func_7040();
    event_func_7041();
    event_func_7042();
    event_func_7043();
    event_func_7044();
    event_func_7045();
    event_func_7046();
    event_func_7047();
    event_func_7048();
    event_func_7049();
    event_func_7050();
    event_func_7051();
    event_func_7052();
    event_func_7053();
    event_func_7054();
    event_func_7055();
    event_func_7056();
    event_func_7057();
    event_func_7058();
    event_func_7059();
    event_func_7060();
    event_func_7061();
    event_func_7062();
    event_func_7063();
    event_func_7064();
    event_func_7065();
    event_func_7066();
    event_func_7067();
    event_func_7068();
    event_func_7069();
    event_func_7070();
    event_func_7071();
    event_func_7072();
    event_func_7073();
    event_func_7074();
    event_func_7075();
    event_func_7076();
    event_func_7077();
    event_func_7078();
    event_func_7265();
    event_func_7266();
    event_func_7267();
    event_func_7268();
    event_func_7269();
    event_func_7270();
    event_func_7271();
    event_func_7272();
    event_func_7273();
    event_func_7274();
    event_func_7275();
    event_func_7276();
    event_func_7277();
    event_func_7278();
    event_func_7279();
    event_func_7280();
    event_func_7281();
    event_func_7282();
    event_func_7283();
    event_func_7284();
    event_func_7285();
    event_func_7286();
    event_func_7287();
    event_func_7288();
    event_func_7289();
    event_func_7290();
    event_func_7291();
    event_func_7292();
    event_func_7293();
    event_func_7294();
    event_func_7295();
    event_func_7296();
    event_func_7297();
    event_func_7298();
    event_func_7299();
    event_func_7300();
    event_func_7301();
    event_func_7302();
    event_func_4887();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_4004();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4890();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_7085();
    event_func_7086();
    event_func_7087();
    event_func_7088();
    event_func_7089();
    event_func_7090();
    event_func_7091();
    event_func_7092();
    event_func_7093();
    event_func_7094();
    event_func_7095();
    event_func_7096();
    event_func_7097();
    event_func_7098();
    event_func_7099();
    event_func_7100();
    event_func_7303();
    if (!group_main_engine_level_specific_methods_floating_lanterns_1) goto group_main_engine_level_specific_methods_floating_lanterns_1_end;
    event_func_7304();
    event_func_7305();
    event_func_7306();
    event_func_7307();
    event_func_7308();
    event_func_7309();
    event_func_7310();
    event_func_7311();
    event_func_7312();
    event_func_7313();
    event_func_7314();
    event_func_7315();
    event_func_7316();
    event_func_7317();
    event_func_7318();
    event_func_7319();
    group_main_engine_level_specific_methods_floating_lanterns_1_end: ;
    event_func_7320();
    event_func_7140();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1) goto group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1_end;
    event_func_7141();
    event_func_7142();
    event_func_7143();
    event_func_7144();
    event_func_7145();
    event_func_7146();
    event_func_7147();
    event_func_7148();
    event_func_7149();
    event_func_7150();
    event_func_7151();
    event_func_7152();
    event_func_7153();
    event_func_7154();
    event_func_7155();
    event_func_7156();
    event_func_7157();
    event_func_7158();
    event_func_7159();
    event_func_7160();
    event_func_7161();
    event_func_7162();
    event_func_7321();
    event_func_7164();
    event_func_7165();
    event_func_7166();
    event_func_7167();
    event_func_7168();
    event_func_7169();
    event_func_7170();
    event_func_7171();
    event_func_7172();
    event_func_7173();
    event_func_7174();
    event_func_7175();
    event_func_7176();
    event_func_7177();
    event_func_7178();
    event_func_7180();
    event_func_7181();
    event_func_7182();
    event_func_7183();
    event_func_7184();
    event_func_7185();
    event_func_7186();
    event_func_7187();
    event_func_7188();
    event_func_7189();
    event_func_7190();
    event_func_7191();
    event_func_7192();
    event_func_7193();
    event_func_7194();
    event_func_7195();
    event_func_7196();
    event_func_7197();
    event_func_7198();
    event_func_7199();
    event_func_7200();
    group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1_end: ;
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
    event_func_7201();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_7322();
    event_func_7323();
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
void Frames::handle_frame_31_pre_events()
{
    event_func_2781();
}
void Frames::event_func_7324()
{
    // event 2_30
    {
        if (!(group_main_engine_1)) goto event_2_30_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 33);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 13);
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        ((SystemBox*)get_instance(leveltrollycar_1915_instances))->set_visible(false);
        ((SystemBox*)get_instance(leveltrollycar_1915_instances))->alterables->values.set(0, ((SystemBox*)get_instance(leveltrollycar_1915_instances))->get_x());
    }
    event_2_30_end: ;
}
void Frames::event_func_7325()
{
    // event 1450_30
    {
        if (!(group_main_engine_1)) goto event_1450_30_end;
        ((Active*)get_instance(gimmickrollingarchbase_1849_instances))->alterables->flags.enable(0);
    }
    event_1450_30_end: ;
}
void Frames::event_func_7326()
{
    // event 1495_30
    {
        if (!(group_main_engine_1)) goto event_1495_30_end;
        ((Active*)get_instance(leveltrollycarlight_1916_instances))->set_x_scale(6);
        ((Active*)get_instance(leveltrollycarlight2_1917_instances))->set_x_scale(6);
        ((SystemBox*)get_instance(leveltrollycar_1915_instances))->alterables->values.set(3, 6420);
        media.lock(28-1);
    }
    event_1495_30_end: ;
}
void Frames::event_func_7327()
{
    // event 1600_30
    {
        if (!(group_main_engine_1)) goto event_1600_30_end;
        enemyflarecannon_1944_instances.clear_selection();
        for (ObjectIterator it(enemyflarecannon_1944_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1600_30_end: ;
}
void Frames::event_func_7328()
{
    // event 1622_30
    {
        if (!(group_main_engine_1)) goto event_1622_30_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
        }
    }
    event_1622_30_end: ;
}
void Frames::event_func_7329()
{
    // event 1917_30
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1917_30_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(2);
        }
    }
    event_1917_30_end: ;
}
void Frames::on_frame_31_start_events()
{
    event_func_4271();
    event_func_7324();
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
    event_func_7205();
    event_func_7206();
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
    event_func_3407();
    event_func_3408();
    event_func_7207();
    event_func_7325();
    event_func_7210();
    event_func_7326();
    event_func_7211();
    event_func_7327();
    event_func_7328();
    event_func_2817();
    event_func_2818();
    event_func_7213();
    event_func_2820();
    event_func_2821();
    event_func_2822();
    event_func_7329();
    event_func_4283();
    event_func_4284();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_31_init()
{
    index = 30;
    width = 11624;
    height = 1864;
    virtual_width = 11624;
    virtual_height = 1864;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_31_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &goldplatform1_1859_instances, &goldplatform2_1860_instances, &goldplatform3_1861_instances, &levelferriswheel1_1889_instances, &levelferriswheel2_1890_instances, &levelferriswheel3_1891_instances, &levelferriswheel4_1892_instances, &leveltrolleyplatform_1942_instances, &leveltrolleyplatform2_1943_instances, NULL};
    qualifier_8.set(18, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &goldplatform1_1859_instances, &goldplatform2_1860_instances, &goldplatform3_1861_instances, &levelferriswheel1_1889_instances, &levelferriswheel2_1890_instances, &levelferriswheel3_1891_instances, &levelferriswheel4_1892_instances, &hazardspikesup_575_instances, &leveltrolleyplatform_1942_instances, &leveltrolleyplatform2_1943_instances, NULL};
    qualifier_9.set(41, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&minibossbulldozerdoor_1842_instances, &minibossbulldozer_1843_instances, &gimmickboostblock_1871_instances, &enemytrafficle1_1881_instances, &enemytrafficle2_1882_instances, &enemytrafficle3_1883_instances, &lamppostfront_1902_instances, &enemycoilhead_1906_instances, &enemyflarecannon_1944_instances, &enemysuperturretus_1952_instances, NULL};
    qualifier_20.set(10, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0a_1736_instances, &levelparallaxboat1_1737_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_485_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece4_486_instances, &levelparallaxcar_1743_instances, &levelparallaxpiece2_879_instances, &levelparallaxpiece5_527_instances, NULL};
    qualifier_0.set(9, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &gimmickrollingarchbase_1849_instances, &breakablewall_1872_instances, &breakablefloor1_1884_instances, &breakablefloor2_1885_instances, &hazardspikesup_575_instances, &minibossbulldozerhitbox_1900_instances, &gimmickverticalhalfpipe1_1945_instances, &gimmickverticalhalfpipe4_1946_instances, &gimmickverticalhalfpipe3_1947_instances, &gimmickverticalhalfpipe6_1948_instances, &gimmickverticalhalfpipe2_1949_instances, &gimmickverticalhalfpipe5_1950_instances, &gimmickteetertotter_1951_instances, NULL};
    qualifier_7.set(38, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &enemysuperturretus_1952_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_22_instances[] = {&objectchair_539_instances, NULL};
    qualifier_22.set(1, &qualifier_22_instances[0]);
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
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelferriswheel1_1889_instances, &levelferriswheel2_1890_instances, &levelferriswheel3_1891_instances, &levelferriswheel4_1892_instances, NULL};
    qualifier_13.set(5, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0a_1736(0, 0), 0);
    add_background_object(create_levelparallaxboat1_1737(0, 120), 0);
    add_background_object(create_levelparallaxpiece1_1738(0, 96), 0);
    add_background_object(create_levelparallaxpiece3_1739(0, 152), 0);
    add_background_object(create_levelparallaxpiece2_1740(0, 208), 0);
    add_background_object(create_levelparallaxpiece4_1741(0, 264), 0);
    add_background_object(create_levelparallaxpiece5_1910(0, 352), 0);
    add_background_object(create_levelparallaxcar_1743(0, 688), 0);
    add_background_object(create_levelparallaxpiece2_1744(0, 696), 0);
    add_object(create_bgstar_4(177, 41), 0);
    add_object(create_bgstar_4(129, 33), 0);
    add_object(create_bgstar_4(201, 17), 0);
    add_object(create_bgstar_4(97, 49), 0);
    add_object(create_bgstar_4(25, 57), 0);
    add_object(create_bgstar_4(281, 41), 0);
    add_object(create_bgstar_4(225, 49), 0);
    add_object(create_bgstar_4(449, 33), 0);
    add_object(create_bgstar_4(433, 65), 0);
    add_object(create_bgstar_4(345, 57), 0);
    add_object(create_bgstar_4(385, 25), 0);
    add_object(create_bgstar_4(417, 49), 0);
    add_object(create_bgstar_4(65, 25), 0);
    add_object(create_bgstar_4(297, 25), 0);
    add_object(create_bgstar_4(161, 49), 0);
    add_object(create_bgstar_4(361, 49), 0);
    add_background_object(create_fnwall11_1751(4800, 968), 1);
    add_background_object(create_fnwall11_1751(4800, 1096), 1);
    add_background_object(create_fnwall11_1751(4720, 1032), 1);
    add_background_object(create_fnwall11_1751(4720, 1224), 1);
    add_background_object(create_fnwall11_1751(4880, 1032), 1);
    add_background_object(create_fnwall11_1751(4880, 1224), 1);
    add_background_object(create_fnwall11_1751(1392, 1168), 1);
    add_background_object(create_fnwall11_1751(1328, 1168), 1);
    add_background_object(create_fnwall11_1751(1328, 1296), 1);
    add_background_object(create_fnwall10_1752(680, 1360), 1);
    add_background_object(create_fnwall10_1752(840, 1360), 1);
    add_background_object(create_fnwall10_1752(760, 1424), 1);
    add_background_object(create_fnwall10_1752(760, 1296), 1);
    add_background_object(create_fnwall10_1752(760, 1488), 1);
    add_background_object(create_fnwall11_1751(760, 1360), 1);
    add_background_object(create_fnwall11_1751(760, 1168), 1);
    add_background_object(create_fnwall11_1751(680, 1424), 1);
    add_background_object(create_fnwall11_1751(840, 1424), 1);
    add_background_object(create_fnwall11_1751(680, 1232), 1);
    add_background_object(create_fnwall11_1751(840, 1232), 1);
    add_background_object(create_fnwall11_1751(680, 1168), 1);
    add_background_object(create_fnwall11_1751(840, 1168), 1);
    add_background_object(create_fnwall12_1753(664, 1424), 1);
    add_background_object(create_fnwall12_1753(824, 1424), 1);
    add_background_object(create_fnwall12_1753(664, 1296), 1);
    add_background_object(create_fnwall12_1753(824, 1296), 1);
    add_background_object(create_fnwall12_1753(664, 1168), 1);
    add_background_object(create_fnwall12_1753(824, 1168), 1);
    add_background_object(create_fnwall13_1754(728, 1424), 1);
    add_background_object(create_fnwall13_1754(888, 1424), 1);
    add_background_object(create_fnwall13_1754(728, 1296), 1);
    add_background_object(create_fnwall13_1754(888, 1296), 1);
    add_background_object(create_fnwall13_1754(728, 1168), 1);
    add_background_object(create_fnwall13_1754(888, 1168), 1);
    add_background_object(create_fnwall15_1755(680, 1168), 1);
    add_background_object(create_fnwall15_1755(760, 1168), 1);
    add_background_object(create_fnwall15_1755(840, 1168), 1);
    add_background_object(create_fngreenroof_1756(856, 1104), 1);
    add_background_object(create_fngreenroof_1756(792, 1104), 1);
    add_background_object(create_fngreenroof_1756(728, 1104), 1);
    add_background_object(create_fngreenroof_1756(664, 1104), 1);
    add_background_object(create_fnwall10_1752(1184, 1360), 1);
    add_background_object(create_fnwall10_1752(1472, 1360), 1);
    add_background_object(create_fnwall10_1752(1264, 1424), 1);
    add_background_object(create_fnwall10_1752(1264, 1296), 1);
    add_background_object(create_fnwall10_1752(1264, 1488), 1);
    add_background_object(create_fnwall11_1751(1264, 1360), 1);
    add_background_object(create_fnwall11_1751(1264, 1168), 1);
    add_background_object(create_fnwall11_1751(1184, 1424), 1);
    add_background_object(create_fnwall11_1751(1472, 1424), 1);
    add_background_object(create_fnwall11_1751(1184, 1232), 1);
    add_background_object(create_fnwall11_1751(1472, 1232), 1);
    add_background_object(create_fnwall11_1751(1184, 1168), 1);
    add_background_object(create_fnwall11_1751(1472, 1168), 1);
    add_background_object(create_fnwall12_1753(1168, 1424), 1);
    add_background_object(create_fnwall12_1753(1456, 1424), 1);
    add_background_object(create_fnwall12_1753(1168, 1296), 1);
    add_background_object(create_fnwall12_1753(1456, 1296), 1);
    add_background_object(create_fnwall12_1753(1168, 1168), 1);
    add_background_object(create_fnwall12_1753(1456, 1168), 1);
    add_background_object(create_fnwall13_1754(1232, 1424), 1);
    add_background_object(create_fnwall13_1754(1520, 1424), 1);
    add_background_object(create_fnwall13_1754(1232, 1296), 1);
    add_background_object(create_fnwall13_1754(1520, 1296), 1);
    add_background_object(create_fnwall13_1754(1232, 1168), 1);
    add_background_object(create_fnwall13_1754(1520, 1168), 1);
    add_background_object(create_fnwall15_1755(1184, 1168), 1);
    add_background_object(create_fnwall15_1755(1264, 1168), 1);
    add_background_object(create_fnwall15_1755(1472, 1168), 1);
    add_background_object(create_fngreenroof_1756(1488, 1104), 1);
    add_background_object(create_fngreenroof_1756(1232, 1104), 1);
    add_background_object(create_fngreenroof_1756(1168, 1104), 1);
    add_background_object(create_fnwall10_1752(1392, 1296), 1);
    add_background_object(create_fnwall10_1752(1392, 1488), 1);
    add_background_object(create_fnwall11_1751(1392, 1360), 1);
    add_background_object(create_fnwall10_1752(1328, 1360), 1);
    add_background_object(create_fnwall10_1752(1328, 1232), 1);
    add_background_object(create_fnwall11_1751(1328, 1424), 1);
    add_background_object(create_fnwall15_1755(1328, 1168), 1);
    add_background_object(create_fnwall15_1755(1392, 1168), 1);
    add_background_object(create_fngreenroof_1756(1424, 1104), 1);
    add_background_object(create_fngreenroof_1756(1360, 1104), 1);
    add_background_object(create_fngreenroof_1756(1296, 1104), 1);
    add_background_object(create_fnwall10_1752(3152, 1416), 1);
    add_background_object(create_fnwall10_1752(3312, 1416), 1);
    add_background_object(create_fnwall10_1752(3232, 1480), 1);
    add_background_object(create_fnwall10_1752(3232, 1352), 1);
    add_background_object(create_fnwall10_1752(3232, 1544), 1);
    add_background_object(create_fnwall11_1751(3232, 1416), 1);
    add_background_object(create_fnwall11_1751(3232, 1224), 1);
    add_background_object(create_fnwall11_1751(3152, 1480), 1);
    add_background_object(create_fnwall11_1751(3312, 1480), 1);
    add_background_object(create_fnwall11_1751(3152, 1288), 1);
    add_background_object(create_fnwall11_1751(3312, 1288), 1);
    add_background_object(create_fnwall11_1751(3152, 1224), 1);
    add_background_object(create_fnwall11_1751(3312, 1224), 1);
    add_background_object(create_fnwall12_1753(3136, 1480), 1);
    add_background_object(create_fnwall12_1753(3296, 1480), 1);
    add_background_object(create_fnwall12_1753(3136, 1352), 1);
    add_background_object(create_fnwall12_1753(3296, 1352), 1);
    add_background_object(create_fnwall12_1753(3136, 1224), 1);
    add_background_object(create_fnwall12_1753(3296, 1224), 1);
    add_background_object(create_fnwall13_1754(3200, 1480), 1);
    add_background_object(create_fnwall13_1754(3360, 1480), 1);
    add_background_object(create_fnwall13_1754(3200, 1352), 1);
    add_background_object(create_fnwall13_1754(3360, 1352), 1);
    add_background_object(create_fnwall13_1754(3200, 1224), 1);
    add_background_object(create_fnwall13_1754(3360, 1224), 1);
    add_background_object(create_fnwall15_1755(3152, 1224), 1);
    add_background_object(create_fnwall15_1755(3232, 1224), 1);
    add_background_object(create_fnwall15_1755(3312, 1224), 1);
    add_background_object(create_fngreenroof_1756(3328, 1160), 1);
    add_background_object(create_fngreenroof_1756(3264, 1160), 1);
    add_background_object(create_fngreenroof_1756(3200, 1160), 1);
    add_background_object(create_fngreenroof_1756(3136, 1160), 1);
    add_background_object(create_fnwall10_1752(3536, 1496), 1);
    add_background_object(create_fnwall10_1752(3696, 1496), 1);
    add_background_object(create_fnwall10_1752(3616, 1560), 1);
    add_background_object(create_fnwall10_1752(3616, 1432), 1);
    add_background_object(create_fnwall10_1752(3616, 1624), 1);
    add_background_object(create_fnwall11_1751(3616, 1496), 1);
    add_background_object(create_fnwall11_1751(3616, 1304), 1);
    add_background_object(create_fnwall11_1751(3536, 1560), 1);
    add_background_object(create_fnwall11_1751(3696, 1560), 1);
    add_background_object(create_fnwall11_1751(3536, 1368), 1);
    add_background_object(create_fnwall11_1751(3696, 1368), 1);
    add_background_object(create_fnwall11_1751(3536, 1304), 1);
    add_background_object(create_fnwall11_1751(3696, 1304), 1);
    add_background_object(create_fnwall12_1753(3520, 1560), 1);
    add_background_object(create_fnwall12_1753(3680, 1560), 1);
    add_background_object(create_fnwall12_1753(3520, 1432), 1);
    add_background_object(create_fnwall12_1753(3680, 1432), 1);
    add_background_object(create_fnwall12_1753(3520, 1304), 1);
    add_background_object(create_fnwall12_1753(3680, 1304), 1);
    add_background_object(create_fnwall13_1754(3584, 1560), 1);
    add_background_object(create_fnwall13_1754(3744, 1560), 1);
    add_background_object(create_fnwall13_1754(3584, 1432), 1);
    add_background_object(create_fnwall13_1754(3744, 1432), 1);
    add_background_object(create_fnwall13_1754(3584, 1304), 1);
    add_background_object(create_fnwall13_1754(3744, 1304), 1);
    add_background_object(create_fnwall15_1755(3536, 1304), 1);
    add_background_object(create_fnwall15_1755(3616, 1304), 1);
    add_background_object(create_fnwall15_1755(3696, 1304), 1);
    add_background_object(create_fngreenroof_1756(3712, 1240), 1);
    add_background_object(create_fngreenroof_1756(3648, 1240), 1);
    add_background_object(create_fngreenroof_1756(3584, 1240), 1);
    add_background_object(create_fngreenroof_1756(3520, 1240), 1);
    add_background_object(create_fnwall10_1752(4000, 1312), 1);
    add_background_object(create_fnwall10_1752(4160, 1312), 1);
    add_background_object(create_fnwall10_1752(4080, 1376), 1);
    add_background_object(create_fnwall10_1752(4080, 1248), 1);
    add_background_object(create_fnwall10_1752(4080, 1440), 1);
    add_background_object(create_fnwall11_1751(4080, 1312), 1);
    add_background_object(create_fnwall11_1751(4080, 1120), 1);
    add_background_object(create_fnwall11_1751(4000, 1376), 1);
    add_background_object(create_fnwall11_1751(4160, 1376), 1);
    add_background_object(create_fnwall11_1751(4000, 1184), 1);
    add_background_object(create_fnwall11_1751(4160, 1184), 1);
    add_background_object(create_fnwall11_1751(4000, 1120), 1);
    add_background_object(create_fnwall11_1751(4160, 1120), 1);
    add_background_object(create_fnwall12_1753(3984, 1376), 1);
    add_background_object(create_fnwall12_1753(4144, 1376), 1);
    add_background_object(create_fnwall12_1753(3984, 1248), 1);
    add_background_object(create_fnwall12_1753(4144, 1248), 1);
    add_background_object(create_fnwall12_1753(3984, 1120), 1);
    add_background_object(create_fnwall12_1753(4144, 1120), 1);
    add_background_object(create_fnwall13_1754(4048, 1376), 1);
    add_background_object(create_fnwall13_1754(4208, 1376), 1);
    add_background_object(create_fnwall13_1754(4048, 1248), 1);
    add_background_object(create_fnwall13_1754(4208, 1248), 1);
    add_background_object(create_fnwall13_1754(4048, 1120), 1);
    add_background_object(create_fnwall13_1754(4208, 1120), 1);
    add_background_object(create_fnwall15_1755(4000, 1120), 1);
    add_background_object(create_fnwall15_1755(4080, 1120), 1);
    add_background_object(create_fnwall15_1755(4160, 1120), 1);
    add_background_object(create_fngreenroof_1756(4176, 1056), 1);
    add_background_object(create_fngreenroof_1756(4112, 1056), 1);
    add_background_object(create_fngreenroof_1756(4048, 1056), 1);
    add_background_object(create_fngreenroof_1756(3984, 1056), 1);
    add_background_object(create_fnwall10_1752(4376, 1360), 1);
    add_background_object(create_fnwall10_1752(4536, 1360), 1);
    add_background_object(create_fnwall10_1752(4456, 1424), 1);
    add_background_object(create_fnwall10_1752(4456, 1296), 1);
    add_background_object(create_fnwall10_1752(4456, 1488), 1);
    add_background_object(create_fnwall11_1751(4456, 1360), 1);
    add_background_object(create_fnwall11_1751(4456, 1168), 1);
    add_background_object(create_fnwall11_1751(4376, 1424), 1);
    add_background_object(create_fnwall11_1751(4536, 1424), 1);
    add_background_object(create_fnwall11_1751(4376, 1232), 1);
    add_background_object(create_fnwall11_1751(4536, 1232), 1);
    add_background_object(create_fnwall11_1751(4376, 1168), 1);
    add_background_object(create_fnwall11_1751(4536, 1168), 1);
    add_background_object(create_fnwall12_1753(4360, 1424), 1);
    add_background_object(create_fnwall12_1753(4520, 1424), 1);
    add_background_object(create_fnwall12_1753(4360, 1296), 1);
    add_background_object(create_fnwall12_1753(4520, 1296), 1);
    add_background_object(create_fnwall12_1753(4360, 1168), 1);
    add_background_object(create_fnwall12_1753(4520, 1168), 1);
    add_background_object(create_fnwall13_1754(4424, 1424), 1);
    add_background_object(create_fnwall13_1754(4584, 1424), 1);
    add_background_object(create_fnwall13_1754(4424, 1296), 1);
    add_background_object(create_fnwall13_1754(4584, 1296), 1);
    add_background_object(create_fnwall13_1754(4424, 1168), 1);
    add_background_object(create_fnwall13_1754(4584, 1168), 1);
    add_background_object(create_fnwall15_1755(4376, 1168), 1);
    add_background_object(create_fnwall15_1755(4456, 1168), 1);
    add_background_object(create_fnwall15_1755(4536, 1168), 1);
    add_background_object(create_fngreenroof_1756(4552, 1104), 1);
    add_background_object(create_fngreenroof_1756(4488, 1104), 1);
    add_background_object(create_fngreenroof_1756(4424, 1104), 1);
    add_background_object(create_fngreenroof_1756(4360, 1104), 1);
    add_background_object(create_fnwall10_1752(4720, 1032), 1);
    add_background_object(create_fnwall10_1752(4880, 1032), 1);
    add_background_object(create_fnwall10_1752(4800, 1352), 1);
    add_background_object(create_fnwall10_1752(4800, 968), 1);
    add_background_object(create_fnwall10_1752(4800, 1416), 1);
    add_background_object(create_fnwall11_1751(4800, 1288), 1);
    add_background_object(create_fnwall11_1751(4800, 840), 1);
    add_background_object(create_fnwall11_1751(4720, 1352), 1);
    add_background_object(create_fnwall11_1751(4880, 1352), 1);
    add_background_object(create_fnwall11_1751(4720, 904), 1);
    add_background_object(create_fnwall11_1751(4880, 904), 1);
    add_background_object(create_fnwall11_1751(4720, 840), 1);
    add_background_object(create_fnwall11_1751(4880, 840), 1);
    add_background_object(create_fnwall12_1753(4704, 1352), 1);
    add_background_object(create_fnwall12_1753(4864, 1352), 1);
    add_background_object(create_fnwall12_1753(4704, 968), 1);
    add_background_object(create_fnwall12_1753(4864, 968), 1);
    add_background_object(create_fnwall12_1753(4704, 840), 1);
    add_background_object(create_fnwall12_1753(4864, 840), 1);
    add_background_object(create_fnwall13_1754(4768, 1352), 1);
    add_background_object(create_fnwall13_1754(4928, 1352), 1);
    add_background_object(create_fnwall13_1754(4768, 968), 1);
    add_background_object(create_fnwall13_1754(4928, 968), 1);
    add_background_object(create_fnwall13_1754(4768, 840), 1);
    add_background_object(create_fnwall13_1754(4928, 840), 1);
    add_background_object(create_fnwall15_1755(4720, 840), 1);
    add_background_object(create_fnwall15_1755(4800, 840), 1);
    add_background_object(create_fnwall15_1755(4880, 840), 1);
    add_background_object(create_fngreenroof_1756(4896, 776), 1);
    add_background_object(create_fngreenroof_1756(4832, 776), 1);
    add_background_object(create_fngreenroof_1756(4768, 776), 1);
    add_background_object(create_fngreenroof_1756(4704, 776), 1);
    add_background_object(create_fnwall10_1752(4800, 1224), 1);
    add_background_object(create_fnwall10_1752(4720, 1160), 1);
    add_background_object(create_fnwall10_1752(4880, 1160), 1);
    add_background_object(create_fnwall10_1752(4800, 1096), 1);
    add_background_object(create_fnwall12_1753(4704, 1096), 1);
    add_background_object(create_fnwall12_1753(4864, 1096), 1);
    add_background_object(create_fnwall13_1754(4768, 1096), 1);
    add_background_object(create_fnwall13_1754(4928, 1096), 1);
    add_background_object(create_fnwall12_1753(4704, 1224), 1);
    add_background_object(create_fnwall12_1753(4864, 1224), 1);
    add_background_object(create_fnwall13_1754(4768, 1224), 1);
    add_background_object(create_fnwall13_1754(4928, 1224), 1);
    add_object(create_fireworklauncher_1757(5496, 601), 1);
    add_object(create_fireworklauncher_1757(5632, 689), 1);
    add_object(create_fireworklauncher_1757(5800, 649), 1);
    add_object(create_fireworklauncher_1757(6568, 737), 1);
    add_object(create_fireworklauncher_1757(6464, 809), 1);
    add_object(create_fireworklauncher_1757(5984, 769), 1);
    add_object(create_fireworklauncher_1757(6088, 713), 1);
    add_object(create_fireworklauncher_1757(6336, 649), 1);
    add_object(create_fireworklauncher_1757(6392, 705), 1);
    add_background_object(create_railroad2_1913(-32, 1624), 2);
    add_background_object(create_railroad1_1914(-32, 1560), 2);
    add_background_object(create_leveltrollycar_1915(152, 1432), 2);
    add_background_object(create_fnwall16_1793(5440, 1136), 2);
    add_background_object(create_fnwall16_1793(5568, 1136), 2);
    add_background_object(create_fnwall14_1792(5376, 1136), 2);
    add_background_object(create_fnwall14_1792(5696, 1136), 2);
    add_object(create_leveltrollycarlight_1916(-208, 1434), 2);
    add_object(create_leveltrollycarlight2_1917(-215, 1434), 2);
    add_object(create_paperlantern_544(3000, 1064), 2);
    add_object(create_paperlantern_544(3064, 1064), 2);
    add_object(create_paperlantern_544(5424, 1128), 2);
    add_object(create_paperlantern_544(5680, 1128), 2);
    add_object(create_largesign3_1918(5072, 600), 2);
    add_background_object(create_fnclothesline_1765(5760, 840), 3);
    add_background_object(create_fnclothesline_1765(5824, 840), 3);
    add_background_object(create_fnclothesline_1765(5888, 840), 3);
    add_background_object(create_fnclothesline_1765(5952, 840), 3);
    add_background_object(create_fnbackwall6_1772(10000, 1672), 3);
    add_background_object(create_fnbackwall6_1772(9872, 1672), 3);
    add_background_object(create_fnbackwall6_1772(10128, 1672), 3);
    add_background_object(create_fnbackwall6_1772(10000, 1768), 3);
    add_background_object(create_fnbackwall6_1772(9872, 1768), 3);
    add_background_object(create_fnbackwall6_1772(10128, 1768), 3);
    add_background_object(create_fnbackwall6_1772(9304, 1672), 3);
    add_background_object(create_fnbackwall6_1772(9176, 1672), 3);
    add_background_object(create_fnbackwall6_1772(9432, 1672), 3);
    add_background_object(create_fnbackwall6_1772(9304, 1768), 3);
    add_background_object(create_fnbackwall6_1772(9176, 1768), 3);
    add_background_object(create_fnbackwall6_1772(9432, 1768), 3);
    add_background_object(create_fnbackwall6_1772(7296, 1760), 3);
    add_background_object(create_rooftop5_1775(11416, 1152), 3);
    add_background_object(create_fnredcolumnback_1770(11560, 1168), 3);
    add_background_object(create_fnredcolumnback_1770(11480, 1168), 3);
    add_background_object(create_fnbackhedge_1790(8704, 1600), 3);
    add_background_object(create_fnbackwall4_1771(8408, 1408), 3);
    add_background_object(create_fnbackwall4_1771(8536, 1504), 3);
    add_background_object(create_fnbackwall4_1771(8664, 1600), 3);
    add_background_object(create_fnbackwall6_1772(8280, 1408), 3);
    add_background_object(create_fnbackwall6_1772(8408, 1504), 3);
    add_background_object(create_fnbackwall6_1772(8536, 1600), 3);
    add_background_object(create_fnbackhedge_1790(7432, 1312), 3);
    add_background_object(create_backwall2_1766(7768, 1312), 3);
    add_background_object(create_fnbackhedge_1790(7680, 1312), 3);
    add_background_object(create_fnbackhedge_1790(7560, 1312), 3);
    add_background_object(create_fnredcolumnback_1770(7360, 1608), 3);
    add_background_object(create_fnfloor20_1791(6520, 280), 3);
    add_background_object(create_fnfloor12_1783(6520, 280), 3);
    add_background_object(create_fnbackwall5_1767(8776, 600), 3);
    add_background_object(create_fnbackwall5_1767(8648, 504), 3);
    add_background_object(create_fnbackwall1_1769(8776, 504), 3);
    add_background_object(create_backwall2_1766(7640, 1024), 3);
    add_background_object(create_fnbackwall4_1771(8280, 1312), 3);
    add_background_object(create_fnbackwall6_1772(8024, 1312), 3);
    add_background_object(create_fnbackwall6_1772(7896, 1312), 3);
    add_background_object(create_fnbackwall6_1772(8152, 1312), 3);
    add_background_object(create_fnbackwall6_1772(7896, 1216), 3);
    add_background_object(create_fnbackwall6_1772(8152, 1216), 3);
    add_background_object(create_fnbackwall5_1767(7768, 1216), 3);
    add_background_object(create_fnbackwall3_1787(8280, 1216), 3);
    add_background_object(create_fnbackwall6_1772(7768, 1120), 3);
    add_background_object(create_fnbackwall6_1772(8280, 1120), 3);
    add_background_object(create_fnbackwall6_1772(8024, 1120), 3);
    add_background_object(create_fnbackwall6_1772(7896, 1120), 3);
    add_background_object(create_fnbackwall6_1772(8152, 1120), 3);
    add_background_object(create_fnbackwall5_1767(7640, 1120), 3);
    add_background_object(create_floor34_1781(8888, 664), 3);
    add_background_object(create_floor34_1781(8792, 664), 3);
    add_background_object(create_fnbackwall6_1772(7768, 1024), 3);
    add_background_object(create_fnbackwall6_1772(8280, 1024), 3);
    add_background_object(create_fnbackwall6_1772(8024, 1024), 3);
    add_background_object(create_fnbackwall6_1772(7896, 1024), 3);
    add_background_object(create_fnbackwall6_1772(8152, 1024), 3);
    add_background_object(create_backwall2_1766(7768, 928), 3);
    add_background_object(create_fnbackwall4_1771(8280, 928), 3);
    add_background_object(create_fnredcolumnback_1770(8224, 808), 3);
    add_background_object(create_fnredcolumnback_1770(7896, 808), 3);
    add_background_object(create_fnbackwall6_1772(8024, 928), 3);
    add_background_object(create_fnbackwall6_1772(7896, 928), 3);
    add_background_object(create_fnbackwall6_1772(8152, 928), 3);
    add_background_object(create_fnredcolumnback_1770(8064, 800), 3);
    add_background_object(create_floor19_1821(7224, 688), 3);
    add_background_object(create_fnredcolumnback_1770(6496, 400), 3);
    add_background_object(create_fnredcolumnback_1770(6328, 408), 3);
    add_background_object(create_fnredcolumnback_1770(6656, 400), 3);
    add_background_object(create_fnbackwall4_1771(6400, 464), 3);
    add_background_object(create_backwall2_1766(6272, 464), 3);
    add_background_object(create_fnredcolumnback_1770(6400, 648), 3);
    add_background_object(create_fnredcolumnback_1770(6480, 648), 3);
    add_background_object(create_fnbackwall6_1772(6528, 560), 3);
    add_background_object(create_fnbackwall6_1772(6400, 560), 3);
    add_background_object(create_backwall2_1766(6576, 1032), 3);
    add_background_object(create_fnbackwall5_1767(6528, 608), 3);
    add_background_object(create_fnbackwall5_1767(6656, 704), 3);
    add_background_object(create_fnbackwall6_1772(6656, 608), 3);
    add_background_object(create_fnapartmentwall1_1779(6272, 1104), 3);
    add_background_object(create_fnapartmentwindow_1780(6336, 1104), 3);
    add_background_object(create_fnapartmentwindow_1780(6400, 1104), 3);
    add_background_object(create_fnapartmentwall1_1779(6464, 1104), 3);
    add_background_object(create_fnapartmentwall1_1779(6272, 1008), 3);
    add_background_object(create_fnapartmentwindow_1780(6336, 1008), 3);
    add_background_object(create_fnapartmentwindow_1780(6400, 1008), 3);
    add_background_object(create_fnapartmentwall1_1779(6464, 1008), 3);
    add_background_object(create_fnwall21_1789(6272, 1056), 3);
    add_background_object(create_fnwall21_1789(6512, 1056), 3);
    add_background_object(create_fnapartmentwall1_1779(6272, 912), 3);
    add_background_object(create_fnapartmentwindow_1780(6336, 912), 3);
    add_background_object(create_fnapartmentwindow_1780(6400, 912), 3);
    add_background_object(create_fnapartmentwall1_1779(6464, 912), 3);
    add_background_object(create_fnwall14_1792(6208, 1184), 3);
    add_background_object(create_fnwall16_1793(6080, 1184), 3);
    add_background_object(create_fnbackhedge_1790(4992, 1168), 3);
    add_background_object(create_fnbackhedge_1790(5120, 1168), 3);
    add_background_object(create_fnbackhedge_1790(6400, 1120), 3);
    add_background_object(create_fnbackhedge_1790(6656, 1120), 3);
    add_background_object(create_fnbackhedge_1790(6528, 1120), 3);
    add_background_object(create_fnsoil_1802(6144, 1632), 3);
    add_background_object(create_dragonslope2_1919(4944, 256), 3);
    add_background_object(create_floor33_1798(4992, 184), 3);
    add_background_object(create_fnbackwall6_1772(5120, 1664), 3);
    add_background_object(create_fnbackwall6_1772(4992, 1664), 3);
    add_background_object(create_fnfloor15_1817(5120, 1664), 3);
    add_background_object(create_fnbackwall4_1771(3000, 1144), 3);
    add_background_object(create_fnbackwall6_1772(4864, 1136), 3);
    add_background_object(create_fnbackwall5_1767(4224, 1040), 3);
    add_background_object(create_backwall2_1766(4152, 848), 3);
    add_background_object(create_fnbackwall4_1771(3520, 464), 3);
    add_background_object(create_backwall2_1766(3392, 464), 3);
    add_background_object(create_fnbackwall3_1787(3520, 464), 3);
    add_background_object(create_fnredcolumnback_1770(4624, 328), 3);
    add_background_object(create_fnbackwall3_1787(5016, 752), 3);
    add_background_object(create_fnbackwall4_1771(4976, 648), 3);
    add_background_object(create_fnbackwall6_1772(4848, 552), 3);
    add_background_object(create_fnbackwall6_1772(4848, 648), 3);
    add_background_object(create_rooftop4_1776(4944, 312), 3);
    add_background_object(create_fnredcolumnback_1770(4904, 328), 3);
    add_background_object(create_fnbackwall6_1772(4848, 456), 3);
    add_background_object(create_fnbackwall6_1772(4592, 552), 3);
    add_background_object(create_fnbackwall6_1772(4592, 456), 3);
    add_background_object(create_fnbackwall6_1772(4720, 456), 3);
    add_background_object(create_fnredcolumnback_1770(4760, 328), 3);
    add_background_object(create_fnredcolumnback_1770(4488, 448), 3);
    add_background_object(create_fnredcolumnback_1770(4488, 328), 3);
    add_background_object(create_fnbackwall6_1772(4336, 456), 3);
    add_background_object(create_fnbackwall5_1767(4208, 552), 3);
    add_background_object(create_fnbackwall6_1772(4336, 552), 3);
    add_background_object(create_fnbackwall6_1772(4464, 552), 3);
    add_background_object(create_rooftop5_1775(4272, 312), 3);
    add_background_object(create_fnredcolumnback_1770(4336, 328), 3);
    add_background_object(create_floor33_1798(4512, 128), 3);
    add_background_object(create_floor19_1821(4648, 128), 3);
    add_background_object(create_fnbackwall6_1772(4888, 752), 3);
    add_background_object(create_fnbackwall6_1772(4632, 752), 3);
    add_background_object(create_fnbackwall6_1772(4760, 752), 3);
    add_background_object(create_fnbackwall1_1769(4792, 848), 3);
    add_background_object(create_rooftop5_1775(4264, 712), 3);
    add_background_object(create_fnredcolumnback_1770(4328, 728), 3);
    add_background_object(create_fnredcolumnback_1770(4472, 728), 3);
    add_background_object(create_ferriswheelbase2_1768(4064, 880), 3);
    add_background_object(create_ferriswheelbase2_1768(4064, 816), 3);
    add_background_object(create_fnredcolumnback_1770(3096, 1064), 3);
    add_background_object(create_rooftop5_1775(2888, 1056), 3);
    add_background_object(create_fnredcolumnback_1770(2952, 1064), 3);
    add_background_object(create_fnsoil_1802(3712, 1520), 3);
    add_background_object(create_fnsoil_1802(3840, 1520), 3);
    add_background_object(create_fnbackwall5_1767(3392, 944), 3);
    add_background_object(create_backwall2_1766(3392, 944), 3);
    add_background_object(create_verticalhalfpipe1_1920(3264, 944), 3);
    add_background_object(create_verticalhalfpipe3_1921(3264, 464), 3);
    add_background_object(create_verticalhalfpipe2_1922(3264, 848), 3);
    add_background_object(create_fnbackwall6_1772(3776, 848), 3);
    add_background_object(create_fnbackwall6_1772(3776, 1136), 3);
    add_background_object(create_fnbackwall1_1769(3648, 1136), 3);
    add_background_object(create_fnbackwall1_1769(3712, 1232), 3);
    add_background_object(create_fnbackwall5_1767(3584, 1232), 3);
    add_background_object(create_fnbackwall6_1772(3712, 1328), 3);
    add_background_object(create_backwall2_1766(3584, 1328), 3);
    add_background_object(create_fnfloor10_1816(3600, 1392), 3);
    add_background_object(create_fnfloor9_1812(3584, 1392), 3);
    add_background_object(create_rooftop4_1776(9880, 1504), 3);
    add_background_object(create_rooftop5_1775(9464, 1504), 3);
    add_background_object(create_fnredcolumnback_1770(9688, 1520), 3);
    add_background_object(create_fnredcolumnback_1770(9856, 1520), 3);
    add_background_object(create_fnredcolumnback_1770(9520, 1520), 3);
    add_background_object(create_riverbridge2_1923(9680, 1568), 3);
    add_background_object(create_riverbridge2_1923(9552, 1568), 3);
    add_background_object(create_riverbridge8_1924(10128, 1568), 3);
    add_background_object(create_riverbridge7_1925(10144, 1576), 3);
    add_background_object(create_riverbridge6_1926(9168, 1576), 3);
    add_background_object(create_riverbridge2_1923(9296, 1568), 3);
    add_background_object(create_riverbridge2_1923(9424, 1568), 3);
    add_background_object(create_riverbridge2_1923(9872, 1568), 3);
    add_background_object(create_riverbridge2_1923(10000, 1568), 3);
    add_background_object(create_ferriswheelbase2_1768(224, 1200), 3);
    add_background_object(create_ferriswheelbase2_1768(224, 1264), 3);
    add_background_object(create_ferriswheelbase2_1768(2560, 1424), 3);
    add_background_object(create_ferriswheelbase2_1768(2656, 1424), 3);
    add_background_object(create_fnredcolumnback_1770(2216, 1184), 3);
    add_background_object(create_fnredcolumnback_1770(2344, 1184), 3);
    add_background_object(create_rooftop4_1776(2504, 1168), 3);
    add_background_object(create_rooftop5_1775(2024, 1168), 3);
    add_background_object(create_fnredcolumnback_1770(2096, 1184), 3);
    add_background_object(create_fnredcolumnback_1770(2464, 1184), 3);
    add_background_object(create_fnfloor6_1774(2240, 1304), 3);
    add_background_object(create_fnfloor6_1774(2368, 1304), 3);
    add_background_object(create_floor7_1804(2496, 1304), 3);
    add_background_object(create_fnfloor6_1774(2112, 1304), 3);
    add_background_object(create_floor5_1803(2080, 1304), 3);
    add_background_object(create_ferriswheelbase2_1768(3936, 656), 3);
    add_background_object(create_ferriswheelbase_1788(3920, 600), 3);
    add_background_object(create_gimmickrollingarchback_1813(4736, 472), 3);
    add_background_object(create_hangingclothes1_1927(5824, 856), 3);
    add_background_object(create_hangingclothes2_1928(5896, 856), 3);
    add_background_object(create_fnfloor8_1773(0, 1328), 3);
    add_background_object(create_fnfloor8_1773(0, 1424), 3);
    add_background_object(create_fnfloor8_1773(0, 1520), 3);
    add_background_object(create_fnfloor8_1773(0, 1616), 3);
    add_background_object(create_fnfloor8_1773(0, 1712), 3);
    add_background_object(create_fnfloor8_1773(0, 1808), 3);
    add_background_object(create_fnfloor8_1773(0, 1136), 3);
    add_background_object(create_fnfloor12_1783(0, 1328), 3);
    add_background_object(create_fnfloor12_1783(0, 1136), 3);
    add_background_object(create_fnfloor20_1791(128, 1328), 3);
    add_background_object(create_fnfloor20_1791(256, 1328), 3);
    add_background_object(create_fnfloor8_1773(384, 1520), 3);
    add_background_object(create_fnfloor8_1773(384, 1616), 3);
    add_background_object(create_fnfloor8_1773(384, 1712), 3);
    add_background_object(create_fnfloor8_1773(384, 1808), 3);
    add_background_object(create_fnfloor12_1783(128, 1328), 3);
    add_background_object(create_fnfloor12_1783(256, 1328), 3);
    add_background_object(create_fnfloor27_1808(128, 1376), 3);
    add_background_object(create_fnfloor28_1809(304, 1376), 3);
    add_background_object(create_fnfloor8_1773(384, 1424), 3);
    add_background_object(create_fnfloor15_1817(384, 1328), 3);
    add_background_object(create_fnfloor16_1818(384, 1328), 3);
    add_background_object(create_fnfloor8_1773(512, 1520), 3);
    add_background_object(create_fnfloor15_1817(512, 1424), 3);
    add_background_object(create_fnfloor16_1818(512, 1424), 3);
    add_background_object(create_fnfloor15_1817(640, 1520), 3);
    add_background_object(create_fnfloor20_1791(512, 1616), 3);
    add_background_object(create_fnfloor20_1791(640, 1616), 3);
    add_background_object(create_fnfloor16_1818(640, 1520), 3);
    add_background_object(create_fnfloor27_1808(512, 1664), 3);
    add_background_object(create_fnfloor28_1809(688, 1664), 3);
    add_background_object(create_fnfloor8_1773(768, 1616), 3);
    add_background_object(create_fnfloor8_1773(768, 1712), 3);
    add_background_object(create_fnfloor8_1773(768, 1808), 3);
    add_background_object(create_fnfloor12_1783(768, 1616), 3);
    add_background_object(create_fnfloor8_1773(896, 1616), 3);
    add_background_object(create_fnfloor12_1783(896, 1616), 3);
    add_background_object(create_fnfloor8_1773(1024, 1616), 3);
    add_background_object(create_fnfloor12_1783(1024, 1616), 3);
    add_background_object(create_fnfloor8_1773(1152, 1616), 3);
    add_background_object(create_fnfloor8_1773(1280, 1616), 3);
    add_background_object(create_fnfloor8_1773(1280, 1520), 3);
    add_background_object(create_fnfloor11_1814(1200, 1520), 3);
    add_background_object(create_fnfloor9_1812(1280, 1520), 3);
    add_background_object(create_fnfloor12_1783(1280, 1520), 3);
    add_background_object(create_fnfloor13_1815(1280, 1520), 3);
    add_background_object(create_fnfloor8_1773(1408, 1616), 3);
    add_background_object(create_fnfloor8_1773(1408, 1520), 3);
    add_background_object(create_fnfloor12_1783(1408, 1520), 3);
    add_background_object(create_fnfloor12_1783(1152, 1616), 3);
    add_background_object(create_fnfloor10_1816(1520, 1520), 3);
    add_background_object(create_fnfloor14_1784(1520, 1520), 3);
    add_background_object(create_fnfloor8_1773(1536, 1616), 3);
    add_background_object(create_fnfloor12_1783(1536, 1616), 3);
    add_background_object(create_fnfloor8_1773(1664, 1616), 3);
    add_background_object(create_fnfloor12_1783(1664, 1616), 3);
    add_background_object(create_fnfloor8_1773(1792, 1616), 3);
    add_background_object(create_fnfloor8_1773(1920, 1616), 3);
    add_background_object(create_fnfloor8_1773(1920, 1520), 3);
    add_background_object(create_fnfloor9_1812(1920, 1520), 3);
    add_background_object(create_fnfloor12_1783(1920, 1520), 3);
    add_background_object(create_fnfloor13_1815(1920, 1520), 3);
    add_background_object(create_fnfloor12_1783(1792, 1616), 3);
    add_background_object(create_fnfloor8_1773(2048, 1616), 3);
    add_background_object(create_fnfloor8_1773(2048, 1328), 3);
    add_background_object(create_fnfloor8_1773(2048, 1424), 3);
    add_background_object(create_fnfloor8_1773(2048, 1520), 3);
    add_background_object(create_fnfloor9_1812(2048, 1424), 3);
    add_background_object(create_fnfloor9_1812(2048, 1328), 3);
    add_background_object(create_fnfloor12_1783(2048, 1328), 3);
    add_background_object(create_fnfloor13_1815(2048, 1328), 3);
    add_background_object(create_fnfloor8_1773(2176, 1616), 3);
    add_background_object(create_fnfloor8_1773(2176, 1328), 3);
    add_background_object(create_fnfloor12_1783(2176, 1328), 3);
    add_background_object(create_fnfloor8_1773(2304, 1616), 3);
    add_background_object(create_fnfloor8_1773(2304, 1328), 3);
    add_background_object(create_fnfloor12_1783(2304, 1328), 3);
    add_background_object(create_fnrooftop3_1782(1992, 1056), 3);
    add_background_object(create_fnrooftop2_1811(2336, 1056), 3);
    add_background_object(create_fnrooftop1_1810(2272, 1056), 3);
    add_background_object(create_fnfloor8_1773(2432, 1616), 3);
    add_background_object(create_fnfloor8_1773(2432, 1328), 3);
    add_background_object(create_fnfloor12_1783(2432, 1328), 3);
    add_background_object(create_lamppostback_1833(352, 1248), 3);
    add_background_object(create_lamppostback_1833(224, 1248), 3);
    add_background_object(create_lamppostback_1833(96, 1248), 3);
    add_background_object(create_lamppostback_1833(1312, 1440), 3);
    add_background_object(create_lamppostback_1833(1472, 1440), 3);
    add_background_object(create_lamppostback_1833(1952, 1440), 3);
    add_background_object(create_edgeoverlay_1929(280, 1304), 3);
    add_background_object(create_edgeoverlay_1929(1544, 1592), 3);
    add_background_object(create_edgeoverlay_1929(1872, 1592), 3);
    add_background_object(create_fnfloor10_1816(112, 1136), 3);
    add_background_object(create_fnfloor14_1784(112, 1136), 3);
    add_background_object(create_fnfloor17_1785(0, 1216), 3);
    add_background_object(create_fnfloor12_1783(2560, 1424), 3);
    add_background_object(create_fnfloor10_1816(2544, 1328), 3);
    add_background_object(create_fnfloor14_1784(2544, 1328), 3);
    add_background_object(create_fnfloor8_1773(2560, 1616), 3);
    add_background_object(create_fnfloor8_1773(2688, 1616), 3);
    add_background_object(create_fnfloor8_1773(2816, 1616), 3);
    add_background_object(create_fnfloor12_1783(2688, 1616), 3);
    add_background_object(create_fnfloor12_1783(2816, 1616), 3);
    add_background_object(create_fnfloor14_1784(2672, 1424), 3);
    add_background_object(create_fnfloor12_1783(2560, 1616), 3);
    add_background_object(create_fnfloor17_1785(2560, 1440), 3);
    add_background_object(create_ferriswheelbase2_1768(2656, 1488), 3);
    add_background_object(create_ferriswheelbase2_1768(2656, 1552), 3);
    add_background_object(create_fnwall6_1794(2360, 1488), 3);
    add_background_object(create_fnwall7_1795(2424, 1488), 3);
    add_background_object(create_fnredcolumn_1797(2480, 1488), 3);
    add_background_object(create_fnfloor20_1791(2432, 1424), 3);
    add_background_object(create_fnwall6_1794(2200, 1488), 3);
    add_background_object(create_fnwall7_1795(2264, 1488), 3);
    add_background_object(create_fnredcolumn_1797(2160, 1488), 3);
    add_background_object(create_fnredcolumn_1797(2320, 1488), 3);
    add_background_object(create_fnfloor20_1791(2304, 1424), 3);
    add_background_object(create_fnfloor20_1791(2176, 1424), 3);
    add_background_object(create_fnfloor12_1783(2176, 1616), 3);
    add_background_object(create_fnfloor12_1783(2304, 1616), 3);
    add_background_object(create_fnfloor12_1783(2432, 1616), 3);
    add_background_object(create_fnfloor17_1785(2432, 1464), 3);
    add_background_object(create_fnfloor17_1785(2304, 1464), 3);
    add_background_object(create_fnfloor17_1785(2176, 1464), 3);
    add_background_object(create_fnfloor17_1785(2160, 1472), 3);
    add_background_object(create_fnfloor17_1785(2288, 1472), 3);
    add_background_object(create_fnfloor17_1785(2416, 1472), 3);
    add_background_object(create_fnfloor13_1815(2560, 1424), 3);
    add_background_object(create_ferriswheelbase2_1768(2560, 1488), 3);
    add_background_object(create_ferriswheelbase2_1768(2560, 1552), 3);
    add_background_object(create_fnfloor10_1816(2544, 1376), 3);
    add_background_object(create_fnfloor8_1773(2944, 1616), 3);
    add_background_object(create_fnfloor8_1773(3200, 1616), 3);
    add_background_object(create_fnfloor12_1783(2944, 1616), 3);
    add_background_object(create_fnfloor8_1773(3072, 1616), 3);
    add_background_object(create_fnfloor12_1783(3072, 1616), 3);
    add_background_object(create_fnfloor8_1773(3328, 1520), 3);
    add_background_object(create_fnfloor8_1773(3456, 1520), 3);
    add_background_object(create_fnfloor12_1783(3328, 1520), 3);
    add_background_object(create_fnfloor12_1783(3456, 1520), 3);
    add_background_object(create_fnfloor8_1773(3584, 1520), 3);
    add_background_object(create_fnfloor8_1773(3584, 1616), 3);
    add_background_object(create_fnfloor8_1773(3584, 1424), 3);
    add_background_object(create_fnfloor8_1773(3712, 1424), 3);
    add_background_object(create_fnfloor12_1783(3584, 1424), 3);
    add_background_object(create_fnfloor12_1783(3712, 1424), 3);
    add_background_object(create_riverbridgebase1_1930(9192, 1608), 3);
    add_background_object(create_riverbridgebase2_1931(9448, 1608), 3);
    add_background_object(create_riverbridgebase3_1932(10128, 1608), 3);
    add_background_object(create_fnfloor8_1773(8960, 1760), 3);
    add_background_object(create_fnfloor8_1773(9088, 1760), 3);
    add_background_object(create_fnfloor8_1773(8960, 1664), 3);
    add_background_object(create_fnfloor8_1773(9088, 1664), 3);
    add_background_object(create_fnfloor12_1783(8960, 1664), 3);
    add_background_object(create_fnfloor12_1783(9088, 1664), 3);
    add_background_object(create_lamppostback_1833(2608, 1344), 3);
    add_background_object(create_ferriswheelbase2_1768(128, 1200), 3);
    add_background_object(create_fnfloor12_1783(128, 1200), 3);
    add_background_object(create_fnfloor14_1784(240, 1200), 3);
    add_background_object(create_fnfloor17_1785(128, 1216), 3);
    add_background_object(create_fnfloor13_1815(128, 1200), 3);
    add_background_object(create_ferriswheelbase2_1768(128, 1264), 3);
    add_background_object(create_fnfloor35_1834(3200, 1520), 3);
    add_background_object(create_fnfloor36_1835(3200, 1520), 3);
    add_background_object(create_fnfloor8_1773(3328, 1616), 3);
    add_background_object(create_fnfloor8_1773(3456, 1616), 3);
    add_background_object(create_fnfloor9_1812(3584, 1424), 3);
    add_background_object(create_fnfloor13_1815(3584, 1392), 3);
    add_background_object(create_fnfloor10_1816(9200, 1664), 3);
    add_background_object(create_fnfloor10_1816(9200, 1760), 3);
    add_background_object(create_fnfloor8_1773(10224, 1664), 3);
    add_background_object(create_fnfloor9_1812(10224, 1664), 3);
    add_background_object(create_fnfloor12_1783(10224, 1664), 3);
    add_background_object(create_fnfloor8_1773(10352, 1664), 3);
    add_background_object(create_fnfloor12_1783(10352, 1664), 3);
    add_background_object(create_fnfloor8_1773(10224, 1760), 3);
    add_background_object(create_fnfloor9_1812(10224, 1760), 3);
    add_background_object(create_fnfloor8_1773(10352, 1760), 3);
    add_background_object(create_riverbridgebase2_1931(9512, 1608), 3);
    add_background_object(create_riverbridgebase2_1931(9576, 1608), 3);
    add_background_object(create_riverbridge2_1923(9744, 1568), 3);
    add_background_object(create_riverbridgebase2_1931(9640, 1608), 3);
    add_background_object(create_riverbridgebase2_1931(9704, 1608), 3);
    add_background_object(create_riverbridgebase2_1931(9768, 1608), 3);
    add_background_object(create_riverbridgebase2_1931(9832, 1608), 3);
    add_background_object(create_riverbridgebase2_1931(9896, 1608), 3);
    add_background_object(create_riverbridgebase2_1931(10064, 1608), 3);
    add_background_object(create_fnfloor8_1773(9520, 1664), 3);
    add_background_object(create_fnfloor8_1773(9648, 1664), 3);
    add_background_object(create_fnfloor8_1773(9520, 1760), 3);
    add_background_object(create_fnfloor8_1773(9648, 1760), 3);
    add_background_object(create_floor7_1804(9872, 1640), 3);
    add_background_object(create_fnfloor6_1774(9552, 1640), 3);
    add_background_object(create_floor5_1803(9520, 1640), 3);
    add_background_object(create_fnrooftop3_1782(9432, 1392), 3);
    add_background_object(create_fnrooftop2_1811(9712, 1392), 3);
    add_background_object(create_fnfloor6_1774(9744, 1640), 3);
    add_background_object(create_fnfloor12_1783(9520, 1664), 3);
    add_background_object(create_fnfloor8_1773(9776, 1664), 3);
    add_background_object(create_fnfloor8_1773(9776, 1760), 3);
    add_background_object(create_fnfloor12_1783(9776, 1664), 3);
    add_background_object(create_fnfloor6_1774(9648, 1640), 3);
    add_background_object(create_fnfloor12_1783(9648, 1664), 3);
    add_background_object(create_fnfloor9_1812(9520, 1664), 3);
    add_background_object(create_fnfloor9_1812(9520, 1760), 3);
    add_background_object(create_fnfloor10_1816(9888, 1664), 3);
    add_background_object(create_fnfloor10_1816(9888, 1760), 3);
    add_background_object(create_fnfloor14_1784(9888, 1664), 3);
    add_background_object(create_fnfloor13_1815(9520, 1664), 3);
    add_background_object(create_edgeoverlay_1929(2568, 1400), 3);
    add_background_object(create_fnfloor8_1773(3840, 1424), 3);
    add_background_object(create_fnfloor8_1773(3840, 1328), 3);
    add_background_object(create_fnfloor9_1812(3840, 1328), 3);
    add_background_object(create_fnfloor8_1773(3840, 1232), 3);
    add_background_object(create_fnfloor9_1812(3840, 1232), 3);
    add_background_object(create_fnfloor9_1812(3808, 1328), 3);
    add_background_object(create_fnfloor10_1816(3824, 1328), 3);
    add_background_object(create_fnfloor14_1784(3824, 1328), 3);
    add_background_object(create_fnfloor13_1815(3808, 1328), 3);
    add_background_object(create_fnfloor8_1773(3840, 1136), 3);
    add_background_object(create_fnfloor9_1812(3840, 1136), 3);
    add_background_object(create_fnfloor8_1773(3840, 1040), 3);
    add_background_object(create_fnfloor9_1812(3840, 1040), 3);
    add_background_object(create_fnfloor8_1773(3520, 1136), 3);
    add_background_object(create_fnfloor10_1816(3632, 1136), 3);
    add_background_object(create_fnfloor17_1785(3520, 1224), 3);
    add_background_object(create_fnfloor8_1773(3520, 1040), 3);
    add_background_object(create_fnfloor10_1816(3632, 1040), 3);
    add_background_object(create_fnfloor8_1773(3840, 944), 3);
    add_background_object(create_fnfloor9_1812(3840, 944), 3);
    add_background_object(create_fnfloor8_1773(3840, 848), 3);
    add_background_object(create_fnfloor9_1812(3840, 848), 3);
    add_background_object(create_fnfloor8_1773(3520, 848), 3);
    add_background_object(create_fnfloor10_1816(3632, 848), 3);
    add_background_object(create_fnfloor8_1773(3520, 752), 3);
    add_background_object(create_fnfloor10_1816(3632, 752), 3);
    add_background_object(create_fnfloor17_1785(3552, 1224), 3);
    add_background_object(create_fnfloor12_1783(3840, 848), 3);
    add_background_object(create_fnfloor13_1815(3840, 848), 3);
    add_background_object(create_fnfloor14_1784(3600, 1392), 3);
    add_background_object(create_fnfloor8_1773(3968, 1424), 3);
    add_background_object(create_fnfloor8_1773(3968, 1328), 3);
    add_background_object(create_fnfloor8_1773(3968, 1232), 3);
    add_background_object(create_fnfloor8_1773(3968, 1136), 3);
    add_background_object(create_fnfloor8_1773(3968, 1040), 3);
    add_background_object(create_fnfloor8_1773(3968, 944), 3);
    add_background_object(create_fnfloor8_1773(3520, 656), 3);
    add_background_object(create_fnfloor10_1816(3632, 656), 3);
    add_background_object(create_fnfloor8_1773(3520, 560), 3);
    add_background_object(create_fnfloor10_1816(3632, 560), 3);
    add_background_object(create_fnfloor15_1817(3968, 848), 3);
    add_background_object(create_fnfloor16_1818(3968, 848), 3);
    add_background_object(create_fnfloor8_1773(4096, 944), 3);
    add_background_object(create_fnfloor12_1783(4096, 944), 3);
    add_background_object(create_fnrooftop3_1782(4232, 600), 3);
    add_background_object(create_fnfloor8_1773(4512, 600), 3);
    add_background_object(create_fnfloor9_1812(4512, 600), 3);
    add_background_object(create_fnfloor12_1783(4512, 600), 3);
    add_background_object(create_fnfloor13_1815(4512, 600), 3);
    add_background_object(create_fnfloor11_1814(4560, 504), 3);
    add_background_object(create_fnfloor8_1773(4512, 696), 3);
    add_background_object(create_fnfloor9_1812(4512, 696), 3);
    add_background_object(create_fnfloor8_1773(4640, 600), 3);
    add_background_object(create_fnfloor8_1773(4640, 504), 3);
    add_background_object(create_fnfloor12_1783(4640, 504), 3);
    add_background_object(create_fnfloor8_1773(4768, 600), 3);
    add_background_object(create_fnfloor8_1773(4768, 504), 3);
    add_background_object(create_fnfloor12_1783(4768, 504), 3);
    add_background_object(create_fnfloor8_1773(4640, 696), 3);
    add_background_object(create_fnfloor8_1773(4768, 696), 3);
    add_background_object(create_fnfloor8_1773(4896, 696), 3);
    add_background_object(create_fnfloor29_1830(4896, 600), 3);
    add_background_object(create_fnbackwall1_1769(3544, 1944), 3);
    add_background_object(create_backwall2_1766(3672, 1944), 3);
    add_background_object(create_fnbackwall3_1787(3800, 1944), 3);
    add_background_object(create_fnbackwall4_1771(3800, 2040), 3);
    add_background_object(create_fnbackwall5_1767(3544, 2040), 3);
    add_background_object(create_fnbackwall6_1772(3672, 2040), 3);
    add_background_object(create_fnfloor8_1773(3392, 1136), 3);
    add_background_object(create_fnfloor17_1785(3392, 1224), 3);
    add_background_object(create_fnfloor8_1773(3392, 1040), 3);
    add_background_object(create_fnfloor8_1773(3392, 848), 3);
    add_background_object(create_fnfloor8_1773(3392, 752), 3);
    add_background_object(create_fnfloor8_1773(3392, 656), 3);
    add_background_object(create_fnfloor8_1773(3392, 560), 3);
    add_background_object(create_fnbackwall4_1771(3648, 1040), 3);
    add_background_object(create_fnbackwall3_1787(3648, 944), 3);
    add_background_object(create_fnbackwall1_1769(3648, 848), 3);
    add_background_object(create_fnbackwall4_1771(3776, 752), 3);
    add_background_object(create_fnbackwall6_1772(3648, 752), 3);
    add_background_object(create_fnbackwall4_1771(3648, 656), 3);
    add_background_object(create_lamppostback_1833(3392, 1440), 3);
    add_background_object(create_lamppostback_1833(3488, 1440), 3);
    add_background_object(create_fnfloor12_1783(3520, 1040), 3);
    add_background_object(create_fnfloor14_1784(3632, 1040), 3);
    add_background_object(create_fnfloor12_1783(3392, 1040), 3);
    add_background_object(create_fnfloor8_1773(3264, 1136), 3);
    add_background_object(create_fnfloor17_1785(3264, 1224), 3);
    add_background_object(create_fnfloor8_1773(3264, 1040), 3);
    add_background_object(create_fnfloor12_1783(3264, 1040), 3);
    add_background_object(create_fnfloor17_1785(3552, 928), 3);
    add_background_object(create_fnbackwall6_1772(3520, 944), 3);
    add_background_object(create_fnfloor8_1773(3136, 1136), 3);
    add_background_object(create_fnfloor8_1773(3136, 1040), 3);
    add_background_object(create_fnfloor8_1773(3136, 944), 3);
    add_background_object(create_fnfloor29_1830(3264, 944), 3);
    add_background_object(create_fnfloor10_1816(3248, 944), 3);
    add_background_object(create_fnfloor8_1773(3136, 752), 3);
    add_background_object(create_fnfloor10_1816(3248, 752), 3);
    add_background_object(create_verticalhalfpipe2_1922(3264, 752), 3);
    add_background_object(create_verticalhalfpipe2_1922(3264, 656), 3);
    add_background_object(create_verticalhalfpipe2_1922(3264, 560), 3);
    add_background_object(create_fnfloor8_1773(3136, 656), 3);
    add_background_object(create_fnfloor10_1816(3248, 656), 3);
    add_background_object(create_fnfloor8_1773(3136, 560), 3);
    add_background_object(create_fnfloor10_1816(3248, 560), 3);
    add_background_object(create_fnfloor12_1783(3136, 944), 3);
    add_background_object(create_fnfloor14_1784(3248, 944), 3);
    add_background_object(create_fnfloor9_1812(3392, 560), 3);
    add_background_object(create_fnfloor9_1812(3392, 656), 3);
    add_background_object(create_fnfloor9_1812(3392, 752), 3);
    add_background_object(create_fnfloor9_1812(3392, 848), 3);
    add_background_object(create_fnfloor17_1785(3424, 928), 3);
    add_background_object(create_fnrooftop3_1782(2856, 944), 3);
    add_background_object(create_fnfloor9_1812(3136, 944), 3);
    add_background_object(create_fnfloor13_1815(3136, 944), 3);
    add_background_object(create_fnfloor9_1812(3136, 1040), 3);
    add_background_object(create_fnfloor9_1812(3136, 1088), 3);
    add_background_object(create_fnfloor17_1785(3136, 1224), 3);
    add_background_object(create_fnbackwall5_1767(3136, 848), 3);
    add_background_object(create_backwall2_1766(3136, 848), 3);
    add_background_object(create_fnfloor9_1812(3136, 752), 3);
    add_background_object(create_fnfloor17_1785(3136, 832), 3);
    add_background_object(create_fnfloor17_1785(3392, 928), 3);
    add_background_object(create_fnfloor9_1812(3136, 656), 3);
    add_background_object(create_fnfloor9_1812(3136, 560), 3);
    add_background_object(create_fnfloor27_1808(3264, 464), 3);
    add_background_object(create_fnfloor8_1773(3136, 464), 3);
    add_background_object(create_fnfloor10_1816(3248, 464), 3);
    add_background_object(create_fnfloor9_1812(3136, 464), 3);
    add_background_object(create_fnfloor8_1773(3264, 368), 3);
    add_background_object(create_fnfloor8_1773(3136, 368), 3);
    add_background_object(create_fnfloor9_1812(3136, 368), 3);
    add_background_object(create_fnfloor8_1773(3392, 368), 3);
    add_background_object(create_fnfloor8_1773(3520, 368), 3);
    add_background_object(create_fnfloor17_1785(3520, 448), 3);
    add_background_object(create_fnfloor17_1785(3392, 448), 3);
    add_background_object(create_fnfloor17_1785(3264, 448), 3);
    add_background_object(create_fnsoil_1802(896, 1664), 3);
    add_background_object(create_fnsoil_1802(896, 1792), 3);
    add_background_object(create_fnsoil_1802(1024, 1664), 3);
    add_background_object(create_fnsoil_1802(1024, 1792), 3);
    add_background_object(create_fnsoil_1802(1152, 1664), 3);
    add_background_object(create_fnsoil_1802(1152, 1792), 3);
    add_background_object(create_fnsoil_1802(1280, 1664), 3);
    add_background_object(create_fnsoil_1802(1280, 1792), 3);
    add_background_object(create_fnsoil_1802(1408, 1664), 3);
    add_background_object(create_fnsoil_1802(1408, 1792), 3);
    add_background_object(create_fnsoil_1802(1536, 1664), 3);
    add_background_object(create_fnsoil_1802(1536, 1792), 3);
    add_background_object(create_fnsoil_1802(1664, 1664), 3);
    add_background_object(create_fnsoil_1802(1664, 1792), 3);
    add_background_object(create_fnsoil_1802(1792, 1664), 3);
    add_background_object(create_fnsoil_1802(1792, 1792), 3);
    add_background_object(create_fnsoil_1802(1920, 1664), 3);
    add_background_object(create_fnsoil_1802(1920, 1792), 3);
    add_background_object(create_fnsoil_1802(2048, 1664), 3);
    add_background_object(create_fnsoil_1802(2048, 1792), 3);
    add_background_object(create_fnsoil_1802(2176, 1664), 3);
    add_background_object(create_fnsoil_1802(2176, 1792), 3);
    add_background_object(create_fnsoil_1802(2304, 1664), 3);
    add_background_object(create_fnsoil_1802(2304, 1792), 3);
    add_background_object(create_fnsoil_1802(2432, 1664), 3);
    add_background_object(create_fnsoil_1802(2432, 1792), 3);
    add_background_object(create_fnsoil_1802(2560, 1664), 3);
    add_background_object(create_fnsoil_1802(2560, 1792), 3);
    add_background_object(create_fnsoil_1802(2688, 1664), 3);
    add_background_object(create_fnsoil_1802(2688, 1792), 3);
    add_background_object(create_fnsoil_1802(2816, 1664), 3);
    add_background_object(create_fnsoil_1802(2816, 1792), 3);
    add_background_object(create_fnsoil_1802(2944, 1664), 3);
    add_background_object(create_fnsoil_1802(2944, 1792), 3);
    add_background_object(create_fnsoil_1802(3072, 1664), 3);
    add_background_object(create_fnsoil_1802(3072, 1792), 3);
    add_background_object(create_fnsoil_1802(3200, 1664), 3);
    add_background_object(create_fnsoil_1802(3200, 1792), 3);
    add_background_object(create_fnsoil_1802(3328, 1664), 3);
    add_background_object(create_fnsoil_1802(3328, 1792), 3);
    add_background_object(create_fnsoil_1802(3456, 1664), 3);
    add_background_object(create_fnsoil_1802(3456, 1792), 3);
    add_background_object(create_fnsoil_1802(3584, 1664), 3);
    add_background_object(create_fnsoil_1802(3584, 1792), 3);
    add_background_object(create_fnsoil_1802(3712, 1648), 3);
    add_background_object(create_fnsoil_1802(3712, 1776), 3);
    add_background_object(create_fnsoil_1802(3840, 1648), 3);
    add_background_object(create_fnsoil_1802(3840, 1776), 3);
    add_background_object(create_fnsoil_1802(3968, 1776), 3);
    add_background_object(create_fnsoil_1802(3968, 1648), 3);
    add_background_object(create_fnsoil_1802(4096, 1648), 3);
    add_background_object(create_fnsoil_1802(4096, 1776), 3);
    add_background_object(create_fnfloor10_1816(3696, 1568), 3);
    add_background_object(create_fnfloor10_1816(3696, 1520), 3);
    add_background_object(create_fnfloor12_1783(3392, 560), 3);
    add_background_object(create_fnfloor13_1815(3392, 560), 3);
    add_background_object(create_fnfloor12_1783(3520, 560), 3);
    add_background_object(create_fnfloor14_1784(3632, 560), 3);
    add_background_object(create_fnfloor17_1785(3008, 1224), 3);
    add_background_object(create_fnfloor20_1791(3008, 1184), 3);
    add_background_object(create_fnfloor12_1783(3008, 1184), 3);
    add_background_object(create_fnfloor13_1815(3008, 1184), 3);
    add_background_object(create_fnfloor8_1773(3264, 272), 3);
    add_background_object(create_fnfloor8_1773(3136, 272), 3);
    add_background_object(create_fnfloor9_1812(3136, 272), 3);
    add_background_object(create_fnfloor8_1773(3392, 272), 3);
    add_background_object(create_fnfloor8_1773(3520, 272), 3);
    add_background_object(create_fnfloor8_1773(3264, 176), 3);
    add_background_object(create_fnfloor8_1773(3136, 176), 3);
    add_background_object(create_fnfloor9_1812(3136, 176), 3);
    add_background_object(create_fnfloor8_1773(3392, 176), 3);
    add_background_object(create_fnfloor8_1773(3520, 176), 3);
    add_background_object(create_fnfloor8_1773(3264, 80), 3);
    add_background_object(create_fnfloor8_1773(3136, 80), 3);
    add_background_object(create_fnfloor9_1812(3136, 80), 3);
    add_background_object(create_fnfloor8_1773(3392, 80), 3);
    add_background_object(create_fnfloor8_1773(3520, 80), 3);
    add_background_object(create_fnfloor8_1773(3264, -16), 3);
    add_background_object(create_fnfloor8_1773(3136, -16), 3);
    add_background_object(create_fnfloor9_1812(3136, -16), 3);
    add_background_object(create_fnfloor8_1773(3392, -16), 3);
    add_background_object(create_fnfloor8_1773(3520, -16), 3);
    add_background_object(create_fnfloor8_1773(3648, 368), 3);
    add_background_object(create_fnfloor8_1773(3776, 272), 3);
    add_background_object(create_fnfloor10_1816(3760, 368), 3);
    add_background_object(create_fnfloor10_1816(3888, 272), 3);
    add_background_object(create_fnfloor17_1785(3648, 448), 3);
    add_background_object(create_ferriswheelbase2_1768(3936, 784), 3);
    add_background_object(create_ferriswheelbase2_1768(3936, 720), 3);
    add_background_object(create_ferriswheelbase2_1768(4064, 752), 3);
    add_background_object(create_ferriswheelbase2_1768(4064, 688), 3);
    add_background_object(create_ferriswheelbase2_1768(4064, 624), 3);
    add_background_object(create_ferriswheelbase2_1768(4064, 560), 3);
    add_background_object(create_ferriswheelbase2_1768(4064, 496), 3);
    add_background_object(create_ferriswheelbase2_1768(4064, 432), 3);
    add_background_object(create_ferriswheelbase_1788(4048, 376), 3);
    add_background_object(create_fnfloor8_1773(3648, 272), 3);
    add_background_object(create_fnfloor17_1785(3776, 360), 3);
    add_background_object(create_fnfloor12_1783(3648, 272), 3);
    add_background_object(create_fnfloor12_1783(3776, 272), 3);
    add_background_object(create_fnfloor14_1784(3888, 272), 3);
    add_background_object(create_fnfloor10_1816(3632, -16), 3);
    add_background_object(create_fnfloor10_1816(3632, 80), 3);
    add_background_object(create_fnfloor10_1816(3632, 176), 3);
    add_background_object(create_fnbackhedge_1790(3648, 208), 3);
    add_background_object(create_fnbackhedge_1790(3776, 208), 3);
    add_background_object(create_fnbackwall6_1772(4408, 848), 3);
    add_background_object(create_fnbackwall6_1772(4280, 848), 3);
    add_background_object(create_fnbackwall5_1767(4504, 800), 3);
    add_background_object(create_fnfloor17_1785(4512, 784), 3);
    add_background_object(create_fnfloor17_1785(4640, 784), 3);
    add_background_object(create_fnbackwall1_1769(4536, 848), 3);
    add_background_object(create_fnbackwall6_1772(4664, 848), 3);
    add_background_object(create_fnfloor17_1785(4768, 784), 3);
    add_background_object(create_fnfloor17_1785(4896, 784), 3);
    add_background_object(create_fnbackwall6_1772(4920, 848), 3);
    add_background_object(create_fnbackwall4_1771(5048, 848), 3);
    add_background_object(create_fnfloor8_1773(4224, 944), 3);
    add_background_object(create_fnfloor12_1783(4224, 944), 3);
    add_background_object(create_fnrooftop2_1811(4776, 200), 3);
    add_background_object(create_fnrooftop3_1782(4240, 200), 3);
    add_background_object(create_fnrooftop1_1810(4520, 200), 3);
    add_background_object(create_fnrooftop1_1810(4584, 200), 3);
    add_background_object(create_fnrooftop1_1810(4648, 200), 3);
    add_background_object(create_fnrooftop1_1810(4712, 200), 3);
    add_background_object(create_backwall2_1766(4208, 456), 3);
    add_background_object(create_fnbackwall1_1769(4464, 456), 3);
    add_background_object(create_fnbackwall4_1771(4976, 456), 3);
    add_background_object(create_fnbackwall3_1787(4976, 552), 3);
    add_background_object(create_ferriswheelbase2_1768(3424, 464), 3);
    add_background_object(create_ferriswheelbase2_1768(3424, 496), 3);
    add_background_object(create_ferriswheelbase2_1768(3584, 464), 3);
    add_background_object(create_ferriswheelbase2_1768(3584, 496), 3);
    add_background_object(create_ferriswheelbase2_1768(3424, 944), 3);
    add_background_object(create_ferriswheelbase2_1768(3424, 976), 3);
    add_background_object(create_ferriswheelbase2_1768(3584, 944), 3);
    add_background_object(create_ferriswheelbase2_1768(3584, 976), 3);
    add_background_object(create_ferriswheelbase2_1768(3152, 848), 3);
    add_background_object(create_ferriswheelbase2_1768(3152, 880), 3);
    add_background_object(create_ferriswheelbase2_1768(3216, 848), 3);
    add_background_object(create_ferriswheelbase2_1768(3216, 880), 3);
    add_background_object(create_fnfloor12_1783(4896, 696), 3);
    add_background_object(create_poster1_1836(2144, 1344), 3);
    add_background_object(create_poster2_1837(3544, 160), 3);
    add_background_object(create_fnbackwall6_1772(4352, 944), 3);
    add_background_object(create_fnbackwall6_1772(4480, 944), 3);
    add_background_object(create_fnbackwall6_1772(4608, 944), 3);
    add_background_object(create_fnbackwall6_1772(4736, 944), 3);
    add_background_object(create_fnbackwall6_1772(4864, 944), 3);
    add_background_object(create_fnbackwall6_1772(4992, 944), 3);
    add_background_object(create_fnfloor10_1816(4336, 944), 3);
    add_background_object(create_fnfloor14_1784(4336, 944), 3);
    add_background_object(create_fnfloor17_1785(4096, 1032), 3);
    add_background_object(create_fnfloor8_1773(4352, 1136), 3);
    add_background_object(create_fnfloor8_1773(4480, 1136), 3);
    add_background_object(create_fnfloor8_1773(4608, 1136), 3);
    add_background_object(create_fnfloor8_1773(4736, 1136), 3);
    add_background_object(create_fnfloor12_1783(4352, 1136), 3);
    add_background_object(create_fnfloor12_1783(4480, 1136), 3);
    add_background_object(create_fnfloor12_1783(4608, 1136), 3);
    add_background_object(create_fnfloor12_1783(4736, 1136), 3);
    add_background_object(create_fnbackwall6_1772(4352, 1040), 3);
    add_background_object(create_fnbackwall6_1772(4480, 1040), 3);
    add_background_object(create_fnbackwall6_1772(4608, 1040), 3);
    add_background_object(create_fnbackwall6_1772(4736, 1040), 3);
    add_background_object(create_fnbackwall6_1772(4864, 1040), 3);
    add_background_object(create_fnbackwall6_1772(4992, 1040), 3);
    add_background_object(create_ferriswheelbase2_1768(2944, 1424), 3);
    add_background_object(create_ferriswheelbase2_1768(3040, 1424), 3);
    add_background_object(create_fnfloor12_1783(2944, 1424), 3);
    add_background_object(create_fnfloor14_1784(3056, 1424), 3);
    add_background_object(create_fnfloor17_1785(2944, 1440), 3);
    add_background_object(create_ferriswheelbase2_1768(3040, 1488), 3);
    add_background_object(create_ferriswheelbase2_1768(3040, 1552), 3);
    add_background_object(create_fnfloor13_1815(2944, 1424), 3);
    add_background_object(create_ferriswheelbase2_1768(2944, 1488), 3);
    add_background_object(create_ferriswheelbase2_1768(2944, 1552), 3);
    add_background_object(create_fnfloor9_1812(4352, 1136), 3);
    add_background_object(create_fnfloor13_1815(4352, 1136), 3);
    add_background_object(create_fnfloor15_1817(4864, 1136), 3);
    add_background_object(create_fnbackwall1_1769(4992, 1136), 3);
    add_background_object(create_fnbackwall4_1771(5120, 944), 3);
    add_background_object(create_fnbackwall3_1787(5120, 1040), 3);
    add_background_object(create_fnbackwall4_1771(5120, 1136), 3);
    add_background_object(create_fnfloor8_1773(4864, 1232), 3);
    add_background_object(create_fnfloor16_1818(4864, 1136), 3);
    add_background_object(create_fnfloor8_1773(4736, 1232), 3);
    add_background_object(create_fnfloor8_1773(4352, 1232), 3);
    add_background_object(create_fnfloor8_1773(4480, 1232), 3);
    add_background_object(create_fnfloor8_1773(4608, 1232), 3);
    add_background_object(create_fnfloor8_1773(4992, 1232), 3);
    add_background_object(create_fnfloor8_1773(5120, 1232), 3);
    add_background_object(create_fnfloor12_1783(4992, 1232), 3);
    add_background_object(create_fnfloor12_1783(5120, 1232), 3);
    add_background_object(create_fnfloor8_1773(5248, 1232), 3);
    add_background_object(create_fnfloor12_1783(5248, 1232), 3);
    add_background_object(create_fnfloor8_1773(5024, 696), 3);
    add_background_object(create_fnfloor10_1816(4080, 1040), 3);
    add_background_object(create_fnfloor10_1816(4080, 1136), 3);
    add_background_object(create_fnfloor10_1816(4080, 1232), 3);
    add_background_object(create_fnfloor8_1773(4232, 1232), 3);
    add_background_object(create_fnfloor8_1773(4136, 1232), 3);
    add_background_object(create_fnladder_1786(4096, 1232), 3);
    add_background_object(create_fnladder_1786(4096, 1264), 3);
    add_background_object(create_fnladder_1786(4096, 1296), 3);
    add_background_object(create_fnfloor24_1827(4248, 1232), 3);
    add_background_object(create_fnfloor24_1827(4248, 1280), 3);
    add_background_object(create_fnfloor12_1783(4136, 1232), 3);
    add_background_object(create_fnfloor9_1812(4136, 1232), 3);
    add_background_object(create_fnfloor13_1815(4136, 1232), 3);
    add_background_object(create_fnfloor12_1783(4232, 1232), 3);
    add_background_object(create_fnfloor10_1816(4080, 1328), 3);
    add_background_object(create_fnfloor10_1816(4080, 1424), 3);
    add_background_object(create_fnfloor8_1773(3968, 1520), 3);
    add_background_object(create_fnfloor10_1816(4080, 1520), 3);
    add_background_object(create_fnfloor8_1773(3968, 1616), 3);
    add_background_object(create_fnfloor8_1773(4096, 1616), 3);
    add_background_object(create_fnfloor12_1783(4096, 1616), 3);
    add_background_object(create_fnapartmentwall1_1779(5504, 992), 3);
    add_background_object(create_fnapartmentwall1_1779(5568, 992), 3);
    add_background_object(create_fnapartmentwall1_1779(5376, 992), 3);
    add_background_object(create_fnapartmentwall1_1779(5696, 992), 3);
    add_background_object(create_fnapartmentwall2_1801(5376, 1088), 3);
    add_background_object(create_fnapartmentwall2_1801(5632, 1088), 3);
    add_background_object(create_fnapartmentwall2_1801(5504, 1088), 3);
    add_background_object(create_fnapartmentwall3_1800(5376, 752), 3);
    add_background_object(create_fnapartmentwall3_1800(5504, 752), 3);
    add_background_object(create_fnapartmentwall3_1800(5632, 752), 3);
    add_background_object(create_fnapartmentwindow_1780(5440, 992), 3);
    add_background_object(create_fnapartmentwindow_1780(5632, 992), 3);
    add_background_object(create_fnwall21_1789(5376, 1040), 3);
    add_background_object(create_fnwall21_1789(5744, 1040), 3);
    add_background_object(create_fnapartmentwall1_1779(5504, 896), 3);
    add_background_object(create_fnapartmentwall1_1779(5568, 896), 3);
    add_background_object(create_fnapartmentwall1_1779(5376, 896), 3);
    add_background_object(create_fnapartmentwall1_1779(5696, 896), 3);
    add_background_object(create_fnapartmentwindow_1780(5440, 896), 3);
    add_background_object(create_fnapartmentwindow_1780(5632, 896), 3);
    add_background_object(create_fnapartmentwall1_1779(5504, 800), 3);
    add_background_object(create_fnapartmentwall1_1779(5568, 800), 3);
    add_background_object(create_fnapartmentwall1_1779(5376, 800), 3);
    add_background_object(create_fnapartmentwall1_1779(5696, 800), 3);
    add_background_object(create_fnapartmentwindow_1780(5440, 800), 3);
    add_background_object(create_fnapartmentwindow_1780(5632, 800), 3);
    add_background_object(create_fnwall21_1789(5744, 944), 3);
    add_background_object(create_fnwall21_1789(5376, 944), 3);
    add_background_object(create_fnwall21_1789(5744, 848), 3);
    add_background_object(create_fnwall21_1789(5376, 848), 3);
    add_background_object(create_fnwall21_1789(5744, 752), 3);
    add_background_object(create_fnwall21_1789(5376, 752), 3);
    add_background_object(create_fnfloor10_1816(5136, 696), 3);
    add_background_object(create_fnfloor12_1783(5024, 696), 3);
    add_background_object(create_fnfloor17_1785(5024, 784), 3);
    add_background_object(create_fnfloor14_1784(5136, 696), 3);
    add_background_object(create_fnfloor12_1783(5152, 696), 3);
    add_background_object(create_fnfloor14_1784(5264, 696), 3);
    add_background_object(create_fnfloor13_1815(5152, 696), 3);
    add_background_object(create_fnfloor17_1785(5152, 712), 3);
    add_background_object(create_fnfloor17_1785(4136, 1320), 3);
    add_background_object(create_fnfloor17_1785(4232, 1320), 3);
    add_background_object(create_fnfloor17_1785(4352, 1320), 3);
    add_background_object(create_fnfloor17_1785(4480, 1320), 3);
    add_background_object(create_fnfloor17_1785(4608, 1320), 3);
    add_background_object(create_fnfloor17_1785(4736, 1320), 3);
    add_background_object(create_fnfloor17_1785(4864, 1320), 3);
    add_background_object(create_fnfloor17_1785(4992, 1320), 3);
    add_background_object(create_fnfloor17_1785(5120, 1320), 3);
    add_background_object(create_fnfloor17_1785(5248, 1320), 3);
    add_background_object(create_fnfloor8_1773(5376, 1232), 3);
    add_background_object(create_fnfloor12_1783(5376, 1232), 3);
    add_background_object(create_fnfloor8_1773(5504, 1232), 3);
    add_background_object(create_fnfloor12_1783(5504, 1232), 3);
    add_background_object(create_fnfloor17_1785(5376, 1320), 3);
    add_background_object(create_fnfloor17_1785(5504, 1320), 3);
    add_background_object(create_fnfloor8_1773(5632, 1232), 3);
    add_background_object(create_fnfloor12_1783(5632, 1232), 3);
    add_background_object(create_fnfloor17_1785(5632, 1320), 3);
    add_background_object(create_fnladder_1786(4096, 1328), 3);
    add_background_object(create_fnladder_1786(4096, 1360), 3);
    add_background_object(create_ferriswheelbase2_1768(4096, 1424), 3);
    add_background_object(create_ferriswheelbase2_1768(4192, 1424), 3);
    add_background_object(create_fnfloor12_1783(4096, 1424), 3);
    add_background_object(create_fnfloor14_1784(4208, 1424), 3);
    add_background_object(create_fnfloor17_1785(4096, 1440), 3);
    add_background_object(create_ferriswheelbase2_1768(4192, 1488), 3);
    add_background_object(create_ferriswheelbase2_1768(4192, 1552), 3);
    add_background_object(create_fnfloor13_1815(4096, 1424), 3);
    add_background_object(create_ferriswheelbase2_1768(4096, 1488), 3);
    add_background_object(create_ferriswheelbase2_1768(4096, 1552), 3);
    add_background_object(create_fnsoil_1802(4224, 1648), 3);
    add_background_object(create_fnsoil_1802(4224, 1776), 3);
    add_background_object(create_fnfloor8_1773(4224, 1616), 3);
    add_background_object(create_fnfloor12_1783(4224, 1616), 3);
    add_background_object(create_ferriswheelbase2_1768(4320, 1040), 3);
    add_background_object(create_fnfloor17_1785(4224, 1032), 3);
    add_background_object(create_ferriswheelbase2_1768(4320, 1104), 3);
    add_background_object(create_ferriswheelbase2_1768(4320, 1168), 3);
    add_background_object(create_backwall2_1766(2872, 1144), 3);
    add_background_object(create_fnbackwall5_1767(2872, 1240), 3);
    add_background_object(create_fnbackwall3_1787(3256, 1240), 3);
    add_background_object(create_fnbackwall1_1769(3128, 1240), 3);
    add_background_object(create_fnbackwall6_1772(3000, 1240), 3);
    add_background_object(create_fnladder_1786(4352, 944), 3);
    add_background_object(create_fnladder_1786(4352, 976), 3);
    add_background_object(create_fnladder_1786(4352, 1008), 3);
    add_background_object(create_fnfloor8_1773(4352, 1568), 3);
    add_background_object(create_fnfloor12_1783(4352, 1568), 3);
    add_background_object(create_fnfloor13_1815(4352, 1568), 3);
    add_background_object(create_fnfloor8_1773(4352, 1664), 3);
    add_background_object(create_fnfloor10_1816(4464, 1568), 3);
    add_background_object(create_fnfloor14_1784(4464, 1568), 3);
    add_background_object(create_fnfloor8_1773(4352, 1760), 3);
    add_background_object(create_fnfloor8_1773(4352, 1856), 3);
    add_background_object(create_fnfloor8_1773(4480, 1760), 3);
    add_background_object(create_fnfloor8_1773(4480, 1856), 3);
    add_background_object(create_fnfloor8_1773(4608, 1760), 3);
    add_background_object(create_fnfloor8_1773(4608, 1856), 3);
    add_background_object(create_fnfloor10_1816(4464, 1664), 3);
    add_background_object(create_fnbackwall6_1772(4480, 1664), 3);
    add_background_object(create_fnbackwall6_1772(4608, 1664), 3);
    add_background_object(create_fnbackwall4_1771(4480, 1568), 3);
    add_background_object(create_fnbackwall1_1769(4736, 1664), 3);
    add_background_object(create_fnbackwall6_1772(4864, 1664), 3);
    add_background_object(create_backwall2_1766(4864, 1568), 3);
    add_background_object(create_fnbackwall1_1769(4992, 1568), 3);
    add_background_object(create_fnbackwall6_1772(5248, 1664), 3);
    add_background_object(create_fnbackwall4_1771(5120, 1568), 3);
    add_background_object(create_fnbackwall1_1769(5376, 1664), 3);
    add_background_object(create_fnbackwall6_1772(5504, 1664), 3);
    add_background_object(create_backwall2_1766(5504, 1568), 3);
    add_background_object(create_fnbackwall1_1769(5632, 1568), 3);
    add_background_object(create_fnbackwall6_1772(5632, 1664), 3);
    add_background_object(create_fnfloor12_1783(4608, 1760), 3);
    add_background_object(create_fnfloor12_1783(4480, 1760), 3);
    add_background_object(create_fnfloor8_1773(4736, 1760), 3);
    add_background_object(create_fnfloor8_1773(4736, 1856), 3);
    add_background_object(create_fnfloor8_1773(4864, 1760), 3);
    add_background_object(create_fnfloor8_1773(4864, 1856), 3);
    add_background_object(create_fnfloor12_1783(4864, 1760), 3);
    add_background_object(create_fnfloor12_1783(4736, 1760), 3);
    add_background_object(create_fnfloor8_1773(5120, 1760), 3);
    add_background_object(create_fnfloor8_1773(5120, 1856), 3);
    add_background_object(create_fnfloor8_1773(4992, 1760), 3);
    add_background_object(create_fnfloor8_1773(4992, 1856), 3);
    add_background_object(create_fnfloor12_1783(4992, 1760), 3);
    add_background_object(create_fnfloor16_1818(5120, 1664), 3);
    add_background_object(create_fnfloor29_1830(4480, 1664), 3);
    add_background_object(create_fnbackwall4_1771(5760, 1568), 3);
    add_background_object(create_backwall2_1766(5888, 1568), 3);
    add_background_object(create_fnbackwall6_1772(5760, 1664), 3);
    add_background_object(create_fnbackwall6_1772(5888, 1664), 3);
    add_background_object(create_fnfloor8_1773(5248, 1760), 3);
    add_background_object(create_fnfloor8_1773(5248, 1856), 3);
    add_background_object(create_fnfloor8_1773(5376, 1760), 3);
    add_background_object(create_fnfloor8_1773(5376, 1856), 3);
    add_background_object(create_fnfloor12_1783(5376, 1760), 3);
    add_background_object(create_fnfloor12_1783(5248, 1760), 3);
    add_background_object(create_fnfloor8_1773(5504, 1760), 3);
    add_background_object(create_fnfloor8_1773(5504, 1856), 3);
    add_background_object(create_fnfloor12_1783(5504, 1760), 3);
    add_background_object(create_fnfloor8_1773(5632, 1760), 3);
    add_background_object(create_fnfloor8_1773(5632, 1856), 3);
    add_background_object(create_fnfloor8_1773(5760, 1760), 3);
    add_background_object(create_fnfloor8_1773(5760, 1856), 3);
    add_background_object(create_fnfloor12_1783(5760, 1760), 3);
    add_background_object(create_fnfloor12_1783(5632, 1760), 3);
    add_background_object(create_fnfloor8_1773(5888, 1664), 3);
    add_background_object(create_fnfloor8_1773(5888, 1856), 3);
    add_background_object(create_fnfloor12_1783(5888, 1664), 3);
    add_background_object(create_fnfloor8_1773(6016, 1568), 3);
    add_background_object(create_fnfloor8_1773(6016, 1664), 3);
    add_background_object(create_fnfloor9_1812(5888, 1664), 3);
    add_background_object(create_fnfloor9_1812(6016, 1568), 3);
    add_background_object(create_fnfloor8_1773(5888, 1760), 3);
    add_background_object(create_fnfloor13_1815(5888, 1664), 3);
    add_background_object(create_fnfloor8_1773(6016, 1472), 3);
    add_background_object(create_fnfloor9_1812(6016, 1472), 3);
    add_background_object(create_fnfloor8_1773(6144, 1568), 3);
    add_background_object(create_fnfloor8_1773(6144, 1472), 3);
    add_background_object(create_fnsoil_1802(6016, 1760), 3);
    add_background_object(create_fnsoil_1802(6144, 1760), 3);
    add_background_object(create_fnfloor8_1773(6016, 1376), 3);
    add_background_object(create_fnfloor9_1812(6016, 1376), 3);
    add_background_object(create_fnfloor8_1773(6016, 1280), 3);
    add_background_object(create_fnfloor9_1812(6016, 1280), 3);
    add_background_object(create_fnfloor8_1773(6144, 1376), 3);
    add_background_object(create_fnfloor8_1773(6144, 1280), 3);
    add_background_object(create_fnfloor12_1783(6016, 1280), 3);
    add_background_object(create_fnfloor13_1815(6016, 1280), 3);
    add_background_object(create_fnfloor35_1834(6144, 1184), 3);
    add_background_object(create_fnfloor36_1835(6144, 1184), 3);
    add_background_object(create_fnfloor8_1773(6272, 1280), 3);
    add_background_object(create_fnfloor8_1773(6272, 1184), 3);
    add_background_object(create_fnfloor12_1783(6272, 1184), 3);
    add_background_object(create_fnfloor8_1773(6400, 1280), 3);
    add_background_object(create_fnfloor8_1773(6400, 1136), 3);
    add_background_object(create_fnfloor12_1783(6400, 1136), 3);
    add_background_object(create_fnfloor8_1773(5760, 1232), 3);
    add_background_object(create_fnfloor12_1783(5760, 1232), 3);
    add_background_object(create_fnfloor17_1785(5760, 1320), 3);
    add_background_object(create_fnfloor10_1816(5872, 1232), 3);
    add_background_object(create_fnfloor14_1784(5872, 1232), 3);
    add_background_object(create_fnfloor10_1816(4880, 600), 3);
    add_background_object(create_fnfloor10_1816(6128, 1664), 3);
    add_background_object(create_fnsoil_1802(6272, 1632), 3);
    add_background_object(create_fnsoil_1802(6272, 1760), 3);
    add_background_object(create_fnsoil_1802(6272, 1376), 3);
    add_background_object(create_fnsoil_1802(6272, 1504), 3);
    add_background_object(create_fnfloor10_1816(6256, 1568), 3);
    add_background_object(create_fnfloor10_1816(6256, 1472), 3);
    add_background_object(create_fnfloor10_1816(6256, 1376), 3);
    add_background_object(create_fnsoil_1802(6400, 1632), 3);
    add_background_object(create_fnsoil_1802(6400, 1760), 3);
    add_background_object(create_fnsoil_1802(6400, 1376), 3);
    add_background_object(create_fnsoil_1802(6400, 1504), 3);
    add_background_object(create_fnfloor9_1812(6400, 1136), 3);
    add_background_object(create_fnfloor13_1815(6400, 1136), 3);
    add_background_object(create_fnfloor8_1773(6528, 1280), 3);
    add_background_object(create_fnfloor8_1773(6528, 1184), 3);
    add_background_object(create_fnfloor12_1783(6528, 1184), 3);
    add_background_object(create_fnsoil_1802(6528, 1632), 3);
    add_background_object(create_fnsoil_1802(6528, 1760), 3);
    add_background_object(create_fnsoil_1802(6528, 1376), 3);
    add_background_object(create_fnsoil_1802(6528, 1504), 3);
    add_background_object(create_fnsoil_1802(6656, 1632), 3);
    add_background_object(create_fnsoil_1802(6656, 1760), 3);
    add_background_object(create_fnsoil_1802(6656, 1376), 3);
    add_background_object(create_fnsoil_1802(6656, 1504), 3);
    add_background_object(create_fnsoil_1802(6784, 1632), 3);
    add_background_object(create_fnsoil_1802(6784, 1760), 3);
    add_background_object(create_fnsoil_1802(6784, 1376), 3);
    add_background_object(create_fnsoil_1802(6784, 1504), 3);
    add_background_object(create_fnfloor8_1773(6656, 1280), 3);
    add_background_object(create_fnfloor8_1773(6656, 1184), 3);
    add_background_object(create_fnfloor12_1783(6656, 1184), 3);
    add_background_object(create_fnfloor8_1773(6784, 1280), 3);
    add_background_object(create_fnfloor8_1773(6784, 1184), 3);
    add_background_object(create_fnfloor10_1816(6512, 1136), 3);
    add_background_object(create_fnfloor8_1773(6400, 1184), 3);
    add_background_object(create_fnfloor14_1784(6512, 1136), 3);
    add_background_object(create_fnfloor8_1773(6784, 1088), 3);
    add_background_object(create_fnfloor8_1773(6784, 992), 3);
    add_background_object(create_fnsoil_1802(6912, 1632), 3);
    add_background_object(create_fnsoil_1802(6912, 1760), 3);
    add_background_object(create_fnsoil_1802(6912, 1376), 3);
    add_background_object(create_fnsoil_1802(6912, 1504), 3);
    add_background_object(create_fnfloor8_1773(6912, 1280), 3);
    add_background_object(create_fnfloor8_1773(6912, 1184), 3);
    add_background_object(create_fnfloor8_1773(6912, 1088), 3);
    add_background_object(create_fnfloor8_1773(6912, 992), 3);
    add_background_object(create_fnfloor9_1812(6784, 1088), 3);
    add_background_object(create_fnfloor9_1812(6784, 992), 3);
    add_background_object(create_verticalhalfpipe4_1933(6624, 1088), 3);
    add_background_object(create_verticalhalfpipe5_1934(6704, 992), 3);
    add_background_object(create_verticalhalfpipe6_1935(6624, 608), 3);
    add_background_object(create_fnfloor11_1814(6704, 1088), 3);
    add_background_object(create_fnfloor8_1773(6784, 896), 3);
    add_background_object(create_fnfloor8_1773(6784, 800), 3);
    add_background_object(create_fnfloor8_1773(6912, 896), 3);
    add_background_object(create_fnfloor8_1773(6912, 800), 3);
    add_background_object(create_fnfloor9_1812(6784, 896), 3);
    add_background_object(create_fnfloor9_1812(6784, 800), 3);
    add_background_object(create_verticalhalfpipe5_1934(6704, 896), 3);
    add_background_object(create_verticalhalfpipe5_1934(6704, 800), 3);
    add_background_object(create_fnfloor8_1773(6784, 704), 3);
    add_background_object(create_fnfloor8_1773(6912, 704), 3);
    add_background_object(create_fnfloor9_1812(6784, 704), 3);
    add_background_object(create_verticalhalfpipe5_1934(6704, 704), 3);
    add_background_object(create_fnfloor8_1773(6784, 608), 3);
    add_background_object(create_fnfloor8_1773(6912, 608), 3);
    add_background_object(create_fnfloor28_1809(6704, 608), 3);
    add_background_object(create_fnfloor8_1773(6784, 512), 3);
    add_background_object(create_fnfloor8_1773(6912, 512), 3);
    add_background_object(create_fnfloor8_1773(6528, 512), 3);
    add_background_object(create_fnfloor8_1773(6656, 512), 3);
    add_background_object(create_fnbackhedge_1790(6272, 1120), 3);
    add_background_object(create_fnbackhedge_1790(5760, 1168), 3);
    add_background_object(create_fnbackhedge_1790(5248, 1168), 3);
    add_background_object(create_fnfloor17_1785(6528, 592), 3);
    add_background_object(create_fnwall14_1792(6016, 1184), 3);
    add_background_object(create_fnapartmentwall2_1801(6016, 1136), 3);
    add_background_object(create_fnapartmentwall2_1801(6144, 1136), 3);
    add_background_object(create_fnapartmentwall1_1779(6016, 1040), 3);
    add_background_object(create_fnapartmentwindow_1780(6080, 1040), 3);
    add_background_object(create_fnapartmentwindow_1780(6144, 1040), 3);
    add_background_object(create_fnapartmentwall1_1779(6208, 1040), 3);
    add_background_object(create_fnapartmentwall1_1779(6016, 944), 3);
    add_background_object(create_fnapartmentwindow_1780(6080, 944), 3);
    add_background_object(create_fnapartmentwindow_1780(6144, 944), 3);
    add_background_object(create_fnapartmentwall1_1779(6208, 944), 3);
    add_background_object(create_fnapartmentwall1_1779(6016, 848), 3);
    add_background_object(create_fnapartmentwindow_1780(6080, 848), 3);
    add_background_object(create_fnapartmentwindow_1780(6144, 848), 3);
    add_background_object(create_fnapartmentwall1_1779(6208, 848), 3);
    add_background_object(create_fnapartmentwall3_1800(6016, 704), 3);
    add_background_object(create_fnapartmentwall1_1779(6016, 752), 3);
    add_background_object(create_fnapartmentwindow_1780(6080, 752), 3);
    add_background_object(create_fnapartmentwindow_1780(6144, 752), 3);
    add_background_object(create_fnapartmentwall1_1779(6208, 752), 3);
    add_background_object(create_fnapartmentwall3_1800(6144, 704), 3);
    add_background_object(create_fnwall21_1789(6016, 704), 3);
    add_background_object(create_fnwall21_1789(6016, 800), 3);
    add_background_object(create_fnwall21_1789(6016, 896), 3);
    add_background_object(create_fnwall21_1789(6016, 992), 3);
    add_background_object(create_fnwall21_1789(6016, 1088), 3);
    add_background_object(create_fnwall21_1789(6256, 704), 3);
    add_background_object(create_fnwall21_1789(6256, 800), 3);
    add_background_object(create_fnwall21_1789(6256, 896), 3);
    add_background_object(create_fnwall21_1789(6256, 992), 3);
    add_background_object(create_fnwall21_1789(6256, 1088), 3);
    add_background_object(create_fnapartmentwall3_1800(6272, 768), 3);
    add_background_object(create_fnapartmentwall1_1779(6272, 816), 3);
    add_background_object(create_fnapartmentwindow_1780(6336, 816), 3);
    add_background_object(create_fnapartmentwindow_1780(6400, 816), 3);
    add_background_object(create_fnapartmentwall1_1779(6464, 816), 3);
    add_background_object(create_fnapartmentwall3_1800(6400, 768), 3);
    add_background_object(create_fnwall21_1789(6272, 768), 3);
    add_background_object(create_fnwall21_1789(6272, 864), 3);
    add_background_object(create_fnwall21_1789(6512, 768), 3);
    add_background_object(create_fnwall21_1789(6512, 864), 3);
    add_background_object(create_fnwall21_1789(6272, 960), 3);
    add_background_object(create_fnwall21_1789(6512, 960), 3);
    add_background_object(create_fnlockedbike_1936(5376, 1200), 3);
    add_background_object(create_fnfloor8_1773(6400, 512), 3);
    add_background_object(create_fnfloor9_1812(6400, 512), 3);
    add_background_object(create_fnfloor17_1785(6400, 592), 3);
    add_background_object(create_fnbackwall5_1767(6272, 560), 3);
    add_background_object(create_floor19_1821(5128, 184), 3);
    add_background_object(create_dragonslope1_1826(5208, 256), 3);
    add_background_object(create_dragonslope1_1826(5256, 304), 3);
    add_background_object(create_floor22_1822(5304, 352), 3);
    add_background_object(create_floor37_1937(5872, 352), 3);
    add_background_object(create_floor33_1798(5952, 280), 3);
    add_background_object(create_floor19_1821(6088, 280), 3);
    add_background_object(create_floor22_1822(6168, 352), 3);
    add_background_object(create_lamppostback_1833(6400, 1056), 3);
    add_background_object(create_lamppostback_1833(6496, 1056), 3);
    add_background_object(create_lamppostback_1833(5152, 1152), 3);
    add_background_object(create_lamppostback_1833(5312, 1152), 3);
    add_background_object(create_fnfloor20_1791(6376, 364), 3);
    add_background_object(create_floor33_1798(6384, 280), 3);
    add_background_object(create_floor37_1937(6304, 352), 3);
    add_background_object(create_fnfloor20_1791(6504, 364), 3);
    add_background_object(create_fnrooftop2_1811(6520, 280), 3);
    add_background_object(create_fnfloor12_1783(6400, 512), 3);
    add_background_object(create_fnfloor13_1815(6400, 512), 3);
    add_background_object(create_fnfloor12_1783(6528, 512), 3);
    add_background_object(create_floor37_1937(5440, 352), 3);
    add_background_object(create_floor33_1798(5520, 280), 3);
    add_background_object(create_floor19_1821(5656, 280), 3);
    add_background_object(create_floor22_1822(5736, 352), 3);
    add_background_object(create_fnfloor12_1783(6656, 512), 3);
    add_background_object(create_fnfloor12_1783(6784, 512), 3);
    add_background_object(create_fnfloor12_1783(6912, 512), 3);
    add_background_object(create_fnfloor15_1817(7040, 512), 3);
    add_background_object(create_fnfloor8_1773(7040, 608), 3);
    add_background_object(create_fnfloor16_1818(7040, 512), 3);
    add_background_object(create_fnfloor15_1817(7168, 608), 3);
    add_background_object(create_fnfloor8_1773(7168, 704), 3);
    add_background_object(create_fnfloor16_1818(7168, 608), 3);
    add_background_object(create_fnfloor8_1773(7040, 704), 3);
    add_background_object(create_floor37_1937(7440, 760), 3);
    add_background_object(create_floor33_1798(7520, 688), 3);
    add_background_object(create_floor22_1822(7304, 760), 3);
    add_background_object(create_floor19_1821(7656, 688), 3);
    add_background_object(create_floor37_1937(7872, 760), 3);
    add_background_object(create_floor33_1798(7952, 688), 3);
    add_background_object(create_floor22_1822(7736, 760), 3);
    add_background_object(create_fnfloor8_1773(7168, 800), 3);
    add_background_object(create_fnfloor8_1773(7040, 800), 3);
    add_background_object(create_fnfloor10_1816(7280, 800), 3);
    add_background_object(create_fnfloor10_1816(7280, 704), 3);
    add_background_object(create_fnfloor8_1773(7168, 896), 3);
    add_background_object(create_fnfloor8_1773(7040, 896), 3);
    add_background_object(create_fnfloor10_1816(7280, 896), 3);
    add_background_object(create_fnfloor8_1773(7168, 992), 3);
    add_background_object(create_fnfloor8_1773(7040, 992), 3);
    add_background_object(create_fnfloor10_1816(7280, 992), 3);
    add_background_object(create_fnfloor8_1773(7040, 1088), 3);
    add_background_object(create_fnrooftop2_1811(8088, 688), 3);
    add_background_object(create_floor30_1831(8304, 944), 3);
    add_background_object(create_floor19_1821(7656, 936), 3);
    add_background_object(create_floor37_1937(7872, 1008), 3);
    add_background_object(create_floor33_1798(7952, 936), 3);
    add_background_object(create_floor22_1822(7736, 1008), 3);
    add_background_object(create_floor19_1821(8088, 936), 3);
    add_background_object(create_floor22_1822(8168, 1008), 3);
    add_background_object(create_floor26_1777(8392, 818), 3);
    add_background_object(create_fnfloor8_1773(8520, 408), 3);
    add_background_object(create_fnfloor9_1812(8520, 408), 3);
    add_background_object(create_fnfloor17_1785(8520, 496), 3);
    add_background_object(create_fnfloor8_1773(8520, 312), 3);
    add_background_object(create_fnfloor9_1812(8520, 312), 3);
    add_background_object(create_fnfloor8_1773(8648, 408), 3);
    add_background_object(create_fnfloor17_1785(8648, 496), 3);
    add_background_object(create_fnfloor8_1773(8648, 312), 3);
    add_background_object(create_fnfloor8_1773(8520, 216), 3);
    add_background_object(create_fnfloor9_1812(8520, 216), 3);
    add_background_object(create_fnfloor8_1773(8520, 120), 3);
    add_background_object(create_fnfloor9_1812(8520, 120), 3);
    add_background_object(create_fnfloor8_1773(8648, 216), 3);
    add_background_object(create_fnfloor8_1773(8648, 120), 3);
    add_background_object(create_fnfloor8_1773(8520, 24), 3);
    add_background_object(create_fnfloor9_1812(8520, 24), 3);
    add_background_object(create_fnfloor8_1773(8648, 24), 3);
    add_background_object(create_fnfloor8_1773(8520, -72), 3);
    add_background_object(create_fnfloor9_1812(8520, -72), 3);
    add_background_object(create_fnfloor8_1773(8648, -72), 3);
    add_background_object(create_fnfloor8_1773(8776, 408), 3);
    add_background_object(create_fnfloor17_1785(8776, 496), 3);
    add_background_object(create_fnfloor8_1773(8776, 312), 3);
    add_background_object(create_fnfloor8_1773(8776, 216), 3);
    add_background_object(create_fnfloor8_1773(8776, 120), 3);
    add_background_object(create_fnfloor8_1773(8776, 24), 3);
    add_background_object(create_fnfloor8_1773(8776, -72), 3);
    add_background_object(create_fnfloor8_1773(8904, 600), 3);
    add_background_object(create_fnfloor8_1773(8904, 312), 3);
    add_background_object(create_fnfloor8_1773(8904, 216), 3);
    add_background_object(create_fnfloor8_1773(8904, 120), 3);
    add_background_object(create_fnfloor8_1773(8904, 24), 3);
    add_background_object(create_fnfloor8_1773(8904, -72), 3);
    add_background_object(create_floor26_1777(7520, 936), 3);
    add_background_object(create_floor31_1832(7520, 1062), 3);
    add_background_object(create_fnfloor8_1773(7040, 1184), 3);
    add_background_object(create_fnfloor8_1773(7040, 1280), 3);
    add_background_object(create_fnfloor15_1817(7296, 1184), 3);
    add_background_object(create_fnfloor8_1773(7296, 1280), 3);
    add_background_object(create_fnfloor16_1818(7296, 1184), 3);
    add_background_object(create_fnfloor15_1817(7424, 1280), 3);
    add_background_object(create_fnfloor8_1773(7296, 1376), 3);
    add_background_object(create_fnfloor8_1773(7424, 1376), 3);
    add_background_object(create_fnfloor16_1818(7424, 1280), 3);
    add_background_object(create_floor25_1778(7656, 1152), 3);
    add_background_object(create_floor30_1831(7664, 1280), 3);
    add_background_object(create_fnfloor8_1773(7936, 1376), 3);
    add_background_object(create_fnfloor12_1783(7936, 1376), 3);
    add_background_object(create_fnfloor9_1812(7296, 1376), 3);
    add_background_object(create_fnfloor8_1773(8904, 408), 3);
    add_background_object(create_fnfloor8_1773(8904, 504), 3);
    add_background_object(create_fnfloor9_1812(8904, 504), 3);
    add_background_object(create_fnfloor9_1812(8904, 600), 3);
    add_background_object(create_fnfloor17_1785(8904, 688), 3);
    add_background_object(create_floor37_1937(8528, 784), 3);
    add_background_object(create_dragonslope2_1919(8608, 736), 3);
    add_background_object(create_floor33_1798(8656, 664), 3);
    add_background_object(create_floor34_1781(8824, 664), 3);
    add_background_object(create_floor34_1781(8856, 664), 3);
    add_background_object(create_fnbackwall4_1771(8408, 1024), 3);
    add_background_object(create_fnbackwall3_1787(8408, 1120), 3);
    add_background_object(create_fnbackwall1_1769(8024, 1216), 3);
    add_background_object(create_fnfloor10_1816(7152, 1088), 3);
    add_background_object(create_fnbackwall3_1787(7168, 1088), 3);
    add_background_object(create_fnbackwall4_1771(7168, 1088), 3);
    add_background_object(create_fnfloor17_1785(7168, 1080), 3);
    add_background_object(create_fnsignholder_1758(7296, 856), 3);
    add_background_object(create_fnsignholder_1758(7296, 1016), 3);
    add_background_object(create_fnfloor8_1773(7680, 1376), 3);
    add_background_object(create_fnfloor8_1773(7552, 1376), 3);
    add_background_object(create_fnfloor12_1783(7552, 1376), 3);
    add_background_object(create_fnfloor12_1783(7680, 1376), 3);
    add_background_object(create_poster1_1836(6432, 544), 3);
    add_background_object(create_fnfloor8_1773(9032, 600), 3);
    add_background_object(create_fnfloor8_1773(9032, 312), 3);
    add_background_object(create_fnfloor8_1773(9032, 216), 3);
    add_background_object(create_fnfloor8_1773(9032, 120), 3);
    add_background_object(create_fnfloor8_1773(9032, 24), 3);
    add_background_object(create_fnfloor8_1773(9032, -72), 3);
    add_background_object(create_fnfloor8_1773(9032, 408), 3);
    add_background_object(create_fnfloor8_1773(9032, 504), 3);
    add_background_object(create_fnfloor17_1785(9032, 688), 3);
    add_background_object(create_fnfloor8_1773(9160, 600), 3);
    add_background_object(create_fnfloor8_1773(9160, 312), 3);
    add_background_object(create_fnfloor8_1773(9160, 216), 3);
    add_background_object(create_fnfloor8_1773(9160, 120), 3);
    add_background_object(create_fnfloor8_1773(9160, 24), 3);
    add_background_object(create_fnfloor8_1773(9160, -72), 3);
    add_background_object(create_fnfloor8_1773(9160, 408), 3);
    add_background_object(create_fnfloor8_1773(9160, 504), 3);
    add_background_object(create_fnladder_1786(6360, 512), 3);
    add_background_object(create_fnladder_1786(6360, 544), 3);
    add_background_object(create_fnladder_1786(6360, 576), 3);
    add_background_object(create_fnladder_1786(6360, 608), 3);
    add_background_object(create_fnladder_1786(6360, 640), 3);
    add_background_object(create_fnladder_1786(6360, 672), 3);
    add_background_object(create_edgeoverlay_1929(6848, 488), 3);
    add_background_object(create_fnfloor14_1784(6632, 280), 3);
    add_background_object(create_edgeoverlay_1929(6600, 256), 3);
    add_background_object(create_fnbigsign1_1938(5496, 648), 3);
    add_background_object(create_fnbigsign2_1939(6064, 600), 3);
    add_background_object(create_fnbackwall1_1769(7168, 1184), 3);
    add_background_object(create_fnfloor10_1816(7152, 1184), 3);
    add_background_object(create_fnbackwall5_1767(7168, 1280), 3);
    add_background_object(create_fnfloor9_1812(7296, 1280), 3);
    add_background_object(create_fnfloor10_1816(7152, 1280), 3);
    add_background_object(create_fnfloor8_1773(7040, 1376), 3);
    add_background_object(create_fnfloor10_1816(7152, 1376), 3);
    add_background_object(create_fnfloor8_1773(7040, 1472), 3);
    add_background_object(create_fnfloor10_1816(7152, 1472), 3);
    add_background_object(create_fnfloor8_1773(7296, 1472), 3);
    add_background_object(create_fnfloor9_1812(7296, 1472), 3);
    add_background_object(create_fnfloor8_1773(7040, 1568), 3);
    add_background_object(create_fnfloor10_1816(7152, 1568), 3);
    add_background_object(create_fnfloor8_1773(7040, 1664), 3);
    add_background_object(create_fnfloor10_1816(7152, 1664), 3);
    add_background_object(create_fnfloor8_1773(7040, 1760), 3);
    add_background_object(create_fnfloor8_1773(7040, 1856), 3);
    add_background_object(create_fnfloor8_1773(7168, 1760), 3);
    add_background_object(create_fnfloor8_1773(7168, 1856), 3);
    add_background_object(create_fnfloor8_1773(7280, 1784), 3);
    add_background_object(create_fnfloor8_1773(7296, 1856), 3);
    add_background_object(create_fnfloor8_1773(7424, 1760), 3);
    add_background_object(create_fnfloor8_1773(7424, 1856), 3);
    add_background_object(create_fnfloor8_1773(7552, 1760), 3);
    add_background_object(create_fnfloor8_1773(7552, 1856), 3);
    add_background_object(create_fnfloor8_1773(7680, 1760), 3);
    add_background_object(create_fnfloor8_1773(7680, 1856), 3);
    add_background_object(create_fnfloor29_1830(7168, 1664), 3);
    add_background_object(create_fnfloor12_1783(7168, 1760), 3);
    add_background_object(create_fnfloor12_1783(7424, 1760), 3);
    add_background_object(create_fnfloor12_1783(7552, 1760), 3);
    add_background_object(create_fnfloor12_1783(7680, 1760), 3);
    add_background_object(create_fnfloor8_1773(7424, 1472), 3);
    add_background_object(create_fnfloor8_1773(7936, 1472), 3);
    add_background_object(create_fnfloor8_1773(7680, 1472), 3);
    add_background_object(create_fnfloor8_1773(7552, 1472), 3);
    add_background_object(create_fnbackwall5_1767(7296, 1568), 3);
    add_background_object(create_backwall2_1766(7296, 1664), 3);
    add_background_object(create_fnbackwall6_1772(7424, 1568), 3);
    add_background_object(create_fnbackwall6_1772(7424, 1664), 3);
    add_background_object(create_fnbackwall6_1772(7552, 1568), 3);
    add_background_object(create_fnbackwall6_1772(7552, 1664), 3);
    add_background_object(create_fnbackwall6_1772(7680, 1568), 3);
    add_background_object(create_fnbackwall6_1772(7680, 1664), 3);
    add_background_object(create_fnfloor8_1773(8192, 1568), 3);
    add_background_object(create_fnfloor8_1773(8192, 1664), 3);
    add_background_object(create_fnfloor8_1773(7936, 1760), 3);
    add_background_object(create_fnfloor8_1773(7936, 1856), 3);
    add_background_object(create_fnfloor8_1773(7808, 1760), 3);
    add_background_object(create_fnfloor8_1773(7808, 1856), 3);
    add_background_object(create_fnfloor12_1783(7808, 1760), 3);
    add_background_object(create_fnfloor9_1812(8192, 1664), 3);
    add_background_object(create_fnfloor9_1812(8192, 1568), 3);
    add_background_object(create_fnfloor9_1812(7936, 1472), 3);
    add_background_object(create_fnfloor9_1812(7936, 1376), 3);
    add_background_object(create_fnfloor13_1815(7936, 1376), 3);
    add_background_object(create_fnbackwall6_1772(7808, 1664), 3);
    add_background_object(create_fnbackwall4_1771(7808, 1568), 3);
    add_background_object(create_fnfloor10_1816(7792, 1472), 3);
    add_background_object(create_fnfloor10_1816(7792, 1376), 3);
    add_background_object(create_fnfloor14_1784(7792, 1376), 3);
    add_background_object(create_fnfloor17_1785(7296, 1560), 3);
    add_background_object(create_fnfloor17_1785(7424, 1560), 3);
    add_background_object(create_fnfloor17_1785(7552, 1560), 3);
    add_background_object(create_fnfloor17_1785(7680, 1560), 3);
    add_background_object(create_fnbackwall5_1767(7808, 1408), 3);
    add_background_object(create_fnladder_1786(7896, 1376), 3);
    add_background_object(create_fnladder_1786(7896, 1408), 3);
    add_background_object(create_fnladder_1786(7896, 1440), 3);
    add_background_object(create_fnladder_1786(7896, 1472), 3);
    add_background_object(create_fnladder_1786(7896, 1504), 3);
    add_background_object(create_fnladder_1786(7896, 1536), 3);
    add_background_object(create_fnladder_1786(7896, 1568), 3);
    add_background_object(create_fnladder_1786(7896, 1600), 3);
    add_background_object(create_fnladder_1786(7896, 1632), 3);
    add_background_object(create_fnladder_1786(7896, 1664), 3);
    add_background_object(create_fnfloor8_1773(8064, 1376), 3);
    add_background_object(create_fnfloor12_1783(8064, 1376), 3);
    add_background_object(create_fnfloor8_1773(8192, 1376), 3);
    add_background_object(create_fnfloor12_1783(8192, 1376), 3);
    add_background_object(create_fnfloor8_1773(8064, 1472), 3);
    add_background_object(create_fnfloor8_1773(8320, 1568), 3);
    add_background_object(create_fnfloor8_1773(8320, 1664), 3);
    add_background_object(create_fnfloor8_1773(8064, 1760), 3);
    add_background_object(create_fnfloor8_1773(8064, 1856), 3);
    add_background_object(create_fnfloor8_1773(8192, 1472), 3);
    add_background_object(create_fnfloor8_1773(8320, 1472), 3);
    add_background_object(create_fnfloor8_1773(8192, 1760), 3);
    add_background_object(create_fnfloor8_1773(8192, 1856), 3);
    add_background_object(create_fnfloor8_1773(8320, 1760), 3);
    add_background_object(create_fnfloor8_1773(8320, 1856), 3);
    add_background_object(create_fnfloor12_1783(7936, 1760), 3);
    add_background_object(create_fnfloor12_1783(8064, 1760), 3);
    add_background_object(create_fnbackwall6_1772(7936, 1664), 3);
    add_background_object(create_fnbackwall6_1772(8064, 1664), 3);
    add_background_object(create_backwall2_1766(7936, 1568), 3);
    add_background_object(create_fnbackwall6_1772(8064, 1568), 3);
    add_background_object(create_fnfloor17_1785(8064, 1560), 3);
    add_background_object(create_fnfloor17_1785(7936, 1560), 3);
    add_background_object(create_fnfloor9_1812(7296, 1232), 3);
    add_background_object(create_lamppostback_1833(7568, 1296), 3);
    add_background_object(create_fnlockedbike_1936(5352, 1200), 3);
    add_background_object(create_fnlockedbike_1936(5336, 1200), 3);
    add_background_object(create_fnfloor15_1817(8320, 1376), 3);
    add_background_object(create_fnfloor16_1818(8320, 1376), 3);
    add_background_object(create_fnfloor8_1773(8448, 1664), 3);
    add_background_object(create_fnfloor8_1773(8448, 1760), 3);
    add_background_object(create_fnfloor8_1773(8448, 1568), 3);
    add_background_object(create_fnfloor8_1773(8448, 1856), 3);
    add_background_object(create_fnfloor15_1817(8448, 1472), 3);
    add_background_object(create_fnfloor16_1818(8448, 1472), 3);
    add_background_object(create_fnfloor8_1773(8576, 1760), 3);
    add_background_object(create_fnfloor8_1773(8576, 1856), 3);
    add_background_object(create_fnfloor8_1773(8576, 1664), 3);
    add_background_object(create_fnfloor15_1817(8576, 1568), 3);
    add_background_object(create_fnfloor16_1818(8576, 1568), 3);
    add_background_object(create_fnfloor8_1773(8960, 1856), 3);
    add_background_object(create_fnfloor8_1773(9088, 1856), 3);
    add_background_object(create_fnfloor10_1816(9200, 1856), 3);
    add_background_object(create_fnfloor8_1773(10224, 1856), 3);
    add_background_object(create_fnfloor9_1812(10224, 1856), 3);
    add_background_object(create_fnfloor8_1773(10352, 1856), 3);
    add_background_object(create_fnfloor8_1773(9520, 1856), 3);
    add_background_object(create_fnfloor8_1773(9648, 1856), 3);
    add_background_object(create_fnfloor8_1773(9776, 1856), 3);
    add_background_object(create_fnfloor9_1812(9520, 1856), 3);
    add_background_object(create_fnfloor10_1816(9888, 1856), 3);
    add_background_object(create_fnfloor8_1773(8704, 1760), 3);
    add_background_object(create_fnfloor8_1773(8704, 1664), 3);
    add_background_object(create_fnfloor12_1783(8704, 1664), 3);
    add_background_object(create_fnfloor8_1773(8704, 1856), 3);
    add_background_object(create_fnfloor8_1773(8832, 1760), 3);
    add_background_object(create_fnfloor8_1773(8832, 1664), 3);
    add_background_object(create_fnfloor12_1783(8832, 1664), 3);
    add_background_object(create_fnfloor8_1773(8832, 1856), 3);
    add_background_object(create_riverbridgebase2_1931(9320, 1608), 3);
    add_background_object(create_riverbridgebase2_1931(9384, 1608), 3);
    add_background_object(create_riverbridgebase2_1931(9960, 1608), 3);
    add_background_object(create_riverbridgebase2_1931(10024, 1608), 3);
    add_background_object(create_fnbackhedge_1790(8832, 1600), 3);
    add_background_object(create_fnbackhedge_1790(8960, 1600), 3);
    add_background_object(create_fnbackhedge_1790(10352, 1600), 3);
    add_background_object(create_fnfloor8_1773(10480, 1664), 3);
    add_background_object(create_fnfloor12_1783(10480, 1664), 3);
    add_background_object(create_fnfloor8_1773(10480, 1760), 3);
    add_background_object(create_fnfloor8_1773(10480, 1856), 3);
    add_background_object(create_fnbackhedge_1790(10480, 1600), 3);
    add_background_object(create_fnfloor8_1773(10608, 1616), 3);
    add_background_object(create_fnfloor12_1783(10608, 1616), 3);
    add_background_object(create_fnfloor8_1773(10608, 1712), 3);
    add_background_object(create_fnfloor8_1773(10608, 1808), 3);
    add_background_object(create_fnbackhedge_1790(10608, 1552), 3);
    add_background_object(create_fnfloor8_1773(10736, 1568), 3);
    add_background_object(create_fnfloor12_1783(10736, 1568), 3);
    add_background_object(create_fnfloor8_1773(10736, 1664), 3);
    add_background_object(create_fnfloor8_1773(10736, 1760), 3);
    add_background_object(create_fnbackhedge_1790(10736, 1504), 3);
    add_background_object(create_fnfloor8_1773(10864, 1520), 3);
    add_background_object(create_fnfloor12_1783(10864, 1520), 3);
    add_background_object(create_fnfloor8_1773(10864, 1616), 3);
    add_background_object(create_fnfloor8_1773(10864, 1712), 3);
    add_background_object(create_fnbackhedge_1790(10864, 1456), 3);
    add_background_object(create_fnfloor8_1773(10992, 1472), 3);
    add_background_object(create_fnfloor12_1783(10992, 1472), 3);
    add_background_object(create_fnfloor8_1773(10992, 1568), 3);
    add_background_object(create_fnfloor8_1773(10992, 1664), 3);
    add_background_object(create_fnbackhedge_1790(10992, 1408), 3);
    add_background_object(create_fnfloor8_1773(10736, 1856), 3);
    add_background_object(create_fnfloor8_1773(10864, 1808), 3);
    add_background_object(create_fnfloor8_1773(10992, 1760), 3);
    add_background_object(create_fnfloor8_1773(10992, 1856), 3);
    add_background_object(create_fnfloor8_1773(11120, 1424), 3);
    add_background_object(create_fnfloor12_1783(11120, 1424), 3);
    add_background_object(create_fnfloor8_1773(11120, 1520), 3);
    add_background_object(create_fnfloor8_1773(11120, 1616), 3);
    add_background_object(create_fnbackhedge_1790(11120, 1360), 3);
    add_background_object(create_fnfloor8_1773(11120, 1712), 3);
    add_background_object(create_fnfloor8_1773(11120, 1808), 3);
    add_background_object(create_fnfloor8_1773(11248, 1376), 3);
    add_background_object(create_fnfloor12_1783(11248, 1376), 3);
    add_background_object(create_fnfloor8_1773(11248, 1424), 3);
    add_background_object(create_fnbackhedge_1790(11248, 1312), 3);
    add_background_object(create_fnfloor8_1773(11376, 1328), 3);
    add_background_object(create_fnfloor12_1783(11376, 1328), 3);
    add_background_object(create_fnfloor8_1773(11376, 1424), 3);
    add_background_object(create_fnbackhedge_1790(11376, 1264), 3);
    add_background_object(create_fnfloor8_1773(11504, 1328), 3);
    add_background_object(create_fnfloor12_1783(11504, 1328), 3);
    add_background_object(create_fnfloor8_1773(11504, 1424), 3);
    add_background_object(create_fnbackhedge_1790(11504, 1264), 3);
    add_background_object(create_fnfloor12_1783(11632, 1328), 3);
    add_background_object(create_fnstatue_1838(11400, 1216), 3);
    add_background_object(create_lamppostback_1833(10608, 1536), 3);
    add_background_object(create_lamppostback_1833(10736, 1488), 3);
    add_background_object(create_fnfloor13_1815(10608, 1616), 3);
    add_background_object(create_fnfloor13_1815(10736, 1568), 3);
    add_background_object(create_lamppostback_1833(10864, 1440), 3);
    add_background_object(create_lamppostback_1833(10992, 1392), 3);
    add_background_object(create_lamppostback_1833(11120, 1344), 3);
    add_background_object(create_lamppostback_1833(11248, 1296), 3);
    add_background_object(create_edgeoverlay_1929(10944, 1496), 3);
    add_background_object(create_edgeoverlay_1929(11200, 1400), 3);
    add_background_object(create_fnrooftop3_1782(11384, 1040), 3);
    add_background_object(create_fnfloor13_1815(10864, 1520), 3);
    add_background_object(create_fnfloor13_1815(10992, 1472), 3);
    add_background_object(create_fnfloor13_1815(11120, 1424), 3);
    add_background_object(create_fnfloor13_1815(11248, 1376), 3);
    add_background_object(create_fnfloor13_1815(11376, 1328), 3);
    add_background_object(create_bigsign3_1940(8032, 1280), 3);
    add_background_object(create_bigsign4_1941(3440, 584), 3);
    add_background_object(create_lamppostback_1833(7984, 1296), 3);
    add_background_object(create_lamppostback_1833(8208, 1296), 3);
    add_background_object(create_fnsoil_1802(11248, 1520), 3);
    add_background_object(create_fnsoil_1802(11376, 1520), 3);
    add_background_object(create_fnsoil_1802(11504, 1520), 3);
    add_background_object(create_fnsoil_1802(11248, 1648), 3);
    add_background_object(create_fnsoil_1802(11376, 1648), 3);
    add_background_object(create_fnsoil_1802(11504, 1648), 3);
    add_background_object(create_fnsoil_1802(11248, 1776), 3);
    add_background_object(create_fnsoil_1802(11376, 1776), 3);
    add_background_object(create_fnsoil_1802(11504, 1776), 3);
    add_background_object(create_fnfloor10_1816(9272, -72), 3);
    add_background_object(create_fnfloor10_1816(9272, 24), 3);
    add_background_object(create_fnfloor10_1816(9272, 120), 3);
    add_background_object(create_fnfloor10_1816(9272, 216), 3);
    add_background_object(create_fnfloor10_1816(9272, 312), 3);
    add_background_object(create_fnfloor10_1816(9272, 408), 3);
    add_background_object(create_fnfloor10_1816(9272, 504), 3);
    add_background_object(create_fnfloor10_1816(9272, 600), 3);
    add_background_object(create_fnfloor17_1785(9160, 688), 3);
    add_background_object(create_fnfloor8_1773(9160, 832), 3);
    add_background_object(create_fnfloor8_1773(9032, 832), 3);
    add_background_object(create_fnfloor9_1812(9032, 832), 3);
    add_background_object(create_fnfloor10_1816(9272, 832), 3);
    add_background_object(create_fnfloor12_1783(9032, 832), 3);
    add_background_object(create_fnfloor12_1783(9160, 832), 3);
    add_background_object(create_fnfloor13_1815(9032, 832), 3);
    add_background_object(create_fnfloor14_1784(9272, 832), 3);
    add_background_object(create_fnfloor17_1785(9032, 920), 3);
    add_background_object(create_fnfloor17_1785(9160, 920), 3);
    add_background_object(create_fnredcolumnback_1770(9040, 704), 3);
    add_background_object(create_fnredcolumnback_1770(9232, 704), 3);
    add_background_object(create_poster2_1837(8224, 1616), 3);
    add_background_object(create_fnfloor8_1773(7408, 1784), 3);
    add_background_object(create_fnfloor17_1785(7296, 1768), 3);
    add_background_object(create_fnfloor12_1783(7360, 1760), 3);
    add_object(create_minibossbulldozerdoor_1842(7643, 1747), 3);
    add_object(create_minibossbulldozer_1843(7639, 1744), 3);
    add_object(create_redspringupleft_456(5864, 1640), 3);
    add_object(create_lamppostfront_1902(1328, 1458), 3);
    add_object(create_enemytrafficle_1841(3012, 1536), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_levelferriswheelpiece_1844(3952, 632), 3);
    add_object(create_enemylimiter_367(-491, 114), 3);
    add_object(create_sign_368(11992, -51), 3);
    add_object(create_playerstartingpoint_375(61, 1117), 3);
    add_object(create_link_369(88, -96), 3);
    add_object(create_objectcrystal_296(-275, 82), 3);
    add_object(create_objectcodec_371(-295, 108), 3);
    add_object(create_breakablewall_1872(-160, 560), 3);
    add_object(create_shieldearth_331(-140, 348), 3);
    add_object(create_shieldflameback_332(-96, 344), 3);
    add_object(create_shieldwood_330(-148, 340), 3);
    add_object(create_shieldmagnetic_334(-132, 348), 3);
    add_object(create_shieldwater_335(-84, 348), 3);
    add_object(create_shieldflamefront_333(-100, 348), 3);
    add_object(create_monitorkeystone_579(-216, 168), 3);
    add_object(create_objectjumppad_1634(-296, 168), 3);
    add_object(create_gimmickrollingarchbase_1849(4640, 376), 3);
    add_object(create_gimmickrollingarch_1839(4768, 504), 3);
    add_object(create_gimmickclothesline2_1864(5832, 856), 3);
    add_object(create_gimmickhanginglongsensor2_1865(6008, 864), 3);
    add_object(create_gimmickhanginglongsensor2_1865(5752, 864), 3);
    add_object(create_enemycoilpiece1_1875(2240, 1328), 3);
    add_object(create_enemycoilpiece3_1876(2239, 1328), 3);
    add_object(create_enemycoilpiece2_1877(2240, 1328), 3);
    add_object(create_enemycoilpiece4_1878(2239, 1328), 3);
    add_object(create_enemycoil_1879(2240, 1328), 3);
    add_object(create_breakablefloor1_1884(7560, -104), 3);
    add_object(create_breakablefloor2_1885(7560, -152), 3);
    add_object(create_levelferriswheel1_1889(3952, 632), 3);
    add_object(create_levelferriswheel2_1890(3952, 632), 3);
    add_object(create_levelferriswheel3_1891(3952, 632), 3);
    add_object(create_levelferriswheel4_1892(3952, 632), 3);
    add_object(create_enemytrafficle1_1881(3012, 1515), 3);
    add_object(create_enemytrafficle2_1882(3012, 1539), 3);
    add_object(create_enemytrafficle3_1883(3012, 1563), 3);
    add_object(create_cameratriggerboss_441(6928, -384), 3);
    add_object(create_leveltrolleyplatform_1942(-432, 1456), 3);
    add_object(create_leveltrolleyplatform2_1943(-304, 1432), 3);
    add_object(create_yellowspringup_451(2016, 1504), 3);
    add_object(create_gimmickrollingarch2_1850(4864, 504), 3);
    add_object(create_objectfuel_545(-152, 1392), 3);
    add_object(create_lamppostfront_1902(1488, 1458), 3);
    add_object(create_lamppostfront_1902(368, 1266), 3);
    add_object(create_lamppostfront_1902(240, 1266), 3);
    add_object(create_lamppostfront_1902(112, 1266), 3);
    add_object(create_lamppostfront_1902(1968, 1458), 3);
    add_object(create_enemyflarecannon_1944(300, 1304), 3);
    add_object(create_enemyflarecannon_1944(1564, 1592), 3);
    add_object(create_effectflareburst_1912(-216, 1136), 3);
    add_object(create_enemyflarecannon_1944(1892, 1592), 3);
    add_object(create_monitorfireshield_345(1808, 1584), 3);
    add_object(create_objectpetal_319(1777, 1409), 3);
    add_object(create_objectpetal_319(1721, 1409), 3);
    add_object(create_objectpetal_319(1665, 1409), 3);
    add_object(create_pigeon_1848(2468, 1104), 3);
    add_object(create_pigeon_1848(2100, 1112), 3);
    add_object(create_pigeon_1848(2508, 1112), 3);
    add_object(create_pigeon_1848(2164, 1096), 3);
    add_object(create_lamppostfront_1902(2624, 1362), 3);
    add_object(create_signyield_1862(1440, 1520), 3);
    add_object(create_signyield_1862(2752, 1616), 3);
    add_object(create_signstop_1840(240, 1200), 3);
    add_object(create_enemyflarecannon_1944(2588, 1400), 3);
    add_object(create_redspringupleft_456(3808, 1296), 3);
    add_object(create_redspringupleft_456(3808, 1264), 3);
    add_object(create_redspringupleft_456(3808, 1232), 3);
    add_object(create_redspringupleft_456(3808, 1200), 3);
    add_object(create_redspringupleft_456(3808, 1168), 3);
    add_object(create_redspringupleft_456(3808, 1136), 3);
    add_object(create_redspringupright_455(3648, 1200), 3);
    add_object(create_redspringupright_455(3648, 1168), 3);
    add_object(create_redspringupright_455(3648, 1136), 3);
    add_object(create_redspringupright_455(3648, 1104), 3);
    add_object(create_redspringupright_455(3648, 1072), 3);
    add_object(create_redspringupright_455(3648, 1040), 3);
    add_object(create_redspringupright_455(3648, 904), 3);
    add_object(create_redspringupright_455(3648, 872), 3);
    add_object(create_redspringupright_455(3648, 840), 3);
    add_object(create_redspringupleft_456(3808, 1104), 3);
    add_object(create_redspringupleft_456(3808, 1072), 3);
    add_object(create_redspringupleft_456(3808, 1040), 3);
    add_object(create_redspringupleft_456(3808, 1008), 3);
    add_object(create_redspringupleft_456(3808, 976), 3);
    add_object(create_redspringupleft_456(3808, 944), 3);
    add_object(create_redspringupleft_456(3808, 912), 3);
    add_object(create_redspringupleft_456(3808, 880), 3);
    add_object(create_redspringupleft_456(3808, 848), 3);
    add_object(create_redspringupright_455(3648, 808), 3);
    add_object(create_redspringupright_455(3648, 776), 3);
    add_object(create_redspringupright_455(3648, 744), 3);
    add_object(create_redspringupright_455(3648, 712), 3);
    add_object(create_yellowspringup_451(3552, 1504), 3);
    add_object(create_enemylimiter_367(2109, 1330), 3);
    add_object(create_enemylimiter_367(2133, 1330), 3);
    add_object(create_enemylimiter_367(2501, 1330), 3);
    add_object(create_enemylimiter_367(2477, 1330), 3);
    add_object(create_enemycoilpiece1_1875(2424, 1192), 3);
    add_object(create_enemycoilpiece3_1876(2423, 1192), 3);
    add_object(create_enemycoilpiece2_1877(2424, 1192), 3);
    add_object(create_enemycoilpiece4_1878(2423, 1192), 3);
    add_object(create_enemycoil_1879(2424, 1188), 3);
    add_object(create_enemycoilflip_1880(2424, 1188), 3);
    add_object(create_enemylimiter_367(2509, 1202), 3);
    add_object(create_enemylimiter_367(2485, 1202), 3);
    add_object(create_enemylimiter_367(2157, 1202), 3);
    add_object(create_enemylimiter_367(2133, 1202), 3);
    add_object(create_enemycoilhead_1906(2240, 1288), 3);
    add_object(create_enemycoilhead_1906(2424, 1152), 3);
    add_object(create_lamppostfront_1902(3408, 1458), 3);
    add_object(create_lamppostfront_1902(3504, 1458), 3);
    add_object(create_gimmickverticalhalfpipe1_1945(3264, 944), 3);
    add_object(create_gimmickverticalhalfpipe4_1946(6688, 1088), 3);
    add_object(create_gimmickverticalhalfpipe3_1947(3264, 464), 3);
    add_object(create_gimmickverticalhalfpipe6_1948(6688, 608), 3);
    add_object(create_gimmickverticalhalfpipe2_1949(3264, 848), 3);
    add_object(create_gimmickverticalhalfpipe5_1950(6768, 992), 3);
    add_object(create_gimmickverticalhalfpipe2_1949(3264, 752), 3);
    add_object(create_gimmickverticalhalfpipe2_1949(3264, 656), 3);
    add_object(create_gimmickverticalhalfpipe2_1949(3264, 560), 3);
    add_object(create_objectcodec_371(2304, 981), 3);
    add_object(create_monitorwoodshield_342(3064, 1152), 3);
    add_object(create_objectcrystal_296(2277, 970), 3);
    add_object(create_objectcrystal_296(2333, 970), 3);
    add_object(create_objectcrystal_296(2293, 954), 3);
    add_object(create_objectcrystal_296(2317, 954), 3);
    add_object(create_objectcrystal_296(2277, 994), 3);
    add_object(create_objectcrystal_296(2333, 994), 3);
    add_object(create_objectcrystal_296(2293, 1010), 3);
    add_object(create_objectcrystal_296(2317, 1010), 3);
    add_object(create_pigeon_1848(3592, 1392), 3);
    add_object(create_pigeon_1848(3605, 1392), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheelpiece_1844(4080, 408), 3);
    add_object(create_levelferriswheel1_1889(4080, 408), 3);
    add_object(create_levelferriswheel2_1890(4080, 408), 3);
    add_object(create_levelferriswheel3_1891(4080, 408), 3);
    add_object(create_levelferriswheel4_1892(4080, 408), 3);
    add_object(create_monitorcrystals_341(3744, 240), 3);
    add_object(create_monitorearthshield_343(3776, 240), 3);
    add_object(create_objectcrystal_296(4621, 498), 3);
    add_object(create_objectcrystal_296(4629, 450), 3);
    add_object(create_objectcrystal_296(4653, 410), 3);
    add_object(create_objectcrystal_296(4685, 378), 3);
    add_object(create_objectcrystal_296(4725, 362), 3);
    add_object(create_enemytrafficle_1841(3884, 424), 3);
    add_object(create_enemytrafficle1_1881(3884, 403), 3);
    add_object(create_enemytrafficle2_1882(3884, 427), 3);
    add_object(create_enemytrafficle3_1883(3884, 451), 3);
    add_object(create_objectpetal_319(3497, 537), 3);
    add_object(create_objectpetal_319(3545, 537), 3);
    add_object(create_gimmickteetertotter_1951(4640, 1008), 3);
    add_object(create_gimmickteetertotter_1951(2816, 1328), 3);
    add_object(create_gimmickteetertotter_1951(5168, 936), 3);
    add_object(create_objectcodec_371(5474, 1389), 3);
    add_object(create_objectcrystal_296(4325, 922), 3);
    add_object(create_objectcrystal_296(4285, 922), 3);
    add_object(create_objectcrystal_296(4245, 922), 3);
    add_object(create_laddertop_374(4116, 1255), 3);
    add_object(create_goldplatform3_1861(5696, 744), 3);
    add_object(create_goldplatform3_1861(5632, 744), 3);
    add_object(create_goldplatform3_1861(5568, 744), 3);
    add_object(create_goldplatform3_1861(5504, 744), 3);
    add_object(create_goldplatform3_1861(5440, 744), 3);
    add_object(create_goldplatform3_1861(5376, 744), 3);
    add_object(create_goldplatform1_1859(5440, 888), 3);
    add_object(create_goldplatform1_1859(5632, 824), 3);
    add_object(create_goldplatform2_1860(5504, 856), 3);
    add_object(create_goldplatform2_1860(5568, 824), 3);
    add_object(create_gimmickboostblock_1871(4320, 1080), 3);
    add_object(create_gimmickboostblockturn_1873(4304, 1064), 3);
    add_object(create_gimmickboostblockflame_1874(4322, 1074), 3);
    add_object(create_gimmickboostblock_1871(4192, 1192), 3);
    add_object(create_gimmickboostblockturn_1873(4176, 1176), 3);
    add_object(create_gimmickboostblockflame_1874(4194, 1194), 3);
    add_object(create_objectcrystal_296(4877, 826), 3);
    add_object(create_objectcrystal_296(4909, 826), 3);
    add_object(create_objectcrystal_296(4877, 858), 3);
    add_object(create_objectcrystal_296(4909, 858), 3);
    add_object(create_objectcrystal_296(4877, 890), 3);
    add_object(create_objectcrystal_296(4909, 890), 3);
    add_object(create_monitorrings_424(4624, 1104), 3);
    add_object(create_monitorcrystals_341(2624, 1584), 3);
    add_object(create_monitorcrystals_341(2592, 1584), 3);
    add_object(create_laddertop_374(4372, 967), 3);
    add_object(create_objectcrystal_296(1413, 1250), 3);
    add_object(create_objectcrystal_296(1397, 1282), 3);
    add_object(create_objectcrystal_296(1429, 1282), 3);
    add_object(create_objectcrystal_296(1413, 1314), 3);
    add_object(create_objectcrystal_296(1357, 1250), 3);
    add_object(create_objectcrystal_296(1341, 1282), 3);
    add_object(create_objectcrystal_296(1373, 1282), 3);
    add_object(create_objectcrystal_296(1357, 1314), 3);
    add_object(create_yellowspringup_451(4320, 1600), 3);
    add_object(create_yellowspringup_451(4288, 1600), 3);
    add_object(create_redspringleft_459(5104, 1728), 3);
    add_object(create_redspringleft_459(5104, 1696), 3);
    add_object(create_redspringleft_459(5104, 1664), 3);
    add_object(create_redspringleft_459(5872, 1728), 3);
    add_object(create_redspringleft_459(5872, 1696), 3);
    add_object(create_redspringleft_459(5872, 1664), 3);
    add_object(create_enemysuperturretus_1952(4931, 1160), 3);
    add_object(create_signstop_1840(5808, 1232), 3);
    add_object(create_signstop_1840(6096, 1280), 3);
    add_object(create_enemysuperturretus_1952(4723, 648), 3);
    add_object(create_enemysuperturretus_1952(443, 1400), 3);
    add_object(create_redspringup_457(5888, 1648), 3);
    add_object(create_redspringup_457(5920, 1648), 3);
    add_object(create_redspringup_457(5952, 1648), 3);
    add_object(create_redspringup_457(5984, 1648), 3);
    add_object(create_enemysuperturretus_1952(4395, 1408), 3);
    add_object(create_enemysuperturretus_1952(4667, 1360), 3);
    add_object(create_enemysuperturretus_1952(5211, 720), 3);
    add_object(create_objectcrystal_296(4509, 178), 3);
    add_object(create_objectcrystal_296(4533, 154), 3);
    add_object(create_objectcrystal_296(4557, 130), 3);
    add_object(create_objectcrystal_296(4741, 130), 3);
    add_object(create_objectcrystal_296(4765, 154), 3);
    add_object(create_objectcrystal_296(4789, 178), 3);
    add_object(create_redspringright_458(6528, 1136), 3);
    add_object(create_gimmickverticalhalfpipe5_1950(6768, 896), 3);
    add_object(create_gimmickverticalhalfpipe5_1950(6768, 800), 3);
    add_object(create_gimmickverticalhalfpipe5_1950(6768, 704), 3);
    add_object(create_goldplatform3_1861(6016, 696), 3);
    add_object(create_goldplatform3_1861(6080, 696), 3);
    add_object(create_goldplatform3_1861(6144, 696), 3);
    add_object(create_goldplatform3_1861(6208, 696), 3);
    add_object(create_goldplatform1_1859(6080, 1032), 3);
    add_object(create_goldplatform1_1859(6144, 1032), 3);
    add_object(create_goldplatform1_1859(6080, 936), 3);
    add_object(create_goldplatform1_1859(6144, 936), 3);
    add_object(create_goldplatform1_1859(6080, 840), 3);
    add_object(create_goldplatform1_1859(6144, 840), 3);
    add_object(create_goldplatform3_1861(6272, 760), 3);
    add_object(create_goldplatform3_1861(6336, 760), 3);
    add_object(create_goldplatform3_1861(6400, 760), 3);
    add_object(create_goldplatform3_1861(6464, 760), 3);
    add_object(create_goldplatform1_1859(6336, 904), 3);
    add_object(create_goldplatform1_1859(6400, 904), 3);
    add_object(create_monitorcrystals_341(6128, 904), 3);
    add_object(create_monitorcrystals_341(6128, 808), 3);
    add_object(create_objectcrystal_296(5813, 658), 3);
    add_object(create_objectcrystal_296(5861, 634), 3);
    add_object(create_objectcrystal_296(5909, 626), 3);
    add_object(create_objectcrystal_296(5957, 626), 3);
    add_object(create_gimmickclothesline2_1864(5904, 856), 3);
    add_object(create_gimmickclothesline2_1864(5976, 856), 3);
    add_object(create_gimmickclothesline2_1864(6000, 856), 3);
    add_object(create_paperlantern_544(5768, 856), 3);
    add_object(create_paperlantern_544(3472, 936), 3);
    add_object(create_enemysuperturretus_1952(5243, 248), 3);
    add_object(create_lamppostfront_1902(6416, 1074), 3);
    add_object(create_lamppostfront_1902(6512, 1074), 3);
    add_object(create_lamppostfront_1902(5168, 1170), 3);
    add_object(create_lamppostfront_1902(5328, 1170), 3);
    add_object(create_goldplatform1_1859(5952, 1280), 3);
    add_object(create_goldplatform1_1859(5888, 1280), 3);
    add_object(create_yellowspringup_451(6272, 744), 3);
    add_object(create_yellowspringup_451(6304, 744), 3);
    add_object(create_enemysuperturretus_1952(7243, 640), 3);
    add_object(create_enemysuperturretus_1952(7387, 672), 3);
    add_object(create_redspringleft_459(8888, 632), 3);
    add_object(create_monitorcrate_426(6384, 872), 3);
    add_object(create_largesign2_1760(7320, 832), 3);
    add_object(create_laddertop_374(6380, 535), 3);
    add_object(create_enemyflarecannon_1944(6868, 488), 3);
    add_object(create_enemyflarecannon_1944(6620, 256), 3);
    add_object(create_objectcrystal_296(5757, 290), 3);
    add_object(create_objectcrystal_296(5789, 322), 3);
    add_object(create_objectcrystal_296(5821, 354), 3);
    add_object(create_objectcrystal_296(5853, 370), 3);
    add_object(create_objectcrystal_296(5893, 370), 3);
    add_object(create_objectcrystal_296(5925, 354), 3);
    add_object(create_objectcrystal_296(5957, 322), 3);
    add_object(create_objectcrystal_296(5989, 290), 3);
    add_object(create_objectcrystal_296(5325, 290), 3);
    add_object(create_objectcrystal_296(5357, 322), 3);
    add_object(create_objectcrystal_296(5389, 354), 3);
    add_object(create_objectcrystal_296(5421, 370), 3);
    add_object(create_objectcrystal_296(5461, 370), 3);
    add_object(create_objectcrystal_296(5493, 354), 3);
    add_object(create_objectcrystal_296(5525, 322), 3);
    add_object(create_objectcrystal_296(5557, 290), 3);
    add_object(create_objectcrystal_296(5845, 250), 3);
    add_object(create_objectcrystal_296(5877, 250), 3);
    add_object(create_objectcrystal_296(5909, 250), 3);
    add_object(create_yellowspringdown_454(7264, 1096), 3);
    add_object(create_yellowspringdown_454(7232, 1096), 3);
    add_object(create_yellowspringdown_454(7200, 1096), 3);
    add_object(create_yellowspringdown_454(7168, 1096), 3);
    add_object(create_laddertop_374(7916, 1399), 3);
    add_object(create_minibossbulldozerarm_1896(7647, 1720), 3);
    add_object(create_minibossbulldozerwheel1_1897(7603, 1747), 3);
    add_object(create_minibossbulldozerwheel2_1898(7680, 1752), 3);
    add_object(create_minibossbulldozerclaw_1899(7647, 1720), 3);
    add_object(create_minibosslimiter_1895(7776, 1696), 3);
    add_object(create_minibossbulldozerhitbox_1900(7647, 2064), 3);
    add_object(create_minibosslimiter_1895(7400, 1696), 3);
    add_object(create_objectchair_1903(5853, 1209), 3);
    add_object(create_objectchair_1903(4165, 1593), 3);
    add_object(create_objectchair_1903(3461, 1497), 3);
    add_object(create_objectchair_1903(165, 1177), 3);
    add_object(create_objectchair_1903(1373, 1497), 3);
    add_object(create_objectchair_1903(2565, 1593), 3);
    add_object(create_objectchair_1903(6469, 1113), 3);
    add_object(create_objectchair_1903(6341, 1161), 3);
    add_object(create_objectchair_1903(3869, 249), 3);
    add_object(create_objectchair_1903(3693, 249), 3);
    add_object(create_objectchair_1903(6605, 489), 3);
    add_object(create_objectchair_1903(6445, 489), 3);
    add_object(create_objectchair_1903(7637, 1353), 3);
    add_object(create_lamppostfront_1902(7584, 1314), 3);
    add_object(create_floatinglantern_1953(10032, 996), 3);
    add_object(create_floatinglantern_1953(10288, 996), 3);
    add_object(create_floatinglantern_1953(9064, 996), 3);
    add_object(create_floatinglantern_1953(9312, 1100), 3);
    add_object(create_floatinglantern_1953(9560, 1100), 3);
    add_object(create_floatinglantern_1953(9816, 1100), 3);
    add_object(create_floatinglantern_1953(9944, 1100), 3);
    add_object(create_floatinglantern_1953(10080, 1100), 3);
    add_object(create_floatinglantern_1953(10352, 1100), 3);
    add_object(create_floatinglantern_1953(10256, 1196), 3);
    add_object(create_floatinglantern_1953(9232, 1196), 3);
    add_object(create_floatinglantern_1953(9488, 1196), 3);
    add_object(create_floatinglantern_1953(9688, 1100), 3);
    add_object(create_floatinglantern_1953(9864, 1196), 3);
    add_object(create_floatinglantern_1953(10464, 1196), 3);
    add_object(create_floatinglantern_1953(10544, 1084), 3);
    add_object(create_floatinglantern_1953(10128, 1196), 3);
    add_object(create_floatinglantern_1953(9640, 996), 3);
    add_object(create_floatinglantern_1953(9736, 1196), 3);
    add_object(create_floatinglantern_1953(9440, 1100), 3);
    add_object(create_floatinglantern_1953(9608, 1196), 3);
    add_object(create_floatinglantern_1953(8928, 1076), 3);
    add_object(create_floatinglantern_1953(9392, 996), 3);
    add_object(create_floatinglantern_1953(10208, 1100), 3);
    add_object(create_floatinglantern_1953(10160, 996), 3);
    add_object(create_floatinglantern_1953(9896, 996), 3);
    add_object(create_floatinglantern_1953(9144, 1100), 3);
    add_object(create_floatinglantern_1953(9360, 1196), 3);
    add_object(create_floatinglantern_1953(9768, 996), 3);
    add_object(create_floatinglantern_1953(9264, 996), 3);
    add_object(create_lamppostfront_1902(10624, 1554), 3);
    add_object(create_lamppostfront_1902(10752, 1506), 3);
    add_object(create_lamppostfront_1902(10880, 1458), 3);
    add_object(create_lamppostfront_1902(11008, 1410), 3);
    add_object(create_lamppostfront_1902(11136, 1362), 3);
    add_object(create_lamppostfront_1902(11264, 1314), 3);
    add_object(create_enemyflarecannon_1944(10964, 1496), 3);
    add_object(create_enemyflarecannon_1944(11220, 1400), 3);
    add_object(create_objectcrystal_296(9533, 1530), 3);
    add_object(create_objectcrystal_296(9597, 1530), 3);
    add_object(create_objectcrystal_296(9661, 1530), 3);
    add_object(create_objectcrystal_296(9725, 1530), 3);
    add_object(create_objectcrystal_296(9789, 1530), 3);
    add_object(create_objectcrystal_296(9853, 1530), 3);
    add_object(create_objectcrystal_296(9565, 1562), 3);
    add_object(create_objectcrystal_296(9629, 1562), 3);
    add_object(create_objectcrystal_296(9693, 1562), 3);
    add_object(create_objectcrystal_296(9757, 1562), 3);
    add_object(create_objectcrystal_296(9821, 1562), 3);
    add_object(create_objectcrystal_296(9885, 1562), 3);
    add_object(create_objectcrystal_296(9533, 1594), 3);
    add_object(create_objectcrystal_296(9597, 1594), 3);
    add_object(create_objectcrystal_296(9661, 1594), 3);
    add_object(create_objectcrystal_296(9725, 1594), 3);
    add_object(create_objectcrystal_296(9789, 1594), 3);
    add_object(create_objectcrystal_296(9853, 1594), 3);
    add_object(create_floatinglantern_1953(10784, 988), 3);
    add_object(create_floatinglantern_1953(10864, 1124), 3);
    add_object(create_floatinglantern_1953(10744, 1204), 3);
    add_object(create_floatinglantern_1953(11056, 1180), 3);
    add_object(create_floatinglantern_1953(11248, 1108), 3);
    add_object(create_floatinglantern_1953(11024, 1020), 3);
    add_object(create_enemysuperturretus_1952(10211, 1528), 3);
    add_object(create_lamppostfront_1902(8000, 1314), 3);
    add_object(create_lamppostfront_1902(8224, 1314), 3);
    add_object(create_objectpetal_319(7985, 705), 3);
    add_object(create_objectpetal_319(8081, 665), 3);
    add_object(create_objectpetal_319(8193, 705), 3);
    add_object(create_objectcrystal_296(7581, 930), 3);
    add_object(create_objectcrystal_296(7549, 954), 3);
    add_object(create_objectcrystal_296(7525, 986), 3);
    add_object(create_objectcrystal_296(7509, 1026), 3);
    add_object(create_objectcrystal_296(7509, 1066), 3);
    add_object(create_objectcrystal_296(7509, 1106), 3);
    add_object(create_objectcrystal_296(7525, 1138), 3);
    add_object(create_objectcrystal_296(7549, 1170), 3);
    add_object(create_objectcrystal_296(7581, 1194), 3);
    add_object(create_floatinglantern_1953(11200, 972), 3);
    add_object(create_floatinglantern_1953(10424, 1020), 3);
    add_object(create_floatinglantern_1953(11120, 1068), 3);
    add_object(create_floatinglantern_1953(11336, 1012), 3);
    add_object(create_floatinglantern_1953(11544, 1052), 3);
    add_object(create_floatinglantern_1953(11472, 1164), 3);
    add_object(create_floatinglantern_1953(11424, 1068), 3);
    add_object(create_floatinglantern_1953(11592, 1164), 3);
    add_object(create_floatinglantern_1953(11640, 1084), 3);
    add_object(create_floatinglantern_1953(11896, 1084), 3);
    add_object(create_floatinglantern_1953(11768, 1084), 3);
    add_object(create_floatinglantern_1953(11704, 980), 3);
    add_object(create_floatinglantern_1953(11960, 980), 3);
    add_object(create_floatinglantern_1953(11816, 980), 3);
    add_object(create_floatinglantern_1953(12000, 1140), 3);
    add_object(create_floatinglantern_1953(12096, 1012), 3);
    add_object(create_floatinglantern_1953(12240, 1052), 3);
    add_object(create_floatinglantern_1953(12160, 1116), 3);
    add_object(create_floatinglantern_1953(10952, 1092), 3);
    add_object(create_floatinglantern_1953(11352, 1164), 3);
    add_object(create_floatinglantern_1953(10688, 1060), 3);
    add_object(create_floatinglantern_1953(9992, 1196), 3);
    add_object(create_floatinglantern_1953(9512, 996), 3);
    add_object(create_floatinglantern_1953(10608, 1164), 3);
    add_object(create_yellowspringupright_450(3616, 1392), 3);
    add_object(create_yellowspringupright_450(3648, 1392), 3);
    add_object(create_yellowspringupright_450(3680, 1392), 3);
    add_object(create_objectcrystal_296(8157, 1714), 3);
    add_object(create_objectcrystal_296(8157, 1666), 3);
    add_object(create_objectcrystal_296(8157, 1618), 3);
    add_object(create_objectcrystal_296(8109, 1714), 3);
    add_object(create_objectcrystal_296(8109, 1666), 3);
    add_object(create_objectcrystal_296(8109, 1618), 3);
    add_object(create_objectcrystal_296(8061, 1714), 3);
    add_object(create_objectcrystal_296(8061, 1666), 3);
    add_object(create_objectcrystal_296(8061, 1618), 3);
    add_object(create_monitor1up_427(9144, 800), 3);
    add_object(create_objectcrystal_296(9077, 778), 3);
    add_object(create_objectcrystal_296(9077, 762), 3);
    add_object(create_objectcrystal_296(9077, 746), 3);
    add_object(create_objectcrystal_296(9077, 730), 3);
    add_object(create_objectcrystal_296(9109, 778), 3);
    add_object(create_objectcrystal_296(9109, 762), 3);
    add_object(create_objectcrystal_296(9109, 746), 3);
    add_object(create_objectcrystal_296(9109, 730), 3);
    add_object(create_objectcrystal_296(9085, 746), 3);
    add_object(create_objectcrystal_296(9093, 762), 3);
    add_object(create_objectcrystal_296(9101, 770), 3);
    add_object(create_objectcrystal_296(9133, 778), 3);
    add_object(create_objectcrystal_296(9133, 762), 3);
    add_object(create_objectcrystal_296(9133, 746), 3);
    add_object(create_objectcrystal_296(9133, 730), 3);
    add_object(create_objectcrystal_296(9165, 730), 3);
    add_object(create_objectcrystal_296(9165, 778), 3);
    add_object(create_objectcrystal_296(9157, 762), 3);
    add_object(create_objectcrystal_296(9157, 746), 3);
    add_object(create_objectcrystal_296(9181, 730), 3);
    add_object(create_objectcrystal_296(9181, 778), 3);
    add_object(create_objectcrystal_296(9205, 730), 3);
    add_object(create_objectcrystal_296(9205, 778), 3);
    add_object(create_objectcrystal_296(9205, 762), 3);
    add_object(create_objectcrystal_296(9205, 746), 3);
    add_object(create_objectcrystal_296(9221, 730), 3);
    add_object(create_objectcrystal_296(9221, 778), 3);
    add_object(create_objectcrystal_296(9221, 754), 3);
    add_object(create_objectcrystal_296(9237, 730), 3);
    add_object(create_objectcrystal_296(9237, 778), 3);
    add_object(create_objectfuel_545(5444, 1220), 3);
    add_object(create_yellowspringup_451(7296, 1760), 3);
    add_object(create_yellowspringup_451(7328, 1760), 3);
    add_object(create_objectcodec_371(9714, 1357), 3);
    add_object(create_savedata_28(-104, 16), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_riverbridge3_1954(9200, 1576), 4);
    add_background_object(create_riverbridge4_1955(10112, 1576), 4);
    add_background_object(create_riverbridge1_1956(9456, 1568), 4);
    add_background_object(create_fnfloor14_1784(9200, 1664), 4);
    add_background_object(create_fnfloor13_1815(10224, 1664), 4);
    add_background_object(create_riverbridge5_1957(10096, 1568), 4);
    add_background_object(create_riverbridge1_1956(9968, 1568), 4);
    add_background_object(create_riverbridge1_1956(9584, 1568), 4);
    add_background_object(create_riverbridge1_1956(9712, 1568), 4);
    add_background_object(create_fnfloor8_1773(4640, 504), 4);
    add_background_object(create_fnfloor12_1783(4640, 504), 4);
    add_background_object(create_fnfloor8_1773(4768, 504), 4);
    add_background_object(create_fnfloor12_1783(4768, 504), 4);
    add_background_object(create_fnfloor10_1816(4880, 504), 4);
    add_background_object(create_fnfloor14_1784(4880, 504), 4);
    add_background_object(create_teetertotteraxle_841(4624, 992), 4);
    add_background_object(create_teetertotteraxle_841(5152, 920), 4);
    add_background_object(create_fnrailing_1908(5440, 864), 4);
    add_background_object(create_fnrailingslope_1909(5504, 832), 4);
    add_background_object(create_fnrailingslope_1909(5568, 800), 4);
    add_background_object(create_fnrailing_1908(5632, 800), 4);
    add_background_object(create_fnrailing_1908(6080, 1008), 4);
    add_background_object(create_fnrailing_1908(6080, 912), 4);
    add_background_object(create_fnrailing_1908(6144, 912), 4);
    add_background_object(create_fnrailing_1908(6080, 816), 4);
    add_background_object(create_fnrailing_1908(6144, 816), 4);
    add_background_object(create_fnrailing_1908(6336, 880), 4);
    add_background_object(create_fnrailing_1908(6400, 880), 4);
    add_background_object(create_fnrailing_1908(6144, 1008), 4);
    add_background_object(create_teetertotteraxle_841(2800, 1312), 4);
    add_background_object(create_fnrooftop3_1782(6240, 280), 4);
    add_background_object(create_fnrailing_1908(5888, 1256), 4);
    add_background_object(create_fnrailing_1908(5952, 1256), 4);
    add_background_object(create_fnrooftop3_1782(7808, 688), 4);
    add_background_object(create_riverbridge1_1956(9840, 1568), 4);
    add_background_object(create_riverbridge1_1956(9328, 1568), 4);
    add_object(create_paperlantern_544(6608, 600), 4);
    add_object(create_paperlantern_544(6544, 600), 4);
    add_object(create_paperlantern_544(6416, 600), 4);
    add_object(create_pigeon_1848(6292, 320), 4);
    add_object(create_pigeon_1848(6316, 329), 4);
    add_object(create_pigeon_1848(6348, 334), 4);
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
    add_object(create_hazardspikesup_1893(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(7232, -113), 5);
    add_object(create_cameralimitbossleft_438(7032, -248), 5);
    add_object(create_cameralimitbossright_439(7383, -248), 5);
    add_object(create_cameralimitbosstop_440(7216, -368), 5);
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
    add_object(create_layerchangeswitch2_1363(-328, -8), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 232), 5);
    add_object(create_playerdig_465(-56, 242), 5);
    add_object(create_playerskintorquearm_466(-88, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiicon_469(135, 12), 6);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guiweaponslot_472(272, -64), 6);
    add_object(create_guienergy_132(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_130(8, 19), 6);
    add_object(create_guilives_471(164, 19), 6);
    add_object(create_guipause_470(0, 101), 6);
    add_object(create_guiweaponslot_472(256, -64), 6);
    add_object(create_guiweaponslot_472(240, -64), 6);
    add_object(create_guiweaponslot_472(224, -64), 6);
    add_object(create_guiweaponslot_472(208, -64), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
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
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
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
    loop_bdfloor_running = false;
    loop_bdfloor_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_lamp_running = false;
    loop_lamp_index = 0;
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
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
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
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
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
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
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_30, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_30, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_30, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_30, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_30, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_30, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_30, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_30, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_30, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_30, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_30, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_30, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_30, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_30, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_30, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_30, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_30, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_30, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_30, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_30, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_30, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_30, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_30, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_30, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_30, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_30, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_30, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_30, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_30, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_30, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_30, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_30, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_30, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_30, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_30, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_30, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_30, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_30, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_30, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_30, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_30, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_30, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_30, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_30, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_30, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1467_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    not_always_1410_30 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1409_30 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_1412_30 = loop_count;
    not_always_168_0 = loop_count;
    group_sound_events_milla_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_1411_30 = loop_count;
    not_always_1407_30 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1302_13 = loop_count;
    not_always_1408_30 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1414_30 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    not_always_1406_30 = loop_count;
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
    not_always_1650_21 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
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
    not_always_602_13 = loop_count;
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
    not_always_1413_30 = loop_count;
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
    not_always_1465_13 = loop_count;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    group_main_engine_level_specific_methods_floating_lanterns_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    once_condition_1682_30 = false;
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
    not_always_1371_14 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_7330()
{
    // event 1540_31
    {
        if (!(group_main_engine_1)) goto event_1540_31_end;
        if (!((((Active*)get_instance(gimmickdragontunnelhead_1762_instances))->alterables->values.get(1)) == (loop_dt_index))) goto event_1540_31_end;
        gimmickdragontunnel1_1969_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel1_1969_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (((Active*)get_instance(gimmickdragontunnelhead_1762_instances))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnel1_1969_instances.has_selection()) goto event_1540_31_end;
        {
            FrameObject * parent = ((Active*)get_single(gimmickdragontunnel1_1969_instances));
            if (parent == NULL) goto pos_end_1540_31_0;
            ((Active*)get_instance(gimmickdragontunnelhead_1762_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1540_31_0: ;
        }
        ((Active*)get_instance(gimmickdragontunnelhead_1762_instances))->set_angle(sin_deg(((Active*)get_single(gimmickdragontunnel1_1969_instances, default_active_instance))->alterables->values.get(4)-90)*30, 0);
    }
    event_1540_31_end: ;
}
void Frames::event_func_7331()
{
    // event 1541_31
    {
        if (!(group_main_engine_1)) goto event_1541_31_end;
        if (!((((Active*)get_instance(gimmickdragontunnelhead2_1764_instances))->alterables->values.get(1)) == (loop_dt_index))) goto event_1541_31_end;
        gimmickdragontunnel2_1763_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel2_1763_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (((Active*)get_instance(gimmickdragontunnelhead2_1764_instances))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnel2_1763_instances.has_selection()) goto event_1541_31_end;
        {
            FrameObject * parent = ((Active*)get_single(gimmickdragontunnel2_1763_instances));
            if (parent == NULL) goto pos_end_1541_31_0;
            ((Active*)get_instance(gimmickdragontunnelhead2_1764_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1541_31_0: ;
        }
        ((Active*)get_instance(gimmickdragontunnelhead2_1764_instances))->set_angle(sin_deg(((Active*)get_single(gimmickdragontunnel2_1763_instances, default_active_instance))->alterables->values.get(4)-90)*-30, 0);
    }
    event_1541_31_end: ;
}
void Frames::loop_dt_31()
{
    event_func_7330();
    event_func_7331();
}
void Frames::event_func_7332()
{
    // event 1836_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_lilac_1)) goto event_1836_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1836_31_end: ;
}
void Frames::event_func_7333()
{
    // event 1842_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_bossinitiate_carol_1)) goto event_1842_31_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1842_31_end: ;
}
void Frames::loop_trigger_deactivate_boss_31()
{
    event_func_7332();
    event_func_7333();
}
void Frames::event_func_7334()
{
    // event 2283_31
    {
        if (!(group_main_engine_1)) goto event_2283_31_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage3c_ogg_150, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2283_31_end: ;
}
void Frames::loop_play_music_6_31()
{
    event_func_7334();
}
void Frames::event_func_7335()
{
    // event 1731_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1731_31_end;
        if (!((global_values->get(26)) == (0))) goto event_1731_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(8)) == (0))) goto event_1731_31_end;
        media.play(str_data_voices_88+global_strings->get(11)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 2)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 8)+str_ogg_90, 20-1);
    }
    event_1731_31_end: ;
}
void Frames::event_func_7336()
{
    // event 1732_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1732_31_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 0);
    }
    event_1732_31_end: ;
}
void Frames::event_func_7337()
{
    // event 1733_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_dialog_system_dialog_voices_voice_acting_1)) goto event_1733_31_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)) < (6))) goto event_1733_31_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 1);
    }
    event_1733_31_end: ;
}
void Frames::event_func_7338()
{
    // event 1769_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_serpentine_1)) goto event_1769_31_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1769_31_end: ;
}
void Frames::loop_voice_31()
{
    event_func_7335();
    event_func_7336();
    event_func_7337();
    event_func_7338();
}
void Frames::event_func_7339()
{
    // event 2073_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_samu_1 && group_main_engine_level_specific_methods_bosses_boss_samu_boss_samu_defeated_1)) goto event_2073_31_end;
        FrameObject * single_instance_2073_31_0; single_instance_2073_31_0 = NULL;
        // select single: true false false
        minibosssamu_2001_instances.clear_selection();
        for (ObjectIterator p_it(minibosssamu_2001_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibosssamudebris_1961(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_2073_31_0 == NULL)
                    single_instance_2073_31_0 = new_obj;
            }
        }
        if (single_instance_2073_31_0 == NULL) {
            single_instance_2073_31_0 = add_object(create_minibosssamudebris_1961(0, 0), 0);
            single_instance_2073_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_2073_31_0))->force_frame(loop_samu_index);
        ((Active*)((Active*)single_instance_2073_31_0))->set_direction(12-loop_samu_index*2);
    }
    event_2073_31_end: ;
}
void Frames::loop_samu_31()
{
    event_func_7339();
}
void Frames::event_func_7340()
{
    // event 1847_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1)) goto event_1847_31_end;
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jump_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_serpentine_jet_boost_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_serpentine_dual_crash_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_serpentine_blaster_1 = false;
    
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
        bosschargeglow_1990_instances.clear_selection();
        for (ObjectIterator it(bosschargeglow_1990_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(-128, 0);
            pos_end_1847_31_0: ;
        }
            group_main_engine_level_specific_methods_bosses_boss_serpentine_missile_1 = false;
    
    }
    event_1847_31_end: ;
}
void Frames::loop_boss_action_31()
{
    event_func_7340();
}
void Frames::loop_wrapper_sound_hurt1_31(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_31(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_31(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_31(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_31(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_31(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_31(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_31(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_31(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_31(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_31(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_31(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_31(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_31(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_31(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_31(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_31(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_31(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_31(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_31(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_31(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
