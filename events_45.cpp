#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_3920()
{
    // event 1462_16
    {
        if (!(group_main_engine_1)) goto event_1462_16_end;
        enemyfirefly_759_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(enemyfirefly_759_instances, default_active_instance))->alterables->values.get(5)+80))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_759_instances.has_selection()) goto event_1462_16_end;
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1462_16_end: ;
}
void Frames::event_func_3921()
{
    // event 1463_16
    {
        if (!(group_main_engine_1)) goto event_1463_16_end;
        enemyfirefly_759_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_759_instances.has_selection()) goto event_1463_16_end;
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 5);
        }
    }
    event_1463_16_end: ;
}
void Frames::event_func_3922()
{
    // event 1464_16
    {
        if (!(group_main_engine_1)) goto event_1464_16_end;
        enemyfirefly_759_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_759_instances.has_selection()) goto event_1464_16_end;
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1464_16_end: ;
}
void Frames::event_func_3923()
{
    // event 1465_16
    bool or_result_1465_16 = false;
    bool or_temp_result_1465_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1465_16_0_end;
        enemyfirefly_759_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_759_instances.has_selection()) goto or_event_1465_16_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyfirefly_759_instances, qualifier_7)) goto or_event_1465_16_0_end;
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_759_instances.has_selection()) goto or_event_1465_16_0_end;
        or_result_1465_16 = true;
        or_temp_result_1465_16_0 = true;
    }
    or_event_1465_16_0_end: ;
    enemyfirefly_759_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1465_16_0) {
        enemyfirefly_759_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1465_16
    bool or_temp_result_1465_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1465_16_1_end;
        enemyfirefly_759_instances.clear_selection();
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyfirefly_759_instances.has_selection()) goto or_event_1465_16_1_end;
        or_result_1465_16 = true;
        or_temp_result_1465_16_1 = true;
        or_event_1465_16_1_end: ;
        if (or_temp_result_1465_16_1) {
            enemyfirefly_759_instances.save_selection();
        }
        if (!or_result_1465_16) goto or_final_or_event_1465_16_1_end;
        enemyfirefly_759_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1465_16_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1465_16_0 || or_temp_result_1465_16_1) {
            enemyfirefly_759_instances.restore_selection();
        }
        for (ObjectIterator it(enemyfirefly_759_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1465_16_0; single_instance_1465_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirefly_759_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1465_16_0 == NULL)
                    single_instance_1465_16_0 = new_obj;
            }
        }
        if (single_instance_1465_16_0 == NULL) {
            single_instance_1465_16_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1465_16_0->destroy();
        }
        FrameObject * single_instance_1465_16_1; single_instance_1465_16_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirefly_759_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1465_16_1 == NULL)
                    single_instance_1465_16_1 = new_obj;
            }
        }
        if (single_instance_1465_16_1 == NULL) {
            single_instance_1465_16_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1465_16_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1465_16_1_end: ;
}
void Frames::event_func_3924()
{
    // event 1466_16
    {
        if (!(group_main_engine_1)) goto event_1466_16_end;
        enemyslime_758_instances.clear_selection();
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyslime_758_instances.has_selection()) goto event_1466_16_end;
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
    }
    event_1466_16_end: ;
}
void Frames::event_func_3925()
{
    // event 1467_16
    {
        if (!(group_main_engine_1)) goto event_1467_16_end;
        enemyslime_758_instances.clear_selection();
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyslime_758_instances.has_selection()) goto event_1467_16_end;
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(5)+sin_deg(((Active*)*it)->alterables->values.get(4))*20);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+2);
        }
    }
    event_1467_16_end: ;
}
void Frames::event_func_3926()
{
    // event 1468_16
    {
        if (!(group_main_engine_1)) goto event_1468_16_end;
        enemyslime_758_instances.clear_selection();
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (90))) { it.deselect(); continue; }
        }
        if (!enemyslime_758_instances.has_selection()) goto event_1468_16_end;
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 2);
        }
    }
    event_1468_16_end: ;
}
void Frames::event_func_3927()
{
    // event 1469_16
    {
        if (!(group_main_engine_1)) goto event_1469_16_end;
        enemyslime_758_instances.clear_selection();
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (180))) { it.deselect(); continue; }
        }
        if (!enemyslime_758_instances.has_selection()) goto event_1469_16_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemyslime_758_instances, enemylimiter_367_instances)) goto event_1469_16_end;
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0-((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
    }
    event_1469_16_end: ;
}
void Frames::event_func_3928()
{
    // event 1470_16
    {
        if (!(group_main_engine_1)) goto event_1470_16_end;
        enemyslime_758_instances.clear_selection();
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (180))) { it.deselect(); continue; }
        }
        if (!enemyslime_758_instances.has_selection()) goto event_1470_16_end;
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(8, -4);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1470_16_end: ;
}
void Frames::event_func_3929()
{
    // event 1471_16
    {
        if (!(group_main_engine_1)) goto event_1471_16_end;
        enemyslime_758_instances.clear_selection();
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (6))) { it.deselect(); continue; }
        }
        if (!enemyslime_758_instances.has_selection()) goto event_1471_16_end;
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        FrameObject * single_instance_1471_16_0; single_instance_1471_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyslime_758_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyslimeburst_669(parent->x + 0, parent->y + 6), parent->layer);
                if (single_instance_1471_16_0 == NULL)
                    single_instance_1471_16_0 = new_obj;
            }
        }
        if (single_instance_1471_16_0 == NULL) {
            single_instance_1471_16_0 = add_object(create_enemyslimeburst_669(0, 0), 0);
            single_instance_1471_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_1471_16_0))->move_back();
    }
    event_1471_16_end: ;
}
void Frames::event_func_3930()
{
    // event 1472_16
    {
        if (!(group_main_engine_1)) goto event_1472_16_end;
        enemyslime_758_instances.clear_selection();
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyslime_758_instances.has_selection()) goto event_1472_16_end;
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(9)*2);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+((Active*)*it)->alterables->values.get(8), 0));
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(8)+0.3);
        }
    }
    event_1472_16_end: ;
}
void Frames::event_func_3931()
{
    // event 1473_16
    {
        if (!(group_main_engine_1)) goto event_1473_16_end;
        enemyslime_758_instances.clear_selection();
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemyslime_758_instances.has_selection()) goto event_1473_16_end;
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1473_16_end: ;
}
void Frames::event_func_3932()
{
    // event 1474_16
    {
        if (!(group_main_engine_1)) goto event_1474_16_end;
        enemyslime_758_instances.clear_selection();
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyslime_758_instances.has_selection()) goto event_1474_16_end;
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, 180);
            ((Active*)*it)->alterables->values.sub(10, 1);
        }
    }
    event_1474_16_end: ;
}
void Frames::event_func_3933()
{
    // event 1475_16
    {
        if (!(group_main_engine_1)) goto event_1475_16_end;
        enemyslime_758_instances.clear_selection();
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!enemyslime_758_instances.has_selection()) goto event_1475_16_end;
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_x());
        }
    }
    event_1475_16_end: ;
}
void Frames::event_func_3934()
{
    // event 1476_16
    {
        if (!(group_main_engine_1)) goto event_1476_16_end;
        enemyslime_758_instances.clear_selection();
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1476_16_end: ;
}
void Frames::event_func_3935()
{
    // event 1477_16
    {
        if (!(group_main_engine_1)) goto event_1477_16_end;
        enemyslime_758_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        if (!check_overlap(enemyslime_758_instances, monitorbomb_580_instances)) goto event_1477_16_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto event_1477_16_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(8);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_COMMON_BOMBACTIVATE_172, -1, 1);
    }
    event_1477_16_end: ;
}
void Frames::event_func_3936()
{
    // event 1478_16
    {
        if (!(group_main_engine_1)) goto event_1478_16_end;
        enemyslime_758_instances.clear_selection();
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1478_16_end: ;
}
void Frames::event_func_3937()
{
    // event 1479_16
    {
        if (!(group_main_engine_1)) goto event_1479_16_end;
        enemyslime_758_instances.clear_selection();
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!enemyslime_758_instances.has_selection()) goto event_1479_16_end;
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1479_16_end: ;
}
void Frames::event_func_3938()
{
    // event 1480_16
    {
        if (!(group_main_engine_1)) goto event_1480_16_end;
        enemyslime_758_instances.clear_selection();
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemyslime_758_instances.has_selection()) goto event_1480_16_end;
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1480_16_end: ;
}
void Frames::event_func_3939()
{
    // event 1481_16
    bool or_result_1481_16 = false;
    bool or_temp_result_1481_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1481_16_0_end;
        enemyslime_758_instances.clear_selection();
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyslime_758_instances.has_selection()) goto or_event_1481_16_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyslime_758_instances, qualifier_7)) goto or_event_1481_16_0_end;
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyslime_758_instances.has_selection()) goto or_event_1481_16_0_end;
        or_result_1481_16 = true;
        or_temp_result_1481_16_0 = true;
    }
    or_event_1481_16_0_end: ;
    qualifier_7.clear_saved_selection();
    enemyslime_758_instances.clear_saved_selection();
    if (or_temp_result_1481_16_0) {
        qualifier_7.save_selection();
        enemyslime_758_instances.save_selection();
    }
    // event 1481_16
    bool or_temp_result_1481_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1481_16_1_end;
        enemyslime_758_instances.clear_selection();
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyslime_758_instances.has_selection()) goto or_event_1481_16_1_end;
        or_result_1481_16 = true;
        or_temp_result_1481_16_1 = true;
        or_event_1481_16_1_end: ;
        if (or_temp_result_1481_16_1) {
            enemyslime_758_instances.save_selection();
        }
        if (!or_result_1481_16) goto or_final_or_event_1481_16_1_end;
        enemyslime_758_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1481_16_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1481_16_0 || or_temp_result_1481_16_1) {
            enemyslime_758_instances.restore_selection();
        }
        for (ObjectIterator it(enemyslime_758_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1481_16_0; single_instance_1481_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyslime_758_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1481_16_0 == NULL)
                    single_instance_1481_16_0 = new_obj;
            }
        }
        if (single_instance_1481_16_0 == NULL) {
            single_instance_1481_16_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1481_16_0->destroy();
        }
        FrameObject * single_instance_1481_16_1; single_instance_1481_16_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyslime_758_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1481_16_1 == NULL)
                    single_instance_1481_16_1 = new_obj;
            }
        }
        if (single_instance_1481_16_1 == NULL) {
            single_instance_1481_16_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1481_16_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1481_16_1_end: ;
}
void Frames::event_func_3940()
{
    // event 1482_16
    {
        if (!(group_main_engine_1)) goto event_1482_16_end;
        enemyslimeburst_669_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1482_16_end: ;
}
void Frames::event_func_3941()
{
    // event 1483_16
    {
        if (!(group_main_engine_1)) goto event_1483_16_end;
        enemyslimeburst_669_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
        }
        if (!enemyslimeburst_669_instances.has_selection()) goto event_1483_16_end;
        for (ObjectIterator it(enemyslimeburst_669_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1483_16_end: ;
}
void Frames::event_func_3942()
{
    // event 1484_16
    {
        if (!(group_main_engine_1)) goto event_1484_16_end;
        enemyslimeburst_669_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_669_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemyslimeburst_669_instances.has_selection()) goto event_1484_16_end;
        media.play_id(SOUND_XPLODE_2_240, -1, 1);
    }
    event_1484_16_end: ;
}
void Frames::event_func_3943()
{
    // event 1485_16
    {
        if (!(group_main_engine_1)) goto event_1485_16_end;
        enemyslimeburst_669_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_669_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (40))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!enemyslimeburst_669_instances.has_selection()) goto event_1485_16_end;
        for (ObjectIterator it(enemyslimeburst_669_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1485_16_end: ;
}
void Frames::event_func_3944()
{
    // event 1486_16
    {
        if (!(group_main_engine_1)) goto event_1486_16_end;
        enemyslimeburst_669_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_669_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 7)) { it.deselect(); continue; }
        }
        if (!enemyslimeburst_669_instances.has_selection()) goto event_1486_16_end;
        for (ObjectIterator it(enemyslimeburst_669_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1486_16_end: ;
}
void Frames::event_func_3945()
{
    // event 1489_16
    {
        if (!(group_main_engine_1)) goto event_1489_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1489_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1489_16_end;
        if (not_always_1489_16 > loop_count) {
            not_always_1489_16 = loop_count + 2;
            goto event_1489_16_end;
        }
        not_always_1489_16 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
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
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1489_16_end: ;
}
void Frames::event_func_3946()
{
    // event 1495_16
    {
        if (!(group_main_engine_1)) goto event_1495_16_end;
        waterjet_765_instances.clear_selection();
        for (ObjectIterator it(waterjet_765_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(global_values->get_int(3)%MathHelper()%16);
        }
        waterjetback_766_instances.clear_selection();
        for (ObjectIterator it(waterjetback_766_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%16);
        }
    }
    event_1495_16_end: ;
}
void Frames::event_func_3947()
{
    // event 1496_16
    {
        if (!(group_main_engine_1)) goto event_1496_16_end;
        waterjetright_690_instances.clear_selection();
        for (ObjectIterator it(waterjetright_690_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (frame_right()+64))) { it.deselect(); continue; }
        }
        if (!waterjetright_690_instances.has_selection()) goto event_1496_16_end;
        for (ObjectIterator it(waterjetright_690_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+(global_values->get_int(3)%MathHelper()%8)*8);
        }
    }
    event_1496_16_end: ;
}
void Frames::event_func_3948()
{
    // event 1497_16
    {
        if (!(group_main_engine_1)) goto event_1497_16_end;
        waterjetright_690_instances.clear_selection();
        for (ObjectIterator it(waterjetright_690_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()+40))) { it.deselect(); continue; }
        }
        if (!waterjetright_690_instances.has_selection()) goto event_1497_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (8))) goto event_1497_16_end;
        if (not_always_1497_16 > loop_count) {
            not_always_1497_16 = loop_count + 2;
            goto event_1497_16_end;
        }
        not_always_1497_16 = loop_count + 2;
        media.stop_sample(SOUND_COMMON_SPLASH_14);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
    }
    event_1497_16_end: ;
}
void Frames::event_func_3949()
{
    // event 1498_16
    {
        if (!(group_main_engine_1)) goto event_1498_16_end;
        waterjetright_690_instances.clear_selection();
        for (ObjectIterator it(waterjetright_690_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()+40))) { it.deselect(); continue; }
        }
        if (!waterjetright_690_instances.has_selection()) goto event_1498_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1498_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
        FrameObject * single_instance_1498_16_0; single_instance_1498_16_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_672(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1498_16_0 == NULL)
                    single_instance_1498_16_0 = new_obj;
            }
        }
        if (single_instance_1498_16_0 == NULL) {
            single_instance_1498_16_0 = add_object(create_effectswaterhit_672(0, 0), 0);
            single_instance_1498_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_1498_16_0))->alterables->values.set(0, -16+randrange_event(33));
        ((Active*)((Active*)single_instance_1498_16_0))->alterables->values.set(1, -16+randrange_event(33));
        ((Active*)((Active*)single_instance_1498_16_0))->alterables->flags.enable(0);
    }
    event_1498_16_end: ;
}
void Frames::event_func_3950()
{
    // event 1499_16
    {
        if (!(group_main_engine_1)) goto event_1499_16_end;
        effectswaterhit_672_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_672_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!effectswaterhit_672_instances.has_selection()) goto event_1499_16_end;
        for (ObjectIterator it(effectswaterhit_672_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1499_16_end: ;
}
void Frames::event_func_3951()
{
    // event 1500_16
    bool or_result_1500_16 = false;
    bool or_temp_result_1500_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1500_16_0_end;
        player_406_instances.clear_selection();
        waterjet_765_instances.clear_selection();
        if (!check_overlap(player_406_instances, waterjet_765_instances)) goto or_event_1500_16_0_end;
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(waterjet_765_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1500_16_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1500_16_0_end;
        or_result_1500_16 = true;
        or_temp_result_1500_16_0 = true;
    }
    or_event_1500_16_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    waterjet_765_instances.clear_saved_selection();
    if (or_temp_result_1500_16_0) {
        playermovementvalues_257_instances.save_selection();
        player_406_instances.save_selection();
        waterjet_765_instances.save_selection();
    }
    // event 1500_16
    bool or_temp_result_1500_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1500_16_1_end;
        player_406_instances.clear_selection();
        waterjet_765_instances.clear_selection();
        if (!check_overlap(player_406_instances, waterjet_765_instances)) goto or_event_1500_16_1_end;
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(waterjet_765_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1500_16_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1500_16_1_end;
        or_result_1500_16 = true;
        or_temp_result_1500_16_1 = true;
        or_event_1500_16_1_end: ;
        if (or_temp_result_1500_16_1) {
            playermovementvalues_257_instances.save_selection();
            player_406_instances.save_selection();
            waterjet_765_instances.save_selection();
        }
        if (!or_result_1500_16) goto or_final_or_event_1500_16_1_end;
        waterjet_765_instances.empty_selection();
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1500_16_0 || or_temp_result_1500_16_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1500_16_0 || or_temp_result_1500_16_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1500_16_0 || or_temp_result_1500_16_1) {
            waterjet_765_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 12);
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        media.stop_sample(SOUND_COMMON_SPLASH_14);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    or_final_or_event_1500_16_1_end: ;
}
void Frames::event_func_3952()
{
    // event 1501_16
    bool or_result_1501_16 = false;
    bool or_temp_result_1501_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1501_16_0_end;
        player_406_instances.clear_selection();
        waterjet_765_instances.clear_selection();
        if (!check_overlap(player_406_instances, waterjet_765_instances)) goto or_event_1501_16_0_end;
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(waterjet_765_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1501_16_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1501_16_0_end;
        or_result_1501_16 = true;
        or_temp_result_1501_16_0 = true;
    }
    or_event_1501_16_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    waterjet_765_instances.clear_saved_selection();
    if (or_temp_result_1501_16_0) {
        playermovementvalues_257_instances.save_selection();
        player_406_instances.save_selection();
        waterjet_765_instances.save_selection();
    }
    // event 1501_16
    bool or_temp_result_1501_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1501_16_1_end;
        player_406_instances.clear_selection();
        waterjet_765_instances.clear_selection();
        if (!check_overlap(player_406_instances, waterjet_765_instances)) goto or_event_1501_16_1_end;
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(waterjet_765_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto or_event_1501_16_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1501_16_1_end;
        or_result_1501_16 = true;
        or_temp_result_1501_16_1 = true;
        or_event_1501_16_1_end: ;
        if (or_temp_result_1501_16_1) {
            playermovementvalues_257_instances.save_selection();
            player_406_instances.save_selection();
            waterjet_765_instances.save_selection();
        }
        if (!or_result_1501_16) goto or_final_or_event_1501_16_1_end;
        waterjet_765_instances.empty_selection();
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1501_16_0 || or_temp_result_1501_16_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1501_16_0 || or_temp_result_1501_16_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1501_16_0 || or_temp_result_1501_16_1) {
            waterjet_765_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 12);
            ((Active*)*it)->alterables->values.set(1, 5);
        }
        media.stop_sample(SOUND_COMMON_SPLASH_14);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    or_final_or_event_1501_16_1_end: ;
}
void Frames::event_func_3953()
{
    // event 1502_16
    {
        if (!(group_main_engine_1)) goto event_1502_16_end;
        qualifier_19.clear_selection();
        waterjet_765_instances.clear_selection();
        if (!check_overlap(qualifier_19, waterjet_765_instances)) goto event_1502_16_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1502_16_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, ((Active*)*it)->alterables->values.get(23)*-1);
        }
        media.stop_sample(SOUND_COMMON_SPLASH_14);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
    }
    event_1502_16_end: ;
}
void Frames::event_func_3954()
{
    // event 1503_16
    {
        if (!(group_main_engine_1)) goto event_1503_16_end;
        if (!((global_values->get_int(3)%MathHelper()%20) == (0))) goto event_1503_16_end;
        objectwhispmaker_768_instances.clear_selection();
        for (ObjectIterator it(objectwhispmaker_768_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-300)) { it.deselect(); continue; }
        }
        if (!objectwhispmaker_768_instances.has_selection()) goto event_1503_16_end;
        FrameObject * single_instance_1503_16_0; single_instance_1503_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectwhispmaker_768_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectwhisp_673(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1503_16_0 == NULL)
                    single_instance_1503_16_0 = new_obj;
            }
        }
        if (single_instance_1503_16_0 == NULL) {
            single_instance_1503_16_0 = add_object(create_effectwhisp_673(0, 0), 0);
            single_instance_1503_16_0->destroy();
        }
    }
    event_1503_16_end: ;
}
void Frames::event_func_3955()
{
    // event 1504_16
    {
        if (!(group_main_engine_1)) goto event_1504_16_end;
        effectwhisp_673_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!effectwhisp_673_instances.has_selection()) goto event_1504_16_end;
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, randrange_event(2)*2-1);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-160+randrange_event(321));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-120+randrange_event(241));
        }
    }
    event_1504_16_end: ;
}
void Frames::event_func_3956()
{
    // event 1505_16
    {
        if (!(group_main_engine_1)) goto event_1505_16_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1505_16_end;
        effectwhisp_673_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1505_16_end: ;
}
void Frames::event_func_3957()
{
    // event 1506_16
    {
        if (!(group_main_engine_1)) goto event_1506_16_end;
        effectwhisp_673_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (64))) { it.deselect(); continue; }
        }
        if (!effectwhisp_673_instances.has_selection()) goto event_1506_16_end;
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1)*2);
        }
    }
    event_1506_16_end: ;
}
void Frames::event_func_3958()
{
    // event 1507_16
    {
        if (!(group_main_engine_1)) goto event_1507_16_end;
        effectwhisp_673_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (64))) { it.deselect(); continue; }
        }
        if (!effectwhisp_673_instances.has_selection()) goto event_1507_16_end;
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency((((Active*)*it)->alterables->values.get(1)-64)*2);
        }
    }
    event_1507_16_end: ;
}
void Frames::event_func_3959()
{
    // event 1508_16
    {
        if (!(group_main_engine_1)) goto event_1508_16_end;
        effectwhisp_673_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!effectwhisp_673_instances.has_selection()) goto event_1508_16_end;
        for (ObjectIterator it(effectwhisp_673_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1508_16_end: ;
}
void Frames::event_func_3960()
{
    // event 1509_16
    {
        if (!(group_main_engine_1)) goto event_1509_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_1509_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1509_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1509_16_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1509_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+8))) goto event_1509_16_end;
        if (not_always_1509_16 > loop_count) {
            not_always_1509_16 = loop_count + 2;
            goto event_1509_16_end;
        }
        not_always_1509_16 = loop_count + 2;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)*0.2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.5);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        FrameObject * single_instance_1509_16_0; single_instance_1509_16_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1509_16_0 == NULL)
                    single_instance_1509_16_0 = new_obj;
            }
        }
        if (single_instance_1509_16_0 == NULL) {
            single_instance_1509_16_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1509_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_1509_16_0))->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        ((Active*)((Active*)single_instance_1509_16_0))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(9, 0-(1-get_min(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)))*30);
    }
    event_1509_16_end: ;
}
void Frames::event_func_3961()
{
    // event 1510_16
    {
        if (!(group_main_engine_1)) goto event_1510_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_1510_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1510_16_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1510_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) >= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+8))) goto event_1510_16_end;
        if (not_always_1510_16 > loop_count) {
            not_always_1510_16 = loop_count + 2;
            goto event_1510_16_end;
        }
        not_always_1510_16 = loop_count + 2;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(9, 0-(1-get_min(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)))*30);
    }
    event_1510_16_end: ;
}
void Frames::event_func_3962()
{
    // event 1511_16
    {
        if (!(group_main_engine_1)) goto event_1511_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_1511_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1511_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1511_16_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1511_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) <= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+8))) goto event_1511_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (26))) goto event_1511_16_end;
        if (not_always_1511_16 > loop_count) {
            not_always_1511_16 = loop_count + 2;
            goto event_1511_16_end;
        }
        not_always_1511_16 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -5);
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, -15);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_1511_16_end: ;
}
void Frames::event_func_3963()
{
    // event 1512_16
    {
        if (!(group_main_engine_1)) goto event_1512_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_1512_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1512_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1512_16_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1512_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) <= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+8))) goto event_1512_16_end;
        if (not_always_1512_16 > loop_count) {
            not_always_1512_16 = loop_count + 2;
            goto event_1512_16_end;
        }
        not_always_1512_16 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)*1.3);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        FrameObject * single_instance_1512_16_0; single_instance_1512_16_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1512_16_0 == NULL)
                    single_instance_1512_16_0 = new_obj;
            }
        }
        if (single_instance_1512_16_0 == NULL) {
            single_instance_1512_16_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1512_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_1512_16_0))->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        ((Active*)((Active*)single_instance_1512_16_0))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(9, 0-(1-get_min(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)))*30);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, -15);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_1512_16_end: ;
}
void Frames::event_func_3964()
{
    // event 1513_16
    {
        if (!(group_main_engine_1)) goto event_1513_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_1513_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1513_16_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1513_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) <= (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)+8))) goto event_1513_16_end;
        if (not_always_1513_16 > loop_count) {
            not_always_1513_16 = loop_count + 2;
            goto event_1513_16_end;
        }
        not_always_1513_16 = loop_count + 2;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(9, 0-(1-get_min(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)))*30);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 0);
    }
    event_1513_16_end: ;
}
void Frames::event_func_3965()
{
    // event 1514_16
    {
        if (!(group_main_engine_1)) goto event_1514_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (9))) goto event_1514_16_end;
        if (not_always_1514_16 > loop_count) {
            not_always_1514_16 = loop_count + 2;
            goto event_1514_16_end;
        }
        not_always_1514_16 = loop_count + 2;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(9, 0);
    }
    event_1514_16_end: ;
}
void Frames::event_func_3966()
{
    // event 1515_16
    {
        if (!(group_main_engine_1)) goto event_1515_16_end;
        if (!((global_values->get_int(3)%MathHelper()%60) == (6))) goto event_1515_16_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(generalwaterhorizon_432_instances, default_active_instance))->get_y()+8))) goto event_1515_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_1515_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (4))) goto event_1515_16_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(9, 1);
    }
    event_1515_16_end: ;
}
void Frames::event_func_3967()
{
    // event 1516_16
    {
        if (!(group_main_engine_1)) goto event_1516_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) == (5))) goto event_1516_16_end;
        if (not_always_1516_16 > loop_count) {
            not_always_1516_16 = loop_count + 2;
            goto event_1516_16_end;
        }
        not_always_1516_16 = loop_count + 2;
        media.play_id(SOUND_COMMON_AIRLOSE_18, -1, 1);
    }
    event_1516_16_end: ;
}
void Frames::event_func_3968()
{
    // event 1517_16
    {
        if (!(group_main_engine_1)) goto event_1517_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) == (10))) goto event_1517_16_end;
        if (not_always_1517_16 > loop_count) {
            not_always_1517_16 = loop_count + 2;
            goto event_1517_16_end;
        }
        not_always_1517_16 = loop_count + 2;
        media.play_id(SOUND_COMMON_AIRLOSE_18, -1, 1);
    }
    event_1517_16_end: ;
}
void Frames::event_func_3969()
{
    // event 1518_16
    {
        if (!(group_main_engine_1)) goto event_1518_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) == (15))) goto event_1518_16_end;
        if (not_always_1518_16 > loop_count) {
            not_always_1518_16 = loop_count + 2;
            goto event_1518_16_end;
        }
        not_always_1518_16 = loop_count + 2;
        media.play_id(SOUND_COMMON_AIRLOSE_18, -1, 1);
    }
    event_1518_16_end: ;
}
void Frames::event_func_3970()
{
    // event 1519_16
    {
        if (!(group_main_engine_1)) goto event_1519_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) == (20))) goto event_1519_16_end;
        if (not_always_1519_16 > loop_count) {
            not_always_1519_16 = loop_count + 2;
            goto event_1519_16_end;
        }
        not_always_1519_16 = loop_count + 2;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_6000_122);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
    }
    event_1519_16_end: ;
}
void Frames::event_func_3971()
{
    // event 1520_16
    {
        if (!(group_main_engine_1)) goto event_1520_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) >= (20))) goto event_1520_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) < (31))) goto event_1520_16_end;
        if (!((global_values->get_int(3)%MathHelper()%120) == (6))) goto event_1520_16_end;
        if (not_always_1520_16 > loop_count) {
            not_always_1520_16 = loop_count + 2;
            goto event_1520_16_end;
        }
        not_always_1520_16 = loop_count + 2;
        media.play_id(SOUND_COUNTDOWN_TICK_41, -1, 1);
        media.set_sample_volume(SOUND_COUNTDOWN_TICK_41, get_min((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)*7)-100, 100));
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1520_16_end: ;
}
void Frames::event_func_3972()
{
    // event 1521_16
    {
        if (!(group_main_engine_1)) goto event_1521_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) >= (20))) goto event_1521_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) < (31))) goto event_1521_16_end;
        if (!((global_values->get_int(3)%MathHelper()%120) == (66))) goto event_1521_16_end;
        if (not_always_1521_16 > loop_count) {
            not_always_1521_16 = loop_count + 2;
            goto event_1521_16_end;
        }
        not_always_1521_16 = loop_count + 2;
        media.play_id(SOUND_COUNTDOWN_TOCK_42, -1, 1);
        media.set_sample_volume(SOUND_COUNTDOWN_TOCK_42, get_min((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)*7)-100, 100));
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1521_16_end: ;
}
void Frames::event_func_3973()
{
    // event 1522_16
    {
        if (!(group_main_engine_1)) goto event_1522_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) == (32))) goto event_1522_16_end;
        if (not_always_1522_16 > loop_count) {
            not_always_1522_16 = loop_count + 2;
            goto event_1522_16_end;
        }
        not_always_1522_16 = loop_count + 2;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 3);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unqueue_music_70);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        {
            loop_check_death_running = true;
            int times = int(1);
            loop_check_death_index = 0;
            while (loop_check_death_index < times) {
                loop_check_death_13();
                if (!loop_check_death_running) break;
                loop_check_death_index++;
            }
        }
        // {}
        // {(243, 32): 'functionmusic_243_instances'}
    }
    event_1522_16_end: ;
}
void Frames::event_func_3974()
{
    // event 1523_16
    {
        if (!(group_main_engine_1)) goto event_1523_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) < (20))) goto event_1523_16_end;
        if (not_always_1523_16 > loop_count) {
            not_always_1523_16 = loop_count + 2;
            goto event_1523_16_end;
        }
        not_always_1523_16 = loop_count + 2;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        media.set_channel_volume(32-1, 100);
    }
    event_1523_16_end: ;
}
void Frames::event_func_3975()
{
    // event 1524_16
    {
        if (!(group_main_engine_1)) goto event_1524_16_end;
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        }
    }
    event_1524_16_end: ;
}
void Frames::event_func_3976()
{
    // event 1525_16
    {
        if (!(group_main_engine_1)) goto event_1525_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_1525_16_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) <= (0))) goto event_1525_16_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(2)) < (16))) goto event_1525_16_end;
        ((Counter*)get_instance(guiair_776_instances))->set_x(((Counter*)get_instance(guiair_776_instances))->get_x()+2);
        ((Active*)get_instance(guiicon_469_instances))->alterables->values.add(2, 1);
    }
    event_1525_16_end: ;
}
void Frames::event_func_3977()
{
    // event 1526_16
    bool or_result_1526_16 = false;
    bool or_temp_result_1526_16_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1526_16_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1526_16_0_end;
        guiicon_469_instances.clear_selection();
        for (ObjectIterator it(guiicon_469_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guiicon_469_instances.has_selection()) goto or_event_1526_16_0_end;
        or_result_1526_16 = true;
        or_temp_result_1526_16_0 = true;
    }
    or_event_1526_16_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    guiicon_469_instances.clear_saved_selection();
    if (or_temp_result_1526_16_0) {
        guiicon_469_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 1526_16
    bool or_temp_result_1526_16_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1526_16_1_end;
        guiicon_469_instances.clear_selection();
        for (ObjectIterator it(guiicon_469_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guiicon_469_instances.has_selection()) goto or_event_1526_16_1_end;
        or_result_1526_16 = true;
        or_temp_result_1526_16_1 = true;
        or_event_1526_16_1_end: ;
        if (or_temp_result_1526_16_1) {
            guiicon_469_instances.save_selection();
        }
        if (!or_result_1526_16) goto or_final_or_event_1526_16_1_end;
        guiicon_469_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_1526_16_0 || or_temp_result_1526_16_1) {
            guiicon_469_instances.restore_selection();
        }
        if (or_temp_result_1526_16_0) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(guiicon_469_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
        guiair_776_instances.clear_selection();
        for (ObjectIterator it(guiair_776_instances); !it.end(); ++it) {
            ((Counter*)*it)->set_x(((Counter*)*it)->get_x()-2);
        }
    }
    or_final_or_event_1526_16_1_end: ;
}
void Frames::event_func_3978()
{
    // event 1527_16
    {
        if (!(group_main_engine_1)) goto event_1527_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) < (20))) goto event_1527_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1527_16_end;
        ((Counter*)get_instance(guiair_776_instances))->set(get_max(6-((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)*0.2, 1));
    }
    event_1527_16_end: ;
}
void Frames::event_func_3979()
{
    // event 1528_16
    {
        if (!(group_main_engine_1)) goto event_1528_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) < (20))) goto event_1528_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (0))) goto event_1528_16_end;
        ((Counter*)get_instance(guiair_776_instances))->set(get_max(12-((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)*0.5, 1));
    }
    event_1528_16_end: ;
}
void Frames::event_func_3980()
{
    // event 1529_16
    {
        if (!(group_main_engine_1)) goto event_1529_16_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) >= (20))) goto event_1529_16_end;
        ((Counter*)get_instance(guiair_776_instances))->set(((frame_time * 1000.0)/MathHelper()/40)%MathHelper()%2);
    }
    event_1529_16_end: ;
}
void Frames::event_func_3981()
{
    // event 1531_16
    {
        if (!(group_main_engine_1)) goto event_1531_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 1479, 594, 1706, 672)) > (0))) goto event_1531_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1531_16_end: ;
}
void Frames::event_func_3982()
{
    // event 1532_16
    {
        if (!(group_main_engine_1)) goto event_1532_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 9450, 181, 9655, 263)) > (0))) goto event_1532_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1532_16_end: ;
}
void Frames::event_func_3983()
{
    // event 1533_16
    {
        if (!(group_main_engine_1)) goto event_1533_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3214, 838, 3316, 905)) > (0))) goto event_1533_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1533_16_end: ;
}
void Frames::event_func_3984()
{
    // event 1534_16
    {
        if (!(group_main_engine_1)) goto event_1534_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 8866, 715, 9271, 795)) > (0))) goto event_1534_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1534_16_end: ;
}
void Frames::event_func_3985()
{
    // event 1535_16
    {
        if (!(group_main_engine_1)) goto event_1535_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 8197, 442, 8419, 508)) > (0))) goto event_1535_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1535_16_end: ;
}
void Frames::event_func_3986()
{
    // event 1536_16
    {
        if (!(group_main_engine_1)) goto event_1536_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 9247, 611, 10207, 730)) > (0))) goto event_1536_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1536_16_end: ;
}
void Frames::event_func_3987()
{
    // event 1537_16
    {
        if (!(group_main_engine_1)) goto event_1537_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 10607, 656, 10745, 712)) > (0))) goto event_1537_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1537_16_end: ;
}
void Frames::event_func_3988()
{
    // event 1538_16
    {
        if (!(group_main_engine_1)) goto event_1538_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 10523, 659, 10564, 714)) > (0))) goto event_1538_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1538_16_end: ;
}
void Frames::event_func_3989()
{
    // event 1539_16
    {
        if (!(group_main_engine_1)) goto event_1539_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 10413, 1052, 11263, 1155)) > (0))) goto event_1539_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1539_16_end: ;
}
void Frames::event_func_3990()
{
    // event 1540_16
    {
        if (!(group_main_engine_1)) goto event_1540_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 11671, 822, 12411, 904)) > (0))) goto event_1540_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1540_16_end: ;
}
void Frames::event_func_3991()
{
    // event 1541_16
    {
        if (!(group_main_engine_1)) goto event_1541_16_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 10388, 157, 10483, 224)) > (0))) goto event_1541_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1541_16_end: ;
}
void Frames::event_func_3992()
{
    // event 1543_16
    {
        if (!(group_main_engine_1)) goto event_1543_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1543_16_end;
        guiweaponslot_472_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1543_16_end: ;
}
void Frames::event_func_3993()
{
    // event 1544_16
    {
        if (!(group_main_engine_1)) goto event_1544_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1544_16_end;
        player_406_instances.clear_selection();
        objectdigspot_751_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectdigspot_751_instances)) goto event_1544_16_end;
        if (!((global_values->get_int(3)%MathHelper()%30) >= (15))) goto event_1544_16_end;
        guiweaponslot_472_instances.clear_selection();
        for (ObjectIterator it(guiweaponslot_472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(guiweaponslot_472_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(guiscoretimerings_468_instances));
            if (parent == NULL) goto pos_end_1544_16_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 68, parent->get_y() + 19);
            pos_end_1544_16_0: ;
        }
    }
    event_1544_16_end: ;
}
void Frames::event_func_3994()
{
    // event 1545_16
    {
        if (!(group_main_engine_1)) goto event_1545_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (27))) goto event_1545_16_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1545_16_end;
        objectdigspot_751_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(objectdigspot_751_instances, player_406_instances)) goto event_1545_16_end;
        ((Active*)get_instance(playerdig_465_instances))->alterables->flags.enable(1);
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1545_16_end: ;
}
void Frames::event_func_3995()
{
    // event 1546_16
    {
        if (!(group_main_engine_1)) goto event_1546_16_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1546_16_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    event_1546_16_end: ;
}
void Frames::event_func_3996()
{
    // event 1547_16
    {
        if (!(group_main_engine_1)) goto event_1547_16_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1547_16_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    event_1547_16_end: ;
}
void Frames::event_func_3997()
{
    // event 1548_16
    {
        if (!(group_main_engine_1)) goto event_1548_16_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (3))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1548_16_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
    }
    event_1548_16_end: ;
}
void Frames::event_func_3998()
{
    // event 1549_16
    {
        if (!(group_main_engine_1)) goto event_1549_16_end;
        objectdigspot_751_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!objectdigspot_751_instances.has_selection()) goto event_1549_16_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 38)), 2, 38);
    }
    event_1549_16_end: ;
}
void Frames::event_func_3999()
{
    // event 1550_16
    {
        if (!(group_main_engine_1)) goto event_1550_16_end;
        objectdigspot_751_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectdigspot_751_instances.has_selection()) goto event_1550_16_end;
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1550_16_0; single_instance_1550_16_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectdigspot_751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorkeystone_579(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1550_16_0 == NULL)
                    single_instance_1550_16_0 = new_obj;
            }
        }
        if (single_instance_1550_16_0 == NULL) {
            single_instance_1550_16_0 = add_object(create_monitorkeystone_579(0, 0), 0);
            single_instance_1550_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_1550_16_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1550_16_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1550_16_0))->alterables->flags.enable(3);
        ((Active*)((Active*)single_instance_1550_16_0))->set_layer(((Active*)get_single(objectdigspot_751_instances, default_active_instance))->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1550_16_0))->alterables->values.set(1, -4);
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
    event_1550_16_end: ;
}
void Frames::event_func_4000()
{
    // event 1551_16
    {
        if (!(group_main_engine_1)) goto event_1551_16_end;
        objectdigspot_751_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (2))) { it.deselect(); continue; }
        }
        if (!objectdigspot_751_instances.has_selection()) goto event_1551_16_end;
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
    event_1551_16_end: ;
}
void Frames::event_func_4001()
{
    // event 1552_16
    {
        if (!(group_main_engine_1)) goto event_1552_16_end;
        objectdigspot_751_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectdigspot_751_instances.has_selection()) goto event_1552_16_end;
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        FrameObject * single_instance_1552_16_1; single_instance_1552_16_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectdigspot_751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 16, parent->y + 32), parent->layer);
                if (single_instance_1552_16_1 == NULL)
                    single_instance_1552_16_1 = new_obj;
            }
        }
        if (single_instance_1552_16_1 == NULL) {
            single_instance_1552_16_1 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1552_16_1->destroy();
        }
        ((Active*)((Active*)single_instance_1552_16_1))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1552_16_1))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_1552_16_1))->set_direction(8);
    }
    event_1552_16_end: ;
}
void Frames::event_func_4002()
{
    // event 1553_16
    {
        if (!(group_main_engine_1)) goto event_1553_16_end;
        objectdigspot_751_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!objectdigspot_751_instances.has_selection()) goto event_1553_16_end;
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
    event_1553_16_end: ;
}
void Frames::event_func_4003()
{
    // event 1554_16
    {
        if (!(group_main_engine_1)) goto event_1554_16_end;
        objectdigspot_751_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectdigspot_751_instances.has_selection()) goto event_1554_16_end;
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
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
        FrameObject * single_instance_1554_16_1; single_instance_1554_16_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectdigspot_751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorwoodshield_342(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1554_16_1 == NULL)
                    single_instance_1554_16_1 = new_obj;
            }
        }
        if (single_instance_1554_16_1 == NULL) {
            single_instance_1554_16_1 = add_object(create_monitorwoodshield_342(0, 0), 0);
            single_instance_1554_16_1->destroy();
        }
        ((Active*)((Active*)single_instance_1554_16_1))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1554_16_1))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1554_16_1))->alterables->flags.enable(3);
        ((Active*)((Active*)single_instance_1554_16_1))->set_layer(((Active*)get_single(objectdigspot_751_instances, default_active_instance))->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1554_16_1))->alterables->values.set(1, -4);
    }
    event_1554_16_end: ;
}
void Frames::event_func_4004()
{
    // event 1557_16
    {
        if (!(group_main_engine_1)) goto event_1557_16_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1557_16_end;
        if (not_always_1557_16 > loop_count) {
            not_always_1557_16 = loop_count + 2;
            goto event_1557_16_end;
        }
        not_always_1557_16 = loop_count + 2;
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
    event_1557_16_end: ;
}
void Frames::event_func_4005()
{
    // event 1562_16
    {
        if (!(group_main_engine_1)) goto event_1562_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7540))) goto event_1562_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (7640))) goto event_1562_16_end;
        if (!((global_values->get(4)) < (2))) goto event_1562_16_end;
        global_values->set(4, 2);
        global_values->set(5, 7600);
        global_values->set(6, 1100);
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
    event_1562_16_end: ;
}
void Frames::event_func_4006()
{
    // event 1563_16
    {
        if (!(group_main_engine_1)) goto event_1563_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (11250))) goto event_1563_16_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (11350))) goto event_1563_16_end;
        if (!((global_values->get(4)) < (3))) goto event_1563_16_end;
        global_values->set(4, 3);
        global_values->set(5, 11300);
        global_values->set(6, 988);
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
    event_1563_16_end: ;
}
void Frames::event_func_4007()
{
    // event 1564_16
    {
        if (!(group_main_engine_1)) goto event_1564_16_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()))) goto event_1564_16_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1564_16_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1564_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1564_16_end: ;
}
void Frames::event_func_4008()
{
    // event 1565_16
    {
        if (!(group_main_engine_1)) goto event_1565_16_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()-240))) goto event_1565_16_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1565_16_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1565_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1565_16_end: ;
}
void Frames::event_func_4009()
{
    // event 1567_16
    {
        if (!(group_main_engine_1)) goto event_1567_16_end;
        minibossironworm_692_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-3))) { it.deselect(); continue; }
        }
        if (!minibossironworm_692_instances.has_selection()) goto event_1567_16_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameratriggerboss_441_instances, default_active_instance))->get_x()+100))) goto event_1567_16_end;
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -2);
        }
    }
    event_1567_16_end: ;
}
void Frames::event_func_4010()
{
    // event 1568_16
    {
        if (!(group_main_engine_1)) goto event_1568_16_end;
        minibossironworm_692_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-2))) { it.deselect(); continue; }
        }
        if (!minibossironworm_692_instances.has_selection()) goto event_1568_16_end;
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1568_16_end: ;
}
void Frames::event_func_4011()
{
    // event 1569_16
    {
        if (!(group_main_engine_1)) goto event_1569_16_end;
        minibossironworm_692_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!minibossironworm_692_instances.has_selection()) goto event_1569_16_end;
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        media.play_id(SOUND_ROCK_BURST_244, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
    }
    event_1569_16_end: ;
}
void Frames::event_func_4012()
{
    // event 1570_16
    {
        if (!(group_main_engine_1)) goto event_1570_16_end;
        minibossironworm_692_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) < (8))) { it.deselect(); continue; }
        }
        if (!minibossironworm_692_instances.has_selection()) goto event_1570_16_end;
        minibossironwormsegment_691_instances.clear_selection();
        for (ObjectIterator it(minibossironwormsegment_691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibossironwormbase_770_instances))->get_x()+sin_deg(180+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)get_single(minibossironworm_692_instances, it.current_index, default_active_instance))->alterables->values.get(6))*(get_max(((Active*)*it)->alterables->values.get(3)-1, 0.5)*((Active*)get_single(minibossironworm_692_instances, it.current_index, default_active_instance))->alterables->values.get(4)));
            ((Active*)*it)->set_y(((Active*)get_instance(minibossironwormbase_770_instances))->get_y()+cos_deg(180+sin_deg(((Active*)*it)->alterables->values.get(4))*((Active*)get_single(minibossironworm_692_instances, it.current_index, default_active_instance))->alterables->values.get(6))*(((Active*)*it)->alterables->values.get(3)*((Active*)get_single(minibossironworm_692_instances, it.current_index, default_active_instance))->alterables->values.get(4)));
        }
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(minibossironwormbase_770_instances))->get_x()+sin_deg(180+sin_deg(((Active*)*it)->alterables->values.get(5))*((Active*)*it)->alterables->values.get(6))*((minibossironwormsegment_691_instances.size())*((Active*)*it)->alterables->values.get(4)));
            ((Active*)*it)->set_y(((Active*)get_instance(minibossironwormbase_770_instances))->get_y()+cos_deg(180+sin_deg(((Active*)*it)->alterables->values.get(5))*((Active*)*it)->alterables->values.get(6))*((minibossironwormsegment_691_instances.size()+1)*((Active*)*it)->alterables->values.get(4))-14);
        }
        for (ObjectIterator it(minibossironwormsegment_691_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)+((Active*)get_single(minibossironworm_692_instances, it.current_index, default_active_instance))->alterables->values.get(3))%MathHelper()%360);
        }
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+((Active*)*it)->alterables->values.get(3))%MathHelper()%360);
        }
    }
    event_1570_16_end: ;
}
void Frames::event_func_4013()
{
    // event 1571_16
    {
        if (!(group_main_engine_1)) goto event_1571_16_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1571_16_end;
        minibossironworm_692_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (8))) { it.deselect(); continue; }
        }
        if (!minibossironworm_692_instances.has_selection()) goto event_1571_16_end;
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        FrameObject * single_instance_1571_16_0; single_instance_1571_16_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(minibossironwormbase_770_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_674(parent->x + 0, parent->y + -24), parent->layer);
                if (single_instance_1571_16_0 == NULL)
                    single_instance_1571_16_0 = new_obj;
            }
        }
        if (single_instance_1571_16_0 == NULL) {
            single_instance_1571_16_0 = add_object(create_enemyrock_674(0, 0), 0);
            single_instance_1571_16_0->destroy();
        }
        ((Active*)((Active*)single_instance_1571_16_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_1571_16_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1571_16_0))->get_movement()->set_speed(((Active*)single_instance_1571_16_0)->get_movement()->get_speed()-10+randrange_event(20));
        ((Active*)((Active*)single_instance_1571_16_0))->move_back();
    }
    event_1571_16_end: ;
}
void Frames::event_func_4014()
{
    // event 1572_16
    {
        if (!(group_main_engine_1)) goto event_1572_16_end;
        minibossironworm_692_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibossironworm_692_instances.has_selection()) goto event_1572_16_end;
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+(26-((Active*)*it)->alterables->values.get(4))*0.05, 24));
        }
    }
    event_1572_16_end: ;
}
void Frames::event_func_4015()
{
    // event 1573_16
    {
        if (!(group_main_engine_1)) goto event_1573_16_end;
        minibossironworm_692_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (24))) { it.deselect(); continue; }
        }
        if (!minibossironworm_692_instances.has_selection()) goto event_1573_16_end;
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1 = true;
        }
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->layer->index+1+1-1);
            ((Active*)*it)->alterables->values.set(4, 24);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->move_back();
        }
    }
    event_1573_16_end: ;
}
void Frames::event_func_4016()
{
    // event 1574_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1574_16_end;
        minibossironworm_692_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossironworm_692_instances.has_selection()) goto event_1574_16_end;
        if (not_always_1574_16 > loop_count) {
            not_always_1574_16 = loop_count + 2;
            goto event_1574_16_end;
        }
        not_always_1574_16 = loop_count + 2;
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        minibossironwormsegment_691_instances.clear_selection();
        for (ObjectIterator it(minibossironwormsegment_691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1574_16_end: ;
}
void Frames::event_func_4017()
{
    // event 1575_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1575_16_end;
        minibossironworm_692_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibossironworm_692_instances.has_selection()) goto event_1575_16_end;
        if (not_always_1575_16 > loop_count) {
            not_always_1575_16 = loop_count + 2;
            goto event_1575_16_end;
        }
        not_always_1575_16 = loop_count + 2;
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        minibossironwormsegment_691_instances.clear_selection();
        for (ObjectIterator it(minibossironwormsegment_691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1575_16_end: ;
}
void Frames::event_func_4018()
{
    // event 1576_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1576_16_end;
        minibossironworm_692_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!minibossironworm_692_instances.has_selection()) goto event_1576_16_end;
        if (not_always_1576_16 > loop_count) {
            not_always_1576_16 = loop_count + 2;
            goto event_1576_16_end;
        }
        not_always_1576_16 = loop_count + 2;
        minibossironwormsegment_691_instances.clear_selection();
        for (ObjectIterator it(minibossironwormsegment_691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1576_16_end: ;
}
void Frames::event_func_4019()
{
    // event 1577_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1)) goto event_1577_16_end;
        minibossironworm_692_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!minibossironworm_692_instances.has_selection()) goto event_1577_16_end;
        if (not_always_1577_16 > loop_count) {
            not_always_1577_16 = loop_count + 2;
            goto event_1577_16_end;
        }
        not_always_1577_16 = loop_count + 2;
        minibossironwormsegment_691_instances.clear_selection();
        for (ObjectIterator it(minibossironwormsegment_691_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1577_16_end: ;
}
