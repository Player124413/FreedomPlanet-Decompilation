#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_play_music_7_64(void * frame)
{
    ((Frames*)frame)->loop_play_music_7_64();
}
void Frames::loop_wrapper_sound_explode3_64(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_64(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_64(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_64(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_64(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_46();
}
void Frames::event_func_13834()
{
    // event 1746_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1746_64_end;
        if (!((((Active*)foreach_instance_bolt)->alterables->values.get(9)) >= (5))) goto event_1746_64_end;
        if (!((((Active*)foreach_instance_bolt)->alterables->values.get(9)) <= (6))) goto event_1746_64_end;
        FrameObject * single_instance_1746_64_0; single_instance_1746_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosslightning2_2183(((Active*)foreach_instance_bolt)->x + 0, ((Active*)foreach_instance_bolt)->y + 0), ((Active*)foreach_instance_bolt)->layer);
            if (single_instance_1746_64_0 == NULL)
                single_instance_1746_64_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1746_64_0))->alterables->values.set(0, -90);
    }
    event_1746_64_end: ;
}
void Frames::event_func_13835()
{
    // event 1747_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1747_64_end;
        if (!((((Active*)foreach_instance_bolt)->alterables->values.get(9)) >= (5))) goto event_1747_64_end;
        if (!((((Active*)foreach_instance_bolt)->alterables->values.get(9)) <= (6))) goto event_1747_64_end;
        FrameObject * single_instance_1747_64_0; single_instance_1747_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_bosslightning2_2183(((Active*)foreach_instance_bolt)->x + 0, ((Active*)foreach_instance_bolt)->y + 0), ((Active*)foreach_instance_bolt)->layer);
            if (single_instance_1747_64_0 == NULL)
                single_instance_1747_64_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1747_64_0))->alterables->values.set(0, 90);
    }
    event_1747_64_end: ;
}
void Frames::foreach_bolt_64()
{
    event_func_13834();
    event_func_13835();
}
void Frames::event_func_13836()
{
    // event 1632_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1632_64_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(2);
    }
    event_1632_64_end: ;
}
void Frames::col_5_64()
{
    event_func_13836();
}
void Frames::event_func_13837()
{
    // event 1699_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shade_beast_boss_shade_beast_main_1)) goto event_1699_64_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1699_64_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1699_64_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        media.play_id(SOUND_ITEM_SHIELDBREAK_11, -1, 1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, ((Active*)col_instance_2)->alterables->values.get(0)*-1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(1, ((Active*)col_instance_2)->alterables->values.get(1)*-1);
    }
    event_1699_64_end: ;
}
void Frames::col_10_64()
{
    event_func_13837();
}
void Frames::event_func_13838()
{
    // event 1825_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1825_64_end;
        bossdail_3499_instances.clear_selection();
        for (ObjectIterator it(bossdail_3499_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (10))) { it.deselect(); continue; }
        }
        if (!bossdail_3499_instances.has_selection()) goto event_1825_64_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(6)) == (1))) goto event_1825_64_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        ((Active*)get_instance(bossvortex2_3505_instances))->set_visible(false);
        ((Active*)get_instance(bossvortex1_3502_instances))->set_visible(false);
        ((Active*)get_instance(leveldarksky_2194_instances))->set_visible(false);
        ((Active*)((Active*)col_instance_2))->force_animation(0);
        ((Active*)((Active*)col_instance_2))->set_direction(16);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(1, 0);
    }
    event_1825_64_end: ;
}
void Frames::col_15_64()
{
    event_func_13838();
}
void Frames::test_collisions_64()
{
    test_collisions_save(playerreflect_464_instances, bosssparkyplasmashot_3413_instances, 1, 1, (EventFunction)&Frames::col_9_62);
    test_collisions(qualifier_20, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(player_406_instances, bosssparkyplasmashot_3413_instances, 1, 2, (EventFunction)&Frames::col_7_62);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(objectcrystal_296_instances, bosshatchdoor_3442_instances, 1, 1, (EventFunction)&Frames::col_5_64);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_6_13);
    test_collisions(playerreflect_464_instances, bossvortexhitzone_3489_instances, 4, 1, (EventFunction)&Frames::col_10_64);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(objectpetal_319_instances, bosshatchdoor_3442_instances, 1, 2, (EventFunction)&Frames::col_5_64);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(playerprojectile_337_instances, bossdailfall_3506_instances, 4, 1, (EventFunction)&Frames::col_15_64);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 8, (EventFunction)&Frames::col_8_13);
    ObjectList::iterator it1, it2;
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
    for (it1 = bosssparkyplasmashot_3413_instances.begin(); it1 != bosssparkyplasmashot_3413_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_33_62();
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
}
void Frames::event_func_13839()
{
    // event 1422_64
    {
        if (!(group_main_engine_1)) goto event_1422_64_end;
        objectexplosiveblock_2833_instances.clear_selection();
        for (ObjectIterator it(objectexplosiveblock_2833_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectexplosiveblock_2833_instances.has_selection()) goto event_1422_64_end;
        monitoricon_348_instances.clear_selection();
        if (!check_overlap(objectexplosiveblock_2833_instances, monitoricon_348_instances)) goto event_1422_64_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1422_64_end;
        for (ObjectIterator it(objectexplosiveblock_2833_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 8));
        FrameObject * single_instance_1422_64_0; single_instance_1422_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectexplosiveblock_2833_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 32, parent->y + 32), parent->layer);
                if (single_instance_1422_64_0 == NULL)
                    single_instance_1422_64_0 = new_obj;
            }
        }
        if (single_instance_1422_64_0 == NULL) {
            single_instance_1422_64_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1422_64_0->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1422_64_end: ;
}
void Frames::event_func_13840()
{
    // event 1426_64
    {
        if (!(group_main_engine_1)) goto event_1426_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1426_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
    }
    event_1426_64_end: ;
}
void Frames::event_func_13841()
{
    // event 1427_64
    {
        if (!(group_main_engine_1)) goto event_1427_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (0))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1427_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+0.3, 15));
        }
    }
    event_1427_64_end: ;
}
void Frames::event_func_13842()
{
    // event 1428_64
    {
        if (!(group_main_engine_1)) goto event_1428_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1428_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
        ((Active*)get_single(enemybeastiris_3493_instances, default_active_instance))->move_back(((Active*)get_instance(player_406_instances)));
    }
    event_1428_64_end: ;
}
void Frames::event_func_13843()
{
    // event 1429_64
    {
        if (!(group_main_engine_1)) goto event_1429_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (((Active*)get_single(enemybeastiris_3493_instances, default_active_instance))->alterables->values.get(3)))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1429_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1429_64_end: ;
}
void Frames::event_func_13844()
{
    // event 1430_64
    {
        if (!(group_main_engine_1)) goto event_1430_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1430_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -4);
        }
    }
    event_1430_64_end: ;
}
void Frames::event_func_13845()
{
    // event 1431_64
    {
        if (!(group_main_engine_1)) goto event_1431_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1431_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 4);
        }
    }
    event_1431_64_end: ;
}
void Frames::event_func_13846()
{
    // event 1432_64
    {
        if (!(group_main_engine_1)) goto event_1432_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1432_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-1, 0));
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1432_64_end: ;
}
void Frames::event_func_13847()
{
    // event 1433_64
    {
        if (!(group_main_engine_1)) goto event_1433_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1433_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1433_64_end: ;
}
void Frames::event_func_13848()
{
    // event 1434_64
    {
        if (!(group_main_engine_1)) goto event_1434_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1434_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1434_64_end: ;
}
void Frames::event_func_13849()
{
    // event 1435_64
    {
        if (!(group_main_engine_1)) goto event_1435_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1435_64_end;
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemybeastiris_3493_instances, enemylimiter_367_instances)) goto event_1435_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 10);
            ((Active*)*it)->alterables->values.set(4, 0-((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1435_64_end: ;
}
void Frames::event_func_13850()
{
    // event 1436_64
    {
        if (!(group_main_engine_1)) goto event_1436_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1436_64_end;
        player_406_instances.clear_selection();
        if (!check_overlap(enemybeastiris_3493_instances, player_406_instances)) goto event_1436_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 2);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1436_64_end: ;
}
void Frames::event_func_13851()
{
    // event 1437_64
    {
        if (!(group_main_engine_1)) goto event_1437_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1437_64_end;
        player_406_instances.clear_selection();
        if (!check_overlap(enemybeastiris_3493_instances, player_406_instances)) goto event_1437_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 2);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1437_64_end: ;
}
void Frames::event_func_13852()
{
    // event 1438_64
    {
        if (!(group_main_engine_1)) goto event_1438_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1438_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1438_64_end: ;
}
void Frames::event_func_13853()
{
    // event 1439_64
    {
        if (!(group_main_engine_1)) goto event_1439_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (14))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1439_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1439_64_end: ;
}
void Frames::event_func_13854()
{
    // event 1440_64
    {
        if (!(group_main_engine_1)) goto event_1440_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (16))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1440_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1440_64_end: ;
}
void Frames::event_func_13855()
{
    // event 1441_64
    {
        if (!(group_main_engine_1)) goto event_1441_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (16))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1441_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 10);
        }
    }
    event_1441_64_end: ;
}
void Frames::event_func_13856()
{
    // event 1442_64
    {
        if (!(group_main_engine_1)) goto event_1442_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (14))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (16))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1442_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 10);
        }
    }
    event_1442_64_end: ;
}
void Frames::event_func_13857()
{
    // event 1443_64
    {
        if (!(group_main_engine_1)) goto event_1443_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1443_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 1);
            ((Active*)*it)->alterables->values.set(7, -80);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1443_64_end: ;
}
void Frames::event_func_13858()
{
    // event 1444_64
    {
        if (!(group_main_engine_1)) goto event_1444_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) != (6))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1444_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 6);
        }
    }
    event_1444_64_end: ;
}
void Frames::event_func_13859()
{
    // event 1445_64
    {
        if (!(group_main_engine_1)) goto event_1445_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (6))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1445_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1445_64_end: ;
}
void Frames::event_func_13860()
{
    // event 1446_64
    {
        if (!(group_main_engine_1)) goto event_1446_64_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(22)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto event_1446_64_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        media.play_id(SOUND_ATTACK2_137, -1, 1);
    }
    event_1446_64_end: ;
}
void Frames::event_func_13861()
{
    // event 1447_64
    bool or_result_1447_64 = false;
    bool or_temp_result_1447_64_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1447_64_0_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto or_event_1447_64_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybeastiris_3493_instances, qualifier_7)) goto or_event_1447_64_0_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto or_event_1447_64_0_end;
        or_result_1447_64 = true;
        or_temp_result_1447_64_0 = true;
    }
    or_event_1447_64_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybeastiris_3493_instances.clear_saved_selection();
    if (or_temp_result_1447_64_0) {
        qualifier_7.save_selection();
        enemybeastiris_3493_instances.save_selection();
    }
    // event 1447_64
    bool or_temp_result_1447_64_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1447_64_1_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto or_event_1447_64_1_end;
        or_result_1447_64 = true;
        or_temp_result_1447_64_1 = true;
        or_event_1447_64_1_end: ;
        if (or_temp_result_1447_64_1) {
            enemybeastiris_3493_instances.save_selection();
        }
        if (!or_result_1447_64) goto or_final_or_event_1447_64_1_end;
        enemybeastiris_3493_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1447_64_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1447_64_0 || or_temp_result_1447_64_1) {
            enemybeastiris_3493_instances.restore_selection();
        }
        FrameObject * single_instance_1447_64_0; single_instance_1447_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybeastiris_3493_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1447_64_0 == NULL)
                    single_instance_1447_64_0 = new_obj;
            }
        }
        if (single_instance_1447_64_0 == NULL) {
            single_instance_1447_64_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1447_64_0->destroy();
        }
        ((Active*)((Active*)single_instance_1447_64_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1447_64_0))->set_direction(8);
        ((Active*)((Active*)single_instance_1447_64_0))->alterables->values.set(0, 2);
    }
    or_final_or_event_1447_64_1_end: ;
}
void Frames::event_func_13862()
{
    // event 1448_64
    bool or_result_1448_64 = false;
    bool or_temp_result_1448_64_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1448_64_0_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto or_event_1448_64_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybeastiris_3493_instances, qualifier_7)) goto or_event_1448_64_0_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto or_event_1448_64_0_end;
        or_result_1448_64 = true;
        or_temp_result_1448_64_0 = true;
    }
    or_event_1448_64_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybeastiris_3493_instances.clear_saved_selection();
    if (or_temp_result_1448_64_0) {
        qualifier_7.save_selection();
        enemybeastiris_3493_instances.save_selection();
    }
    // event 1448_64
    bool or_temp_result_1448_64_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1448_64_1_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto or_event_1448_64_1_end;
        or_result_1448_64 = true;
        or_temp_result_1448_64_1 = true;
        or_event_1448_64_1_end: ;
        if (or_temp_result_1448_64_1) {
            enemybeastiris_3493_instances.save_selection();
        }
        if (!or_result_1448_64) goto or_final_or_event_1448_64_1_end;
        enemybeastiris_3493_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1448_64_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1448_64_0 || or_temp_result_1448_64_1) {
            enemybeastiris_3493_instances.restore_selection();
        }
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1448_64_0; single_instance_1448_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybeastiris_3493_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1448_64_0 == NULL)
                    single_instance_1448_64_0 = new_obj;
            }
        }
        if (single_instance_1448_64_0 == NULL) {
            single_instance_1448_64_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1448_64_0->destroy();
        }
        FrameObject * single_instance_1448_64_1; single_instance_1448_64_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybeastiris_3493_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1448_64_1 == NULL)
                    single_instance_1448_64_1 = new_obj;
            }
        }
        if (single_instance_1448_64_1 == NULL) {
            single_instance_1448_64_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1448_64_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1448_64_1_end: ;
}
void Frames::event_func_13863()
{
    // event 1476_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1476_64_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1476_64_end;
        if (!((global_values->get(0)) < (1))) goto event_1476_64_end;
        ((Active*)get_instance(levelcardactclear4_863_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_865_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_864_instances))->set_visible(false);
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_867_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus3_869_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_871_instances))->set_visible(false);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_864_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
    }
    event_1476_64_end: ;
}
void Frames::event_func_13864()
{
    // event 1477_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1477_64_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1477_64_end;
        if (!((global_values->get(0)) == (1))) goto event_1477_64_end;
        ((Active*)get_instance(levelcardactclear4_863_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_865_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_864_instances))->set_visible(false);
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_867_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus3_869_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_871_instances))->set_visible(false);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_864_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        if (!group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1) {
            group_main_engine_level_specific_methods_cutscenes_prepare_for_liftoff_1 = true;
        }
    }
    event_1477_64_end: ;
}
void Frames::event_func_13865()
{
    // event 1478_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1478_64_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1478_64_end;
        if (!((global_values->get(0)) >= (2))) goto event_1478_64_end;
        ((Active*)get_instance(levelcardactclear4_863_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear3_866_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear2_865_instances))->set_visible(false);
        ((Active*)get_instance(levelcardactclear1_864_instances))->set_visible(false);
            group_main_engine_level_specific_methods_stage_clear_1 = false;
    
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        ((Counter*)get_instance(levelcardbonus1_867_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus2_868_instances))->set_visible(false);
        ((Counter*)get_instance(levelcardbonus3_869_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_871_instances))->set_visible(false);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_864_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        if (!group_main_engine_level_specific_methods_cutscenes_team_meeting_1) {
            group_main_engine_level_specific_methods_cutscenes_team_meeting_1 = true;
        }
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.set(18, 0);
            group_main_engine_level_specific_methods_bosses_1 = false;
    
    }
    event_1478_64_end: ;
}
void Frames::event_func_13866()
{
    // event 1487_64
    {
        if (!(group_main_engine_1)) goto event_1487_64_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 799, 1904, 865, 1985)) > (0))) goto event_1487_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1487_64_end: ;
}
void Frames::event_func_13867()
{
    // event 1488_64
    {
        if (!(group_main_engine_1)) goto event_1488_64_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 1182, 1905, 1248, 1986)) > (0))) goto event_1488_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1488_64_end: ;
}
void Frames::event_func_13868()
{
    // event 1497_64
    {
        if (!(group_main_engine_1)) goto event_1497_64_end;
        objectdigspot_751_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectdigspot_751_instances.has_selection()) goto event_1497_64_end;
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1497_64_0; single_instance_1497_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectdigspot_751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitormetalshield_346(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1497_64_0 == NULL)
                    single_instance_1497_64_0 = new_obj;
            }
        }
        if (single_instance_1497_64_0 == NULL) {
            single_instance_1497_64_0 = add_object(create_monitormetalshield_346(0, 0), 0);
            single_instance_1497_64_0->destroy();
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
        ((Active*)((Active*)single_instance_1497_64_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1497_64_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1497_64_0))->alterables->flags.enable(3);
        ((Active*)((Active*)single_instance_1497_64_0))->set_layer(((Active*)get_single(objectdigspot_751_instances, default_active_instance))->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1497_64_0))->alterables->values.set(1, -4);
    }
    event_1497_64_end: ;
}
void Frames::event_func_13869()
{
    // event 1498_64
    {
        if (!(group_main_engine_1)) goto event_1498_64_end;
        objectdigspot_751_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectdigspot_751_instances.has_selection()) goto event_1498_64_end;
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1498_64_0; single_instance_1498_64_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectdigspot_751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorinvincibility_425(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1498_64_0 == NULL)
                    single_instance_1498_64_0 = new_obj;
            }
        }
        if (single_instance_1498_64_0 == NULL) {
            single_instance_1498_64_0 = add_object(create_monitorinvincibility_425(0, 0), 0);
            single_instance_1498_64_0->destroy();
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
        ((Active*)((Active*)single_instance_1498_64_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1498_64_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1498_64_0))->alterables->flags.enable(3);
        ((Active*)((Active*)single_instance_1498_64_0))->set_layer(((Active*)get_single(objectdigspot_751_instances, default_active_instance))->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1498_64_0))->alterables->values.set(1, -4);
    }
    event_1498_64_end: ;
}
void Frames::event_func_13870()
{
    // event 1505_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1505_64_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1505_64_end;
        FrameObject * single_instance_1505_64_0; single_instance_1505_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1505_64_0 == NULL)
                    single_instance_1505_64_0 = new_obj;
            }
        }
        if (single_instance_1505_64_0 == NULL) {
            single_instance_1505_64_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1505_64_0->destroy();
        }
    }
    event_1505_64_end: ;
}
void Frames::event_func_13871()
{
    // event 1506_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1506_64_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1506_64_end;
        FrameObject * single_instance_1506_64_0; single_instance_1506_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1506_64_0 == NULL)
                    single_instance_1506_64_0 = new_obj;
            }
        }
        if (single_instance_1506_64_0 == NULL) {
            single_instance_1506_64_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1506_64_0->destroy();
        }
    }
    event_1506_64_end: ;
}
void Frames::event_func_13872()
{
    // event 1507_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1507_64_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1507_64_end;
        FrameObject * single_instance_1507_64_0; single_instance_1507_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1507_64_0 == NULL)
                    single_instance_1507_64_0 = new_obj;
            }
        }
        if (single_instance_1507_64_0 == NULL) {
            single_instance_1507_64_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1507_64_0->destroy();
        }
    }
    event_1507_64_end: ;
}
void Frames::event_func_13873()
{
    // event 1508_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1508_64_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1508_64_end;
        FrameObject * single_instance_1508_64_0; single_instance_1508_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1508_64_0 == NULL)
                    single_instance_1508_64_0 = new_obj;
            }
        }
        if (single_instance_1508_64_0 == NULL) {
            single_instance_1508_64_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1508_64_0->destroy();
        }
    }
    event_1508_64_end: ;
}
void Frames::event_func_13874()
{
    // event 1509_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1509_64_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1509_64_end;
        FrameObject * single_instance_1509_64_0; single_instance_1509_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1509_64_0 == NULL)
                    single_instance_1509_64_0 = new_obj;
            }
        }
        if (single_instance_1509_64_0 == NULL) {
            single_instance_1509_64_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1509_64_0->destroy();
        }
    }
    event_1509_64_end: ;
}
void Frames::event_func_13875()
{
    // event 1510_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1510_64_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1510_64_end;
        FrameObject * single_instance_1510_64_0; single_instance_1510_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1510_64_0 == NULL)
                    single_instance_1510_64_0 = new_obj;
            }
        }
        if (single_instance_1510_64_0 == NULL) {
            single_instance_1510_64_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1510_64_0->destroy();
        }
    }
    event_1510_64_end: ;
}
void Frames::event_func_13876()
{
    // event 1511_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1511_64_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1511_64_end;
        FrameObject * single_instance_1511_64_0; single_instance_1511_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1511_64_0 == NULL)
                    single_instance_1511_64_0 = new_obj;
            }
        }
        if (single_instance_1511_64_0 == NULL) {
            single_instance_1511_64_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1511_64_0->destroy();
        }
    }
    event_1511_64_end: ;
}
void Frames::event_func_13877()
{
    // event 1512_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1512_64_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1512_64_end;
        FrameObject * single_instance_1512_64_0; single_instance_1512_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1512_64_0 == NULL)
                    single_instance_1512_64_0 = new_obj;
            }
        }
        if (single_instance_1512_64_0 == NULL) {
            single_instance_1512_64_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1512_64_0->destroy();
        }
    }
    event_1512_64_end: ;
}
void Frames::event_func_13878()
{
    // event 1513_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1513_64_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1513_64_end;
        FrameObject * single_instance_1513_64_0; single_instance_1513_64_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1513_64_0 == NULL)
                    single_instance_1513_64_0 = new_obj;
            }
        }
        if (single_instance_1513_64_0 == NULL) {
            single_instance_1513_64_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1513_64_0->destroy();
        }
    }
    event_1513_64_end: ;
}
void Frames::event_func_13879()
{
    // event 1514_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1514_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(7)) == (1))) goto event_1514_64_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_582_instances))->get_paragraph(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 0);
    }
    event_1514_64_end: ;
}
void Frames::event_func_13880()
{
    // event 1515_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1515_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1515_64_end;
        if (not_always_1515_64 > loop_count) {
            not_always_1515_64 = loop_count + 2;
            goto event_1515_64_end;
        }
        not_always_1515_64 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
    }
    event_1515_64_end: ;
}
void Frames::event_func_13881()
{
    // event 1516_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1516_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (1))) goto event_1516_64_end;
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(1, string_size(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0))-15);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(3, string_to_number(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 0, 2)));
        ((Active*)get_instance(dialogbox2_584_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3));
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 2);
        {
            loop_voice_running = true;
            int times = int(1);
            loop_voice_index = 0;
            while (loop_voice_index < times) {
                loop_voice_64();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(empty_string);
    }
    event_1516_64_end: ;
}
void Frames::event_func_13882()
{
    // event 1517_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1517_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1517_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1517_64_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)+2));
    }
    event_1517_64_end: ;
}
void Frames::event_func_13883()
{
    // event 1518_64
    bool or_result_1518_64 = false;
    bool or_temp_result_1518_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto or_event_1518_64_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1518_64_0_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto or_event_1518_64_0_end;
        if (not_always_1518_64 > loop_count) {
            not_always_1518_64 = loop_count + 2;
            goto or_event_1518_64_0_end;
        }
        not_always_1518_64 = loop_count + 2;
        or_result_1518_64 = true;
        or_temp_result_1518_64_0 = true;
    }
    or_event_1518_64_0_end: ;
    // event 1518_64
    bool or_temp_result_1518_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto or_event_1518_64_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto or_event_1518_64_1_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) >= (10))) goto or_event_1518_64_1_end;
        if (not_always_1518_64 > loop_count) {
            not_always_1518_64 = loop_count + 2;
            goto or_event_1518_64_1_end;
        }
        not_always_1518_64 = loop_count + 2;
        or_result_1518_64 = true;
        or_temp_result_1518_64_1 = true;
        or_event_1518_64_1_end: ;
        if (!or_result_1518_64) goto or_final_or_event_1518_64_1_end;
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(true);
    }
    or_final_or_event_1518_64_1_end: ;
}
void Frames::event_func_13884()
{
    // event 1519_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1519_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1519_64_end;
        if (not_always_1519_64 > loop_count) {
            not_always_1519_64 = loop_count + 2;
            goto event_1519_64_end;
        }
        not_always_1519_64 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(12, global_values->get(25));
    }
    event_1519_64_end: ;
}
void Frames::event_func_13885()
{
    // event 1520_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1520_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1520_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)) > (global_values->get(25)*0.4))) goto event_1520_64_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.sub(12, global_values->get(25)*0.02);
    }
    event_1520_64_end: ;
}
void Frames::event_func_13886()
{
    // event 1521_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1521_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1521_64_end;
        if (!((media.get_channel_volume(-1 +32)) > (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12)))) goto event_1521_64_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(12));
    }
    event_1521_64_end: ;
}
void Frames::event_func_13887()
{
    // event 1522_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1522_64_end;
        if (!((global_values->get(27)) == (0))) goto event_1522_64_end;
        if (not_always_1522_64 > loop_count) {
            not_always_1522_64 = loop_count + 2;
            goto event_1522_64_end;
        }
        not_always_1522_64 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1) {
            group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1 = true;
        }
    }
    event_1522_64_end: ;
}
void Frames::event_func_13888()
{
    // event 1526_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1526_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1526_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1526_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1526_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1526_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1526_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1526_64_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1526_64_end: ;
}
void Frames::event_func_13889()
{
    // event 1527_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1527_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1527_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1527_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1527_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1527_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1527_64_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1527_64_end: ;
}
void Frames::event_func_13890()
{
    // event 1528_64
    bool or_result_1528_64 = false;
    bool or_temp_result_1528_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1528_64_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1528_64_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1528_64_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1528_64_0_end;
        or_result_1528_64 = true;
        or_temp_result_1528_64_0 = true;
    }
    or_event_1528_64_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_1528_64_0) {
        playerskinsash_435_instances.save_selection();
    }
    // event 1528_64
    bool or_temp_result_1528_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1528_64_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1528_64_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1528_64_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1528_64_1_end;
        or_result_1528_64 = true;
        or_temp_result_1528_64_1 = true;
        or_event_1528_64_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1528_64_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1528_64) goto or_final_or_event_1528_64_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1528_64_0 || or_temp_result_1528_64_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1528_64_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1528_64_1_end: ;
}
void Frames::event_func_13891()
{
    // event 1529_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1529_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1529_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1529_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1529_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1529_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1529_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1529_64_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1529_64_end: ;
}
void Frames::event_func_13892()
{
    // event 1530_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1530_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1530_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1530_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1530_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1530_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1530_64_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1530_64_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1530_64_end: ;
}
void Frames::event_func_13893()
{
    // event 1531_64
    bool or_result_1531_64 = false;
    bool or_temp_result_1531_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1531_64_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1531_64_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1531_64_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1531_64_0_end;
        or_result_1531_64 = true;
        or_temp_result_1531_64_0 = true;
    }
    or_event_1531_64_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_1531_64_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 1531_64
    bool or_temp_result_1531_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1531_64_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1531_64_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1531_64_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1531_64_1_end;
        or_result_1531_64 = true;
        or_temp_result_1531_64_1 = true;
        or_event_1531_64_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1531_64_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1531_64) goto or_final_or_event_1531_64_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1531_64_0 || or_temp_result_1531_64_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1531_64_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1531_64_1_end: ;
}
void Frames::event_func_13894()
{
    // event 1532_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1532_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1532_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1532_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1532_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1532_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1532_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1532_64_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1532_64_end: ;
}
void Frames::event_func_13895()
{
    // event 1533_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1533_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1533_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1533_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1533_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1533_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1533_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1533_64_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1533_64_end: ;
}
void Frames::event_func_13896()
{
    // event 1534_64
    bool or_result_1534_64 = false;
    bool or_temp_result_1534_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1534_64_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1534_64_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1534_64_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1534_64_0_end;
        or_result_1534_64 = true;
        or_temp_result_1534_64_0 = true;
    }
    or_event_1534_64_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1534_64_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 1534_64
    bool or_temp_result_1534_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1534_64_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1534_64_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1534_64_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1534_64_1_end;
        or_result_1534_64 = true;
        or_temp_result_1534_64_1 = true;
        or_event_1534_64_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1534_64_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1534_64) goto or_final_or_event_1534_64_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1534_64_1) {
            dialogbox_583_instances.restore_selection();
        }
        if (or_temp_result_1534_64_0 || or_temp_result_1534_64_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1534_64_1_end: ;
}
void Frames::event_func_13897()
{
    // event 1535_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1535_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1535_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1535_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1535_64_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1535_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1535_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1535_64_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1535_64_end: ;
}
void Frames::event_func_13898()
{
    // event 1536_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1536_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1536_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1536_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1536_64_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1536_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1536_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1536_64_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1536_64_end: ;
}
void Frames::event_func_13899()
{
    // event 1537_64
    bool or_result_1537_64 = false;
    bool or_temp_result_1537_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1537_64_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1537_64_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1537_64_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1537_64_0_end;
        or_result_1537_64 = true;
        or_temp_result_1537_64_0 = true;
    }
    or_event_1537_64_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1537_64_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1537_64
    bool or_temp_result_1537_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1537_64_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1537_64_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1537_64_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1537_64_1_end;
        or_result_1537_64 = true;
        or_temp_result_1537_64_1 = true;
        or_event_1537_64_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1537_64_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1537_64) goto or_final_or_event_1537_64_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1537_64_0 || or_temp_result_1537_64_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1537_64_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1537_64_1_end: ;
}
void Frames::event_func_13900()
{
    // event 1538_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1538_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1538_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1538_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (0))) goto event_1538_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1538_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1538_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1538_64_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1538_64_end: ;
}
void Frames::event_func_13901()
{
    // event 1539_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto event_1539_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1539_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1539_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(9)) == (1))) goto event_1539_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1539_64_end;
        if (!media.is_channel_playing(20-1)) goto event_1539_64_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1539_64_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+1-get_min(get_floor(media.get_channel_position(-1 +20)*1.8/MathHelper()/media.get_channel_duration(-1 + 20)), 1));
        }
    }
    event_1539_64_end: ;
}
void Frames::event_func_13902()
{
    // event 1540_64
    bool or_result_1540_64 = false;
    bool or_temp_result_1540_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1540_64_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1540_64_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1540_64_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1540_64_0_end;
        or_result_1540_64 = true;
        or_temp_result_1540_64_0 = true;
    }
    or_event_1540_64_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    if (or_temp_result_1540_64_0) {
        playerskintorque_467_instances.save_selection();
    }
    // event 1540_64
    bool or_temp_result_1540_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1540_64_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1540_64_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1540_64_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1540_64_1_end;
        or_result_1540_64 = true;
        or_temp_result_1540_64_1 = true;
        or_event_1540_64_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1540_64_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1540_64) goto or_final_or_event_1540_64_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1540_64_0 || or_temp_result_1540_64_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1540_64_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1540_64_1_end: ;
}
void Frames::event_func_13903()
{
    // event 1541_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1541_64_end;
        if (!((global_values->get(27)) == (1))) goto event_1541_64_end;
        if (not_always_1541_64 > loop_count) {
            not_always_1541_64 = loop_count + 2;
            goto event_1541_64_end;
        }
        not_always_1541_64 = loop_count + 2;
            group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_voice_acting_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1) {
            group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1 = true;
        }
    }
    event_1541_64_end: ;
}
void Frames::event_func_13904()
{
    // event 1542_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1542_64_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1542_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1542_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1542_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1542_64_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1542_64_end: ;
}
void Frames::event_func_13905()
{
    // event 1543_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1543_64_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1543_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1543_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1543_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1543_64_end;
        media.play_id(SOUND_TALK_F_302, -1, 1);
    }
    event_1543_64_end: ;
}
void Frames::event_func_13906()
{
    // event 1544_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1544_64_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1544_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1544_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1544_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1544_64_end;
        media.play_id(SOUND_TALK_C_289, -1, 1);
    }
    event_1544_64_end: ;
}
void Frames::event_func_13907()
{
    // event 1545_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1545_64_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1545_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1545_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1545_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1545_64_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1545_64_end: ;
}
void Frames::event_func_13908()
{
    // event 1546_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1546_64_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1546_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1546_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1546_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (6))) goto event_1546_64_end;
        media.play_id(SOUND_TALK_M_303, -1, 1);
    }
    event_1546_64_end: ;
}
void Frames::event_func_13909()
{
    // event 1547_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1547_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1547_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (1))) goto event_1547_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1547_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1547_64_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1547_64_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1547_64_end: ;
}
void Frames::event_func_13910()
{
    // event 1548_64
    bool or_result_1548_64 = false;
    bool or_temp_result_1548_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1548_64_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1548_64_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1548_64_0_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1548_64_0_end;
        or_result_1548_64 = true;
        or_temp_result_1548_64_0 = true;
    }
    or_event_1548_64_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1548_64_0) {
        playerskinsash_435_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1548_64
    bool or_temp_result_1548_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1548_64_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1548_64_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1548_64_1_end;
        if (!((((Active*)get_single(playerskinsash_435_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1548_64_1_end;
        or_result_1548_64 = true;
        or_temp_result_1548_64_1 = true;
        or_event_1548_64_1_end: ;
        if (or_temp_result_1548_64_1) {
            playerskinsash_435_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1548_64) goto or_final_or_event_1548_64_1_end;
        playerskinsash_435_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1548_64_0 || or_temp_result_1548_64_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1548_64_0 || or_temp_result_1548_64_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1548_64_1_end: ;
}
void Frames::event_func_13911()
{
    // event 1549_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1549_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1549_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (2))) goto event_1549_64_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1549_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1549_64_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1549_64_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1549_64_end: ;
}
void Frames::event_func_13912()
{
    // event 1550_64
    bool or_result_1550_64 = false;
    bool or_temp_result_1550_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1550_64_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1550_64_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1550_64_0_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1550_64_0_end;
        or_result_1550_64 = true;
        or_temp_result_1550_64_0 = true;
    }
    or_event_1550_64_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1550_64_0) {
        playerskincarol_462_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1550_64
    bool or_temp_result_1550_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1550_64_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (2))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1550_64_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1550_64_1_end;
        if (!((((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1550_64_1_end;
        or_result_1550_64 = true;
        or_temp_result_1550_64_1 = true;
        or_event_1550_64_1_end: ;
        if (or_temp_result_1550_64_1) {
            playerskincarol_462_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1550_64) goto or_final_or_event_1550_64_1_end;
        dialogbox_583_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1550_64_0 || or_temp_result_1550_64_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1550_64_0 || or_temp_result_1550_64_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1550_64_1_end: ;
}
void Frames::event_func_13913()
{
    // event 1551_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1551_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1551_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (3))) goto event_1551_64_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1551_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1551_64_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1551_64_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1551_64_end: ;
}
void Frames::event_func_13914()
{
    // event 1552_64
    bool or_result_1552_64 = false;
    bool or_temp_result_1552_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1552_64_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1552_64_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1552_64_0_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1552_64_0_end;
        or_result_1552_64 = true;
        or_temp_result_1552_64_0 = true;
    }
    or_event_1552_64_0_end: ;
    dialogbox_583_instances.clear_saved_selection();
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_1552_64_0) {
        playerskinmilla_463_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1552_64
    bool or_temp_result_1552_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1552_64_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (3))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1552_64_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_1552_64_1_end;
        if (!((((Active*)get_single(playerskinmilla_463_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1552_64_1_end;
        or_result_1552_64 = true;
        or_temp_result_1552_64_1 = true;
        or_event_1552_64_1_end: ;
        if (or_temp_result_1552_64_1) {
            playerskinmilla_463_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1552_64) goto or_final_or_event_1552_64_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_1552_64_0 || or_temp_result_1552_64_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_1552_64_0 || or_temp_result_1552_64_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1552_64_1_end: ;
}
void Frames::event_func_13915()
{
    // event 1553_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1553_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1553_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (4))) goto event_1553_64_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1553_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1553_64_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1553_64_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1553_64_end: ;
}
void Frames::event_func_13916()
{
    // event 1554_64
    bool or_result_1554_64 = false;
    bool or_temp_result_1554_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1554_64_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1554_64_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1554_64_0_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1554_64_0_end;
        or_result_1554_64 = true;
        or_temp_result_1554_64_0 = true;
    }
    or_event_1554_64_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1554_64_0) {
        playerskinspade_436_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1554_64
    bool or_temp_result_1554_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1554_64_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1554_64_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1554_64_1_end;
        if (!((((Active*)get_single(playerskinspade_436_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1554_64_1_end;
        or_result_1554_64 = true;
        or_temp_result_1554_64_1 = true;
        or_event_1554_64_1_end: ;
        if (or_temp_result_1554_64_1) {
            playerskinspade_436_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1554_64) goto or_final_or_event_1554_64_1_end;
        dialogbox_583_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1554_64_0 || or_temp_result_1554_64_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_1554_64_0 || or_temp_result_1554_64_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1554_64_1_end: ;
}
void Frames::event_func_13917()
{
    // event 1555_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto event_1555_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1555_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (5))) goto event_1555_64_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1555_64_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1555_64_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1555_64_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)*it)->get_frame()+1+randrange_event(2))%MathHelper()%3);
        }
    }
    event_1555_64_end: ;
}
void Frames::event_func_13918()
{
    // event 1556_64
    bool or_result_1556_64 = false;
    bool or_temp_result_1556_64_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1556_64_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1556_64_0_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1556_64_0_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1556_64_0_end;
        or_result_1556_64 = true;
        or_temp_result_1556_64_0 = true;
    }
    or_event_1556_64_0_end: ;
    playerskintorque_467_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1556_64_0) {
        playerskintorque_467_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1556_64
    bool or_temp_result_1556_64_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_dialog_system_dialog_voices_blips_1)) goto or_event_1556_64_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1556_64_1_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(40))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_1556_64_1_end;
        if (!((((Active*)get_single(playerskintorque_467_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1556_64_1_end;
        or_result_1556_64 = true;
        or_temp_result_1556_64_1 = true;
        or_event_1556_64_1_end: ;
        if (or_temp_result_1556_64_1) {
            playerskintorque_467_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1556_64) goto or_final_or_event_1556_64_1_end;
        playerskintorque_467_instances.empty_selection();
        dialogbox_583_instances.empty_selection();
        if (or_temp_result_1556_64_0 || or_temp_result_1556_64_1) {
            playerskintorque_467_instances.restore_selection();
        }
        if (or_temp_result_1556_64_0 || or_temp_result_1556_64_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1556_64_1_end: ;
}
void Frames::event_func_13919()
{
    // event 1558_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1558_64_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->flags.disable(0);
    }
    event_1558_64_end: ;
}
void Frames::event_func_13920()
{
    // event 1559_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1559_64_end;
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.add(19, 1);
    }
    event_1559_64_end: ;
}
void Frames::event_func_13921()
{
    // event 1560_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1560_64_end;
        if (once_condition_1560_64) goto event_1560_64_end;
        once_condition_1560_64 = true;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(guipause_470_instances))->force_frame(2);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_1560_64_end: ;
}
void Frames::event_func_13922()
{
    // event 1561_64
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_team_meeting_1)) goto event_1561_64_end;
        if (!((((Active*)get_instance(bossdailfall_3506_instances))->alterables->values.get(18)) == (0))) goto event_1561_64_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_x(2200);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_x(2120);
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_x(2080);
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_x(2160);
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_x(2400);
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 20);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(bossdailfall_3506_instances))->set_visible(false);
        ((Active*)get_instance(bossdailfall_3506_instances))->alterables->flags.enable(14);
    }
    event_1561_64_end: ;
}
