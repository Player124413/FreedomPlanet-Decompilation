#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_hurt0_40(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_40(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_40(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_40(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_40(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_40(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_40(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_40(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_40(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_40(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_play_music_6_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_sound_go0_40(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_sound_explode3_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_40(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_9921()
{
    // event 1660_40
    {
        if (!(group_main_engine_1)) goto event_1660_40_end;
        if (!((((Active*)foreach_instance_bbl)->alterables->values.get(9)) != (1))) goto event_1660_40_end;
        FrameObject * fixed_test_1660_40_0 = get_object_from_fixed(((Active*)foreach_instance_bbl)->alterables->values.get(8));
        if (fixed_test_1660_40_0 == NULL) goto event_1660_40_end;
        enemybubblorbiter_2568_instances.clear_selection();
        for (ObjectIterator it(enemybubblorbiter_2568_instances); !it.end(); ++it) {
            if (!((*it) == fixed_test_1660_40_0)) it.deselect();
        }
        if (!enemybubblorbiter_2568_instances.has_selection()) goto event_1660_40_end;
        ((Active*)((Active*)foreach_instance_bbl))->set_x(((Active*)get_single(enemybubblorbiter_2568_instances, default_active_instance))->get_action_x()+sin_deg(((Active*)foreach_instance_bbl)->alterables->values.get(6))*(60+sin_deg(((Active*)get_single(enemybubblorbiter_2568_instances, default_active_instance))->alterables->values.get(3))*30));
        ((Active*)((Active*)foreach_instance_bbl))->set_y(((Active*)get_single(enemybubblorbiter_2568_instances, default_active_instance))->alterables->values.get(4)+14);
        ((Active*)((Active*)foreach_instance_bbl))->alterables->values.set(6, (((Active*)foreach_instance_bbl)->alterables->values.get(6)+3)%MathHelper()%360);
        ((Active*)((Active*)foreach_instance_bbl))->set_scale(0.8+cos_deg(((Active*)foreach_instance_bbl)->alterables->values.get(6))*0.2);
        ((Active*)((Active*)foreach_instance_bbl))->alterables->values.set(9, ((Active*)get_single(enemybubblorbiter_2568_instances, default_active_instance))->alterables->flags.get(6));
    }
    event_1660_40_end: ;
}
void Frames::foreach_bbl_40()
{
    event_func_9921();
}
void Frames::event_func_9922()
{
    // event 1481_40
    {
        if (!(group_main_engine_1)) goto event_1481_40_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) == (0))) goto event_1481_40_end;
        if (!check_not_overlap(((Active*)col_instance_2), gimmickbubblespringspawner_2567_instances)) goto event_1481_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (99))) goto event_1481_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1481_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1481_40_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 99);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)((Active*)col_instance_2))->move_back();
    }
    event_1481_40_end: ;
}
void Frames::col_0_40()
{
    event_func_9922();
}
void Frames::event_func_9923()
{
    // event 1666_40
    {
        if (!(group_main_engine_1)) goto event_1666_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(4))) goto event_1666_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1666_40_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (4))) goto event_1666_40_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1666_40_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 60);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 128, 255));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 128, 255));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
    }
    event_1666_40_end: ;
}
void Frames::col_5_40()
{
    event_func_9923();
}
void Frames::event_func_9924()
{
    // event 1667_40
    {
        if (!(group_main_engine_1)) goto event_1667_40_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1667_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1667_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(4))) goto event_1667_40_end;
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->force_frame(2);
        ((Active*)((Active*)col_instance_1))->restore_frame();
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_1667_40_end: ;
}
void Frames::col_8_40()
{
    event_func_9924();
}
void Frames::event_func_9925()
{
    // event 1799_40
    {
        if (!(group_main_engine_1)) goto event_1799_40_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1799_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1799_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1799_40_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 0-((Active*)col_instance_2)->alterables->values.get(2));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(3, 0-((Active*)col_instance_2)->alterables->values.get(3));
    }
    event_1799_40_end: ;
}
void Frames::col_11_40()
{
    event_func_9925();
}
void Frames::event_func_9926()
{
    // event 1493_40
    {
        if (!(group_main_engine_1)) goto event_1493_40_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(5, get_max(((Active*)col_instance_2)->alterables->values.get(5), 2));
    }
    event_1493_40_end: ;
}
void Frames::col_13_40()
{
    event_func_9926();
}
void Frames::event_func_9927()
{
    // event 1793_40
    {
        if (!(group_main_engine_1)) goto event_1793_40_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1793_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1793_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1793_40_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 0-((Active*)col_instance_2)->alterables->values.get(2));
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
    }
    event_1793_40_end: ;
}
void Frames::col_17_40()
{
    event_func_9927();
}
void Frames::event_func_9928()
{
    // event 1668_40
    {
        if (!(group_main_engine_1)) goto event_1668_40_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1668_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1668_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(4))) goto event_1668_40_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_1668_40_end: ;
}
void Frames::col_22_40()
{
    event_func_9928();
}
void Frames::event_func_9929()
{
    // event 1800_40
    {
        if (!(group_main_engine_1)) goto event_1800_40_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) > (((Active*)get_instance(bosshovercop_2457_instances))->get_action_y()))) goto event_1800_40_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(1))) goto event_1800_40_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1800_40_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        ((Active*)((Active*)col_instance_1))->set_visible(false);
        FrameObject * single_instance_1800_40_0; single_instance_1800_40_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectstickyice_2556(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1800_40_0 == NULL)
                single_instance_1800_40_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1800_40_0))->set_angle(-30+randrange_event(61), 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.add(4, 1);
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
    }
    event_1800_40_end: ;
}
void Frames::col_29_40()
{
    event_func_9929();
}
void Frames::test_collisions_40()
{
    test_collisions(player_406_instances, gimmickbubblespringback2_2553_instances, 1, 1, (EventFunction)&Frames::col_0_40);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(playerreflect_464_instances, enemybullfragbubble_2449_instances, 1, 1, (EventFunction)&Frames::col_7_39);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(playercharactersensor_400_instances, badnikgolemshot_1321_instances, 1, 1, (EventFunction)&Frames::col_5_40);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 2147483648, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(shieldwater_335_instances, badnikgolemshot_1321_instances, 1, 2, (EventFunction)&Frames::col_8_40);
    test_collisions(playercharactersensor_400_instances, enemysharktorpedo2_2453_instances, 2, 1, (EventFunction)&Frames::col_1_39);
    test_collisions(playercharactersensor_400_instances, bubblepatch_823_instances, 4, 1, (EventFunction)&Frames::col_4_17);
    test_collisions(playerreflect_464_instances, bossicecrystal_2555_instances, 2, 1, (EventFunction)&Frames::col_11_40);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 8, 1, (EventFunction)&Frames::col_11_21);
    test_collisions(layerchangeto0_422_instances, gimmickbubblespringback2_2553_instances, 1, 2, (EventFunction)&Frames::col_13_40);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 134217728, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(shieldwater_335_instances, enemybullfragbubble_2449_instances, 2, 2, (EventFunction)&Frames::col_18_39);
    test_collisions(playerreflect_464_instances, bossicemissile_2558_instances, 4, 1, (EventFunction)&Frames::col_17_40);
    test_collisions(enemylimiter_367_instances, enemymeteorroller_2546_instances, 1, 1, (EventFunction)&Frames::col_3_39);
    test_collisions(playercharactersensor_400_instances, enemybullfragbubble_2449_instances, 16, 4, (EventFunction)&Frames::col_6_39);
    test_collisions(qualifier_7, playerreflect_464_instances, 67108864, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(enemyplantturretus_2490_instances, jcslidingplatform_2539_instances, 1, 1, (EventFunction)&Frames::col_8_39);
    test_collisions(playerreflect_464_instances, badnikgolemshot_1321_instances, 16, 4, (EventFunction)&Frames::col_22_40);
    test_collisions(qualifier_7, effectsdebris_336_instances, 33554432, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 16777216, 32, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, enemypellet_881_instances, 8388608, 2, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_20, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_6_13);
    ObjectList::iterator it1, it2;
    for (it1 = effectfallingleaf_2448_instances.begin(); it1 != effectfallingleaf_2448_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_21_39();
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
    for (it1 = bossicecrystal_2555_instances.begin(); it1 != bossicecrystal_2555_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_29_40();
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
void Frames::event_func_9930()
{
    // event 536_40
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_536_40_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_536_40_end;
        FrameObject * single_instance_536_40_0; single_instance_536_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_536_40_0 == NULL)
                    single_instance_536_40_0 = new_obj;
            }
        }
        if (single_instance_536_40_0 == NULL) {
            single_instance_536_40_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_536_40_0->destroy();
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
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_536_40_end: ;
}
void Frames::event_func_9931()
{
    // event 553_40
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_553_40_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_553_40_end;
        FrameObject * single_instance_553_40_0; single_instance_553_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_553_40_0 == NULL)
                    single_instance_553_40_0 = new_obj;
            }
        }
        if (single_instance_553_40_0 == NULL) {
            single_instance_553_40_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_553_40_0->destroy();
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
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_553_40_end: ;
}
void Frames::event_func_9932()
{
    // event 687_40
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_687_40_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_687_40_end;
        FrameObject * single_instance_687_40_0; single_instance_687_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_687_40_0 == NULL)
                    single_instance_687_40_0 = new_obj;
            }
        }
        if (single_instance_687_40_0 == NULL) {
            single_instance_687_40_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_687_40_0->destroy();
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
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_687_40_end: ;
}
void Frames::event_func_9933()
{
    // event 1398_40
    {
        if (!(group_main_engine_1)) goto event_1398_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1398_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_1398_40_end;
        player_406_instances.clear_selection();
        levelslipperysurface_2575_instances.clear_selection();
        if (!check_overlap(player_406_instances, levelslipperysurface_2575_instances)) goto event_1398_40_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12), 3));
        }
    }
    event_1398_40_end: ;
}
void Frames::event_func_9934()
{
    // event 1399_40
    {
        if (!(group_main_engine_1)) goto event_1399_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_1399_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_1399_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (47))) goto event_1399_40_end;
        player_406_instances.clear_selection();
        levelslipperysurface_2575_instances.clear_selection();
        if (!check_overlap(player_406_instances, levelslipperysurface_2575_instances)) goto event_1399_40_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
    }
    event_1399_40_end: ;
}
void Frames::event_func_9935()
{
    // event 1411_40
    {
        if (!(group_main_engine_1)) goto event_1411_40_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1411_40_end;
        if (not_always_1411_40 > loop_count) {
            not_always_1411_40 = loop_count + 2;
            goto event_1411_40_end;
        }
        not_always_1411_40 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1411_40_end: ;
}
void Frames::event_func_9936()
{
    // event 1413_40
    {
        if (!(group_main_engine_1)) goto event_1413_40_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1413_40_end;
        if (not_always_1413_40 > loop_count) {
            not_always_1413_40 = loop_count + 2;
            goto event_1413_40_end;
        }
        not_always_1413_40 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1413_40_end: ;
}
void Frames::event_func_9937()
{
    // event 1414_40
    {
        if (!(group_main_engine_1)) goto event_1414_40_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1414_40_end;
        if (not_always_1414_40 > loop_count) {
            not_always_1414_40 = loop_count + 2;
            goto event_1414_40_end;
        }
        not_always_1414_40 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1414_40_end: ;
}
void Frames::event_func_9938()
{
    // event 1416_40
    {
        if (!(group_main_engine_1)) goto event_1416_40_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1416_40_end;
        if (not_always_1416_40 > loop_count) {
            not_always_1416_40 = loop_count + 2;
            goto event_1416_40_end;
        }
        not_always_1416_40 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1416_40_end: ;
}
void Frames::event_func_9939()
{
    // event 1417_40
    {
        if (!(group_main_engine_1)) goto event_1417_40_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1417_40_end;
        if (not_always_1417_40 > loop_count) {
            not_always_1417_40 = loop_count + 2;
            goto event_1417_40_end;
        }
        not_always_1417_40 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1417_40_end: ;
}
void Frames::event_func_9940()
{
    // event 1418_40
    {
        if (!(group_main_engine_1)) goto event_1418_40_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1418_40_end;
        if (not_always_1418_40 > loop_count) {
            not_always_1418_40 = loop_count + 2;
            goto event_1418_40_end;
        }
        not_always_1418_40 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1418_40_end: ;
}
void Frames::event_func_9941()
{
    // event 1419_40
    {
        if (!(group_main_engine_1)) goto event_1419_40_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1419_40_end;
        if (not_always_1419_40 > loop_count) {
            not_always_1419_40 = loop_count + 2;
            goto event_1419_40_end;
        }
        not_always_1419_40 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1419_40_end: ;
}
void Frames::event_func_9942()
{
    // event 1421_40
    {
        if (!(group_main_engine_1)) goto event_1421_40_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1421_40_end;
        if (not_always_1421_40 > loop_count) {
            not_always_1421_40 = loop_count + 2;
            goto event_1421_40_end;
        }
        not_always_1421_40 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1421_40_end: ;
}
void Frames::event_func_9943()
{
    // event 1450_40
    {
        if (!(group_main_engine_1)) goto event_1450_40_end;
        jcwaterstream1_2541_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream1_2541_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream2_2538_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream2_2538_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream3_2535_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream3_2535_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream4_2534_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream4_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream5_2537_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream5_2537_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream6_2536_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream6_2536_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream7_2487_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream7_2487_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream8_2486_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream8_2486_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
    }
    event_1450_40_end: ;
}
void Frames::event_func_9944()
{
    // event 1474_40
    {
        if (!(group_main_engine_1)) goto event_1474_40_end;
        gimmickbubblespringspawner_2567_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringspawner_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1474_40_end: ;
}
void Frames::event_func_9945()
{
    // event 1475_40
    {
        if (!(group_main_engine_1)) goto event_1475_40_end;
        gimmickbubblespringspawner_2567_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringspawner_2567_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (100))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringspawner_2567_instances.has_selection()) goto event_1475_40_end;
        for (ObjectIterator it(gimmickbubblespringspawner_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1475_40_0; single_instance_1475_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickbubblespringspawner_2567_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbubblespringback2_2553(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1475_40_0 == NULL)
                    single_instance_1475_40_0 = new_obj;
            }
        }
        if (single_instance_1475_40_0 == NULL) {
            single_instance_1475_40_0 = add_object(create_gimmickbubblespringback2_2553(0, 0), 0);
            single_instance_1475_40_0->destroy();
        }
        FrameObject * single_instance_1475_40_1; single_instance_1475_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickbubblespringspawner_2567_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbubblespringfront2_2554(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1475_40_1 == NULL)
                    single_instance_1475_40_1 = new_obj;
            }
        }
        if (single_instance_1475_40_1 == NULL) {
            single_instance_1475_40_1 = add_object(create_gimmickbubblespringfront2_2554(0, 0), 0);
            single_instance_1475_40_1->destroy();
        }
        ((Active*)((Active*)single_instance_1475_40_0))->move_back();
        ((Active*)((Active*)single_instance_1475_40_1))->move_back();
    }
    event_1475_40_end: ;
}
void Frames::event_func_9946()
{
    // event 1476_40
    {
        if (!(group_main_engine_1)) goto event_1476_40_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto event_1476_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-3);
        }
    }
    event_1476_40_end: ;
}
void Frames::event_func_9947()
{
    // event 1477_40
    {
        if (!(group_main_engine_1)) goto event_1477_40_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto event_1477_40_end;
        if (!((global_values->get_int(3)%MathHelper()%10) == (0))) goto event_1477_40_end;
        FrameObject * single_instance_1477_40_0; single_instance_1477_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickbubblespringback2_2553_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1477_40_0 == NULL)
                    single_instance_1477_40_0 = new_obj;
            }
        }
        if (single_instance_1477_40_0 == NULL) {
            single_instance_1477_40_0 = add_object(create_ringsparkle_147(0, 0), 0);
            single_instance_1477_40_0->destroy();
        }
    }
    event_1477_40_end: ;
}
void Frames::event_func_9948()
{
    // event 1478_40
    {
        if (!(group_main_engine_1)) goto event_1478_40_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto event_1478_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
        }
    }
    event_1478_40_end: ;
}
void Frames::event_func_9949()
{
    // event 1479_40
    {
        if (!(group_main_engine_1)) goto event_1479_40_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (-50))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto event_1479_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1479_40_end: ;
}
void Frames::event_func_9950()
{
    // event 1480_40
    {
        if (!(group_main_engine_1)) goto event_1480_40_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (20))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto event_1480_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 1);
            ((Active*)*it)->alterables->values.set(6, -60-randrange_event(60));
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1480_40_end: ;
}
void Frames::event_func_9951()
{
    // event 1482_40
    {
        if (!(group_main_engine_1)) goto event_1482_40_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1482_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (99))) goto event_1482_40_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(7, 0);
        }
    }
    event_1482_40_end: ;
}
void Frames::event_func_9952()
{
    // event 1483_40
    {
        if (!(group_main_engine_1)) goto event_1483_40_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto event_1483_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1483_40_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1483_40_0: ;
        }
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_y(((Active*)get_instance(playersensorbottombig_414_instances))->get_y()+24);
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.2, 15));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_single(gimmickbubblespringback2_2553_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_single(gimmickbubblespringback2_2553_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(25, 1);
        gimmickleafplatform1_2484_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform1_2484_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        gimmickleafplatform2_2485_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform2_2485_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2553_instances, default_active_instance))->alterables->values.get(3))*4);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2553_instances, it.current_index, default_active_instance))->alterables->values.get(3))*4);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2553_instances, it.current_index, default_active_instance))->alterables->values.get(3))*4);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2553_instances, it.current_index, default_active_instance))->alterables->values.get(3))*4);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2553_instances, it.current_index, default_active_instance))->alterables->values.get(3))*4);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2553_instances, it.current_index, default_active_instance))->alterables->values.get(3))*4);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2553_instances, default_active_instance))->alterables->values.get(3))*4);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2553_instances, it.current_index, default_active_instance))->alterables->values.get(3))*4);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(20+get_abs(((Active*)get_single(gimmickbubblespringback2_2553_instances, it.current_index, default_active_instance))->alterables->values.get(3))*4);
        }
    }
    event_1483_40_end: ;
}
void Frames::event_func_9953()
{
    // event 1484_40
    {
        if (!(group_main_engine_1)) goto event_1484_40_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto event_1484_40_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1484_40_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 5);
    }
    event_1484_40_end: ;
}
void Frames::event_func_9954()
{
    // event 1485_40
    {
        if (!(group_main_engine_1)) goto event_1485_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(25)) == (1))) goto event_1485_40_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1485_40_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(8)) < (5))) goto event_1485_40_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto event_1485_40_end;
        qualifier_20.clear_selection();
        if (!check_overlap(gimmickbubblespringback2_2553_instances, qualifier_20)) goto event_1485_40_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_1485_40_end;
        FrameObject * single_instance_1485_40_0; single_instance_1485_40_0 = pick_random(qualifier_20);
        if (single_instance_1485_40_0 == NULL) goto event_1485_40_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(8, 1);
        ((Active*)((Active*)single_instance_1485_40_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1485_40_0))->alterables->values.set(23, get_max(get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*1.5), 3)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1485_40_0))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1485_40_0))->alterables->values.sub(0, 1);
        {
            ((Active*)single_instance_1485_40_0)->set_shader(Render::INVERT);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
    }
    event_1485_40_end: ;
}
void Frames::event_func_9955()
{
    // event 1486_40
    {
        if (!(group_main_engine_1)) goto event_1486_40_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto event_1486_40_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1486_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-0.2, -8));
        }
    }
    event_1486_40_end: ;
}
void Frames::event_func_9956()
{
    // event 1487_40
    {
        if (!(group_main_engine_1)) goto event_1487_40_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto event_1487_40_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1487_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.2, 8));
        }
    }
    event_1487_40_end: ;
}
void Frames::event_func_9957()
{
    // event 1488_40
    {
        if (!(group_main_engine_1)) goto event_1488_40_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto event_1488_40_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_1488_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto event_1488_40_end;
        media.play_id(SOUND_BUBBLEBOUNCE_2_72, -1, 1);
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0-((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1488_40_end: ;
}
void Frames::event_func_9958()
{
    // event 1489_40
    bool or_result_1489_40 = false;
    bool or_temp_result_1489_40_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1489_40_0_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto or_event_1489_40_0_end;
        playersensorbottombig_414_instances.clear_selection();
        for (ObjectIterator it(playersensorbottombig_414_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!playersensorbottombig_414_instances.has_selection()) goto or_event_1489_40_0_end;
        or_result_1489_40 = true;
        or_temp_result_1489_40_0 = true;
    }
    or_event_1489_40_0_end: ;
    gimmickbubblespringback2_2553_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    if (or_temp_result_1489_40_0) {
        gimmickbubblespringback2_2553_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
    }
    // event 1489_40
    bool or_temp_result_1489_40_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1489_40_1_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto or_event_1489_40_1_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_7)) goto or_event_1489_40_1_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto or_event_1489_40_1_end;
        or_result_1489_40 = true;
        or_temp_result_1489_40_1 = true;
    }
    or_event_1489_40_1_end: ;
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1489_40_1) {
        gimmickbubblespringback2_2553_instances.save_selection();
        qualifier_7.save_selection();
        playersensorbottombig_414_instances.save_selection();
    }
    // event 1489_40
    bool or_temp_result_1489_40_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1489_40_2_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto or_event_1489_40_2_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_8)) goto or_event_1489_40_2_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto or_event_1489_40_2_end;
        or_result_1489_40 = true;
        or_temp_result_1489_40_2 = true;
        or_event_1489_40_2_end: ;
        qualifier_8.clear_saved_selection();
        if (or_temp_result_1489_40_2) {
            gimmickbubblespringback2_2553_instances.save_selection();
            qualifier_8.save_selection();
            playersensorbottombig_414_instances.save_selection();
        }
        if (!or_result_1489_40) goto or_final_or_event_1489_40_2_end;
        qualifier_8.empty_selection();
        gimmickbubblespringback2_2553_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1489_40_0 || or_temp_result_1489_40_1 || or_temp_result_1489_40_2) {
            gimmickbubblespringback2_2553_instances.restore_selection();
        }
        if (or_temp_result_1489_40_1) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1489_40_0 || or_temp_result_1489_40_1 || or_temp_result_1489_40_2) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1489_40_2) {
            qualifier_8.restore_selection();
        }
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+32);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_max(((Active*)*it)->alterables->values.get(25), ((Active*)get_single(gimmickbubblespringback2_2553_instances, it.current_index, default_active_instance))->alterables->values.get(3)*0.25));
        }
        media.play_id(SOUND_BUBBLEBOUNCE_2_72, -1, 1);
    }
    or_final_or_event_1489_40_2_end: ;
}
void Frames::event_func_9959()
{
    // event 1490_40
    {
        if (!(group_main_engine_1)) goto event_1490_40_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto event_1490_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, sin_deg(((Active*)*it)->alterables->values.get(4))*0.6);
            ((Active*)*it)->alterables->values.add(4, 10);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(gimmickbubblespringback2_2553_instances, default_active_instance))->get_action_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(gimmickbubblespringback2_2553_instances, default_active_instance))->get_action_y());
    }
    event_1490_40_end: ;
}
void Frames::event_func_9960()
{
    // event 1491_40
    {
        if (!(group_main_engine_1)) goto event_1491_40_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (180))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto event_1491_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(3, get_max(-4-((Active*)*it)->alterables->values.get(3), -15));
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-32);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_single(gimmickbubblespringback2_2553_instances, default_active_instance))->alterables->values.get(3));
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1491_40_end: ;
}
void Frames::event_func_9961()
{
    // event 1492_40
    {
        if (!(group_main_engine_1)) goto event_1492_40_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto event_1492_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (99))) goto event_1492_40_end;
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
        FrameObject * single_instance_1492_40_0; single_instance_1492_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickbubblespringback2_2553_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1492_40_0 == NULL)
                    single_instance_1492_40_0 = new_obj;
            }
        }
        if (single_instance_1492_40_0 == NULL) {
            single_instance_1492_40_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1492_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1492_40_0))->move_back();
        gimmickleafplatform1_2484_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform1_2484_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        gimmickleafplatform2_2485_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform2_2485_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1492_40_end: ;
}
void Frames::event_func_9962()
{
    // event 1494_40
    bool or_result_1494_40 = false;
    bool or_temp_result_1494_40_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1494_40_0_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (2))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto or_event_1494_40_0_end;
        or_result_1494_40 = true;
        or_temp_result_1494_40_0 = true;
    }
    or_event_1494_40_0_end: ;
    gimmickbubblespringback2_2553_instances.clear_saved_selection();
    if (or_temp_result_1494_40_0) {
        gimmickbubblespringback2_2553_instances.save_selection();
    }
    // event 1494_40
    bool or_temp_result_1494_40_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1494_40_1_end;
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbubblespringback2_2553_instances.has_selection()) goto or_event_1494_40_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1494_40_1_end;
        or_result_1494_40 = true;
        or_temp_result_1494_40_1 = true;
        or_event_1494_40_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_1494_40_1) {
            gimmickbubblespringback2_2553_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_1494_40) goto or_final_or_event_1494_40_1_end;
        gimmickbubblespringback2_2553_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_1494_40_0 || or_temp_result_1494_40_1) {
            gimmickbubblespringback2_2553_instances.restore_selection();
        }
        if (or_temp_result_1494_40_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
        FrameObject * single_instance_1494_40_0; single_instance_1494_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickbubblespringback2_2553_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1494_40_0 == NULL)
                    single_instance_1494_40_0 = new_obj;
            }
        }
        if (single_instance_1494_40_0 == NULL) {
            single_instance_1494_40_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1494_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1494_40_0))->move_back();
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        gimmickleafplatform2_2485_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform2_2485_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        gimmickleafplatform1_2484_instances.clear_selection();
        for (ObjectIterator it(gimmickleafplatform1_2484_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    or_final_or_event_1494_40_1_end: ;
}
void Frames::event_func_9963()
{
    // event 1495_40
    {
        if (!(group_main_engine_1)) goto event_1495_40_end;
        if (!((gimmickbubblespringfront2_2554_instances.size()) > (gimmickbubblespringback2_2553_instances.size()))) goto event_1495_40_end;
        gimmickbubblespringfront2_2554_instances.clear_selection();
        FrameObject * single_instance_1495_40_0; single_instance_1495_40_0 = pick_random(gimmickbubblespringfront2_2554_instances);
        if (single_instance_1495_40_0 == NULL) goto event_1495_40_end;
        ((Active*)((Active*)single_instance_1495_40_0))->destroy();
    }
    event_1495_40_end: ;
}
void Frames::event_func_9964()
{
    // event 1496_40
    {
        if (!(group_main_engine_1)) goto event_1496_40_end;
        gimmickbubblespringfront2_2554_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringfront2_2554_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickbubblespringback2_2553_instances, it.current_index));
            if (parent == NULL) goto pos_end_1496_40_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1496_40_0: ;
        }
        gimmickbubblespringback2_2553_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2553_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(1+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y_scale(1-((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(gimmickbubblespringfront2_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(1+((Active*)get_single(gimmickbubblespringback2_2553_instances, it.current_index, default_active_instance))->alterables->values.get(1));
            ((Active*)*it)->set_y_scale(1-((Active*)get_single(gimmickbubblespringback2_2553_instances, it.current_index, default_active_instance))->alterables->values.get(1));
            ((Active*)*it)->set_direction(((Active*)get_single(gimmickbubblespringback2_2553_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1496_40_end: ;
}
void Frames::event_func_9965()
{
    // event 1497_40
    {
        if (!(group_main_engine_1)) goto event_1497_40_end;
        gimmickbubblespringfront2_2554_instances.clear_selection();
        if (!check_not_overlap(gimmickbubblespringfront2_2554_instances, gimmickbubblespringspawner_2567_instances)) goto event_1497_40_end;
        for (ObjectIterator it(gimmickbubblespringfront2_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1497_40_end: ;
}
void Frames::event_func_9966()
{
    // event 1498_40
    {
        if (!(group_main_engine_1)) goto event_1498_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1498_40_end;
        playersensorbottombig_414_instances.clear_selection();
        leveljccollapsingplatform_2569_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, leveljccollapsingplatform_2569_instances)) goto event_1498_40_end;
        for (ObjectIterator it(leveljccollapsingplatform_2569_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        {
            loop_collapse_running = true;
            int times = int(8);
            loop_collapse_index = 0;
            while (loop_collapse_index < times) {
                loop_collapse_40();
                if (!loop_collapse_running) break;
                loop_collapse_index++;
            }
        }
        // {}
        // {(2569, 2): 'leveljccollapsingplatform_2569_instances', (414, 2): 'playersensorbottombig_414_instances'}
        media.play_id(SOUND_COMMON_COLLAPSE_428, -1, 1);
    }
    event_1498_40_end: ;
}
void Frames::event_func_9967()
{
    // event 1500_40
    {
        if (!(group_main_engine_1)) goto event_1500_40_end;
        leveljccollapsingplatform_2569_instances.clear_selection();
        for (ObjectIterator it(leveljccollapsingplatform_2569_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (8))) { it.deselect(); continue; }
        }
        if (!leveljccollapsingplatform_2569_instances.has_selection()) goto event_1500_40_end;
        for (ObjectIterator it(leveljccollapsingplatform_2569_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1500_40_end: ;
}
void Frames::event_func_9968()
{
    // event 1501_40
    {
        if (!(group_main_engine_1)) goto event_1501_40_end;
        leveljccollapsingplatformpiece_2552_instances.clear_selection();
        for (ObjectIterator it(leveljccollapsingplatformpiece_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!leveljccollapsingplatformpiece_2552_instances.has_selection()) goto event_1501_40_end;
        for (ObjectIterator it(leveljccollapsingplatformpiece_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_1501_40_end: ;
}
void Frames::event_func_9969()
{
    // event 1502_40
    {
        if (!(group_main_engine_1)) goto event_1502_40_end;
        leveljccollapsingplatformpiece_2552_instances.clear_selection();
        for (ObjectIterator it(leveljccollapsingplatformpiece_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!leveljccollapsingplatformpiece_2552_instances.has_selection()) goto event_1502_40_end;
        for (ObjectIterator it(leveljccollapsingplatformpiece_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.3, 15));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1502_40_end: ;
}
void Frames::event_func_9970()
{
    // event 1503_40
    {
        if (!(group_main_engine_1)) goto event_1503_40_end;
        leveljccollapsingplatformpiece_2552_instances.clear_selection();
        for (ObjectIterator it(leveljccollapsingplatformpiece_2552_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (frame_bottom()+50))) { it.deselect(); continue; }
        }
        if (!leveljccollapsingplatformpiece_2552_instances.has_selection()) goto event_1503_40_end;
        for (ObjectIterator it(leveljccollapsingplatformpiece_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1503_40_end: ;
}
void Frames::event_func_9971()
{
    // event 1516_40
    {
        if (!(group_main_engine_1)) goto event_1516_40_end;
        jcloop1_2570_instances.clear_selection();
        for (ObjectIterator it(jcloop1_2570_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!jcloop1_2570_instances.has_selection()) goto event_1516_40_end;
        if (!check_not_overlap(jcloop1_2570_instances, player_406_instances)) goto event_1516_40_end;
        for (ObjectIterator it(jcloop1_2570_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1516_40_end: ;
}
void Frames::event_func_9972()
{
    // event 1517_40
    {
        if (!(group_main_engine_1)) goto event_1517_40_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(15)) == (0))) goto event_1517_40_end;
        jcloop1_2570_instances.clear_selection();
        for (ObjectIterator it(jcloop1_2570_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1517_40_end: ;
}
void Frames::event_func_9973()
{
    // event 1518_40
    {
        if (!(group_main_engine_1)) goto event_1518_40_end;
        jcloop1_2570_instances.clear_selection();
        for (ObjectIterator it(jcloop1_2570_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!jcloop1_2570_instances.has_selection()) goto event_1518_40_end;
        for (ObjectIterator it(jcloop1_2570_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1518_40_end: ;
}
void Frames::event_func_9974()
{
    // event 1541_40
    bool or_result_1541_40 = false;
    bool or_temp_result_1541_40_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1541_40_0_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1541_40_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymeteorroller_2546_instances, qualifier_7)) goto or_event_1541_40_0_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1541_40_0_end;
        or_result_1541_40 = true;
        or_temp_result_1541_40_0 = true;
    }
    or_event_1541_40_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymeteorroller_2546_instances.clear_saved_selection();
    if (or_temp_result_1541_40_0) {
        qualifier_7.save_selection();
        enemymeteorroller_2546_instances.save_selection();
    }
    // event 1541_40
    bool or_temp_result_1541_40_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1541_40_1_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1541_40_1_end;
        or_result_1541_40 = true;
        or_temp_result_1541_40_1 = true;
        or_event_1541_40_1_end: ;
        if (or_temp_result_1541_40_1) {
            enemymeteorroller_2546_instances.save_selection();
        }
        if (!or_result_1541_40) goto or_final_or_event_1541_40_1_end;
        qualifier_7.empty_selection();
        enemymeteorroller_2546_instances.empty_selection();
        if (or_temp_result_1541_40_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1541_40_0 || or_temp_result_1541_40_1) {
            enemymeteorroller_2546_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1541_40_0; single_instance_1541_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2546_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1541_40_0 == NULL)
                    single_instance_1541_40_0 = new_obj;
            }
        }
        if (single_instance_1541_40_0 == NULL) {
            single_instance_1541_40_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1541_40_0->destroy();
        }
        FrameObject * single_instance_1541_40_1; single_instance_1541_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2546_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1541_40_1 == NULL)
                    single_instance_1541_40_1 = new_obj;
            }
        }
        if (single_instance_1541_40_1 == NULL) {
            single_instance_1541_40_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1541_40_1->destroy();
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
                loop_spawndebris_40();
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
    or_final_or_event_1541_40_1_end: ;
}
void Frames::event_func_9975()
{
    // event 1574_40
    bool or_result_1574_40 = false;
    bool or_temp_result_1574_40_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1574_40_0_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto or_event_1574_40_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyplantturretus_2490_instances, qualifier_7)) goto or_event_1574_40_0_end;
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto or_event_1574_40_0_end;
        or_result_1574_40 = true;
        or_temp_result_1574_40_0 = true;
    }
    or_event_1574_40_0_end: ;
    enemyplantturretus_2490_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1574_40_0) {
        enemyplantturretus_2490_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1574_40
    bool or_temp_result_1574_40_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1574_40_1_end;
        enemyplantturretus_2490_instances.clear_selection();
        for (ObjectIterator it(enemyplantturretus_2490_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyplantturretus_2490_instances.has_selection()) goto or_event_1574_40_1_end;
        or_result_1574_40 = true;
        or_temp_result_1574_40_1 = true;
        or_event_1574_40_1_end: ;
        if (or_temp_result_1574_40_1) {
            enemyplantturretus_2490_instances.save_selection();
        }
        if (!or_result_1574_40) goto or_final_or_event_1574_40_1_end;
        qualifier_7.empty_selection();
        enemyplantturretus_2490_instances.empty_selection();
        if (or_temp_result_1574_40_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1574_40_0 || or_temp_result_1574_40_1) {
            enemyplantturretus_2490_instances.restore_selection();
        }
        FrameObject * single_instance_1574_40_0; single_instance_1574_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2490_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1574_40_0 == NULL)
                    single_instance_1574_40_0 = new_obj;
            }
        }
        if (single_instance_1574_40_0 == NULL) {
            single_instance_1574_40_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1574_40_0->destroy();
        }
        FrameObject * single_instance_1574_40_1; single_instance_1574_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyplantturretus_2490_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1574_40_1 == NULL)
                    single_instance_1574_40_1 = new_obj;
            }
        }
        if (single_instance_1574_40_1 == NULL) {
            single_instance_1574_40_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1574_40_1->destroy();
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
                loop_spawndebris_40();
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
    or_final_or_event_1574_40_1_end: ;
}
void Frames::event_func_9976()
{
    // event 1594_40
    bool or_result_1594_40 = false;
    bool or_temp_result_1594_40_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1594_40_0_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto or_event_1594_40_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybuoybuoy_2543_instances, qualifier_7)) goto or_event_1594_40_0_end;
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto or_event_1594_40_0_end;
        or_result_1594_40 = true;
        or_temp_result_1594_40_0 = true;
    }
    or_event_1594_40_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybuoybuoy_2543_instances.clear_saved_selection();
    if (or_temp_result_1594_40_0) {
        qualifier_7.save_selection();
        enemybuoybuoy_2543_instances.save_selection();
    }
    // event 1594_40
    bool or_temp_result_1594_40_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1594_40_1_end;
        enemybuoybuoy_2543_instances.clear_selection();
        for (ObjectIterator it(enemybuoybuoy_2543_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybuoybuoy_2543_instances.has_selection()) goto or_event_1594_40_1_end;
        or_result_1594_40 = true;
        or_temp_result_1594_40_1 = true;
        or_event_1594_40_1_end: ;
        if (or_temp_result_1594_40_1) {
            enemybuoybuoy_2543_instances.save_selection();
        }
        if (!or_result_1594_40) goto or_final_or_event_1594_40_1_end;
        enemybuoybuoy_2543_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1594_40_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1594_40_0 || or_temp_result_1594_40_1) {
            enemybuoybuoy_2543_instances.restore_selection();
        }
        FrameObject * single_instance_1594_40_0; single_instance_1594_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2543_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1594_40_0 == NULL)
                    single_instance_1594_40_0 = new_obj;
            }
        }
        if (single_instance_1594_40_0 == NULL) {
            single_instance_1594_40_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1594_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1594_40_0))->set_direction(2);
        FrameObject * single_instance_1594_40_1; single_instance_1594_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybuoybuoy_2543_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1594_40_1 == NULL)
                    single_instance_1594_40_1 = new_obj;
            }
        }
        if (single_instance_1594_40_1 == NULL) {
            single_instance_1594_40_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1594_40_1->destroy();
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
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (2543, 2): 'enemybuoybuoy_2543_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1594_40_1_end: ;
}
void Frames::event_func_9977()
{
    // event 1618_40
    {
        if (!(group_main_engine_1)) goto event_1618_40_end;
        enemybullfrag_2542_instances.clear_selection();
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (10))) { it.deselect(); continue; }
        }
        if (!enemybullfrag_2542_instances.has_selection()) goto event_1618_40_end;
        FrameObject * single_instance_1618_40_0; single_instance_1618_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2542_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1618_40_0 == NULL)
                    single_instance_1618_40_0 = new_obj;
            }
        }
        if (single_instance_1618_40_0 == NULL) {
            single_instance_1618_40_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1618_40_0->destroy();
        }
        FrameObject * single_instance_1618_40_1; single_instance_1618_40_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybullfrag_2542_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1618_40_1 == NULL)
                    single_instance_1618_40_1 = new_obj;
            }
        }
        if (single_instance_1618_40_1 == NULL) {
            single_instance_1618_40_1 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1618_40_1->destroy();
        }
        ((Active*)((Active*)single_instance_1618_40_1))->set_direction(2);
        for (ObjectIterator it(enemybullfrag_2542_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -8);
        }
        {
            loop_spawndebris_running = true;
            int times = int(8);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2542, 2): 'enemybullfrag_2542_instances'}
        {
            if (loops == NULL) goto dynamic_1618_40_2_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1618_40_2_end;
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
        dynamic_1618_40_2_end: ;
        // {}
        // {(2542, 2): 'enemybullfrag_2542_instances'}
    }
    event_1618_40_end: ;
}
