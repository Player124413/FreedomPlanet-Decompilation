#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6313()
{
    // event 1587_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1587_28_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
    }
    event_1587_28_end: ;
}
void Frames::col_22_28()
{
    event_func_6313();
}
void Frames::event_func_6314()
{
    // event 1882_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1882_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1882_28_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1882_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        enemyrock_674_instances.clear_selection();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->advance_movement(+1);
            ((Active*)*it)->set_scale(1);
        }
    }
    event_1882_28_end: ;
}
void Frames::col_23_28()
{
    event_func_6314();
}
void Frames::event_func_6315()
{
    // event 1883_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1883_28_end;
        FrameObject * single_instance_1883_28_0; single_instance_1883_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_347(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1883_28_0 == NULL)
                single_instance_1883_28_0 = new_obj;
        }
        FrameObject * single_instance_1883_28_1; single_instance_1883_28_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1883_28_1 == NULL)
                single_instance_1883_28_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1883_28_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1883_28_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1883_28_0))->move_back();
        ((Active*)((Active*)single_instance_1883_28_1))->alterables->values.set(1, ((Active*)get_instance(minibossflame_1323_instances, default_active_instance))->alterables->values.get(4));
    }
    event_1883_28_end: ;
}
void Frames::col_25_28()
{
    event_func_6315();
}
void Frames::event_func_6316()
{
    // event 2068_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cave_in_1)) goto event_2068_28_end;
        bossmantalithhead_1722_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1722_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (40))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1722_instances.has_selection()) goto event_2068_28_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
    }
    event_2068_28_end: ;
}
void Frames::col_32_28()
{
    event_func_6316();
}
void Frames::event_func_6317()
{
    // event 2030_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1)) goto event_2030_28_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) > (10))) goto event_2030_28_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(0))) goto event_2030_28_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->advance_movement(+1);
        ((Active*)((Active*)col_instance_1))->set_scale(1);
    }
    event_2030_28_end: ;
}
void Frames::col_34_28()
{
    event_func_6317();
}
void Frames::test_collisions_28()
{
    test_collisions(qualifier_19, enemyiris_1307_instances, 2147483648, 1, (EventFunction)&Frames::col_15_24);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(playercharactersensor_400_instances, enemyrock_674_instances, 1, 1, (EventFunction)&Frames::col_2_28);
    test_collisions(enemylimiter_367_instances, enemyfirespitter_1509_instances, 1, 1, (EventFunction)&Frames::col_3_26);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(playercharactersensor_400_instances, bossslash_1651_instances, 2, 1, (EventFunction)&Frames::col_6_28);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 1073741824, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(enemyiris_1307_instances, objectbluepot_1689_instances, 2, 1, (EventFunction)&Frames::col_22_24);
    test_collisions(qualifier_19, bossmantalitharm6_1723_instances, 134217728, 1, (EventFunction)&Frames::col_11_28);
    test_collisions(playercharactersensor_400_instances, bossmantalitharm6_1723_instances, 4, 2, (EventFunction)&Frames::col_12_28);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 67108864, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_19, bossslash_1651_instances, 33554432, 2, (EventFunction)&Frames::col_15_28);
    test_collisions(qualifier_19, hazardshockwave_1648_instances, 16777216, 1, (EventFunction)&Frames::col_16_28);
    test_collisions(qualifier_7, enemyrock_674_instances, 8388608, 2, (EventFunction)&Frames::col_17_28);
    test_collisions(shieldearth_331_instances, enemysentinelspike_1553_instances, 1, 1, (EventFunction)&Frames::col_17_27);
    test_collisions(playercharactersensor_400_instances, enemysentinelspike_1553_instances, 8, 2, (EventFunction)&Frames::col_18_27);
    test_collisions(qualifier_7, playerreflect_464_instances, 4194304, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(playercharactersensor_400_instances, bossmantalitharm3_1724_instances, 16, 1, (EventFunction)&Frames::col_21_28);
    test_collisions(playerprojectile_337_instances, shieldinstashield_376_instances, 4, 1, (EventFunction)&Frames::col_22_28);
    test_collisions(playercharactersensor_400_instances, bosschomp_1650_instances, 32, 1, (EventFunction)&Frames::col_23_28);
    test_collisions(qualifier_19, minibossflame_1323_instances, 2097152, 1, (EventFunction)&Frames::col_17_26);
    test_collisions(qualifier_19, bosschomp_1650_instances, 1048576, 2, (EventFunction)&Frames::col_25_28);
    test_collisions(qualifier_8, effectsdebris_336_instances, 33554432, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 16777216, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_19, enemysentinelspike_1553_instances, 524288, 4, (EventFunction)&Frames::col_24_27);
    test_collisions(qualifier_19, bossmantalitharm3_1724_instances, 262144, 2, (EventFunction)&Frames::col_11_28);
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
    for (it1 = breakableruins_1308_instances.begin(); it1 != breakableruins_1308_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_32_28();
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
    for (it1 = enemyrock_674_instances.begin(); it1 != enemyrock_674_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_34_28();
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
}
void Frames::event_func_6318()
{
    // event 198_28
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_198_28_end;
        {
            loop_player01_interruption_control_running = true;
            int times = int(1);
            loop_player01_interruption_control_index = 0;
            while (loop_player01_interruption_control_index < times) {
                loop_player01_interruption_control_16();
                if (!loop_player01_interruption_control_running) break;
                loop_player01_interruption_control_index++;
            }
        }
        // {}
        // {}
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
        // {}
    }
    event_198_28_end: ;
}
void Frames::event_func_6319()
{
    // event 528_28
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_528_28_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_528_28_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_528_28_end;
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playerskinsash_435_instances, it.current_index, default_active_instance))->get_frame());
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
    }
    event_528_28_end: ;
}
void Frames::event_func_6320()
{
    // event 529_28
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_529_28_end;
        playersensorbottombig_414_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_529_28_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_529_28_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (47))) goto event_529_28_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (28))) goto event_529_28_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 28);
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_529_28_end: ;
}
void Frames::event_func_6321()
{
    // event 531_28
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_531_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (7))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_531_28_end;
        laddertop_374_instances.clear_selection();
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!laddertop_374_instances.has_selection()) goto event_531_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_y()-36);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(7, 24);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        for (ObjectIterator it(laddertop_374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_531_28_end: ;
}
void Frames::event_func_6322()
{
    // event 537_28
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_537_28_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
        }
        ((Active*)get_instance(guiscoretimerings_468_instances))->force_frame(1);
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
        // {(435, 2): 'playerskinsash_435_instances'}
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_537_28_end: ;
}
void Frames::event_func_6323()
{
    // event 1321_28
    {
        if (!(group_main_engine_1)) goto event_1321_28_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1321_28_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (0))) goto event_1321_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1321_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1321_28_end;
        playersensorbottombig_414_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, laddertop_374_instances)) goto event_1321_28_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) < (4))) goto event_1321_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (46))) goto event_1321_28_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) < (4))) goto event_1321_28_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 28);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 25);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(laddertop_374_instances, default_active_instance))->get_y()+8);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 4);
        media.stop_sample(SOUND_COMMON_ROLLING_2_7);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_1321_28_end: ;
}
void Frames::event_func_6324()
{
    // event 1376_28
    {
        if (!(group_main_engine_1)) goto event_1376_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1376_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1376_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1376_28_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) >= (30))) goto event_1376_28_end;
        player_406_instances.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_20)) goto event_1376_28_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1376_28_end;
        media.play_id(SOUND_COMMON_EXPLODE7B_2_316, -1, 1);
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 20);
        }
    }
    event_1376_28_end: ;
}
void Frames::event_func_6325()
{
    // event 1400_28
    {
        if (!(group_main_engine_1)) goto event_1400_28_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1400_28_end;
        if (not_always_1400_28 > loop_count) {
            not_always_1400_28 = loop_count + 2;
            goto event_1400_28_end;
        }
        not_always_1400_28 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1400_28_end: ;
}
void Frames::event_func_6326()
{
    // event 1401_28
    {
        if (!(group_main_engine_1)) goto event_1401_28_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1401_28_end;
        if (not_always_1401_28 > loop_count) {
            not_always_1401_28 = loop_count + 2;
            goto event_1401_28_end;
        }
        not_always_1401_28 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1401_28_end: ;
}
void Frames::event_func_6327()
{
    // event 1402_28
    {
        if (!(group_main_engine_1)) goto event_1402_28_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1402_28_end;
        if (not_always_1402_28 > loop_count) {
            not_always_1402_28 = loop_count + 2;
            goto event_1402_28_end;
        }
        not_always_1402_28 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1402_28_end: ;
}
void Frames::event_func_6328()
{
    // event 1403_28
    {
        if (!(group_main_engine_1)) goto event_1403_28_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1403_28_end;
        if (not_always_1403_28 > loop_count) {
            not_always_1403_28 = loop_count + 2;
            goto event_1403_28_end;
        }
        not_always_1403_28 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1403_28_end: ;
}
void Frames::event_func_6329()
{
    // event 1404_28
    {
        if (!(group_main_engine_1)) goto event_1404_28_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1404_28_end;
        if (not_always_1404_28 > loop_count) {
            not_always_1404_28 = loop_count + 2;
            goto event_1404_28_end;
        }
        not_always_1404_28 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1404_28_end: ;
}
void Frames::event_func_6330()
{
    // event 1405_28
    {
        if (!(group_main_engine_1)) goto event_1405_28_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1405_28_end;
        if (not_always_1405_28 > loop_count) {
            not_always_1405_28 = loop_count + 2;
            goto event_1405_28_end;
        }
        not_always_1405_28 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1405_28_end: ;
}
void Frames::event_func_6331()
{
    // event 1406_28
    {
        if (!(group_main_engine_1)) goto event_1406_28_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1406_28_end;
        if (not_always_1406_28 > loop_count) {
            not_always_1406_28 = loop_count + 2;
            goto event_1406_28_end;
        }
        not_always_1406_28 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1406_28_end: ;
}
void Frames::event_func_6332()
{
    // event 1420_28
    {
        if (!(group_main_engine_1)) goto event_1420_28_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1420_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_single(qualifier_23, default_active_instance))->alterables->values.get(14));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(qualifier_23, default_active_instance))->get_y()+28);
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
        // {(2977, 2): 'gimmickwaterlevelmask1_2977_instances', (3233, 2): 'gimmickhangingmovingsensor_754_instances', (1000, 2): 'gimmickhangingidlesensor_757_instances', (1391, 2): 'gimmickhangingmovingsensor_754_instances', (1298, 2): 'gimmickhangingmovingsensor_754_instances', (754, 2): 'gimmickhangingmovingsensor_754_instances', (757, 2): 'gimmickhangingidlesensor_757_instances', (1690, 2): 'gimmickhangingmovingsensor_754_instances', (3974, 2): 'gimmickhangingidlesensor_757_instances', (2087, 2): 'gimmickhangingmovingsensor_2087_instances', (3391, 2): 'gimmickbgbarmask_3391_instances', (2434, 2): 'gimmicksbbarmask_2434_instances', (2098, 2): 'gimmickhangingidleballoon_2098_instances', (1371, 2): 'gimmickhangingmovingsensor2_1371_instances', (32814, 2): 'qualifier_23', (1381, 2): 'gimmickhangingidleswitch_1381_instances', (2978, 2): 'gimmickwaterlevelmask2_2978_instances', (1383, 2): 'gimmickhangingidlemover_1383_instances'}
    }
    event_1420_28_end: ;
}
void Frames::event_func_6333()
{
    // event 1425_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1425_28_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_23.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1425_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1425_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1425_28_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1425_28_end;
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
                loop_player01allsensors_14();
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
    event_1425_28_end: ;
}
void Frames::event_func_6334()
{
    // event 1426_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1426_28_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_23.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_23)) goto event_1426_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1426_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (41))) goto event_1426_28_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_1426_28_end;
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
                loop_player01allsensors_14();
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
    event_1426_28_end: ;
}
void Frames::event_func_6335()
{
    // event 1427_28
    {
        if (!(group_main_engine_1)) goto event_1427_28_end;
        ((Active*)get_instance(switchpressureplate_769_instances))->set_visible(true);
        ((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(switchwallplate_831_instances))->set_visible(true);
        ((Active*)get_instance(switchwallplate2_1545_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(switchwallplate2_1545_instances))->set_visible(true);
    }
    event_1427_28_end: ;
}
void Frames::event_func_6336()
{
    // event 1428_28
    bool or_result_1428_28 = false;
    bool or_temp_result_1428_28_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1428_28_0_end;
        playersensorrightbig_410_instances.clear_selection();
        switchwallplate2_1545_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchwallplate2_1545_instances)) goto or_event_1428_28_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1428_28_0_end;
        or_result_1428_28 = true;
        or_temp_result_1428_28_0 = true;
    }
    or_event_1428_28_0_end: ;
    switchwallplate2_1545_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1428_28_0) {
        switchwallplate2_1545_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1428_28
    bool or_temp_result_1428_28_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1428_28_1_end;
        playersensorrightbig_410_instances.clear_selection();
        switchwallplate2_1545_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchwallplate2_1545_instances)) goto or_event_1428_28_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1428_28_1_end;
        or_result_1428_28 = true;
        or_temp_result_1428_28_1 = true;
    }
    or_event_1428_28_1_end: ;
    if (or_temp_result_1428_28_1) {
        switchwallplate2_1545_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1428_28
    bool or_temp_result_1428_28_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1428_28_2_end;
        playersensorrightbig_410_instances.clear_selection();
        switchwallplate2_1545_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchwallplate2_1545_instances)) goto or_event_1428_28_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1428_28_2_end;
        or_result_1428_28 = true;
        or_temp_result_1428_28_2 = true;
        or_event_1428_28_2_end: ;
        if (or_temp_result_1428_28_2) {
            switchwallplate2_1545_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playersensorrightbig_410_instances.save_selection();
        }
        if (!or_result_1428_28) goto or_final_or_event_1428_28_2_end;
        switchwallplate2_1545_instances.empty_selection();
        playersensorrightbig_410_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1428_28_0 || or_temp_result_1428_28_1 || or_temp_result_1428_28_2) {
            switchwallplate2_1545_instances.restore_selection();
        }
        if (or_temp_result_1428_28_0 || or_temp_result_1428_28_1 || or_temp_result_1428_28_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1428_28_0 || or_temp_result_1428_28_1 || or_temp_result_1428_28_2) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(switchwallplate2_1545_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1428_28_2_end: ;
}
void Frames::event_func_6337()
{
    // event 1429_28
    {
        if (!(group_main_engine_1)) goto event_1429_28_end;
        if (!(((Active*)get_instance(switchwallplate2_1545_instances))->alterables->flags.is_on(0))) goto event_1429_28_end;
        if (not_always_1429_28 > loop_count) {
            not_always_1429_28 = loop_count + 2;
            goto event_1429_28_end;
        }
        not_always_1429_28 = loop_count + 2;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(switchwallplate2_1545_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(switchwallplate2_1545_instances))->alterables->values.set(3, 0);
    }
    event_1429_28_end: ;
}
void Frames::event_func_6338()
{
    // event 1430_28
    bool or_result_1430_28 = false;
    bool or_temp_result_1430_28_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1430_28_0_end;
        playersensorleftbig_408_instances.clear_selection();
        switchwallplate_831_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchwallplate_831_instances)) goto or_event_1430_28_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1430_28_0_end;
        or_result_1430_28 = true;
        or_temp_result_1430_28_0 = true;
    }
    or_event_1430_28_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    switchwallplate_831_instances.clear_saved_selection();
    if (or_temp_result_1430_28_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
        switchwallplate_831_instances.save_selection();
    }
    // event 1430_28
    bool or_temp_result_1430_28_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1430_28_1_end;
        playersensorleftbig_408_instances.clear_selection();
        switchwallplate_831_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchwallplate_831_instances)) goto or_event_1430_28_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1430_28_1_end;
        or_result_1430_28 = true;
        or_temp_result_1430_28_1 = true;
    }
    or_event_1430_28_1_end: ;
    if (or_temp_result_1430_28_1) {
        playermovementvalues_257_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
        switchwallplate_831_instances.save_selection();
    }
    // event 1430_28
    bool or_temp_result_1430_28_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1430_28_2_end;
        playersensorleftbig_408_instances.clear_selection();
        switchwallplate_831_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchwallplate_831_instances)) goto or_event_1430_28_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1430_28_2_end;
        or_result_1430_28 = true;
        or_temp_result_1430_28_2 = true;
        or_event_1430_28_2_end: ;
        if (or_temp_result_1430_28_2) {
            playermovementvalues_257_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
            switchwallplate_831_instances.save_selection();
        }
        if (!or_result_1430_28) goto or_final_or_event_1430_28_2_end;
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        switchwallplate_831_instances.empty_selection();
        if (or_temp_result_1430_28_0 || or_temp_result_1430_28_1 || or_temp_result_1430_28_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1430_28_0 || or_temp_result_1430_28_1 || or_temp_result_1430_28_2) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_1430_28_0 || or_temp_result_1430_28_1 || or_temp_result_1430_28_2) {
            switchwallplate_831_instances.restore_selection();
        }
        for (ObjectIterator it(switchwallplate_831_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1430_28_2_end: ;
}
void Frames::event_func_6339()
{
    // event 1434_28
    {
        if (!(group_main_engine_1)) goto event_1434_28_end;
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickhangingidleswitch_1381_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1381_instances.has_selection()) goto event_1434_28_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, ((Active*)*it)->alterables->values.get(0)+8));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+2);
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_14();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(1381, 2): 'gimmickhangingidleswitch_1381_instances'}
    }
    event_1434_28_end: ;
}
void Frames::event_func_6340()
{
    // event 1436_28
    bool or_result_1436_28 = false;
    bool or_temp_result_1436_28_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1436_28_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1436_28_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1436_28_0_end;
        player_406_instances.clear_selection();
        objectchair_539_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_539_instances)) goto or_event_1436_28_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1436_28_0_end;
        or_result_1436_28 = true;
        or_temp_result_1436_28_0 = true;
    }
    or_event_1436_28_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    objectchair_539_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_1436_28_0) {
        playermovementvalues_257_instances.save_selection();
        objectchair_539_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        player_406_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 1436_28
    bool or_temp_result_1436_28_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1436_28_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1436_28_1_end;
        player_406_instances.clear_selection();
        objectchair_539_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_539_instances)) goto or_event_1436_28_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1436_28_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1436_28_1_end;
        or_result_1436_28 = true;
        or_temp_result_1436_28_1 = true;
        or_event_1436_28_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_1436_28_1) {
            playermovementvalues_257_instances.save_selection();
            objectchair_539_instances.save_selection();
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
        }
        if (!or_result_1436_28) goto or_final_or_event_1436_28_1_end;
        playerothers_131_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        objectchair_539_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1436_28_0 || or_temp_result_1436_28_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1436_28_0 || or_temp_result_1436_28_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1436_28_0 || or_temp_result_1436_28_1) {
            objectchair_539_instances.restore_selection();
        }
        if (or_temp_result_1436_28_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1436_28_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1436_28_0) {
            playerothers_131_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1436_28_1_end: ;
}
void Frames::event_func_6341()
{
    // event 1448_28
    {
        if (!(group_main_engine_1)) goto event_1448_28_end;
        objectbluepot_1689_instances.clear_selection();
        for (ObjectIterator it(objectbluepot_1689_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (5))) { it.deselect(); continue; }
        }
        if (!objectbluepot_1689_instances.has_selection()) goto event_1448_28_end;
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_COMMON_POTBREAK_2_213, -1, 1);
        FrameObject * single_instance_1448_28_0; single_instance_1448_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbluepot_1689_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1448_28_0 == NULL)
                    single_instance_1448_28_0 = new_obj;
            }
        }
        if (single_instance_1448_28_0 == NULL) {
            single_instance_1448_28_0 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_1448_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1448_28_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1448_28_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1448_28_0))->set_direction(8);
        {
            loop_pot_running = true;
            int times = int(5);
            loop_pot_index = 0;
            while (loop_pot_index < times) {
                loop_pot_28();
                if (!loop_pot_running) break;
                loop_pot_index++;
            }
        }
        // {}
        // {(1689, 2): 'objectbluepot_1689_instances'}
    }
    event_1448_28_end: ;
}
void Frames::event_func_6342()
{
    // event 1450_28
    {
        if (!(group_main_engine_1)) goto event_1450_28_end;
        objectbluepot_1689_instances.clear_selection();
        for (ObjectIterator it(objectbluepot_1689_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (5))) { it.deselect(); continue; }
        }
        if (!objectbluepot_1689_instances.has_selection()) goto event_1450_28_end;
        for (ObjectIterator it(objectbluepot_1689_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1450_28_end: ;
}
void Frames::event_func_6343()
{
    // event 1487_28
    {
        if (!(group_main_engine_1)) goto event_1487_28_end;
        enemysentinel_1620_instances.clear_selection();
        gimmickmovingpillar1_1531_instances.clear_selection();
        if (!check_overlap(enemysentinel_1620_instances, gimmickmovingpillar1_1531_instances)) goto event_1487_28_end;
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(gimmickmovingpillar1_1531_instances))->get_box_index(1)-10))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto event_1487_28_end;
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 4);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
    }
    event_1487_28_end: ;
}
void Frames::event_func_6344()
{
    // event 1529_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1529_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1529_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (14))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1529_28_end;
        if (once_condition_1529_28) goto event_1529_28_end;
        once_condition_1529_28 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_li_lilac_howitsdone_ogg_144, 28-1);
    }
    event_1529_28_end: ;
}
void Frames::event_func_6345()
{
    // event 1530_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1530_28_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1530_28_end;
        if (once_condition_1530_28) goto event_1530_28_end;
        once_condition_1530_28 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_carol_feelmypower_ogg_145, 28-1);
    }
    event_1530_28_end: ;
}
void Frames::event_func_6346()
{
    // event 1540_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1540_28_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (2))) goto event_1540_28_end;
        if (not_always_1540_28 > loop_count) {
            not_always_1540_28 = loop_count + 2;
            goto event_1540_28_end;
        }
        not_always_1540_28 = loop_count + 2;
        media.play_id(SOUND_COMMON_RESULT_16, -1, 1);
        ((Active*)get_instance(levelcardactclear4_863_instances))->force_animation(7);
        set_score(manager.score+((Counter*)get_instance(totalcrystals_871_instances))->value);
        media.stop_sample(SOUND_UI_SCORETALLY_15);
    }
    event_1540_28_end: ;
}
void Frames::event_func_6347()
{
    // event 1543_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1543_28_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1543_28_end;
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
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_864_instances))->alterables->flags.disable(0);
        if (!group_main_engine_level_specific_methods_bosses_cave_in_1) {
            group_main_engine_level_specific_methods_bosses_cave_in_1 = true;
        }
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
    }
    event_1543_28_end: ;
}
void Frames::event_func_6348()
{
    // event 1545_28
    {
        if (!(group_main_engine_1)) goto event_1545_28_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1545_28_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1545_28_end;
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
    event_1545_28_end: ;
}
void Frames::event_func_6349()
{
    // event 1549_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1549_28_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1549_28_end;
        if (!((global_values->get(4)) == (-2))) goto event_1549_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 3);
    }
    event_1549_28_end: ;
}
void Frames::event_func_6350()
{
    // event 1550_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1550_28_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1550_28_end;
        if (!((global_values->get(4)) == (-3))) goto event_1550_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 704);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), 704-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)));
    }
    event_1550_28_end: ;
}
void Frames::event_func_6351()
{
    // event 1551_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1551_28_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1551_28_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1551_28_end: ;
}
void Frames::event_func_6352()
{
    // event 1552_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1552_28_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1552_28_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_469_instances))->set_visible(true);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_471_instances))->set_visible(true);
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_level_specific_methods_local_transitions_1) {
            group_main_engine_level_specific_methods_local_transitions_1 = true;
        }
    }
    event_1552_28_end: ;
}
void Frames::event_func_6353()
{
    // event 1553_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1553_28_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_1553_28_end;
        if (!((((Active*)get_single(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1553_28_end;
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1553_28_end: ;
}
void Frames::event_func_6354()
{
    // event 1554_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1554_28_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!levelcardfade_478_instances.has_selection()) goto event_1554_28_end;
        if (!((((Active*)get_single(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1554_28_end;
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1554_28_end: ;
}
void Frames::event_func_6355()
{
    // event 1555_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1555_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (0))) goto event_1555_28_end;
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyfirespitterbase_1404_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitterbase_1404_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        enemyiris_1307_instances.clear_selection();
        for (ObjectIterator it(enemyiris_1307_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        minibossbonegolem_1700_instances.clear_selection();
        for (ObjectIterator it(minibossbonegolem_1700_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        qualifier_28.clear_selection();
        for (QualifierIterator it(qualifier_28); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npchookline_1725_instances))->set_y_scale(20);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(2, ((Active*)get_instance(kingdomstone_1711_instances))->get_y());
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(shrine2_1515_instances))->get_x()-100);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(shrine2_1515_instances))->get_y());
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {(32801, 2): 'qualifier_28', (1708, 2): 'minibossbonegolemhead_1708_instances', (1699, 2): 'minibossbonegolempiece3_1699_instances', (1704, 2): 'minibossbonegolemneck1_1704_instances', (1705, 2): 'minibossbonegolemneck2_1705_instances', (1620, 2): 'enemysentinel_1620_instances', (1707, 2): 'minibossbonegolemneck4_1707_instances', (1404, 2): 'enemyfirespitterbase_1404_instances', (1702, 2): 'minibossbonegolempiece6_1702_instances', (1700, 2): 'minibossbonegolem_1700_instances', (1307, 2): 'enemyiris_1307_instances', (1509, 2): 'enemyfirespitter_1509_instances', (1701, 2): 'minibossbonegolempiece_1701_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (1706, 2): 'minibossbonegolemneck3_1706_instances'}
    }
    event_1555_28_end: ;
}
void Frames::event_func_6356()
{
    // event 1556_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1556_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1556_28_end;
        if (!((global_values->get(1)) == (0))) goto event_1556_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(shrine2_1515_instances))->get_x()-400);
            ((Active*)*it)->set_y(938);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1556_28_end: ;
}
void Frames::event_func_6357()
{
    // event 1557_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1557_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1557_28_end;
        if (!((global_values->get(1)) != (0))) goto event_1557_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(shrine2_1515_instances))->get_x()-360);
            ((Active*)*it)->set_y(938);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1557_28_end: ;
}
void Frames::event_func_6358()
{
    // event 1558_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1558_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1558_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_1558_28_end: ;
}
void Frames::event_func_6359()
{
    // event 1559_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1559_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1559_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (30))) goto event_1559_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 4);
    }
    event_1559_28_end: ;
}
void Frames::event_func_6360()
{
    // event 1560_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1560_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1560_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (80))) goto event_1560_28_end;
        if (!((global_values->get(1)) == (0))) goto event_1560_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(938);
            ((Active*)*it)->set_x(((Active*)get_instance(shrine2_1515_instances))->get_x()-550);
        }
    }
    event_1560_28_end: ;
}
void Frames::event_func_6361()
{
    // event 1561_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1561_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (1))) goto event_1561_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (80))) goto event_1561_28_end;
        if (!((global_values->get(1)) != (0))) goto event_1561_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(938);
            ((Active*)*it)->set_x(((Active*)get_instance(shrine2_1515_instances))->get_x()-570);
        }
    }
    event_1561_28_end: ;
}
void Frames::event_func_6362()
{
    // event 1562_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1562_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1562_28_end;
        if (!((global_values->get(1)) == (0))) goto event_1562_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_1562_28_end: ;
}
void Frames::event_func_6363()
{
    // event 1563_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1563_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1563_28_end;
        if (!((global_values->get(1)) != (0))) goto event_1563_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_1563_28_end: ;
}
void Frames::event_func_6364()
{
    // event 1564_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1564_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (2))) goto event_1564_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) >= (35))) goto event_1564_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1564_28_end: ;
}
void Frames::event_func_6365()
{
    // event 1565_28
    bool or_result_1565_28 = false;
    bool or_temp_result_1565_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1565_28_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1565_28_0_end;
        or_result_1565_28 = true;
        or_temp_result_1565_28_0 = true;
    }
    or_event_1565_28_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1565_28_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1565_28
    bool or_temp_result_1565_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1565_28_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1565_28_1_end;
        or_result_1565_28 = true;
        or_temp_result_1565_28_1 = true;
    }
    or_event_1565_28_1_end: ;
    if (or_temp_result_1565_28_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1565_28
    bool or_temp_result_1565_28_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1565_28_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1565_28_2_end;
        or_result_1565_28 = true;
        or_temp_result_1565_28_2 = true;
        or_event_1565_28_2_end: ;
        if (or_temp_result_1565_28_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1565_28) goto or_final_or_event_1565_28_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1565_28_0 || or_temp_result_1565_28_1 || or_temp_result_1565_28_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1565_28_2_end: ;
}
void Frames::event_func_6366()
{
    // event 1566_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1566_28_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1566_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (0))) goto event_1566_28_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1566_28_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_visible(false);
    }
    event_1566_28_end: ;
}
void Frames::event_func_6367()
{
    // event 1567_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1567_28_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1567_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (1))) goto event_1567_28_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1567_28_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(placeholdercharacter_1712_instances));
            if (parent == NULL) goto pos_end_1567_28_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1567_28_0: ;
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1567_28_end: ;
}
void Frames::event_func_6368()
{
    // event 1568_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1568_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (4))) goto event_1568_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 5);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_1568_28_end: ;
}
void Frames::event_func_6369()
{
    // event 1569_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1569_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (4))) goto event_1569_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (40))) goto event_1569_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
    }
    event_1569_28_end: ;
}
void Frames::event_func_6370()
{
    // event 1570_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1570_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (5))) goto event_1570_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_1570_28_end: ;
}
void Frames::event_func_6371()
{
    // event 1571_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1571_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (5))) goto event_1571_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (35))) goto event_1571_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1571_28_end: ;
}
void Frames::event_func_6372()
{
    // event 1572_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1572_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (5))) goto event_1572_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (15))) goto event_1572_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1572_28_end: ;
}
void Frames::event_func_6373()
{
    // event 1573_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1573_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (5))) goto event_1573_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) >= (35))) goto event_1573_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(12);
        }
    }
    event_1573_28_end: ;
}
void Frames::event_func_6374()
{
    // event 1574_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1574_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (5))) goto event_1574_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (45))) goto event_1574_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1574_28_end: ;
}
void Frames::event_func_6375()
{
    // event 1575_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1575_28_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1575_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (2))) goto event_1575_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (6))) goto event_1575_28_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1575_28_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_visible(false);
    }
    event_1575_28_end: ;
}
void Frames::event_func_6376()
{
    // event 1576_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1576_28_end;
        if (!((global_values->get(27)) == (0))) goto event_1576_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (2))) goto event_1576_28_end;
        if (!((media.get_channel_position(-1 +20)) > (1400))) goto event_1576_28_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 9);
    }
    event_1576_28_end: ;
}
void Frames::event_func_6377()
{
    // event 1577_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1577_28_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1577_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (6))) goto event_1577_28_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1577_28_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->alterables->values.set(1, 3);
            ((Active*)*it)->alterables->values.set(24, -8);
        }
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1577_28_end: ;
}
void Frames::event_func_6378()
{
    // event 1578_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1578_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_1578_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24), ((Active*)get_instance(placeholdercharacter_1712_instances))->get_y()));
            ((Active*)*it)->alterables->values.set(24, get_min(((Active*)*it)->alterables->values.get(24)+0.4, 15));
        }
    }
    event_1578_28_end: ;
}
void Frames::event_func_6379()
{
    // event 1579_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1579_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_1579_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (60))) goto event_1579_28_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) >= (0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1579_28_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
        }
    }
    event_1579_28_end: ;
}
void Frames::event_func_6380()
{
    // event 1580_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1580_28_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1580_28_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 1);
        }
    }
    event_1580_28_end: ;
}
void Frames::event_func_6381()
{
    // event 1581_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1581_28_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (3))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1581_28_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1581_28_end: ;
}
void Frames::event_func_6382()
{
    // event 1582_28
    bool or_result_1582_28 = false;
    bool or_temp_result_1582_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1582_28_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1582_28_0_end;
        or_result_1582_28 = true;
        or_temp_result_1582_28_0 = true;
    }
    or_event_1582_28_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_1582_28_0) {
        playerskinspade_436_instances.save_selection();
    }
    // event 1582_28
    bool or_temp_result_1582_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1582_28_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_1582_28_1_end;
        or_result_1582_28 = true;
        or_temp_result_1582_28_1 = true;
        or_event_1582_28_1_end: ;
        if (or_temp_result_1582_28_1) {
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_1582_28) goto or_final_or_event_1582_28_1_end;
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_1582_28_0 || or_temp_result_1582_28_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_1582_28_0; single_instance_1582_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1582_28_0 == NULL)
                    single_instance_1582_28_0 = new_obj;
            }
        }
        if (single_instance_1582_28_0 == NULL) {
            single_instance_1582_28_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_1582_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1582_28_0))->alterables->values.set(0, ((Active*)single_instance_1582_28_0)->get_x());
        ((Active*)((Active*)single_instance_1582_28_0))->alterables->values.set(1, ((Active*)single_instance_1582_28_0)->get_y());
        ((Active*)((Active*)single_instance_1582_28_0))->alterables->values.set(2, -8);
        ((Active*)((Active*)single_instance_1582_28_0))->alterables->values.set(3, 8);
        ((Active*)((Active*)single_instance_1582_28_0))->set_layer(((Active*)get_single(playerskinspade_436_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1582_28_0))->alterables->values.set(6, 1);
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 0.25);
        }
        media.play_id(SOUND_SPADE_DUALCRASH_447, -1, 1);
    }
    or_final_or_event_1582_28_1_end: ;
}
void Frames::event_func_6383()
{
    // event 1583_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1583_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_1583_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (14))) goto event_1583_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) < (30))) goto event_1583_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1583_28_end: ;
}
void Frames::event_func_6384()
{
    // event 1584_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1584_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_1584_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (30))) goto event_1584_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(21);
            ((Active*)*it)->restore_frame();
        }
        media.play_id(SOUND_CAROL_KICK3_141, -1, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
    }
    event_1584_28_end: ;
}
void Frames::event_func_6385()
{
    // event 1585_28
    bool or_result_1585_28 = false;
    bool or_temp_result_1585_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1585_28_0_end;
        kingdomstone_1711_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1711_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!kingdomstone_1711_instances.has_selection()) goto or_event_1585_28_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1585_28_0_end;
        or_result_1585_28 = true;
        or_temp_result_1585_28_0 = true;
    }
    or_event_1585_28_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    kingdomstone_1711_instances.clear_saved_selection();
    if (or_temp_result_1585_28_0) {
        playerskincarol_462_instances.save_selection();
        kingdomstone_1711_instances.save_selection();
    }
    // event 1585_28
    bool or_temp_result_1585_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1585_28_1_end;
        kingdomstone_1711_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1711_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!kingdomstone_1711_instances.has_selection()) goto or_event_1585_28_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1585_28_1_end;
        or_result_1585_28 = true;
        or_temp_result_1585_28_1 = true;
    }
    or_event_1585_28_1_end: ;
    if (or_temp_result_1585_28_1) {
        playerskincarol_462_instances.save_selection();
        kingdomstone_1711_instances.save_selection();
    }
    // event 1585_28
    bool or_temp_result_1585_28_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto or_event_1585_28_2_end;
        kingdomstone_1711_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1711_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (30))) { it.deselect(); continue; }
        }
        if (!kingdomstone_1711_instances.has_selection()) goto or_event_1585_28_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_1585_28_2_end;
        or_result_1585_28 = true;
        or_temp_result_1585_28_2 = true;
        or_event_1585_28_2_end: ;
        if (or_temp_result_1585_28_2) {
            playerskincarol_462_instances.save_selection();
            kingdomstone_1711_instances.save_selection();
        }
        if (!or_result_1585_28) goto or_final_or_event_1585_28_2_end;
        kingdomstone_1711_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_1585_28_0 || or_temp_result_1585_28_1 || or_temp_result_1585_28_2) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_1585_28_0 || or_temp_result_1585_28_1 || or_temp_result_1585_28_2) {
            kingdomstone_1711_instances.restore_selection();
        }
        media.play_id(SOUND_ATTACK2_137, -1, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        FrameObject * single_instance_1585_28_0; single_instance_1585_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskincarol_462_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1585_28_0 == NULL)
                    single_instance_1585_28_0 = new_obj;
            }
        }
        if (single_instance_1585_28_0 == NULL) {
            single_instance_1585_28_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_1585_28_0->destroy();
        }
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        ((Active*)((Active*)single_instance_1585_28_0))->set_direction(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_direction()+2+((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1585_28_0))->force_speed(100);
        ((Active*)single_instance_1585_28_0)->move_back(((Active*)get_single(playerskincarol_462_instances)));
        ((Active*)((Active*)single_instance_1585_28_0))->alterables->values.set(0, 1);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%3);
        }
        ((Active*)((Active*)single_instance_1585_28_0))->alterables->flags.enable(4);
    }
    or_final_or_event_1585_28_2_end: ;
}
void Frames::event_func_6386()
{
    // event 1586_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1586_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_1586_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) != (7))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1586_28_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1586_28_end: ;
}
void Frames::event_func_6387()
{
    // event 1588_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1588_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_1588_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (40))) goto event_1588_28_end;
        if (not_always_1588_28 > loop_count) {
            not_always_1588_28 = loop_count + 2;
            goto event_1588_28_end;
        }
        not_always_1588_28 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(18);
            ((Active*)*it)->restore_frame();
        }
        media.play_id(SOUND_LILAC_CYCLONE_2_290, -1, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 1);
        }
    }
    event_1588_28_end: ;
}
void Frames::event_func_6388()
{
    // event 1589_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1589_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) >= (7))) goto event_1589_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1589_28_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.sub(0, 0.25);
    }
    event_1589_28_end: ;
}
void Frames::event_func_6389()
{
    // event 1590_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1590_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) >= (7))) goto event_1590_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1590_28_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 600);
        }
    }
    event_1590_28_end: ;
}
void Frames::event_func_6390()
{
    // event 1591_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1591_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) >= (7))) goto event_1591_28_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) >= (80))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1591_28_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 40);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->force_frame(24);
        }
    }
    event_1591_28_end: ;
}
void Frames::event_func_6391()
{
    // event 1592_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1592_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_1592_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (60))) goto event_1592_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1592_28_end: ;
}
void Frames::event_func_6392()
{
    // event 1593_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1593_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_1593_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (66))) goto event_1593_28_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1593_28_end: ;
}
void Frames::event_func_6393()
{
    // event 1594_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1594_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_1594_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) >= (60))) goto event_1594_28_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(placeholdercharacter_1712_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1594_28_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1594_28_end: ;
}
void Frames::event_func_6394()
{
    // event 1595_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1595_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_1595_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) >= (60))) goto event_1595_28_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(placeholdercharacter_1712_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto event_1595_28_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1595_28_end: ;
}
void Frames::event_func_6395()
{
    // event 1596_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1596_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (7))) goto event_1596_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (130))) goto event_1596_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1596_28_end: ;
}
void Frames::event_func_6396()
{
    // event 1597_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1597_28_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1597_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (7))) goto event_1597_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (11))) goto event_1597_28_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1597_28_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_visible(false);
    }
    event_1597_28_end: ;
}
void Frames::event_func_6397()
{
    // event 1598_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1598_28_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1598_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (11))) goto event_1598_28_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1598_28_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
        media.play(str_data_voices_eng_sp_sp_01_06_ogg_146, 20-1);
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_direction(21);
        ((Active*)get_instance(placeholdercharacter_1712_instances))->force_frame(0);
    }
    event_1598_28_end: ;
}
void Frames::event_func_6398()
{
    // event 1599_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1599_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (9))) goto event_1599_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(placeholdercharacter_1712_instances))->restore_frame();
        ((Active*)get_instance(placeholdercharacter_1712_instances))->restore_speed();
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(66);
        }
    }
    event_1599_28_end: ;
}
void Frames::event_func_6399()
{
    // event 1600_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1600_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (9))) goto event_1600_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (60))) goto event_1600_28_end;
        ((Active*)get_instance(placeholdercharacter_1712_instances))->force_frame(0);
    }
    event_1600_28_end: ;
}
void Frames::event_func_6400()
{
    // event 1601_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1601_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (9))) goto event_1601_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (80))) goto event_1601_28_end;
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_direction(16);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 0);
    }
    event_1601_28_end: ;
}
void Frames::event_func_6401()
{
    // event 1602_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1602_28_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1602_28_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (12))) goto event_1602_28_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1602_28_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.set(4, 13);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_visible(true);
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_direction(0);
    }
    event_1602_28_end: ;
}
void Frames::event_func_6402()
{
    // event 1603_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1603_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (11))) goto event_1603_28_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
    }
    event_1603_28_end: ;
}
void Frames::event_func_6403()
{
    // event 1604_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1604_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (11))) goto event_1604_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) == (15))) goto event_1604_28_end;
        ((Active*)get_instance(placeholdercharacter_1712_instances))->force_animation(7);
        ((Active*)get_instance(placeholdercharacter_1712_instances))->alterables->values.set(0, -8);
        ((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.add(4, 1);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1604_28_end: ;
}
void Frames::event_func_6404()
{
    // event 1605_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1605_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (11))) goto event_1605_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (15))) goto event_1605_28_end;
        if (!(((Active*)get_instance(placeholdercharacter_1712_instances))->test_directions(1))) goto event_1605_28_end;
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_y(((Active*)get_instance(placeholdercharacter_1712_instances))->get_y()+((Active*)get_instance(placeholdercharacter_1712_instances))->alterables->values.get(0));
        ((Active*)get_instance(placeholdercharacter_1712_instances))->alterables->values.add(0, 0.5);
    }
    event_1605_28_end: ;
}
void Frames::event_func_6405()
{
    // event 1606_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1606_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (11))) goto event_1606_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (15))) goto event_1606_28_end;
        if (!(((Active*)get_instance(placeholdercharacter_1712_instances))->test_directions(1))) goto event_1606_28_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1606_28_end;
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_x(get_min(((Active*)get_instance(placeholdercharacter_1712_instances))->get_x()+1, ((Active*)get_instance(kingdomstone_1711_instances))->get_x()-14));
    }
    event_1606_28_end: ;
}
void Frames::event_func_6406()
{
    // event 1607_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_encounter_with_spade_1)) goto event_1607_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(3)) == (11))) goto event_1607_28_end;
        if (!((((Active*)get_instance(kingdomstone_1711_instances))->alterables->values.get(4)) > (15))) goto event_1607_28_end;
        if (!((((Active*)get_instance(placeholdercharacter_1712_instances))->alterables->values.get(0)) > (0))) goto event_1607_28_end;
        if (!((((Active*)get_instance(placeholdercharacter_1712_instances))->get_y()) >= (((Active*)get_instance(kingdomstone_1711_instances))->get_y()))) goto event_1607_28_end;
        if (!(((Active*)get_instance(placeholdercharacter_1712_instances))->test_directions(1))) goto event_1607_28_end;
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_y(((Active*)get_instance(kingdomstone_1711_instances))->get_y());
        ((Active*)get_instance(placeholdercharacter_1712_instances))->force_animation(0);
        ((Active*)get_instance(placeholdercharacter_1712_instances))->set_direction(1);
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        ksprojectile1_1649_instances.clear_selection();
        for (ObjectIterator it(ksprojectile1_1649_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ksprojectile2_1730_instances.clear_selection();
        for (ObjectIterator it(ksprojectile2_1730_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 7);
            levelcardfade_478_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
    }
    event_1607_28_end: ;
}
