#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5487()
{
    // event 1430_24
    {
        if (!(group_main_engine_1)) goto event_1430_24_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickrelicpanel_1302_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrelicpanel_1302_instances)) goto event_1430_24_end;
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1302_instances.has_selection()) goto event_1430_24_end;
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_1430_24_end: ;
}
void Frames::event_func_5488()
{
    // event 1431_24
    {
        if (!(group_main_engine_1)) goto event_1431_24_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrelicpanel_1302_instances)) goto event_1431_24_end;
        gimmickrelicpanel_1302_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1302_instances.has_selection()) goto event_1431_24_end;
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
            ((Active*)*it)->alterables->values.set(0, 2);
        }
    }
    event_1431_24_end: ;
}
void Frames::event_func_5489()
{
    // event 1432_24
    {
        if (!(group_main_engine_1)) goto event_1432_24_end;
        gimmickrelicpanel_1302_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1302_instances.has_selection()) goto event_1432_24_end;
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1432_24_end: ;
}
void Frames::event_func_5490()
{
    // event 1433_24
    {
        if (!(group_main_engine_1)) goto event_1433_24_end;
        gimmickrelicpanel_1302_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(8))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1302_instances.has_selection()) goto event_1433_24_end;
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(gimmickrelicpanel_1302_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->get_action_x() - parent->layer->off_x + -16, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->get_action_x() - parent->layer->off_x + 16, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                objectcrystal_296_instances.add_back();
            }
        }
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_max(((Active*)*it)->get_direction()-1, 0));
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->alterables->flags.enable(10);
        }
    }
    event_1433_24_end: ;
}
void Frames::event_func_5491()
{
    // event 1434_24
    {
        if (!(group_main_engine_1)) goto event_1434_24_end;
        gimmickrelicpanel_1302_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1302_instances.has_selection()) goto event_1434_24_end;
        FrameObject * single_instance_1434_24_0; single_instance_1434_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickrelicpanel_1302_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1434_24_0 == NULL)
                    single_instance_1434_24_0 = new_obj;
            }
        }
        if (single_instance_1434_24_0 == NULL) {
            single_instance_1434_24_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1434_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1434_24_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1434_24_0))->set_direction(8);
        ((Active*)((Active*)single_instance_1434_24_0))->alterables->flags.enable(10);
    }
    event_1434_24_end: ;
}
void Frames::event_func_5492()
{
    // event 1435_24
    {
        if (!(group_main_engine_1)) goto event_1435_24_end;
        gimmickrelicpanel_1302_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1302_instances.has_selection()) goto event_1435_24_end;
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(0);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->set_direction(get_max(((Active*)*it)->get_direction()-1, 0));
        }
    }
    event_1435_24_end: ;
}
void Frames::event_func_5493()
{
    // event 1436_24
    {
        if (!(group_main_engine_1)) goto event_1436_24_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(10))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1436_24_end;
        if (!check_not_overlap(objectcrystal_296_instances, gimmickrelicpanel_1302_instances)) goto event_1436_24_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(10);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1436_24_end: ;
}
void Frames::event_func_5494()
{
    // event 1437_24
    {
        if (!(group_main_engine_1)) goto event_1437_24_end;
        gimmickrelicpanel_1302_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (1))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1302_instances.has_selection()) goto event_1437_24_end;
        for (ObjectIterator it(gimmickrelicpanel_1302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        {
            loop_relicpanel_running = true;
            int times = int(12);
            loop_relicpanel_index = 0;
            while (loop_relicpanel_index < times) {
                loop_relicpanel_24();
                if (!loop_relicpanel_running) break;
                loop_relicpanel_index++;
            }
        }
        // {}
        // {(1302, 2): 'gimmickrelicpanel_1302_instances'}
        media.play_id(SOUND_COMMON_COLLAPSE_428, -1, 1);
    }
    event_1437_24_end: ;
}
void Frames::event_func_5495()
{
    // event 1440_24
    {
        if (!(group_main_engine_1)) goto event_1440_24_end;
        gimmickrelicpanelpiece_1221_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanelpiece_1221_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanelpiece_1221_instances.has_selection()) goto event_1440_24_end;
        for (ObjectIterator it(gimmickrelicpanelpiece_1221_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1440_24_end: ;
}
void Frames::event_func_5496()
{
    // event 1441_24
    {
        if (!(group_main_engine_1)) goto event_1441_24_end;
        gimmickrelicpanelpiece_1221_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanelpiece_1221_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanelpiece_1221_instances.has_selection()) goto event_1441_24_end;
        for (ObjectIterator it(gimmickrelicpanelpiece_1221_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.25, 15));
        }
    }
    event_1441_24_end: ;
}
void Frames::event_func_5497()
{
    // event 1442_24
    {
        if (!(group_main_engine_1)) goto event_1442_24_end;
        gimmickrelicpanelpiece_1221_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanelpiece_1221_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+40))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanelpiece_1221_instances.has_selection()) goto event_1442_24_end;
        for (ObjectIterator it(gimmickrelicpanelpiece_1221_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1442_24_end: ;
}
void Frames::event_func_5498()
{
    // event 1443_24
    bool or_result_1443_24 = false;
    bool or_temp_result_1443_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1443_24_0_end;
        gimmickfireballspawner_1303_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1303_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
        }
        if (!gimmickfireballspawner_1303_instances.has_selection()) goto or_event_1443_24_0_end;
        or_result_1443_24 = true;
        or_temp_result_1443_24_0 = true;
    }
    or_event_1443_24_0_end: ;
    gimmickfireballspawner_1303_instances.clear_saved_selection();
    if (or_temp_result_1443_24_0) {
        gimmickfireballspawner_1303_instances.save_selection();
    }
    // event 1443_24
    bool or_temp_result_1443_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1443_24_1_end;
        gimmickfireballturretback_1290_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturretback_1290_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!gimmickfireballturretback_1290_instances.has_selection()) goto or_event_1443_24_1_end;
        or_result_1443_24 = true;
        or_temp_result_1443_24_1 = true;
        or_event_1443_24_1_end: ;
        gimmickfireballturretback_1290_instances.clear_saved_selection();
        if (or_temp_result_1443_24_1) {
            gimmickfireballturretback_1290_instances.save_selection();
        }
        if (!or_result_1443_24) goto or_final_or_event_1443_24_1_end;
        gimmickfireballspawner_1303_instances.empty_selection();
        gimmickfireballturretback_1290_instances.empty_selection();
        if (or_temp_result_1443_24_0) {
            gimmickfireballspawner_1303_instances.restore_selection();
        }
        if (or_temp_result_1443_24_1) {
            gimmickfireballturretback_1290_instances.restore_selection();
        }
        {
            loop_fireball_launcher_running = true;
            int times = int(1);
            loop_fireball_launcher_index = 0;
            while (loop_fireball_launcher_index < times) {
                loop_fireball_launcher_24();
                if (!loop_fireball_launcher_running) break;
                loop_fireball_launcher_index++;
            }
        }
        // {}
        // {(1303, 2): 'gimmickfireballspawner_1303_instances', (1290, 2): 'gimmickfireballturretback_1290_instances'}
    }
    or_final_or_event_1443_24_1_end: ;
}
void Frames::event_func_5499()
{
    // event 1448_24
    {
        if (!(group_main_engine_1)) goto event_1448_24_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1448_24_end;
        if (!((gimmickfireball_1220_instances.size()) > (0))) goto event_1448_24_end;
        FrameObject * single_instance_1448_24_0; single_instance_1448_24_0 = NULL;
        // select single: true false false
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator p_it(gimmickfireball_1220_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectember_1086(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1448_24_0 == NULL)
                    single_instance_1448_24_0 = new_obj;
            }
        }
        if (single_instance_1448_24_0 == NULL) {
            single_instance_1448_24_0 = add_object(create_effectember_1086(0, 0), 0);
            single_instance_1448_24_0->destroy();
        }
    }
    event_1448_24_end: ;
}
void Frames::event_func_5500()
{
    // event 1449_24
    {
        if (!(group_main_engine_1)) goto event_1449_24_end;
        effectember_1086_instances.clear_selection();
        for (ObjectIterator it(effectember_1086_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!effectember_1086_instances.has_selection()) goto event_1449_24_end;
        for (ObjectIterator it(effectember_1086_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8+randrange_event(17));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8+randrange_event(17));
        }
    }
    event_1449_24_end: ;
}
void Frames::event_func_5501()
{
    // event 1450_24
    {
        if (!(group_main_engine_1)) goto event_1450_24_end;
        gimmickfireball_1220_instances.clear_selection();
        gimmickfireballturretback_1290_instances.clear_selection();
        if (!check_overlap(gimmickfireball_1220_instances, gimmickfireballturretback_1290_instances)) goto event_1450_24_end;
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(gimmickfireballturretback_1290_instances))->get_y()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickfireball_1220_instances.has_selection()) goto event_1450_24_end;
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->set_y(((Active*)get_instance(gimmickfireballturretback_1290_instances))->get_y());
        }
        ((Active*)get_instance(gimmickfireballturretback_1290_instances))->force_animation(10);
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1450_24_end: ;
}
void Frames::event_func_5502()
{
    // event 1451_24
    {
        if (!(group_main_engine_1)) goto event_1451_24_end;
        if (!(((Active*)get_instance(gimmickfireballturretback_1290_instances))->animation_finished == 10)) goto event_1451_24_end;
        gimmickfireball_1220_instances.clear_selection();
        gimmickfireballturretback_1290_instances.clear_selection();
        if (!check_overlap(gimmickfireball_1220_instances, gimmickfireballturretback_1290_instances)) goto event_1451_24_end;
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmickfireballturretback_1290_instances))->get_direction());
        }
        ((Active*)get_instance(gimmickfireballturretback_1290_instances))->force_animation(6);
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(gimmickfireballturretback_1290_instances))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_instance(gimmickfireballturretback_1290_instances))->get_action_y());
        }
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1451_24_end: ;
}
void Frames::event_func_5503()
{
    // event 1452_24
    {
        if (!(group_main_engine_1)) goto event_1452_24_end;
        if (!(((Active*)get_instance(gimmickfireballturretback_1290_instances))->test_animation(6))) goto event_1452_24_end;
        gimmickfireball_1220_instances.clear_selection();
        gimmickfireballturretback_1290_instances.clear_selection();
        if (!check_overlap(gimmickfireball_1220_instances, gimmickfireballturretback_1290_instances)) goto event_1452_24_end;
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->set_direction(((Active*)get_instance(gimmickfireballturretback_1290_instances))->get_direction());
        }
    }
    event_1452_24_end: ;
}
void Frames::event_func_5504()
{
    // event 1453_24
    {
        if (!(group_main_engine_1)) goto event_1453_24_end;
        if (!(((Active*)get_instance(gimmickfireballturretback_1290_instances))->animation_finished == 6)) goto event_1453_24_end;
        ((Active*)get_instance(gimmickfireballturretback_1290_instances))->force_animation(11);
    }
    event_1453_24_end: ;
}
void Frames::event_func_5505()
{
    // event 1454_24
    {
        if (!(group_main_engine_1)) goto event_1454_24_end;
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickfireball_1220_instances.has_selection()) goto event_1454_24_end;
        if (!check_not_overlap(gimmickfireball_1220_instances, gimmickfireballturretback_1290_instances)) goto event_1454_24_end;
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1454_24_end: ;
}
void Frames::event_func_5506()
{
    // event 1457_24
    {
        if (!(group_main_engine_1)) goto event_1457_24_end;
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!gimmickfireball_1220_instances.has_selection()) goto event_1457_24_end;
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1457_24_end: ;
}
void Frames::event_func_5507()
{
    // event 1462_24
    {
        if (!(group_main_engine_1)) goto event_1462_24_end;
        objectpot_1309_instances.clear_selection();
        for (ObjectIterator it(objectpot_1309_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (5))) { it.deselect(); continue; }
        }
        if (!objectpot_1309_instances.has_selection()) goto event_1462_24_end;
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_POTBREAK_2_213, -1, 1);
        FrameObject * single_instance_1462_24_0; single_instance_1462_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectpot_1309_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1462_24_0 == NULL)
                    single_instance_1462_24_0 = new_obj;
            }
        }
        if (single_instance_1462_24_0 == NULL) {
            single_instance_1462_24_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1462_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1462_24_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1462_24_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1462_24_0))->set_direction(8);
        {
            loop_pot_running = true;
            int times = int(5);
            loop_pot_index = 0;
            while (loop_pot_index < times) {
                loop_pot_24();
                if (!loop_pot_running) break;
                loop_pot_index++;
            }
        }
        // {}
        // {(1309, 2): 'objectpot_1309_instances'}
    }
    event_1462_24_end: ;
}
void Frames::event_func_5508()
{
    // event 1464_24
    {
        if (!(group_main_engine_1)) goto event_1464_24_end;
        objectpot_1309_instances.clear_selection();
        for (ObjectIterator it(objectpot_1309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (5))) { it.deselect(); continue; }
        }
        if (!objectpot_1309_instances.has_selection()) goto event_1464_24_end;
        for (ObjectIterator it(objectpot_1309_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1464_24_end: ;
}
void Frames::event_func_5509()
{
    // event 1465_24
    {
        if (!(group_main_engine_1)) goto event_1465_24_end;
        gimmickrollingplatform2_1294_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform2_1294_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickrollingplatform_1295_instances, it.current_index));
            if (parent == NULL) goto pos_end_1465_24_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1465_24_0: ;
        }
        for (ObjectIterator it(gimmickrollingplatform2_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-(((Active*)get_instance(gimmickrollingplatform_1295_instances, it.current_index, default_active_instance))->alterables->values.get(1)*4), 0);
        }
    }
    event_1465_24_end: ;
}
void Frames::event_func_5510()
{
    // event 1472_24
    {
        if (!(group_main_engine_1)) goto event_1472_24_end;
        {
            loop_hopper_running = true;
            int times = int(1);
            loop_hopper_index = 0;
            while (loop_hopper_index < times) {
                loop_hopper_24();
                if (!loop_hopper_running) break;
                loop_hopper_index++;
            }
        }
        // {}
        // {}
    }
    event_1472_24_end: ;
}
void Frames::event_func_5511()
{
    // event 1489_24
    {
        if (!(group_main_engine_1)) goto event_1489_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1489_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(10);
        }
    }
    event_1489_24_end: ;
}
void Frames::event_func_5512()
{
    // event 1490_24
    {
        if (!(group_main_engine_1)) goto event_1490_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1490_24_end;
        if (!check_not_overlap(enemyhopper_1292_instances, qualifier_7)) goto event_1490_24_end;
        if (!check_not_overlap(enemyhopper_1292_instances, qualifier_8)) goto event_1490_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.25, 12));
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1490_24_end: ;
}
void Frames::event_func_5513()
{
    // event 1491_24
    {
        if (!(group_main_engine_1)) goto event_1491_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1491_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(((Active*)*it)->get_direction());
        }
    }
    event_1491_24_end: ;
}
void Frames::event_func_5514()
{
    // event 1492_24
    {
        if (!(group_main_engine_1)) goto event_1492_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1492_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1492_24_end: ;
}
void Frames::event_func_5515()
{
    // event 1493_24
    {
        if (!(group_main_engine_1)) goto event_1493_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(12))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1493_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
            ((Active*)*it)->alterables->values.set(9, 2);
        }
        {
            loop_hopper_spore_running = true;
            int times = int(2);
            loop_hopper_spore_index = 0;
            while (loop_hopper_spore_index < times) {
                loop_hopper_spore_24();
                if (!loop_hopper_spore_running) break;
                loop_hopper_spore_index++;
            }
        }
        // {}
        // {(1292, 2): 'enemyhopper_1292_instances'}
    }
    event_1493_24_end: ;
}
void Frames::event_func_5516()
{
    // event 1494_24
    {
        if (!(group_main_engine_1)) goto event_1494_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1494_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1494_24_end: ;
}
void Frames::event_func_5517()
{
    // event 1495_24
    {
        if (!(group_main_engine_1)) goto event_1495_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1495_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->flags.disable(12);
        }
    }
    event_1495_24_end: ;
}
void Frames::event_func_5518()
{
    // event 1496_24
    {
        if (!(group_main_engine_1)) goto event_1496_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1496_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_y());
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->flags.disable(12);
        }
    }
    event_1496_24_end: ;
}
void Frames::event_func_5519()
{
    // event 1497_24
    {
        if (!(group_main_engine_1)) goto event_1497_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1497_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1497_24_end: ;
}
void Frames::event_func_5520()
{
    // event 1498_24
    {
        if (!(group_main_engine_1)) goto event_1498_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (9))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1498_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(6, -7);
            ((Active*)*it)->alterables->values.set(5, ((((Active*)*it)->get_direction()/MathHelper()/8)-1)*-1);
        }
    }
    event_1498_24_end: ;
}
void Frames::event_func_5521()
{
    // event 1499_24
    {
        if (!(group_main_engine_1)) goto event_1499_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1499_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.25, 12));
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1499_24_end: ;
}
void Frames::event_func_5522()
{
    // event 1500_24
    bool or_result_1500_24 = false;
    bool or_temp_result_1500_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1500_24_0_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1500_24_0_end;
        or_result_1500_24 = true;
        or_temp_result_1500_24_0 = true;
    }
    or_event_1500_24_0_end: ;
    enemyhopper_1292_instances.clear_saved_selection();
    if (or_temp_result_1500_24_0) {
        enemyhopper_1292_instances.save_selection();
    }
    // event 1500_24
    bool or_temp_result_1500_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1500_24_1_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1500_24_1_end;
        or_result_1500_24 = true;
        or_temp_result_1500_24_1 = true;
        or_event_1500_24_1_end: ;
        if (or_temp_result_1500_24_1) {
            enemyhopper_1292_instances.save_selection();
        }
        if (!or_result_1500_24) goto or_final_or_event_1500_24_1_end;
        enemyhopper_1292_instances.empty_selection();
        if (or_temp_result_1500_24_0 || or_temp_result_1500_24_1) {
            enemyhopper_1292_instances.restore_selection();
        }
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(5));
        }
    }
    or_final_or_event_1500_24_1_end: ;
}
void Frames::event_func_5523()
{
    // event 1501_24
    {
        if (!(group_main_engine_1)) goto event_1501_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1501_24_end;
        if (!(test_obstacle(((Active*)get_single(enemyhopper_1292_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyhopper_1292_instances, default_active_instance))->get_box_index(1)+8))) goto event_1501_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1501_24_end: ;
}
void Frames::event_func_5524()
{
    // event 1502_24
    {
        if (!(group_main_engine_1)) goto event_1502_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1502_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, -80);
        }
        media.play_id(SOUND_LAND_2_54, -1, 1);
    }
    event_1502_24_end: ;
}
void Frames::event_func_5525()
{
    // event 1503_24
    {
        if (!(group_main_engine_1)) goto event_1503_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1503_24_end;
        FrameObject * single_instance_1503_24_0; single_instance_1503_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1292_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1503_24_0 == NULL)
                    single_instance_1503_24_0 = new_obj;
            }
        }
        if (single_instance_1503_24_0 == NULL) {
            single_instance_1503_24_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1503_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1503_24_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1503_24_0))->force_frame(17);
    }
    event_1503_24_end: ;
}
void Frames::event_func_5526()
{
    // event 1504_24
    {
        if (!(group_main_engine_1)) goto event_1504_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1504_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
        }
        FrameObject * single_instance_1504_24_0; single_instance_1504_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1292_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1504_24_0 == NULL)
                    single_instance_1504_24_0 = new_obj;
            }
        }
        if (single_instance_1504_24_0 == NULL) {
            single_instance_1504_24_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1504_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1504_24_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1504_24_0))->force_frame(16);
    }
    event_1504_24_end: ;
}
void Frames::event_func_5527()
{
    // event 1505_24
    {
        if (!(group_main_engine_1)) goto event_1505_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1505_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
        }
    }
    event_1505_24_end: ;
}
void Frames::event_func_5528()
{
    // event 1506_24
    bool or_result_1506_24 = false;
    bool or_temp_result_1506_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1506_24_0_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1506_24_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhopper_1292_instances, qualifier_7)) goto or_event_1506_24_0_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1506_24_0_end;
        or_result_1506_24 = true;
        or_temp_result_1506_24_0 = true;
    }
    or_event_1506_24_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyhopper_1292_instances.clear_saved_selection();
    if (or_temp_result_1506_24_0) {
        qualifier_7.save_selection();
        enemyhopper_1292_instances.save_selection();
    }
    // event 1506_24
    bool or_temp_result_1506_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1506_24_1_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1506_24_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemyhopper_1292_instances, qualifier_8)) goto or_event_1506_24_1_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1506_24_1_end;
        or_result_1506_24 = true;
        or_temp_result_1506_24_1 = true;
    }
    or_event_1506_24_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1506_24_1) {
        qualifier_8.save_selection();
        enemyhopper_1292_instances.save_selection();
    }
    // event 1506_24
    bool or_temp_result_1506_24_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1506_24_2_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto or_event_1506_24_2_end;
        or_result_1506_24 = true;
        or_temp_result_1506_24_2 = true;
        or_event_1506_24_2_end: ;
        if (or_temp_result_1506_24_2) {
            enemyhopper_1292_instances.save_selection();
        }
        if (!or_result_1506_24) goto or_final_or_event_1506_24_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemyhopper_1292_instances.empty_selection();
        if (or_temp_result_1506_24_0 || or_temp_result_1506_24_1 || or_temp_result_1506_24_2) {
            enemyhopper_1292_instances.restore_selection();
        }
        if (or_temp_result_1506_24_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1506_24_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1506_24_0; single_instance_1506_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1292_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1506_24_0 == NULL)
                    single_instance_1506_24_0 = new_obj;
            }
        }
        if (single_instance_1506_24_0 == NULL) {
            single_instance_1506_24_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1506_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1506_24_0))->set_direction(2);
        FrameObject * single_instance_1506_24_1; single_instance_1506_24_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1292_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1506_24_1 == NULL)
                    single_instance_1506_24_1 = new_obj;
            }
        }
        if (single_instance_1506_24_1 == NULL) {
            single_instance_1506_24_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1506_24_1->destroy();
        }
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_24();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (1292, 2): 'enemyhopper_1292_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1506_24_2_end: ;
}
void Frames::event_func_5529()
{
    // event 1508_24
    {
        if (!(group_main_engine_1)) goto event_1508_24_end;
        enemyhopper_1292_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1292_instances.has_selection()) goto event_1508_24_end;
        for (ObjectIterator it(enemyhopper_1292_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1508_24_end: ;
}
void Frames::event_func_5530()
{
    // event 1519_24
    {
        if (!(group_main_engine_1)) goto event_1519_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1519_24_end;
        {
            loop_slug_running = true;
            int times = int(1);
            loop_slug_index = 0;
            while (loop_slug_index < times) {
                loop_slug_24();
                if (!loop_slug_running) break;
                loop_slug_index++;
            }
        }
        // {}
        // {(1306, 2): 'enemyslug_1306_instances'}
    }
    event_1519_24_end: ;
}
void Frames::event_func_5531()
{
    // event 1520_24
    {
        if (!(group_main_engine_1)) goto event_1520_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1520_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
        }
    }
    event_1520_24_end: ;
}
void Frames::event_func_5532()
{
    // event 1521_24
    {
        if (!(group_main_engine_1)) goto event_1521_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1521_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->force_direction(8);
        }
    }
    event_1521_24_end: ;
}
void Frames::event_func_5533()
{
    // event 1522_24
    {
        if (!(group_main_engine_1)) goto event_1522_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(24);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1522_24_end: ;
}
void Frames::event_func_5534()
{
    // event 1523_24
    {
        if (!(group_main_engine_1)) goto event_1523_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1523_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1523_24_end: ;
}
void Frames::event_func_5535()
{
    // event 1524_24
    {
        if (!(group_main_engine_1)) goto event_1524_24_end;
        enemyslug_1306_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyslug_1306_instances, qualifier_7)) goto event_1524_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1524_24_end: ;
}
void Frames::event_func_5536()
{
    // event 1525_24
    {
        if (!(group_main_engine_1)) goto event_1525_24_end;
        enemyslug_1306_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemyslug_1306_instances, qualifier_8)) goto event_1525_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1525_24_end: ;
}
void Frames::event_func_5537()
{
    // event 1526_24
    {
        if (!(group_main_engine_1)) goto event_1526_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(((Active*)*it)->get_direction());
        }
    }
    event_1526_24_end: ;
}
void Frames::event_func_5538()
{
    // event 1527_24
    {
        if (!(group_main_engine_1)) goto event_1527_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1527_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.25-(((Active*)*it)->alterables->flags.get(1)*0.2), 12));
        }
    }
    event_1527_24_end: ;
}
void Frames::event_func_5539()
{
    // event 1528_24
    bool or_result_1528_24 = false;
    bool or_temp_result_1528_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1528_24_0_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto or_event_1528_24_0_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1528_24_0_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto or_event_1528_24_0_end;
        or_result_1528_24 = true;
        or_temp_result_1528_24_0 = true;
    }
    or_event_1528_24_0_end: ;
    masterlevel_37_instances.clear_saved_selection();
    enemyslug_1306_instances.clear_saved_selection();
    if (or_temp_result_1528_24_0) {
        masterlevel_37_instances.save_selection();
        enemyslug_1306_instances.save_selection();
    }
    // event 1528_24
    bool or_temp_result_1528_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1528_24_1_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(masterlevel_37_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto or_event_1528_24_1_end;
        masterlevel_37_instances.clear_selection();
        for (ObjectIterator it(masterlevel_37_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!masterlevel_37_instances.has_selection()) goto or_event_1528_24_1_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto or_event_1528_24_1_end;
        or_result_1528_24 = true;
        or_temp_result_1528_24_1 = true;
        or_event_1528_24_1_end: ;
        if (or_temp_result_1528_24_1) {
            masterlevel_37_instances.save_selection();
            enemyslug_1306_instances.save_selection();
        }
        if (!or_result_1528_24) goto or_final_or_event_1528_24_1_end;
        masterlevel_37_instances.empty_selection();
        enemyslug_1306_instances.empty_selection();
        if (or_temp_result_1528_24_0 || or_temp_result_1528_24_1) {
            masterlevel_37_instances.restore_selection();
        }
        if (or_temp_result_1528_24_0 || or_temp_result_1528_24_1) {
            enemyslug_1306_instances.restore_selection();
        }
        FrameObject * single_instance_1528_24_0; single_instance_1528_24_0 = NULL;
        // select single: true false false
        playerstartingpoint_375_instances.clear_selection();
        for (ObjectIterator p_it(playerstartingpoint_375_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1528_24_0 == NULL)
                    single_instance_1528_24_0 = new_obj;
            }
        }
        if (single_instance_1528_24_0 == NULL) {
            single_instance_1528_24_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1528_24_0->destroy();
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        ((Active*)((Active*)single_instance_1528_24_0))->set_x(((Active*)get_single(enemyslug_1306_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_1528_24_0))->set_y(((Active*)get_single(masterlevel_37_instances, default_active_instance))->alterables->values.get(2));
    }
    or_final_or_event_1528_24_1_end: ;
}
void Frames::event_func_5540()
{
    // event 1529_24
    {
        if (!(group_main_engine_1)) goto event_1529_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1529_24_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1529_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1529_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(5, 1);
        }
    }
    event_1529_24_end: ;
}
void Frames::event_func_5541()
{
    // event 1530_24
    {
        if (!(group_main_engine_1)) goto event_1530_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1530_24_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1530_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1530_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1530_24_end: ;
}
void Frames::event_func_5542()
{
    // event 1531_24
    {
        if (!(group_main_engine_1)) goto event_1531_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1531_24_end;
        if (!(test_obstacle(((Active*)get_single(enemyslug_1306_instances, default_active_instance))->get_box_index(0)-4, ((Active*)get_single(enemyslug_1306_instances, default_active_instance))->get_box_index(3)-8))) goto event_1531_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1531_24_end: ;
}
void Frames::event_func_5543()
{
    // event 1532_24
    {
        if (!(group_main_engine_1)) goto event_1532_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1532_24_end;
        if (!(test_obstacle(((Active*)get_single(enemyslug_1306_instances, default_active_instance))->get_box_index(2)+4, ((Active*)get_single(enemyslug_1306_instances, default_active_instance))->get_box_index(3)-8))) goto event_1532_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1532_24_end: ;
}
void Frames::event_func_5544()
{
    // event 1534_24
    bool or_result_1534_24 = false;
    bool or_temp_result_1534_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1534_24_0_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto or_event_1534_24_0_end;
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(enemyslug_1306_instances, yellowspringupleft_449_instances)) goto or_event_1534_24_0_end;
        or_result_1534_24 = true;
        or_temp_result_1534_24_0 = true;
    }
    or_event_1534_24_0_end: ;
    yellowspringupleft_449_instances.clear_saved_selection();
    enemyslug_1306_instances.clear_saved_selection();
    if (or_temp_result_1534_24_0) {
        yellowspringupleft_449_instances.save_selection();
        enemyslug_1306_instances.save_selection();
    }
    // event 1534_24
    bool or_temp_result_1534_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1534_24_1_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto or_event_1534_24_1_end;
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(enemyslug_1306_instances, yellowspringupright_450_instances)) goto or_event_1534_24_1_end;
        or_result_1534_24 = true;
        or_temp_result_1534_24_1 = true;
        or_event_1534_24_1_end: ;
        yellowspringupright_450_instances.clear_saved_selection();
        if (or_temp_result_1534_24_1) {
            yellowspringupright_450_instances.save_selection();
            enemyslug_1306_instances.save_selection();
        }
        if (!or_result_1534_24) goto or_final_or_event_1534_24_1_end;
        yellowspringupright_450_instances.empty_selection();
        yellowspringupleft_449_instances.empty_selection();
        enemyslug_1306_instances.empty_selection();
        if (or_temp_result_1534_24_0) {
            yellowspringupleft_449_instances.restore_selection();
        }
        if (or_temp_result_1534_24_1) {
            yellowspringupright_450_instances.restore_selection();
        }
        if (or_temp_result_1534_24_0 || or_temp_result_1534_24_1) {
            enemyslug_1306_instances.restore_selection();
        }
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
    }
    or_final_or_event_1534_24_1_end: ;
}
void Frames::event_func_5545()
{
    // event 1535_24
    {
        if (!(group_main_engine_1)) goto event_1535_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1535_24_end;
        yellowspringupleft_449_instances.clear_selection();
        if (!check_overlap(enemyslug_1306_instances, yellowspringupleft_449_instances)) goto event_1535_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, -8);
            ((Active*)*it)->alterables->values.set(4, -8);
        }
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1535_24_end: ;
}
void Frames::event_func_5546()
{
    // event 1536_24
    {
        if (!(group_main_engine_1)) goto event_1536_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1536_24_end;
        yellowspringupright_450_instances.clear_selection();
        if (!check_overlap(enemyslug_1306_instances, yellowspringupright_450_instances)) goto event_1536_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, -8);
            ((Active*)*it)->alterables->values.set(4, 8);
        }
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1536_24_end: ;
}
void Frames::event_func_5547()
{
    // event 1537_24
    {
        if (!(group_main_engine_1)) goto event_1537_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(1)) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1537_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1537_24_end: ;
}
void Frames::event_func_5548()
{
    // event 1538_24
    {
        if (!(group_main_engine_1)) goto event_1538_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1538_24_end;
        {
            loop_slug_floor_running = true;
            int times = int(get_max(get_ceil(((Active*)get_single(enemyslug_1306_instances, default_active_instance))->alterables->values.get(5)), 2));
            loop_slug_floor_index = 0;
            while (loop_slug_floor_index < times) {
                loop_slug_floor_24();
                if (!loop_slug_floor_running) break;
                loop_slug_floor_index++;
            }
        }
        // {}
        // {(1306, 2): 'enemyslug_1306_instances'}
    }
    event_1538_24_end: ;
}
void Frames::event_func_5549()
{
    // event 1542_24
    {
        if (!(group_main_engine_1)) goto event_1542_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1542_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1542_24_end: ;
}
void Frames::event_func_5550()
{
    // event 1543_24
    {
        if (!(group_main_engine_1)) goto event_1543_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1543_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1543_24_end: ;
}
void Frames::event_func_5551()
{
    // event 1544_24
    {
        if (!(group_main_engine_1)) goto event_1544_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1544_24_end;
        if (test_obstacle(((Active*)get_single(enemyslug_1306_instances, default_active_instance))->get_box_index(0)-2, ((Active*)get_single(enemyslug_1306_instances, default_active_instance))->get_box_index(3)+2)) goto event_1544_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*-1);
        }
    }
    event_1544_24_end: ;
}
void Frames::event_func_5552()
{
    // event 1545_24
    {
        if (!(group_main_engine_1)) goto event_1545_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1545_24_end;
        if (test_obstacle(((Active*)get_single(enemyslug_1306_instances, default_active_instance))->get_box_index(2)+2, ((Active*)get_single(enemyslug_1306_instances, default_active_instance))->get_box_index(3)+2)) goto event_1545_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*-1);
        }
    }
    event_1545_24_end: ;
}
void Frames::event_func_5553()
{
    // event 1547_24
    {
        if (!(group_main_engine_1)) goto event_1547_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1547_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -90);
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1547_24_end: ;
}
void Frames::event_func_5554()
{
    // event 1548_24
    {
        if (!(group_main_engine_1)) goto event_1548_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1548_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -90);
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1548_24_end: ;
}
void Frames::event_func_5555()
{
    // event 1549_24
    {
        if (!(group_main_engine_1)) goto event_1549_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1549_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1549_24_end: ;
}
void Frames::event_func_5556()
{
    // event 1550_24
    {
        if (!(group_main_engine_1)) goto event_1550_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (9))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1550_24_end;
        FrameObject * single_instance_1550_24_0; single_instance_1550_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyslug_1306_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyfiresprite_1219(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1550_24_0 == NULL)
                    single_instance_1550_24_0 = new_obj;
            }
        }
        if (single_instance_1550_24_0 == NULL) {
            single_instance_1550_24_0 = add_object(create_enemyfiresprite_1219(0, 0), 0);
            single_instance_1550_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1550_24_0))->set_direction(2+((Active*)get_single(enemyslug_1306_instances, default_active_instance))->alterables->values.get(9));
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 2);
        }
        media.stop_sample(SOUND_SLUG_ATTACK_59);
        media.play_id(SOUND_SLUG_ATTACK_59, -1, 1);
        ((Active*)((Active*)single_instance_1550_24_0))->get_movement()->set_speed(((Active*)single_instance_1550_24_0)->get_movement()->get_speed()-((Active*)get_single(enemyslug_1306_instances, default_active_instance))->alterables->values.get(9)*1.5);
    }
    event_1550_24_end: ;
}
void Frames::event_func_5557()
{
    // event 1551_24
    {
        if (!(group_main_engine_1)) goto event_1551_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (9))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1551_24_end;
        FrameObject * single_instance_1551_24_0; single_instance_1551_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyslug_1306_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyfiresprite_1219(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1551_24_0 == NULL)
                    single_instance_1551_24_0 = new_obj;
            }
        }
        if (single_instance_1551_24_0 == NULL) {
            single_instance_1551_24_0 = add_object(create_enemyfiresprite_1219(0, 0), 0);
            single_instance_1551_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1551_24_0))->set_direction(14-((Active*)get_single(enemyslug_1306_instances, default_active_instance))->alterables->values.get(9));
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 2);
        }
        media.stop_sample(SOUND_SLUG_ATTACK_59);
        media.play_id(SOUND_SLUG_ATTACK_59, -1, 1);
        ((Active*)((Active*)single_instance_1551_24_0))->get_movement()->set_speed(((Active*)single_instance_1551_24_0)->get_movement()->get_speed()-((Active*)get_single(enemyslug_1306_instances, default_active_instance))->alterables->values.get(9)*1.5);
    }
    event_1551_24_end: ;
}
void Frames::event_func_5558()
{
    // event 1552_24
    {
        if (!(group_main_engine_1)) goto event_1552_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1552_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1552_24_end: ;
}
void Frames::event_func_5559()
{
    // event 1553_24
    {
        if (!(group_main_engine_1)) goto event_1553_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1553_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1553_24_end: ;
}
void Frames::event_func_5560()
{
    // event 1554_24
    {
        if (!(group_main_engine_1)) goto event_1554_24_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto event_1554_24_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1554_24_end: ;
}
void Frames::event_func_5561()
{
    // event 1555_24
    bool or_result_1555_24 = false;
    bool or_temp_result_1555_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1555_24_0_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto or_event_1555_24_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyslug_1306_instances, qualifier_7)) goto or_event_1555_24_0_end;
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto or_event_1555_24_0_end;
        or_result_1555_24 = true;
        or_temp_result_1555_24_0 = true;
    }
    or_event_1555_24_0_end: ;
    enemyslug_1306_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1555_24_0) {
        qualifier_7.save_selection();
        enemyslug_1306_instances.save_selection();
    }
    // event 1555_24
    bool or_temp_result_1555_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1555_24_1_end;
        enemyslug_1306_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyslug_1306_instances.has_selection()) goto or_event_1555_24_1_end;
        or_result_1555_24 = true;
        or_temp_result_1555_24_1 = true;
        or_event_1555_24_1_end: ;
        if (or_temp_result_1555_24_1) {
            enemyslug_1306_instances.save_selection();
        }
        if (!or_result_1555_24) goto or_final_or_event_1555_24_1_end;
        qualifier_7.empty_selection();
        enemyslug_1306_instances.empty_selection();
        if (or_temp_result_1555_24_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1555_24_0 || or_temp_result_1555_24_1) {
            enemyslug_1306_instances.restore_selection();
        }
        for (ObjectIterator it(enemyslug_1306_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1555_24_0; single_instance_1555_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyslug_1306_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1555_24_0 == NULL)
                    single_instance_1555_24_0 = new_obj;
            }
        }
        if (single_instance_1555_24_0 == NULL) {
            single_instance_1555_24_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1555_24_0->destroy();
        }
        FrameObject * single_instance_1555_24_1; single_instance_1555_24_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyslug_1306_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1555_24_1 == NULL)
                    single_instance_1555_24_1 = new_obj;
            }
        }
        if (single_instance_1555_24_1 == NULL) {
            single_instance_1555_24_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1555_24_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1555_24_1_end: ;
}
void Frames::event_func_5562()
{
    // event 1556_24
    {
        if (!(group_main_engine_1)) goto event_1556_24_end;
        enemyfiresprite_1219_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemyfiresprite_1219_instances.has_selection()) goto event_1556_24_end;
        media.play_id(SOUND_ZAPPER_60, -1, 1);
    }
    event_1556_24_end: ;
}
void Frames::event_func_5563()
{
    // event 1557_24
    {
        if (!(group_main_engine_1)) goto event_1557_24_end;
        enemyfiresprite_1219_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemyfiresprite_1219_instances.has_selection()) goto event_1557_24_end;
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1557_24_end: ;
}
void Frames::event_func_5564()
{
    // event 1558_24
    {
        if (!(group_main_engine_1)) goto event_1558_24_end;
        enemyfiresprite_1219_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!enemyfiresprite_1219_instances.has_selection()) goto event_1558_24_end;
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1558_24_end: ;
}
void Frames::event_func_5565()
{
    // event 1559_24
    {
        if (!(group_main_engine_1)) goto event_1559_24_end;
        enemyfiresprite_1219_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (64))) { it.deselect(); continue; }
        }
        if (!enemyfiresprite_1219_instances.has_selection()) goto event_1559_24_end;
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1559_24_end: ;
}
void Frames::event_func_5566()
{
    // event 1560_24
    {
        if (!(group_main_engine_1)) goto event_1560_24_end;
        enemyfiresprite_1219_instances.clear_selection();
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!enemyfiresprite_1219_instances.has_selection()) goto event_1560_24_end;
        for (ObjectIterator it(enemyfiresprite_1219_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1560_24_end: ;
}
void Frames::event_func_5567()
{
    // event 1563_24
    {
        if (!(group_main_engine_1)) goto event_1563_24_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1563_24_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 1+randrange_event(50));
        }
    }
    event_1563_24_end: ;
}
void Frames::event_func_5568()
{
    // event 1564_24
    {
        if (!(group_main_engine_1)) goto event_1564_24_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1564_24_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1564_24_end: ;
}
void Frames::event_func_5569()
{
    // event 1565_24
    {
        if (!(group_main_engine_1)) goto event_1565_24_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (100))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1565_24_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1565_24_end: ;
}
void Frames::event_func_5570()
{
    // event 1566_24
    {
        if (!(group_main_engine_1)) goto event_1566_24_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+32))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1566_24_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + -50));
            ((Active*)*it)->get_movement()->set_speed(15);
        }
    }
    event_1566_24_end: ;
}
void Frames::event_func_5571()
{
    // event 1567_24
    {
        if (!(group_main_engine_1)) goto event_1567_24_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1567_24_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 1);
            ((Active*)*it)->force_animation(1);
        }
    }
    event_1567_24_end: ;
}
void Frames::event_func_5572()
{
    // event 1568_24
    {
        if (!(group_main_engine_1)) goto event_1568_24_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (25))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1568_24_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + -50));
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1568_24_end: ;
}
void Frames::event_func_5573()
{
    // event 1569_24
    {
        if (!(group_main_engine_1)) goto event_1569_24_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+32))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1569_24_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, ((Active*)get_instance(player_406_instances))->get_y());
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1569_24_end: ;
}
void Frames::event_func_5574()
{
    // event 1570_24
    {
        if (!(group_main_engine_1)) goto event_1570_24_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1570_24_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.add(9, 1);
        }
    }
    event_1570_24_end: ;
}
void Frames::event_func_5575()
{
    // event 1571_24
    {
        if (!(group_main_engine_1)) goto event_1571_24_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1571_24_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(50);
            ((Active*)*it)->set_direction(24);
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1571_24_end: ;
}
void Frames::event_func_5576()
{
    // event 1573_24
    {
        if (!(group_main_engine_1)) goto event_1573_24_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(enemyiris_1307_instances, default_active_instance))->alterables->values.get(7)))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1573_24_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1573_24_end: ;
}
void Frames::event_func_5577()
{
    // event 1574_24
    {
        if (!(group_main_engine_1)) goto event_1574_24_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1574_24_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyiris_1307_instances, qualifier_7)) goto event_1574_24_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(enemyiris_1307_instances, default_active_instance))->alterables->values.get(7)))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1574_24_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1574_24_end: ;
}
void Frames::event_func_5578()
{
    // event 1575_24
    {
        if (!(group_main_engine_1)) goto event_1575_24_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1575_24_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + -50));
            ((Active*)*it)->get_movement()->set_speed(15);
        }
    }
    event_1575_24_end: ;
}
void Frames::event_func_5579()
{
    // event 1576_24
    {
        if (!(group_main_engine_1)) goto event_1576_24_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1576_24_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1576_24_end: ;
}
void Frames::event_func_5580()
{
    // event 1577_24
    {
        if (!(group_main_engine_1)) goto event_1577_24_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto event_1577_24_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1577_24_end: ;
}
void Frames::event_func_5581()
{
    // event 1578_24
    bool or_result_1578_24 = false;
    bool or_temp_result_1578_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1578_24_0_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto or_event_1578_24_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyiris_1307_instances, qualifier_7)) goto or_event_1578_24_0_end;
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto or_event_1578_24_0_end;
        or_result_1578_24 = true;
        or_temp_result_1578_24_0 = true;
    }
    or_event_1578_24_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyiris_1307_instances.clear_saved_selection();
    if (or_temp_result_1578_24_0) {
        qualifier_7.save_selection();
        enemyiris_1307_instances.save_selection();
    }
    // event 1578_24
    bool or_temp_result_1578_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1578_24_1_end;
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyiris_1307_instances.has_selection()) goto or_event_1578_24_1_end;
        or_result_1578_24 = true;
        or_temp_result_1578_24_1 = true;
        or_event_1578_24_1_end: ;
        if (or_temp_result_1578_24_1) {
            enemyiris_1307_instances.save_selection();
        }
        if (!or_result_1578_24) goto or_final_or_event_1578_24_1_end;
        qualifier_7.empty_selection();
        enemyiris_1307_instances.empty_selection();
        if (or_temp_result_1578_24_0 || or_temp_result_1578_24_1) {
            enemyiris_1307_instances.restore_selection();
        }
        if (or_temp_result_1578_24_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1578_24_0; single_instance_1578_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyiris_1307_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1578_24_0 == NULL)
                    single_instance_1578_24_0 = new_obj;
            }
        }
        if (single_instance_1578_24_0 == NULL) {
            single_instance_1578_24_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1578_24_0->destroy();
        }
        FrameObject * single_instance_1578_24_1; single_instance_1578_24_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyiris_1307_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1578_24_1 == NULL)
                    single_instance_1578_24_1 = new_obj;
            }
        }
        if (single_instance_1578_24_1 == NULL) {
            single_instance_1578_24_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1578_24_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1578_24_1_end: ;
}
void Frames::event_func_5582()
{
    // event 1579_24
    {
        if (!(group_main_engine_1)) goto event_1579_24_end;
        enemyextractorbase_1300_instances.clear_selection();
        for (ObjectIterator it(enemyextractorbase_1300_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(((Active*)get_instance(enemyextractorhead_1301_instances, it.current_index, default_active_instance))->current_animation);
            ((Active*)*it)->force_frame(((Active*)get_instance(enemyextractorhead_1301_instances, it.current_index, default_active_instance))->get_frame());
            ((Active*)*it)->set_direction(((Active*)get_instance(enemyextractorhead_1301_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(enemyextractorbase_1300_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemyextractorhead_1301_instances, it.current_index));
            if (parent == NULL) goto pos_end_1579_24_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1579_24_0: ;
        }
    }
    event_1579_24_end: ;
}
void Frames::event_func_5583()
{
    // event 1580_24
    {
        if (!(group_main_engine_1)) goto event_1580_24_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(16))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1580_24_end;
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1580_24_end: ;
}
void Frames::event_func_5584()
{
    // event 1581_24
    {
        if (!(group_main_engine_1)) goto event_1581_24_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1581_24_end;
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1581_24_end: ;
}
void Frames::event_func_5585()
{
    // event 1582_24
    {
        if (!(group_main_engine_1)) goto event_1582_24_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1582_24_end;
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1582_24_end: ;
}
void Frames::event_func_5586()
{
    // event 1583_24
    {
        if (!(group_main_engine_1)) goto event_1583_24_end;
        enemyextractorhead_1301_instances.clear_selection();
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!enemyextractorhead_1301_instances.has_selection()) goto event_1583_24_end;
        for (ObjectIterator it(enemyextractorhead_1301_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1583_24_end: ;
}
