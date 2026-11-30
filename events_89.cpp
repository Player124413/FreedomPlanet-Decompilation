#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_play_music_8_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_31(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_31(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_31(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_29();
}
void Frames::loop_wrapper_play_music_6_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_31();
}
void Frames::loop_wrapper_sound_go0_31(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_31(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_28();
}
void Frames::loop_wrapper_sound_explode3_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_31(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_31(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_31(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_7341()
{
    // event 2096_31
    {
        if (!(group_main_engine_1)) goto event_2096_31_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
    }
    event_2096_31_end: ;
}
void Frames::col_1_31()
{
    event_func_7341();
}
void Frames::event_func_7342()
{
    // event 2105_31
    {
        if (!(group_main_engine_1)) goto event_2105_31_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_2105_31_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 6);
    }
    event_2105_31_end: ;
}
void Frames::col_2_31()
{
    event_func_7342();
}
void Frames::event_func_7343()
{
    // event 2093_31
    {
        if (!(group_main_engine_1)) goto event_2093_31_end;
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_2093_31_0; single_instance_2093_31_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_2093_31_0 == NULL)
                single_instance_2093_31_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
        ((Active*)((Active*)single_instance_2093_31_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.enable(8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_2093_31_end: ;
}
void Frames::col_5_31()
{
    event_func_7343();
}
void Frames::event_func_7344()
{
    // event 2097_31
    {
        if (!(group_main_engine_1)) goto event_2097_31_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_2097_31_end: ;
}
void Frames::col_12_31()
{
    event_func_7344();
}
void Frames::event_func_7345()
{
    // event 1970_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_1 && group_main_engine_level_specific_methods_bosses_boss_serpentine_ufo_chase_1)) goto event_1970_31_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(6)) == (3))) goto event_1970_31_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(1))) goto event_1970_31_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
        media.play_id(SOUND_COMMON_EXPLODE6_319, -1, 1);
            group_main_engine_level_specific_methods_bosses_boss_serpentine_floor_check_1 = false;
    
    }
    event_1970_31_end: ;
}
void Frames::col_16_31()
{
    event_func_7345();
}
void Frames::event_func_7346()
{
    // event 2104_31
    {
        if (!(group_main_engine_1)) goto event_2104_31_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_2104_31_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(25, 6);
    }
    event_2104_31_end: ;
}
void Frames::col_33_31()
{
    event_func_7346();
}
void Frames::test_collisions_31()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(lamppostfront_1902_instances, bossrapidbullet_1958_instances, 1, 1, (EventFunction)&Frames::col_1_31);
    test_collisions(player_406_instances, bossmissile_1959_instances, 1, 1, (EventFunction)&Frames::col_2_31);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(player_406_instances, bossrapidbullet_1958_instances, 2, 2, (EventFunction)&Frames::col_5_31);
    test_collisions(qualifier_8, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playersensorleftbig_408_instances, breakablewall_1872_instances, 1, 1, (EventFunction)&Frames::col_16_16);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 2, (EventFunction)&Frames::col_11_21);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(minibossflame_1323_instances, lamppostfront_1902_instances, 1, 2, (EventFunction)&Frames::col_12_31);
    test_collisions(qualifier_8, effectsdebris_336_instances, 33554432, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(player_406_instances, enemyflare_1911_instances, 4, 1, (EventFunction)&Frames::col_11_30);
    test_collisions(playersensorrightbig_410_instances, breakablewall_1872_instances, 1, 2, (EventFunction)&Frames::col_6_16);
    test_collisions(minibossufo_1887_instances, largecolumn2_1986_instances, 1, 1, (EventFunction)&Frames::col_16_31);
    test_collisions(playerreflect_464_instances, enemylaser_1750_instances, 2, 1, (EventFunction)&Frames::col_4_29);
    test_collisions(shieldflamefront_333_instances, enemyflare_1911_instances, 1, 2, (EventFunction)&Frames::col_14_30);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_19, minibossflame_1323_instances, 536870912, 2, (EventFunction)&Frames::col_13_25);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_2_13);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 8, 4, (EventFunction)&Frames::col_18_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 4194304, 8, (EventFunction)&Frames::col_11_20);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 8, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, enemyflare_1911_instances, 1048576, 4, (EventFunction)&Frames::col_22_30);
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
    for (it1 = bossmissile_1959_instances.begin(); it1 != bossmissile_1959_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_33_31();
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
    for (it1 = enemyflare_1911_instances.begin(); it1 != enemyflare_1911_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_30_30();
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
    for (it1 = enemylaser_1750_instances.begin(); it1 != enemylaser_1750_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_29();
    }
}
void Frames::event_func_7347()
{
    // event 1408_31
    {
        if (!(group_main_engine_1)) goto event_1408_31_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1408_31_end;
        if (not_always_1408_31 > loop_count) {
            not_always_1408_31 = loop_count + 2;
            goto event_1408_31_end;
        }
        not_always_1408_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1408_31_end: ;
}
void Frames::event_func_7348()
{
    // event 1410_31
    {
        if (!(group_main_engine_1)) goto event_1410_31_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1410_31_end;
        if (not_always_1410_31 > loop_count) {
            not_always_1410_31 = loop_count + 2;
            goto event_1410_31_end;
        }
        not_always_1410_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1410_31_end: ;
}
void Frames::event_func_7349()
{
    // event 1411_31
    {
        if (!(group_main_engine_1)) goto event_1411_31_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1411_31_end;
        if (not_always_1411_31 > loop_count) {
            not_always_1411_31 = loop_count + 2;
            goto event_1411_31_end;
        }
        not_always_1411_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1411_31_end: ;
}
void Frames::event_func_7350()
{
    // event 1412_31
    {
        if (!(group_main_engine_1)) goto event_1412_31_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1412_31_end;
        if (not_always_1412_31 > loop_count) {
            not_always_1412_31 = loop_count + 2;
            goto event_1412_31_end;
        }
        not_always_1412_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1412_31_end: ;
}
void Frames::event_func_7351()
{
    // event 1413_31
    {
        if (!(group_main_engine_1)) goto event_1413_31_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1413_31_end;
        if (not_always_1413_31 > loop_count) {
            not_always_1413_31 = loop_count + 2;
            goto event_1413_31_end;
        }
        not_always_1413_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1413_31_end: ;
}
void Frames::event_func_7352()
{
    // event 1414_31
    {
        if (!(group_main_engine_1)) goto event_1414_31_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1414_31_end;
        if (not_always_1414_31 > loop_count) {
            not_always_1414_31 = loop_count + 2;
            goto event_1414_31_end;
        }
        not_always_1414_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1414_31_end: ;
}
void Frames::event_func_7353()
{
    // event 1416_31
    {
        if (!(group_main_engine_1)) goto event_1416_31_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1416_31_end;
        if (not_always_1416_31 > loop_count) {
            not_always_1416_31 = loop_count + 2;
            goto event_1416_31_end;
        }
        not_always_1416_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1416_31_end: ;
}
void Frames::event_func_7354()
{
    // event 1417_31
    {
        if (!(group_main_engine_1)) goto event_1417_31_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1417_31_end;
        if (not_always_1417_31 > loop_count) {
            not_always_1417_31 = loop_count + 2;
            goto event_1417_31_end;
        }
        not_always_1417_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1417_31_end: ;
}
void Frames::event_func_7355()
{
    // event 1418_31
    {
        if (!(group_main_engine_1)) goto event_1418_31_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (13))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1418_31_end;
        if (not_always_1418_31 > loop_count) {
            not_always_1418_31 = loop_count + 2;
            goto event_1418_31_end;
        }
        not_always_1418_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1418_31_end: ;
}
void Frames::event_func_7356()
{
    // event 1419_31
    {
        if (!(group_main_engine_1)) goto event_1419_31_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (14))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1419_31_end;
        if (not_always_1419_31 > loop_count) {
            not_always_1419_31 = loop_count + 2;
            goto event_1419_31_end;
        }
        not_always_1419_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1419_31_end: ;
}
void Frames::event_func_7357()
{
    // event 1420_31
    {
        if (!(group_main_engine_1)) goto event_1420_31_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (15))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1420_31_end;
        if (not_always_1420_31 > loop_count) {
            not_always_1420_31 = loop_count + 2;
            goto event_1420_31_end;
        }
        not_always_1420_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1420_31_end: ;
}
void Frames::event_func_7358()
{
    // event 1421_31
    {
        if (!(group_main_engine_1)) goto event_1421_31_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (16))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1421_31_end;
        if (not_always_1421_31 > loop_count) {
            not_always_1421_31 = loop_count + 2;
            goto event_1421_31_end;
        }
        not_always_1421_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1421_31_end: ;
}
void Frames::event_func_7359()
{
    // event 1422_31
    {
        if (!(group_main_engine_1)) goto event_1422_31_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (17))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1422_31_end;
        if (not_always_1422_31 > loop_count) {
            not_always_1422_31 = loop_count + 2;
            goto event_1422_31_end;
        }
        not_always_1422_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1422_31_end: ;
}
void Frames::event_func_7360()
{
    // event 1423_31
    {
        if (!(group_main_engine_1)) goto event_1423_31_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (18))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1423_31_end;
        if (not_always_1423_31 > loop_count) {
            not_always_1423_31 = loop_count + 2;
            goto event_1423_31_end;
        }
        not_always_1423_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1423_31_end: ;
}
void Frames::event_func_7361()
{
    // event 1424_31
    {
        if (!(group_main_engine_1)) goto event_1424_31_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (19))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1424_31_end;
        if (not_always_1424_31 > loop_count) {
            not_always_1424_31 = loop_count + 2;
            goto event_1424_31_end;
        }
        not_always_1424_31 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1424_31_end: ;
}
void Frames::event_func_7362()
{
    // event 1446_31
    {
        if (!(group_main_engine_1)) goto event_1446_31_end;
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickhangingidleswitch_1381_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1381_instances.has_selection()) goto event_1446_31_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, ((Active*)*it)->alterables->values.get(0)+8));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+2);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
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
    event_1446_31_end: ;
}
void Frames::event_func_7363()
{
    // event 1448_31
    {
        if (!(group_main_engine_1)) goto event_1448_31_end;
        gimmickhangingswitch_1380_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingswitch_1380_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickhangingidleswitch_1381_instances, it.current_index));
            if (parent == NULL) goto pos_end_1448_31_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1448_31_0: ;
        }
    }
    event_1448_31_end: ;
}
void Frames::event_func_7364()
{
    // event 1454_31
    bool or_result_1454_31 = false;
    bool or_temp_result_1454_31_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1454_31_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1454_31_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1454_31_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakablewall_1872_instances)) goto or_event_1454_31_0_end;
        or_result_1454_31 = true;
        or_temp_result_1454_31_0 = true;
    }
    or_event_1454_31_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    breakablewall_1872_instances.clear_saved_selection();
    if (or_temp_result_1454_31_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
        breakablewall_1872_instances.save_selection();
    }
    // event 1454_31
    bool or_temp_result_1454_31_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1454_31_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1454_31_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1454_31_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakablewall_1872_instances)) goto or_event_1454_31_1_end;
        or_result_1454_31 = true;
        or_temp_result_1454_31_1 = true;
    }
    or_event_1454_31_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1454_31_1) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        breakablewall_1872_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1454_31
    bool or_temp_result_1454_31_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1454_31_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakablewall_1872_instances)) goto or_event_1454_31_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1454_31_2_end;
        or_result_1454_31 = true;
        or_temp_result_1454_31_2 = true;
        or_event_1454_31_2_end: ;
        shieldinstashield_376_instances.clear_saved_selection();
        if (or_temp_result_1454_31_2) {
            playermovementvalues_257_instances.save_selection();
            shieldinstashield_376_instances.save_selection();
            breakablewall_1872_instances.save_selection();
        }
        if (!or_result_1454_31) goto or_final_or_event_1454_31_2_end;
        playersensorrightbig_410_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        breakablewall_1872_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1454_31_0 || or_temp_result_1454_31_1 || or_temp_result_1454_31_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1454_31_0 || or_temp_result_1454_31_1 || or_temp_result_1454_31_2) {
            breakablewall_1872_instances.restore_selection();
        }
        if (or_temp_result_1454_31_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1454_31_0 || or_temp_result_1454_31_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1454_31_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1454_31_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakablewall_1872_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1454_31_2_end: ;
}
void Frames::event_func_7365()
{
    // event 1455_31
    bool or_result_1455_31 = false;
    bool or_temp_result_1455_31_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1455_31_0_end;
        playerreflect_464_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablewall_1872_instances)) goto or_event_1455_31_0_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1455_31_0_end;
        or_result_1455_31 = true;
        or_temp_result_1455_31_0 = true;
    }
    or_event_1455_31_0_end: ;
    playerreflect_464_instances.clear_saved_selection();
    breakablewall_1872_instances.clear_saved_selection();
    if (or_temp_result_1455_31_0) {
        playerreflect_464_instances.save_selection();
        breakablewall_1872_instances.save_selection();
    }
    // event 1455_31
    bool or_temp_result_1455_31_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1455_31_1_end;
        thunderspark_356_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakablewall_1872_instances)) goto or_event_1455_31_1_end;
        or_result_1455_31 = true;
        or_temp_result_1455_31_1 = true;
    }
    or_event_1455_31_1_end: ;
    thunderspark_356_instances.clear_saved_selection();
    if (or_temp_result_1455_31_1) {
        thunderspark_356_instances.save_selection();
        breakablewall_1872_instances.save_selection();
    }
    // event 1455_31
    bool or_temp_result_1455_31_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1455_31_2_end;
        playerreflect_464_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablewall_1872_instances)) goto or_event_1455_31_2_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1455_31_2_end;
        or_result_1455_31 = true;
        or_temp_result_1455_31_2 = true;
        or_event_1455_31_2_end: ;
        if (or_temp_result_1455_31_2) {
            playerreflect_464_instances.save_selection();
            breakablewall_1872_instances.save_selection();
        }
        if (!or_result_1455_31) goto or_final_or_event_1455_31_2_end;
        thunderspark_356_instances.empty_selection();
        breakablewall_1872_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        if (or_temp_result_1455_31_1) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1455_31_0 || or_temp_result_1455_31_2) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1455_31_0 || or_temp_result_1455_31_1 || or_temp_result_1455_31_2) {
            breakablewall_1872_instances.restore_selection();
        }
        for (ObjectIterator it(breakablewall_1872_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_instance(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1455_31_2_end: ;
}
void Frames::event_func_7366()
{
    // event 1468_31
    {
        if (!(group_main_engine_1)) goto event_1468_31_end;
        playersensorrightbig_410_instances.clear_selection();
        gimmickrollingarch_1839_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickrollingarch_1839_instances)) goto event_1468_31_end;
        gimmickrollingarchbase_1849_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickrollingarchbase_1849_instances)) goto event_1468_31_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_not_overlap(playersensorleftbig_408_instances, gimmickrollingarch_1839_instances)) goto event_1468_31_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingarch_1839_instances)) goto event_1468_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1468_31_end;
        for (ObjectIterator it(gimmickrollingarch_1839_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (175))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1839_instances.has_selection()) goto event_1468_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 90);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 90);
        for (ObjectIterator it(gimmickrollingarchbase_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(1849, 2): 'gimmickrollingarchbase_1849_instances', (414, 2): 'playersensorbottombig_414_instances', (408, 2): 'playersensorleftbig_408_instances', (1839, 2): 'gimmickrollingarch_1839_instances', (410, 2): 'playersensorrightbig_410_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
    }
    event_1468_31_end: ;
}
void Frames::event_func_7367()
{
    // event 1469_31
    {
        if (!(group_main_engine_1)) goto event_1469_31_end;
        playersensorleftbig_408_instances.clear_selection();
        gimmickrollingarch_1839_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickrollingarch_1839_instances)) goto event_1469_31_end;
        gimmickrollingarchbase_1849_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickrollingarchbase_1849_instances)) goto event_1469_31_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_not_overlap(playersensorrightbig_410_instances, gimmickrollingarch_1839_instances)) goto event_1469_31_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingarch_1839_instances)) goto event_1469_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1469_31_end;
        for (ObjectIterator it(gimmickrollingarch_1839_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (5))) { it.deselect(); continue; }
        }
        if (!gimmickrollingarch_1839_instances.has_selection()) goto event_1469_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 270);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 270);
        for (ObjectIterator it(gimmickrollingarchbase_1849_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_14();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(1849, 2): 'gimmickrollingarchbase_1849_instances', (414, 2): 'playersensorbottombig_414_instances', (408, 2): 'playersensorleftbig_408_instances', (1839, 2): 'gimmickrollingarch_1839_instances', (410, 2): 'playersensorrightbig_410_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
    }
    event_1469_31_end: ;
}
void Frames::event_func_7368()
{
    // event 1476_31
    {
        if (!(group_main_engine_1)) goto event_1476_31_end;
        paperlantern_544_instances.clear_selection();
        for (ObjectIterator it(paperlantern_544_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((frame_time * 1000.0)/MathHelper()/150)%MathHelper()%4);
        }
        strobelight_1964_instances.clear_selection();
        for (ObjectIterator it(strobelight_1964_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)*it)->alterables->values.get(0))*30, 0);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%360);
        }
    }
    event_1476_31_end: ;
}
void Frames::event_func_7369()
{
    // event 1478_31
    {
        if (!(group_main_engine_1)) goto event_1478_31_end;
        if (((Active*)get_instance(signyield_1862_instances))->is_near_border(-30)) goto event_1478_31_end;
        ((Active*)get_instance(signyield_1862_instances))->force_speed(((Active*)get_instance(signyield_1862_instances))->alterables->values.get(0));
    }
    event_1478_31_end: ;
}
void Frames::event_func_7370()
{
    // event 1479_31
    {
        if (!(group_main_engine_1)) goto event_1479_31_end;
        if (!(((Active*)get_instance(signyield_1862_instances))->is_near_border(-30))) goto event_1479_31_end;
        ((Active*)get_instance(signyield_1862_instances))->force_frame(0);
        ((Active*)get_instance(signyield_1862_instances))->restore_frame();
    }
    event_1479_31_end: ;
}
void Frames::event_func_7371()
{
    // event 1480_31
    {
        if (!(group_main_engine_1)) goto event_1480_31_end;
        playercharactersensor_400_instances.clear_selection();
        signyield_1862_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, signyield_1862_instances)) goto event_1480_31_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) >= (5))) goto event_1480_31_end;
        ((Active*)get_instance(signyield_1862_instances))->alterables->values.set(0, get_floor(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*10));
    }
    event_1480_31_end: ;
}
void Frames::event_func_7372()
{
    // event 1481_31
    {
        if (!(group_main_engine_1)) goto event_1481_31_end;
        if (!((((Active*)get_instance(signyield_1862_instances))->alterables->values.get(0)) > (20))) goto event_1481_31_end;
        ((Active*)get_instance(signyield_1862_instances))->alterables->values.sub(0, 1);
    }
    event_1481_31_end: ;
}
void Frames::event_func_7373()
{
    // event 1482_31
    {
        if (!(group_main_engine_1)) goto event_1482_31_end;
        if (!((((Active*)get_instance(signyield_1862_instances))->alterables->values.get(0)) == (20))) goto event_1482_31_end;
        if (!((((Active*)get_instance(signyield_1862_instances))->get_frame()) == (0))) goto event_1482_31_end;
        ((Active*)get_instance(signyield_1862_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(signyield_1862_instances))->force_speed(0);
    }
    event_1482_31_end: ;
}
void Frames::event_func_7374()
{
    // event 1483_31
    {
        if (!(group_main_engine_1)) goto event_1483_31_end;
        if (((Active*)get_instance(signstop_1840_instances))->is_near_border(-30)) goto event_1483_31_end;
        ((Active*)get_instance(signstop_1840_instances))->force_speed(((Active*)get_instance(signstop_1840_instances))->alterables->values.get(0));
    }
    event_1483_31_end: ;
}
void Frames::event_func_7375()
{
    // event 1484_31
    {
        if (!(group_main_engine_1)) goto event_1484_31_end;
        if (!(((Active*)get_instance(signstop_1840_instances))->is_near_border(-30))) goto event_1484_31_end;
        ((Active*)get_instance(signstop_1840_instances))->force_frame(0);
        ((Active*)get_instance(signstop_1840_instances))->restore_frame();
    }
    event_1484_31_end: ;
}
void Frames::event_func_7376()
{
    // event 1485_31
    {
        if (!(group_main_engine_1)) goto event_1485_31_end;
        playercharactersensor_400_instances.clear_selection();
        signstop_1840_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, signstop_1840_instances)) goto event_1485_31_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) >= (5))) goto event_1485_31_end;
        ((Active*)get_instance(signstop_1840_instances))->alterables->values.set(0, get_floor(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*10));
    }
    event_1485_31_end: ;
}
void Frames::event_func_7377()
{
    // event 1486_31
    {
        if (!(group_main_engine_1)) goto event_1486_31_end;
        if (!((((Active*)get_instance(signstop_1840_instances))->alterables->values.get(0)) > (20))) goto event_1486_31_end;
        ((Active*)get_instance(signstop_1840_instances))->alterables->values.sub(0, 1);
    }
    event_1486_31_end: ;
}
void Frames::event_func_7378()
{
    // event 1487_31
    {
        if (!(group_main_engine_1)) goto event_1487_31_end;
        if (!((((Active*)get_instance(signstop_1840_instances))->alterables->values.get(0)) == (20))) goto event_1487_31_end;
        if (!((((Active*)get_instance(signstop_1840_instances))->get_frame()) == (0))) goto event_1487_31_end;
        ((Active*)get_instance(signstop_1840_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(signstop_1840_instances))->force_speed(0);
    }
    event_1487_31_end: ;
}
void Frames::event_func_7379()
{
    // event 1500_31
    {
        if (!(group_main_engine_1)) goto event_1500_31_end;
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1381_instances.has_selection()) goto event_1500_31_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gachaponwheel_1967_instances, it.current_index));
            if (parent == NULL) goto pos_end_1500_31_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 80, parent->get_y() + -80);
            pos_end_1500_31_0: ;
        }
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(gachaponwheel_1967_instances, it.current_index))->get_fixed());
        }
    }
    event_1500_31_end: ;
}
void Frames::event_func_7380()
{
    // event 1501_31
    {
        if (!(group_main_engine_1)) goto event_1501_31_end;
        gimmickhangingswitch_1380_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingswitch_1380_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingswitch_1380_instances.has_selection()) goto event_1501_31_end;
        for (ObjectIterator it(gimmickhangingswitch_1380_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gachaponwheel_1967_instances, it.current_index));
            if (parent == NULL) goto pos_end_1501_31_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 80, parent->get_y() + -80);
            pos_end_1501_31_0: ;
        }
        for (ObjectIterator it(gimmickhangingswitch_1380_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1501_31_end: ;
}
void Frames::event_func_7381()
{
    // event 1502_31
    {
        if (!(group_main_engine_1)) goto event_1502_31_end;
        gachaponfront_1983_instances.clear_selection();
        for (ObjectIterator it(gachaponfront_1983_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gachaponwheel_1967_instances, it.current_index));
            if (parent == NULL) goto pos_end_1502_31_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 39, parent->get_y() + -39);
            pos_end_1502_31_0: ;
        }
        for (ObjectIterator it(gachaponfront_1983_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gachaponwheel_1967_instances, it.current_index, default_active_instance))->alterables->values.get_int(0));
            ((Active*)*it)->set_direction(0);
        }
        gachapondoor_1982_instances.clear_selection();
        for (ObjectIterator it(gachapondoor_1982_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gachaponwheel_1967_instances, it.current_index));
            if (parent == NULL) goto pos_end_1502_31_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1502_31_1: ;
        }
        for (ObjectIterator it(gachapondoor_1982_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(gachaponwheel_1967_instances, it.current_index, default_active_instance))->alterables->values.get_int(0));
        }
    }
    event_1502_31_end: ;
}
void Frames::event_func_7382()
{
    // event 1503_31
    {
        if (!(group_main_engine_1)) goto event_1503_31_end;
        gachaponfront_1983_instances.clear_selection();
        for (ObjectIterator it(gachaponfront_1983_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
        }
        if (!gachaponfront_1983_instances.has_selection()) goto event_1503_31_end;
        for (ObjectIterator it(gachaponfront_1983_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1503_31_end: ;
}
void Frames::event_func_7383()
{
    // event 1504_31
    {
        if (!(group_main_engine_1)) goto event_1504_31_end;
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1381_instances.has_selection()) goto event_1504_31_end;
        {
            FrameObject * fixed = get_object_from_fixed(((Active*)get_single(gimmickhangingidleswitch_1381_instances, default_active_instance))->alterables->values.get(1));
            gachaponwheel_1967_instances.clear_selection();
            for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
                if ((*it) != fixed) it.deselect();
            }
        }
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1504_31_end: ;
}
void Frames::event_func_7384()
{
    // event 1505_31
    {
        if (!(group_main_engine_1)) goto event_1505_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1505_31_end;
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        media.play_id(SOUND_COMMON_GACHAPONSTART_187, -1, 1);
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 20+randrange_event(20));
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1505_31_end: ;
}
void Frames::event_func_7385()
{
    // event 1506_31
    {
        if (!(group_main_engine_1)) goto event_1506_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1506_31_end;
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.4, 20));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get_int(2), 1);
            ((Active*)*it)->alterables->values.set(2, int(((Active*)*it)->alterables->values.get_int(2)+((Active*)*it)->alterables->values.get(1)));
        }
    }
    event_1506_31_end: ;
}
void Frames::event_func_7386()
{
    // event 1507_31
    {
        if (!(group_main_engine_1)) goto event_1507_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (20))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1507_31_end;
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, 1);
        }
    }
    event_1507_31_end: ;
}
void Frames::event_func_7387()
{
    // event 1508_31
    {
        if (!(group_main_engine_1)) goto event_1508_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1508_31_end;
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1508_31_end: ;
}
void Frames::event_func_7388()
{
    // event 1509_31
    {
        if (!(group_main_engine_1)) goto event_1509_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1509_31_end;
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.4, 3));
            ((Active*)*it)->alterables->values.set(2, int(((Active*)*it)->alterables->values.get_int(2)+((Active*)*it)->alterables->values.get(1))%MathHelper()%360);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get_int(2), 1);
        }
    }
    event_1509_31_end: ;
}
void Frames::event_func_7389()
{
    // event 1510_31
    {
        if (!(group_main_engine_1)) goto event_1510_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (3))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1510_31_end;
        if (!((((Active*)get_single(gachaponwheel_1967_instances, default_active_instance))->alterables->values.get_int(2)%MathHelper()%45) <= (2))) goto event_1510_31_end;
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get_int(2)/MathHelper()/45);
            ((Active*)*it)->set_direction(2);
        }
    }
    event_1510_31_end: ;
}
void Frames::event_func_7390()
{
    // event 1511_31
    {
        if (!(group_main_engine_1)) goto event_1511_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1511_31_end;
        media.play_id(SOUND_COMMON_GACHAPONWIN_188, -1, 1);
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1511_31_end: ;
}
void Frames::event_func_7391()
{
    // event 1512_31
    {
        if (!(group_main_engine_1)) goto event_1512_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1512_31_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1512_31_end;
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 1);
        FrameObject * single_instance_1512_31_0; single_instance_1512_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gachaponwheel_1967_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1512_31_0 == NULL)
                    single_instance_1512_31_0 = new_obj;
            }
        }
        if (single_instance_1512_31_0 == NULL) {
            single_instance_1512_31_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1512_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1512_31_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1512_31_0))->set_direction(20+((Active*)get_single(gachaponwheel_1967_instances, default_active_instance))->alterables->values.get_int(3)/MathHelper()/10);
        ((Active*)((Active*)single_instance_1512_31_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1512_31_0))->move_back();
        ((Active*)((Active*)single_instance_1512_31_0))->alterables->values.set(0, 2);
    }
    event_1512_31_end: ;
}
void Frames::event_func_7392()
{
    // event 1513_31
    {
        if (!(group_main_engine_1)) goto event_1513_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (7))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1513_31_end;
        if (!((((Active*)get_single(gachaponwheel_1967_instances, default_active_instance))->alterables->values.get_int(3)%MathHelper()%10) == (0))) goto event_1513_31_end;
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 1);
        FrameObject * single_instance_1513_31_0; single_instance_1513_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gachaponwheel_1967_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1513_31_0 == NULL)
                    single_instance_1513_31_0 = new_obj;
            }
        }
        if (single_instance_1513_31_0 == NULL) {
            single_instance_1513_31_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1513_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1513_31_0))->set_direction(0);
        ((Active*)((Active*)single_instance_1513_31_0))->alterables->values.set(1, 2);
        ((Active*)((Active*)single_instance_1513_31_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1513_31_0))->move_back();
    }
    event_1513_31_end: ;
}
void Frames::event_func_7393()
{
    // event 1514_31
    {
        if (!(group_main_engine_1)) goto event_1514_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (6))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1514_31_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1514_31_end;
        FrameObject * single_instance_1514_31_0; single_instance_1514_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gachaponwheel_1967_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1514_31_0 == NULL)
                    single_instance_1514_31_0 = new_obj;
            }
        }
        if (single_instance_1514_31_0 == NULL) {
            single_instance_1514_31_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1514_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1514_31_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1514_31_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1514_31_0))->set_direction(18+((Active*)get_single(gachaponwheel_1967_instances, default_active_instance))->alterables->values.get_int(3)/MathHelper()/7);
        ((Active*)((Active*)single_instance_1514_31_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1514_31_0))->move_back();
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 1);
    }
    event_1514_31_end: ;
}
void Frames::event_func_7394()
{
    // event 1515_31
    {
        if (!(group_main_engine_1)) goto event_1515_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1515_31_end;
        if (!((((Active*)get_single(gachaponwheel_1967_instances, default_active_instance))->alterables->values.get_int(3)%MathHelper()%10) == (0))) goto event_1515_31_end;
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 1);
        FrameObject * single_instance_1515_31_0; single_instance_1515_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gachaponwheel_1967_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1515_31_0 == NULL)
                    single_instance_1515_31_0 = new_obj;
            }
        }
        if (single_instance_1515_31_0 == NULL) {
            single_instance_1515_31_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1515_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1515_31_0))->set_direction(1);
        ((Active*)((Active*)single_instance_1515_31_0))->alterables->values.set(1, 2);
        ((Active*)((Active*)single_instance_1515_31_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1515_31_0))->move_back();
    }
    event_1515_31_end: ;
}
void Frames::event_func_7395()
{
    // event 1516_31
    {
        if (!(group_main_engine_1)) goto event_1516_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (4))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1516_31_end;
        if (!((((Active*)get_single(gachaponwheel_1967_instances, default_active_instance))->alterables->values.get_int(3)%MathHelper()%10) == (0))) goto event_1516_31_end;
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 1);
        FrameObject * single_instance_1516_31_0; single_instance_1516_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gachaponwheel_1967_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1516_31_0 == NULL)
                    single_instance_1516_31_0 = new_obj;
            }
        }
        if (single_instance_1516_31_0 == NULL) {
            single_instance_1516_31_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1516_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1516_31_0))->set_direction(3);
        ((Active*)((Active*)single_instance_1516_31_0))->alterables->values.set(1, 2);
        ((Active*)((Active*)single_instance_1516_31_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1516_31_0))->move_back();
    }
    event_1516_31_end: ;
}
void Frames::event_func_7396()
{
    // event 1517_31
    {
        if (!(group_main_engine_1)) goto event_1517_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (3))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1517_31_end;
        if (!((((Active*)get_single(gachaponwheel_1967_instances, default_active_instance))->alterables->values.get_int(3)%MathHelper()%10) == (0))) goto event_1517_31_end;
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 1);
        FrameObject * single_instance_1517_31_0; single_instance_1517_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gachaponwheel_1967_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1517_31_0 == NULL)
                    single_instance_1517_31_0 = new_obj;
            }
        }
        if (single_instance_1517_31_0 == NULL) {
            single_instance_1517_31_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1517_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1517_31_0))->set_direction(4);
        ((Active*)((Active*)single_instance_1517_31_0))->alterables->values.set(1, 2);
        ((Active*)((Active*)single_instance_1517_31_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1517_31_0))->move_back();
    }
    event_1517_31_end: ;
}
void Frames::event_func_7397()
{
    // event 1518_31
    {
        if (!(group_main_engine_1)) goto event_1518_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (2))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1518_31_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1518_31_end;
        FrameObject * single_instance_1518_31_0; single_instance_1518_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gachaponwheel_1967_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1518_31_0 == NULL)
                    single_instance_1518_31_0 = new_obj;
            }
        }
        if (single_instance_1518_31_0 == NULL) {
            single_instance_1518_31_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1518_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1518_31_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1518_31_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1518_31_0))->set_direction(18+((Active*)get_single(gachaponwheel_1967_instances, default_active_instance))->alterables->values.get_int(3)/MathHelper()/7);
        ((Active*)((Active*)single_instance_1518_31_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1518_31_0))->move_back();
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 1);
    }
    event_1518_31_end: ;
}
void Frames::event_func_7398()
{
    // event 1519_31
    {
        if (!(group_main_engine_1)) goto event_1519_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1519_31_end;
        if (!((((Active*)get_single(gachaponwheel_1967_instances, default_active_instance))->alterables->values.get_int(3)%MathHelper()%10) == (0))) goto event_1519_31_end;
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 1);
        FrameObject * single_instance_1519_31_0; single_instance_1519_31_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gachaponwheel_1967_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1519_31_0 == NULL)
                    single_instance_1519_31_0 = new_obj;
            }
        }
        if (single_instance_1519_31_0 == NULL) {
            single_instance_1519_31_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1519_31_0->destroy();
        }
        ((Active*)((Active*)single_instance_1519_31_0))->set_direction(2);
        ((Active*)((Active*)single_instance_1519_31_0))->alterables->values.set(1, 2);
        ((Active*)((Active*)single_instance_1519_31_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1519_31_0))->move_back();
    }
    event_1519_31_end: ;
}
void Frames::event_func_7399()
{
    // event 1520_31
    {
        if (!(group_main_engine_1)) goto event_1520_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1520_31_end;
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->force_frame(8-((Active*)*it)->alterables->values.get_int(4));
            ((Active*)*it)->set_direction(((global_values->get_int(3)/MathHelper()/5)%MathHelper()%2)+1);
        }
    }
    event_1520_31_end: ;
}
void Frames::event_func_7400()
{
    // event 1521_31
    {
        if (!(group_main_engine_1)) goto event_1521_31_end;
        gachaponwheel_1967_instances.clear_selection();
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (80))) { it.deselect(); continue; }
        }
        if (!gachaponwheel_1967_instances.has_selection()) goto event_1521_31_end;
        for (ObjectIterator it(gachaponwheel_1967_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 4);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(4);
        }
    }
    event_1521_31_end: ;
}
void Frames::event_func_7401()
{
    // event 1522_31
    {
        if (!(group_main_engine_1)) goto event_1522_31_end;
        ((Active*)get_instance(gimmickverticalhalfpipe2_1949_instances))->alterables->flags.enable(0);
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        for (ObjectIterator it(gimmickverticalhalfpipe5_1950_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1522_31_end: ;
}
void Frames::event_func_7402()
{
    // event 1523_31
    {
        if (!(group_main_engine_1)) goto event_1523_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (38))) goto event_1523_31_end;
        ((Active*)get_instance(gimmickverticalhalfpipe2_1949_instances))->alterables->flags.disable(0);
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        for (ObjectIterator it(gimmickverticalhalfpipe5_1950_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1523_31_end: ;
}
void Frames::event_func_7403()
{
    // event 1525_31
    bool or_result_1525_31 = false;
    bool or_temp_result_1525_31_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1525_31_0_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe1_1945_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe1_1945_instances)) goto or_event_1525_31_0_end;
        for (ObjectIterator it(playersensorbottombig_414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(gimmickverticalhalfpipe1_1945_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
        }
        if (!playersensorbottombig_414_instances.has_selection()) goto or_event_1525_31_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1525_31_0_end;
        or_result_1525_31 = true;
        or_temp_result_1525_31_0 = true;
    }
    or_event_1525_31_0_end: ;
    gimmickverticalhalfpipe1_1945_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    if (or_temp_result_1525_31_0) {
        gimmickverticalhalfpipe1_1945_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
    }
    // event 1525_31
    bool or_temp_result_1525_31_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1525_31_1_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe4_1946_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe4_1946_instances)) goto or_event_1525_31_1_end;
        for (ObjectIterator it(playersensorbottombig_414_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(gimmickverticalhalfpipe4_1946_instances, default_active_instance))->get_action_x()))) { it.deselect(); continue; }
        }
        if (!playersensorbottombig_414_instances.has_selection()) goto or_event_1525_31_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1525_31_1_end;
        or_result_1525_31 = true;
        or_temp_result_1525_31_1 = true;
    }
    or_event_1525_31_1_end: ;
    gimmickverticalhalfpipe4_1946_instances.clear_saved_selection();
    if (or_temp_result_1525_31_1) {
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        gimmickverticalhalfpipe4_1946_instances.save_selection();
    }
    // event 1525_31
    bool or_temp_result_1525_31_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1525_31_2_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe3_1947_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe3_1947_instances)) goto or_event_1525_31_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1525_31_2_end;
        or_result_1525_31 = true;
        or_temp_result_1525_31_2 = true;
    }
    or_event_1525_31_2_end: ;
    gimmickverticalhalfpipe3_1947_instances.clear_saved_selection();
    if (or_temp_result_1525_31_2) {
        playermovementvalues_257_instances.save_selection();
        gimmickverticalhalfpipe3_1947_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
    }
    // event 1525_31
    bool or_temp_result_1525_31_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1525_31_3_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickverticalhalfpipe6_1948_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickverticalhalfpipe6_1948_instances)) goto or_event_1525_31_3_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1525_31_3_end;
        or_result_1525_31 = true;
        or_temp_result_1525_31_3 = true;
        or_event_1525_31_3_end: ;
        gimmickverticalhalfpipe6_1948_instances.clear_saved_selection();
        if (or_temp_result_1525_31_3) {
            playermovementvalues_257_instances.save_selection();
            gimmickverticalhalfpipe6_1948_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_1525_31) goto or_final_or_event_1525_31_3_end;
        gimmickverticalhalfpipe1_1945_instances.empty_selection();
        gimmickverticalhalfpipe3_1947_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        gimmickverticalhalfpipe6_1948_instances.empty_selection();
        gimmickverticalhalfpipe4_1946_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1525_31_0 || or_temp_result_1525_31_1 || or_temp_result_1525_31_2 || or_temp_result_1525_31_3) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1525_31_0 || or_temp_result_1525_31_1 || or_temp_result_1525_31_2 || or_temp_result_1525_31_3) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1525_31_1) {
            gimmickverticalhalfpipe4_1946_instances.restore_selection();
        }
        if (or_temp_result_1525_31_3) {
            gimmickverticalhalfpipe6_1948_instances.restore_selection();
        }
        if (or_temp_result_1525_31_0) {
            gimmickverticalhalfpipe1_1945_instances.restore_selection();
        }
        if (or_temp_result_1525_31_2) {
            gimmickverticalhalfpipe3_1947_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 38);
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 45);
        }
    }
    or_final_or_event_1525_31_3_end: ;
}
void Frames::event_func_7404()
{
    // event 1531_31
    {
        if (!(group_main_engine_1)) goto event_1531_31_end;
        gimmickdragontunnel1_1969_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel1_1969_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(8)+((Active*)*it)->alterables->values.get(16));
        }
        gimmickdragontunnel2_1763_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel2_1763_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(8)-((Active*)*it)->alterables->values.get(16));
        }
    }
    event_1531_31_end: ;
}
void Frames::event_func_7405()
{
    // event 1532_31
    {
        if (!(group_main_engine_1)) goto event_1532_31_end;
        gimmickdragontunnel1_1969_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel1_1969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 4);
        }
        gimmickdragontunnel2_1763_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel2_1763_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 4);
        }
        for (ObjectIterator it(gimmickdragontunnel1_1969_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)*it)->alterables->values.get(4)-90)*30, 0);
        }
        for (ObjectIterator it(gimmickdragontunnel2_1763_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)*it)->alterables->values.get(4)-90)*-30, 0);
        }
        gimmickdragontunnelmask1_1904_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnelmask1_1904_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        gimmickdragontunnelmask2_1905_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnelmask2_1905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        {
            SavedSelection extra_gimmickdragontunnel1_1969_instances(gimmickdragontunnel1_1969_instances);
            for (SavedIterator selected(extra_gimmickdragontunnel1_1969_instances); !selected.end(); ++selected) {
                foreach_instance_d1 = ((Active*)*selected);
                foreach_d1_29();
            }
        }
        {
            SavedSelection extra_gimmickdragontunnel2_1763_instances(gimmickdragontunnel2_1763_instances);
            for (SavedIterator selected(extra_gimmickdragontunnel2_1763_instances); !selected.end(); ++selected) {
                foreach_instance_d2 = ((Active*)*selected);
                foreach_d2_29();
            }
        }
    }
    event_1532_31_end: ;
}
void Frames::event_func_7406()
{
    // event 1533_31
    {
        if (!(group_main_engine_1)) goto event_1533_31_end;
        gimmickdragontunnel1_1969_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel1_1969_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) >= (752))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnel1_1969_instances.has_selection()) goto event_1533_31_end;
        for (ObjectIterator it(gimmickdragontunnel1_1969_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.sub(16, 752);
        }
    }
    event_1533_31_end: ;
}
void Frames::event_func_7407()
{
    // event 1539_31
    {
        if (!(group_main_engine_1)) goto event_1539_31_end;
        {
            loop_dt_running = true;
            int times = int(get_max(gimmickdragontunnelhead_1762_instances.size(), gimmickdragontunnelhead2_1764_instances.size()));
            loop_dt_index = 0;
            while (loop_dt_index < times) {
                loop_dt_31();
                if (!loop_dt_running) break;
                loop_dt_index++;
            }
        }
        // {}
        // {}
    }
    event_1539_31_end: ;
}
void Frames::event_func_7408()
{
    // event 1678_31
    {
        if (!(group_main_engine_1)) goto event_1678_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1678_31_end;
        if (not_always_1678_31 > loop_count) {
            not_always_1678_31 = loop_count + 2;
            goto event_1678_31_end;
        }
        not_always_1678_31 = loop_count + 2;
        if (!group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1) {
            group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1 = true;
        }
        ((Active*)get_instance(npcserpentine_997_instances))->set_y(196);
        ((Active*)get_instance(npcserpentine_997_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()-500);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, -1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->flags.disable(2);
            group_main_engine_level_specific_methods_bosses_boss_serpentine_1 = false;
    
        ((Active*)get_instance(npcserpentine_997_instances))->set_layer(4-1);
        ((Active*)get_instance(npcserpentine_997_instances))->set_visible(true);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(9, 196);
            group_pause_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1678_31_end: ;
}
void Frames::event_func_7409()
{
    // event 1679_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1679_31_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1679_31_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
    }
    event_1679_31_end: ;
}
void Frames::event_func_7410()
{
    // event 1680_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1680_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (-1))) goto event_1680_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(6, 1);
        {
            loop_gui_shiftup_running = true;
            int times = int(2);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_1680_31_end: ;
}
void Frames::event_func_7411()
{
    // event 1681_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1681_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (-1))) goto event_1681_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) == (1))) goto event_1681_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(6, 1);
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 16);
        media.play_id(SOUND_COMMON_GLASSBREAK_2_134, -1, 1);
    }
    event_1681_31_end: ;
}
void Frames::event_func_7412()
{
    // event 1682_31
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_frame_transition_serpentine_1)) goto event_1682_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (-1))) goto event_1682_31_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) > (50))) goto event_1682_31_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(1, 1);
    }
    event_1682_31_end: ;
}
