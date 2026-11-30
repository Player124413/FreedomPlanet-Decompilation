#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9749()
{
    // event 1463_39
    {
        if (!(group_main_engine_1)) goto event_1463_39_end;
        jcslidingplatform_2539_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_single(jcslidingplatform_2539_instances, default_active_instance))->alterables->values.get(19)))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2539_instances.has_selection()) goto event_1463_39_end;
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(16));
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(17));
            ((Active*)*it)->alterables->values.add(16, 0.1);
            ((Active*)*it)->alterables->values.add(17, 0.1);
        }
        FrameObject * single_instance_1463_39_0; single_instance_1463_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(jcslidingplatform_2539_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1463_39_0 == NULL)
                    single_instance_1463_39_0 = new_obj;
            }
        }
        if (single_instance_1463_39_0 == NULL) {
            single_instance_1463_39_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1463_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1463_39_0))->alterables->values.set(0, randrange_event(154));
        ((Active*)((Active*)single_instance_1463_39_0))->set_y(((Active*)single_instance_1463_39_0)->get_y()+((Active*)single_instance_1463_39_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1463_39_0))->set_x(((Active*)single_instance_1463_39_0)->get_x()+((Active*)single_instance_1463_39_0)->alterables->values.get(0));
    }
    event_1463_39_end: ;
}
void Frames::event_func_9750()
{
    // event 1464_39
    {
        if (!(group_main_engine_1)) goto event_1464_39_end;
        jcslidingplatform_2539_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (((Active*)get_single(jcslidingplatform_2539_instances, default_active_instance))->alterables->values.get(19)))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2539_instances.has_selection()) goto event_1464_39_end;
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(16));
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(17));
            ((Active*)*it)->alterables->values.add(17, 0.2);
            ((Active*)*it)->alterables->values.set(17, get_min(((Active*)*it)->alterables->values.get(17)+0.1, 15));
        }
    }
    event_1464_39_end: ;
}
void Frames::event_func_9751()
{
    // event 1466_39
    {
        if (!(group_main_engine_1)) goto event_1466_39_end;
        jcslidingplatform_2539_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_single(jcslidingplatform_2539_instances, default_active_instance))->alterables->values.get(19)))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2539_instances.has_selection()) goto event_1466_39_end;
        jcslidingplatformlandpoint_2540_instances.clear_selection();
        if (!check_overlap(jcslidingplatform_2539_instances, jcslidingplatformlandpoint_2540_instances)) goto event_1466_39_end;
        for (ObjectIterator it(jcslidingplatformlandpoint_2540_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 180);
        }
    }
    event_1466_39_end: ;
}
void Frames::event_func_9752()
{
    // event 1467_39
    {
        if (!(group_main_engine_1)) goto event_1467_39_end;
        jcslidingplatform_2539_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2539_instances.has_selection()) goto event_1467_39_end;
        jcslidingplatformlandpoint_2540_instances.clear_selection();
        if (!check_overlap(jcslidingplatform_2539_instances, jcslidingplatformlandpoint_2540_instances)) goto event_1467_39_end;
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(jcslidingplatformlandpoint_2540_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2539_instances.has_selection()) goto event_1467_39_end;
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 2);
            ((Active*)*it)->alterables->values.set(9, ((Active*)get_single(jcslidingplatformlandpoint_2540_instances, it.current_index, default_active_instance))->get_y());
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), ((Active*)get_single(jcslidingplatform_2539_instances, default_active_instance))->alterables->values.get(17)*0.5));
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 0);
        }
    }
    event_1467_39_end: ;
}
void Frames::event_func_9753()
{
    // event 1468_39
    {
        if (!(group_main_engine_1)) goto event_1468_39_end;
        jcslidingplatform_2539_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (2))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2539_instances.has_selection()) goto event_1468_39_end;
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(16));
            ((Active*)*it)->alterables->values.set(16, get_max(((Active*)*it)->alterables->values.get(16)-0.1, 0));
        }
    }
    event_1468_39_end: ;
}
void Frames::event_func_9754()
{
    // event 1469_39
    {
        if (!(group_main_engine_1)) goto event_1469_39_end;
        jcslidingplatform_2539_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2539_instances.has_selection()) goto event_1469_39_end;
        if (!check_not_overlap(jcslidingplatform_2539_instances, jcslidingplatformlandpoint_2540_instances)) goto event_1469_39_end;
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 1);
        }
    }
    event_1469_39_end: ;
}
void Frames::event_func_9755()
{
    // event 1470_39
    {
        if (!(group_main_engine_1)) goto event_1470_39_end;
        jcslidingplatform_2539_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2539_instances.has_selection()) goto event_1470_39_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1470_39_end;
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)-(((Active*)get_single(jcslidingplatform_2539_instances, default_active_instance))->get_action_y()-((Active*)get_single(jcslidingplatform_2539_instances, default_active_instance))->get_y())))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2539_instances.has_selection()) goto event_1470_39_end;
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 3);
            ((Active*)*it)->alterables->values.set(17, ((Active*)*it)->alterables->values.get(17)*0.5);
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
    }
    event_1470_39_end: ;
}
void Frames::event_func_9756()
{
    // event 1471_39
    {
        if (!(group_main_engine_1)) goto event_1471_39_end;
        jcslidingplatform_2539_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)-(((Active*)get_single(jcslidingplatform_2539_instances, default_active_instance))->get_action_y()-((Active*)get_single(jcslidingplatform_2539_instances, default_active_instance))->get_y())))) { it.deselect(); continue; }
        }
        if (!jcslidingplatform_2539_instances.has_selection()) goto event_1471_39_end;
        for (ObjectIterator it(jcslidingplatform_2539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, ((Active*)*it)->alterables->values.get(16));
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(17));
            ((Active*)*it)->alterables->values.set(17, get_max(((Active*)*it)->alterables->values.get(17)-0.1, -1));
            ((Active*)*it)->alterables->values.set(16, get_max(((Active*)*it)->alterables->values.get(16)-0.04, 0));
        }
    }
    event_1471_39_end: ;
}
void Frames::event_func_9757()
{
    // event 1472_39
    {
        if (!(group_main_engine_1)) goto event_1472_39_end;
        jcslidingplatformmask_2488_instances.clear_selection();
        for (ObjectIterator it(jcslidingplatformmask_2488_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(jcslidingplatform_2539_instances, it.current_index));
            if (parent == NULL) goto pos_end_1472_39_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1472_39_0: ;
        }
    }
    event_1472_39_end: ;
}
void Frames::event_func_9758()
{
    // event 1478_39
    {
        if (!(group_main_engine_1)) goto event_1478_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1478_39_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-200);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-200);
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1478_39_end: ;
}
void Frames::event_func_9759()
{
    // event 1479_39
    {
        if (!(group_main_engine_1)) goto event_1479_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_top()-30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1479_39_end;
        FrameObject * single_instance_1479_39_0; single_instance_1479_39_0 = pick_random(enemymeteorroller_2546_instances);
        if (single_instance_1479_39_0 == NULL) goto event_1479_39_end;
        ((Active*)((Active*)single_instance_1479_39_0))->alterables->values.set(3, 2);
        ((Active*)((Active*)single_instance_1479_39_0))->force_animation(8);
        ((Active*)((Active*)single_instance_1479_39_0))->set_visible(true);
        FrameObject * single_instance_1479_39_1; single_instance_1479_39_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectwarning_1637(((Active*)single_instance_1479_39_0)->x + 0, ((Active*)single_instance_1479_39_0)->y + 0), ((Active*)single_instance_1479_39_0)->layer);
            if (single_instance_1479_39_1 == NULL)
                single_instance_1479_39_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1479_39_1))->set_x(((Active*)single_instance_1479_39_0)->alterables->values.get(4));
        ((Active*)((Active*)single_instance_1479_39_1))->set_y(((Active*)single_instance_1479_39_0)->alterables->values.get(5)+20);
        ((Active*)((Active*)single_instance_1479_39_1))->set_visible(true);
        ((Active*)((Active*)single_instance_1479_39_0))->alterables->flags.disable(6);
        ((Active*)((Active*)single_instance_1479_39_0))->alterables->flags.disable(16);
    }
    event_1479_39_end: ;
}
void Frames::event_func_9760()
{
    // event 1480_39
    {
        if (!(group_main_engine_1)) goto event_1480_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1480_39_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+5, ((Active*)*it)->alterables->values.get(4)));
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+5, ((Active*)*it)->alterables->values.get(5)));
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1480_39_end: ;
}
void Frames::event_func_9761()
{
    // event 1481_39
    {
        if (!(group_main_engine_1)) goto event_1481_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_single(enemymeteorroller_2546_instances, default_active_instance))->alterables->values.get(4)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(enemymeteorroller_2546_instances, default_active_instance))->alterables->values.get(5)))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1481_39_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
            ((Active*)*it)->force_animation(5);
        }
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1481_39_end: ;
}
void Frames::event_func_9762()
{
    // event 1482_39
    {
        if (!(group_main_engine_1)) goto event_1482_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (8))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1482_39_end;
        FrameObject * single_instance_1482_39_0; single_instance_1482_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2546_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1482_39_0 == NULL)
                    single_instance_1482_39_0 = new_obj;
            }
        }
        if (single_instance_1482_39_0 == NULL) {
            single_instance_1482_39_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1482_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1482_39_0))->alterables->values.set(0, cos_deg(((Active*)get_single(enemymeteorroller_2546_instances, default_active_instance))->alterables->values.get(8)*45)*6);
        ((Active*)((Active*)single_instance_1482_39_0))->alterables->values.set(1, sin_deg(((Active*)get_single(enemymeteorroller_2546_instances, default_active_instance))->alterables->values.get(8)*45)*6);
        ((Active*)((Active*)single_instance_1482_39_0))->force_speed(50);
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1482_39_end: ;
}
void Frames::event_func_9763()
{
    // event 1483_39
    {
        if (!(group_main_engine_1)) goto event_1483_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1483_39_end;
        effectwarning_1189_instances.clear_selection();
        if (!check_overlap(enemymeteorroller_2546_instances, effectwarning_1189_instances)) goto event_1483_39_end;
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1483_39_end: ;
}
void Frames::event_func_9764()
{
    // event 1484_39
    {
        if (!(group_main_engine_1)) goto event_1484_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) < (2))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1484_39_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemymeteorroller_2546_instances, playercharactersensor_400_instances)) goto event_1484_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1484_39_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1484_39_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1484_39_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1484_39_end: ;
}
void Frames::event_func_9765()
{
    // event 1485_39
    {
        if (!(group_main_engine_1)) goto event_1485_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1485_39_end;
        qualifier_19.clear_selection();
        if (!check_overlap(enemymeteorroller_2546_instances, qualifier_19)) goto event_1485_39_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1485_39_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1485_39_end: ;
}
void Frames::event_func_9766()
{
    // event 1486_39
    {
        if (!(group_main_engine_1)) goto event_1486_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(5)) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1486_39_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1486_39_end: ;
}
void Frames::event_func_9767()
{
    // event 1487_39
    {
        if (!(group_main_engine_1)) goto event_1487_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1487_39_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_1487_39_end: ;
}
void Frames::event_func_9768()
{
    // event 1488_39
    {
        if (!(group_main_engine_1)) goto event_1488_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1488_39_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
        }
    }
    event_1488_39_end: ;
}
void Frames::event_func_9769()
{
    // event 1490_39
    {
        if (!(group_main_engine_1)) goto event_1490_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (6))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1490_39_end;
        if (test_obstacle(((Active*)get_single(enemymeteorroller_2546_instances, default_active_instance))->get_x(), ((Active*)get_single(enemymeteorroller_2546_instances, default_active_instance))->get_box_index(3)-1)) goto event_1490_39_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+(0.5-(((Active*)*it)->alterables->flags.get(1)*0.45)), 12));
        }
    }
    event_1490_39_end: ;
}
void Frames::event_func_9770()
{
    // event 1491_39
    {
        if (!(group_main_engine_1)) goto event_1491_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1491_39_end;
        {
            SavedSelection extra_enemymeteorroller_2546_instances(enemymeteorroller_2546_instances);
            for (SavedIterator it(extra_enemymeteorroller_2546_instances); !it.end(); ++it) {
                foreach_instance_mfloor = ((Active*)*it);
                foreach_mfloor_39();
            }
        }
    }
    event_1491_39_end: ;
}
void Frames::event_func_9771()
{
    // event 1493_39
    {
        if (!(group_main_engine_1)) goto event_1493_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1493_39_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(0)) == (1))) goto event_1493_39_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1493_39_end;
        FrameObject * single_instance_1493_39_0; single_instance_1493_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswatersplash_433(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1493_39_0 == NULL)
                    single_instance_1493_39_0 = new_obj;
            }
        }
        if (single_instance_1493_39_0 == NULL) {
            single_instance_1493_39_0 = add_object(create_effectswatersplash_433(0, 0), 0);
            single_instance_1493_39_0->destroy();
        }
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        ((Active*)((Active*)single_instance_1493_39_0))->set_x(((Active*)get_single(enemymeteorroller_2546_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_1493_39_0))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(2));
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    event_1493_39_end: ;
}
void Frames::event_func_9772()
{
    // event 1494_39
    {
        if (!(group_main_engine_1)) goto event_1494_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1494_39_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->force_animation(9);
        }
    }
    event_1494_39_end: ;
}
void Frames::event_func_9773()
{
    // event 1495_39
    bool or_result_1495_39 = false;
    bool or_temp_result_1495_39_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1495_39_0_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1495_39_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymeteorroller_2546_instances, qualifier_7)) goto or_event_1495_39_0_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1495_39_0_end;
        or_result_1495_39 = true;
        or_temp_result_1495_39_0 = true;
    }
    or_event_1495_39_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymeteorroller_2546_instances.clear_saved_selection();
    if (or_temp_result_1495_39_0) {
        qualifier_7.save_selection();
        enemymeteorroller_2546_instances.save_selection();
    }
    // event 1495_39
    bool or_temp_result_1495_39_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1495_39_1_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1495_39_1_end;
        or_result_1495_39 = true;
        or_temp_result_1495_39_1 = true;
        or_event_1495_39_1_end: ;
        if (or_temp_result_1495_39_1) {
            enemymeteorroller_2546_instances.save_selection();
        }
        if (!or_result_1495_39) goto or_final_or_event_1495_39_1_end;
        qualifier_7.empty_selection();
        enemymeteorroller_2546_instances.empty_selection();
        if (or_temp_result_1495_39_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1495_39_0 || or_temp_result_1495_39_1) {
            enemymeteorroller_2546_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1495_39_0; single_instance_1495_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2546_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1495_39_0 == NULL)
                    single_instance_1495_39_0 = new_obj;
            }
        }
        if (single_instance_1495_39_0 == NULL) {
            single_instance_1495_39_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1495_39_0->destroy();
        }
        FrameObject * single_instance_1495_39_1; single_instance_1495_39_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2546_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1495_39_1 == NULL)
                    single_instance_1495_39_1 = new_obj;
            }
        }
        if (single_instance_1495_39_1 == NULL) {
            single_instance_1495_39_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1495_39_1->destroy();
        }
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemymeteorroller_2546_instances(enemymeteorroller_2546_instances);
        // Problem objs: set([(2546, 2)])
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
        // {(2546, 2): 'extra_enemymeteorroller_2546_instances'}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2546, 2): 'extra_enemymeteorroller_2546_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        for (SavedIterator it(extra_enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1495_39_1_end: ;
}
void Frames::event_func_9774()
{
    // event 1498_39
    {
        if (!(group_main_engine_1)) goto event_1498_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1498_39_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1498_39_end: ;
}
void Frames::event_func_9775()
{
    // event 1499_39
    {
        if (!(group_main_engine_1)) goto event_1499_39_end;
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemymeteorroller_2546_instances, it.current_index));
            if (parent == NULL) goto pos_end_1499_39_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1499_39_0: ;
        }
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(enemymeteorroller_2546_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(enemymeteorroller_2546_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->set_visible(false);
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1499_39_end: ;
}
void Frames::event_func_9776()
{
    // event 1500_39
    {
        if (!(group_main_engine_1)) goto event_1500_39_end;
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!enemymeteorrollerflame_2545_instances.has_selection()) goto event_1500_39_end;
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1500_39_end: ;
}
void Frames::event_func_9777()
{
    // event 1501_39
    {
        if (!(group_main_engine_1)) goto event_1501_39_end;
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!enemymeteorrollerflame_2545_instances.has_selection()) goto event_1501_39_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemymeteorrollerflame_2545_instances, playercharactersensor_400_instances)) goto event_1501_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1501_39_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1501_39_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1501_39_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 15);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, default_active_instance))->alterables->values.get(9)));
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, 5);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, default_active_instance))->alterables->values.get(9)));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, it.current_index, default_active_instance))->alterables->values.get(9), 255-((Active*)get_single(enemymeteorrollerflame_2545_instances, it.current_index, default_active_instance))->alterables->values.get(9)));
        }
    }
    event_1501_39_end: ;
}
void Frames::event_func_9778()
{
    // event 1502_39
    {
        if (!(group_main_engine_1)) goto event_1502_39_end;
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!enemymeteorrollerflame_2545_instances.has_selection()) goto event_1502_39_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1502_39_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemymeteorrollerflame_2545_instances, playercharactersensor_400_instances)) goto event_1502_39_end;
        FrameObject * single_instance_1502_39_0; single_instance_1502_39_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_349(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1502_39_0 == NULL)
                    single_instance_1502_39_0 = new_obj;
            }
        }
        if (single_instance_1502_39_0 == NULL) {
            single_instance_1502_39_0 = add_object(create_effectsdust01_349(0, 0), 0);
            single_instance_1502_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1502_39_0))->set_direction(pick_random(5, 6, 7, 8, 9, 10));
        ((Active*)((Active*)single_instance_1502_39_0))->set_x(((Active*)single_instance_1502_39_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1502_39_0))->set_y(((Active*)single_instance_1502_39_0)->get_y()-10+randrange_event(21));
    }
    event_1502_39_end: ;
}
void Frames::event_func_9779()
{
    // event 1503_39
    {
        if (!(group_main_engine_1)) goto event_1503_39_end;
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!enemymeteorrollerflame_2545_instances.has_selection()) goto event_1503_39_end;
        if (!check_not_overlap(enemymeteorrollerflame_2545_instances, playercharactersensor_400_instances)) goto event_1503_39_end;
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1503_39_end: ;
}
void Frames::event_func_9780()
{
    // event 1504_39
    {
        if (!(group_main_engine_1)) goto event_1504_39_end;
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (60))) { it.deselect(); continue; }
        }
        if (!enemymeteorrollerflame_2545_instances.has_selection()) goto event_1504_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1504_39_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1504_39_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1504_39_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
        }
    }
    event_1504_39_end: ;
}
void Frames::event_func_9781()
{
    // event 1505_39
    {
        if (!(group_main_engine_1)) goto event_1505_39_end;
        if (!((enemymeteorrollerflame_2545_instances.size()) > (enemymeteorroller_2546_instances.size()))) goto event_1505_39_end;
        enemymeteorrollerflame_2545_instances.clear_selection();
        FrameObject * single_instance_1505_39_0; single_instance_1505_39_0 = pick_random(enemymeteorrollerflame_2545_instances);
        if (single_instance_1505_39_0 == NULL) goto event_1505_39_end;
        ((Active*)((Active*)single_instance_1505_39_0))->destroy();
    }
    event_1505_39_end: ;
}
void Frames::event_func_9782()
{
    // event 1506_39
    {
        if (!(group_main_engine_1)) goto event_1506_39_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto event_1506_39_end;
        // icache destruction
        minibossbulldozerdoor_1842_instances.clear_selection();
        enemybikeninjamask_3296_instances.clear_selection();
        enemysentinel_1620_instances.clear_selection();
        enemypounder_3559_instances.clear_selection();
        enemymagnetizer_2425_instances.clear_selection();
        enemygansekijr_833_instances.clear_selection();
        bossmantalithhitbox2_1728_instances.clear_selection();
        enemydrone_2347_instances.clear_selection();
        enemyduster_2083_instances.clear_selection();
        minibossironworm_692_instances.clear_selection();
        enemybullfrag_2542_instances.clear_selection();
        enemyrocketpunchershield_3287_instances.clear_selection();
        bosssparky_3452_instances.clear_selection();
        bossmantalithhead_1722_instances.clear_selection();
        enemycoilhead_1906_instances.clear_selection();
        enemyfirefly_759_instances.clear_selection();
        enemytotematic_3228_instances.clear_selection();
        enemytankbot_2946_instances.clear_selection();
        minibosswretchnidweakspot_1006_instances.clear_selection();
        enemyseeker_2773_instances.clear_selection();
        hazardgiantsword_3168_instances.clear_selection();
        bosssnakebody_1111_instances.clear_selection();
        enemyslime_758_instances.clear_selection();
        enemysharktorpedo_2548_instances.clear_selection();
        parallaxthundercarrier_3416_instances.clear_selection();
        bossmmillahead_3820_instances.clear_selection();
        bosskujackerhead_2238_instances.clear_selection();
        enemyelitemask_2636_instances.clear_selection();
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        enemyrocketpuncher_3285_instances.clear_selection();
        enemystinger_3016_instances.clear_selection();
        bossmorpherhead_3611_instances.clear_selection();
        enemyfirespitter_1509_instances.clear_selection();
        enemyturretus_985_instances.clear_selection();
        bosspantherhitbox_2159_instances.clear_selection();
        bossroboshrimp_2783_instances.clear_selection();
        bosskujackertailtarget_2234_instances.clear_selection();
        enemybubblorbiter_2568_instances.clear_selection();
        bossrobosquid_2877_instances.clear_selection();
        enemybeastiris_3493_instances.clear_selection();
        enemyseeker3_2835_instances.clear_selection();
        bossholodragonhitspot3_3196_instances.clear_selection();
        enemypelletizer_2429_instances.clear_selection();
        bosssatellite_2376_instances.clear_selection();
        enemyballoon_2072_instances.clear_selection();
        bosscancerforcehead_4312_instances.clear_selection();
        enemymagmeon_2333_instances.clear_selection();
        bosscrystalbasherface_3317_instances.clear_selection();
        enemysaucerdebris_2886_instances.clear_selection();
        enemydragonfly_992_instances.clear_selection();
        syntax_4305_instances.clear_selection();
        enemylavasquid_2846_instances.clear_selection();
        enemysuperturretus_1952_instances.clear_selection();
        enemyghettoshell_2096_instances.clear_selection();
        enemytrafficle1_1881_instances.clear_selection();
        enemycacteon_1106_instances.clear_selection();
        minibossganseki_1614_instances.clear_selection();
        enemysporepod_1127_instances.clear_selection();
        bossboulder_1188_instances.clear_selection();
        bossholodragonhitspot2_3195_instances.clear_selection();
        parallaxufo_3417_instances.clear_selection();
        objecttarget_384_instances.clear_selection();
        enemyiris_1307_instances.clear_selection();
        minibosschomperhitbox_835_instances.clear_selection();
        enemyspiderbeamer_3869_instances.clear_selection();
        bosslaseriris_3227_instances.clear_selection();
        enemyhopper_1292_instances.clear_selection();
        lamppostfront_1902_instances.clear_selection();
        enemyflarecannon_1944_instances.clear_selection();
        minibossbonegolem_1700_instances.clear_selection();
        enemyplantturretus_2490_instances.clear_selection();
        enemytrafficle2_1882_instances.clear_selection();
        bossclawhitbox_1512_instances.clear_selection();
        bosssyntaxspider_2868_instances.clear_selection();
        enemyslug_1306_instances.clear_selection();
        enemyorb2_4304_instances.clear_selection();
        enemyextractorhead_1301_instances.clear_selection();
        enemydrillsat_3406_instances.clear_selection();
        enemyterreonleftleg_3108_instances.clear_selection();
        enemydnacannon_2389_instances.clear_selection();
        gimmickspikechain1_3984_instances.clear_selection();
        enemylavasquiddebris_2802_instances.clear_selection();
        parallaxorb_3414_instances.clear_selection();
        enemysunflora_3085_instances.clear_selection();
        enemyaxleturret_2326_instances.clear_selection();
        enemywallpusher_2848_instances.clear_selection();
        bossholodragonhitspot1_3194_instances.clear_selection();
        objectbluepot_1689_instances.clear_selection();
        enemyrotorbladedeath_2251_instances.clear_selection();
        bossgrappler_2441_instances.clear_selection();
        minibosstredd_1168_instances.clear_selection();
        enemymetalpup_3274_instances.clear_selection();
        gimmickboostblock_1871_instances.clear_selection();
        bossneerahitbox_2590_instances.clear_selection();
        brevonmechweakspot_3441_instances.clear_selection();
        bossmserphead_3725_instances.clear_selection();
        enemythundercarrier_4295_instances.clear_selection();
        enemyseeker2_2836_instances.clear_selection();
        bossholodragoneye2_3197_instances.clear_selection();
        enemyterreon_3110_instances.clear_selection();
        enemybladeorbiter_3278_instances.clear_selection();
        enemywallstinger_3131_instances.clear_selection();
        bosschopper_2341_instances.clear_selection();
        enemytrafficle3_1883_instances.clear_selection();
        brevonhitbox_3921_instances.clear_selection();
        hazardshuriken_3279_instances.clear_selection();
        bossgunshiphitbox_2661_instances.clear_selection();
        enemypushuphitbox_2778_instances.clear_selection();
        enemyhoppermkii_2325_instances.clear_selection();
        enemyorb_4294_instances.clear_selection();
        enemyufo_4298_instances.clear_selection();
        enemyterreonrightleg_3109_instances.clear_selection();
        caravanengine_1519_instances.clear_selection();
        bossholodragonclaw_3193_instances.clear_selection();
        hazardorbitbeambase_3773_instances.clear_selection();
        bosssnakehitbox_1121_instances.clear_selection();
        minibossufo_1887_instances.clear_selection();
        enemyrotorblade_2330_instances.clear_selection();
        minibossbulldozer_1843_instances.clear_selection();
        enemyobelisk_3160_instances.clear_selection();
        bossdail_3499_instances.clear_selection();
        enemystingernest_3086_instances.clear_selection();
        objectwastebin_2073_instances.clear_selection();
        minibosssamu_2001_instances.clear_selection();
        brevonsuithead_3910_instances.clear_selection();
        bossserphitbox_1992_instances.clear_selection();
        minibosschomperball_828_instances.clear_selection();
        hazardspinmine_3451_instances.clear_selection();
        enemyhoppermissile_4083_instances.clear_selection();
        bossspadehitbox_2357_instances.clear_selection();
        enemyroller_2068_instances.clear_selection();
        shrine3_1514_instances.clear_selection();
        enemyshockpuppet_3275_instances.clear_selection();
        bossmantalithhitbox1_1727_instances.clear_selection();
        gimmickcannonbase_2323_instances.clear_selection();
        bossroboshrimpsegment_2782_instances.clear_selection();
        chancecube_383_instances.clear_selection();
        enemysaucer_2937_instances.clear_selection();
        enemystarflounder_1128_instances.clear_selection();
        enemybuoybuoy_2543_instances.clear_selection();
        minibossgolem_1376_instances.clear_selection();
        enemymallet_4080_instances.clear_selection();
        objectpot_1309_instances.clear_selection();
        enemygatlinggun_3790_instances.clear_selection();
        if (!check_overlap(enemymeteorroller_2546_instances, qualifier_20)) goto event_1506_39_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1506_39_end;
        FrameObject * single_instance_1506_39_0; single_instance_1506_39_0 = pick_random(qualifier_20);
        if (single_instance_1506_39_0 == NULL) goto event_1506_39_end;
        ((Active*)((Active*)single_instance_1506_39_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1506_39_0))->alterables->values.set(23, -6);
        ((Active*)((Active*)single_instance_1506_39_0))->alterables->values.set(24, 6);
        ((Active*)((Active*)single_instance_1506_39_0))->alterables->values.sub(0, 5);
        {
            ((Active*)single_instance_1506_39_0)->set_shader(Render::INVERT);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
    }
    event_1506_39_end: ;
}
void Frames::event_func_9783()
{
    // event 1508_39
    {
        if (!(group_main_engine_1)) goto event_1508_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1508_39_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1508_39_end: ;
}
void Frames::event_func_9784()
{
    // event 1509_39
    {
        if (!(group_main_engine_1)) goto event_1509_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1509_39_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(10)-1);
        }
    }
    event_1509_39_end: ;
}
void Frames::event_func_9785()
{
    // event 1510_39
    {
        if (!(group_main_engine_1)) goto event_1510_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1510_39_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(8)+((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9)+((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1510_39_end: ;
}
void Frames::event_func_9786()
{
    // event 1511_39
    {
        if (!(group_main_engine_1)) goto event_1511_39_end;
        enemyplantturretushat_2491_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretushat_2491_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemyplantturretus_2490_instances, it.current_index));
            if (parent == NULL) goto pos_end_1511_39_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1511_39_0: ;
        }
        for (ObjectIterator it(enemyplantturretushat_2491_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(enemyplantturretus_2490_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_layer(((Active*)get_instance(enemyplantturretus_2490_instances, it.current_index, default_active_instance))->layer->index+1-1);
        }
        {
            enemyplantturretus_2490_instances.clear_selection();
            ObjectIterator other_it(enemyplantturretus_2490_instances);
            for (ObjectIterator it(enemyplantturretushat_2491_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1511_39_1_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1511_39_1_end: ;
        for (ObjectIterator it(enemyplantturretushat_2491_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemyplantturretus_2490_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        enemyplantturretusstalk_2489_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretusstalk_2489_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemyplantturretus_2490_instances, it.current_index, default_active_instance))->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(enemyplantturretus_2490_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(enemyplantturretus_2490_instances, it.current_index, default_active_instance))->get_x());
        }
        effectfallingleaf_2448_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1, 0);
        }
    }
    event_1511_39_end: ;
}
void Frames::event_func_9787()
{
    // event 1512_39
    {
        if (!(group_main_engine_1)) goto event_1512_39_end;
        enemyplantturretusstalk_2489_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretusstalk_2489_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretusstalk_2489_instances.has_selection()) goto event_1512_39_end;
        for (ObjectIterator it(enemyplantturretusstalk_2489_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
        }
    }
    event_1512_39_end: ;
}
void Frames::event_func_9788()
{
    // event 1513_39
    {
        if (!(group_main_engine_1)) goto event_1513_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1513_39_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1513_39_end: ;
}
void Frames::event_func_9789()
{
    // event 1514_39
    {
        if (!(group_main_engine_1)) goto event_1514_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1514_39_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1514_39_end: ;
}
void Frames::event_func_9790()
{
    // event 1515_39
    {
        if (!(group_main_engine_1)) goto event_1515_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1515_39_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 1);
        }
    }
    event_1515_39_end: ;
}
void Frames::event_func_9791()
{
    // event 1516_39
    {
        if (!(group_main_engine_1)) goto event_1516_39_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1516_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-100))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1516_39_end;
        FrameObject * single_instance_1516_39_0; single_instance_1516_39_0 = pick_random(enemyplantturretus_2490_instances);
        if (single_instance_1516_39_0 == NULL) goto event_1516_39_end;
        ((Active*)((Active*)single_instance_1516_39_0))->alterables->values.set(4, 1);
    }
    event_1516_39_end: ;
}
void Frames::event_func_9792()
{
    // event 1517_39
    {
        if (!(group_main_engine_1)) goto event_1517_39_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1517_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1517_39_end;
        FrameObject * single_instance_1517_39_0; single_instance_1517_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2490_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectfallingleaf_2448(parent->x + 0, parent->y + -6), parent->layer);
                if (single_instance_1517_39_0 == NULL)
                    single_instance_1517_39_0 = new_obj;
            }
        }
        if (single_instance_1517_39_0 == NULL) {
            single_instance_1517_39_0 = add_object(create_effectfallingleaf_2448(0, 0), 0);
            single_instance_1517_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1517_39_0))->set_x(((Active*)single_instance_1517_39_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1517_39_0))->set_angle(randrange_event(360), 0);
        ((Active*)single_instance_1517_39_0)->move_front(((Active*)get_single(enemyplantturretus_2490_instances)));
    }
    event_1517_39_end: ;
}
void Frames::event_func_9793()
{
    // event 1518_39
    {
        if (!(group_main_engine_1)) goto event_1518_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1518_39_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-2, 0));
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1518_39_end: ;
}
void Frames::event_func_9794()
{
    // event 1519_39
    {
        if (!(group_main_engine_1)) goto event_1519_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1519_39_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-2, 0));
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1519_39_end: ;
}
void Frames::event_func_9795()
{
    // event 1520_39
    {
        if (!(group_main_engine_1)) goto event_1520_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1520_39_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(4, 2);
        }
    }
    event_1520_39_end: ;
}
void Frames::event_func_9796()
{
    // event 1521_39
    {
        if (!(group_main_engine_1)) goto event_1521_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (6))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1521_39_end;
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        FrameObject * single_instance_1521_39_0; single_instance_1521_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2490_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1521_39_0 == NULL)
                    single_instance_1521_39_0 = new_obj;
            }
        }
        if (single_instance_1521_39_0 == NULL) {
            single_instance_1521_39_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1521_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1521_39_0))->set_direction(((Active*)get_single(enemyplantturretus_2490_instances, default_active_instance))->get_direction());
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 3);
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(3)*-4);
        }
    }
    event_1521_39_end: ;
}
void Frames::event_func_9797()
{
    // event 1522_39
    {
        if (!(group_main_engine_1)) goto event_1522_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1522_39_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 1);
        }
    }
    event_1522_39_end: ;
}
void Frames::event_func_9798()
{
    // event 1523_39
    {
        if (!(group_main_engine_1)) goto event_1523_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1523_39_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1523_39_end: ;
}
void Frames::event_func_9799()
{
    // event 1524_39
    {
        if (!(group_main_engine_1)) goto event_1524_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1524_39_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1524_39_end: ;
}
void Frames::event_func_9800()
{
    // event 1525_39
    {
        if (!(group_main_engine_1)) goto event_1525_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (30))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1525_39_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+2, 80));
        }
    }
    event_1525_39_end: ;
}
void Frames::event_func_9801()
{
    // event 1526_39
    {
        if (!(group_main_engine_1)) goto event_1526_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (80))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1526_39_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, 60);
        }
    }
    event_1526_39_end: ;
}
void Frames::event_func_9802()
{
    // event 1527_39
    {
        if (!(group_main_engine_1)) goto event_1527_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1527_39_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->alterables->values.set(4, 6);
        }
    }
    event_1527_39_end: ;
}
void Frames::event_func_9803()
{
    // event 1528_39
    bool or_result_1528_39 = false;
    bool or_temp_result_1528_39_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1528_39_0_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto or_event_1528_39_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyplantturretus_2490_instances, qualifier_7)) goto or_event_1528_39_0_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto or_event_1528_39_0_end;
        or_result_1528_39 = true;
        or_temp_result_1528_39_0 = true;
    }
    or_event_1528_39_0_end: ;
    enemyplantturretus_2490_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1528_39_0) {
        enemyplantturretus_2490_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1528_39
    bool or_temp_result_1528_39_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1528_39_1_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto or_event_1528_39_1_end;
        or_result_1528_39 = true;
        or_temp_result_1528_39_1 = true;
        or_event_1528_39_1_end: ;
        if (or_temp_result_1528_39_1) {
            enemyplantturretus_2490_instances.save_selection();
        }
        if (!or_result_1528_39) goto or_final_or_event_1528_39_1_end;
        qualifier_7.empty_selection();
        enemyplantturretus_2490_instances.empty_selection();
        if (or_temp_result_1528_39_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1528_39_0 || or_temp_result_1528_39_1) {
            enemyplantturretus_2490_instances.restore_selection();
        }
        FrameObject * single_instance_1528_39_0; single_instance_1528_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2490_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1528_39_0 == NULL)
                    single_instance_1528_39_0 = new_obj;
            }
        }
        if (single_instance_1528_39_0 == NULL) {
            single_instance_1528_39_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1528_39_0->destroy();
        }
        FrameObject * single_instance_1528_39_1; single_instance_1528_39_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2490_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1528_39_1 == NULL)
                    single_instance_1528_39_1 = new_obj;
            }
        }
        if (single_instance_1528_39_1 == NULL) {
            single_instance_1528_39_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1528_39_1->destroy();
        }
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemyplantturretus_2490_instances(enemyplantturretus_2490_instances);
        // Problem objs: set([(2490, 2)])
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
        // {(2490, 2): 'extra_enemyplantturretus_2490_instances'}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2490, 2): 'extra_enemyplantturretus_2490_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (SavedIterator it(extra_enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1528_39_1_end: ;
}
void Frames::event_func_9804()
{
    // event 1530_39
    {
        if (!(group_main_engine_1)) goto event_1530_39_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto event_1530_39_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->set_x(-99);
        }
    }
    event_1530_39_end: ;
}
void Frames::event_func_9805()
{
    // event 1531_39
    {
        if (!(group_main_engine_1)) goto event_1531_39_end;
        enemyplantturretushat_2491_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretushat_2491_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!enemyplantturretushat_2491_instances.has_selection()) goto event_1531_39_end;
        for (ObjectIterator it(enemyplantturretushat_2491_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1531_39_end: ;
}
void Frames::event_func_9806()
{
    // event 1533_39
    {
        if (!(group_main_engine_1)) goto event_1533_39_end;
        effectfallingleaf_2448_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2448_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (120))) { it.deselect(); continue; }
        }
        if (!effectfallingleaf_2448_instances.has_selection()) goto event_1533_39_end;
        for (ObjectIterator it(effectfallingleaf_2448_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1533_39_end: ;
}
void Frames::event_func_9807()
{
    // event 1538_39
    {
        if (!(group_main_engine_1)) goto event_1538_39_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1538_39_end;
        if (not_always_1538_39 > loop_count) {
            not_always_1538_39 = loop_count + 2;
            goto event_1538_39_end;
        }
        not_always_1538_39 = loop_count + 2;
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1538_39_end: ;
}
void Frames::event_func_9808()
{
    // event 1539_39
    {
        if (!(group_main_engine_1)) goto event_1539_39_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-80)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1539_39_end;
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1539_39_end: ;
}
void Frames::event_func_9809()
{
    // event 1540_39
    {
        if (!(group_main_engine_1)) goto event_1540_39_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (30))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1540_39_end;
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1540_39_end: ;
}
void Frames::event_func_9810()
{
    // event 1541_39
    {
        if (!(group_main_engine_1)) goto event_1541_39_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1541_39_end;
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1541_39_end: ;
}
void Frames::event_func_9811()
{
    // event 1542_39
    {
        if (!(group_main_engine_1)) goto event_1542_39_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1542_39_end;
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1542_39_end: ;
}
void Frames::event_func_9812()
{
    // event 1543_39
    {
        if (!(group_main_engine_1)) goto event_1543_39_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1543_39_end;
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1543_39_end: ;
}
void Frames::event_func_9813()
{
    // event 1544_39
    {
        if (!(group_main_engine_1)) goto event_1544_39_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (6))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1544_39_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1544_39_end;
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1544_39_end;
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        media.play_id(SOUND_BUBBLEBEAM_277, -1, 1);
    }
    event_1544_39_end: ;
}
void Frames::event_func_9814()
{
    // event 1545_39
    {
        if (!(group_main_engine_1)) goto event_1545_39_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (6))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1545_39_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1545_39_end;
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        FrameObject * single_instance_1545_39_0; single_instance_1545_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2542_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemybullfragbubble_2449(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1545_39_0 == NULL)
                    single_instance_1545_39_0 = new_obj;
            }
        }
        if (single_instance_1545_39_0 == NULL) {
            single_instance_1545_39_0 = add_object(create_enemybullfragbubble_2449(0, 0), 0);
            single_instance_1545_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1545_39_0))->alterables->values.set(2, ((Active*)get_single(enemybullfrag_2542_instances, default_active_instance))->alterables->values.get(3)*(3+((Active*)get_single(enemybullfrag_2542_instances, default_active_instance))->alterables->values.get(5)*0.5));
    }
    event_1545_39_end: ;
}
void Frames::event_func_9815()
{
    // event 1546_39
    {
        if (!(group_main_engine_1)) goto event_1546_39_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (9))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1546_39_end;
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -70);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1546_39_end: ;
}
void Frames::event_func_9816()
{
    // event 1547_39
    {
        if (!(group_main_engine_1)) goto event_1547_39_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1547_39_end;
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(4, 4);
        }
    }
    event_1547_39_end: ;
}
void Frames::event_func_9817()
{
    // event 1548_39
    {
        if (!(group_main_engine_1)) goto event_1548_39_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1548_39_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1548_39_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1548_39_0; single_instance_1548_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2542_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1548_39_0 == NULL)
                    single_instance_1548_39_0 = new_obj;
            }
        }
        if (single_instance_1548_39_0 == NULL) {
            single_instance_1548_39_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1548_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1548_39_0))->set_x(((Active*)single_instance_1548_39_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1548_39_0))->set_y(((Active*)single_instance_1548_39_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 1);
        }
    }
    event_1548_39_end: ;
}
void Frames::event_func_9818()
{
    // event 1549_39
    {
        if (!(group_main_engine_1)) goto event_1549_39_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1549_39_end;
        FrameObject * single_instance_1549_39_0; single_instance_1549_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2542_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1549_39_0 == NULL)
                    single_instance_1549_39_0 = new_obj;
            }
        }
        if (single_instance_1549_39_0 == NULL) {
            single_instance_1549_39_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1549_39_0->destroy();
        }
        FrameObject * single_instance_1549_39_1; single_instance_1549_39_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2542_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1549_39_1 == NULL)
                    single_instance_1549_39_1 = new_obj;
            }
        }
        if (single_instance_1549_39_1 == NULL) {
            single_instance_1549_39_1 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1549_39_1->destroy();
        }
        ((Active*)((Active*)single_instance_1549_39_1))->set_direction(2);
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_39();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2542, 2): 'enemybullfrag_2542_instances'}
        {
            if (loops == NULL) goto dynamic_1549_39_2_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1549_39_2_end;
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
        dynamic_1549_39_2_end: ;
        // {}
        // {(2542, 2): 'enemybullfrag_2542_instances'}
    }
    event_1549_39_end: ;
}
void Frames::event_func_9819()
{
    // event 1551_39
    {
        if (!(group_main_engine_1)) goto event_1551_39_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1551_39_end;
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1551_39_end: ;
}
void Frames::event_func_9820()
{
    // event 1552_39
    bool or_result_1552_39 = false;
    bool or_temp_result_1552_39_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1552_39_0_end;
        enemybullfragmask_2544_instances.clear_selection();
        for (ObjectIterator it(enemybullfragmask_2544_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemybullfragmask_2544_instances.has_selection()) goto or_event_1552_39_0_end;
        enemybullfrag_2542_instances.clear_selection();
        if (!check_overlap(enemybullfragmask_2544_instances, enemybullfrag_2542_instances)) goto or_event_1552_39_0_end;
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto or_event_1552_39_0_end;
        or_result_1552_39 = true;
        or_temp_result_1552_39_0 = true;
    }
    or_event_1552_39_0_end: ;
    enemybullfrag_2542_instances.clear_saved_selection();
    enemybullfragmask_2544_instances.clear_saved_selection();
    if (or_temp_result_1552_39_0) {
        enemybullfrag_2542_instances.save_selection();
        enemybullfragmask_2544_instances.save_selection();
    }
    // event 1552_39
    bool or_temp_result_1552_39_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1552_39_1_end;
        enemybullfragmask_2544_instances.clear_selection();
        for (ObjectIterator it(enemybullfragmask_2544_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemybullfragmask_2544_instances.has_selection()) goto or_event_1552_39_1_end;
        if (!check_not_overlap(enemybullfragmask_2544_instances, enemybullfrag_2542_instances)) goto or_event_1552_39_1_end;
        or_result_1552_39 = true;
        or_temp_result_1552_39_1 = true;
        or_event_1552_39_1_end: ;
        if (or_temp_result_1552_39_1) {
            enemybullfragmask_2544_instances.save_selection();
        }
        if (!or_result_1552_39) goto or_final_or_event_1552_39_1_end;
        enemybullfragmask_2544_instances.empty_selection();
        enemybullfrag_2542_instances.empty_selection();
        if (or_temp_result_1552_39_0) {
            enemybullfrag_2542_instances.restore_selection();
        }
        if (or_temp_result_1552_39_0 || or_temp_result_1552_39_1) {
            enemybullfragmask_2544_instances.restore_selection();
        }
        for (ObjectIterator it(enemybullfragmask_2544_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    or_final_or_event_1552_39_1_end: ;
}
void Frames::event_func_9821()
{
    // event 1553_39
    {
        if (!(group_main_engine_1)) goto event_1553_39_end;
        enemybullfragbubble_2449_instances.clear_selection();
        for (ObjectIterator it(enemybullfragbubble_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemybullfragbubble_2449_instances.has_selection()) goto event_1553_39_end;
        for (ObjectIterator it(enemybullfragbubble_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_1553_39_end: ;
}
void Frames::event_func_9822()
{
    // event 1554_39
    {
        if (!(group_main_engine_1)) goto event_1554_39_end;
        enemybullfragbubble_2449_instances.clear_selection();
        for (ObjectIterator it(enemybullfragbubble_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!enemybullfragbubble_2449_instances.has_selection()) goto event_1554_39_end;
        for (ObjectIterator it(enemybullfragbubble_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(3, get_max(((Active*)*it)->alterables->values.get(3)-0.12, -15));
        }
    }
    event_1554_39_end: ;
}
void Frames::event_func_9823()
{
    // event 1555_39
    {
        if (!(group_main_engine_1)) goto event_1555_39_end;
        enemybullfragbubble_2449_instances.clear_selection();
        for (ObjectIterator it(enemybullfragbubble_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybullfragbubble_2449_instances.has_selection()) goto event_1555_39_end;
        for (ObjectIterator it(enemybullfragbubble_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.1, 0));
        }
    }
    event_1555_39_end: ;
}
void Frames::event_func_9824()
{
    // event 1556_39
    {
        if (!(group_main_engine_1)) goto event_1556_39_end;
        enemybullfragbubble_2449_instances.clear_selection();
        for (ObjectIterator it(enemybullfragbubble_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!enemybullfragbubble_2449_instances.has_selection()) goto event_1556_39_end;
        for (ObjectIterator it(enemybullfragbubble_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.1, 0));
        }
    }
    event_1556_39_end: ;
}
void Frames::event_func_9825()
{
    // event 1557_39
    {
        if (!(group_main_engine_1)) goto event_1557_39_end;
        enemybullfragbubble_2449_instances.clear_selection();
        for (ObjectIterator it(enemybullfragbubble_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!enemybullfragbubble_2449_instances.has_selection()) goto event_1557_39_end;
        for (ObjectIterator it(enemybullfragbubble_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE7B_2_316, -1, 1);
        FrameObject * single_instance_1557_39_0; single_instance_1557_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfragbubble_2449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1557_39_0 == NULL)
                    single_instance_1557_39_0 = new_obj;
            }
        }
        if (single_instance_1557_39_0 == NULL) {
            single_instance_1557_39_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1557_39_0->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1557_39_end: ;
}
void Frames::event_func_9826()
{
    // event 1560_39
    {
        if (!(group_main_engine_1)) goto event_1560_39_end;
        enemybullfragbubble_2449_instances.clear_selection();
        for (ObjectIterator it(enemybullfragbubble_2449_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!enemybullfragbubble_2449_instances.has_selection()) goto event_1560_39_end;
        qualifier_20.clear_selection();
        if (!check_overlap(enemybullfragbubble_2449_instances, qualifier_20)) goto event_1560_39_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1560_39_end;
        FrameObject * single_instance_1560_39_0; single_instance_1560_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfragbubble_2449_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1560_39_0 == NULL)
                    single_instance_1560_39_0 = new_obj;
            }
        }
        if (single_instance_1560_39_0 == NULL) {
            single_instance_1560_39_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1560_39_0->destroy();
        }
        for (ObjectIterator it(enemybullfragbubble_2449_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(enemybullfragbubble_2449_instances, it.current_index, default_active_instance))->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(enemybullfragbubble_2449_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->alterables->values.sub(0, 5);
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        media.play_id(SOUND_COMMON_EXPLODE7B_2_316, -1, 1);
    }
    event_1560_39_end: ;
}
void Frames::event_func_9827()
{
    // event 1562_39
    {
        if (!(group_main_engine_1)) goto event_1562_39_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto event_1562_39_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
    }
    event_1562_39_end: ;
}
void Frames::event_func_9828()
{
    // event 1563_39
    {
        if (!(group_main_engine_1)) goto event_1563_39_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) != (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto event_1563_39_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)+sin_deg(((Active*)*it)->alterables->values.get(6))*((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+1)%MathHelper()%360);
        }
    }
    event_1563_39_end: ;
}
void Frames::event_func_9829()
{
    // event 1564_39
    {
        if (!(group_main_engine_1)) goto event_1564_39_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (20))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto event_1564_39_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1564_39_end: ;
}
void Frames::event_func_9830()
{
    // event 1565_39
    {
        if (!(group_main_engine_1)) goto event_1565_39_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (20))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto event_1565_39_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1565_39_end: ;
}
void Frames::event_func_9831()
{
    // event 1566_39
    {
        if (!(group_main_engine_1)) goto event_1566_39_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto event_1566_39_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1566_39_end: ;
}
void Frames::event_func_9832()
{
    // event 1567_39
    {
        if (!(group_main_engine_1)) goto event_1567_39_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (10))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto event_1567_39_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 2);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        FrameObject * single_instance_1567_39_0; single_instance_1567_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2543_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemybuoybullet_2450(parent->x + 10, parent->y + -10), parent->layer);
                if (single_instance_1567_39_0 == NULL)
                    single_instance_1567_39_0 = new_obj;
            }
        }
        if (single_instance_1567_39_0 == NULL) {
            single_instance_1567_39_0 = add_object(create_enemybuoybullet_2450(0, 0), 0);
            single_instance_1567_39_0->destroy();
        }
        media.play_id(SOUND_ZAPPER_60, -1, 1);
        FrameObject * single_instance_1567_39_1; single_instance_1567_39_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2543_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemybuoybullet2_2451(parent->x + -10, parent->y + -10), parent->layer);
                if (single_instance_1567_39_1 == NULL)
                    single_instance_1567_39_1 = new_obj;
            }
        }
        if (single_instance_1567_39_1 == NULL) {
            single_instance_1567_39_1 = add_object(create_enemybuoybullet2_2451(0, 0), 0);
            single_instance_1567_39_1->destroy();
        }
    }
    event_1567_39_end: ;
}
void Frames::event_func_9833()
{
    // event 1568_39
    {
        if (!(group_main_engine_1)) goto event_1568_39_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto event_1568_39_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1568_39_end: ;
}
void Frames::event_func_9834()
{
    // event 1569_39
    {
        if (!(group_main_engine_1)) goto event_1569_39_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (80))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto event_1569_39_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(8, -60);
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1569_39_end: ;
}
void Frames::event_func_9835()
{
    // event 1570_39
    {
        if (!(group_main_engine_1)) goto event_1570_39_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (4))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto event_1570_39_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 4);
        }
    }
    event_1570_39_end: ;
}
void Frames::event_func_9836()
{
    // event 1571_39
    {
        if (!(group_main_engine_1)) goto event_1571_39_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto event_1571_39_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1571_39_end: ;
}
void Frames::event_func_9837()
{
    // event 1572_39
    {
        if (!(group_main_engine_1)) goto event_1572_39_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto event_1572_39_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(9);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1572_39_end: ;
}
void Frames::event_func_9838()
{
    // event 1573_39
    bool or_result_1573_39 = false;
    bool or_temp_result_1573_39_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1573_39_0_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto or_event_1573_39_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybuoybuoy_2543_instances, qualifier_7)) goto or_event_1573_39_0_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto or_event_1573_39_0_end;
        or_result_1573_39 = true;
        or_temp_result_1573_39_0 = true;
    }
    or_event_1573_39_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybuoybuoy_2543_instances.clear_saved_selection();
    if (or_temp_result_1573_39_0) {
        qualifier_7.save_selection();
        enemybuoybuoy_2543_instances.save_selection();
    }
    // event 1573_39
    bool or_temp_result_1573_39_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1573_39_1_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto or_event_1573_39_1_end;
        or_result_1573_39 = true;
        or_temp_result_1573_39_1 = true;
        or_event_1573_39_1_end: ;
        if (or_temp_result_1573_39_1) {
            enemybuoybuoy_2543_instances.save_selection();
        }
        if (!or_result_1573_39) goto or_final_or_event_1573_39_1_end;
        enemybuoybuoy_2543_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1573_39_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1573_39_0 || or_temp_result_1573_39_1) {
            enemybuoybuoy_2543_instances.restore_selection();
        }
        FrameObject * single_instance_1573_39_0; single_instance_1573_39_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2543_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1573_39_0 == NULL)
                    single_instance_1573_39_0 = new_obj;
            }
        }
        if (single_instance_1573_39_0 == NULL) {
            single_instance_1573_39_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1573_39_0->destroy();
        }
        ((Active*)((Active*)single_instance_1573_39_0))->set_direction(2);
        FrameObject * single_instance_1573_39_1; single_instance_1573_39_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2543_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1573_39_1 == NULL)
                    single_instance_1573_39_1 = new_obj;
            }
        }
        if (single_instance_1573_39_1 == NULL) {
            single_instance_1573_39_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1573_39_1->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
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
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (2543, 2): 'enemybuoybuoy_2543_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1573_39_1_end: ;
}
void Frames::event_func_9839()
{
    // event 1575_39
    {
        if (!(group_main_engine_1)) goto event_1575_39_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto event_1575_39_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1575_39_end: ;
}
void Frames::event_func_9840()
{
    // event 1576_39
    {
        if (!(group_main_engine_1)) goto event_1576_39_end;
        enemybuoybullet_2450_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2450_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        enemybuoybullet2_2451_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2451_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1576_39_end: ;
}
void Frames::event_func_9841()
{
    // event 1577_39
    {
        if (!(group_main_engine_1)) goto event_1577_39_end;
        enemybuoybullet_2450_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2450_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (60))) { it.deselect(); continue; }
        }
        if (!enemybuoybullet_2450_instances.has_selection()) goto event_1577_39_end;
        for (ObjectIterator it(enemybuoybullet_2450_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1577_39_end: ;
}
void Frames::event_func_9842()
{
    // event 1578_39
    {
        if (!(group_main_engine_1)) goto event_1578_39_end;
        enemybuoybullet2_2451_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2451_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (60))) { it.deselect(); continue; }
        }
        if (!enemybuoybullet2_2451_instances.has_selection()) goto event_1578_39_end;
        for (ObjectIterator it(enemybuoybullet2_2451_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1578_39_end: ;
}
void Frames::event_func_9843()
{
    // event 1579_39
    {
        if (!(group_main_engine_1)) goto event_1579_39_end;
        enemybuoybullet_2450_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemybuoybullet_2450_instances, playercharactersensor_400_instances)) goto event_1579_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1579_39_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1579_39_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (4))) goto event_1579_39_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1579_39_end: ;
}
void Frames::event_func_9844()
{
    // event 1580_39
    {
        if (!(group_main_engine_1)) goto event_1580_39_end;
        enemybuoybullet2_2451_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemybuoybullet2_2451_instances, playercharactersensor_400_instances)) goto event_1580_39_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1580_39_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1580_39_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (4))) goto event_1580_39_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1580_39_end: ;
}
void Frames::event_func_9845()
{
    // event 1581_39
    {
        if (!(group_main_engine_1)) goto event_1581_39_end;
        enemybuoybullet_2450_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2450_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!enemybuoybullet_2450_instances.has_selection()) goto event_1581_39_end;
        {
            SavedSelection extra_enemybuoybullet_2450_instances(enemybuoybullet_2450_instances);
            for (SavedIterator it(extra_enemybuoybullet_2450_instances); !it.end(); ++it) {
                foreach_instance_buoy = ((Active*)*it);
                foreach_buoy_39();
            }
        }
    }
    event_1581_39_end: ;
}
void Frames::event_func_9846()
{
    // event 1583_39
    {
        if (!(group_main_engine_1)) goto event_1583_39_end;
        enemybuoybullet2_2451_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2451_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!enemybuoybullet2_2451_instances.has_selection()) goto event_1583_39_end;
        {
            SavedSelection extra_enemybuoybullet2_2451_instances(enemybuoybullet2_2451_instances);
            for (SavedIterator it(extra_enemybuoybullet2_2451_instances); !it.end(); ++it) {
                foreach_instance_buoy = ((Active*)*it);
                foreach_buoy_39();
            }
        }
    }
    event_1583_39_end: ;
}
void Frames::event_func_9847()
{
    // event 1586_39
    {
        if (!(group_main_engine_1)) goto event_1586_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1586_39_end;
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1586_39_end: ;
}
void Frames::event_func_9848()
{
    // event 1587_39
    {
        if (!(group_main_engine_1)) goto event_1587_39_end;
        enemysharktorpedo_2548_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemysharktorpedo_2548_instances.has_selection()) goto event_1587_39_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemysharktorpedo_2548_instances, enemylimiter_367_instances)) goto event_1587_39_end;
        for (ObjectIterator it(enemysharktorpedo_2548_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0-((Active*)*it)->alterables->values.get(6));
        }
    }
    event_1587_39_end: ;
}
