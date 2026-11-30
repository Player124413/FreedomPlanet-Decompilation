#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_2514()
{
    // event 1233_13
    {
        if (!(group_main_engine_1)) goto event_1233_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (12))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1233_13_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1233_13_0; single_instance_1233_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1233_13_0 == NULL)
                    single_instance_1233_13_0 = new_obj;
            }
        }
        if (single_instance_1233_13_0 == NULL) {
            single_instance_1233_13_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1233_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1233_13_0))->set_direction(((Active*)get_single(monitoricon_348_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1233_13_0))->alterables->values.set(1, -3);
    }
    event_1233_13_end: ;
}
void Frames::event_func_2515()
{
    // event 1234_13
    {
        if (!(group_main_engine_1)) goto event_1234_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1234_13_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_visible(false);
        }
        media.stop_sample(SOUND_ITEM_ITEMBOX_12);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1234_13_end: ;
}
void Frames::event_func_2516()
{
    // event 1235_13
    {
        if (!(group_main_engine_1)) goto event_1235_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1235_13_end;
        if (!((((Active*)get_single(monitoricon_348_instances, default_active_instance))->alterables->values.get(0)%MathHelper()%4) == (1))) goto event_1235_13_end;
        FrameObject * single_instance_1235_13_0; single_instance_1235_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1235_13_0 == NULL)
                    single_instance_1235_13_0 = new_obj;
            }
        }
        if (single_instance_1235_13_0 == NULL) {
            single_instance_1235_13_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1235_13_0->destroy();
        }
    }
    event_1235_13_end: ;
}
void Frames::event_func_2517()
{
    // event 1236_13
    {
        if (!(group_main_engine_1)) goto event_1236_13_end;
        effectsexplosion06_329_instances.clear_selection();
        monitoricon_348_instances.clear_selection();
        if (!check_overlap(effectsexplosion06_329_instances, monitoricon_348_instances)) goto event_1236_13_end;
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!effectsexplosion06_329_instances.has_selection()) goto event_1236_13_end;
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_x(((Active*)get_single(monitoricon_348_instances, it.current_index, default_active_instance))->get_x()+6+randrange_event(21));
            ((Active*)*it)->set_y(((Active*)get_single(monitoricon_348_instances, it.current_index, default_active_instance))->get_y()+20-(sin_deg(((Active*)get_single(monitoricon_348_instances, it.current_index, default_active_instance))->alterables->values.get(0)*5)*40));
        }
    }
    event_1236_13_end: ;
}
void Frames::event_func_2518()
{
    // event 1237_13
    {
        if (!(group_main_engine_1)) goto event_1237_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (32))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1237_13_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1237_13_end: ;
}
void Frames::event_func_2519()
{
    // event 1239_13
    {
        if (!(group_main_engine_1)) goto event_1239_13_end;
            group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    
            group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    
            group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    
            group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    
            group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    
    }
    event_1239_13_end: ;
}
void Frames::event_func_2520()
{
    // event 1240_13
    {
        if (!(group_main_engine_1)) goto event_1240_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (1))) goto event_1240_13_end;
        if (!group_main_engine_global_methods_common_objects_shields_1_wood_shield_1) {
            group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = true;
        }
    }
    event_1240_13_end: ;
}
void Frames::event_func_2521()
{
    // event 1241_13
    {
        if (!(group_main_engine_1)) goto event_1241_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (2))) goto event_1241_13_end;
        if (!group_main_engine_global_methods_common_objects_shields_2_flame_shield_1) {
            group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = true;
        }
    }
    event_1241_13_end: ;
}
void Frames::event_func_2522()
{
    // event 1242_13
    {
        if (!(group_main_engine_1)) goto event_1242_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (3))) goto event_1242_13_end;
        if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) {
            group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = true;
        }
    }
    event_1242_13_end: ;
}
void Frames::event_func_2523()
{
    // event 1243_13
    {
        if (!(group_main_engine_1)) goto event_1243_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (4))) goto event_1243_13_end;
        if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) {
            group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = true;
        }
    }
    event_1243_13_end: ;
}
void Frames::event_func_2524()
{
    // event 1244_13
    {
        if (!(group_main_engine_1)) goto event_1244_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (5))) goto event_1244_13_end;
        if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) {
            group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = true;
        }
    }
    event_1244_13_end: ;
}
void Frames::event_func_2525()
{
    // event 1245_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1245_13_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1245_13_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)))) goto event_1245_13_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1));
    }
    event_1245_13_end: ;
}
void Frames::event_func_2526()
{
    // event 1246_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1246_13_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1246_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1246_13_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_single(shieldwood_330_instances, default_active_instance))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
    }
    event_1246_13_end: ;
}
void Frames::event_func_2527()
{
    // event 1247_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1247_13_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1247_13_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1247_13_end;
        FrameObject * single_instance_1247_13_0; single_instance_1247_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwood_330_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsshield_323(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1247_13_0 == NULL)
                    single_instance_1247_13_0 = new_obj;
            }
        }
        if (single_instance_1247_13_0 == NULL) {
            single_instance_1247_13_0 = add_object(create_effectsshield_323(0, 0), 0);
            single_instance_1247_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1247_13_0))->force_frame(0);
        ((Active*)((Active*)single_instance_1247_13_0))->stop_animation();
        ((Active*)((Active*)single_instance_1247_13_0))->alterables->values.set(2, 30+randrange_event(121));
        ((Active*)((Active*)single_instance_1247_13_0))->alterables->values.set(0, cos_deg(((Active*)single_instance_1247_13_0)->alterables->values.get(2))*26);
        ((Active*)((Active*)single_instance_1247_13_0))->alterables->values.set(1, sin_deg(((Active*)single_instance_1247_13_0)->alterables->values.get(2))*-26);
        ((Active*)single_instance_1247_13_0)->move_back(((Active*)get_instance(playerskinsashhair_434_instances)));
        ((Active*)((Active*)single_instance_1247_13_0))->alterables->values.set(3, randrange_event(360));
        ((Active*)((Active*)single_instance_1247_13_0))->set_angle(randrange_event(360), 0);
    }
    event_1247_13_end: ;
}
void Frames::event_func_2528()
{
    // event 1248_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1248_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1248_13_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 0.7);
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(3))*1.3);
            ((Active*)*it)->alterables->values.add(3, 8);
        }
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+2);
        }
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+4, 0);
        }
    }
    event_1248_13_end: ;
}
void Frames::event_func_2529()
{
    // event 1249_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1249_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (64))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1249_13_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1249_13_end: ;
}
void Frames::event_func_2530()
{
    // event 1250_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1250_13_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (15))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1250_13_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1250_13_0; single_instance_1250_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwood_330_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1250_13_0 == NULL)
                    single_instance_1250_13_0 = new_obj;
            }
        }
        if (single_instance_1250_13_0 == NULL) {
            single_instance_1250_13_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1250_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1250_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1250_13_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_1250_13_0))->set_direction(8);
        media.play_id(SOUND_ITEM_HIDDEN_58, -1, 1);
    }
    event_1250_13_end: ;
}
void Frames::event_func_2531()
{
    // event 1251_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1251_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-120))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1251_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1251_13_end: ;
}
void Frames::event_func_2532()
{
    // event 1252_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1252_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1252_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1252_13_end: ;
}
void Frames::event_func_2533()
{
    // event 1253_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_1_wood_shield_1)) goto event_1253_13_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1253_13_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->advance_movement(-1);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(7, 0.5);
            ((Active*)*it)->alterables->values.set(6, 5);
        }
    }
    event_1253_13_end: ;
}
void Frames::event_func_2534()
{
    // event 1254_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_flame_shield_1)) goto event_1254_13_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1254_13_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)))) goto event_1254_13_end;
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1));
    }
    event_1254_13_end: ;
}
void Frames::event_func_2535()
{
    // event 1255_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_flame_shield_1)) goto event_1255_13_end;
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflameback_332_instances.has_selection()) goto event_1255_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1255_13_end;
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_single(shieldflameback_332_instances, default_active_instance))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
    }
    event_1255_13_end: ;
}
void Frames::event_func_2536()
{
    // event 1256_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_flame_shield_1)) goto event_1256_13_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1256_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1256_13_end;
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_single(shieldflamefront_333_instances, default_active_instance))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
    }
    event_1256_13_end: ;
}
void Frames::event_func_2537()
{
    // event 1257_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_flame_shield_1)) goto event_1257_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_1257_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_ITEM_SHIELDBREAK_11, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(2, 0);
    }
    event_1257_13_end: ;
}
void Frames::event_func_2538()
{
    // event 1258_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1)) goto event_1258_13_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1258_13_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)))) goto event_1258_13_end;
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1));
    }
    event_1258_13_end: ;
}
void Frames::event_func_2539()
{
    // event 1259_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1)) goto event_1259_13_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1259_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1259_13_end;
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_single(shieldmagnetic_334_instances, default_active_instance))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
    }
    event_1259_13_end: ;
}
void Frames::event_func_2540()
{
    // event 1260_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1260_13_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1260_13_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)))) goto event_1260_13_end;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(9, 0-(1-get_min(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)))*30);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1));
    }
    event_1260_13_end: ;
}
void Frames::event_func_2541()
{
    // event 1261_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1261_13_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1261_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1261_13_end;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_single(shieldwater_335_instances, default_active_instance))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
    }
    event_1261_13_end: ;
}
void Frames::event_func_2542()
{
    // event 1262_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1262_13_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1262_13_end;
        if (not_always_1262_13 > loop_count) {
            not_always_1262_13 = loop_count + 2;
            goto event_1262_13_end;
        }
        not_always_1262_13 = loop_count + 2;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+90, 0);
        }
    }
    event_1262_13_end: ;
}
void Frames::event_func_2543()
{
    // event 1263_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1263_13_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1263_13_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1263_13_end;
        FrameObject * single_instance_1263_13_0; single_instance_1263_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwater_335_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsshield_323(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1263_13_0 == NULL)
                    single_instance_1263_13_0 = new_obj;
            }
        }
        if (single_instance_1263_13_0 == NULL) {
            single_instance_1263_13_0 = add_object(create_effectsshield_323(0, 0), 0);
            single_instance_1263_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1263_13_0))->force_frame(2);
        ((Active*)((Active*)single_instance_1263_13_0))->stop_animation();
        ((Active*)((Active*)single_instance_1263_13_0))->alterables->values.set(2, 30+randrange_event(121));
        ((Active*)((Active*)single_instance_1263_13_0))->alterables->values.set(0, cos_deg(((Active*)single_instance_1263_13_0)->alterables->values.get(2))*26);
        ((Active*)((Active*)single_instance_1263_13_0))->alterables->values.set(1, sin_deg(((Active*)single_instance_1263_13_0)->alterables->values.get(2))*26);
        ((Active*)single_instance_1263_13_0)->move_back(((Active*)get_instance(playerskinsashhair_434_instances)));
        {
            ((Active*)single_instance_1263_13_0)->set_shader(Render::ADDITIVE);
        }
    }
    event_1263_13_end: ;
}
void Frames::event_func_2544()
{
    // event 1264_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1264_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1264_13_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+3);
        }
    }
    event_1264_13_end: ;
}
void Frames::event_func_2545()
{
    // event 1265_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1265_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-64))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1265_13_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1265_13_end: ;
}
void Frames::event_func_2546()
{
    // event 1266_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_4_water_shield_1)) goto event_1266_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(playerskinsash_435_instances))->get_y()-10-sin_deg(((Active*)get_single(effectsshield_323_instances, default_active_instance))->alterables->values.get(2))*24))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1266_13_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1266_13_end: ;
}
void Frames::event_func_2547()
{
    // event 1267_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_5_earth_shield_1)) goto event_1267_13_end;
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldearth_331_instances.has_selection()) goto event_1267_13_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)))) goto event_1267_13_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1));
    }
    event_1267_13_end: ;
}
void Frames::event_func_2548()
{
    // event 1268_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_5_earth_shield_1)) goto event_1268_13_end;
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldearth_331_instances.has_selection()) goto event_1268_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1268_13_end;
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_single(shieldearth_331_instances, default_active_instance))->move_front(((Active*)get_instance(playerskinsash_435_instances)));
    }
    event_1268_13_end: ;
}
void Frames::event_func_2549()
{
    // event 1269_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_5_earth_shield_1)) goto event_1269_13_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-120))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1269_13_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1269_13_end: ;
}
void Frames::event_func_2550()
{
    // event 1270_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_5_earth_shield_1)) goto event_1270_13_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1270_13_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1270_13_end: ;
}
void Frames::event_func_2551()
{
    // event 1271_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_5_earth_shield_1)) goto event_1271_13_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1271_13_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->advance_movement(-1);
            ((Active*)*it)->alterables->values.set(7, 0.5);
            ((Active*)*it)->alterables->values.set(6, 8);
        }
    }
    event_1271_13_end: ;
}
void Frames::event_func_2552()
{
    // event 1289_13
    {
        if (!(group_main_engine_1)) goto event_1289_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1289_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1289_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1289_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1289_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) goto event_1289_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-15))) goto event_1289_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+15))) goto event_1289_13_end;
        if (!(test_ladder(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) goto event_1289_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (4))) goto event_1289_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 27);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 46);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(laddertop_374_instances))->get_x());
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
    }
    event_1289_13_end: ;
}
void Frames::event_func_2553()
{
    // event 1290_13
    {
        if (!(group_main_engine_1)) goto event_1290_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1290_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_1290_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1290_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1290_13_end;
        playersensorbottombig_414_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_1290_13_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (4))) goto event_1290_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (46))) goto event_1290_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) < (4))) goto event_1290_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 28);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 25);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(laddertop_374_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(laddertop_374_instances))->get_y()+8);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 4);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(14, 0);
    }
    event_1290_13_end: ;
}
void Frames::event_func_2554()
{
    // event 1291_13
    {
        if (!(group_main_engine_1)) goto event_1291_13_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (4))) goto event_1291_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (25))) goto event_1291_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
    }
    event_1291_13_end: ;
}
void Frames::event_func_2555()
{
    // event 1292_13
    {
        if (!(group_main_engine_1)) goto event_1292_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1292_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1292_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1292_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1292_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) goto event_1292_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-25))) goto event_1292_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)))) goto event_1292_13_end;
        if (!(test_ladder(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) goto event_1292_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (4))) goto event_1292_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 47);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 46);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(laddertop_374_instances))->get_x());
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
    }
    event_1292_13_end: ;
}
void Frames::event_func_2556()
{
    // event 1293_13
    {
        if (!(group_main_engine_1)) goto event_1293_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_1293_13_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1293_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1293_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1293_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) goto event_1293_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-25))) goto event_1293_13_end;
        if (!((((Active*)get_instance(laddertop_374_instances))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)))) goto event_1293_13_end;
        if (!(test_ladder(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)))) goto event_1293_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (-4))) goto event_1293_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 47);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 46);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(laddertop_374_instances))->get_x());
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
    }
    event_1293_13_end: ;
}
void Frames::event_func_2557()
{
    // event 1294_13
    {
        if (!(group_main_engine_1)) goto event_1294_13_end;
        qualifier_14.clear_selection();
        spread_value(qualifier_14, 8, 0);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(18, get_max(((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.get(18)-1, 0));
    }
    event_1294_13_end: ;
}
void Frames::event_func_2558()
{
    // event 1295_13
    {
        if (!(group_main_engine_1)) goto event_1295_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (0))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1295_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1295_13_end: ;
}
void Frames::event_func_2559()
{
    // event 1296_13
    {
        if (!(group_main_engine_1)) goto event_1296_13_end;
        {
            loop_iterate_pushables_running = true;
            int times = int(qualifier_14.size());
            loop_iterate_pushables_index = 0;
            while (loop_iterate_pushables_index < times) {
                loop_iterate_pushables_13();
                if (!loop_iterate_pushables_running) break;
                loop_iterate_pushables_index++;
            }
        }
        // {}
        // {}
    }
    event_1296_13_end: ;
}
void Frames::event_func_2560()
{
    // event 1301_13
    {
        if (!(group_main_engine_1)) goto event_1301_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (11))) goto event_1301_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.add(11, 1);
    }
    event_1301_13_end: ;
}
void Frames::event_func_2561()
{
    // event 1302_13
    {
        if (!(group_main_engine_1)) goto event_1302_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (11))) goto event_1302_13_end;
        if (not_always_1302_13 > loop_count) {
            not_always_1302_13 = loop_count + 2;
            goto event_1302_13_end;
        }
        not_always_1302_13 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(11, 0);
        {
            loop_sound_stoppush_running = true;
            int times = int(1);
            loop_sound_stoppush_index = 0;
            while (loop_sound_stoppush_index < times) {
                loop_sound_stoppush_0();
                if (!loop_sound_stoppush_running) break;
                loop_sound_stoppush_index++;
            }
        }
        // {}
        // {}
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1302_13_end: ;
}
void Frames::event_func_2562()
{
    // event 1303_13
    {
        if (!(group_main_engine_1)) goto event_1303_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (11))) goto event_1303_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_1303_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1303_13_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(qualifier_14, playersensorrightbig_410_instances)) goto event_1303_13_end;
        if (test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2), ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)-2)) goto event_1303_13_end;
        if (test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2), ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(1))) goto event_1303_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1303_13_end: ;
}
void Frames::event_func_2563()
{
    // event 1304_13
    {
        if (!(group_main_engine_1)) goto event_1304_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1304_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
            ((Active*)*it)->alterables->values.set(1, 4);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(11, 0);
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
        // {(402, 2): 'mastergroupsb_402_instances', (3508, 2): 'active_3508_instances', (32789, 2): 'qualifier_14', (1136, 2): 'pushableblock2_1136_instances', (2394, 2): 'pushableblock4_2394_instances', (548, 2): 'pushableblock1_548_instances', (1518, 2): 'pushableblock3_1518_instances'}
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_13();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(402, 2): 'mastergroupsb_402_instances', (3508, 2): 'active_3508_instances', (32789, 2): 'qualifier_14', (1136, 2): 'pushableblock2_1136_instances', (2394, 2): 'pushableblock4_2394_instances', (548, 2): 'pushableblock1_548_instances', (1518, 2): 'pushableblock3_1518_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(18, 4);
    }
    event_1304_13_end: ;
}
void Frames::event_func_2564()
{
    // event 1305_13
    {
        if (!(group_main_engine_1)) goto event_1305_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (11))) goto event_1305_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_1305_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1305_13_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_overlap(qualifier_14, playersensorleftbig_408_instances)) goto event_1305_13_end;
        if (test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0)-1, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)-2)) goto event_1305_13_end;
        if (test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0)-1, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(1))) goto event_1305_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1305_13_end: ;
}
void Frames::event_func_2565()
{
    // event 1306_13
    {
        if (!(group_main_engine_1)) goto event_1306_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1306_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
            ((Active*)*it)->alterables->values.set(1, 4);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(11, 0);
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
        // {(402, 2): 'mastergroupsb_402_instances', (3508, 2): 'active_3508_instances', (32789, 2): 'qualifier_14', (1136, 2): 'pushableblock2_1136_instances', (2394, 2): 'pushableblock4_2394_instances', (548, 2): 'pushableblock1_548_instances', (1518, 2): 'pushableblock3_1518_instances'}
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_13();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(402, 2): 'mastergroupsb_402_instances', (3508, 2): 'active_3508_instances', (32789, 2): 'qualifier_14', (1136, 2): 'pushableblock2_1136_instances', (2394, 2): 'pushableblock4_2394_instances', (548, 2): 'pushableblock1_548_instances', (1518, 2): 'pushableblock3_1518_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(18, 4);
    }
    event_1306_13_end: ;
}
void Frames::event_func_2566()
{
    // event 1307_13
    {
        if (!(group_main_engine_1)) goto event_1307_13_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(11)) == (40))) goto event_1307_13_end;
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.add(11, 1);
        {
            loop_sound_cantmoveit_running = true;
            int times = int(1);
            loop_sound_cantmoveit_index = 0;
            while (loop_sound_cantmoveit_index < times) {
                loop_sound_cantmoveit_8();
                if (!loop_sound_cantmoveit_running) break;
                loop_sound_cantmoveit_index++;
            }
        }
        // {}
        // {}
    }
    event_1307_13_end: ;
}
void Frames::event_func_2567()
{
    // event 1308_13
    {
        if (!(group_main_engine_1)) goto event_1308_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1308_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1308_13_end: ;
}
void Frames::event_func_2568()
{
    // event 1309_13
    {
        if (!(group_main_engine_1)) goto event_1309_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1309_13_end;
        FrameObject * single_instance_1309_13_0; single_instance_1309_13_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_14); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1309_13_0 == NULL)
                    single_instance_1309_13_0 = new_obj;
            }
        }
        if (single_instance_1309_13_0 == NULL) {
            single_instance_1309_13_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1309_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1309_13_0))->set_y(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3));
        ((Active*)((Active*)single_instance_1309_13_0))->set_x(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0)+randrange_event(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2)-((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0)));
        ((Active*)((Active*)single_instance_1309_13_0))->set_angle(randrange_event(360), 0);
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_1309_13_end: ;
}
void Frames::event_func_2569()
{
    // event 1310_13
    {
        if (!(group_main_engine_1)) goto event_1310_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1310_13_end;
        if (!(!media.is_sample_playing(SOUND_DRAG_43))) goto event_1310_13_end;
        media.play_id(SOUND_DRAG_43, -1, 0);
    }
    event_1310_13_end: ;
}
void Frames::event_func_2570()
{
    // event 1311_13
    {
        if (!(group_main_engine_1)) goto event_1311_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (1))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1311_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_1311_13_end: ;
}
void Frames::event_func_2571()
{
    // event 1312_13
    {
        if (!(group_main_engine_1)) goto event_1312_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1312_13_end;
        if (!media.is_sample_playing(SOUND_DRAG_43)) goto event_1312_13_end;
        media.stop_sample(SOUND_DRAG_43);
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1312_13_end: ;
}
void Frames::event_func_2572()
{
    // event 1313_13
    {
        if (!(group_main_engine_1)) goto event_1313_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1313_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.add(5, 0.25);
        }
    }
    event_1313_13_end: ;
}
void Frames::event_func_2573()
{
    // event 1314_13
    bool or_result_1314_13 = false;
    bool or_temp_result_1314_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1314_13_0_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1314_13_0_end;
        or_result_1314_13 = true;
        or_temp_result_1314_13_0 = true;
    }
    or_event_1314_13_0_end: ;
    qualifier_14.clear_saved_selection();
    if (or_temp_result_1314_13_0) {
        qualifier_14.save_selection();
    }
    // event 1314_13
    bool or_temp_result_1314_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1314_13_1_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1314_13_1_end;
        or_result_1314_13 = true;
        or_temp_result_1314_13_1 = true;
        or_event_1314_13_1_end: ;
        if (or_temp_result_1314_13_1) {
            qualifier_14.save_selection();
        }
        if (!or_result_1314_13) goto or_final_or_event_1314_13_1_end;
        qualifier_14.clear_selection();
        if (or_temp_result_1314_13_0 || or_temp_result_1314_13_1) {
            qualifier_14.restore_selection();
        }
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    or_final_or_event_1314_13_1_end: ;
}
void Frames::event_func_2574()
{
    // event 1315_13
    {
        if (!(group_main_engine_1)) goto event_1315_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_right()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_top()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (frame_bottom()))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1315_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1315_13_end: ;
}
void Frames::event_func_2575()
{
    // event 1316_13
    bool or_result_1316_13 = false;
    bool or_temp_result_1316_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1316_13_0_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) <= (frame_left()))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1316_13_0_end;
        or_result_1316_13 = true;
        or_temp_result_1316_13_0 = true;
    }
    or_event_1316_13_0_end: ;
    qualifier_14.clear_saved_selection();
    if (or_temp_result_1316_13_0) {
        qualifier_14.save_selection();
    }
    // event 1316_13
    bool or_temp_result_1316_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1316_13_1_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (frame_right()))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1316_13_1_end;
        or_result_1316_13 = true;
        or_temp_result_1316_13_1 = true;
    }
    or_event_1316_13_1_end: ;
    if (or_temp_result_1316_13_1) {
        qualifier_14.save_selection();
    }
    // event 1316_13
    bool or_temp_result_1316_13_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1316_13_2_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (frame_top()))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1316_13_2_end;
        or_result_1316_13 = true;
        or_temp_result_1316_13_2 = true;
        or_event_1316_13_2_end: ;
        if (or_temp_result_1316_13_2) {
            qualifier_14.save_selection();
        }
        if (!or_result_1316_13) goto or_final_or_event_1316_13_2_end;
        qualifier_14.clear_selection();
        if (or_temp_result_1316_13_0 || or_temp_result_1316_13_1 || or_temp_result_1316_13_2) {
            qualifier_14.restore_selection();
        }
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    or_final_or_event_1316_13_2_end: ;
}
void Frames::event_func_2576()
{
    // event 1317_13
    {
        if (!(group_main_engine_1)) goto event_1317_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (height+32))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1317_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1317_13_end: ;
}
void Frames::event_func_2577()
{
    // event 1318_13
    {
        if (!(group_main_engine_1)) goto event_1318_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (0))) goto event_1318_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (20))) goto event_1318_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (21))) goto event_1318_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (26))) goto event_1318_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (44))) goto event_1318_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1318_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1318_13_end;
        playercharactersensor_400_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, qualifier_20)) goto event_1318_13_end;
        FrameObject * single_instance_1318_13_0; single_instance_1318_13_0 = pick_random(qualifier_20);
        if (single_instance_1318_13_0 == NULL) goto event_1318_13_end;
        if (!((((Active*)single_instance_1318_13_0)->alterables->values.get(1)) > (0))) goto event_1318_13_end;
        if (!((((Active*)single_instance_1318_13_0)->alterables->values.get(2)) <= (0))) goto event_1318_13_end;
        if (!(((Active*)single_instance_1318_13_0)->alterables->flags.is_off(6))) goto event_1318_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, ((Active*)single_instance_1318_13_0)->alterables->values.get(1));
    }
    event_1318_13_end: ;
}
void Frames::event_func_2578()
{
    // event 1319_13
    {
        if (!(group_main_engine_1)) goto event_1319_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1319_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1319_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1319_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(8)) < (4))) goto event_1319_13_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_20)) goto event_1319_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1319_13_end;
        FrameObject * single_instance_1319_13_0; single_instance_1319_13_0 = pick_random(qualifier_20);
        if (single_instance_1319_13_0 == NULL) goto event_1319_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1319_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1319_13_0))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_1319_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1319_13_0))->alterables->values.sub(0, 3+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)/MathHelper()/5));
        {
            ((Active*)single_instance_1319_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
    }
    event_1319_13_end: ;
}
void Frames::event_func_2579()
{
    // event 1320_13
    {
        if (!(group_main_engine_1)) goto event_1320_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1320_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1320_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1320_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(8)) < (4))) goto event_1320_13_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_20)) goto event_1320_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1320_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(8, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1320_13_end: ;
}
void Frames::event_func_2580()
{
    // event 1321_13
    {
        if (!(group_main_engine_1)) goto event_1321_13_end;
        qualifier_14.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(qualifier_14, qualifier_20)) goto event_1321_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1321_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1321_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(qualifier_14, it.current_index, default_active_instance))->alterables->values.get(5)+4);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 4+get_abs(((Active*)get_single(qualifier_14, it.current_index, default_active_instance))->alterables->values.get(5)/MathHelper()/5));
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 4);
        }
    }
    event_1321_13_end: ;
}
void Frames::event_func_2581()
{
    // event 1322_13
    {
        if (!(group_main_engine_1)) goto event_1322_13_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1322_13_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
    }
    event_1322_13_end: ;
}
void Frames::event_func_2582()
{
    // event 1323_13
    {
        if (!(group_main_engine_1)) goto event_1323_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1323_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) < (0))) goto event_1323_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1323_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(8)) < (4))) goto event_1323_13_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_20)) goto event_1323_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1323_13_end;
        FrameObject * single_instance_1323_13_0; single_instance_1323_13_0 = pick_random(qualifier_20);
        if (single_instance_1323_13_0 == NULL) goto event_1323_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1323_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1323_13_0))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_1323_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1323_13_0))->alterables->values.sub(0, 3+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)/MathHelper()/5));
        {
            ((Active*)single_instance_1323_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
    }
    event_1323_13_end: ;
}
void Frames::event_func_2583()
{
    // event 1324_13
    {
        if (!(group_main_engine_1)) goto event_1324_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1324_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) < (0))) goto event_1324_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1324_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(8)) < (4))) goto event_1324_13_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_20)) goto event_1324_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1324_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(8, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1324_13_end: ;
}
void Frames::event_func_2584()
{
    // event 1325_13
    {
        if (!(group_main_engine_1)) goto event_1325_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1325_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (5))) goto event_1325_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1325_13_end;
        playersensorrightbig_410_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, qualifier_20)) goto event_1325_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1325_13_end;
        FrameObject * single_instance_1325_13_0; single_instance_1325_13_0 = pick_random(qualifier_20);
        if (single_instance_1325_13_0 == NULL) goto event_1325_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1325_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1325_13_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-2), 3)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1325_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1325_13_0))->alterables->values.sub(0, 1+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)/MathHelper()/4));
        {
            ((Active*)single_instance_1325_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 3);
    }
    event_1325_13_end: ;
}
void Frames::event_func_2585()
{
    // event 1326_13
    {
        if (!(group_main_engine_1)) goto event_1326_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1326_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (-5))) goto event_1326_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1326_13_end;
        playersensorleftbig_408_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, qualifier_20)) goto event_1326_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1326_13_end;
        FrameObject * single_instance_1326_13_0; single_instance_1326_13_0 = pick_random(qualifier_20);
        if (single_instance_1326_13_0 == NULL) goto event_1326_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1326_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1326_13_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-2), 3)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1326_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1326_13_0))->alterables->values.sub(0, 1+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)/MathHelper()/4));
        {
            ((Active*)single_instance_1326_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 3);
    }
    event_1326_13_end: ;
}
void Frames::event_func_2586()
{
    // event 1327_13
    {
        if (!(group_main_engine_1)) goto event_1327_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1327_13_end;
        shieldinstashield_376_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, qualifier_20)) goto event_1327_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1327_13_end;
        FrameObject * single_instance_1327_13_0; single_instance_1327_13_0 = pick_random(qualifier_20);
        if (single_instance_1327_13_0 == NULL) goto event_1327_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1327_13_0))->alterables->values.set(2, 5+((Active*)get_single(shieldinstashield_376_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1327_13_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*1.5), 3-((Active*)get_single(shieldinstashield_376_instances, default_active_instance))->alterables->values.get(0))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1327_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1327_13_0))->alterables->values.sub(0, 4-((Active*)get_single(shieldinstashield_376_instances, default_active_instance))->alterables->values.get(0)+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)/MathHelper()/10));
        {
            ((Active*)single_instance_1327_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5-((Active*)get_single(shieldinstashield_376_instances, default_active_instance))->alterables->flags.get(4)*5);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1327_13_end: ;
}
void Frames::event_func_2587()
{
    // event 1328_13
    {
        if (!(group_main_engine_1)) goto event_1328_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1328_13_end;
        shieldinstashield_376_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, qualifier_20)) goto event_1328_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1328_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(8, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5-((Active*)get_single(shieldinstashield_376_instances, default_active_instance))->alterables->flags.get(4)*5);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5+((Active*)get_single(shieldinstashield_376_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1328_13_end: ;
}
void Frames::event_func_2588()
{
    // event 1329_13
    {
        if (!(group_main_engine_1)) goto event_1329_13_end;
        qualifier_20.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerreflect_464_instances)) goto event_1329_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_1329_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) < (15))) goto event_1329_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1329_13_end;
        FrameObject * single_instance_1329_13_0; single_instance_1329_13_0 = pick_random(qualifier_20);
        if (single_instance_1329_13_0 == NULL) goto event_1329_13_end;
        ((Active*)((Active*)single_instance_1329_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1329_13_0))->alterables->values.set(23, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(23)*0.75);
        ((Active*)((Active*)single_instance_1329_13_0))->alterables->values.set(24, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(24)*0.75);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1329_13_0))->alterables->values.sub(0, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(7)-1+get_max(1, global_values->get(12)));
        {
            ((Active*)single_instance_1329_13_0)->set_shader(Render::INVERT);
        }
    }
    event_1329_13_end: ;
}
void Frames::event_func_2589()
{
    // event 1330_13
    {
        if (!(group_main_engine_1)) goto event_1330_13_end;
        qualifier_20.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerreflect_464_instances)) goto event_1330_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_1330_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) < (15))) goto event_1330_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1330_13_end;
        FrameObject * single_instance_1330_13_0; single_instance_1330_13_0 = pick_random(qualifier_20);
        if (single_instance_1330_13_0 == NULL) goto event_1330_13_end;
        ((Active*)((Active*)single_instance_1330_13_0))->alterables->values.set(2, 5);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1330_13_end: ;
}
void Frames::event_func_2590()
{
    // event 1331_13
    {
        if (!(group_main_engine_1)) goto event_1331_13_end;
        qualifier_20.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerreflect_464_instances)) goto event_1331_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1331_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) < (3))) goto event_1331_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1331_13_end;
        FrameObject * single_instance_1331_13_0; single_instance_1331_13_0 = pick_random(qualifier_20);
        if (single_instance_1331_13_0 == NULL) goto event_1331_13_end;
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1331_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1331_13_0))->alterables->values.set(23, cos_deg(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(2))*5*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1331_13_0))->alterables->values.set(24, sin_deg(((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(2))*-5*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1331_13_0))->alterables->values.sub(0, ((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(7)-1+get_max(1, global_values->get(12)));
        {
            ((Active*)single_instance_1331_13_0)->set_shader(Render::INVERT);
        }
    }
    event_1331_13_end: ;
}
void Frames::event_func_2591()
{
    // event 1332_13
    {
        if (!(group_main_engine_1)) goto event_1332_13_end;
        qualifier_20.clear_selection();
        playerreflect_464_instances.clear_selection();
        if (!check_overlap(qualifier_20, playerreflect_464_instances)) goto event_1332_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1332_13_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(5)) < (15))) goto event_1332_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1332_13_end;
        FrameObject * single_instance_1332_13_0; single_instance_1332_13_0 = pick_random(qualifier_20);
        if (single_instance_1332_13_0 == NULL) goto event_1332_13_end;
        ((Active*)((Active*)single_instance_1332_13_0))->alterables->values.set(2, 5);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1332_13_end: ;
}
void Frames::event_func_2592()
{
    // event 1333_13
    {
        if (!(group_main_engine_1)) goto event_1333_13_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1333_13_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1333_13_end;
        qualifier_20.clear_selection();
        if (!check_overlap(shieldflamefront_333_instances, qualifier_20)) goto event_1333_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1333_13_end;
        FrameObject * single_instance_1333_13_0; single_instance_1333_13_0 = pick_random(qualifier_20);
        if (single_instance_1333_13_0 == NULL) goto event_1333_13_end;
        ((Active*)((Active*)single_instance_1333_13_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_1333_13_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*1.5), 2)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1333_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1333_13_0))->alterables->values.sub(0, 1);
        {
            ((Active*)single_instance_1333_13_0)->set_shader(Render::INVERT);
        }
    }
    event_1333_13_end: ;
}
void Frames::event_func_2593()
{
    // event 1334_13
    {
        if (!(group_main_engine_1)) goto event_1334_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1334_13_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_1334_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1334_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1334_13_end;
        FrameObject * single_instance_1334_13_0; single_instance_1334_13_0 = pick_random(qualifier_20);
        if (single_instance_1334_13_0 == NULL) goto event_1334_13_end;
        ((Active*)((Active*)single_instance_1334_13_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_1334_13_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_1334_13_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1334_13_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_1334_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.add(0, 5);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1334_13_end: ;
}
void Frames::event_func_2594()
{
    // event 1335_13
    {
        if (!(group_main_engine_1)) goto event_1335_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1335_13_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_1335_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1335_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1335_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1335_13_end: ;
}
void Frames::event_func_2595()
{
    // event 1336_13
    {
        if (!(group_main_engine_1)) goto event_1336_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1336_13_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_1336_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1336_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1336_13_end;
        FrameObject * single_instance_1336_13_0; single_instance_1336_13_0 = pick_random(qualifier_20);
        if (single_instance_1336_13_0 == NULL) goto event_1336_13_end;
        ((Active*)((Active*)single_instance_1336_13_0))->alterables->values.set(2, 3);
        ((Active*)((Active*)single_instance_1336_13_0))->alterables->values.set(23, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(2)/MathHelper()/2.0);
        ((Active*)((Active*)single_instance_1336_13_0))->alterables->values.set(24, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(3)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1336_13_0))->alterables->values.sub(0, ((Active*)get_single(playerprojectile_337_instances, default_active_instance))->alterables->values.get(8));
        {
            ((Active*)single_instance_1336_13_0)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1336_13_end: ;
}
void Frames::event_func_2596()
{
    // event 1337_13
    {
        if (!(group_main_engine_1)) goto event_1337_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1337_13_end;
        playerprojectile_337_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playerprojectile_337_instances, qualifier_20)) goto event_1337_13_end;
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) > (0))) { it.deselect(); continue; }
        }
        if (!playerprojectile_337_instances.has_selection()) goto event_1337_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1337_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1337_13_end: ;
}
void Frames::event_func_2597()
{
    // event 1338_13
    {
        if (!(group_main_engine_1)) goto event_1338_13_end;
        qualifier_19.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_20)) goto event_1338_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1338_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1338_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
            ((Active*)*it)->alterables->values.set(23, ((Active*)get_single(qualifier_19, it.current_index, default_active_instance))->alterables->values.get(23)/MathHelper()/2.0);
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(qualifier_19, it.current_index, default_active_instance))->alterables->values.get(24)/MathHelper()/2.0);
            ((Active*)*it)->alterables->values.sub(0, 15);
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1338_13_end: ;
}
void Frames::event_func_2598()
{
    // event 1339_13
    {
        if (!(group_main_engine_1)) goto event_1339_13_end;
        qualifier_19.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_20)) goto event_1339_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1339_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1339_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1339_13_end: ;
}
void Frames::event_func_2599()
{
    // event 1340_13
    {
        if (!(group_main_engine_1)) goto event_1340_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1340_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1340_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(8)) < (4))) goto event_1340_13_end;
        playersensorleftbig_408_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, qualifier_20)) goto event_1340_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1340_13_end;
        FrameObject * single_instance_1340_13_0; single_instance_1340_13_0 = pick_random(qualifier_20);
        if (single_instance_1340_13_0 == NULL) goto event_1340_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1340_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1340_13_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*1.5), 3)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1340_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1340_13_0))->alterables->values.sub(0, 3+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)/MathHelper()/5));
        {
            ((Active*)single_instance_1340_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
    }
    event_1340_13_end: ;
}
void Frames::event_func_2600()
{
    // event 1341_13
    {
        if (!(group_main_engine_1)) goto event_1341_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1341_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1341_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(8)) < (4))) goto event_1341_13_end;
        playersensorleftbig_408_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, qualifier_20)) goto event_1341_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1341_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(8, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1341_13_end: ;
}
void Frames::event_func_2601()
{
    // event 1342_13
    {
        if (!(group_main_engine_1)) goto event_1342_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1342_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1342_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(8)) < (4))) goto event_1342_13_end;
        playersensorrightbig_410_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, qualifier_20)) goto event_1342_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1342_13_end;
        FrameObject * single_instance_1342_13_0; single_instance_1342_13_0 = pick_random(qualifier_20);
        if (single_instance_1342_13_0 == NULL) goto event_1342_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1342_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1342_13_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*1.5), 3)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1342_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)/MathHelper()/2.0);
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1342_13_0))->alterables->values.sub(0, 3+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)/MathHelper()/5));
        {
            ((Active*)single_instance_1342_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
    }
    event_1342_13_end: ;
}
void Frames::event_func_2602()
{
    // event 1343_13
    {
        if (!(group_main_engine_1)) goto event_1343_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1343_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1343_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(8)) < (4))) goto event_1343_13_end;
        playersensorrightbig_410_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, qualifier_20)) goto event_1343_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1343_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(8, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1343_13_end: ;
}
void Frames::event_func_2603()
{
    // event 1344_13
    {
        if (!(group_main_engine_1)) goto event_1344_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1344_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1344_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(8)) < (4))) goto event_1344_13_end;
        playercharactersensor_400_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, qualifier_20)) goto event_1344_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1344_13_end;
        FrameObject * single_instance_1344_13_0; single_instance_1344_13_0 = pick_random(qualifier_20);
        if (single_instance_1344_13_0 == NULL) goto event_1344_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1344_13_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1344_13_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*1.5), 3)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1344_13_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1344_13_0))->alterables->values.sub(0, 1);
        {
            ((Active*)single_instance_1344_13_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
    }
    event_1344_13_end: ;
}
void Frames::event_func_2604()
{
    // event 1345_13
    {
        if (!(group_main_engine_1)) goto event_1345_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1345_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1345_13_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_on(8))) goto event_1345_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) >= (30))) goto event_1345_13_end;
        player_406_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_20)) goto event_1345_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1345_13_end;
        media.play_id(SOUND_COMMON_EXPLODE7B_2_316, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 20);
        }
    }
    event_1345_13_end: ;
}
void Frames::event_func_2605()
{
    // event 1346_13
    {
        if (!(group_main_engine_1)) goto event_1346_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1346_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1346_13_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(8)) < (4))) goto event_1346_13_end;
        playercharactersensor_400_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, qualifier_20)) goto event_1346_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1346_13_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(8, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1346_13_end: ;
}
void Frames::event_func_2606()
{
    // event 1347_13
    {
        if (!(group_main_engine_1)) goto event_1347_13_end;
        monitoricon_348_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(monitoricon_348_instances, qualifier_20)) goto event_1347_13_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1347_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1347_13_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(25))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1347_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 15);
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(25);
        }
    }
    event_1347_13_end: ;
}
void Frames::event_func_2607()
{
    // event 1348_13
    bool or_result_1348_13 = false;
    bool or_temp_result_1348_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1348_13_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1348_13_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1348_13_0_end;
        or_result_1348_13 = true;
        or_temp_result_1348_13_0 = true;
    }
    or_event_1348_13_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_1348_13_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 1348_13
    bool or_temp_result_1348_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1348_13_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1348_13_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1348_13_1_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_not_overlap(playersensorleftbig_408_instances, qualifier_20)) goto or_event_1348_13_1_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_not_overlap(playersensorrightbig_410_instances, qualifier_20)) goto or_event_1348_13_1_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_not_overlap(playersensortopbig_412_instances, qualifier_20)) goto or_event_1348_13_1_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_20)) goto or_event_1348_13_1_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_not_overlap(playercharactersensor_400_instances, qualifier_20)) goto or_event_1348_13_1_end;
        or_result_1348_13 = true;
        or_temp_result_1348_13_1 = true;
        or_event_1348_13_1_end: ;
        playersensorbottombig_414_instances.clear_saved_selection();
        playercharactersensor_400_instances.clear_saved_selection();
        playersensorrightbig_410_instances.clear_saved_selection();
        playersensortopbig_412_instances.clear_saved_selection();
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_1348_13_1) {
            playermovementvalues_257_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            playercharactersensor_400_instances.save_selection();
            playersensorrightbig_410_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            playerothers_131_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_1348_13) goto or_final_or_event_1348_13_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playersensortopbig_412_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playercharactersensor_400_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1348_13_0 || or_temp_result_1348_13_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1348_13_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1348_13_1) {
            playercharactersensor_400_instances.restore_selection();
        }
        if (or_temp_result_1348_13_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1348_13_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1348_13_0 || or_temp_result_1348_13_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1348_13_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    or_final_or_event_1348_13_1_end: ;
}
void Frames::event_func_2608()
{
    // event 1349_13
    {
        if (!(group_main_engine_1)) goto event_1349_13_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1349_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_1349_13_end: ;
}
void Frames::event_func_2609()
{
    // event 1350_13
    bool or_result_1350_13 = false;
    bool or_temp_result_1350_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1350_13_0_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto or_event_1350_13_0_end;
        or_result_1350_13 = true;
        or_temp_result_1350_13_0 = true;
    }
    or_event_1350_13_0_end: ;
    qualifier_20.clear_saved_selection();
    if (or_temp_result_1350_13_0) {
        qualifier_20.save_selection();
    }
    // event 1350_13
    bool or_temp_result_1350_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1350_13_1_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto or_event_1350_13_1_end;
        or_result_1350_13 = true;
        or_temp_result_1350_13_1 = true;
        or_event_1350_13_1_end: ;
        if (or_temp_result_1350_13_1) {
            qualifier_20.save_selection();
        }
        if (!or_result_1350_13) goto or_final_or_event_1350_13_1_end;
        qualifier_20.empty_selection();
        if (or_temp_result_1350_13_0 || or_temp_result_1350_13_1) {
            qualifier_20.restore_selection();
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(14);
        }
    }
    or_final_or_event_1350_13_1_end: ;
}
void Frames::event_func_2610()
{
    // event 1351_13
    {
        if (!(group_main_engine_1)) goto event_1351_13_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1351_13_end;
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.sub(24, 3);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1351_13_end: ;
}
void Frames::event_func_2611()
{
    // event 1352_13
    {
        if (!(group_main_engine_1)) goto event_1352_13_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(16))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1352_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(25, 1);
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.25, 15));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+get_max(((Active*)*it)->alterables->values.get(23)*2, 8), 0);
        }
    }
    event_1352_13_end: ;
}
void Frames::event_func_2612()
{
    // event 1353_13
    {
        if (!(group_main_engine_1)) goto event_1353_13_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1353_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(18, 1);
        }
        FrameObject * single_instance_1353_13_0; single_instance_1353_13_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_20); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1353_13_0 == NULL)
                    single_instance_1353_13_0 = new_obj;
            }
        }
        if (single_instance_1353_13_0 == NULL) {
            single_instance_1353_13_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1353_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1353_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1353_13_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1353_13_0))->set_direction(8+((((Active*)get_single(qualifier_20, default_active_instance))->alterables->values.get(18)+1)/MathHelper()/2)*((((Active*)get_single(qualifier_20, default_active_instance))->alterables->values.get(18)%MathHelper()%2)*2-1));
    }
    event_1353_13_end: ;
}
void Frames::event_func_2613()
{
    // event 1354_13
    {
        if (!(group_main_engine_1)) goto event_1354_13_end;
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(16))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1354_13_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1354_13_end: ;
}
