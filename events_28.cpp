#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2414()
{
    // event 1105_13
    {
        if (!(group_main_engine_1)) goto event_1105_13_end;
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (360))) { it.deselect(); continue; }
        }
        if (!objectkeystone_328_instances.has_selection()) goto event_1105_13_end;
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ringsparkle_147_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectkeystone_328_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
        }
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(objectkeystone_328_instances, it.current_index, default_active_instance))->get_x()+randrange_event(12)-randrange_event(25));
            ((Active*)*it)->set_y(((Active*)get_single(objectkeystone_328_instances, it.current_index, default_active_instance))->get_y()+randrange_event(12)-randrange_event(25));
        }
        media.play_id(SOUND_ITEM_KEYSTONE2_48, -1, 1);
    }
    event_1105_13_end: ;
}
void Frames::event_func_2415()
{
    // event 1106_13
    {
        if (!(group_main_engine_1)) goto event_1106_13_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (10))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1106_13_end;
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0-randrange_event(60));
        }
        FrameObject * single_instance_1106_13_0; single_instance_1106_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectcodec_371_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1106_13_0 == NULL)
                    single_instance_1106_13_0 = new_obj;
            }
        }
        if (single_instance_1106_13_0 == NULL) {
            single_instance_1106_13_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1106_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1106_13_0))->set_x(((Active*)get_single(objectcodec_371_instances, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
        ((Active*)((Active*)single_instance_1106_13_0))->set_y(((Active*)get_single(objectcodec_371_instances, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
    }
    event_1106_13_end: ;
}
void Frames::event_func_2416()
{
    // event 1107_13
    {
        if (!(group_main_engine_1)) goto event_1107_13_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1107_13_end;
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/80)%MathHelper()%10);
        }
    }
    event_1107_13_end: ;
}
void Frames::event_func_2417()
{
    // event 1108_13
    {
        if (!(group_main_engine_1)) goto event_1108_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1108_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1108_13_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1108_13_end;
        ringsparkle_147_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectcodec_371_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
        }
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(objectcodec_371_instances, it.current_index, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)get_single(objectcodec_371_instances, it.current_index, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
        }
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        media.play_id(SOUND_ITEM_STARCARD_32, -1, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 20, ((Active*)get_single(objectcodec_371_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1108_13_end: ;
}
void Frames::event_func_2418()
{
    // event 1109_13
    {
        if (!(group_main_engine_1)) goto event_1109_13_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1109_13_end;
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4)%MathHelper()%10);
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->values.add(5, 10);
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-40-((Active*)*it)->alterables->values.get(4)*0.5);
        }
    }
    event_1109_13_end: ;
}
void Frames::event_func_2419()
{
    // event 1110_13
    {
        if (!(group_main_engine_1)) goto event_1110_13_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1110_13_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, ((Active*)get_single(objectcodec_371_instances, default_active_instance))->alterables->values.get(0))) > (0))) goto event_1110_13_end;
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64);
        }
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1110_13_end: ;
}
void Frames::event_func_2420()
{
    // event 1111_13
    {
        if (!(group_main_engine_1)) goto event_1111_13_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1111_13_end;
        if (not_always_1111_13 > loop_count) {
            not_always_1111_13 = loop_count + 2;
            goto event_1111_13_end;
        }
        not_always_1111_13 = loop_count + 2;
        FrameObject * single_instance_1111_13_0; single_instance_1111_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectcodec_371_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcodecid_320(parent->x + -3, parent->y + 0), parent->layer);
                if (single_instance_1111_13_0 == NULL)
                    single_instance_1111_13_0 = new_obj;
            }
        }
        if (single_instance_1111_13_0 == NULL) {
            single_instance_1111_13_0 = add_object(create_objectcodecid_320(0, 0), 0);
            single_instance_1111_13_0->destroy();
        }
        ((Counter*)((Counter*)single_instance_1111_13_0))->set(((Active*)get_single(objectcodec_371_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1111_13_end: ;
}
void Frames::event_func_2421()
{
    // event 1112_13
    {
        if (!(group_main_engine_1)) goto event_1112_13_end;
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+10);
            ((Counter*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-40);
        }
    }
    event_1112_13_end: ;
}
void Frames::event_func_2422()
{
    // event 1113_13
    {
        if (!(group_main_engine_1)) goto event_1113_13_end;
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->get_movement()->get_speed()) < (5))) { it.deselect(); continue; }
        }
        if (!objectcodecid_320_instances.has_selection()) goto event_1113_13_end;
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->set_deceleration(7);
        }
    }
    event_1113_13_end: ;
}
void Frames::event_func_2423()
{
    // event 1114_13
    {
        if (!(group_main_engine_1)) goto event_1114_13_end;
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            if (!((((Counter*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
        }
        if (!objectcodecid_320_instances.has_selection()) goto event_1114_13_end;
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->destroy();
        }
    }
    event_1114_13_end: ;
}
void Frames::event_func_2424()
{
    // event 1115_13
    {
        if (!(group_main_engine_1)) goto event_1115_13_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (80))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1115_13_end;
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ringsparkle_147_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectcodec_371_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
        }
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(objectcodec_371_instances, it.current_index, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)get_single(objectcodec_371_instances, it.current_index, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
        }
    }
    event_1115_13_end: ;
}
void Frames::event_func_2425()
{
    // event 1117_13
    {
        if (!(group_main_engine_1)) goto event_1117_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1117_13_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (5))) goto event_1117_13_end;
        FrameObject * single_instance_1117_13_0; single_instance_1117_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectextralife_321_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1117_13_0 == NULL)
                    single_instance_1117_13_0 = new_obj;
            }
        }
        if (single_instance_1117_13_0 == NULL) {
            single_instance_1117_13_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1117_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1117_13_0))->set_x(((Active*)get_single(objectextralife_321_instances, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
        ((Active*)((Active*)single_instance_1117_13_0))->set_y(((Active*)get_single(objectextralife_321_instances, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
    }
    event_1117_13_end: ;
}
void Frames::event_func_2426()
{
    // event 1118_13
    {
        if (!(group_main_engine_1)) goto event_1118_13_end;
        if (!((((Counter*)get_instance(guicrystal_128_instances))->value) <= (0))) goto event_1118_13_end;
        ((Counter*)get_instance(guicrystal_128_instances))->set(global_values->get(18));
        FrameObject * single_instance_1118_13_0; single_instance_1118_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectextralife_321(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1118_13_0 == NULL)
                    single_instance_1118_13_0 = new_obj;
            }
        }
        if (single_instance_1118_13_0 == NULL) {
            single_instance_1118_13_0 = add_object(create_objectextralife_321(0, 0), 0);
            single_instance_1118_13_0->destroy();
        }
    }
    event_1118_13_end: ;
}
void Frames::event_func_2427()
{
    // event 1119_13
    {
        if (!(group_main_engine_1)) goto event_1119_13_end;
        if (!((objectextralife_321_instances.size()) > (0))) goto event_1119_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(7);
        }
    }
    event_1119_13_end: ;
}
void Frames::event_func_2428()
{
    // event 1120_13
    {
        if (!(group_main_engine_1)) goto event_1120_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) > (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1120_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(((Active*)*it)->alterables->values.get(3)*((Active*)*it)->alterables->values.get(2)));
        }
    }
    event_1120_13_end: ;
}
void Frames::event_func_2429()
{
    // event 1121_13
    {
        if (!(group_main_engine_1)) goto event_1121_13_end;
        if (!((objectextralife_321_instances.size()) > (0))) goto event_1121_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(9);
        }
    }
    event_1121_13_end: ;
}
void Frames::event_func_2430()
{
    // event 1122_13
    {
        if (!(group_main_engine_1)) goto event_1122_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) > (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1122_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(((Active*)*it)->alterables->values.get(3)*((Active*)*it)->alterables->values.get(2)));
        }
    }
    event_1122_13_end: ;
}
void Frames::event_func_2431()
{
    // event 1123_13
    {
        if (!(group_main_engine_1)) goto event_1123_13_end;
        if (!((objectextralife_321_instances.size()) > (0))) goto event_1123_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(8);
        }
    }
    event_1123_13_end: ;
}
void Frames::event_func_2432()
{
    // event 1124_13
    {
        if (!(group_main_engine_1)) goto event_1124_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1124_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.25, 12));
        }
    }
    event_1124_13_end: ;
}
void Frames::event_func_2433()
{
    // event 1125_13
    {
        if (!(group_main_engine_1)) goto event_1125_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1125_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.25, 12));
        }
    }
    event_1125_13_end: ;
}
void Frames::event_func_2434()
{
    // event 1126_13
    {
        if (!(group_main_engine_1)) goto event_1126_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1126_13_end: ;
}
void Frames::event_func_2435()
{
    // event 1127_13
    {
        if (!(group_main_engine_1)) goto event_1127_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1127_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1127_13_end: ;
}
void Frames::event_func_2436()
{
    // event 1128_13
    {
        if (!(group_main_engine_1)) goto event_1128_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1128_13_end: ;
}
void Frames::event_func_2437()
{
    // event 1129_13
    {
        if (!(group_main_engine_1)) goto event_1129_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1129_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->force_animation(0);
        }
        {
            loop_extralife_floor_running = true;
            int times = int(12);
            loop_extralife_floor_index = 0;
            while (loop_extralife_floor_index < times) {
                loop_extralife_floor_13();
                if (!loop_extralife_floor_running) break;
                loop_extralife_floor_index++;
            }
        }
        // {}
        // {(321, 2): 'objectextralife_321_instances'}
    }
    event_1129_13_end: ;
}
void Frames::event_func_2438()
{
    // event 1132_13
    {
        if (!(group_main_engine_1)) goto event_1132_13_end;
        if (!((objectextralife_321_instances.size()) > (0))) goto event_1132_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1132_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -1);
            ((Active*)*it)->set_direction(16+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0));
        }
    }
    event_1132_13_end: ;
}
void Frames::event_func_2439()
{
    // event 1134_13
    {
        if (!(group_main_engine_1)) goto event_1134_13_end;
        if (!((objectextralife_321_instances.size()) > (0))) goto event_1134_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1134_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
            ((Active*)*it)->set_direction(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0));
        }
    }
    event_1134_13_end: ;
}
void Frames::event_func_2440()
{
    // event 1135_13
    {
        if (!(group_main_engine_1)) goto event_1135_13_end;
        if (!((objectextralife_321_instances.size()) > (0))) goto event_1135_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(((Active*)*it)->get_direction());
        }
    }
    event_1135_13_end: ;
}
void Frames::event_func_2441()
{
    // event 1136_13
    {
        if (!(group_main_engine_1)) goto event_1136_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1136_13_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1136_13_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(2)+str_1_2_79);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1136_13_end: ;
}
void Frames::event_func_2442()
{
    // event 1137_13
    {
        if (!(group_main_engine_1)) goto event_1137_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1137_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_EXTRALIFE_36, -1, 1);
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        ((Active*)get_single(objectextralife_321_instances, default_active_instance))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
    }
    event_1137_13_end: ;
}
void Frames::event_func_2443()
{
    // event 1138_13
    {
        if (!(group_main_engine_1)) goto event_1138_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1138_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(frame_right(), get_max(frame_left(), ((Active*)*it)->get_x())));
            ((Active*)*it)->set_y(get_min(frame_bottom()+100, get_max(frame_top()-100, ((Active*)*it)->get_y())));
        }
    }
    event_1138_13_end: ;
}
void Frames::event_func_2444()
{
    // event 1139_13
    {
        if (!(group_main_engine_1)) goto event_1139_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (120))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1139_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(4)*(((Active*)*it)->alterables->values.get(4)*0.1))*25);
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()-((Active*)*it)->alterables->values.get(4)*0.5);
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_1139_13_0; single_instance_1139_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectextralife_321_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1139_13_0 == NULL)
                    single_instance_1139_13_0 = new_obj;
            }
        }
        if (single_instance_1139_13_0 == NULL) {
            single_instance_1139_13_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1139_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1139_13_0))->set_x(((Active*)get_single(objectextralife_321_instances, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
        ((Active*)((Active*)single_instance_1139_13_0))->set_y(((Active*)get_single(objectextralife_321_instances, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
        ((Active*)single_instance_1139_13_0)->move_back(((Active*)get_single(objectextralife_321_instances)));
        ((Active*)get_single(objectextralife_321_instances, default_active_instance))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0));
        }
    }
    event_1139_13_end: ;
}
void Frames::event_func_2445()
{
    // event 1140_13
    {
        if (!(group_main_engine_1)) goto event_1140_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (120))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1140_13_end;
        if (!((sin_deg(((Active*)get_single(objectextralife_321_instances, default_active_instance))->alterables->values.get(4)*(((Active*)get_single(objectextralife_321_instances, default_active_instance))->alterables->values.get(4)*0.1))) > (0))) goto event_1140_13_end;
        ((Active*)get_single(objectextralife_321_instances, default_active_instance))->move_back(((Active*)get_instance(playerskinsashhair_434_instances)));
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0));
        }
    }
    event_1140_13_end: ;
}
void Frames::event_func_2446()
{
    // event 1141_13
    {
        if (!(group_main_engine_1)) goto event_1141_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (120))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1141_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(7-1);
            ((Active*)*it)->get_movement()->set_speed(80);
        }
        media.play_id(SOUND_ITEM_PETALGET_2_37, -1, 1);
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1141_13_end: ;
}
void Frames::event_func_2447()
{
    // event 1142_13
    {
        if (!(group_main_engine_1)) goto event_1142_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (120))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1142_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(guiicon_469_instances))->x + 0, ((Active*)get_instance(guiicon_469_instances))->y + 0));
            ((Active*)*it)->force_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0));
        }
    }
    event_1142_13_end: ;
}
void Frames::event_func_2448()
{
    // event 1143_13
    {
        if (!(group_main_engine_1)) goto event_1143_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (120))) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1143_13_end;
        guiicon_469_instances.clear_selection();
        if (!check_overlap(objectextralife_321_instances, guiicon_469_instances)) goto event_1143_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        set_lives(manager.lives + (1));
        ringsparkle_147_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectextralife_321_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
        }
        FrameObject * single_instance_1143_13_1; single_instance_1143_13_1 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(guiicon_469_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_obj1up_354(parent->x + 22, parent->y + 4), parent->layer);
                if (single_instance_1143_13_1 == NULL)
                    single_instance_1143_13_1 = new_obj;
            }
        }
        if (single_instance_1143_13_1 == NULL) {
            single_instance_1143_13_1 = add_object(create_obj1up_354(0, 0), 0);
            single_instance_1143_13_1->destroy();
        }
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(objectextralife_321_instances, it.current_index, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)get_single(objectextralife_321_instances, it.current_index, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
        }
    }
    event_1143_13_end: ;
}
void Frames::event_func_2449()
{
    // event 1145_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_collectables_tao_stone_1)) goto event_1145_13_end;
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!effectsexplosion01_326_instances.has_selection()) goto event_1145_13_end;
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-70);
        }
    }
    event_1145_13_end: ;
}
void Frames::event_func_2450()
{
    // event 1149_13
    {
        if (!(group_main_engine_1)) goto event_1149_13_end;
        monitorcrystals_341_instances.clear_selection();
        for (ObjectIterator it(monitorcrystals_341_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/120)%MathHelper()%5);
        }
        monitorcrate_426_instances.clear_selection();
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/50)%MathHelper()%30);
        }
        monitor1up_427_instances.clear_selection();
        for (ObjectIterator it(monitor1up_427_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/50)%MathHelper()%30);
        }
    }
    event_1149_13_end: ;
}
void Frames::event_func_2451()
{
    // event 1150_13
    {
        if (!(group_main_engine_1)) goto event_1150_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (46))) goto event_1150_13_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_19)) goto event_1150_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1150_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(1, -2);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1150_13_end: ;
}
void Frames::event_func_2452()
{
    // event 1151_13
    {
        if (!(group_main_engine_1)) goto event_1151_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1151_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.2, 10));
        }
    }
    event_1151_13_end: ;
}
void Frames::event_func_2453()
{
    // event 1152_13
    {
        if (!(group_main_engine_1)) goto event_1152_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1152_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        {
            loop_monitorsunstuckfromceiling_running = true;
            int times = int(10);
            loop_monitorsunstuckfromceiling_index = 0;
            while (loop_monitorsunstuckfromceiling_index < times) {
                loop_monitorsunstuckfromceiling_13();
                if (!loop_monitorsunstuckfromceiling_running) break;
                loop_monitorsunstuckfromceiling_index++;
            }
        }
        // {}
        // {(579, 2): 'monitorkeystone_579_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (1009, 2): 'monitorkeystone_579_instances', (902, 2): 'monitorcrystals_341_instances', (344, 2): 'monitorwatershield_344_instances', (580, 2): 'monitorbomb_580_instances', (426, 2): 'monitorcrate_426_instances', (1046, 2): 'monitormetalshield_346_instances', (427, 2): 'monitor1up_427_instances', (990, 2): 'monitorrings_424_instances', (1047, 2): 'monitorwatershield_344_instances', (1016, 2): 'monitor1up_427_instances', (345, 2): 'monitorfireshield_345_instances', (1007, 2): 'monitorinvincibility_425_instances', (341, 2): 'monitorcrystals_341_instances', (346, 2): 'monitormetalshield_346_instances', (1048, 2): 'monitorcrate_426_instances', (1059, 2): 'monitorwoodshield_342_instances', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (343, 2): 'monitorearthshield_343_instances', (1049, 2): 'monitorbomb_580_instances', (1060, 2): 'monitorearthshield_343_instances', (32792, 2): 'qualifier_19'}
    }
    event_1152_13_end: ;
}
void Frames::event_func_2454()
{
    // event 1153_13
    {
        if (!(group_main_engine_1)) goto event_1153_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1153_13_end;
        // icache destruction
        leveljccollapsingplatformpiece_2552_instances.clear_selection();
        levelthcollapsingplatformpiece_3290_instances.clear_selection();
        customtile18_3956_instances.clear_selection();
        corkscrewdoor_3677_instances.clear_selection();
        pushableblock4_2394_instances.clear_selection();
        gimmickmovingpillar3_1533_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        playerblocker_2881_instances.clear_selection();
        layer0loop6_2094_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        gimmickconveyorbeltright3_2945_instances.clear_selection();
        levelfireplatform2_2864_instances.clear_selection();
        tbpipeloop3_2932_instances.clear_selection();
        customtile21_3959_instances.clear_selection();
        switchdoor_752_instances.clear_selection();
        enemyrocketpunchershield_3287_instances.clear_selection();
        fdlooplayer15_3789_instances.clear_selection();
        levellayer115_1209_instances.clear_selection();
        collapsingsegment2_4055_instances.clear_selection();
        gimmickelevator_2145_instances.clear_selection();
        levelballtunnel2_2390_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        customtile17_3955_instances.clear_selection();
        levellayer03_1629_instances.clear_selection();
        enemytotematic_3228_instances.clear_selection();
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
        floorcandle2_4259_instances.clear_selection();
        customtile14_3952_instances.clear_selection();
        customtile4_3942_instances.clear_selection();
        largecolumn2_1986_instances.clear_selection();
        gimmickaxletunnel_1386_instances.clear_selection();
        tbpipeloop7_2931_instances.clear_selection();
        keyboard_2065_instances.clear_selection();
        bosshatchdoor_3442_instances.clear_selection();
        hazardspikesleft_577_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        sbloop1_2334_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        enemymagnetizercrate_2426_instances.clear_selection();
        fdlooplayer14_3786_instances.clear_selection();
        gimmickelevator2_1522_instances.clear_selection();
        lockeddoorbarrier_2792_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        pllayer11_3082_instances.clear_selection();
        bgloop3_3457_instances.clear_selection();
        levelcrystalspike_2373_instances.clear_selection();
        pushableblock3_1518_instances.clear_selection();
        switchdoor2_771_instances.clear_selection();
        objectexplosiveblock_2833_instances.clear_selection();
        tbpipeloop4_2933_instances.clear_selection();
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
        layer1loop2_1868_instances.clear_selection();
        layer0loop5_2071_instances.clear_selection();
        leveljccollapsingplatform_2569_instances.clear_selection();
        sbloop3_2336_instances.clear_selection();
        gimmicksnowspiremask_3372_instances.clear_selection();
        active4_2398_instances.clear_selection();
        levellayer1loop01_1358_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        enemybullfragmask_2544_instances.clear_selection();
        sbloop6_2350_instances.clear_selection();
        customtile12_3950_instances.clear_selection();
        customtile6_3944_instances.clear_selection();
        rmalternatepath_1544_instances.clear_selection();
        fdlooplayer05_3788_instances.clear_selection();
        objectspiketrap_3975_instances.clear_selection();
        levelscrollingplatform2_2788_instances.clear_selection();
        jcslidingplatform_2539_instances.clear_selection();
        ramp2_1980_instances.clear_selection();
        levelballtunnel3_2391_instances.clear_selection();
        levelicebarrier_2581_instances.clear_selection();
        customtile11_3949_instances.clear_selection();
        hazardspikesdown_576_instances.clear_selection();
        gimmicklanternbridge2_1852_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        gimmicklanternbridge5_1855_instances.clear_selection();
        collapsingplatform_762_instances.clear_selection();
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
        customtile22_3960_instances.clear_selection();
        objectvanishingblock_3159_instances.clear_selection();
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
        tbpipeloop6_2934_instances.clear_selection();
        fdlooplayer01_3783_instances.clear_selection();
        tbpipeloop11_2975_instances.clear_selection();
        customtile26_3964_instances.clear_selection();
        jcloop4_2571_instances.clear_selection();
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
        levelcrusher2_850_instances.clear_selection();
        sbloop4_2349_instances.clear_selection();
        levelcrusher1_789_instances.clear_selection();
        gimmickrotatingpipe_818_instances.clear_selection();
        levellayer001_1361_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        pressuredoor3_3613_instances.clear_selection();
        airlock1_3593_instances.clear_selection();
        pushableblock2_1136_instances.clear_selection();
        slimeraft_860_instances.clear_selection();
        customtile5_3943_instances.clear_selection();
        levellayer016_1114_instances.clear_selection();
        customtile7_3945_instances.clear_selection();
        objectteleblockmask_3371_instances.clear_selection();
        active2_2396_instances.clear_selection();
        levellayer0loop04_1115_instances.clear_selection();
        tbpipeloop1_2928_instances.clear_selection();
        objectswitchblock2_3465_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        lockedlabdoorbarrier_3681_instances.clear_selection();
        gimmicklanternbridge3_1853_instances.clear_selection();
        gimmicklanternbridge8_1858_instances.clear_selection();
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
        gimmickverticalhalfpipe6_1948_instances.clear_selection();
        customtile10_3948_instances.clear_selection();
        levellayer002_1384_instances.clear_selection();
        customtile2_3940_instances.clear_selection();
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        gimmickcannonbase_2323_instances.clear_selection();
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        gimmickconveyorbeltright_2943_instances.clear_selection();
        customtile20_3958_instances.clear_selection();
        gimmickconveyorbeltright2_2944_instances.clear_selection();
        gimmickmovingfloor2_1378_instances.clear_selection();
        layer1loop_1869_instances.clear_selection();
        gimmickmovingfloor1_1377_instances.clear_selection();
        levellayer117_1611_instances.clear_selection();
        gimmickwaterturbine_2976_instances.clear_selection();
        gimmickmovingfloor3_1379_instances.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_7)) goto event_1153_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1153_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1153_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        {
            loop_monitorsunstuckfromceiling_running = true;
            int times = int(10);
            loop_monitorsunstuckfromceiling_index = 0;
            while (loop_monitorsunstuckfromceiling_index < times) {
                loop_monitorsunstuckfromceiling_13();
                if (!loop_monitorsunstuckfromceiling_running) break;
                loop_monitorsunstuckfromceiling_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (548, 2): 'pushableblock1_548_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (1060, 2): 'monitorearthshield_343_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (32792, 2): 'qualifier_19', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    event_1153_13_end: ;
}
void Frames::event_func_2455()
{
    // event 1155_13
    {
        if (!(group_main_engine_1)) goto event_1155_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1155_13_end;
        SavedSelection extra_qualifier_19(qualifier_19);
        // Problem objs: set([(32792, 2)])
        {
            loop_monitorsunstuckfromground_running = true;
            int times = int(10);
            loop_monitorsunstuckfromground_index = 0;
            while (loop_monitorsunstuckfromground_index < times) {
                loop_monitorsunstuckfromground_13();
                if (!loop_monitorsunstuckfromground_running) break;
                loop_monitorsunstuckfromground_index++;
            }
        }
        // {(32792, 2): 'extra_qualifier_19'}
        // {(579, 2): 'monitorkeystone_579_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (1009, 2): 'monitorkeystone_579_instances', (902, 2): 'monitorcrystals_341_instances', (344, 2): 'monitorwatershield_344_instances', (580, 2): 'monitorbomb_580_instances', (426, 2): 'monitorcrate_426_instances', (1046, 2): 'monitormetalshield_346_instances', (427, 2): 'monitor1up_427_instances', (990, 2): 'monitorrings_424_instances', (1047, 2): 'monitorwatershield_344_instances', (1016, 2): 'monitor1up_427_instances', (345, 2): 'monitorfireshield_345_instances', (1007, 2): 'monitorinvincibility_425_instances', (341, 2): 'monitorcrystals_341_instances', (346, 2): 'monitormetalshield_346_instances', (1048, 2): 'monitorcrate_426_instances', (1059, 2): 'monitorwoodshield_342_instances', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (343, 2): 'monitorearthshield_343_instances', (1049, 2): 'monitorbomb_580_instances', (1060, 2): 'monitorearthshield_343_instances', (32792, 2): 'extra_qualifier_19'}
        for (SavedIterator it(extra_qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1155_13_end: ;
}
void Frames::event_func_2456()
{
    // event 1156_13
    {
        if (!(group_main_engine_1)) goto event_1156_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1156_13_end;
        // icache destruction
        leveljccollapsingplatformpiece_2552_instances.clear_selection();
        levelthcollapsingplatformpiece_3290_instances.clear_selection();
        customtile18_3956_instances.clear_selection();
        corkscrewdoor_3677_instances.clear_selection();
        pushableblock4_2394_instances.clear_selection();
        gimmickmovingpillar3_1533_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        playerblocker_2881_instances.clear_selection();
        layer0loop6_2094_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        gimmickconveyorbeltright3_2945_instances.clear_selection();
        levelfireplatform2_2864_instances.clear_selection();
        tbpipeloop3_2932_instances.clear_selection();
        customtile21_3959_instances.clear_selection();
        switchdoor_752_instances.clear_selection();
        enemyrocketpunchershield_3287_instances.clear_selection();
        fdlooplayer15_3789_instances.clear_selection();
        levellayer115_1209_instances.clear_selection();
        collapsingsegment2_4055_instances.clear_selection();
        gimmickelevator_2145_instances.clear_selection();
        levelballtunnel2_2390_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        customtile17_3955_instances.clear_selection();
        levellayer03_1629_instances.clear_selection();
        enemytotematic_3228_instances.clear_selection();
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
        floorcandle2_4259_instances.clear_selection();
        customtile14_3952_instances.clear_selection();
        customtile4_3942_instances.clear_selection();
        largecolumn2_1986_instances.clear_selection();
        gimmickaxletunnel_1386_instances.clear_selection();
        tbpipeloop7_2931_instances.clear_selection();
        keyboard_2065_instances.clear_selection();
        bosshatchdoor_3442_instances.clear_selection();
        hazardspikesleft_577_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        sbloop1_2334_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        enemymagnetizercrate_2426_instances.clear_selection();
        fdlooplayer14_3786_instances.clear_selection();
        gimmickelevator2_1522_instances.clear_selection();
        lockeddoorbarrier_2792_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        pllayer11_3082_instances.clear_selection();
        bgloop3_3457_instances.clear_selection();
        levelcrystalspike_2373_instances.clear_selection();
        pushableblock3_1518_instances.clear_selection();
        switchdoor2_771_instances.clear_selection();
        objectexplosiveblock_2833_instances.clear_selection();
        tbpipeloop4_2933_instances.clear_selection();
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
        layer1loop2_1868_instances.clear_selection();
        layer0loop5_2071_instances.clear_selection();
        leveljccollapsingplatform_2569_instances.clear_selection();
        sbloop3_2336_instances.clear_selection();
        gimmicksnowspiremask_3372_instances.clear_selection();
        active4_2398_instances.clear_selection();
        levellayer1loop01_1358_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        enemybullfragmask_2544_instances.clear_selection();
        sbloop6_2350_instances.clear_selection();
        customtile12_3950_instances.clear_selection();
        customtile6_3944_instances.clear_selection();
        rmalternatepath_1544_instances.clear_selection();
        fdlooplayer05_3788_instances.clear_selection();
        objectspiketrap_3975_instances.clear_selection();
        levelscrollingplatform2_2788_instances.clear_selection();
        jcslidingplatform_2539_instances.clear_selection();
        ramp2_1980_instances.clear_selection();
        levelballtunnel3_2391_instances.clear_selection();
        levelicebarrier_2581_instances.clear_selection();
        customtile11_3949_instances.clear_selection();
        hazardspikesdown_576_instances.clear_selection();
        gimmicklanternbridge2_1852_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        gimmicklanternbridge5_1855_instances.clear_selection();
        collapsingplatform_762_instances.clear_selection();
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
        customtile22_3960_instances.clear_selection();
        objectvanishingblock_3159_instances.clear_selection();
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
        tbpipeloop6_2934_instances.clear_selection();
        fdlooplayer01_3783_instances.clear_selection();
        tbpipeloop11_2975_instances.clear_selection();
        customtile26_3964_instances.clear_selection();
        jcloop4_2571_instances.clear_selection();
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
        levelcrusher2_850_instances.clear_selection();
        sbloop4_2349_instances.clear_selection();
        levelcrusher1_789_instances.clear_selection();
        gimmickrotatingpipe_818_instances.clear_selection();
        levellayer001_1361_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        pressuredoor3_3613_instances.clear_selection();
        airlock1_3593_instances.clear_selection();
        pushableblock2_1136_instances.clear_selection();
        slimeraft_860_instances.clear_selection();
        customtile5_3943_instances.clear_selection();
        levellayer016_1114_instances.clear_selection();
        customtile7_3945_instances.clear_selection();
        objectteleblockmask_3371_instances.clear_selection();
        active2_2396_instances.clear_selection();
        levellayer0loop04_1115_instances.clear_selection();
        tbpipeloop1_2928_instances.clear_selection();
        objectswitchblock2_3465_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        lockedlabdoorbarrier_3681_instances.clear_selection();
        gimmicklanternbridge3_1853_instances.clear_selection();
        gimmicklanternbridge8_1858_instances.clear_selection();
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
        gimmickverticalhalfpipe6_1948_instances.clear_selection();
        customtile10_3948_instances.clear_selection();
        levellayer002_1384_instances.clear_selection();
        customtile2_3940_instances.clear_selection();
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        gimmickcannonbase_2323_instances.clear_selection();
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        gimmickconveyorbeltright_2943_instances.clear_selection();
        customtile20_3958_instances.clear_selection();
        gimmickconveyorbeltright2_2944_instances.clear_selection();
        gimmickmovingfloor2_1378_instances.clear_selection();
        layer1loop_1869_instances.clear_selection();
        gimmickmovingfloor1_1377_instances.clear_selection();
        levellayer117_1611_instances.clear_selection();
        gimmickwaterturbine_2976_instances.clear_selection();
        gimmickmovingfloor3_1379_instances.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_7)) goto event_1156_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1156_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1156_13_end;
        SavedSelection extra_qualifier_19(qualifier_19);
        // Problem objs: set([(32792, 2)])
        {
            loop_monitorsunstuckfromground_running = true;
            int times = int(10);
            loop_monitorsunstuckfromground_index = 0;
            while (loop_monitorsunstuckfromground_index < times) {
                loop_monitorsunstuckfromground_13();
                if (!loop_monitorsunstuckfromground_running) break;
                loop_monitorsunstuckfromground_index++;
            }
        }
        // {(32792, 2): 'extra_qualifier_19'}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (548, 2): 'pushableblock1_548_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (1060, 2): 'monitorearthshield_343_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (32792, 2): 'extra_qualifier_19', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        for (SavedIterator it(extra_qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1156_13_end: ;
}
void Frames::event_func_2457()
{
    // event 1157_13
    {
        if (!(group_main_engine_1)) goto event_1157_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1157_13_end;
        qualifier_8.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_8)) goto event_1157_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_1157_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1157_13_end;
        SavedSelection extra_qualifier_19(qualifier_19);
        // Problem objs: set([(32792, 2)])
        {
            loop_monitorsunstuckfromground_running = true;
            int times = int(10);
            loop_monitorsunstuckfromground_index = 0;
            while (loop_monitorsunstuckfromground_index < times) {
                loop_monitorsunstuckfromground_13();
                if (!loop_monitorsunstuckfromground_running) break;
                loop_monitorsunstuckfromground_index++;
            }
        }
        // {(32792, 2): 'extra_qualifier_19'}
        // {(1889, 2): 'levelferriswheel1_1889_instances', (374, 2): 'laddertop_374_instances', (1009, 2): 'monitorkeystone_579_instances', (344, 2): 'monitorwatershield_344_instances', (3682, 2): 'fdplatform_3682_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (2219, 2): 'shipplatform2_2219_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (2163, 2): 'planeplatform_2163_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (1539, 2): 'levelhandcar_1539_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (3444, 2): 'levelcrankferris_3444_instances', (761, 2): 'aquabrickplatform_761_instances', (449, 2): 'yellowspringupleft_449_instances', (404, 2): 'playeractionvaluesa_404_instances', (670, 2): 'levelaxelplatform1_670_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1126, 2): 'spinninglogmask_1126_instances', (2079, 2): 'levelwaterplatform_2079_instances', (2841, 2): 'levelfireplatform1_2771_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (2442, 2): 'crystalplatform_2442_instances', (579, 2): 'monitorkeystone_579_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (2402, 2): 'gimmickswingplatform_785_instances', (1045, 2): 'monitorfireshield_345_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (2464, 2): 'gimmickbridgelog_429_instances', (2218, 2): 'shipplatform1_2218_instances', (1891, 2): 'levelferriswheel3_1891_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2140, 2): 'carouselplatform_2140_instances', (2091, 2): 'escalatorright_2091_instances', (401, 2): 'mastergroupsa_401_instances', (1016, 2): 'monitor1up_427_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (345, 2): 'monitorfireshield_345_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (1048, 2): 'monitorcrate_426_instances', (1060, 2): 'monitorearthshield_343_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (429, 2): 'gimmickbridgelog_429_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (32792, 2): 'extra_qualifier_19', (451, 2): 'yellowspringup_451_instances', (456, 2): 'redspringupleft_456_instances', (405, 2): 'playeractionvaluesb_405_instances', (861, 2): 'levelaxelplatform3_861_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (2843, 2): 'levelspinplatform_2843_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (540, 2): 'levelfloatingplatform_540_instances', (427, 2): 'monitor1up_427_instances', (1630, 2): 'levelrmplatform_1630_instances', (1047, 2): 'monitorwatershield_344_instances', (785, 2): 'gimmickswingplatform_785_instances', (2076, 2): 'escalatorleft_2076_instances', (3443, 2): 'bgplatform1_3443_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (986, 2): 'levelvalleyplatform1_986_instances', (342, 2): 'monitorwoodshield_342_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (1376, 2): 'minibossgolem_1376_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (32783, 2): 'qualifier_8', (1116, 2): 'levelvalleyplatform1_986_instances', (450, 2): 'yellowspringupright_450_instances', (1049, 2): 'monitorbomb_580_instances', (993, 2): 'laddertop_374_instances', (1859, 2): 'goldplatform1_1859_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2220, 2): 'shipplatform3_2220_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (1137, 2): 'waterfalllog_1137_instances', (902, 2): 'monitorcrystals_341_instances', (580, 2): 'monitorbomb_580_instances', (846, 2): 'levelaxelplatform2_671_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (990, 2): 'monitorrings_424_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (1892, 2): 'levelferriswheel4_1892_instances', (3003, 2): 'bosstbplatform_3003_instances', (2092, 2): 'levelmovingplatform2_987_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (346, 2): 'monitormetalshield_346_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (889, 2): 'gimmickbridgelog_429_instances', (2221, 2): 'levelsbplatform1_2221_instances', (424, 2): 'monitorrings_424_instances', (3087, 2): 'active_3087_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances'}
        for (SavedIterator it(extra_qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1157_13_end: ;
}
void Frames::event_func_2458()
{
    // event 1158_13
    {
        if (!(group_main_engine_1)) goto event_1158_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1158_13_end;
        player_406_instances.clear_selection();
        if (!check_overlap(qualifier_19, player_406_instances)) goto event_1158_13_end;
        {
            loop_monitorsunstuckfromground_running = true;
            int times = int(10);
            loop_monitorsunstuckfromground_index = 0;
            while (loop_monitorsunstuckfromground_index < times) {
                loop_monitorsunstuckfromground_13();
                if (!loop_monitorsunstuckfromground_running) break;
                loop_monitorsunstuckfromground_index++;
            }
        }
        // {}
        // {(579, 2): 'monitorkeystone_579_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (1009, 2): 'monitorkeystone_579_instances', (902, 2): 'monitorcrystals_341_instances', (344, 2): 'monitorwatershield_344_instances', (580, 2): 'monitorbomb_580_instances', (426, 2): 'monitorcrate_426_instances', (1046, 2): 'monitormetalshield_346_instances', (427, 2): 'monitor1up_427_instances', (990, 2): 'monitorrings_424_instances', (1047, 2): 'monitorwatershield_344_instances', (1016, 2): 'monitor1up_427_instances', (345, 2): 'monitorfireshield_345_instances', (1007, 2): 'monitorinvincibility_425_instances', (341, 2): 'monitorcrystals_341_instances', (346, 2): 'monitormetalshield_346_instances', (406, 2): 'player_406_instances', (1048, 2): 'monitorcrate_426_instances', (1059, 2): 'monitorwoodshield_342_instances', (342, 2): 'monitorwoodshield_342_instances', (424, 2): 'monitorrings_424_instances', (343, 2): 'monitorearthshield_343_instances', (1049, 2): 'monitorbomb_580_instances', (1060, 2): 'monitorearthshield_343_instances', (32792, 2): 'qualifier_19'}
    }
    event_1158_13_end: ;
}
void Frames::event_func_2459()
{
    // event 1165_13
    {
        if (!(group_main_engine_1)) goto event_1165_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1165_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 15));
        }
    }
    event_1165_13_end: ;
}
void Frames::event_func_2460()
{
    // event 1166_13
    {
        if (!(group_main_engine_1)) goto event_1166_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1166_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1166_13_end: ;
}
void Frames::event_func_2461()
{
    // event 1167_13
    {
        if (!(group_main_engine_1)) goto event_1167_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (5))) goto event_1167_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (6))) goto event_1167_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (30))) goto event_1167_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (46))) goto event_1167_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1167_13_end: ;
}
void Frames::event_func_2462()
{
    // event 1168_13
    bool or_result_1168_13 = false;
    bool or_temp_result_1168_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1168_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto or_event_1168_13_0_end;
        or_result_1168_13 = true;
        or_temp_result_1168_13_0 = true;
    }
    or_event_1168_13_0_end: ;
    // event 1168_13
    bool or_temp_result_1168_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1168_13_1_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (6))) goto or_event_1168_13_1_end;
        or_result_1168_13 = true;
        or_temp_result_1168_13_1 = true;
    }
    or_event_1168_13_1_end: ;
    // event 1168_13
    bool or_temp_result_1168_13_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1168_13_2_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (30))) goto or_event_1168_13_2_end;
        or_result_1168_13 = true;
        or_temp_result_1168_13_2 = true;
    }
    or_event_1168_13_2_end: ;
    // event 1168_13
    bool or_temp_result_1168_13_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1168_13_3_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (46))) goto or_event_1168_13_3_end;
        or_result_1168_13 = true;
        or_temp_result_1168_13_3 = true;
    }
    or_event_1168_13_3_end: ;
    // event 1168_13
    bool or_temp_result_1168_13_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1168_13_4_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1168_13_4_end;
        or_result_1168_13 = true;
        or_temp_result_1168_13_4 = true;
    }
    or_event_1168_13_4_end: ;
    qualifier_19.clear_saved_selection();
    if (or_temp_result_1168_13_4) {
        qualifier_19.save_selection();
    }
    // event 1168_13
    bool or_temp_result_1168_13_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1168_13_5_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1168_13_5_end;
        or_result_1168_13 = true;
        or_temp_result_1168_13_5 = true;
    }
    or_event_1168_13_5_end: ;
    if (or_temp_result_1168_13_5) {
        qualifier_19.save_selection();
    }
    // event 1168_13
    bool or_temp_result_1168_13_6 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1168_13_6_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto or_event_1168_13_6_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) > (5))) goto or_event_1168_13_6_end;
        or_result_1168_13 = true;
        or_temp_result_1168_13_6 = true;
        or_event_1168_13_6_end: ;
        if (!or_result_1168_13) goto or_final_or_event_1168_13_6_end;
        qualifier_19.clear_selection();
        if (or_temp_result_1168_13_4 || or_temp_result_1168_13_5) {
            qualifier_19.restore_selection();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1168_13_6_end: ;
}
void Frames::event_func_2463()
{
    // event 1174_13
    bool or_result_1174_13 = false;
    bool or_temp_result_1174_13_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1174_13_2_end;
        shieldinstashield_376_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, qualifier_19)) goto or_event_1174_13_2_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1174_13_2_end;
        FrameObject * single_instance_1174_13_0; single_instance_1174_13_0 = pick_random(qualifier_19);
        if (single_instance_1174_13_0 == NULL) goto or_event_1174_13_2_end;
        or_result_1174_13 = true;
        or_temp_result_1174_13_2 = true;
    }
    or_event_1174_13_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    qualifier_19.clear_saved_selection();
    if (or_temp_result_1174_13_2) {
        shieldinstashield_376_instances.save_selection();
        qualifier_19.save_selection();
    }
    // event 1174_13
    bool or_temp_result_1174_13_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1174_13_3_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_19)) goto or_event_1174_13_3_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1174_13_3_end;
        or_result_1174_13 = true;
        or_temp_result_1174_13_3 = true;
    }
    or_event_1174_13_3_end: ;
    playerprojectile_337_instances.clear_saved_selection();
    if (or_temp_result_1174_13_3) {
        playerprojectile_337_instances.save_selection();
        qualifier_19.save_selection();
    }
    // event 1174_13
    bool or_temp_result_1174_13_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1174_13_4_end;
        monitoricon_348_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(monitoricon_348_instances, qualifier_19)) goto or_event_1174_13_4_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (10))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto or_event_1174_13_4_end;
        or_result_1174_13 = true;
        or_temp_result_1174_13_4 = true;
        or_event_1174_13_4_end: ;
        monitoricon_348_instances.clear_saved_selection();
        if (or_temp_result_1174_13_4) {
            monitoricon_348_instances.save_selection();
            qualifier_19.save_selection();
        }
        if (!or_result_1174_13) goto or_final_or_event_1174_13_4_end;
        shieldinstashield_376_instances.empty_selection();
        qualifier_19.empty_selection();
        playerprojectile_337_instances.empty_selection();
        monitoricon_348_instances.empty_selection();
        if (or_temp_result_1174_13_3) {
            playerprojectile_337_instances.restore_selection();
        }
        if (or_temp_result_1174_13_4) {
            monitoricon_348_instances.restore_selection();
        }
        if (or_temp_result_1174_13_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1174_13_2 || or_temp_result_1174_13_3 || or_temp_result_1174_13_4) {
            qualifier_19.restore_selection();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1174_13_4_end: ;
}
void Frames::event_func_2464()
{
    // event 1175_13
    {
        if (!(group_main_engine_1)) goto event_1175_13_end;
        playerreflect_464_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_19)) goto event_1175_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_1175_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1175_13_end;
        FrameObject * single_instance_1175_13_0; single_instance_1175_13_0 = pick_random(qualifier_19);
        if (single_instance_1175_13_0 == NULL) goto event_1175_13_end;
        ((Active*)((Active*)single_instance_1175_13_0))->alterables->flags.enable(6);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 3);
    }
    event_1175_13_end: ;
}
void Frames::event_func_2465()
{
    // event 1176_13
    {
        if (!(group_main_engine_1)) goto event_1176_13_end;
        playerreflect_464_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playerreflect_464_instances, qualifier_19)) goto event_1176_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1176_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1176_13_end;
        FrameObject * single_instance_1176_13_0; single_instance_1176_13_0 = pick_random(qualifier_19);
        if (single_instance_1176_13_0 == NULL) goto event_1176_13_end;
        ((Active*)((Active*)single_instance_1176_13_0))->alterables->flags.enable(6);
    }
    event_1176_13_end: ;
}
void Frames::event_func_2466()
{
    // event 1177_13
    bool or_result_1177_13 = false;
    bool or_temp_result_1177_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1177_13_0_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1177_13_0_end;
        or_result_1177_13 = true;
        or_temp_result_1177_13_0 = true;
    }
    or_event_1177_13_0_end: ;
    qualifier_19.clear_saved_selection();
    if (or_temp_result_1177_13_0) {
        qualifier_19.save_selection();
    }
    // event 1177_13
    bool or_temp_result_1177_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1177_13_1_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1177_13_1_end;
        // icache destruction
        leveljccollapsingplatformpiece_2552_instances.clear_selection();
        levelthcollapsingplatformpiece_3290_instances.clear_selection();
        customtile18_3956_instances.clear_selection();
        corkscrewdoor_3677_instances.clear_selection();
        pushableblock4_2394_instances.clear_selection();
        gimmickmovingpillar3_1533_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        playerblocker_2881_instances.clear_selection();
        layer0loop6_2094_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        gimmickconveyorbeltright3_2945_instances.clear_selection();
        levelfireplatform2_2864_instances.clear_selection();
        tbpipeloop3_2932_instances.clear_selection();
        customtile21_3959_instances.clear_selection();
        switchdoor_752_instances.clear_selection();
        enemyrocketpunchershield_3287_instances.clear_selection();
        fdlooplayer15_3789_instances.clear_selection();
        levellayer115_1209_instances.clear_selection();
        collapsingsegment2_4055_instances.clear_selection();
        gimmickelevator_2145_instances.clear_selection();
        levelballtunnel2_2390_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        customtile17_3955_instances.clear_selection();
        levellayer03_1629_instances.clear_selection();
        enemytotematic_3228_instances.clear_selection();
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
        floorcandle2_4259_instances.clear_selection();
        customtile14_3952_instances.clear_selection();
        customtile4_3942_instances.clear_selection();
        largecolumn2_1986_instances.clear_selection();
        gimmickaxletunnel_1386_instances.clear_selection();
        tbpipeloop7_2931_instances.clear_selection();
        keyboard_2065_instances.clear_selection();
        bosshatchdoor_3442_instances.clear_selection();
        hazardspikesleft_577_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        sbloop1_2334_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        enemymagnetizercrate_2426_instances.clear_selection();
        fdlooplayer14_3786_instances.clear_selection();
        gimmickelevator2_1522_instances.clear_selection();
        lockeddoorbarrier_2792_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        pllayer11_3082_instances.clear_selection();
        bgloop3_3457_instances.clear_selection();
        levelcrystalspike_2373_instances.clear_selection();
        pushableblock3_1518_instances.clear_selection();
        switchdoor2_771_instances.clear_selection();
        objectexplosiveblock_2833_instances.clear_selection();
        tbpipeloop4_2933_instances.clear_selection();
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
        layer1loop2_1868_instances.clear_selection();
        layer0loop5_2071_instances.clear_selection();
        leveljccollapsingplatform_2569_instances.clear_selection();
        sbloop3_2336_instances.clear_selection();
        gimmicksnowspiremask_3372_instances.clear_selection();
        active4_2398_instances.clear_selection();
        levellayer1loop01_1358_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        enemybullfragmask_2544_instances.clear_selection();
        sbloop6_2350_instances.clear_selection();
        customtile12_3950_instances.clear_selection();
        customtile6_3944_instances.clear_selection();
        rmalternatepath_1544_instances.clear_selection();
        fdlooplayer05_3788_instances.clear_selection();
        objectspiketrap_3975_instances.clear_selection();
        levelscrollingplatform2_2788_instances.clear_selection();
        jcslidingplatform_2539_instances.clear_selection();
        ramp2_1980_instances.clear_selection();
        levelballtunnel3_2391_instances.clear_selection();
        levelicebarrier_2581_instances.clear_selection();
        customtile11_3949_instances.clear_selection();
        hazardspikesdown_576_instances.clear_selection();
        gimmicklanternbridge2_1852_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        gimmicklanternbridge5_1855_instances.clear_selection();
        collapsingplatform_762_instances.clear_selection();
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
        customtile22_3960_instances.clear_selection();
        objectvanishingblock_3159_instances.clear_selection();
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
        tbpipeloop6_2934_instances.clear_selection();
        fdlooplayer01_3783_instances.clear_selection();
        tbpipeloop11_2975_instances.clear_selection();
        customtile26_3964_instances.clear_selection();
        jcloop4_2571_instances.clear_selection();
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
        levelcrusher2_850_instances.clear_selection();
        sbloop4_2349_instances.clear_selection();
        levelcrusher1_789_instances.clear_selection();
        gimmickrotatingpipe_818_instances.clear_selection();
        levellayer001_1361_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        pressuredoor3_3613_instances.clear_selection();
        airlock1_3593_instances.clear_selection();
        pushableblock2_1136_instances.clear_selection();
        slimeraft_860_instances.clear_selection();
        customtile5_3943_instances.clear_selection();
        levellayer016_1114_instances.clear_selection();
        customtile7_3945_instances.clear_selection();
        objectteleblockmask_3371_instances.clear_selection();
        active2_2396_instances.clear_selection();
        levellayer0loop04_1115_instances.clear_selection();
        tbpipeloop1_2928_instances.clear_selection();
        objectswitchblock2_3465_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        lockedlabdoorbarrier_3681_instances.clear_selection();
        gimmicklanternbridge3_1853_instances.clear_selection();
        gimmicklanternbridge8_1858_instances.clear_selection();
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
        gimmickverticalhalfpipe6_1948_instances.clear_selection();
        customtile10_3948_instances.clear_selection();
        levellayer002_1384_instances.clear_selection();
        customtile2_3940_instances.clear_selection();
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        gimmickcannonbase_2323_instances.clear_selection();
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        gimmickconveyorbeltright_2943_instances.clear_selection();
        customtile20_3958_instances.clear_selection();
        gimmickconveyorbeltright2_2944_instances.clear_selection();
        gimmickmovingfloor2_1378_instances.clear_selection();
        layer1loop_1869_instances.clear_selection();
        gimmickmovingfloor1_1377_instances.clear_selection();
        levellayer117_1611_instances.clear_selection();
        gimmickwaterturbine_2976_instances.clear_selection();
        gimmickmovingfloor3_1379_instances.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_7)) goto or_event_1177_13_1_end;
        or_result_1177_13 = true;
        or_temp_result_1177_13_1 = true;
    }
    or_event_1177_13_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1177_13_1) {
        qualifier_7.save_selection();
        qualifier_19.save_selection();
    }
    // event 1177_13
    bool or_temp_result_1177_13_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1177_13_2_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1177_13_2_end;
        qualifier_8.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_8)) goto or_event_1177_13_2_end;
        or_result_1177_13 = true;
        or_temp_result_1177_13_2 = true;
        or_event_1177_13_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1177_13_2) {
            qualifier_19.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1177_13) goto or_final_or_event_1177_13_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        qualifier_19.empty_selection();
        if (or_temp_result_1177_13_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1177_13_0 || or_temp_result_1177_13_1 || or_temp_result_1177_13_2) {
            qualifier_19.restore_selection();
        }
        if (or_temp_result_1177_13_2) {
            qualifier_8.restore_selection();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1177_13_2_end: ;
}
void Frames::event_func_2467()
{
    // event 1180_13
    {
        if (!(group_main_engine_1)) goto event_1180_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1180_13_end;
        FrameObject * single_instance_1180_13_0; single_instance_1180_13_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_347(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1180_13_0 == NULL)
                    single_instance_1180_13_0 = new_obj;
            }
        }
        if (single_instance_1180_13_0 == NULL) {
            single_instance_1180_13_0 = add_object(create_monitorbroken_347(0, 0), 0);
            single_instance_1180_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1180_13_0))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1180_13_0))->move_back();
    }
    event_1180_13_end: ;
}
void Frames::event_func_2468()
{
    // event 1181_13
    {
        if (!(group_main_engine_1)) goto event_1181_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1181_13_end;
        FrameObject * single_instance_1181_13_0; single_instance_1181_13_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1181_13_0 == NULL)
                    single_instance_1181_13_0 = new_obj;
            }
        }
        if (single_instance_1181_13_0 == NULL) {
            single_instance_1181_13_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1181_13_0->destroy();
        }
    }
    event_1181_13_end: ;
}
void Frames::event_func_2469()
{
    // event 1182_13
    {
        if (!(group_main_engine_1)) goto event_1182_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1182_13_end;
        media.play_id(SOUND_ITEM_CRYSTALBOX_309, -1, 1);
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1182_13_end: ;
}
void Frames::event_func_2470()
{
    // event 1183_13
    {
        if (!(group_main_engine_1)) goto event_1183_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1183_13_end;
        media.play_id(SOUND_ITEM_SHIELDBOX_2_310, -1, 1);
        media.play_id(SOUND_ITEM_BREAK_318, -1, 1);
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1183_13_end: ;
}
void Frames::event_func_2471()
{
    // event 1184_13
    {
        if (!(group_main_engine_1)) goto event_1184_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1184_13_end;
        media.play_id(SOUND_ITEM_CRATE_2_280, -1, 1);
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1184_13_end: ;
}
void Frames::event_func_2472()
{
    // event 1185_13
    {
        if (!(group_main_engine_1)) goto event_1185_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1185_13_end;
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1185_13_end: ;
}
void Frames::event_func_2473()
{
    // event 1187_13
    {
        if (!(group_main_engine_1)) goto event_1187_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1187_13_end;
        FrameObject * single_instance_1187_13_0; single_instance_1187_13_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1187_13_0 == NULL)
                    single_instance_1187_13_0 = new_obj;
            }
        }
        if (single_instance_1187_13_0 == NULL) {
            single_instance_1187_13_0 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1187_13_0->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1187_13_0))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1187_13_0))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->get_direction());
    }
    event_1187_13_end: ;
}
void Frames::event_func_2474()
{
    // event 1188_13
    {
        if (!(group_main_engine_1)) goto event_1188_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (2))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1188_13_end;
        FrameObject * single_instance_1188_13_0; single_instance_1188_13_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1188_13_0 == NULL)
                    single_instance_1188_13_0 = new_obj;
            }
        }
        if (single_instance_1188_13_0 == NULL) {
            single_instance_1188_13_0 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1188_13_0->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1188_13_0))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1188_13_0))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->get_direction());
    }
    event_1188_13_end: ;
}
void Frames::event_func_2475()
{
    // event 1189_13
    {
        if (!(group_main_engine_1)) goto event_1189_13_end;
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!monitorbroken_347_instances.has_selection()) goto event_1189_13_end;
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1189_13_end: ;
}
void Frames::event_func_2476()
{
    // event 1190_13
    {
        if (!(group_main_engine_1)) goto event_1190_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1190_13_end: ;
}
void Frames::event_func_2477()
{
    // event 1191_13
    {
        if (!(group_main_engine_1)) goto event_1191_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (32))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1191_13_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)*it);
            if (parent == NULL) goto pos_end_1191_13_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -1);
            pos_end_1191_13_0: ;
        }
    }
    event_1191_13_end: ;
}
void Frames::event_func_2478()
{
    // event 1192_13
    bool or_result_1192_13 = false;
    bool or_temp_result_1192_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1192_13_0_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (5))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto or_event_1192_13_0_end;
        or_result_1192_13 = true;
        or_temp_result_1192_13_0 = true;
    }
    or_event_1192_13_0_end: ;
    monitoricon_348_instances.clear_saved_selection();
    if (or_temp_result_1192_13_0) {
        monitoricon_348_instances.save_selection();
    }
    // event 1192_13
    bool or_temp_result_1192_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1192_13_1_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) < (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (5))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto or_event_1192_13_1_end;
        or_result_1192_13 = true;
        or_temp_result_1192_13_1 = true;
        or_event_1192_13_1_end: ;
        if (or_temp_result_1192_13_1) {
            monitoricon_348_instances.save_selection();
        }
        if (!or_result_1192_13) goto or_final_or_event_1192_13_1_end;
        monitoricon_348_instances.empty_selection();
        if (or_temp_result_1192_13_0 || or_temp_result_1192_13_1) {
            monitoricon_348_instances.restore_selection();
        }
        FrameObject * single_instance_1192_13_0; single_instance_1192_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 16, parent->y + 12), parent->layer);
                if (single_instance_1192_13_0 == NULL)
                    single_instance_1192_13_0 = new_obj;
            }
        }
        if (single_instance_1192_13_0 == NULL) {
            single_instance_1192_13_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1192_13_0->destroy();
        }
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        ((Active*)((Active*)single_instance_1192_13_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1192_13_0))->force_frame(35+((Active*)get_single(monitoricon_348_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1192_13_0))->set_direction(4+((Active*)get_single(monitoricon_348_instances, default_active_instance))->alterables->values.get(2)*2);
        {
            ((Active*)single_instance_1192_13_0)->set_shader(Render::ADDITIVE);
        }
    }
    or_final_or_event_1192_13_1_end: ;
}
void Frames::event_func_2479()
{
    // event 1193_13
    {
        if (!(group_main_engine_1)) goto event_1193_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (5))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1193_13_end;
        FrameObject * single_instance_1193_13_0; single_instance_1193_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 16, parent->y + 12), parent->layer);
                if (single_instance_1193_13_0 == NULL)
                    single_instance_1193_13_0 = new_obj;
            }
        }
        if (single_instance_1193_13_0 == NULL) {
            single_instance_1193_13_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1193_13_0->destroy();
        }
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        ((Active*)((Active*)single_instance_1193_13_0))->get_movement()->set_speed(40+randrange_event(80));
        ((Active*)((Active*)single_instance_1193_13_0))->force_frame(110+((Active*)get_single(monitoricon_348_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1193_13_0))->set_direction(4+((Active*)get_single(monitoricon_348_instances, default_active_instance))->alterables->values.get(2)*2);
    }
    event_1193_13_end: ;
}
void Frames::event_func_2480()
{
    // event 1194_13
    {
        if (!(group_main_engine_1)) goto event_1194_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1194_13_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(1, ((Active*)get_single(monitoricon_348_instances, default_active_instance))->get_x()+16);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(2, ((Active*)get_single(monitoricon_348_instances, default_active_instance))->get_y()+8);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(9, 1);
        {
            loop_spawn_rings_running = true;
            int times = int(6);
            loop_spawn_rings_index = 0;
            while (loop_spawn_rings_index < times) {
                loop_spawn_rings_13();
                if (!loop_spawn_rings_running) break;
                loop_spawn_rings_index++;
            }
        }
        // {}
        // {(348, 2): 'monitoricon_348_instances'}
        effectsheart_324_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(monitoricon_348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 16, parent->y + 10), parent->layer);
                effectsheart_324_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 16, parent->y + 10), parent->layer);
                effectsheart_324_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsheart_324(parent->x + 16, parent->y + 10), parent->layer);
                effectsheart_324_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->alterables->values.set(1, randrange_event(36));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
    }
    event_1194_13_end: ;
}
void Frames::event_func_2481()
{
    // event 1197_13
    {
        if (!(group_main_engine_1)) goto event_1197_13_end;
        monitorcrystals_341_instances.clear_selection();
        for (ObjectIterator it(monitorcrystals_341_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
        }
        if (!monitorcrystals_341_instances.has_selection()) goto event_1197_13_end;
        if (!((global_values->get_int(3)%MathHelper()%30) == (1))) goto event_1197_13_end;
        FrameObject * single_instance_1197_13_0; single_instance_1197_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorcrystals_341_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle5_353(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1197_13_0 == NULL)
                    single_instance_1197_13_0 = new_obj;
            }
        }
        if (single_instance_1197_13_0 == NULL) {
            single_instance_1197_13_0 = add_object(create_sparkle5_353(0, 0), 0);
            single_instance_1197_13_0->destroy();
        }
    }
    event_1197_13_end: ;
}
void Frames::event_func_2482()
{
    // event 1198_13
    {
        if (!(group_main_engine_1)) goto event_1198_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1198_13_end;
        {
            loop_spawn_crystals_running = true;
            int times = int(8);
            loop_spawn_crystals_index = 0;
            while (loop_spawn_crystals_index < times) {
                loop_spawn_crystals_13();
                if (!loop_spawn_crystals_running) break;
                loop_spawn_crystals_index++;
            }
        }
        // {}
        // {(348, 2): 'monitoricon_348_instances'}
    }
    event_1198_13_end: ;
}
void Frames::event_func_2483()
{
    // event 1200_13
    {
        if (!(group_main_engine_1)) goto event_1200_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (5))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1200_13_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1200_13_end: ;
}
void Frames::event_func_2484()
{
    // event 1201_13
    {
        if (!(group_main_engine_1)) goto event_1201_13_end;
        monitorwoodshield_342_instances.clear_selection();
        for (ObjectIterator it(monitorwoodshield_342_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!monitorwoodshield_342_instances.has_selection()) goto event_1201_13_end;
        for (ObjectIterator it(monitorwoodshield_342_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1201_13_0; single_instance_1201_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorwoodshield_342_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldwood_330(parent->x + 16, parent->y + 12), parent->layer);
                if (single_instance_1201_13_0 == NULL)
                    single_instance_1201_13_0 = new_obj;
            }
        }
        if (single_instance_1201_13_0 == NULL) {
            single_instance_1201_13_0 = add_object(create_shieldwood_330(0, 0), 0);
            single_instance_1201_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1201_13_0))->alterables->values.set(2, ((Active*)get_single(monitorwoodshield_342_instances))->get_fixed());
    }
    event_1201_13_end: ;
}
void Frames::event_func_2485()
{
    // event 1202_13
    {
        if (!(group_main_engine_1)) goto event_1202_13_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (((Active*)get_instance(monitorwoodshield_342_instances))->get_fixed()))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1202_13_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(monitorwoodshield_342_instances, it.current_index));
            if (parent == NULL) goto pos_end_1202_13_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 16, parent->get_y() + 12);
            pos_end_1202_13_0: ;
        }
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1202_13_end: ;
}
void Frames::event_func_2486()
{
    // event 1203_13
    {
        if (!(group_main_engine_1)) goto event_1203_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (10))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1203_13_end;
        media.play_id(SOUND_ITEM_SHIELDWOOD_2_0, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 1);
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1203_13_end: ;
}
void Frames::event_func_2487()
{
    // event 1204_13
    {
        if (!(group_main_engine_1)) goto event_1204_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (10))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1204_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) <= (0))) goto event_1204_13_end;
        media.play_id(SOUND_ITEM_SHIELDWOOD_2_0, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 1);
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1204_13_end: ;
}
void Frames::event_func_2488()
{
    // event 1205_13
    {
        if (!(group_main_engine_1)) goto event_1205_13_end;
        monitorearthshield_343_instances.clear_selection();
        for (ObjectIterator it(monitorearthshield_343_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!monitorearthshield_343_instances.has_selection()) goto event_1205_13_end;
        FrameObject * single_instance_1205_13_0; single_instance_1205_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorearthshield_343_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldearth_331(parent->x + 16, parent->y + 12), parent->layer);
                if (single_instance_1205_13_0 == NULL)
                    single_instance_1205_13_0 = new_obj;
            }
        }
        if (single_instance_1205_13_0 == NULL) {
            single_instance_1205_13_0 = add_object(create_shieldearth_331(0, 0), 0);
            single_instance_1205_13_0->destroy();
        }
        for (ObjectIterator it(monitorearthshield_343_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)((Active*)single_instance_1205_13_0))->alterables->values.set(2, ((Active*)get_single(monitorearthshield_343_instances))->get_fixed());
    }
    event_1205_13_end: ;
}
void Frames::event_func_2489()
{
    // event 1206_13
    {
        if (!(group_main_engine_1)) goto event_1206_13_end;
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (((Active*)get_instance(monitorearthshield_343_instances))->get_fixed()))) { it.deselect(); continue; }
        }
        if (!shieldearth_331_instances.has_selection()) goto event_1206_13_end;
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(monitorearthshield_343_instances, it.current_index));
            if (parent == NULL) goto pos_end_1206_13_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 16, parent->get_y() + 12);
            pos_end_1206_13_0: ;
        }
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1206_13_end: ;
}
void Frames::event_func_2490()
{
    // event 1207_13
    {
        if (!(group_main_engine_1)) goto event_1207_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (11))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1207_13_end;
        media.play_id(SOUND_ITEM_SHIELDEARTH_2_57, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 5);
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1207_13_end: ;
}
void Frames::event_func_2491()
{
    // event 1208_13
    {
        if (!(group_main_engine_1)) goto event_1208_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (11))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1208_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) <= (0))) goto event_1208_13_end;
        media.play_id(SOUND_ITEM_SHIELDEARTH_2_57, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 5);
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1208_13_end: ;
}
void Frames::event_func_2492()
{
    // event 1209_13
    {
        if (!(group_main_engine_1)) goto event_1209_13_end;
        monitorfireshield_345_instances.clear_selection();
        for (ObjectIterator it(monitorfireshield_345_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!monitorfireshield_345_instances.has_selection()) goto event_1209_13_end;
        FrameObject * single_instance_1209_13_0; single_instance_1209_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorfireshield_345_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldflameback_332(parent->x + 16, parent->y + 12), parent->layer);
                if (single_instance_1209_13_0 == NULL)
                    single_instance_1209_13_0 = new_obj;
            }
        }
        if (single_instance_1209_13_0 == NULL) {
            single_instance_1209_13_0 = add_object(create_shieldflameback_332(0, 0), 0);
            single_instance_1209_13_0->destroy();
        }
        FrameObject * single_instance_1209_13_1; single_instance_1209_13_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorfireshield_345_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldflamefront_333(parent->x + 16, parent->y + 12), parent->layer);
                if (single_instance_1209_13_1 == NULL)
                    single_instance_1209_13_1 = new_obj;
            }
        }
        if (single_instance_1209_13_1 == NULL) {
            single_instance_1209_13_1 = add_object(create_shieldflamefront_333(0, 0), 0);
            single_instance_1209_13_1->destroy();
        }
        for (ObjectIterator it(monitorfireshield_345_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)((Active*)single_instance_1209_13_1))->alterables->values.set(2, ((Active*)get_single(monitorfireshield_345_instances))->get_fixed());
        ((Active*)((Active*)single_instance_1209_13_0))->alterables->values.set(2, ((Active*)get_single(monitorfireshield_345_instances))->get_fixed());
    }
    event_1209_13_end: ;
}
void Frames::event_func_2493()
{
    // event 1210_13
    {
        if (!(group_main_engine_1)) goto event_1210_13_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (((Active*)get_instance(monitorfireshield_345_instances))->get_fixed()))) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1210_13_end;
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(monitorfireshield_345_instances, it.current_index));
            if (parent == NULL) goto pos_end_1210_13_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 16, parent->get_y() + 12);
            pos_end_1210_13_0: ;
        }
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1210_13_end: ;
}
void Frames::event_func_2494()
{
    // event 1211_13
    {
        if (!(group_main_engine_1)) goto event_1211_13_end;
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (((Active*)get_instance(monitorfireshield_345_instances))->get_fixed()))) { it.deselect(); continue; }
        }
        if (!shieldflameback_332_instances.has_selection()) goto event_1211_13_end;
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(monitorfireshield_345_instances, it.current_index));
            if (parent == NULL) goto pos_end_1211_13_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 16, parent->get_y() + 12);
            pos_end_1211_13_0: ;
        }
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1211_13_end: ;
}
void Frames::event_func_2495()
{
    // event 1212_13
    {
        if (!(group_main_engine_1)) goto event_1212_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1212_13_end;
        media.play_id(SOUND_ITEM_SHIELDFIRE_2_2, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 2);
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1212_13_end: ;
}
void Frames::event_func_2496()
{
    // event 1213_13
    {
        if (!(group_main_engine_1)) goto event_1213_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1213_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) <= (0))) goto event_1213_13_end;
        media.play_id(SOUND_ITEM_SHIELDFIRE_2_2, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 2);
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1213_13_end: ;
}
void Frames::event_func_2497()
{
    // event 1214_13
    {
        if (!(group_main_engine_1)) goto event_1214_13_end;
        monitormetalshield_346_instances.clear_selection();
        for (ObjectIterator it(monitormetalshield_346_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!monitormetalshield_346_instances.has_selection()) goto event_1214_13_end;
        for (ObjectIterator it(monitormetalshield_346_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1214_13_0; single_instance_1214_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitormetalshield_346_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldmagnetic_334(parent->x + 16, parent->y + 12), parent->layer);
                if (single_instance_1214_13_0 == NULL)
                    single_instance_1214_13_0 = new_obj;
            }
        }
        if (single_instance_1214_13_0 == NULL) {
            single_instance_1214_13_0 = add_object(create_shieldmagnetic_334(0, 0), 0);
            single_instance_1214_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1214_13_0))->alterables->values.set(2, ((Active*)get_single(monitormetalshield_346_instances))->get_fixed());
    }
    event_1214_13_end: ;
}
void Frames::event_func_2498()
{
    // event 1215_13
    {
        if (!(group_main_engine_1)) goto event_1215_13_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (((Active*)get_instance(monitormetalshield_346_instances))->get_fixed()))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1215_13_end;
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(monitormetalshield_346_instances, it.current_index));
            if (parent == NULL) goto pos_end_1215_13_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 16, parent->get_y() + 12);
            pos_end_1215_13_0: ;
        }
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1215_13_end: ;
}
void Frames::event_func_2499()
{
    // event 1216_13
    {
        if (!(group_main_engine_1)) goto event_1216_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1216_13_end;
        media.play_id(SOUND_ITEM_SHIELDMETAL_2_1, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 3);
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1216_13_end: ;
}
void Frames::event_func_2500()
{
    // event 1217_13
    {
        if (!(group_main_engine_1)) goto event_1217_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1217_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) <= (0))) goto event_1217_13_end;
        media.play_id(SOUND_ITEM_SHIELDMETAL_2_1, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 3);
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1217_13_end: ;
}
void Frames::event_func_2501()
{
    // event 1218_13
    {
        if (!(group_main_engine_1)) goto event_1218_13_end;
        monitorwatershield_344_instances.clear_selection();
        for (ObjectIterator it(monitorwatershield_344_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!monitorwatershield_344_instances.has_selection()) goto event_1218_13_end;
        for (ObjectIterator it(monitorwatershield_344_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1218_13_0; single_instance_1218_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorwatershield_344_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldwater_335(parent->x + 16, parent->y + 12), parent->layer);
                if (single_instance_1218_13_0 == NULL)
                    single_instance_1218_13_0 = new_obj;
            }
        }
        if (single_instance_1218_13_0 == NULL) {
            single_instance_1218_13_0 = add_object(create_shieldwater_335(0, 0), 0);
            single_instance_1218_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1218_13_0))->alterables->values.set(2, ((Active*)get_single(monitorwatershield_344_instances))->get_fixed());
    }
    event_1218_13_end: ;
}
void Frames::event_func_2502()
{
    // event 1219_13
    {
        if (!(group_main_engine_1)) goto event_1219_13_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (((Active*)get_instance(monitorwatershield_344_instances))->get_fixed()))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1219_13_end;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(monitorwatershield_344_instances, it.current_index));
            if (parent == NULL) goto pos_end_1219_13_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 16, parent->get_y() + 12);
            pos_end_1219_13_0: ;
        }
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1219_13_end: ;
}
void Frames::event_func_2503()
{
    // event 1220_13
    {
        if (!(group_main_engine_1)) goto event_1220_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1220_13_end;
        media.play_id(SOUND_ITEM_SHIELDWATER_2_3, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 4);
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1220_13_end: ;
}
void Frames::event_func_2504()
{
    // event 1221_13
    {
        if (!(group_main_engine_1)) goto event_1221_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1221_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) <= (0))) goto event_1221_13_end;
        media.play_id(SOUND_ITEM_SHIELDWATER_2_3, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 4);
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(2, get_max(get_min(global_values->get(12), 2), 0));
    }
    event_1221_13_end: ;
}
void Frames::event_func_2505()
{
    // event 1222_13
    {
        if (!(group_main_engine_1)) goto event_1222_13_end;
        monitorinvincibility_425_instances.clear_selection();
        for (ObjectIterator it(monitorinvincibility_425_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-30)) { it.deselect(); continue; }
        }
        if (!monitorinvincibility_425_instances.has_selection()) goto event_1222_13_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (1))) goto event_1222_13_end;
        FrameObject * single_instance_1222_13_0; single_instance_1222_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorinvincibility_425_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_sparkle5_353(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1222_13_0 == NULL)
                    single_instance_1222_13_0 = new_obj;
            }
        }
        if (single_instance_1222_13_0 == NULL) {
            single_instance_1222_13_0 = add_object(create_sparkle5_353(0, 0), 0);
            single_instance_1222_13_0->destroy();
        }
        for (ObjectIterator it(monitorinvincibility_425_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((((Active*)*it)->get_frame()+1)%MathHelper()%10);
        }
    }
    event_1222_13_end: ;
}
void Frames::event_func_2506()
{
    // event 1223_13
    {
        if (!(group_main_engine_1)) goto event_1223_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (6))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1223_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(0)) == (0))) goto event_1223_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1223_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1223_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 1800);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(0)+str_0_80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1223_13_end: ;
}
void Frames::event_func_2507()
{
    // event 1224_13
    {
        if (!(group_main_engine_1)) goto event_1224_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (6))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1224_13_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1224_13_end: ;
}
void Frames::event_func_2508()
{
    // event 1225_13
    {
        if (!(group_main_engine_1)) goto event_1225_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1225_13_end;
        {
            loop_spawn_crystals_running = true;
            int times = int(8);
            loop_spawn_crystals_index = 0;
            while (loop_spawn_crystals_index < times) {
                loop_spawn_crystals_13();
                if (!loop_spawn_crystals_running) break;
                loop_spawn_crystals_index++;
            }
        }
        // {}
        // {(348, 2): 'monitoricon_348_instances'}
    }
    event_1225_13_end: ;
}
void Frames::event_func_2509()
{
    // event 1227_13
    {
        if (!(group_main_engine_1)) goto event_1227_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (5))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1227_13_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1227_13_end: ;
}
void Frames::event_func_2510()
{
    // event 1229_13
    {
        if (!(group_main_engine_1)) goto event_1229_13_end;
        if (!((((Active*)get_instance(monitor1up_427_instances, default_active_instance))->get_direction()) != (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)))) goto event_1229_13_end;
        monitor1up_427_instances.clear_selection();
        for (ObjectIterator it(monitor1up_427_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0));
        }
    }
    event_1229_13_end: ;
}
void Frames::event_func_2511()
{
    // event 1230_13
    {
        if (!(group_main_engine_1)) goto event_1230_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (8))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1230_13_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1230_13_0; single_instance_1230_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectextralife_321(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1230_13_0 == NULL)
                    single_instance_1230_13_0 = new_obj;
            }
        }
        if (single_instance_1230_13_0 == NULL) {
            single_instance_1230_13_0 = add_object(create_objectextralife_321(0, 0), 0);
            single_instance_1230_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1230_13_0))->alterables->values.set(1, -4);
        ((Active*)((Active*)single_instance_1230_13_0))->set_direction(16+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0));
    }
    event_1230_13_end: ;
}
void Frames::event_func_2512()
{
    // event 1231_13
    {
        if (!(group_main_engine_1)) goto event_1231_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (12))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1231_13_end;
        FrameObject * single_instance_1231_13_0; single_instance_1231_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1231_13_0 == NULL)
                    single_instance_1231_13_0 = new_obj;
            }
        }
        if (single_instance_1231_13_0 == NULL) {
            single_instance_1231_13_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1231_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1231_13_0))->set_direction(((Active*)get_single(monitoricon_348_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1231_13_0))->alterables->values.set(1, -2.7);
        ((Active*)((Active*)single_instance_1231_13_0))->alterables->values.set(8, -1);
    }
    event_1231_13_end: ;
}
void Frames::event_func_2513()
{
    // event 1232_13
    {
        if (!(group_main_engine_1)) goto event_1232_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (12))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1232_13_end;
        FrameObject * single_instance_1232_13_0; single_instance_1232_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1232_13_0 == NULL)
                    single_instance_1232_13_0 = new_obj;
            }
        }
        if (single_instance_1232_13_0 == NULL) {
            single_instance_1232_13_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1232_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1232_13_0))->set_direction(((Active*)get_single(monitoricon_348_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1232_13_0))->alterables->values.set(1, -2.7);
        ((Active*)((Active*)single_instance_1232_13_0))->alterables->values.set(8, 1);
    }
    event_1232_13_end: ;
}
