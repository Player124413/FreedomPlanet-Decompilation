#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::col_16_36()
{
    event_func_8876();
}
void Frames::event_func_8877()
{
    // event 1530_36
    {
        if (!(group_main_engine_1)) goto event_1530_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1530_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1530_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (5))) goto event_1530_36_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1530_36_end: ;
}
void Frames::event_func_8878()
{
    // event 1533_36
    {
        if (!(group_main_engine_1)) goto event_1533_36_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1533_36_0; single_instance_1533_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1533_36_0 == NULL)
                single_instance_1533_36_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1533_36_end: ;
}
void Frames::col_19_36()
{
    event_func_8877();
    event_func_8878();
}
void Frames::event_func_8879()
{
    // event 1532_36
    {
        if (!(group_main_engine_1)) goto event_1532_36_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1532_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1532_36_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->alterables->values.add(3, 180);
    }
    event_1532_36_end: ;
}
void Frames::col_22_36()
{
    event_func_8879();
}
void Frames::event_func_8880()
{
    // event 1547_36
    {
        if (!(group_main_engine_1)) goto event_1547_36_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(23, -4+randrange_event(9));
        ((Active*)((Active*)col_instance_1))->alterables->values.set(24, -2);
    }
    event_1547_36_end: ;
}
void Frames::col_23_36()
{
    event_func_8880();
}
void Frames::event_func_8881()
{
    // event 1578_36
    {
        if (!(group_main_engine_1)) goto event_1578_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1578_36_end;
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 0);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE5_314, -1, 1);
    }
    event_1578_36_end: ;
}
void Frames::col_24_36()
{
    event_func_8881();
}
void Frames::event_func_8882()
{
    // event 1761_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1761_36_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(7)) > (20))) goto event_1761_36_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1761_36_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 6));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 5);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, -2+randrange_event(5));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, -3);
        ((Active*)((Active*)col_instance_2))->alterables->values.sub(0, 15);
        {
            ((Active*)col_instance_2)->set_shader(Render::INVERT);
        }
    }
    event_1761_36_end: ;
}
void Frames::col_25_36()
{
    event_func_8882();
}
void Frames::event_func_8883()
{
    // event 1921_36
    {
        if (!(group_main_engine_1)) goto event_1921_36_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1921_36_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1921_36_0; single_instance_1921_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)col_instance_2)->x + -12, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1921_36_0 == NULL)
                single_instance_1921_36_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1921_36_0))->force_frame(9);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1921_36_end: ;
}
void Frames::col_27_36()
{
    event_func_8883();
}
void Frames::event_func_8884()
{
    // event 1544_36
    {
        if (!(group_main_engine_1)) goto event_1544_36_end;
        if (((Active*)col_instance_2)->is_near_border(-300)) goto event_1544_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1544_36_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(7)) == (2))) goto event_1544_36_end;
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1544_36_end: ;
}
void Frames::event_func_8885()
{
    // event 1545_36
    {
        if (!(group_main_engine_1)) goto event_1545_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1545_36_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(7)) == (2))) goto event_1545_36_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(5, ((Active*)col_instance_2)->alterables->values.get(5)*-0.3);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(10, 0-((Active*)col_instance_2)->alterables->values.get(10));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(7, 1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(6, -4);
    }
    event_1545_36_end: ;
}
void Frames::event_func_8886()
{
    // event 1553_36
    {
        if (!(group_main_engine_1)) goto event_1553_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(6))) goto event_1553_36_end;
        FrameObject * single_instance_1553_36_0; single_instance_1553_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1553_36_0 == NULL)
                single_instance_1553_36_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, -5);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_36();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {}
    }
    event_1553_36_end: ;
}
void Frames::col_28_36()
{
    event_func_8884();
    event_func_8885();
    event_func_8886();
}
void Frames::event_func_8887()
{
    // event 1612_36
    {
        if (!(group_main_engine_1)) goto event_1612_36_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.sub(0, 30);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, 0);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, ((Active*)col_instance_1)->alterables->values.get(0));
    }
    event_1612_36_end: ;
}
void Frames::col_29_36()
{
    event_func_8887();
}
void Frames::event_func_8888()
{
    // event 1577_36
    {
        if (!(group_main_engine_1)) goto event_1577_36_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1577_36_end;
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        media.play_id(SOUND_COMMON_EXPLODE5_314, -1, 1);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(0, 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
    }
    event_1577_36_end: ;
}
void Frames::col_37_36()
{
    event_func_8888();
}
void Frames::test_collisions_36()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, minibosstreddbomb_1139_instances, 1073741824, 1, (EventFunction)&Frames::col_2_22);
    test_collisions(enemyhoppermkii_2325_instances, enemyrotorbladespikes_2329_instances, 1, 1, (EventFunction)&Frames::col_2_36);
    test_collisions(enemybullet_2223_instances, enemyaxleturret_2326_instances, 1, 1, (EventFunction)&Frames::col_3_36);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, bossmissile_2148_instances, 2, 1, (EventFunction)&Frames::col_7_36);
    test_collisions(enemyfragbomb_2174_instances, enemyhoppermkii_2325_instances, 1, 2, (EventFunction)&Frames::col_8_36);
    test_collisions(qualifier_8, objectcrystal_296_instances, 268435456, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(player_406_instances, bossmissile_2148_instances, 2, 2, (EventFunction)&Frames::col_10_36);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 67108864, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playerreflect_464_instances, enemyfragbomb_2174_instances, 4, 2, (EventFunction)&Frames::col_13_36);
    test_collisions(qualifier_7, playerprojectile_337_instances, 33554432, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(player_406_instances, gimmickcannonbullet_2175_instances, 4, 1, (EventFunction)&Frames::col_15_36);
    test_collisions(shieldearth_331_instances, enemybullet_2223_instances, 1, 2, (EventFunction)&Frames::col_16_36);
    test_collisions(qualifier_7, enemybullet_2223_instances, 16777216, 4, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(playercharactersensor_400_instances, enemybullet_2223_instances, 1, 8, (EventFunction)&Frames::col_19_36);
    test_collisions(qualifier_19, minibossflame_1323_instances, 268435456, 1, (EventFunction)&Frames::col_13_25);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(playerreflect_464_instances, enemybullet_2223_instances, 16, 16, (EventFunction)&Frames::col_22_36);
    test_collisions(hazardspikesup_575_instances, enemyrotorbladespikes_2329_instances, 1, 2, (EventFunction)&Frames::col_23_36);
    test_collisions(player_406_instances, enemyfragbomb_2174_instances, 8, 4, (EventFunction)&Frames::col_24_36);
    test_collisions(bossmissile_2148_instances, bosschopper_2341_instances, 4, 1, (EventFunction)&Frames::col_25_36);
    test_collisions(qualifier_20, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playerreflect_464_instances, minibosstreddbomb_1139_instances, 32, 2, (EventFunction)&Frames::col_27_36);
    test_collisions(enemylimiter_367_instances, enemyrotorblade_2330_instances, 1, 1, (EventFunction)&Frames::col_28_36);
    test_collisions(enemyrotorbladespikes_2329_instances, enemymagmeon_2333_instances, 4, 1, (EventFunction)&Frames::col_29_36);
    ObjectList::iterator it1, it2;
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
    for (it1 = enemyfragbomb_2174_instances.begin(); it1 != enemyfragbomb_2174_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_37_36();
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
    for (it1 = enemybullet_2223_instances.begin(); it1 != enemybullet_2223_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_19_20();
    }
    for (it1 = breakablespike2_2248_instances.begin(); it1 != breakablespike2_2248_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_27_26();
    }
    for (it1 = minibosstreddbomb_1139_instances.begin(); it1 != minibosstreddbomb_1139_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_29_22();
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
}
void Frames::event_func_8889()
{
    // event 1913_36
    {
        if (!(group_main_engine_1)) goto event_1913_36_end;
        if (!(((Active*)foreach_instance_m)->alterables->flags.is_on(6))) goto event_1913_36_end;
        if (!((((Active*)foreach_instance_m)->alterables->values.get(4)) < (45))) goto event_1913_36_end;
        FrameObject * single_instance_1913_36_0; single_instance_1913_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(((Active*)foreach_instance_m)->x + 0, ((Active*)foreach_instance_m)->y + 0), ((Active*)foreach_instance_m)->layer);
            if (single_instance_1913_36_0 == NULL)
                single_instance_1913_36_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1913_36_0))->set_x(((Active*)foreach_instance_m)->get_x()+sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*132)*(8+sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*2)*40));
        ((Active*)((Active*)single_instance_1913_36_0))->set_y(((Active*)foreach_instance_m)->get_y()-sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*5)*80);
        ((Active*)((Active*)single_instance_1913_36_0))->force_speed(30+cos_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*143)*10);
        ((Active*)((Active*)foreach_instance_m))->alterables->values.add(4, 1);
        ((Active*)((Active*)foreach_instance_m))->set_visible(false);
        ((Active*)((Active*)foreach_instance_m))->force_animation(8);
        ((Active*)((Active*)foreach_instance_m))->get_movement()->stop(false);
    }
    event_1913_36_end: ;
}
void Frames::foreach_m_36()
{
    event_func_8889();
}
void Frames::event_func_8890()
{
    // event 1447_36
    {
        if (!(group_main_engine_1)) goto event_1447_36_end;
        if (((Active*)foreach_instance_flame)->is_near_border(-100)) goto event_1447_36_end;
        if (!(((Active*)foreach_instance_flame)->alterables->flags.is_on(1))) goto event_1447_36_end;
        FrameObject * single_instance_1447_36_0; single_instance_1447_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossflame_1323(((Active*)foreach_instance_flame)->get_action_x() - ((Active*)foreach_instance_flame)->layer->off_x + 0, ((Active*)foreach_instance_flame)->get_action_y() - ((Active*)foreach_instance_flame)->layer->off_y + 0), ((Active*)foreach_instance_flame)->layer);
            if (single_instance_1447_36_0 == NULL)
                single_instance_1447_36_0 = new_obj;
        }
        ((Active*)single_instance_1447_36_0)->move_back(((Active*)foreach_instance_flame));
        ((Active*)((Active*)single_instance_1447_36_0))->alterables->values.set(0, ((Active*)single_instance_1447_36_0)->get_x());
        ((Active*)((Active*)single_instance_1447_36_0))->alterables->values.set(1, ((Active*)single_instance_1447_36_0)->get_y());
        ((Active*)((Active*)single_instance_1447_36_0))->alterables->values.set(2, cos_deg(((Active*)foreach_instance_flame)->alterables->values.get(0))*6);
        ((Active*)((Active*)single_instance_1447_36_0))->alterables->values.set(3, sin_deg(((Active*)foreach_instance_flame)->alterables->values.get(0))*-6);
    }
    event_1447_36_end: ;
}
void Frames::foreach_flame_36()
{
    event_func_8890();
}
void Frames::event_func_8891()
{
    // event 537_36
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_537_36_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_537_36_end;
        FrameObject * single_instance_537_36_0; single_instance_537_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_537_36_0 == NULL)
                    single_instance_537_36_0 = new_obj;
            }
        }
        if (single_instance_537_36_0 == NULL) {
            single_instance_537_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_537_36_0->destroy();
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
                loop_spawndebris_36();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_537_36_end: ;
}
void Frames::event_func_8892()
{
    // event 554_36
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_554_36_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_554_36_end;
        FrameObject * single_instance_554_36_0; single_instance_554_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_554_36_0 == NULL)
                    single_instance_554_36_0 = new_obj;
            }
        }
        if (single_instance_554_36_0 == NULL) {
            single_instance_554_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_554_36_0->destroy();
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
                loop_spawndebris_36();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_554_36_end: ;
}
void Frames::event_func_8893()
{
    // event 688_36
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_688_36_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_688_36_end;
        FrameObject * single_instance_688_36_0; single_instance_688_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_688_36_0 == NULL)
                    single_instance_688_36_0 = new_obj;
            }
        }
        if (single_instance_688_36_0 == NULL) {
            single_instance_688_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_688_36_0->destroy();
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
                loop_spawndebris_36();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_688_36_end: ;
}
void Frames::event_func_8894()
{
    // event 1401_36
    {
        if (!(group_main_engine_1)) goto event_1401_36_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1401_36_end;
        if (not_always_1401_36 > loop_count) {
            not_always_1401_36 = loop_count + 2;
            goto event_1401_36_end;
        }
        not_always_1401_36 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1401_36_end: ;
}
void Frames::event_func_8895()
{
    // event 1403_36
    {
        if (!(group_main_engine_1)) goto event_1403_36_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1403_36_end;
        if (not_always_1403_36 > loop_count) {
            not_always_1403_36 = loop_count + 2;
            goto event_1403_36_end;
        }
        not_always_1403_36 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1403_36_end: ;
}
void Frames::event_func_8896()
{
    // event 1425_36
    {
        if (!(group_main_engine_1)) goto event_1425_36_end;
        gimmickcannon_2324_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_single(gimmickcannon_2324_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2324_instances.has_selection()) goto event_1425_36_end;
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-4, ((Active*)*it)->alterables->values.get(1)));
        }
    }
    event_1425_36_end: ;
}
void Frames::event_func_8897()
{
    // event 1426_36
    {
        if (!(group_main_engine_1)) goto event_1426_36_end;
        gimmickcannon_2324_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(gimmickcannon_2324_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2324_instances.has_selection()) goto event_1426_36_end;
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+4, ((Active*)*it)->alterables->values.get(1)));
        }
    }
    event_1426_36_end: ;
}
void Frames::event_func_8898()
{
    // event 1427_36
    {
        if (!(group_main_engine_1)) goto event_1427_36_end;
        gimmickcannon_2324_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(gimmickcannon_2324_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2324_instances.has_selection()) goto event_1427_36_end;
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1427_36_end: ;
}
void Frames::event_func_8899()
{
    // event 1428_36
    {
        if (!(group_main_engine_1)) goto event_1428_36_end;
        gimmickcannon_2324_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) != (10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) != (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) != (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (1))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2324_instances.has_selection()) goto event_1428_36_end;
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
    }
    event_1428_36_end: ;
}
void Frames::event_func_8900()
{
    // event 1429_36
    {
        if (!(group_main_engine_1)) goto event_1429_36_end;
        gimmickcannon_2324_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (10))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2324_instances.has_selection()) goto event_1429_36_end;
        FrameObject * single_instance_1429_36_0; single_instance_1429_36_0 = pick_random(gimmickcannon_2324_instances);
        if (single_instance_1429_36_0 == NULL) goto event_1429_36_end;
        ((Active*)((Active*)single_instance_1429_36_0))->alterables->values.add(2, 1);
        ((Active*)((Active*)single_instance_1429_36_0))->force_animation(0);
        ((Active*)((Active*)single_instance_1429_36_0))->force_animation(7);
        FrameObject * single_instance_1429_36_1; single_instance_1429_36_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_gimmickcannonbullet_2175(((Active*)single_instance_1429_36_0)->get_action_x() - ((Active*)single_instance_1429_36_0)->layer->off_x + 0, ((Active*)single_instance_1429_36_0)->get_action_y() - ((Active*)single_instance_1429_36_0)->layer->off_y + 0), ((Active*)single_instance_1429_36_0)->layer);
            if (single_instance_1429_36_1 == NULL)
                single_instance_1429_36_1 = new_obj;
        }
        ((Active*)single_instance_1429_36_1)->move_back(((Active*)single_instance_1429_36_0));
        ((Active*)((Active*)single_instance_1429_36_1))->alterables->values.set(3, ((Active*)single_instance_1429_36_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1429_36_1))->alterables->values.set(0, ((Active*)single_instance_1429_36_1)->get_x());
        ((Active*)((Active*)single_instance_1429_36_1))->alterables->values.set(1, ((Active*)single_instance_1429_36_1)->get_y());
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1429_36_end: ;
}
void Frames::event_func_8901()
{
    // event 1430_36
    {
        if (!(group_main_engine_1)) goto event_1430_36_end;
        gimmickcannon_2324_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (30))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2324_instances.has_selection()) goto event_1430_36_end;
        FrameObject * single_instance_1430_36_0; single_instance_1430_36_0 = pick_random(gimmickcannon_2324_instances);
        if (single_instance_1430_36_0 == NULL) goto event_1430_36_end;
        ((Active*)((Active*)single_instance_1430_36_0))->alterables->values.add(2, 1);
        ((Active*)((Active*)single_instance_1430_36_0))->force_animation(0);
        ((Active*)((Active*)single_instance_1430_36_0))->force_animation(7);
        FrameObject * single_instance_1430_36_1; single_instance_1430_36_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_gimmickcannonbullet_2175(((Active*)single_instance_1430_36_0)->get_action_x() - ((Active*)single_instance_1430_36_0)->layer->off_x + 0, ((Active*)single_instance_1430_36_0)->get_action_y() - ((Active*)single_instance_1430_36_0)->layer->off_y + 0), ((Active*)single_instance_1430_36_0)->layer);
            if (single_instance_1430_36_1 == NULL)
                single_instance_1430_36_1 = new_obj;
        }
        ((Active*)single_instance_1430_36_1)->move_back(((Active*)single_instance_1430_36_0));
        ((Active*)((Active*)single_instance_1430_36_1))->alterables->values.set(3, ((Active*)single_instance_1430_36_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1430_36_1))->alterables->values.set(0, ((Active*)single_instance_1430_36_1)->get_x());
        ((Active*)((Active*)single_instance_1430_36_1))->alterables->values.set(1, ((Active*)single_instance_1430_36_1)->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1430_36_end: ;
}
void Frames::event_func_8902()
{
    // event 1431_36
    {
        if (!(group_main_engine_1)) goto event_1431_36_end;
        gimmickcannon_2324_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (50))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2324_instances.has_selection()) goto event_1431_36_end;
        FrameObject * single_instance_1431_36_0; single_instance_1431_36_0 = pick_random(gimmickcannon_2324_instances);
        if (single_instance_1431_36_0 == NULL) goto event_1431_36_end;
        ((Active*)((Active*)single_instance_1431_36_0))->alterables->values.add(2, 1);
        ((Active*)((Active*)single_instance_1431_36_0))->force_animation(0);
        ((Active*)((Active*)single_instance_1431_36_0))->force_animation(7);
        FrameObject * single_instance_1431_36_1; single_instance_1431_36_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_gimmickcannonbullet_2175(((Active*)single_instance_1431_36_0)->get_action_x() - ((Active*)single_instance_1431_36_0)->layer->off_x + 0, ((Active*)single_instance_1431_36_0)->get_action_y() - ((Active*)single_instance_1431_36_0)->layer->off_y + 0), ((Active*)single_instance_1431_36_0)->layer);
            if (single_instance_1431_36_1 == NULL)
                single_instance_1431_36_1 = new_obj;
        }
        ((Active*)single_instance_1431_36_1)->move_back(((Active*)single_instance_1431_36_0));
        ((Active*)((Active*)single_instance_1431_36_1))->alterables->values.set(3, ((Active*)single_instance_1431_36_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1431_36_1))->alterables->values.set(0, ((Active*)single_instance_1431_36_1)->get_x());
        ((Active*)((Active*)single_instance_1431_36_1))->alterables->values.set(1, ((Active*)single_instance_1431_36_1)->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1431_36_end: ;
}
void Frames::event_func_8903()
{
    // event 1432_36
    {
        if (!(group_main_engine_1)) goto event_1432_36_end;
        gimmickcannon_2324_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (120))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2324_instances.has_selection()) goto event_1432_36_end;
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+20)%MathHelper()%50);
            ((Active*)*it)->alterables->values.set(2, randrange_event(40));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1432_36_end: ;
}
void Frames::event_func_8904()
{
    // event 1433_36
    {
        if (!(group_main_engine_1)) goto event_1433_36_end;
        gimmickcannonbase_2323_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickcannonbase_2323_instances.has_selection()) goto event_1433_36_end;
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
        ((Active*)get_instance(playerassist_2153_instances))->alterables->values.add(8, 1);
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 5);
        }
    }
    event_1433_36_end: ;
}
void Frames::event_func_8905()
{
    // event 1434_36
    {
        if (!(group_main_engine_1)) goto event_1434_36_end;
        gimmickcannonbase_2323_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (30))) { it.deselect(); continue; }
        }
        if (!gimmickcannonbase_2323_instances.has_selection()) goto event_1434_36_end;
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-40+randrange_event(81));
        }
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1434_36_end: ;
}
void Frames::event_func_8906()
{
    // event 1435_36
    {
        if (!(group_main_engine_1)) goto event_1435_36_end;
        gimmickcannon_2324_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2324_instances.has_selection()) goto event_1435_36_end;
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1435_36_end: ;
}
void Frames::event_func_8907()
{
    // event 1436_36
    {
        if (!(group_main_engine_1)) goto event_1436_36_end;
        gimmickcannonbase_2323_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (30))) { it.deselect(); continue; }
        }
        if (!gimmickcannonbase_2323_instances.has_selection()) goto event_1436_36_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        FrameObject * single_instance_1436_36_0; single_instance_1436_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickcannonbase_2323_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1436_36_0 == NULL)
                    single_instance_1436_36_0 = new_obj;
            }
        }
        if (single_instance_1436_36_0 == NULL) {
            single_instance_1436_36_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1436_36_0->destroy();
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
                loop_spawndebris_36();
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
    event_1436_36_end: ;
}
void Frames::event_func_8908()
{
    // event 1438_36
    {
        if (!(group_main_engine_1)) goto event_1438_36_end;
        gimmickcannonbase_2323_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (45))) { it.deselect(); continue; }
        }
        if (!gimmickcannonbase_2323_instances.has_selection()) goto event_1438_36_end;
        FrameObject * single_instance_1438_36_0; single_instance_1438_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickcannonbase_2323_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1438_36_0 == NULL)
                    single_instance_1438_36_0 = new_obj;
            }
        }
        if (single_instance_1438_36_0 == NULL) {
            single_instance_1438_36_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1438_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1438_36_0))->set_x(((Active*)get_single(gimmickcannonbase_2323_instances, default_active_instance))->get_x()+sin_deg(((Active*)get_single(gimmickcannonbase_2323_instances, default_active_instance))->alterables->values.get(4)*132)*(8+sin_deg(((Active*)get_single(gimmickcannonbase_2323_instances, default_active_instance))->alterables->values.get(4)*2)*40));
        ((Active*)((Active*)single_instance_1438_36_0))->set_y(((Active*)get_single(gimmickcannonbase_2323_instances, default_active_instance))->get_y()-sin_deg(((Active*)get_single(gimmickcannonbase_2323_instances, default_active_instance))->alterables->values.get(4)*5)*80);
        ((Active*)((Active*)single_instance_1438_36_0))->force_speed(30+cos_deg(((Active*)get_single(gimmickcannonbase_2323_instances, default_active_instance))->alterables->values.get(4)*143)*10);
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1438_36_end: ;
}
void Frames::event_func_8909()
{
    // event 1439_36
    {
        if (!(group_main_engine_1)) goto event_1439_36_end;
        gimmickcannon_2324_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        gimmickcannonbullet_2175_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbullet_2175_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.sub(1, sin_deg(((Active*)*it)->alterables->values.get(3))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickcannonbase_2323_instances, it.current_index));
            if (parent == NULL) goto pos_end_1439_36_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1439_36_0: ;
        }
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(gimmickcannonbase_2323_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1439_36_end: ;
}
void Frames::event_func_8910()
{
    // event 1441_36
    {
        if (!(group_main_engine_1)) goto event_1441_36_end;
        enemylimiter_367_instances.clear_selection();
        gimmickflamethrower_2321_instances.clear_selection();
        if (!check_overlap(enemylimiter_367_instances, gimmickflamethrower_2321_instances)) goto event_1441_36_end;
        FrameObject * single_instance_1441_36_0; single_instance_1441_36_0 = pick_random(enemylimiter_367_instances);
        if (single_instance_1441_36_0 == NULL) goto event_1441_36_end;
        ((Active*)((Active*)single_instance_1441_36_0))->destroy();
        for (ObjectIterator it(gimmickflamethrower_2321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 90);
            ((Active*)*it)->alterables->values.sub(1, 90);
        }
    }
    event_1441_36_end: ;
}
void Frames::event_func_8911()
{
    // event 1442_36
    {
        if (!(group_main_engine_1)) goto event_1442_36_end;
        gimmickflamethrower_2321_instances.clear_selection();
        for (ObjectIterator it(gimmickflamethrower_2321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(2)-sin_deg(((Active*)*it)->alterables->values.get(1))*((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(4))%MathHelper()%360);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1442_36_end: ;
}
void Frames::event_func_8912()
{
    // event 1443_36
    bool or_result_1443_36 = false;
    bool or_temp_result_1443_36_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1443_36_0_end;
        gimmickflamethrower_2321_instances.clear_selection();
        for (ObjectIterator it(gimmickflamethrower_2321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (210))) { it.deselect(); continue; }
        }
        if (!gimmickflamethrower_2321_instances.has_selection()) goto or_event_1443_36_0_end;
        or_result_1443_36 = true;
        or_temp_result_1443_36_0 = true;
    }
    or_event_1443_36_0_end: ;
    gimmickflamethrower_2321_instances.clear_saved_selection();
    if (or_temp_result_1443_36_0) {
        gimmickflamethrower_2321_instances.save_selection();
    }
    // event 1443_36
    bool or_temp_result_1443_36_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1443_36_1_end;
        gimmickflamethrower_2321_instances.clear_selection();
        for (ObjectIterator it(gimmickflamethrower_2321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (330))) { it.deselect(); continue; }
        }
        if (!gimmickflamethrower_2321_instances.has_selection()) goto or_event_1443_36_1_end;
        or_result_1443_36 = true;
        or_temp_result_1443_36_1 = true;
    }
    or_event_1443_36_1_end: ;
    if (or_temp_result_1443_36_1) {
        gimmickflamethrower_2321_instances.save_selection();
    }
    // event 1443_36
    bool or_temp_result_1443_36_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1443_36_2_end;
        gimmickflamethrower_2321_instances.clear_selection();
        for (ObjectIterator it(gimmickflamethrower_2321_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (30))) { it.deselect(); continue; }
        }
        if (!gimmickflamethrower_2321_instances.has_selection()) goto or_event_1443_36_2_end;
        or_result_1443_36 = true;
        or_temp_result_1443_36_2 = true;
        or_event_1443_36_2_end: ;
        if (or_temp_result_1443_36_2) {
            gimmickflamethrower_2321_instances.save_selection();
        }
        if (!or_result_1443_36) goto or_final_or_event_1443_36_2_end;
        gimmickflamethrower_2321_instances.empty_selection();
        if (or_temp_result_1443_36_0 || or_temp_result_1443_36_1 || or_temp_result_1443_36_2) {
            gimmickflamethrower_2321_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickflamethrower_2321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_1443_36_2_end: ;
}
void Frames::event_func_8913()
{
    // event 1444_36
    {
        if (!(group_main_engine_1)) goto event_1444_36_end;
        gimmickflamethrower_2321_instances.clear_selection();
        for (ObjectIterator it(gimmickflamethrower_2321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickflamethrower_2321_instances.has_selection()) goto event_1444_36_end;
        for (ObjectIterator it(gimmickflamethrower_2321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        media.play_id(SOUND_COMMON_FLAMETHROWER2_265, -1, 1);
    }
    event_1444_36_end: ;
}
void Frames::event_func_8914()
{
    // event 1445_36
    {
        if (!(group_main_engine_1)) goto event_1445_36_end;
        gimmickflamethrower_2321_instances.clear_selection();
        for (ObjectIterator it(gimmickflamethrower_2321_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickflamethrower_2321_instances.has_selection()) goto event_1445_36_end;
        for (ObjectIterator it(gimmickflamethrower_2321_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1445_36_end: ;
}
void Frames::event_func_8915()
{
    // event 1446_36
    {
        if (!(group_main_engine_1)) goto event_1446_36_end;
        gimmickflamethrower_2321_instances.clear_selection();
        for (ObjectIterator it(gimmickflamethrower_2321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!gimmickflamethrower_2321_instances.has_selection()) goto event_1446_36_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1446_36_end;
        {
            SavedSelection extra_gimmickflamethrower_2321_instances(gimmickflamethrower_2321_instances);
            for (SavedIterator selected(extra_gimmickflamethrower_2321_instances); !selected.end(); ++selected) {
                foreach_instance_flame = ((Active*)*selected);
                foreach_flame_36();
            }
        }
    }
    event_1446_36_end: ;
}
void Frames::event_func_8916()
{
    // event 1449_36
    {
        if (!(group_main_engine_1)) goto event_1449_36_end;
        minibossflame_1323_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(minibossflame_1323_instances, playercharactersensor_400_instances)) goto event_1449_36_end;
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!minibossflame_1323_instances.has_selection()) goto event_1449_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1449_36_end;
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) < (8))) { it.deselect(); continue; }
        }
        if (!minibossflame_1323_instances.has_selection()) goto event_1449_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1449_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1449_36_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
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
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1449_36_end: ;
}
void Frames::event_func_8917()
{
    // event 1452_36
    {
        if (!(group_main_engine_1)) goto event_1452_36_end;
        hazardfireup_2351_instances.clear_selection();
        for (ObjectIterator it(hazardfireup_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%180);
        }
        hazardfiredown_2352_instances.clear_selection();
        for (ObjectIterator it(hazardfiredown_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%180);
        }
        hazardfireright_2353_instances.clear_selection();
        for (ObjectIterator it(hazardfireright_2353_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%180);
        }
        hazardfireleft_2354_instances.clear_selection();
        for (ObjectIterator it(hazardfireleft_2354_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%180);
        }
        for (ObjectIterator it(hazardfireup_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(hazardfiredown_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(hazardfireright_2353_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(hazardfireleft_2354_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1452_36_end: ;
}
void Frames::event_func_8918()
{
    // event 1453_36
    {
        if (!(group_main_engine_1)) goto event_1453_36_end;
        hazardfireup_2351_instances.clear_selection();
        for (ObjectIterator it(hazardfireup_2351_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!hazardfireup_2351_instances.has_selection()) goto event_1453_36_end;
        for (ObjectIterator it(hazardfireup_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1453_36_end: ;
}
void Frames::event_func_8919()
{
    // event 1454_36
    {
        if (!(group_main_engine_1)) goto event_1454_36_end;
        hazardfiredown_2352_instances.clear_selection();
        for (ObjectIterator it(hazardfiredown_2352_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!hazardfiredown_2352_instances.has_selection()) goto event_1454_36_end;
        for (ObjectIterator it(hazardfiredown_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1454_36_end: ;
}
void Frames::event_func_8920()
{
    // event 1455_36
    {
        if (!(group_main_engine_1)) goto event_1455_36_end;
        hazardfireright_2353_instances.clear_selection();
        for (ObjectIterator it(hazardfireright_2353_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!hazardfireright_2353_instances.has_selection()) goto event_1455_36_end;
        for (ObjectIterator it(hazardfireright_2353_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1455_36_end: ;
}
void Frames::event_func_8921()
{
    // event 1456_36
    {
        if (!(group_main_engine_1)) goto event_1456_36_end;
        hazardfireleft_2354_instances.clear_selection();
        for (ObjectIterator it(hazardfireleft_2354_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!hazardfireleft_2354_instances.has_selection()) goto event_1456_36_end;
        for (ObjectIterator it(hazardfireleft_2354_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1456_36_end: ;
}
void Frames::event_func_8922()
{
    // event 1457_36
    {
        if (!(group_main_engine_1)) goto event_1457_36_end;
        hazardfireup_2351_instances.clear_selection();
        for (ObjectIterator it(hazardfireup_2351_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!hazardfireup_2351_instances.has_selection()) goto event_1457_36_end;
        player_406_instances.clear_selection();
        if (!check_overlap(hazardfireup_2351_instances, player_406_instances)) goto event_1457_36_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_overlap(hazardfireup_2351_instances, playersensortopbig_412_instances)) goto event_1457_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1457_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1457_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1457_36_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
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
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1457_36_end: ;
}
void Frames::event_func_8923()
{
    // event 1458_36
    {
        if (!(group_main_engine_1)) goto event_1458_36_end;
        hazardfiredown_2352_instances.clear_selection();
        for (ObjectIterator it(hazardfiredown_2352_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!hazardfiredown_2352_instances.has_selection()) goto event_1458_36_end;
        player_406_instances.clear_selection();
        if (!check_overlap(hazardfiredown_2352_instances, player_406_instances)) goto event_1458_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1458_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1458_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1458_36_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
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
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1458_36_end: ;
}
void Frames::event_func_8924()
{
    // event 1459_36
    {
        if (!(group_main_engine_1)) goto event_1459_36_end;
        hazardfireright_2353_instances.clear_selection();
        for (ObjectIterator it(hazardfireright_2353_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!hazardfireright_2353_instances.has_selection()) goto event_1459_36_end;
        player_406_instances.clear_selection();
        if (!check_overlap(hazardfireright_2353_instances, player_406_instances)) goto event_1459_36_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_overlap(hazardfireright_2353_instances, playersensorrightbig_410_instances)) goto event_1459_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1459_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1459_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1459_36_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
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
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1459_36_end: ;
}
void Frames::event_func_8925()
{
    // event 1460_36
    {
        if (!(group_main_engine_1)) goto event_1460_36_end;
        hazardfireleft_2354_instances.clear_selection();
        for (ObjectIterator it(hazardfireleft_2354_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!hazardfireleft_2354_instances.has_selection()) goto event_1460_36_end;
        player_406_instances.clear_selection();
        if (!check_overlap(hazardfireleft_2354_instances, player_406_instances)) goto event_1460_36_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_overlap(hazardfireleft_2354_instances, playersensorleftbig_408_instances)) goto event_1460_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1460_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1460_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1460_36_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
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
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
    }
    event_1460_36_end: ;
}
void Frames::event_func_8926()
{
    // event 1468_36
    {
        if (!(group_main_engine_1)) goto event_1468_36_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (24))) { it.deselect(); continue; }
        }
        if (!switchplatform_2225_instances.has_selection()) goto event_1468_36_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2225_instances)) goto event_1468_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1468_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) < (30))) goto event_1468_36_end;
        switchdoor_752_instances.clear_selection();
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(switchplatform_2225_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!switchdoor_752_instances.has_selection()) goto event_1468_36_end;
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
            ((Active*)*it)->alterables->values.add(2, 2);
        }
    }
    event_1468_36_end: ;
}
void Frames::event_func_8927()
{
    // event 1469_36
    {
        if (!(group_main_engine_1)) goto event_1469_36_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (24))) { it.deselect(); continue; }
        }
        if (!switchplatform_2225_instances.has_selection()) goto event_1469_36_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2225_instances)) goto event_1469_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1469_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) > (330))) goto event_1469_36_end;
        switchdoor_752_instances.clear_selection();
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(switchplatform_2225_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!switchdoor_752_instances.has_selection()) goto event_1469_36_end;
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
            ((Active*)*it)->alterables->values.add(2, 2);
        }
    }
    event_1469_36_end: ;
}
void Frames::event_func_8928()
{
    // event 1470_36
    {
        if (!(group_main_engine_1)) goto event_1470_36_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (24))) { it.deselect(); continue; }
        }
        if (!switchplatform_2225_instances.has_selection()) goto event_1470_36_end;
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.stop_sample(SOUND_DRAG2_62);
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1470_36_end: ;
}
void Frames::event_func_8929()
{
    // event 1472_36
    {
        if (!(group_main_engine_1)) goto event_1472_36_end;
        levelsbplatform3_2322_instances.clear_selection();
        for (ObjectIterator it(levelsbplatform3_2322_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1472_36_end: ;
}
void Frames::event_func_8930()
{
    // event 1473_36
    {
        if (!(group_main_engine_1)) goto event_1473_36_end;
        levelsbplatform3_2322_instances.clear_selection();
        for (ObjectIterator it(levelsbplatform3_2322_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()+8))) { it.deselect(); continue; }
        }
        if (!levelsbplatform3_2322_instances.has_selection()) goto event_1473_36_end;
        for (ObjectIterator it(levelsbplatform3_2322_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1473_36_end: ;
}
void Frames::event_func_8931()
{
    // event 1475_36
    {
        if (!(group_main_engine_1)) goto event_1475_36_end;
        levelfanblade_2258_instances.clear_selection();
        for (ObjectIterator it(levelfanblade_2258_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+3)%MathHelper()%360);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1475_36_end: ;
}
void Frames::event_func_8932()
{
    // event 1476_36
    {
        if (!(group_main_engine_1)) goto event_1476_36_end;
        gimmickfan_2345_instances.clear_selection();
        for (ObjectIterator it(gimmickfan_2345_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_right()+64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()-64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_top()))) { it.deselect(); continue; }
        }
        if (!gimmickfan_2345_instances.has_selection()) goto event_1476_36_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1476_36_end;
        FrameObject * single_instance_1476_36_0; single_instance_1476_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickfan_2345_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickfandebris_2250(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1476_36_0 == NULL)
                    single_instance_1476_36_0 = new_obj;
            }
        }
        if (single_instance_1476_36_0 == NULL) {
            single_instance_1476_36_0 = add_object(create_gimmickfandebris_2250(0, 0), 0);
            single_instance_1476_36_0->destroy();
        }
    }
    event_1476_36_end: ;
}
void Frames::event_func_8933()
{
    // event 1477_36
    {
        if (!(group_main_engine_1)) goto event_1477_36_end;
        gimmickfandebris_2250_instances.clear_selection();
        for (ObjectIterator it(gimmickfandebris_2250_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickfandebris_2250_instances.has_selection()) goto event_1477_36_end;
        for (ObjectIterator it(gimmickfandebris_2250_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->get_movement()->set_speed(90+randrange_event(40));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-60+randrange_event(121));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
            ((Active*)*it)->set_x_scale((50+randrange_event(51))*0.01);
            ((Active*)*it)->set_y_scale(2);
        }
    }
    event_1477_36_end: ;
}
void Frames::event_func_8934()
{
    // event 1478_36
    {
        if (!(group_main_engine_1)) goto event_1478_36_end;
        gimmickfandebris_2250_instances.clear_selection();
        for (ObjectIterator it(gimmickfandebris_2250_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickfandebris_2250_instances, default_active_instance))->alterables->values.get(0)-400))) { it.deselect(); continue; }
        }
        if (!gimmickfandebris_2250_instances.has_selection()) goto event_1478_36_end;
        for (ObjectIterator it(gimmickfandebris_2250_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1478_36_end: ;
}
void Frames::event_func_8935()
{
    // event 1479_36
    {
        if (!(group_main_engine_1)) goto event_1479_36_end;
        gimmickfan_2345_instances.clear_selection();
        for (ObjectIterator it(gimmickfan_2345_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+400))) { it.deselect(); continue; }
        }
        if (!gimmickfan_2345_instances.has_selection()) goto event_1479_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1479_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) <= (1))) goto event_1479_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (24))) goto event_1479_36_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
    }
    event_1479_36_end: ;
}
void Frames::event_func_8936()
{
    // event 1480_36
    {
        if (!(group_main_engine_1)) goto event_1480_36_end;
        gimmickfan_2345_instances.clear_selection();
        for (ObjectIterator it(gimmickfan_2345_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+400))) { it.deselect(); continue; }
        }
        if (!gimmickfan_2345_instances.has_selection()) goto event_1480_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1480_36_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)-0.2);
    }
    event_1480_36_end: ;
}
void Frames::event_func_8937()
{
    // event 1481_36
    {
        if (!(group_main_engine_1)) goto event_1481_36_end;
        gimmickfan_2345_instances.clear_selection();
        for (ObjectIterator it(gimmickfan_2345_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+64))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+400))) { it.deselect(); continue; }
        }
        if (!gimmickfan_2345_instances.has_selection()) goto event_1481_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1481_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_1481_36_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)-0.1);
    }
    event_1481_36_end: ;
}
void Frames::event_func_8938()
{
    // event 1482_36
    {
        if (!(group_main_engine_1)) goto event_1482_36_end;
        breakablefloor1_1884_instances.clear_selection();
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        breakablefloor2_1885_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1482_36_end: ;
}
void Frames::event_func_8939()
{
    // event 1483_36
    {
        if (!(group_main_engine_1)) goto event_1483_36_end;
        monitoricon_348_instances.clear_selection();
        breakablefloor1_1884_instances.clear_selection();
        if (!check_overlap(monitoricon_348_instances, breakablefloor1_1884_instances)) goto event_1483_36_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1483_36_end;
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1483_36_end: ;
}
void Frames::event_func_8940()
{
    // event 1485_36
    {
        if (!(group_main_engine_1)) goto event_1485_36_end;
        breakablefloor1_1884_instances.clear_selection();
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablefloor1_1884_instances.has_selection()) goto event_1485_36_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablefloorpiece2_2249_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablefloor1_1884_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2249(parent->x + 8, parent->y + 12), parent->layer);
                breakablefloorpiece2_2249_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2249(parent->x + 24, parent->y + 12), parent->layer);
                breakablefloorpiece2_2249_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2249(parent->x + 40, parent->y + 12), parent->layer);
                breakablefloorpiece2_2249_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2249(parent->x + 56, parent->y + 12), parent->layer);
                breakablefloorpiece2_2249_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2249(parent->x + 8, parent->y + 36), parent->layer);
                breakablefloorpiece2_2249_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2249(parent->x + 24, parent->y + 36), parent->layer);
                breakablefloorpiece2_2249_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2249(parent->x + 40, parent->y + 36), parent->layer);
                breakablefloorpiece2_2249_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2249(parent->x + 56, parent->y + 36), parent->layer);
                breakablefloorpiece2_2249_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablefloorpiece2_2249_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakablefloor1_1884_instances, it.current_index, default_active_instance))->alterables->values.get(23)-4.0+randrange_event(8.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakablefloor1_1884_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1485_36_end: ;
}
void Frames::event_func_8941()
{
    // event 1486_36
    {
        if (!(group_main_engine_1)) goto event_1486_36_end;
        breakablefloor2_1885_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablefloor2_1885_instances.has_selection()) goto event_1486_36_end;
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablefloorpiece2_2249_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablefloor2_1885_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2249(parent->x + 8, parent->y + 12), parent->layer);
                breakablefloorpiece2_2249_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2249(parent->x + 24, parent->y + 12), parent->layer);
                breakablefloorpiece2_2249_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2249(parent->x + 40, parent->y + 12), parent->layer);
                breakablefloorpiece2_2249_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2249(parent->x + 56, parent->y + 12), parent->layer);
                breakablefloorpiece2_2249_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2249(parent->x + 8, parent->y + 36), parent->layer);
                breakablefloorpiece2_2249_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2249(parent->x + 24, parent->y + 36), parent->layer);
                breakablefloorpiece2_2249_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2249(parent->x + 40, parent->y + 36), parent->layer);
                breakablefloorpiece2_2249_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece2_2249(parent->x + 56, parent->y + 36), parent->layer);
                breakablefloorpiece2_2249_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablefloorpiece2_2249_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakablefloor2_1885_instances, it.current_index, default_active_instance))->alterables->values.get(23)-4.0+randrange_event(8.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakablefloor2_1885_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1486_36_end: ;
}
void Frames::event_func_8942()
{
    // event 1487_36
    {
        if (!(group_main_engine_1)) goto event_1487_36_end;
        breakablefloorpiece2_2249_instances.clear_selection();
        for (ObjectIterator it(breakablefloorpiece2_2249_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1487_36_end: ;
}
void Frames::event_func_8943()
{
    // event 1488_36
    {
        if (!(group_main_engine_1)) goto event_1488_36_end;
        breakablefloorpiece2_2249_instances.clear_selection();
        for (ObjectIterator it(breakablefloorpiece2_2249_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakablefloorpiece2_2249_instances.has_selection()) goto event_1488_36_end;
        for (ObjectIterator it(breakablefloorpiece2_2249_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1488_36_end: ;
}
void Frames::event_func_8944()
{
    // event 1495_36
    {
        if (!(group_main_engine_1)) goto event_1495_36_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto event_1495_36_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1495_36_end: ;
}
void Frames::event_func_8945()
{
    // event 1496_36
    {
        if (!(group_main_engine_1)) goto event_1496_36_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+200))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto event_1496_36_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(5, -5);
        }
    }
    event_1496_36_end: ;
}
void Frames::event_func_8946()
{
    // event 1497_36
    {
        if (!(group_main_engine_1)) goto event_1497_36_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto event_1497_36_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(4)*cos_deg(((Active*)*it)->alterables->values.get(9)));
            ((Active*)*it)->alterables->values.add(7, ((Active*)*it)->alterables->values.get(5)*cos_deg(((Active*)*it)->alterables->values.get(9)));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1497_36_end: ;
}
void Frames::event_func_8947()
{
    // event 1498_36
    {
        if (!(group_main_engine_1)) goto event_1498_36_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) <= (-1))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto event_1498_36_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(get_abs(((Active*)*it)->alterables->values.get(5))*10);
        }
    }
    event_1498_36_end: ;
}
void Frames::event_func_8948()
{
    // event 1499_36
    {
        if (!(group_main_engine_1)) goto event_1499_36_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto event_1499_36_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.1, 0));
        }
    }
    event_1499_36_end: ;
}
void Frames::event_func_8949()
{
    // event 1500_36
    {
        if (!(group_main_engine_1)) goto event_1500_36_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto event_1500_36_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
    }
    event_1500_36_end: ;
}
void Frames::event_func_8950()
{
    // event 1501_36
    {
        if (!(group_main_engine_1)) goto event_1501_36_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto event_1501_36_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(8)*4);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1501_36_end: ;
}
void Frames::event_func_8951()
{
    // event 1502_36
    {
        if (!(group_main_engine_1)) goto event_1502_36_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto event_1502_36_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1502_36_end;
        FrameObject * single_instance_1502_36_0; single_instance_1502_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2347_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemydronelaser_2252(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1502_36_0 == NULL)
                    single_instance_1502_36_0 = new_obj;
            }
        }
        if (single_instance_1502_36_0 == NULL) {
            single_instance_1502_36_0 = add_object(create_enemydronelaser_2252(0, 0), 0);
            single_instance_1502_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1502_36_0))->move_back();
    }
    event_1502_36_end: ;
}
void Frames::event_func_8952()
{
    // event 1503_36
    {
        if (!(group_main_engine_1)) goto event_1503_36_end;
        enemydronelaser_2252_instances.clear_selection();
        for (ObjectIterator it(enemydronelaser_2252_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 0)) { it.deselect(); continue; }
        }
        if (!enemydronelaser_2252_instances.has_selection()) goto event_1503_36_end;
        for (ObjectIterator it(enemydronelaser_2252_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1503_36_end: ;
}
void Frames::event_func_8953()
{
    // event 1504_36
    {
        if (!(group_main_engine_1)) goto event_1504_36_end;
        enemydronelaser_2252_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(enemydronelaser_2252_instances, playercharactersensor_400_instances)) goto event_1504_36_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1504_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1504_36_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1504_36_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1504_36_end: ;
}
void Frames::event_func_8954()
{
    // event 1505_36
    {
        if (!(group_main_engine_1)) goto event_1505_36_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto event_1505_36_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+0.1, 8));
        }
    }
    event_1505_36_end: ;
}
void Frames::event_func_8955()
{
    // event 1506_36
    {
        if (!(group_main_engine_1)) goto event_1506_36_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto event_1506_36_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-0.1, -8));
        }
    }
    event_1506_36_end: ;
}
void Frames::event_func_8956()
{
    // event 1507_36
    {
        if (!(group_main_engine_1)) goto event_1507_36_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-300))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto event_1507_36_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(11));
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1507_36_end: ;
}
void Frames::event_func_8957()
{
    // event 1508_36
    {
        if (!(group_main_engine_1)) goto event_1508_36_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto event_1508_36_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 4);
        }
    }
    event_1508_36_end: ;
}
void Frames::event_func_8958()
{
    // event 1509_36
    {
        if (!(group_main_engine_1)) goto event_1509_36_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto event_1509_36_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1509_36_end: ;
}
void Frames::event_func_8959()
{
    // event 1510_36
    bool or_result_1510_36 = false;
    bool or_temp_result_1510_36_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1510_36_0_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1510_36_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemydrone_2347_instances, qualifier_7)) goto or_event_1510_36_0_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1510_36_0_end;
        or_result_1510_36 = true;
        or_temp_result_1510_36_0 = true;
    }
    or_event_1510_36_0_end: ;
    qualifier_7.clear_saved_selection();
    enemydrone_2347_instances.clear_saved_selection();
    if (or_temp_result_1510_36_0) {
        qualifier_7.save_selection();
        enemydrone_2347_instances.save_selection();
    }
    // event 1510_36
    bool or_temp_result_1510_36_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1510_36_1_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1510_36_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemydrone_2347_instances, qualifier_8)) goto or_event_1510_36_1_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1510_36_1_end;
        or_result_1510_36 = true;
        or_temp_result_1510_36_1 = true;
    }
    or_event_1510_36_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1510_36_1) {
        qualifier_8.save_selection();
        enemydrone_2347_instances.save_selection();
    }
    // event 1510_36
    bool or_temp_result_1510_36_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1510_36_2_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1510_36_2_end;
        or_result_1510_36 = true;
        or_temp_result_1510_36_2 = true;
        or_event_1510_36_2_end: ;
        if (or_temp_result_1510_36_2) {
            enemydrone_2347_instances.save_selection();
        }
        if (!or_result_1510_36) goto or_final_or_event_1510_36_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemydrone_2347_instances.empty_selection();
        if (or_temp_result_1510_36_0 || or_temp_result_1510_36_1 || or_temp_result_1510_36_2) {
            enemydrone_2347_instances.restore_selection();
        }
        if (or_temp_result_1510_36_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1510_36_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1510_36_0; single_instance_1510_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2347_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1510_36_0 == NULL)
                    single_instance_1510_36_0 = new_obj;
            }
        }
        if (single_instance_1510_36_0 == NULL) {
            single_instance_1510_36_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1510_36_0->destroy();
        }
        FrameObject * single_instance_1510_36_1; single_instance_1510_36_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2347_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1510_36_1 == NULL)
                    single_instance_1510_36_1 = new_obj;
            }
        }
        if (single_instance_1510_36_1 == NULL) {
            single_instance_1510_36_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1510_36_1->destroy();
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
                loop_spawndebris_36();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2347, 2): 'enemydrone_2347_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1510_36_2_end: ;
}
void Frames::event_func_8960()
{
    // event 1512_36
    {
        if (!(group_main_engine_1)) goto event_1512_36_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto event_1512_36_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1512_36_end: ;
}
void Frames::event_func_8961()
{
    // event 1513_36
    {
        if (!(group_main_engine_1)) goto event_1513_36_end;
        enemyaxleturret2_2327_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret2_2327_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(enemyaxleturret_2326_instances, it.current_index));
            if (parent == NULL) goto pos_end_1513_36_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1513_36_0: ;
        }
        for (ObjectIterator it(enemyaxleturret2_2327_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(enemyaxleturret_2326_instances, it.current_index, default_active_instance))->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(enemyaxleturret_2326_instances, it.current_index, default_active_instance))->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)get_instance(enemyaxleturret_2326_instances, it.current_index, default_active_instance))->alterables->values.get(3)+((Active*)get_instance(enemyaxleturret_2326_instances, it.current_index, default_active_instance))->alterables->values.get(6)*((((Active*)get_instance(enemyaxleturret_2326_instances, it.current_index, default_active_instance))->alterables->values.get(6)%MathHelper()%4)*0.5-1), 0);
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->flags.enable(16);
        }
        enemyaxleturret_2326_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1513_36_end: ;
}
void Frames::event_func_8962()
{
    // event 1514_36
    {
        if (!(group_main_engine_1)) goto event_1514_36_end;
        enemyaxleturret_2326_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2326_instances.has_selection()) goto event_1514_36_end;
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1514_36_end: ;
}
void Frames::event_func_8963()
{
    // event 1515_36
    {
        if (!(group_main_engine_1)) goto event_1515_36_end;
        enemyaxleturret_2326_instances.clear_selection();
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyaxleturret_2326_instances.has_selection()) goto event_1515_36_end;
        for (ObjectIterator it(enemyaxleturret_2326_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(3)/MathHelper()/11.25);
        }
    }
    event_1515_36_end: ;
}
