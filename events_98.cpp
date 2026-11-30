#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_iterate_query_me_stop_33(void * frame)
{
    ((Frames*)frame)->loop_iterate_query_me_stop_13();
}
void Frames::loop_wrapper_plaftorms_updateposition_33(void * frame)
{
    ((Frames*)frame)->loop_plaftorms_updateposition_14();
}
void Frames::loop_wrapper_process_call_fadeout_music_33(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_record_inputs_33(void * frame)
{
    ((Frames*)frame)->loop_record_inputs_0();
}
void Frames::loop_wrapper_stop_player_33(void * frame)
{
    ((Frames*)frame)->loop_stop_player_13();
}
void Frames::loop_wrapper_reposition_skin_33(void * frame)
{
    ((Frames*)frame)->loop_reposition_skin_13();
}
void Frames::loop_wrapper_sound_explode8_33(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_sound_uppercut3_33(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_33(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_33(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_33(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_process_call_lock_music_33(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_sound_go0_33(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_33(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_weapon_33(void * frame)
{
    ((Frames*)frame)->loop_weapon_13();
}
void Frames::loop_wrapper_player01wallcollision_33(void * frame)
{
    ((Frames*)frame)->loop_player01wallcollision_13();
}
void Frames::loop_wrapper_sound_explode3_33(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_player01detectcharactersensor_33(void * frame)
{
    ((Frames*)frame)->loop_player01detectcharactersensor_13();
}
void Frames::loop_wrapper_p2_33(void * frame)
{
    ((Frames*)frame)->loop_p2_32();
}
void Frames::loop_wrapper_sound_cyclone0_33(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_player01detectsensorright_33(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensorright_13();
}
void Frames::loop_wrapper_p4_33(void * frame)
{
    ((Frames*)frame)->loop_p4_32();
}
void Frames::loop_wrapper_player01detectsensortop_33(void * frame)
{
    ((Frames*)frame)->loop_player01detectsensortop_13();
}
void Frames::loop_wrapper_sound_explode1_33(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_33(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::test_collisions_33()
{
    test_collisions(qualifier_7, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 1073741824, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 536870912, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playerreflect_464_instances, enemylaser_1750_instances, 1, 1, (EventFunction)&Frames::col_4_29);
    test_collisions(qualifier_20, enemypellet_881_instances, 268435456, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(shieldflamefront_333_instances, enemyflare_1911_instances, 1, 1, (EventFunction)&Frames::col_14_30);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 2, (EventFunction)&Frames::col_11_21);
    test_collisions(qualifier_7, playerreflect_464_instances, 134217728, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, enemypellet_881_instances, 67108864, 4, (EventFunction)&Frames::col_11_20);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 33554432, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(player_406_instances, enemyflare_1911_instances, 2, 2, (EventFunction)&Frames::col_11_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 16777216, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 8388608, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 2, (EventFunction)&Frames::col_2_13);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 8, 8, (EventFunction)&Frames::col_18_30);
    test_collisions(qualifier_8, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_8, enemyflare_1911_instances, 1048576, 4, (EventFunction)&Frames::col_22_30);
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
}
void Frames::event_func_8012()
{
    // event 1423_33
    {
        if (!(group_main_engine_1)) goto event_1423_33_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1423_33_end;
        if (not_always_1423_33 > loop_count) {
            not_always_1423_33 = loop_count + 2;
            goto event_1423_33_end;
        }
        not_always_1423_33 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1423_33_end: ;
}
void Frames::event_func_8013()
{
    // event 1466_33
    {
        if (!(group_main_engine_1)) goto event_1466_33_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1466_33_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 41);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+cos_deg(((Active*)get_single(qualifier_23, default_active_instance))->get_angle())*32);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(qualifier_23, default_active_instance))->get_x()+sin_deg(((Active*)get_single(qualifier_23, default_active_instance))->get_angle())*32);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, ((Active*)get_single(qualifier_23, default_active_instance))->get_angle());
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 1);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 1);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(25), 1);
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
        // {(3233, 2): 'gimmickhangingmovingsensor_754_instances', (461, 2): 'playerskincaroltail_461_instances', (436, 2): 'playerskinspade_436_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (3974, 2): 'gimmickhangingidlesensor_757_instances', (3391, 2): 'gimmickbgbarmask_3391_instances', (462, 2): 'playerskincarol_462_instances', (1000, 2): 'gimmickhangingidlesensor_757_instances', (463, 2): 'playerskinmilla_463_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (2087, 2): 'gimmickhangingmovingsensor_2087_instances', (2977, 2): 'gimmickwaterlevelmask1_2977_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (2978, 2): 'gimmickwaterlevelmask2_2978_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (398, 2): 'playerskinmillatail_398_instances', (1381, 2): 'gimmickhangingidleswitch_1381_instances', (399, 2): 'playerskincarolbike_399_instances', (2098, 2): 'gimmickhangingidleballoon_2098_instances', (757, 2): 'gimmickhangingidlesensor_757_instances', (32814, 2): 'qualifier_23', (1383, 2): 'gimmickhangingidlemover_1383_instances'}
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
        // {(3233, 2): 'gimmickhangingmovingsensor_754_instances', (461, 2): 'playerskincaroltail_461_instances', (436, 2): 'playerskinspade_436_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (3974, 2): 'gimmickhangingidlesensor_757_instances', (3391, 2): 'gimmickbgbarmask_3391_instances', (462, 2): 'playerskincarol_462_instances', (1000, 2): 'gimmickhangingidlesensor_757_instances', (463, 2): 'playerskinmilla_463_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (2087, 2): 'gimmickhangingmovingsensor_2087_instances', (2977, 2): 'gimmickwaterlevelmask1_2977_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (2978, 2): 'gimmickwaterlevelmask2_2978_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (398, 2): 'playerskinmillatail_398_instances', (1381, 2): 'gimmickhangingidleswitch_1381_instances', (399, 2): 'playerskincarolbike_399_instances', (2098, 2): 'gimmickhangingidleballoon_2098_instances', (757, 2): 'gimmickhangingidlesensor_757_instances', (32814, 2): 'qualifier_23', (1383, 2): 'gimmickhangingidlemover_1383_instances'}
    }
    event_1466_33_end: ;
}
void Frames::event_func_8014()
{
    // event 1468_33
    bool or_result_1468_33 = false;
    bool or_temp_result_1468_33_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1468_33_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1468_33_0_end;
        or_result_1468_33 = true;
        or_temp_result_1468_33_0 = true;
    }
    or_event_1468_33_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1468_33_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1468_33
    bool or_temp_result_1468_33_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1468_33_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1468_33_1_end;
        or_result_1468_33 = true;
        or_temp_result_1468_33_1 = true;
        or_event_1468_33_1_end: ;
        if (or_temp_result_1468_33_1) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_1468_33) goto or_final_or_event_1468_33_1_end;
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1468_33_0 || or_temp_result_1468_33_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        breakablewall_1872_instances.clear_selection();
        for (ObjectIterator it(breakablewall_1872_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1468_33_1_end: ;
}
void Frames::event_func_8015()
{
    // event 1469_33
    bool or_result_1469_33 = false;
    bool or_temp_result_1469_33_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1469_33_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1469_33_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1469_33_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakablewall_1872_instances)) goto or_event_1469_33_0_end;
        or_result_1469_33 = true;
        or_temp_result_1469_33_0 = true;
    }
    or_event_1469_33_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    breakablewall_1872_instances.clear_saved_selection();
    if (or_temp_result_1469_33_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
        breakablewall_1872_instances.save_selection();
    }
    // event 1469_33
    bool or_temp_result_1469_33_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1469_33_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1469_33_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1469_33_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakablewall_1872_instances)) goto or_event_1469_33_1_end;
        or_result_1469_33 = true;
        or_temp_result_1469_33_1 = true;
    }
    or_event_1469_33_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1469_33_1) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        breakablewall_1872_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1469_33
    bool or_temp_result_1469_33_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1469_33_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakablewall_1872_instances)) goto or_event_1469_33_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1469_33_2_end;
        or_result_1469_33 = true;
        or_temp_result_1469_33_2 = true;
    }
    or_event_1469_33_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1469_33_2) {
        playermovementvalues_257_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
        breakablewall_1872_instances.save_selection();
    }
    // event 1469_33
    bool or_temp_result_1469_33_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1469_33_3_end;
        playerreflect_464_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakablewall_1872_instances)) goto or_event_1469_33_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1469_33_3_end;
        or_result_1469_33 = true;
        or_temp_result_1469_33_3 = true;
    }
    or_event_1469_33_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1469_33_3) {
        playerreflect_464_instances.save_selection();
        breakablewall_1872_instances.save_selection();
    }
    // event 1469_33
    bool or_temp_result_1469_33_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1469_33_4_end;
        thunderspark_356_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakablewall_1872_instances)) goto or_event_1469_33_4_end;
        or_result_1469_33 = true;
        or_temp_result_1469_33_4 = true;
        or_event_1469_33_4_end: ;
        thunderspark_356_instances.clear_saved_selection();
        if (or_temp_result_1469_33_4) {
            thunderspark_356_instances.save_selection();
            breakablewall_1872_instances.save_selection();
        }
        if (!or_result_1469_33) goto or_final_or_event_1469_33_4_end;
        playersensorrightbig_410_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        breakablewall_1872_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        thunderspark_356_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1469_33_0 || or_temp_result_1469_33_1 || or_temp_result_1469_33_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1469_33_0 || or_temp_result_1469_33_1 || or_temp_result_1469_33_2 || or_temp_result_1469_33_3 || or_temp_result_1469_33_4) {
            breakablewall_1872_instances.restore_selection();
        }
        if (or_temp_result_1469_33_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1469_33_0 || or_temp_result_1469_33_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1469_33_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1469_33_4) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1469_33_3) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1469_33_0) {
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
    or_final_or_event_1469_33_4_end: ;
}
void Frames::event_func_8016()
{
    // event 1476_33
    {
        if (!(group_main_engine_1)) goto event_1476_33_end;
        breakablefloor1_1884_instances.clear_selection();
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablefloor1_1884_instances.has_selection()) goto event_1476_33_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakablefloor1_1884_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablefloorpiece_1749_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablefloor1_1884_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_2105(parent->x + 8, parent->y + 12), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_2105(parent->x + 24, parent->y + 12), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_2105(parent->x + 40, parent->y + 12), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_2105(parent->x + 56, parent->y + 12), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_2105(parent->x + 8, parent->y + 36), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_2105(parent->x + 24, parent->y + 36), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_2105(parent->x + 40, parent->y + 36), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_2105(parent->x + 56, parent->y + 36), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablefloorpiece_1749_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakablefloor1_1884_instances, it.current_index, default_active_instance))->alterables->values.get(23)-4.0+randrange_event(8.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakablefloor1_1884_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1476_33_end: ;
}
void Frames::event_func_8017()
{
    // event 1477_33
    {
        if (!(group_main_engine_1)) goto event_1477_33_end;
        breakablefloor2_1885_instances.clear_selection();
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablefloor2_1885_instances.has_selection()) goto event_1477_33_end;
        for (ObjectIterator it(breakablefloor2_1885_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablefloorpiece_1749_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakablefloor2_1885_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_2105(parent->x + 8, parent->y + 12), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_2105(parent->x + 24, parent->y + 12), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_2105(parent->x + 40, parent->y + 12), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_2105(parent->x + 56, parent->y + 12), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_2105(parent->x + 8, parent->y + 36), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_2105(parent->x + 24, parent->y + 36), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_2105(parent->x + 40, parent->y + 36), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablefloorpiece_2105(parent->x + 56, parent->y + 36), parent->layer);
                breakablefloorpiece_1749_instances.add_back();
            }
        }
        for (ObjectIterator it(breakablefloorpiece_1749_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakablefloor2_1885_instances, it.current_index, default_active_instance))->alterables->values.get(23)-4.0+randrange_event(8.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakablefloor2_1885_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
        }
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1477_33_end: ;
}
void Frames::event_func_8018()
{
    // event 1498_33
    {
        if (!(group_main_engine_1)) goto event_1498_33_end;
        carousel_2113_instances.clear_selection();
        for (ObjectIterator it(carousel_2113_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+cos_deg(((Active*)*it)->alterables->values.get(1)-90)*112);
            ((Active*)*it)->set_x_scale(0.5+cos_deg(((Active*)*it)->alterables->values.get(1)*2)*0.5);
            ((Active*)*it)->move_back();
            ((Active*)*it)->force_frame(7+sin_deg(((Active*)*it)->alterables->values.get(1)+5)*7);
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+359)%MathHelper()%360);
        }
    }
    event_1498_33_end: ;
}
void Frames::event_func_8019()
{
    // event 1499_33
    {
        if (!(group_main_engine_1)) goto event_1499_33_end;
        carousel_2113_instances.clear_selection();
        for (ObjectIterator it(carousel_2113_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (270))) { it.deselect(); continue; }
        }
        if (!carousel_2113_instances.has_selection()) goto event_1499_33_end;
        for (ObjectIterator it(carousel_2113_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1499_33_end: ;
}
void Frames::event_func_8020()
{
    // event 1513_33
    {
        if (!(group_main_engine_1)) goto event_1513_33_end;
        enemyballoon_2072_instances.clear_selection();
        for (ObjectIterator it(enemyballoon_2072_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!enemyballoon_2072_instances.has_selection()) goto event_1513_33_end;
        for (ObjectIterator it(enemyballoon_2072_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->force_animation(8);
        }
        FrameObject * single_instance_1513_33_0; single_instance_1513_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectextralife_321(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1513_33_0 == NULL)
                    single_instance_1513_33_0 = new_obj;
            }
        }
        if (single_instance_1513_33_0 == NULL) {
            single_instance_1513_33_0 = add_object(create_objectextralife_321(0, 0), 0);
            single_instance_1513_33_0->destroy();
        }
    }
    event_1513_33_end: ;
}
void Frames::event_func_8021()
{
    // event 1566_33
    {
        if (!(group_main_engine_1)) goto event_1566_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1566_33_end;
        restroommen_2066_instances.clear_selection();
        for (ObjectIterator it(restroommen_2066_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!restroommen_2066_instances.has_selection()) goto event_1566_33_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 10);
        ((Active*)get_instance(playerskinsash_435_instances))->move_back();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->move_back();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1566_33_end: ;
}
void Frames::event_func_8022()
{
    // event 1567_33
    {
        if (!(group_main_engine_1)) goto event_1567_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_1567_33_end;
        restroomwomen_2067_instances.clear_selection();
        for (ObjectIterator it(restroomwomen_2067_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
        }
        if (!restroomwomen_2067_instances.has_selection()) goto event_1567_33_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 10);
        ((Active*)get_instance(playerskinsash_435_instances))->move_back();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->move_back();
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1567_33_end: ;
}
void Frames::event_func_8023()
{
    // event 1597_33
    {
        if (!(group_main_engine_1)) goto event_1597_33_end;
        gimmickelevatordoor_2144_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2144_instances.has_selection()) goto event_1597_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, -0.7*(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)/MathHelper()/((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(2)));
        }
    }
    event_1597_33_end: ;
}
void Frames::event_func_8024()
{
    // event 1598_33
    {
        if (!(group_main_engine_1)) goto event_1598_33_end;
        player_406_instances.clear_selection();
        gimmickelevatordoor_2144_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickelevatordoor_2144_instances)) goto event_1598_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2144_instances.has_selection()) goto event_1598_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0.0))) goto event_1598_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) >= (((Active*)get_single(gimmickelevatordoor_2144_instances, default_active_instance))->get_x()))) goto event_1598_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(11));
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 43);
        media.play_id(SOUND_DINGDONG_251, -1, 1);
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1598_33_end: ;
}
void Frames::event_func_8025()
{
    // event 1599_33
    {
        if (!(group_main_engine_1)) goto event_1599_33_end;
        gimmickelevatordoor_2144_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2144_instances.has_selection()) goto event_1599_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-((Active*)*it)->alterables->values.get(10));
        }
    }
    event_1599_33_end: ;
}
void Frames::event_func_8026()
{
    // event 1600_33
    {
        if (!(group_main_engine_1)) goto event_1600_33_end;
        gimmickelevatordoor_2144_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2144_instances.has_selection()) goto event_1600_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(10));
        }
    }
    event_1600_33_end: ;
}
void Frames::event_func_8027()
{
    // event 1601_33
    {
        if (!(group_main_engine_1)) goto event_1601_33_end;
        gimmickelevatordoor_2144_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (1))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2144_instances.has_selection()) goto event_1601_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->alterables->values.get(6)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(9, ((((Active*)*it)->alterables->values.get(6)%MathHelper()%360)+360)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(4)-32*sin_deg(((Active*)*it)->alterables->values.get(6)+90));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(5)-((Active*)*it)->alterables->values.get(6)/MathHelper()/((Active*)*it)->alterables->values.get(7));
        }
    }
    event_1601_33_end: ;
}
void Frames::event_func_8028()
{
    // event 1602_33
    {
        if (!(group_main_engine_1)) goto event_1602_33_end;
        gimmickelevatordoor_2144_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (-360*2-180))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2144_instances.has_selection()) goto event_1602_33_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_single(gimmickelevatordoor_2144_instances, default_active_instance))->alterables->values.get(1)*-0.5);
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(0, 2);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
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
        // {(2144, 2): 'gimmickelevatordoor_2144_instances'}
    }
    event_1602_33_end: ;
}
void Frames::event_func_8029()
{
    // event 1603_33
    {
        if (!(group_main_engine_1)) goto event_1603_33_end;
        gimmickelevatordoor_2144_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2144_instances.has_selection()) goto event_1603_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_frame(12);
        }
    }
    event_1603_33_end: ;
}
void Frames::event_func_8030()
{
    // event 1604_33
    {
        if (!(group_main_engine_1)) goto event_1604_33_end;
        gimmickelevatordoor_2144_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2144_instances.has_selection()) goto event_1604_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_frame(12-12*(((((Active*)*it)->alterables->values.get(9)+15)%MathHelper()%360)/MathHelper()/360));
        }
    }
    event_1604_33_end: ;
}
void Frames::event_func_8031()
{
    // event 1605_33
    {
        if (!(group_main_engine_1)) goto event_1605_33_end;
        gimmickelevatordoor_2144_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (0))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2144_instances.has_selection()) goto event_1605_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_frame((0+12*((((360*((Active*)*it)->alterables->values.get(8))+15)%MathHelper()%360)/MathHelper()/360))+1);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1605_33_end: ;
}
void Frames::event_func_8032()
{
    // event 1606_33
    {
        if (!(group_main_engine_1)) goto event_1606_33_end;
        gimmickelevatordoor_2144_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2144_instances.has_selection()) goto event_1606_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_frame(0+12*(((((Active*)*it)->alterables->values.get(9)+15)%MathHelper()%360)/MathHelper()/360));
        }
    }
    event_1606_33_end: ;
}
void Frames::event_func_8033()
{
    // event 1607_33
    {
        if (!(group_main_engine_1)) goto event_1607_33_end;
        gimmickelevatordoor_2144_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2144_instances.has_selection()) goto event_1607_33_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(gimmickelevatordoor_2144_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(gimmickelevatordoor_2144_instances, default_active_instance))->alterables->values.get(3)+10);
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
        // {(2144, 2): 'gimmickelevatordoor_2144_instances'}
    }
    event_1607_33_end: ;
}
void Frames::event_func_8034()
{
    // event 1608_33
    {
        if (!(group_main_engine_1)) goto event_1608_33_end;
        gimmickelevatordoor_2144_instances.clear_selection();
        gimmickelevator_2145_instances.clear_selection();
        if (!check_overlap(gimmickelevatordoor_2144_instances, gimmickelevator_2145_instances)) goto event_1608_33_end;
        for (ObjectIterator it(gimmickelevator_2145_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(gimmickelevatordoor_2144_instances, it.current_index, default_active_instance))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)get_single(gimmickelevatordoor_2144_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1608_33_end: ;
}
void Frames::event_func_8035()
{
    // event 1609_33
    {
        if (!(group_main_engine_1)) goto event_1609_33_end;
        gimmickelevatordoor_2144_instances.clear_selection();
        gimmickpolepodcaseinner_2138_instances.clear_selection();
        if (!check_overlap(gimmickelevatordoor_2144_instances, gimmickpolepodcaseinner_2138_instances)) goto event_1609_33_end;
        for (ObjectIterator it(gimmickpolepodcaseinner_2138_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(gimmickelevatordoor_2144_instances, it.current_index, default_active_instance))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)get_single(gimmickelevatordoor_2144_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1609_33_end: ;
}
void Frames::event_func_8036()
{
    // event 1610_33
    {
        if (!(group_main_engine_1)) goto event_1610_33_end;
        gimmickelevatordoor_2144_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1610_33_end: ;
}
void Frames::event_func_8037()
{
    // event 1611_33
    {
        if (!(group_main_engine_1)) goto event_1611_33_end;
        gimmickelevatordoor_2144_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2144_instances.has_selection()) goto event_1611_33_end;
        gimmickelevator_2145_instances.clear_selection();
        if (!check_overlap(gimmickelevatordoor_2144_instances, gimmickelevator_2145_instances)) goto event_1611_33_end;
        if (!check_not_overlap(gimmickelevator_2145_instances, playersensorbottombig_414_instances)) goto event_1611_33_end;
        for (ObjectIterator it(gimmickelevator_2145_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1611_33_end: ;
}
void Frames::event_func_8038()
{
    // event 1612_33
    {
        if (!(group_main_engine_1)) goto event_1612_33_end;
        gimmickelevatordoor_2144_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (1))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2144_instances.has_selection()) goto event_1612_33_end;
        gimmickelevator_2145_instances.clear_selection();
        if (!check_overlap(gimmickelevatordoor_2144_instances, gimmickelevator_2145_instances)) goto event_1612_33_end;
        for (ObjectIterator it(gimmickelevator_2145_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1612_33_end: ;
}
void Frames::event_func_8039()
{
    // event 1613_33
    {
        if (!(group_main_engine_1)) goto event_1613_33_end;
        gimmickelevatorpole_2137_instances.clear_selection();
        for (ObjectIterator it(gimmickelevatorpole_2137_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1613_33_end: ;
}
void Frames::event_func_8040()
{
    // event 1614_33
    {
        if (!(group_main_engine_1)) goto event_1614_33_end;
        gimmickelevator_2145_instances.clear_selection();
        gimmickelevatorpole_2137_instances.clear_selection();
        if (!check_overlap(gimmickelevator_2145_instances, gimmickelevatorpole_2137_instances)) goto event_1614_33_end;
        gimmickelevatordoor_2144_instances.clear_selection();
        if (!check_overlap(gimmickelevator_2145_instances, gimmickelevatordoor_2144_instances)) goto event_1614_33_end;
        for (ObjectIterator it(gimmickelevatordoor_2144_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (90.0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (270.0))) { it.deselect(); continue; }
        }
        if (!gimmickelevatordoor_2144_instances.has_selection()) goto event_1614_33_end;
        for (ObjectIterator it(gimmickelevatorpole_2137_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1614_33_end: ;
}
void Frames::event_func_8041()
{
    // event 1772_33
    {
        if (!(group_main_engine_1)) goto event_1772_33_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 6986, 1025, 7093, 1072)) > (0))) goto event_1772_33_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1772_33_end: ;
}
void Frames::event_func_8042()
{
    // event 1773_33
    {
        if (!(group_main_engine_1)) goto event_1773_33_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 6667, 713, 7028, 760)) > (0))) goto event_1773_33_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1773_33_end: ;
}
void Frames::event_func_8043()
{
    // event 1780_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1780_33_end;
        if (!((frame_right()) > (((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)))) goto event_1780_33_end;
        if (not_always_1780_33 > loop_count) {
            not_always_1780_33 = loop_count + 2;
            goto event_1780_33_end;
        }
        not_always_1780_33 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->set_visible(false);
        ((Active*)get_instance(ship1_2107_instances))->set_visible(true);
        ((Active*)get_instance(ship2_2110_instances))->set_visible(true);
        ((Active*)get_instance(shipcable_2108_instances))->set_visible(true);
        ((Active*)get_instance(shipcable2_2104_instances))->set_visible(true);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1780_33_end: ;
}
void Frames::event_func_8044()
{
    // event 1781_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1781_33_end;
        if (!((frame_left()) < (11400))) goto event_1781_33_end;
        if (not_always_1781_33 > loop_count) {
            not_always_1781_33 = loop_count + 2;
            goto event_1781_33_end;
        }
        not_always_1781_33 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->set_visible(true);
        ((Active*)get_instance(ship1_2107_instances))->set_visible(false);
        ((Active*)get_instance(ship2_2110_instances))->set_visible(false);
        ((Active*)get_instance(shipcable_2108_instances))->set_visible(false);
        ((Active*)get_instance(shipcable2_2104_instances))->set_visible(false);
    }
    event_1781_33_end: ;
}
void Frames::event_func_8045()
{
    // event 1782_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1782_33_end;
        if (!(((Active*)get_instance(ship2_2110_instances))->flags & VISIBLE)) goto event_1782_33_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1782_33_end;
        ((Active*)get_instance(ship2_2110_instances))->set_x(((Active*)get_instance(ship2_2110_instances))->get_x()+1);
    }
    event_1782_33_end: ;
}
void Frames::event_func_8046()
{
    // event 1783_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1783_33_end;
        if (!(((Active*)get_instance(ship2_2110_instances))->flags & VISIBLE)) goto event_1783_33_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1783_33_end;
        ((Active*)get_instance(ship1_2107_instances))->set_x(((Active*)get_instance(ship1_2107_instances))->get_x()+1);
    }
    event_1783_33_end: ;
}
void Frames::event_func_8047()
{
    // event 1784_33
    bool or_result_1784_33 = false;
    bool or_temp_result_1784_33_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto or_event_1784_33_0_end;
        ship2_2110_instances.clear_selection();
        for (ObjectIterator it(ship2_2110_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ship2_2110_instances.has_selection()) goto or_event_1784_33_0_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto or_event_1784_33_0_end;
        or_result_1784_33 = true;
        or_temp_result_1784_33_0 = true;
    }
    or_event_1784_33_0_end: ;
    ship2_2110_instances.clear_saved_selection();
    if (or_temp_result_1784_33_0) {
        ship2_2110_instances.save_selection();
    }
    // event 1784_33
    bool or_temp_result_1784_33_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto or_event_1784_33_1_end;
        ship2_2110_instances.clear_selection();
        for (ObjectIterator it(ship2_2110_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ship2_2110_instances.has_selection()) goto or_event_1784_33_1_end;
        if (!((global_values->get_int(3)%MathHelper()%12) == (0))) goto or_event_1784_33_1_end;
        or_result_1784_33 = true;
        or_temp_result_1784_33_1 = true;
        or_event_1784_33_1_end: ;
        if (or_temp_result_1784_33_1) {
            ship2_2110_instances.save_selection();
        }
        if (!or_result_1784_33) goto or_final_or_event_1784_33_1_end;
        ship2_2110_instances.empty_selection();
        if (or_temp_result_1784_33_0 || or_temp_result_1784_33_1) {
            ship2_2110_instances.restore_selection();
        }
        FrameObject * single_instance_1784_33_0; single_instance_1784_33_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(ship2_2110_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shipbullet_2109(parent->x + -56, parent->y + 18), parent->layer);
                if (single_instance_1784_33_0 == NULL)
                    single_instance_1784_33_0 = new_obj;
            }
        }
        if (single_instance_1784_33_0 == NULL) {
            single_instance_1784_33_0 = add_object(create_shipbullet_2109(0, 0), 0);
            single_instance_1784_33_0->destroy();
        }
        ((Active*)((Active*)single_instance_1784_33_0))->set_x(((Active*)single_instance_1784_33_0)->get_x()+randrange_event(120));
        ((Active*)((Active*)single_instance_1784_33_0))->set_angle(30-randrange_event(61), 0);
    }
    or_final_or_event_1784_33_1_end: ;
}
void Frames::event_func_8048()
{
    // event 1785_33
    bool or_result_1785_33 = false;
    bool or_temp_result_1785_33_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto or_event_1785_33_0_end;
        ship2_2110_instances.clear_selection();
        for (ObjectIterator it(ship2_2110_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ship2_2110_instances.has_selection()) goto or_event_1785_33_0_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto or_event_1785_33_0_end;
        or_result_1785_33 = true;
        or_temp_result_1785_33_0 = true;
    }
    or_event_1785_33_0_end: ;
    ship2_2110_instances.clear_saved_selection();
    if (or_temp_result_1785_33_0) {
        ship2_2110_instances.save_selection();
    }
    // event 1785_33
    bool or_temp_result_1785_33_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto or_event_1785_33_1_end;
        ship2_2110_instances.clear_selection();
        for (ObjectIterator it(ship2_2110_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ship2_2110_instances.has_selection()) goto or_event_1785_33_1_end;
        if (!((global_values->get_int(3)%MathHelper()%12) == (0))) goto or_event_1785_33_1_end;
        or_result_1785_33 = true;
        or_temp_result_1785_33_1 = true;
        or_event_1785_33_1_end: ;
        if (or_temp_result_1785_33_1) {
            ship2_2110_instances.save_selection();
        }
        if (!or_result_1785_33) goto or_final_or_event_1785_33_1_end;
        ship2_2110_instances.empty_selection();
        if (or_temp_result_1785_33_0 || or_temp_result_1785_33_1) {
            ship2_2110_instances.restore_selection();
        }
        FrameObject * single_instance_1785_33_0; single_instance_1785_33_0 = NULL;
        // select single: true false false
        ship1_2107_instances.clear_selection();
        for (ObjectIterator p_it(ship1_2107_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shipbullet_2109(parent->x + -31, parent->y + 9), parent->layer);
                if (single_instance_1785_33_0 == NULL)
                    single_instance_1785_33_0 = new_obj;
            }
        }
        if (single_instance_1785_33_0 == NULL) {
            single_instance_1785_33_0 = add_object(create_shipbullet_2109(0, 0), 0);
            single_instance_1785_33_0->destroy();
        }
        ((Active*)((Active*)single_instance_1785_33_0))->set_x(((Active*)single_instance_1785_33_0)->get_x()+randrange_event(60));
        ((Active*)((Active*)single_instance_1785_33_0))->set_angle(30-randrange_event(61), 0);
        ((Active*)((Active*)single_instance_1785_33_0))->set_direction(1);
    }
    or_final_or_event_1785_33_1_end: ;
}
void Frames::event_func_8049()
{
    // event 1786_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1786_33_end;
        shipbullet_2109_instances.clear_selection();
        for (ObjectIterator it(shipbullet_2109_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (0))) { it.deselect(); continue; }
        }
        if (!shipbullet_2109_instances.has_selection()) goto event_1786_33_end;
        for (ObjectIterator it(shipbullet_2109_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8-((Active*)*it)->get_direction()*4);
            ((Active*)*it)->alterables->values.add(0, 1-((Active*)*it)->get_direction()*0.5);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+sin_deg(((Active*)*it)->get_angle())*(4-((Active*)*it)->get_direction()*2));
        }
    }
    event_1786_33_end: ;
}
void Frames::event_func_8050()
{
    // event 1787_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1787_33_end;
        shipbullet_2109_instances.clear_selection();
        for (ObjectIterator it(shipbullet_2109_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (20))) { it.deselect(); continue; }
        }
        if (!shipbullet_2109_instances.has_selection()) goto event_1787_33_end;
        for (ObjectIterator it(shipbullet_2109_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1787_33_end: ;
}
void Frames::event_func_8051()
{
    // event 1788_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1788_33_end;
        if (!(((Active*)get_instance(ship2_2110_instances))->flags & VISIBLE)) goto event_1788_33_end;
        ((Active*)get_instance(ship2_2110_instances))->set_y(frame_top()*0.95+50);
        ((Active*)get_instance(shipcable_2108_instances))->set_x(((Active*)get_instance(ship2_2110_instances))->get_x());
        ((Active*)get_instance(shipcable_2108_instances))->set_y(((Active*)get_instance(ship2_2110_instances))->get_action_y()+((Active*)get_instance(ship2_2110_instances))->alterables->values.get(0));
        {
            FrameObject * parent = ((Active*)get_instance(shipcable_2108_instances));
            if (parent == NULL) goto pos_end_1788_33_0;
            ((Active*)get_instance(shipcable2_2104_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1788_33_0: ;
        }
        ((Active*)get_instance(ship1_2107_instances))->set_y(frame_top()*0.97+50);
        ((Active*)get_instance(ship2_2110_instances))->alterables->values.set(0, get_max(((Active*)get_instance(ship2_2110_instances))->alterables->values.get(0)-0.2, 0));
        ((Active*)get_instance(ship2_2110_instances))->alterables->values.add(1, 1);
    }
    event_1788_33_end: ;
}
void Frames::event_func_8052()
{
    // event 1789_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1789_33_end;
        if (!(((Active*)get_instance(shipcable_2108_instances))->flags & VISIBLE)) goto event_1789_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(0)) > (20))) goto event_1789_33_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1789_33_end;
        FrameObject * single_instance_1789_33_0; single_instance_1789_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(shipcable_2108_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1789_33_0 == NULL)
                    single_instance_1789_33_0 = new_obj;
            }
        }
        if (single_instance_1789_33_0 == NULL) {
            single_instance_1789_33_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1789_33_0->destroy();
        }
        ((Active*)((Active*)single_instance_1789_33_0))->set_scale(0.3);
        ((Active*)((Active*)single_instance_1789_33_0))->alterables->values.set(0, -10+randrange_event(21));
        ((Active*)((Active*)single_instance_1789_33_0))->alterables->values.set(1, -10+randrange_event(21));
        ((Active*)((Active*)single_instance_1789_33_0))->alterables->values.set(2, 1);
    }
    event_1789_33_end: ;
}
void Frames::event_func_8053()
{
    // event 1790_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scenery_shift_old_1)) goto event_1790_33_end;
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!ringsparkle_147_instances.has_selection()) goto event_1790_33_end;
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(shipcable_2108_instances))->get_action_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(shipcable_2108_instances))->get_action_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1790_33_end: ;
}
void Frames::event_func_8054()
{
    // event 1791_33
    {
        if (!(group_main_engine_1)) goto event_1791_33_end;
        if (!((frame_right()) > (((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)))) goto event_1791_33_end;
        if (not_always_1791_33 > loop_count) {
            not_always_1791_33 = loop_count + 2;
            goto event_1791_33_end;
        }
        not_always_1791_33 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->set_visible(false);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->flags.enable(1);
    }
    event_1791_33_end: ;
}
void Frames::event_func_8055()
{
    // event 1792_33
    {
        if (!(group_main_engine_1)) goto event_1792_33_end;
        if (!((frame_left()) < (11400))) goto event_1792_33_end;
        if (not_always_1792_33 > loop_count) {
            not_always_1792_33 = loop_count + 2;
            goto event_1792_33_end;
        }
        not_always_1792_33 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->set_visible(true);
    }
    event_1792_33_end: ;
}
void Frames::event_func_8056()
{
    // event 1793_33
    {
        if (!(group_main_engine_1)) goto event_1793_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-300-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*20))) goto event_1793_33_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1) goto event_1793_33_end;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        if (!group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1) {
            group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1 = true;
        }
            group_pause_1 = false;
    
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_113);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(2, 0);
    }
    event_1793_33_end: ;
}
void Frames::event_func_8057()
{
    // event 1794_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1794_33_end;
        if (once_condition_1794_33) goto event_1794_33_end;
        once_condition_1794_33 = true;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1794_33_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(10, frame_left()+global_values->get(16)+1000);
        ((Active*)get_instance(bosspantherlegfr_2126_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->set_visible(true);
        ((Active*)get_instance(bosspanthershoulderf2_2124_instances))->set_visible(true);
        ((Active*)get_instance(bosspanthershoulderf_2123_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherkneef_2121_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherlegfl_2122_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherhipf_2120_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherjaw_2118_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherhead_2117_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherfootfl_2116_instances))->set_visible(true);
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosspanthertail_2127_instances.clear_selection();
        for (ObjectIterator it(bosspanthertail_2127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(bosspantherrider_2114_instances))->set_visible(true);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.add(11, 10);
    }
    event_1794_33_end: ;
}
void Frames::event_func_8058()
{
    // event 1795_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1795_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) < (60))) goto event_1795_33_end;
        ((Active*)get_instance(ship2_2110_instances))->alterables->values.add(1, 1);
    }
    event_1795_33_end: ;
}
void Frames::event_func_8059()
{
    // event 1796_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1796_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (20))) goto event_1796_33_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(26);
        }
        media.play(str_data_voices_eng_mi_milla_gasp_ogg_155, 28-1);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1796_33_end: ;
}
void Frames::event_func_8060()
{
    // event 1797_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1797_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) >= (60))) goto event_1797_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) <= (61))) goto event_1797_33_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 15);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
    }
    event_1797_33_end: ;
}
void Frames::event_func_8061()
{
    // event 1798_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1798_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (60))) goto event_1798_33_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+global_values->get(16)))) goto event_1798_33_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)+200);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(10);
        ((Active*)get_instance(ship2_2110_instances))->alterables->values.add(1, 1);
    }
    event_1798_33_end: ;
}
void Frames::event_func_8062()
{
    // event 1799_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1799_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (61))) goto event_1799_33_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) >= (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)))) goto event_1799_33_end;
        ((Active*)get_instance(ship2_2110_instances))->alterables->values.set(1, 439);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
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
    event_1799_33_end: ;
}
void Frames::event_func_8063()
{
    // event 1800_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1800_33_end;
        if (once_condition_1800_33) goto event_1800_33_end;
        once_condition_1800_33 = true;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_1800_33_end;
        ((Active*)get_instance(ship2_2110_instances))->alterables->values.set(1, 270);
    }
    event_1800_33_end: ;
}
void Frames::event_func_8064()
{
    // event 1801_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1801_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) >= (270))) goto event_1801_33_end;
        ((Active*)get_instance(ship2_2110_instances))->alterables->values.add(1, 1);
    }
    event_1801_33_end: ;
}
void Frames::event_func_8065()
{
    // event 1802_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1802_33_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (80))) goto event_1802_33_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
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
    event_1802_33_end: ;
}
void Frames::event_func_8066()
{
    // event 1803_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1803_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1803_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) < (360))) goto event_1803_33_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.9);
    }
    event_1803_33_end: ;
}
void Frames::event_func_8067()
{
    // event 1804_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1804_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1804_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0))) goto event_1804_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1804_33_end;
        global_values->set(1, 2);
        FrameObject * single_instance_1804_33_0; single_instance_1804_33_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1804_33_0 == NULL)
                    single_instance_1804_33_0 = new_obj;
            }
        }
        if (single_instance_1804_33_0 == NULL) {
            single_instance_1804_33_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_1804_33_0->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 25);
        }
        ((Active*)((Active*)single_instance_1804_33_0))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1804_33_0))->set_direction(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1804_33_0))->set_angle(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        ((Active*)((Active*)single_instance_1804_33_0))->move_back();
    }
    event_1804_33_end: ;
}
void Frames::event_func_8068()
{
    // event 1805_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1805_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0))) goto event_1805_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (0))) goto event_1805_33_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1805_33_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1805_33_end: ;
}
void Frames::event_func_8069()
{
    // event 1806_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1806_33_end;
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-20+sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)+((Active*)*it)->alterables->values.get(0)*20)*(32-((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(0)*32));
            ((Active*)*it)->set_y(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(11)+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)+((Active*)*it)->alterables->values.get(0)*20)*(32-((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(0)*32)-sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-20);
        }
    }
    event_1806_33_end: ;
}
void Frames::event_func_8070()
{
    // event 1807_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1807_33_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(0, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-110)*MathHelper()*2*-140+100);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(2, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-130)*MathHelper()*2*-140+60);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-90)*MathHelper()*2*120-70);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(3, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-90)*MathHelper()*2*100-100);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(6, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-80)*MathHelper()*2*160-140);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(4, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-70)*MathHelper()*2*120-60);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(5, sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)*0.5-80)*MathHelper()*2*-60+10);
    }
    event_1807_33_end: ;
}
void Frames::event_func_8071()
{
    // event 1808_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1808_33_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(0, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(0)*(1-((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(0)));
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(2, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(2)*(1-((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(0)));
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(1, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(1)*(1-((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(0)));
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(3, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(3)*(1-((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(0)));
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(6, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(6)*(1-((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(0)));
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(4, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(4)*(1-((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(0)));
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(5, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(5)*(1-((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(0)));
    }
    event_1808_33_end: ;
}
void Frames::event_func_8072()
{
    // event 1809_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1809_33_end;
        ((Active*)get_instance(bosspanthershoulderf_2123_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(0)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherlegfr_2126_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(2)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(5)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherhipf_2120_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(1)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherkneef_2121_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(4)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherlegfl_2122_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(3)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherfootfl_2116_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(6)+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 0);
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 0);
        }
        ((Active*)get_instance(bosspanthershoulderf2_2124_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(0)*0.5-45+((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherhead_2117_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherrider_2114_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8), 0);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_angle(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8)+((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(0), 0);
    }
    event_1809_33_end: ;
}
void Frames::event_func_8073()
{
    // event 1810_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1810_33_end;
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosspantherribs_2115_instances.has_selection()) goto event_1810_33_end;
        {
            FrameObject * parent = ((Active*)get_single(bosspantherribs_2115_instances));
            if (parent == NULL) goto pos_end_1810_33_0;
            ((Active*)get_instance(bosspanthershoulderf_2123_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1810_33_0: ;
        }
        ((Active*)get_instance(bosspantherhead_2117_instances))->set_x(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_single(bosspantherribs_2115_instances, default_active_instance))->alterables->values.get(0)*-20+sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)+(((Active*)get_single(bosspantherribs_2115_instances, default_active_instance))->alterables->values.get(0)-1)*20)*(32-((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(0)*32));
        ((Active*)get_instance(bosspantherhead_2117_instances))->set_y(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(11)+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)+(((Active*)get_single(bosspantherribs_2115_instances, default_active_instance))->alterables->values.get(0)-1)*20)*(32-((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(0)*32)-sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_single(bosspantherribs_2115_instances, default_active_instance))->alterables->values.get(0)*-20);
    }
    event_1810_33_end: ;
}
void Frames::event_func_8074()
{
    // event 1811_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1811_33_end;
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!bosspantherribs_2115_instances.has_selection()) goto event_1811_33_end;
        {
            FrameObject * parent = ((Active*)get_single(bosspantherribs_2115_instances));
            if (parent == NULL) goto pos_end_1811_33_0;
            ((Active*)get_instance(bosspantherhipf_2120_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1811_33_0: ;
        }
    }
    event_1811_33_end: ;
}
void Frames::event_func_8075()
{
    // event 1812_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1812_33_end;
        {
            FrameObject * parent = ((Active*)get_instance(bosspanthershoulderf_2123_instances));
            if (parent == NULL) goto pos_end_1812_33_0;
            ((Active*)get_instance(bosspantherlegfr_2126_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1812_33_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherlegfr_2126_instances));
            if (parent == NULL) goto pos_end_1812_33_1;
            ((Active*)get_instance(bosspantherfootfr_2125_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1812_33_1: ;
        }
        bosspanthertail_2127_instances.clear_selection();
        for (ObjectIterator it(bosspanthertail_2127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosspantherhipf_2120_instances))->get_x()+cos_deg(sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(9)+((Active*)*it)->alterables->values.get(0)*20)*30-((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-24);
            ((Active*)*it)->set_y(((Active*)get_instance(bosspantherhipf_2120_instances))->get_y()+sin_deg(sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(9)+((Active*)*it)->alterables->values.get(0)*20)*30-((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*-24);
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherhipf_2120_instances));
            if (parent == NULL) goto pos_end_1812_33_2;
            ((Active*)get_instance(bosspantherkneef_2121_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1812_33_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherkneef_2121_instances));
            if (parent == NULL) goto pos_end_1812_33_3;
            ((Active*)get_instance(bosspantherlegfl_2122_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1812_33_3: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherlegfl_2122_instances));
            if (parent == NULL) goto pos_end_1812_33_4;
            ((Active*)get_instance(bosspantherfootfl_2116_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1812_33_4: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspanthershoulderf_2123_instances));
            if (parent == NULL) goto pos_end_1812_33_5;
            ((Active*)get_instance(bosspanthershoulderf2_2124_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1812_33_5: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(bosspantherhead_2117_instances));
            if (parent == NULL) goto pos_end_1812_33_6;
            ((Active*)get_instance(bosspantherrider_2114_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1812_33_6: ;
        }
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_x(((Active*)get_instance(bosspantherhead_2117_instances))->get_x()+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_y(((Active*)get_instance(bosspantherhead_2117_instances))->get_y()-sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(1)+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherfrontcannon_2119_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosspantherjaw_2118_instances))->set_x(((Active*)get_instance(bosspantherhead_2117_instances))->get_x()+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosspantherjaw_2118_instances))->set_y(((Active*)get_instance(bosspantherhead_2117_instances))->get_y()-sin_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(1)+cos_deg(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(8))*((Active*)get_instance(bosspantherjaw_2118_instances))->alterables->values.get(2));
    }
    event_1812_33_end: ;
}
void Frames::event_func_8076()
{
    // event 1813_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1813_33_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(12, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(13));
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(9, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(13));
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(12, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(12)%MathHelper()%360);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(9, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(9)%MathHelper()%360);
    }
    event_1813_33_end: ;
}
void Frames::event_func_8077()
{
    // event 1814_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1814_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (320))) goto event_1814_33_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(16);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1814_33_end: ;
}
void Frames::event_func_8078()
{
    // event 1815_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1815_33_end;
        set_display_center(-1, ((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-120+randrange_event(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1815_33_end: ;
}
void Frames::event_func_8079()
{
    // event 1816_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1816_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (360))) goto event_1816_33_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.set(10, frame_left()-700);
        ((Active*)get_instance(bosspantherlegfr_2126_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherfootfr_2125_instances))->set_visible(true);
        ((Active*)get_instance(bosspanthershoulderf2_2124_instances))->set_visible(true);
        ((Active*)get_instance(bosspanthershoulderf_2123_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherkneef_2121_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherlegfl_2122_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherhipf_2120_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherfrontcannon_2119_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherjaw_2118_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherhead_2117_instances))->set_visible(true);
        ((Active*)get_instance(bosspantherfootfl_2116_instances))->set_visible(true);
        bosspantherribs_2115_instances.clear_selection();
        for (ObjectIterator it(bosspantherribs_2115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosspanthertail_2127_instances.clear_selection();
        for (ObjectIterator it(bosspanthertail_2127_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(bosspantherrider_2114_instances))->set_visible(true);
    }
    event_1816_33_end: ;
}
void Frames::event_func_8080()
{
    // event 1817_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1817_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) > (360))) goto event_1817_33_end;
        if (!((((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(1)) == (0))) goto event_1817_33_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(10)) < (frame_left()-50))) goto event_1817_33_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.add(10, 16-((Active*)get_instance(bosspanthershoulderf2_2124_instances))->alterables->values.get(0)*16);
    }
    event_1817_33_end: ;
}
void Frames::event_func_8081()
{
    // event 1818_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1818_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) > (100))) goto event_1818_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) < (360))) goto event_1818_33_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+0.2, 10));
    }
    event_1818_33_end: ;
}
void Frames::event_func_8082()
{
    // event 1819_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1819_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (280))) goto event_1819_33_end;
        if (once_condition_1819_33) goto event_1819_33_end;
        once_condition_1819_33 = true;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1819_33_end: ;
}
void Frames::event_func_8083()
{
    // event 1820_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1820_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (320))) goto event_1820_33_end;
        if (once_condition_1820_33) goto event_1820_33_end;
        once_condition_1820_33 = true;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1820_33_end: ;
}
void Frames::event_func_8084()
{
    // event 1821_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1821_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (330))) goto event_1821_33_end;
        if (once_condition_1821_33) goto event_1821_33_end;
        once_condition_1821_33 = true;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1821_33_end: ;
}
void Frames::event_func_8085()
{
    // event 1822_33
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_robopanther_appears_1)) goto event_1822_33_end;
        if (!((((Active*)get_instance(ship2_2110_instances))->alterables->values.get(1)) == (340))) goto event_1822_33_end;
        if (once_condition_1822_33) goto event_1822_33_end;
        once_condition_1822_33 = true;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
    }
    event_1822_33_end: ;
}
