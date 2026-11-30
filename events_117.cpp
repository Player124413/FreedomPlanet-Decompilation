#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::foreach_mt3_38()
{
    event_func_9522();
}
void Frames::event_func_9523()
{
    // event 1583_38
    {
        if (!(group_main_engine_1)) goto event_1583_38_end;
        if (!((((Active*)foreach_instance_crate)->alterables->values.get(0)) == (1))) goto event_1583_38_end;
        FrameObject * fixed_test_1583_38_0 = get_object_from_fixed(((Active*)foreach_instance_crate)->alterables->values.get(1));
        if (fixed_test_1583_38_0 == NULL) goto event_1583_38_end;
        enemymagnetizerhand_2423_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            if (!((*it) == fixed_test_1583_38_0)) it.deselect();
        }
        if (!enemymagnetizerhand_2423_instances.has_selection()) goto event_1583_38_end;
        ((Active*)((Active*)foreach_instance_crate))->set_x(((Active*)get_single(enemymagnetizerhand_2423_instances, default_active_instance))->get_x()+((Active*)foreach_instance_crate)->alterables->values.get(4));
        ((Active*)((Active*)foreach_instance_crate))->set_y(((Active*)get_single(enemymagnetizerhand_2423_instances, default_active_instance))->get_action_y()+((Active*)foreach_instance_crate)->alterables->values.get(2));
        ((Active*)((Active*)foreach_instance_crate))->alterables->values.set(5, ((Active*)get_single(enemymagnetizerhand_2423_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)foreach_instance_crate))->alterables->values.set(7, 3);
    }
    event_1583_38_end: ;
}
void Frames::foreach_crate_38()
{
    event_func_9523();
}
void Frames::event_func_9524()
{
    // event 1470_38
    {
        if (!(group_main_engine_1)) goto event_1470_38_end;
        enemylimiter_367_instances.clear_selection();
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_ch1)->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_ch1)->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_ch1)->get_box_index(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_ch1)->get_box_index(3)))) { it.deselect(); continue; }
        }
        if (!enemylimiter_367_instances.has_selection()) goto event_1470_38_end;
        ((Active*)((Active*)foreach_instance_ch1))->alterables->values.set(1, 0);
    }
    event_1470_38_end: ;
}
void Frames::foreach_ch1_38()
{
    event_func_9524();
}
void Frames::event_func_9525()
{
    // event 1471_38
    {
        if (!(group_main_engine_1)) goto event_1471_38_end;
        enemylimiter_367_instances.clear_selection();
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_ch2)->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_ch2)->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_ch2)->get_box_index(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_ch2)->get_box_index(3)))) { it.deselect(); continue; }
        }
        if (!enemylimiter_367_instances.has_selection()) goto event_1471_38_end;
        ((Active*)((Active*)foreach_instance_ch2))->alterables->values.set(1, 0);
    }
    event_1471_38_end: ;
}
void Frames::foreach_ch2_38()
{
    event_func_9525();
}
void Frames::event_func_9526()
{
    // event 538_38
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_538_38_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_538_38_end;
        FrameObject * single_instance_538_38_0; single_instance_538_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_538_38_0 == NULL)
                    single_instance_538_38_0 = new_obj;
            }
        }
        if (single_instance_538_38_0 == NULL) {
            single_instance_538_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_538_38_0->destroy();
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
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_538_38_end: ;
}
void Frames::event_func_9527()
{
    // event 555_38
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_555_38_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_555_38_end;
        FrameObject * single_instance_555_38_0; single_instance_555_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_555_38_0 == NULL)
                    single_instance_555_38_0 = new_obj;
            }
        }
        if (single_instance_555_38_0 == NULL) {
            single_instance_555_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_555_38_0->destroy();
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
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_555_38_end: ;
}
void Frames::event_func_9528()
{
    // event 689_38
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_689_38_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_689_38_end;
        FrameObject * single_instance_689_38_0; single_instance_689_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_689_38_0 == NULL)
                    single_instance_689_38_0 = new_obj;
            }
        }
        if (single_instance_689_38_0 == NULL) {
            single_instance_689_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_689_38_0->destroy();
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
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_689_38_end: ;
}
void Frames::event_func_9529()
{
    // event 1404_38
    {
        if (!(group_main_engine_1)) goto event_1404_38_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1404_38_end;
        if (not_always_1404_38 > loop_count) {
            not_always_1404_38 = loop_count + 2;
            goto event_1404_38_end;
        }
        not_always_1404_38 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1404_38_end: ;
}
void Frames::event_func_9530()
{
    // event 1405_38
    {
        if (!(group_main_engine_1)) goto event_1405_38_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1405_38_end;
        if (not_always_1405_38 > loop_count) {
            not_always_1405_38 = loop_count + 2;
            goto event_1405_38_end;
        }
        not_always_1405_38 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1405_38_end: ;
}
void Frames::event_func_9531()
{
    // event 1437_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1437_38_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) <= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1437_38_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1437_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1437_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1437_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (41))) goto event_1437_38_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1437_38_end;
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
    }
    event_1437_38_end: ;
}
void Frames::event_func_9532()
{
    // event 1438_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1438_38_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) <= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1438_38_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1438_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1438_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1438_38_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1438_38_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+32);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(qualifier_23, default_active_instance))->get_x());
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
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
        // {(2977, 2): 'gimmickwaterlevelmask1_2977_instances', (3233, 2): 'gimmickhangingmovingsensor_754_instances', (1000, 2): 'gimmickhangingidlesensor_757_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (757, 2): 'gimmickhangingidlesensor_757_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (412, 2): 'playersensortopbig_412_instances', (3974, 2): 'gimmickhangingidlesensor_757_instances', (2087, 2): 'gimmickhangingmovingsensor_2087_instances', (3391, 2): 'gimmickbgbarmask_3391_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (2098, 2): 'gimmickhangingidleballoon_2098_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (32814, 2): 'qualifier_23', (1381, 2): 'gimmickhangingidleswitch_1381_instances', (2978, 2): 'gimmickwaterlevelmask2_2978_instances', (1383, 2): 'gimmickhangingidlemover_1383_instances'}
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, 0);
    }
    event_1438_38_end: ;
}
void Frames::event_func_9533()
{
    // event 1439_38
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1439_38_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) <= (0))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1439_38_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1439_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1439_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_1439_38_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1439_38_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+32);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(qualifier_23, default_active_instance))->get_x());
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 1);
        }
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
        // {(2977, 2): 'gimmickwaterlevelmask1_2977_instances', (3233, 2): 'gimmickhangingmovingsensor_754_instances', (1000, 2): 'gimmickhangingidlesensor_757_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (757, 2): 'gimmickhangingidlesensor_757_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (412, 2): 'playersensortopbig_412_instances', (3974, 2): 'gimmickhangingidlesensor_757_instances', (2087, 2): 'gimmickhangingmovingsensor_2087_instances', (3391, 2): 'gimmickbgbarmask_3391_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (2098, 2): 'gimmickhangingidleballoon_2098_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (32814, 2): 'qualifier_23', (1381, 2): 'gimmickhangingidleswitch_1381_instances', (2978, 2): 'gimmickwaterlevelmask2_2978_instances', (1383, 2): 'gimmickhangingidlemover_1383_instances'}
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1439_38_end: ;
}
void Frames::event_func_9534()
{
    // event 1451_38
    {
        if (!(group_main_engine_1)) goto event_1451_38_end;
        gimmickcannonbase_2323_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (30))) { it.deselect(); continue; }
        }
        if (!gimmickcannonbase_2323_instances.has_selection()) goto event_1451_38_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        FrameObject * single_instance_1451_38_0; single_instance_1451_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickcannonbase_2323_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1451_38_0 == NULL)
                    single_instance_1451_38_0 = new_obj;
            }
        }
        if (single_instance_1451_38_0 == NULL) {
            single_instance_1451_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1451_38_0->destroy();
        }
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_gimmickcannonbase_2323_instances(gimmickcannonbase_2323_instances);
        // Problem objs: set([(2323, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2323, 2): 'extra_gimmickcannonbase_2323_instances'}
        // {(2323, 2): 'extra_gimmickcannonbase_2323_instances'}
        for (SavedIterator it(extra_gimmickcannonbase_2323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1451_38_end: ;
}
void Frames::event_func_9535()
{
    // event 1465_38
    {
        if (!(group_main_engine_1)) goto event_1465_38_end;
        if (!((((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(1)) > (0))) goto event_1465_38_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (0))) goto event_1465_38_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, switchplatform_2225_instances)) goto event_1465_38_end;
        if (!((((Active*)get_instance(switchdoor_752_instances))->alterables->values.get(0)) == (((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(2)))) goto event_1465_38_end;
        ((Active*)get_instance(switchplatform_2225_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(switchplatform_2225_instances))->alterables->values.set(1, get_max(((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(1)-0.25, 0));
        ((Active*)get_instance(switchdoor_752_instances))->set_y(((Active*)get_instance(switchdoor_752_instances))->get_y()+1);
        ((Active*)get_instance(switchdoor_752_instances))->alterables->values.add(2, -1);
    }
    event_1465_38_end: ;
}
void Frames::event_func_9536()
{
    // event 1466_38
    {
        if (!(group_main_engine_1)) goto event_1466_38_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1466_38_end;
        if (!((((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(1)) > (0))) goto event_1466_38_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (0))) goto event_1466_38_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, switchplatform_2225_instances)) goto event_1466_38_end;
        if (!((((Active*)get_instance(switchdoor_752_instances))->alterables->values.get(0)) == (((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(2)))) goto event_1466_38_end;
        ((Active*)get_instance(switchplatform_2225_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(switchplatform_2225_instances))->alterables->values.set(1, get_max(((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(1)-0.25, 0));
        ((Active*)get_instance(switchdoor_752_instances))->set_y(((Active*)get_instance(switchdoor_752_instances))->get_y()+1);
        ((Active*)get_instance(switchdoor_752_instances))->alterables->values.add(2, -1);
    }
    event_1466_38_end: ;
}
void Frames::event_func_9537()
{
    // event 1469_38
    {
        if (!(group_main_engine_1)) goto event_1469_38_end;
        gimmickchainwallmaskup_2432_instances.clear_selection();
        for (ObjectIterator it(gimmickchainwallmaskup_2432_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
        }
        gimmickchainwallmaskdown_2430_instances.clear_selection();
        for (ObjectIterator it(gimmickchainwallmaskdown_2430_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(gimmickchainwallmaskup_2432_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -3);
        }
        for (ObjectIterator it(gimmickchainwallmaskdown_2430_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3);
        }
        gimmickchainwallup_2416_instances.clear_selection();
        for (ObjectIterator it(gimmickchainwallup_2416_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickchainwallmaskup_2432_instances, it.current_index));
            if (parent == NULL) goto pos_end_1469_38_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1469_38_0: ;
        }
        gimmickchainwalldown_2417_instances.clear_selection();
        for (ObjectIterator it(gimmickchainwalldown_2417_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickchainwallmaskdown_2430_instances, it.current_index));
            if (parent == NULL) goto pos_end_1469_38_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1469_38_1: ;
        }
        levelscrollingchainup_2413_instances.clear_selection();
        for (ObjectIterator it(levelscrollingchainup_2413_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+64-(global_values->get_int(3)*3)%MathHelper()%64);
        }
        levelscrollingchaindown_2414_instances.clear_selection();
        for (ObjectIterator it(levelscrollingchaindown_2414_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+(global_values->get_int(3)*3)%MathHelper()%64);
        }
        {
            SavedSelection extra_gimmickchainwallmaskup_2432_instances(gimmickchainwallmaskup_2432_instances);
            for (SavedIterator selected(extra_gimmickchainwallmaskup_2432_instances); !selected.end(); ++selected) {
                foreach_instance_ch1 = ((Active*)*selected);
                foreach_ch1_38();
            }
        }
        {
            SavedSelection extra_gimmickchainwallmaskdown_2430_instances(gimmickchainwallmaskdown_2430_instances);
            for (SavedIterator selected(extra_gimmickchainwallmaskdown_2430_instances); !selected.end(); ++selected) {
                foreach_instance_ch2 = ((Active*)*selected);
                foreach_ch2_38();
            }
        }
    }
    event_1469_38_end: ;
}
void Frames::event_func_9538()
{
    // event 1472_38
    {
        if (!(group_main_engine_1)) goto event_1472_38_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickchainwallmaskup_2432_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickchainwallmaskup_2432_instances)) goto event_1472_38_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->get_x()) < (((Active*)get_single(gimmickchainwallmaskup_2432_instances, default_active_instance))->get_x()))) goto event_1472_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1472_38_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, -2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
    }
    event_1472_38_end: ;
}
void Frames::event_func_9539()
{
    // event 1473_38
    {
        if (!(group_main_engine_1)) goto event_1473_38_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickchainwallmaskup_2432_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickchainwallmaskup_2432_instances)) goto event_1473_38_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->get_x()) >= (((Active*)get_single(gimmickchainwallmaskup_2432_instances, default_active_instance))->get_x()))) goto event_1473_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1473_38_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, 2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
    }
    event_1473_38_end: ;
}
void Frames::event_func_9540()
{
    // event 1474_38
    {
        if (!(group_main_engine_1)) goto event_1474_38_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickchainwallmaskdown_2430_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickchainwallmaskdown_2430_instances)) goto event_1474_38_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->get_x()) < (((Active*)get_single(gimmickchainwallmaskdown_2430_instances, default_active_instance))->get_x()))) goto event_1474_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1474_38_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, -2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
    }
    event_1474_38_end: ;
}
void Frames::event_func_9541()
{
    // event 1475_38
    {
        if (!(group_main_engine_1)) goto event_1475_38_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickchainwallmaskdown_2430_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickchainwallmaskdown_2430_instances)) goto event_1475_38_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->get_x()) >= (((Active*)get_single(gimmickchainwallmaskdown_2430_instances, default_active_instance))->get_x()))) goto event_1475_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1475_38_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, 2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
    }
    event_1475_38_end: ;
}
void Frames::event_func_9542()
{
    // event 1477_38
    {
        if (!(group_main_engine_1)) goto event_1477_38_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickchainwallmaskup_2432_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickchainwallmaskup_2432_instances)) goto event_1477_38_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_1477_38_end;
        ((Counter*)get_instance(guirings_130_instances))->set(0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 9);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 0);
    }
    event_1477_38_end: ;
}
void Frames::event_func_9543()
{
    // event 1480_38
    {
        if (!(group_main_engine_1)) goto event_1480_38_end;
        gimmicksbbar_2433_instances.clear_selection();
        for (ObjectIterator it(gimmicksbbar_2433_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!gimmicksbbar_2433_instances.has_selection()) goto event_1480_38_end;
        for (ObjectIterator it(gimmicksbbar_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_1480_38_end: ;
}
void Frames::event_func_9544()
{
    // event 1481_38
    {
        if (!(group_main_engine_1)) goto event_1481_38_end;
        gimmicksbbar_2433_instances.clear_selection();
        for (ObjectIterator it(gimmicksbbar_2433_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (180))) { it.deselect(); continue; }
        }
        if (!gimmicksbbar_2433_instances.has_selection()) goto event_1481_38_end;
        for (ObjectIterator it(gimmicksbbar_2433_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1481_38_end: ;
}
void Frames::event_func_9545()
{
    // event 1482_38
    {
        if (!(group_main_engine_1)) goto event_1482_38_end;
        gimmicksbbarmask_2434_instances.clear_selection();
        for (ObjectIterator it(gimmicksbbarmask_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!gimmicksbbarmask_2434_instances.has_selection()) goto event_1482_38_end;
        for (ObjectIterator it(gimmicksbbarmask_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_1482_38_end: ;
}
void Frames::event_func_9546()
{
    // event 1483_38
    {
        if (!(group_main_engine_1)) goto event_1483_38_end;
        gimmicksbbarmask_2434_instances.clear_selection();
        for (ObjectIterator it(gimmicksbbarmask_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (180))) { it.deselect(); continue; }
        }
        if (!gimmicksbbarmask_2434_instances.has_selection()) goto event_1483_38_end;
        for (ObjectIterator it(gimmicksbbarmask_2434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
        }
    }
    event_1483_38_end: ;
}
void Frames::event_func_9547()
{
    // event 1484_38
    {
        if (!(group_main_engine_1)) goto event_1484_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (41))) goto event_1484_38_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1484_38_end;
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(17, 1);
        }
    }
    event_1484_38_end: ;
}
void Frames::event_func_9548()
{
    // event 1485_38
    {
        if (!(group_main_engine_1)) goto event_1485_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_1485_38_end;
        {
            double check_value = 0;
            qualifier_23.clear_selection();
            for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(16) == check_value)) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 40);
        }
    }
    event_1485_38_end: ;
}
void Frames::event_func_9549()
{
    // event 1486_38
    {
        if (!(group_main_engine_1)) goto event_1486_38_end;
        gimmicksbbarmask_2434_instances.clear_selection();
        for (ObjectIterator it(gimmicksbbarmask_2434_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
        }
        if (!gimmicksbbarmask_2434_instances.has_selection()) goto event_1486_38_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        // icache destruction
        gimmickhangingidlemover_1383_instances.clear_selection();
        gimmickbgbarmask_3391_instances.clear_selection();
        gimmickhangingmovingsensor_754_instances.clear_selection();
        gimmickhangingidleswitch_1381_instances.clear_selection();
        gimmickwaterlevelmask1_2977_instances.clear_selection();
        gimmickhangingmovingsensor_2087_instances.clear_selection();
        gimmickhangingidlesensor_757_instances.clear_selection();
        gimmickhangingidleballoon_2098_instances.clear_selection();
        gimmickhangingmovingsensor2_1371_instances.clear_selection();
        gimmickwaterlevelmask2_2978_instances.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_1486_38_end: ;
}
void Frames::event_func_9550()
{
    // event 1488_38
    {
        if (!(group_main_engine_1)) goto event_1488_38_end;
        gimmickcrusherchain_2415_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherchain_2415_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickcrusherplatform_2431_instances, it.current_index));
            if (parent == NULL) goto pos_end_1488_38_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1488_38_0: ;
        }
        gimmickcrusherplatform_2431_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/5)%MathHelper()%8);
        }
    }
    event_1488_38_end: ;
}
void Frames::event_func_9551()
{
    // event 1489_38
    {
        if (!(group_main_engine_1)) goto event_1489_38_end;
        gimmickcrusherplatform_2431_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2431_instances.has_selection()) goto event_1489_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
        }
    }
    event_1489_38_end: ;
}
void Frames::event_func_9552()
{
    // event 1490_38
    {
        if (!(group_main_engine_1)) goto event_1490_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1490_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_1490_38_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickcrusherplatform_2431_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickcrusherplatform_2431_instances)) goto event_1490_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2431_instances.has_selection()) goto event_1490_38_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(24, 2);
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
        // {(414, 2): 'playersensorbottombig_414_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances'}
    }
    event_1490_38_end: ;
}
void Frames::event_func_9553()
{
    // event 1492_38
    {
        if (!(group_main_engine_1)) goto event_1492_38_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickcrusherplatform_2431_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickcrusherplatform_2431_instances)) goto event_1492_38_end;
        if (!(((Active*)get_instance(playersensortopbig_412_instances))->overlaps_background())) goto event_1492_38_end;
        ((Counter*)get_instance(guirings_130_instances))->set(0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 9);
    }
    event_1492_38_end: ;
}
void Frames::event_func_9554()
{
    // event 1493_38
    {
        if (!(group_main_engine_1)) goto event_1493_38_end;
        gimmickcrusherplatform_2431_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-48))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+48))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-(((Active*)get_single(gimmickcrusherplatform_2431_instances, default_active_instance))->alterables->values.get(0)-((Active*)get_single(gimmickcrusherplatform_2431_instances, default_active_instance))->get_y())-40))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2431_instances.has_selection()) goto event_1493_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 2);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1493_38_end: ;
}
void Frames::event_func_9555()
{
    // event 1494_38
    {
        if (!(group_main_engine_1)) goto event_1494_38_end;
        gimmickcrusherplatform_2431_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2431_instances.has_selection()) goto event_1494_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, 0.25);
        }
    }
    event_1494_38_end: ;
}
void Frames::event_func_9556()
{
    // event 1495_38
    {
        if (!(group_main_engine_1)) goto event_1495_38_end;
        gimmickcrusherplatform_2431_instances.clear_selection();
        breakablefloor1_1884_instances.clear_selection();
        if (!check_overlap(gimmickcrusherplatform_2431_instances, breakablefloor1_1884_instances)) goto event_1495_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2431_instances.has_selection()) goto event_1495_38_end;
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1495_38_end: ;
}
void Frames::event_func_9557()
{
    // event 1496_38
    {
        if (!(group_main_engine_1)) goto event_1496_38_end;
        gimmickcrusherplatform_2431_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        if (!check_overlap(gimmickcrusherplatform_2431_instances, breakablefloor2_1885_instances)) goto event_1496_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2431_instances.has_selection()) goto event_1496_38_end;
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1496_38_end: ;
}
void Frames::event_func_9558()
{
    // event 1497_38
    {
        if (!(group_main_engine_1)) goto event_1497_38_end;
        gimmickcrusherplatform_2431_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(gimmickcrusherplatform_2431_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2431_instances.has_selection()) goto event_1497_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        media.play_id(SOUND_MINESTEEL_75, -1, 1);
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1497_38_end: ;
}
void Frames::event_func_9559()
{
    // event 1498_38
    {
        if (!(group_main_engine_1)) goto event_1498_38_end;
        gimmickcrusherplatform_2431_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (2))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2431_instances.has_selection()) goto event_1498_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1498_38_end: ;
}
void Frames::event_func_9560()
{
    // event 1499_38
    {
        if (!(group_main_engine_1)) goto event_1499_38_end;
        gimmickcrusherplatform_2431_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (60))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2431_instances.has_selection()) goto event_1499_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1499_38_end: ;
}
void Frames::event_func_9561()
{
    // event 1500_38
    {
        if (!(group_main_engine_1)) goto event_1500_38_end;
        gimmickcrusherplatform_2431_instances.clear_selection();
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!gimmickcrusherplatform_2431_instances.has_selection()) goto event_1500_38_end;
        if (!check_not_overlap(gimmickcrusherplatform_2431_instances, player_406_instances)) goto event_1500_38_end;
        for (ObjectIterator it(gimmickcrusherplatform_2431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1500_38_end: ;
}
void Frames::event_func_9562()
{
    // event 1501_38
    {
        if (!(group_main_engine_1)) goto event_1501_38_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (0))) goto event_1501_38_end;
        playersensortopbig_412_instances.clear_selection();
        gimmickcrusherplatform_2431_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, gimmickcrusherplatform_2431_instances)) goto event_1501_38_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 15);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_1501_38_end: ;
}
void Frames::event_func_9563()
{
    // event 1511_38
    {
        if (!(group_main_engine_1)) goto event_1511_38_end;
        levelsbmovingblock1_2435_instances.clear_selection();
        for (ObjectIterator it(levelsbmovingblock1_2435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!levelsbmovingblock1_2435_instances.has_selection()) goto event_1511_38_end;
        for (ObjectIterator it(levelsbmovingblock1_2435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.25, 15));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1511_38_end: ;
}
void Frames::event_func_9564()
{
    // event 1512_38
    {
        if (!(group_main_engine_1)) goto event_1512_38_end;
        levelsbmovingblock1_2435_instances.clear_selection();
        for (ObjectIterator it(levelsbmovingblock1_2435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!levelsbmovingblock1_2435_instances.has_selection()) goto event_1512_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1512_38_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, levelsbmovingblock1_2435_instances)) goto event_1512_38_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(24, ((Active*)get_single(levelsbmovingblock1_2435_instances, default_active_instance))->alterables->values.get(0));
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
        // {(2435, 2): 'levelsbmovingblock1_2435_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1512_38_end: ;
}
void Frames::event_func_9565()
{
    // event 1513_38
    {
        if (!(group_main_engine_1)) goto event_1513_38_end;
        levelsbmovingblock1_2435_instances.clear_selection();
        for (ObjectIterator it(levelsbmovingblock1_2435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!levelsbmovingblock1_2435_instances.has_selection()) goto event_1513_38_end;
        breakablefloor2_1885_instances.clear_selection();
        if (!check_overlap(levelsbmovingblock1_2435_instances, breakablefloor2_1885_instances)) goto event_1513_38_end;
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1513_38_end: ;
}
void Frames::event_func_9566()
{
    // event 1514_38
    {
        if (!(group_main_engine_1)) goto event_1514_38_end;
        levelsbmovingblock1_2435_instances.clear_selection();
        for (ObjectIterator it(levelsbmovingblock1_2435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!levelsbmovingblock1_2435_instances.has_selection()) goto event_1514_38_end;
        breakablefloor1_1884_instances.clear_selection();
        if (!check_overlap(levelsbmovingblock1_2435_instances, breakablefloor1_1884_instances)) goto event_1514_38_end;
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1514_38_end: ;
}
void Frames::event_func_9567()
{
    // event 1515_38
    {
        if (!(group_main_engine_1)) goto event_1515_38_end;
        levelsbmovingblock1_2435_instances.clear_selection();
        for (ObjectIterator it(levelsbmovingblock1_2435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!levelsbmovingblock1_2435_instances.has_selection()) goto event_1515_38_end;
        for (ObjectIterator it(levelsbmovingblock1_2435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1515_38_end: ;
}
void Frames::event_func_9568()
{
    // event 1544_38
    bool or_result_1544_38 = false;
    bool or_temp_result_1544_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1544_38_0_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1544_38_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemydrone_2347_instances, qualifier_7)) goto or_event_1544_38_0_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1544_38_0_end;
        or_result_1544_38 = true;
        or_temp_result_1544_38_0 = true;
    }
    or_event_1544_38_0_end: ;
    qualifier_7.clear_saved_selection();
    enemydrone_2347_instances.clear_saved_selection();
    if (or_temp_result_1544_38_0) {
        qualifier_7.save_selection();
        enemydrone_2347_instances.save_selection();
    }
    // event 1544_38
    bool or_temp_result_1544_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1544_38_1_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1544_38_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemydrone_2347_instances, qualifier_8)) goto or_event_1544_38_1_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1544_38_1_end;
        or_result_1544_38 = true;
        or_temp_result_1544_38_1 = true;
    }
    or_event_1544_38_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1544_38_1) {
        qualifier_8.save_selection();
        enemydrone_2347_instances.save_selection();
    }
    // event 1544_38
    bool or_temp_result_1544_38_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1544_38_2_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1544_38_2_end;
        or_result_1544_38 = true;
        or_temp_result_1544_38_2 = true;
        or_event_1544_38_2_end: ;
        if (or_temp_result_1544_38_2) {
            enemydrone_2347_instances.save_selection();
        }
        if (!or_result_1544_38) goto or_final_or_event_1544_38_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemydrone_2347_instances.empty_selection();
        if (or_temp_result_1544_38_0 || or_temp_result_1544_38_1 || or_temp_result_1544_38_2) {
            enemydrone_2347_instances.restore_selection();
        }
        if (or_temp_result_1544_38_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1544_38_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1544_38_0; single_instance_1544_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2347_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1544_38_0 == NULL)
                    single_instance_1544_38_0 = new_obj;
            }
        }
        if (single_instance_1544_38_0 == NULL) {
            single_instance_1544_38_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1544_38_0->destroy();
        }
        FrameObject * single_instance_1544_38_1; single_instance_1544_38_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2347_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1544_38_1 == NULL)
                    single_instance_1544_38_1 = new_obj;
            }
        }
        if (single_instance_1544_38_1 == NULL) {
            single_instance_1544_38_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1544_38_1->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2347, 2): 'enemydrone_2347_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1544_38_2_end: ;
}
void Frames::event_func_9569()
{
    // event 1548_38
    {
        if (!(group_main_engine_1)) goto event_1548_38_end;
        {
            enemymagnetizer_2425_instances.clear_selection();
            SavedSelection extra_enemymagnetizer_2425_instances(enemymagnetizer_2425_instances);
            for (SavedIterator selected(extra_enemymagnetizer_2425_instances); !selected.end(); ++selected) {
                foreach_instance_magnetizer = ((Active*)*selected);
                foreach_magnetizer_38();
            }
        }
        {
            {
                foreach_instance_crate = ((Active*)get_instance(enemymagnetizercrate_2426_instances));
                foreach_crate_38();
            }
        }
        {
            enemymagnetizerhand_2423_instances.clear_selection();
            SavedSelection extra_enemymagnetizerhand_2423_instances(enemymagnetizerhand_2423_instances);
            for (SavedIterator selected(extra_enemymagnetizerhand_2423_instances); !selected.end(); ++selected) {
                foreach_instance_mt2 = ((Active*)*selected);
                foreach_mt2_38();
            }
        }
        {
            enemymagnetizerline_2424_instances.clear_selection();
            SavedSelection extra_enemymagnetizerline_2424_instances(enemymagnetizerline_2424_instances);
            for (SavedIterator selected(extra_enemymagnetizerline_2424_instances); !selected.end(); ++selected) {
                foreach_instance_mt3 = ((Active*)*selected);
                foreach_mt3_38();
            }
        }
    }
    event_1548_38_end: ;
}
void Frames::event_func_9570()
{
    // event 1549_38
    {
        if (!(group_main_engine_1)) goto event_1549_38_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(0)) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto event_1549_38_end;
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1549_38_end: ;
}
void Frames::event_func_9571()
{
    // event 1550_38
    {
        if (!(group_main_engine_1)) goto event_1550_38_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto event_1550_38_end;
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1550_38_end: ;
}
void Frames::event_func_9572()
{
    // event 1553_38
    bool or_result_1553_38 = false;
    bool or_temp_result_1553_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1553_38_0_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (192))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto or_event_1553_38_0_end;
        or_result_1553_38 = true;
        or_temp_result_1553_38_0 = true;
    }
    or_event_1553_38_0_end: ;
    enemymagnetizer_2425_instances.clear_saved_selection();
    if (or_temp_result_1553_38_0) {
        enemymagnetizer_2425_instances.save_selection();
    }
    // event 1553_38
    bool or_temp_result_1553_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1553_38_1_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_y()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto or_event_1553_38_1_end;
        or_result_1553_38 = true;
        or_temp_result_1553_38_1 = true;
    }
    or_event_1553_38_1_end: ;
    if (or_temp_result_1553_38_1) {
        enemymagnetizer_2425_instances.save_selection();
    }
    // event 1553_38
    bool or_temp_result_1553_38_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1553_38_2_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (60))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto or_event_1553_38_2_end;
        or_result_1553_38 = true;
        or_temp_result_1553_38_2 = true;
        or_event_1553_38_2_end: ;
        if (or_temp_result_1553_38_2) {
            enemymagnetizer_2425_instances.save_selection();
        }
        if (!or_result_1553_38) goto or_final_or_event_1553_38_2_end;
        enemymagnetizer_2425_instances.empty_selection();
        if (or_temp_result_1553_38_0 || or_temp_result_1553_38_1 || or_temp_result_1553_38_2) {
            enemymagnetizer_2425_instances.restore_selection();
        }
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    or_final_or_event_1553_38_2_end: ;
}
void Frames::event_func_9573()
{
    // event 1555_38
    bool or_result_1555_38 = false;
    bool or_temp_result_1555_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1555_38_0_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto or_event_1555_38_0_end;
        or_result_1555_38 = true;
        or_temp_result_1555_38_0 = true;
    }
    or_event_1555_38_0_end: ;
    enemymagnetizer_2425_instances.clear_saved_selection();
    if (or_temp_result_1555_38_0) {
        enemymagnetizer_2425_instances.save_selection();
    }
    // event 1555_38
    bool or_temp_result_1555_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1555_38_1_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (5))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto or_event_1555_38_1_end;
        or_result_1555_38 = true;
        or_temp_result_1555_38_1 = true;
        or_event_1555_38_1_end: ;
        if (or_temp_result_1555_38_1) {
            enemymagnetizer_2425_instances.save_selection();
        }
        if (!or_result_1555_38) goto or_final_or_event_1555_38_1_end;
        enemymagnetizer_2425_instances.empty_selection();
        if (or_temp_result_1555_38_0 || or_temp_result_1555_38_1) {
            enemymagnetizer_2425_instances.restore_selection();
        }
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    or_final_or_event_1555_38_1_end: ;
}
void Frames::event_func_9574()
{
    // event 1556_38
    {
        if (!(group_main_engine_1)) goto event_1556_38_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto event_1556_38_end;
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        media.play_id(SOUND_CABLE_LAUNCH_257, -1, 1);
    }
    event_1556_38_end: ;
}
void Frames::event_func_9575()
{
    // event 1557_38
    {
        if (!(group_main_engine_1)) goto event_1557_38_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto event_1557_38_end;
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(3, 5);
        }
    }
    event_1557_38_end: ;
}
void Frames::event_func_9576()
{
    // event 1558_38
    {
        if (!(group_main_engine_1)) goto event_1558_38_end;
        enemymagnetizerhand_2423_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!enemymagnetizerhand_2423_instances.has_selection()) goto event_1558_38_end;
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1558_38_end: ;
}
void Frames::event_func_9577()
{
    // event 1559_38
    {
        if (!(group_main_engine_1)) goto event_1559_38_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (40))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto event_1559_38_end;
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_1559_38_end: ;
}
void Frames::event_func_9578()
{
    // event 1560_38
    {
        if (!(group_main_engine_1)) goto event_1560_38_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto event_1560_38_end;
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 6);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(7)+8);
        }
    }
    event_1560_38_end: ;
}
void Frames::event_func_9579()
{
    // event 1561_38
    bool or_result_1561_38 = false;
    bool or_temp_result_1561_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1561_38_0_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto or_event_1561_38_0_end;
        or_result_1561_38 = true;
        or_temp_result_1561_38_0 = true;
    }
    or_event_1561_38_0_end: ;
    enemymagnetizer_2425_instances.clear_saved_selection();
    if (or_temp_result_1561_38_0) {
        enemymagnetizer_2425_instances.save_selection();
    }
    // event 1561_38
    bool or_temp_result_1561_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1561_38_1_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto or_event_1561_38_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymagnetizer_2425_instances, qualifier_7)) goto or_event_1561_38_1_end;
        or_result_1561_38 = true;
        or_temp_result_1561_38_1 = true;
    }
    or_event_1561_38_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1561_38_1) {
        qualifier_7.save_selection();
        enemymagnetizer_2425_instances.save_selection();
    }
    // event 1561_38
    bool or_temp_result_1561_38_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1561_38_2_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto or_event_1561_38_2_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemymagnetizer_2425_instances, qualifier_8)) goto or_event_1561_38_2_end;
        or_result_1561_38 = true;
        or_temp_result_1561_38_2 = true;
    }
    or_event_1561_38_2_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1561_38_2) {
        qualifier_8.save_selection();
        enemymagnetizer_2425_instances.save_selection();
    }
    // event 1561_38
    bool or_temp_result_1561_38_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1561_38_3_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (200))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto or_event_1561_38_3_end;
        or_result_1561_38 = true;
        or_temp_result_1561_38_3 = true;
        or_event_1561_38_3_end: ;
        if (or_temp_result_1561_38_3) {
            enemymagnetizer_2425_instances.save_selection();
        }
        if (!or_result_1561_38) goto or_final_or_event_1561_38_3_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemymagnetizer_2425_instances.empty_selection();
        if (or_temp_result_1561_38_0 || or_temp_result_1561_38_1 || or_temp_result_1561_38_2 || or_temp_result_1561_38_3) {
            enemymagnetizer_2425_instances.restore_selection();
        }
        if (or_temp_result_1561_38_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1561_38_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
        }
    }
    or_final_or_event_1561_38_3_end: ;
}
void Frames::event_func_9580()
{
    // event 1562_38
    {
        if (!(group_main_engine_1)) goto event_1562_38_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto event_1562_38_end;
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
        }
    }
    event_1562_38_end: ;
}
void Frames::event_func_9581()
{
    // event 1563_38
    {
        if (!(group_main_engine_1)) goto event_1563_38_end;
        enemymagnetizerhand_2423_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizerhand_2423_instances.has_selection()) goto event_1563_38_end;
        enemymagnetizercrate_2426_instances.clear_selection();
        if (!check_overlap(enemymagnetizerhand_2423_instances, enemymagnetizercrate_2426_instances)) goto event_1563_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2426_instances))->alterables->values.get(0)) == (0))) goto event_1563_38_end;
        FrameObject * single_instance_1563_38_0; single_instance_1563_38_0 = pick_random(enemymagnetizercrate_2426_instances);
        if (single_instance_1563_38_0 == NULL) goto event_1563_38_end;
        ((Active*)((Active*)single_instance_1563_38_0))->alterables->values.set(1, ((Active*)get_single(enemymagnetizerhand_2423_instances))->get_fixed());
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
        ((Active*)((Active*)single_instance_1563_38_0))->alterables->values.set(4, ((Active*)single_instance_1563_38_0)->get_x()-((Active*)get_single(enemymagnetizerhand_2423_instances, default_active_instance))->get_x());
        ((Active*)((Active*)single_instance_1563_38_0))->alterables->values.set(2, ((Active*)single_instance_1563_38_0)->get_y()-((Active*)get_single(enemymagnetizerhand_2423_instances, default_active_instance))->get_action_y());
        ((Active*)((Active*)single_instance_1563_38_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1563_38_0))->alterables->values.set(5, 1);
    }
    event_1563_38_end: ;
}
void Frames::event_func_9582()
{
    // event 1564_38
    {
        if (!(group_main_engine_1)) goto event_1564_38_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto event_1564_38_end;
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-6, 0));
        }
    }
    event_1564_38_end: ;
}
void Frames::event_func_9583()
{
    // event 1565_38
    {
        if (!(group_main_engine_1)) goto event_1565_38_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto event_1565_38_end;
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1565_38_end: ;
}
void Frames::event_func_9584()
{
    // event 1566_38
    {
        if (!(group_main_engine_1)) goto event_1566_38_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto event_1566_38_end;
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1566_38_end: ;
}
void Frames::event_func_9585()
{
    // event 1567_38
    bool or_result_1567_38 = false;
    bool or_temp_result_1567_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1567_38_0_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto or_event_1567_38_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymagnetizer_2425_instances, qualifier_7)) goto or_event_1567_38_0_end;
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto or_event_1567_38_0_end;
        or_result_1567_38 = true;
        or_temp_result_1567_38_0 = true;
    }
    or_event_1567_38_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymagnetizer_2425_instances.clear_saved_selection();
    if (or_temp_result_1567_38_0) {
        qualifier_7.save_selection();
        enemymagnetizer_2425_instances.save_selection();
    }
    // event 1567_38
    bool or_temp_result_1567_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1567_38_1_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto or_event_1567_38_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemymagnetizer_2425_instances, qualifier_8)) goto or_event_1567_38_1_end;
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto or_event_1567_38_1_end;
        or_result_1567_38 = true;
        or_temp_result_1567_38_1 = true;
    }
    or_event_1567_38_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1567_38_1) {
        qualifier_8.save_selection();
        enemymagnetizer_2425_instances.save_selection();
    }
    // event 1567_38
    bool or_temp_result_1567_38_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1567_38_2_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto or_event_1567_38_2_end;
        or_result_1567_38 = true;
        or_temp_result_1567_38_2 = true;
        or_event_1567_38_2_end: ;
        if (or_temp_result_1567_38_2) {
            enemymagnetizer_2425_instances.save_selection();
        }
        if (!or_result_1567_38) goto or_final_or_event_1567_38_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemymagnetizer_2425_instances.empty_selection();
        if (or_temp_result_1567_38_0 || or_temp_result_1567_38_1 || or_temp_result_1567_38_2) {
            enemymagnetizer_2425_instances.restore_selection();
        }
        if (or_temp_result_1567_38_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1567_38_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1567_38_0; single_instance_1567_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymagnetizer_2425_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1567_38_0 == NULL)
                    single_instance_1567_38_0 = new_obj;
            }
        }
        if (single_instance_1567_38_0 == NULL) {
            single_instance_1567_38_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1567_38_0->destroy();
        }
        FrameObject * single_instance_1567_38_1; single_instance_1567_38_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymagnetizer_2425_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1567_38_1 == NULL)
                    single_instance_1567_38_1 = new_obj;
            }
        }
        if (single_instance_1567_38_1 == NULL) {
            single_instance_1567_38_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1567_38_1->destroy();
        }
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1567_38_0))->set_direction(4);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2425, 2): 'enemymagnetizer_2425_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1567_38_2_end: ;
}
void Frames::event_func_9586()
{
    // event 1569_38
    {
        if (!(group_main_engine_1)) goto event_1569_38_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto event_1569_38_end;
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1569_38_end: ;
}
void Frames::event_func_9587()
{
    // event 1572_38
    {
        if (!(group_main_engine_1)) goto event_1572_38_end;
        enemymagnetizerhand_2423_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(0)) { it.deselect(); continue; }
        }
        if (!enemymagnetizerhand_2423_instances.has_selection()) goto event_1572_38_end;
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1572_38_end: ;
}
void Frames::event_func_9588()
{
    // event 1573_38
    {
        if (!(group_main_engine_1)) goto event_1573_38_end;
        enemymagnetizerhand_2423_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!enemymagnetizerhand_2423_instances.has_selection()) goto event_1573_38_end;
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1573_38_end: ;
}
void Frames::event_func_9589()
{
    // event 1574_38
    {
        if (!(group_main_engine_1)) goto event_1574_38_end;
        enemymagnetizerhand_2423_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!enemymagnetizerhand_2423_instances.has_selection()) goto event_1574_38_end;
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1574_38_end: ;
}
void Frames::event_func_9590()
{
    // event 1575_38
    {
        if (!(group_main_engine_1)) goto event_1575_38_end;
        enemymagnetizerline_2424_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerline_2424_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(0)) { it.deselect(); continue; }
        }
        if (!enemymagnetizerline_2424_instances.has_selection()) goto event_1575_38_end;
        for (ObjectIterator it(enemymagnetizerline_2424_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1575_38_end: ;
}
void Frames::event_func_9591()
{
    // event 1576_38
    {
        if (!(group_main_engine_1)) goto event_1576_38_end;
        enemymagnetizerline_2424_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerline_2424_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(8)) { it.deselect(); continue; }
        }
        if (!enemymagnetizerline_2424_instances.has_selection()) goto event_1576_38_end;
        for (ObjectIterator it(enemymagnetizerline_2424_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1576_38_end: ;
}
void Frames::event_func_9592()
{
    // event 1577_38
    {
        if (!(group_main_engine_1)) goto event_1577_38_end;
        enemymagnetizerhand_2423_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!enemymagnetizerhand_2423_instances.has_selection()) goto event_1577_38_end;
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1577_38_end: ;
}
void Frames::event_func_9593()
{
    // event 1578_38
    {
        if (!(group_main_engine_1)) goto event_1578_38_end;
        enemymagnetizerline_2424_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerline_2424_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!enemymagnetizerline_2424_instances.has_selection()) goto event_1578_38_end;
        for (ObjectIterator it(enemymagnetizerline_2424_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_1578_38_end: ;
}
void Frames::event_func_9594()
{
    // event 1579_38
    {
        if (!(group_main_engine_1)) goto event_1579_38_end;
        enemymagnetizerhand_2423_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizerhand_2423_instances.has_selection()) goto event_1579_38_end;
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1579_38_end: ;
}
void Frames::event_func_9595()
{
    // event 1580_38
    {
        if (!(group_main_engine_1)) goto event_1580_38_end;
        enemymagnetizerline_2424_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizerline_2424_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizerline_2424_instances.has_selection()) goto event_1580_38_end;
        for (ObjectIterator it(enemymagnetizerline_2424_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1580_38_end: ;
}
void Frames::event_func_9596()
{
    // event 1581_38
    {
        if (!(group_main_engine_1)) goto event_1581_38_end;
        enemymagnetizerhand_2423_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemymagnetizerhand_2423_instances, playercharactersensor_400_instances)) goto event_1581_38_end;
        for (ObjectIterator it(enemymagnetizerhand_2423_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!enemymagnetizerhand_2423_instances.has_selection()) goto event_1581_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1581_38_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1581_38_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1581_38_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1581_38_end: ;
}
void Frames::event_func_9597()
{
    // event 1582_38
    {
        if (!(group_main_engine_1)) goto event_1582_38_end;
        enemymagnetizerline_2424_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemymagnetizerline_2424_instances, playercharactersensor_400_instances)) goto event_1582_38_end;
        for (ObjectIterator it(enemymagnetizerline_2424_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!enemymagnetizerline_2424_instances.has_selection()) goto event_1582_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1582_38_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1582_38_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1582_38_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1582_38_end: ;
}
void Frames::event_func_9598()
{
    // event 1584_38
    {
        if (!(group_main_engine_1)) goto event_1584_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2426_instances))->alterables->values.get(0)) == (1))) goto event_1584_38_end;
        ((Active*)get_instance(enemymagnetizercrate_2426_instances))->alterables->values.sub(7, 1);
    }
    event_1584_38_end: ;
}
void Frames::event_func_9599()
{
    // event 1585_38
    bool or_result_1585_38 = false;
    bool or_temp_result_1585_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1585_38_0_end;
        enemymagnetizercrate_2426_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizercrate_2426_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizercrate_2426_instances.has_selection()) goto or_event_1585_38_0_end;
        or_result_1585_38 = true;
        or_temp_result_1585_38_0 = true;
    }
    or_event_1585_38_0_end: ;
    enemymagnetizercrate_2426_instances.clear_saved_selection();
    if (or_temp_result_1585_38_0) {
        enemymagnetizercrate_2426_instances.save_selection();
    }
    // event 1585_38
    bool or_temp_result_1585_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1585_38_1_end;
        enemymagnetizercrate_2426_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizercrate_2426_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizercrate_2426_instances.has_selection()) goto or_event_1585_38_1_end;
        or_result_1585_38 = true;
        or_temp_result_1585_38_1 = true;
        or_event_1585_38_1_end: ;
        if (or_temp_result_1585_38_1) {
            enemymagnetizercrate_2426_instances.save_selection();
        }
        if (!or_result_1585_38) goto or_final_or_event_1585_38_1_end;
        enemymagnetizercrate_2426_instances.empty_selection();
        if (or_temp_result_1585_38_0 || or_temp_result_1585_38_1) {
            enemymagnetizercrate_2426_instances.restore_selection();
        }
        for (ObjectIterator it(enemymagnetizercrate_2426_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
        }
    }
    or_final_or_event_1585_38_1_end: ;
}
void Frames::event_func_9600()
{
    // event 1586_38
    {
        if (!(group_main_engine_1)) goto event_1586_38_end;
        if (((Active*)get_instance(enemymagnetizercrate_2426_instances))->is_near_border(-120)) goto event_1586_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2426_instances))->alterables->values.get(0)) == (2))) goto event_1586_38_end;
        ((Active*)get_instance(enemymagnetizercrate_2426_instances))->set_y(((Active*)get_instance(enemymagnetizercrate_2426_instances))->get_y()+((Active*)get_instance(enemymagnetizercrate_2426_instances))->alterables->values.get(3));
        ((Active*)get_instance(enemymagnetizercrate_2426_instances))->alterables->values.set(3, get_min(((Active*)get_instance(enemymagnetizercrate_2426_instances))->alterables->values.get(3)+0.2, 12));
    }
    event_1586_38_end: ;
}
void Frames::event_func_9601()
{
    // event 1587_38
    bool or_result_1587_38 = false;
    bool or_temp_result_1587_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1587_38_0_end;
        enemymagnetizercrate_2426_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizercrate_2426_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemymagnetizercrate_2426_instances.has_selection()) goto or_event_1587_38_0_end;
        or_result_1587_38 = true;
        or_temp_result_1587_38_0 = true;
    }
    or_event_1587_38_0_end: ;
    enemymagnetizercrate_2426_instances.clear_saved_selection();
    if (or_temp_result_1587_38_0) {
        enemymagnetizercrate_2426_instances.save_selection();
    }
    // event 1587_38
    bool or_temp_result_1587_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1587_38_1_end;
        enemymagnetizercrate_2426_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizercrate_2426_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!enemymagnetizercrate_2426_instances.has_selection()) goto or_event_1587_38_1_end;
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
        gimmickcannonbase_2323_instances.clear_selection();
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
        if (!check_overlap(enemymagnetizercrate_2426_instances, qualifier_7)) goto or_event_1587_38_1_end;
        or_result_1587_38 = true;
        or_temp_result_1587_38_1 = true;
    }
    or_event_1587_38_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1587_38_1) {
        qualifier_7.save_selection();
    }
    // event 1587_38
    bool or_temp_result_1587_38_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1587_38_2_end;
        enemymagnetizercrate_2426_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizercrate_2426_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!enemymagnetizercrate_2426_instances.has_selection()) goto or_event_1587_38_2_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemymagnetizercrate_2426_instances, qualifier_8)) goto or_event_1587_38_2_end;
        or_result_1587_38 = true;
        or_temp_result_1587_38_2 = true;
        or_event_1587_38_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1587_38_2) {
            enemymagnetizercrate_2426_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1587_38) goto or_final_or_event_1587_38_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemymagnetizercrate_2426_instances.empty_selection();
        if (or_temp_result_1587_38_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1587_38_2) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1587_38_0 || or_temp_result_1587_38_2) {
            enemymagnetizercrate_2426_instances.restore_selection();
        }
        for (ObjectIterator it(enemymagnetizercrate_2426_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        media.play_id(SOUND_BOOSTBLOCK_163, -1, 1);
    }
    or_final_or_event_1587_38_2_end: ;
}
void Frames::event_func_9602()
{
    // event 1588_38
    {
        if (!(group_main_engine_1)) goto event_1588_38_end;
        if (((Active*)get_instance(enemymagnetizercrate_2426_instances))->is_near_border(-120)) goto event_1588_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2426_instances))->alterables->values.get(0)) == (0))) goto event_1588_38_end;
        if (((Active*)get_instance(enemymagnetizercrate_2426_instances))->overlaps_background()) goto event_1588_38_end;
        enemymagnetizercrate_2426_instances.clear_selection();
        if (!check_not_overlap(enemymagnetizercrate_2426_instances, qualifier_8)) goto event_1588_38_end;
        ((Active*)get_instance(enemymagnetizercrate_2426_instances))->set_y(((Active*)get_instance(enemymagnetizercrate_2426_instances))->get_y()+1);
    }
    event_1588_38_end: ;
}
void Frames::event_func_9603()
{
    // event 1589_38
    bool or_result_1589_38 = false;
    bool or_temp_result_1589_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1589_38_0_end;
        enemymagnetizercrate_2426_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizercrate_2426_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemymagnetizercrate_2426_instances.has_selection()) goto or_event_1589_38_0_end;
        or_result_1589_38 = true;
        or_temp_result_1589_38_0 = true;
    }
    or_event_1589_38_0_end: ;
    enemymagnetizercrate_2426_instances.clear_saved_selection();
    if (or_temp_result_1589_38_0) {
        enemymagnetizercrate_2426_instances.save_selection();
    }
    // event 1589_38
    bool or_temp_result_1589_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1589_38_1_end;
        enemymagnetizercrate_2426_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizercrate_2426_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-120)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!enemymagnetizercrate_2426_instances.has_selection()) goto or_event_1589_38_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemymagnetizercrate_2426_instances, qualifier_8)) goto or_event_1589_38_1_end;
        or_result_1589_38 = true;
        or_temp_result_1589_38_1 = true;
        or_event_1589_38_1_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1589_38_1) {
            enemymagnetizercrate_2426_instances.save_selection();
            qualifier_8.save_selection();
        }
        if (!or_result_1589_38) goto or_final_or_event_1589_38_1_end;
        qualifier_8.empty_selection();
        enemymagnetizercrate_2426_instances.empty_selection();
        if (or_temp_result_1589_38_1) {
            qualifier_8.restore_selection();
        }
        if (or_temp_result_1589_38_0 || or_temp_result_1589_38_1) {
            enemymagnetizercrate_2426_instances.restore_selection();
        }
        for (ObjectIterator it(enemymagnetizercrate_2426_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    or_final_or_event_1589_38_1_end: ;
}
void Frames::event_func_9604()
{
    // event 1590_38
    {
        if (!(group_main_engine_1)) goto event_1590_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2426_instances))->alterables->values.get(0)) == (0))) goto event_1590_38_end;
        ((Active*)get_instance(enemymagnetizercrate_2426_instances))->alterables->flags.disable(0);
    }
    event_1590_38_end: ;
}
void Frames::event_func_9605()
{
    // event 1591_38
    {
        if (!(group_main_engine_1)) goto event_1591_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2426_instances))->alterables->values.get(0)) == (2))) goto event_1591_38_end;
        ((Active*)get_instance(enemymagnetizercrate_2426_instances))->alterables->flags.enable(0);
    }
    event_1591_38_end: ;
}
void Frames::event_func_9606()
{
    // event 1592_38
    {
        if (!(group_main_engine_1)) goto event_1592_38_end;
        playersensortopbig_412_instances.clear_selection();
        enemymagnetizercrate_2426_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, enemymagnetizercrate_2426_instances)) goto event_1592_38_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (1))) goto event_1592_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2426_instances))->alterables->values.get(0)) != (0))) goto event_1592_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1592_38_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1592_38_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1592_38_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1592_38_end: ;
}
void Frames::event_func_9607()
{
    // event 1643_38
    {
        if (!(group_main_engine_1)) goto event_1643_38_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto event_1643_38_end;
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)+sin_deg(global_values->get_int(3)%MathHelper()%360)*20);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1643_38_end: ;
}
void Frames::event_func_9608()
{
    // event 1644_38
    {
        if (!(group_main_engine_1)) goto event_1644_38_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto event_1644_38_end;
        FrameObject * single_instance_1644_38_0; single_instance_1644_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2429_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->x + -17, parent->y + 13), parent->layer);
                if (single_instance_1644_38_0 == NULL)
                    single_instance_1644_38_0 = new_obj;
            }
        }
        if (single_instance_1644_38_0 == NULL) {
            single_instance_1644_38_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1644_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1644_38_0))->set_direction(20);
        ((Active*)((Active*)single_instance_1644_38_0))->get_movement()->set_gravity(0);
        FrameObject * single_instance_1644_38_1; single_instance_1644_38_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2429_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + -17, parent->y + 13), parent->layer);
                if (single_instance_1644_38_1 == NULL)
                    single_instance_1644_38_1 = new_obj;
            }
        }
        if (single_instance_1644_38_1 == NULL) {
            single_instance_1644_38_1 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1644_38_1->destroy();
        }
    }
    event_1644_38_end: ;
}
void Frames::event_func_9609()
{
    // event 1645_38
    {
        if (!(group_main_engine_1)) goto event_1645_38_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto event_1645_38_end;
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        FrameObject * single_instance_1645_38_0; single_instance_1645_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2429_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypellet_881(parent->x + 17, parent->y + 13), parent->layer);
                if (single_instance_1645_38_0 == NULL)
                    single_instance_1645_38_0 = new_obj;
            }
        }
        if (single_instance_1645_38_0 == NULL) {
            single_instance_1645_38_0 = add_object(create_enemypellet_881(0, 0), 0);
            single_instance_1645_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1645_38_0))->set_direction(28);
        ((Active*)((Active*)single_instance_1645_38_0))->get_movement()->set_gravity(0);
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        media.play_id(SOUND_COMMON_BLASTER3_440, -1, 1);
        FrameObject * single_instance_1645_38_1; single_instance_1645_38_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2429_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 17, parent->y + 13), parent->layer);
                if (single_instance_1645_38_1 == NULL)
                    single_instance_1645_38_1 = new_obj;
            }
        }
        if (single_instance_1645_38_1 == NULL) {
            single_instance_1645_38_1 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1645_38_1->destroy();
        }
    }
    event_1645_38_end: ;
}
void Frames::event_func_9610()
{
    // event 1646_38
    {
        if (!(group_main_engine_1)) goto event_1646_38_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (60))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto event_1646_38_end;
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
        }
    }
    event_1646_38_end: ;
}
void Frames::event_func_9611()
{
    // event 1647_38
    {
        if (!(group_main_engine_1)) goto event_1647_38_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (80))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto event_1647_38_end;
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1647_38_end: ;
}
void Frames::event_func_9612()
{
    // event 1648_38
    {
        if (!(group_main_engine_1)) goto event_1648_38_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (100))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto event_1648_38_end;
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1648_38_end: ;
}
void Frames::event_func_9613()
{
    // event 1649_38
    {
        if (!(group_main_engine_1)) goto event_1649_38_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto event_1649_38_end;
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, 6);
        }
    }
    event_1649_38_end: ;
}
void Frames::event_func_9614()
{
    // event 1650_38
    bool or_result_1650_38 = false;
    bool or_temp_result_1650_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1650_38_0_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto or_event_1650_38_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemypelletizer_2429_instances, qualifier_7)) goto or_event_1650_38_0_end;
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto or_event_1650_38_0_end;
        or_result_1650_38 = true;
        or_temp_result_1650_38_0 = true;
    }
    or_event_1650_38_0_end: ;
    qualifier_7.clear_saved_selection();
    enemypelletizer_2429_instances.clear_saved_selection();
    if (or_temp_result_1650_38_0) {
        enemypelletizer_2429_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1650_38
    bool or_temp_result_1650_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1650_38_1_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto or_event_1650_38_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemypelletizer_2429_instances, qualifier_8)) goto or_event_1650_38_1_end;
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto or_event_1650_38_1_end;
        or_result_1650_38 = true;
        or_temp_result_1650_38_1 = true;
    }
    or_event_1650_38_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1650_38_1) {
        enemypelletizer_2429_instances.save_selection();
        qualifier_8.save_selection();
    }
    // event 1650_38
    bool or_temp_result_1650_38_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1650_38_2_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto or_event_1650_38_2_end;
        or_result_1650_38 = true;
        or_temp_result_1650_38_2 = true;
        or_event_1650_38_2_end: ;
        if (or_temp_result_1650_38_2) {
            enemypelletizer_2429_instances.save_selection();
        }
        if (!or_result_1650_38) goto or_final_or_event_1650_38_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemypelletizer_2429_instances.empty_selection();
        if (or_temp_result_1650_38_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1650_38_0 || or_temp_result_1650_38_1 || or_temp_result_1650_38_2) {
            enemypelletizer_2429_instances.restore_selection();
        }
        if (or_temp_result_1650_38_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1650_38_0; single_instance_1650_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2429_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1650_38_0 == NULL)
                    single_instance_1650_38_0 = new_obj;
            }
        }
        if (single_instance_1650_38_0 == NULL) {
            single_instance_1650_38_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1650_38_0->destroy();
        }
        FrameObject * single_instance_1650_38_1; single_instance_1650_38_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2429_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1650_38_1 == NULL)
                    single_instance_1650_38_1 = new_obj;
            }
        }
        if (single_instance_1650_38_1 == NULL) {
            single_instance_1650_38_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1650_38_1->destroy();
        }
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (2429, 2): 'enemypelletizer_2429_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1650_38_2_end: ;
}
void Frames::event_func_9615()
{
    // event 1652_38
    {
        if (!(group_main_engine_1)) goto event_1652_38_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto event_1652_38_end;
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1652_38_end: ;
}
void Frames::event_func_9616()
{
    // event 1669_38
    bool or_result_1669_38 = false;
    bool or_temp_result_1669_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1669_38_0_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1669_38_0_end;
        or_result_1669_38 = true;
        or_temp_result_1669_38_0 = true;
    }
    or_event_1669_38_0_end: ;
    enemyhoppermkii_2325_instances.clear_saved_selection();
    if (or_temp_result_1669_38_0) {
        enemyhoppermkii_2325_instances.save_selection();
    }
    // event 1669_38
    bool or_temp_result_1669_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1669_38_1_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1669_38_1_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhoppermkii_2325_instances, qualifier_7)) goto or_event_1669_38_1_end;
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1669_38_1_end;
        or_result_1669_38 = true;
        or_temp_result_1669_38_1 = true;
    }
    or_event_1669_38_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1669_38_1) {
        qualifier_7.save_selection();
        enemyhoppermkii_2325_instances.save_selection();
    }
    // event 1669_38
    bool or_temp_result_1669_38_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1669_38_2_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto or_event_1669_38_2_end;
        or_result_1669_38 = true;
        or_temp_result_1669_38_2 = true;
        or_event_1669_38_2_end: ;
        if (or_temp_result_1669_38_2) {
            enemyhoppermkii_2325_instances.save_selection();
        }
        if (!or_result_1669_38) goto or_final_or_event_1669_38_2_end;
        qualifier_7.empty_selection();
        enemyhoppermkii_2325_instances.empty_selection();
        if (or_temp_result_1669_38_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1669_38_0 || or_temp_result_1669_38_1 || or_temp_result_1669_38_2) {
            enemyhoppermkii_2325_instances.restore_selection();
        }
        FrameObject * single_instance_1669_38_0; single_instance_1669_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhoppermkii_2325_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1669_38_0 == NULL)
                    single_instance_1669_38_0 = new_obj;
            }
        }
        if (single_instance_1669_38_0 == NULL) {
            single_instance_1669_38_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1669_38_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->values.set(24, -4);
            ((Active*)*it)->alterables->values.add(21, 1);
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(6, 6);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (2325, 2): 'enemyhoppermkii_2325_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1669_38_2_end: ;
}
void Frames::event_func_9617()
{
    // event 1706_38
    {
        if (!(group_main_engine_1)) goto event_1706_38_end;
        if (!((global_values->get(4)) < (2))) goto event_1706_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (5980))) goto event_1706_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (width-100))) goto event_1706_38_end;
        global_values->set(4, 2);
        global_values->set(5, 5980);
        global_values->set(6, 266);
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
    event_1706_38_end: ;
}
void Frames::event_func_9618()
{
    // event 1707_38
    {
        if (!(group_main_engine_1)) goto event_1707_38_end;
        if (!((global_values->get(4)) < (3))) goto event_1707_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (12090))) goto event_1707_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (830))) goto event_1707_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (width-100))) goto event_1707_38_end;
        global_values->set(4, 3);
        global_values->set(5, 12090);
        global_values->set(6, 1160);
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
    event_1707_38_end: ;
}
