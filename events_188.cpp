#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_14725()
{
    // event 2239_68
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2239_68_end;
        bossmserphead_3725_instances.clear_selection();
        for (ObjectIterator it(bossmserphead_3725_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!bossmserphead_3725_instances.has_selection()) goto event_2239_68_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss6b_ogg_234, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2239_68_end: ;
}
void Frames::loop_play_music_4_68()
{
    event_func_14724();
    event_func_14725();
}
void Frames::event_func_14726()
{
    // event 2240_68
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2240_68_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage10b_ogg_233, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2240_68_end: ;
}
void Frames::loop_play_music_5_68()
{
    event_func_14726();
}
void Frames::event_func_14727()
{
    // event 2241_68
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2241_68_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_2241_68_end: ;
}
void Frames::loop_play_music_6_68()
{
    event_func_14727();
}
void Frames::loop_wrapper_sound_kick1_68(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_68(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_68(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_68(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_68(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_68(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_68(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_46();
}
void Frames::loop_wrapper_sound_dig2_68(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_68(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_68(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_68(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_46();
}
void Frames::loop_wrapper_process_call_fadeout_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_46();
}
void Frames::loop_wrapper_process_call_reset_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_46();
}
void Frames::loop_wrapper_sound_hurt2_68(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_68(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_68(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_68(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_68(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_68(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_68(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_46();
}
void Frames::loop_wrapper_sound_attack1_68(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_68(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_68(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_68(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_68(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_68(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_68(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_46();
}
void Frames::loop_wrapper_play_music_0_68(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_46();
}
void Frames::loop_wrapper_play_music_1_68(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_46();
}
void Frames::loop_wrapper_process_call_lock_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_46();
}
void Frames::loop_wrapper_play_music_3_68(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_46();
}
void Frames::loop_wrapper_play_music_4_68(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_68();
}
void Frames::loop_wrapper_play_music_5_68(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_68();
}
void Frames::loop_wrapper_play_music_6_68(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_68();
}
void Frames::loop_wrapper_sound_go0_68(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_46();
}
void Frames::loop_wrapper_process_call_me_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_46();
}
void Frames::loop_wrapper_play_music_7_68(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_68();
}
void Frames::loop_wrapper_process_call_unqueue_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_46();
}
void Frames::loop_wrapper_sound_cyclone0_68(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_68(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_46();
}
void Frames::event_func_14728()
{
    // event 1868_68
    {
        if (!(group_main_engine_1)) goto event_1868_68_end;
        if (!((((Active*)get_instance(lockedlabdoorback_3646_instances))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) goto event_1868_68_end;
        ((Active*)get_instance(lockedlabdoorback_3646_instances))->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
    }
    event_1868_68_end: ;
}
void Frames::event_func_14729()
{
    // event 1869_68
    {
        if (!(group_main_engine_1)) goto event_1869_68_end;
        if (!((((Active*)get_instance(lockedlabdoorfront_3684_instances))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) goto event_1869_68_end;
        ((Active*)get_instance(lockedlabdoorfront_3684_instances))->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
    }
    event_1869_68_end: ;
}
void Frames::event_func_14730()
{
    // event 1870_68
    {
        if (!(group_main_engine_1)) goto event_1870_68_end;
        if (!((((Active*)get_instance(lockedlabdoorbarrier_3681_instances))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) goto event_1870_68_end;
        ((Active*)get_instance(lockedlabdoorbarrier_3681_instances))->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
    }
    event_1870_68_end: ;
}
void Frames::foreach_door_68()
{
    event_func_11610();
    event_func_14728();
    event_func_14729();
    event_func_14730();
}
void Frames::event_func_14731()
{
    // event 1529_68
    {
        if (!(group_main_engine_1)) goto event_1529_68_end;
        switchbiglift1_3715_instances.clear_selection();
        for (ObjectIterator it(switchbiglift1_3715_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_lift)->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_lift)->get_y()+40))) { it.deselect(); continue; }
        }
        if (!switchbiglift1_3715_instances.has_selection()) goto event_1529_68_end;
        ((Active*)((Active*)foreach_instance_lift))->alterables->values.set(16, get_max(((Active*)foreach_instance_lift)->alterables->values.get(16)-0.1, -3));
    }
    event_1529_68_end: ;
}
void Frames::event_func_14732()
{
    // event 1530_68
    {
        if (!(group_main_engine_1)) goto event_1530_68_end;
        switchbiglift2_3716_instances.clear_selection();
        for (ObjectIterator it(switchbiglift2_3716_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_lift)->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_lift)->get_y()+40))) { it.deselect(); continue; }
        }
        if (!switchbiglift2_3716_instances.has_selection()) goto event_1530_68_end;
        ((Active*)((Active*)foreach_instance_lift))->alterables->values.set(16, get_max(((Active*)foreach_instance_lift)->alterables->values.get(16)-0.1, -3));
    }
    event_1530_68_end: ;
}
void Frames::foreach_lift_68()
{
    event_func_14731();
    event_func_14732();
}
void Frames::event_func_14733()
{
    // event 1541_68
    {
        if (!(group_main_engine_1)) goto event_1541_68_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1541_68_0; single_instance_1541_68_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1541_68_0 == NULL)
                single_instance_1541_68_0 = new_obj;
        }
        FrameObject * single_instance_1541_68_1; single_instance_1541_68_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)col_instance_1)->x + -16, ((Active*)col_instance_1)->y + -16), ((Active*)col_instance_1)->layer);
            if (single_instance_1541_68_1 == NULL)
                single_instance_1541_68_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1541_68_1))->force_frame(9);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsdebris_336_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdebris_336(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsdebris_336_instances.add_back();
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(5, 6, 7, 8, 9, 10));
            ((Active*)*it)->get_movement()->set_speed(90+randrange_event(30));
        }
    }
    event_1541_68_end: ;
}
void Frames::col_1_68()
{
    event_func_14733();
}
void Frames::test_collisions_68()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(hazardspinmine_3451_instances, objectbiglift_3714_instances, 1, 1, (EventFunction)&Frames::col_1_68);
    test_collisions(enemytrooperlaser_2633_instances, enemyelite_2635_instances, 1, 1, (EventFunction)&Frames::col_3_43);
    test_collisions(enemybullet_2223_instances, enemyaxleturret_2326_instances, 1, 1, (EventFunction)&Frames::col_3_36);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 1073741824, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(enemyfragbomb_2174_instances, enemyhoppermkii_2325_instances, 1, 1, (EventFunction)&Frames::col_8_36);
    test_collisions(qualifier_8, objectcrystal_296_instances, 536870912, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, bubblepatch_823_instances, 1, 1, (EventFunction)&Frames::col_4_17);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 2, 1, (EventFunction)&Frames::col_11_21);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 134217728, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playerreflect_464_instances, enemyfragbomb_2174_instances, 2, 2, (EventFunction)&Frames::col_13_36);
    test_collisions(qualifier_7, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2636_instances, 1, 1, (EventFunction)&Frames::col_18_43);
    test_collisions(shieldearth_331_instances, enemybullet_2223_instances, 1, 2, (EventFunction)&Frames::col_16_36);
    test_collisions(qualifier_7, enemybullet_2223_instances, 33554432, 4, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(playercharactersensor_400_instances, enemybullet_2223_instances, 4, 8, (EventFunction)&Frames::col_19_36);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(playerreflect_464_instances, enemybullet_2223_instances, 8, 16, (EventFunction)&Frames::col_22_36);
    test_collisions(playerreflect_464_instances, hazardspiralspark_3515_instances, 16, 1, (EventFunction)&Frames::col_24_65);
    test_collisions(player_406_instances, enemyfragbomb_2174_instances, 2, 4, (EventFunction)&Frames::col_24_36);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 32, 2, (EventFunction)&Frames::col_18_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 4194304, 4, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_20, enemypellet_881_instances, 2097152, 8, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_20, objectcrystal_296_instances, 1048576, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2633_instances, 64, 2, (EventFunction)&Frames::col_4_29);
    test_collisions(playercharactersensor_400_instances, enemyslimeburst_669_instances, 8, 1, (EventFunction)&Frames::col_13_16);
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
void Frames::event_func_14734()
{
    // event 1540_68
    {
        if (!(group_main_engine_1)) goto event_1540_68_end;
        media.stop_sample(SOUND_COMMON_LIFT_264);
    }
    event_1540_68_end: ;
}
void Frames::on_frame_69_end()
{
    event_func_14734();
}
void Frames::event_func_14735()
{
    // event 541_68
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_541_68_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_541_68_end;
        FrameObject * single_instance_541_68_0; single_instance_541_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_541_68_0 == NULL)
                    single_instance_541_68_0 = new_obj;
            }
        }
        if (single_instance_541_68_0 == NULL) {
            single_instance_541_68_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_541_68_0->destroy();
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
                loop_spawndebris_68();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_541_68_end: ;
}
void Frames::event_func_14736()
{
    // event 558_68
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_558_68_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_558_68_end;
        FrameObject * single_instance_558_68_0; single_instance_558_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_558_68_0 == NULL)
                    single_instance_558_68_0 = new_obj;
            }
        }
        if (single_instance_558_68_0 == NULL) {
            single_instance_558_68_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_558_68_0->destroy();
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
                loop_spawndebris_68();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_558_68_end: ;
}
void Frames::event_func_14737()
{
    // event 692_68
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_692_68_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_692_68_end;
        FrameObject * single_instance_692_68_0; single_instance_692_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_692_68_0 == NULL)
                    single_instance_692_68_0 = new_obj;
            }
        }
        if (single_instance_692_68_0 == NULL) {
            single_instance_692_68_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_692_68_0->destroy();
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
                loop_spawndebris_68();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_692_68_end: ;
}
void Frames::event_func_14738()
{
    // event 1424_68
    {
        if (!(group_main_engine_1)) goto event_1424_68_end;
        ((Active*)get_instance(objecttransporterstart2_3556_instances))->set_x(((Active*)get_instance(objecttransporterstart_3552_instances))->get_x()+cos_deg(((Active*)get_instance(objecttransporterstart2_3556_instances))->alterables->values.get(0))*24);
        ((Active*)get_instance(objecttransporterstart2_3556_instances))->set_y(((Active*)get_instance(objecttransporterstart_3552_instances))->get_y()+sin_deg(((Active*)get_instance(objecttransporterstart2_3556_instances))->alterables->values.get(0))*24);
        ((Active*)get_instance(objecttransporterstart2_3556_instances))->alterables->values.set(0, (((Active*)get_instance(objecttransporterstart2_3556_instances))->alterables->values.get(0)+10)%MathHelper()%360);
    }
    event_1424_68_end: ;
}
void Frames::event_func_14739()
{
    // event 1425_68
    {
        if (!(group_main_engine_1)) goto event_1425_68_end;
        objecttransporternode0_3555_instances.clear_selection();
        objecttransporterstart_3552_instances.clear_selection();
        if (!check_overlap(objecttransporternode0_3555_instances, objecttransporterstart_3552_instances)) goto event_1425_68_end;
        ((Active*)get_instance(objecttransporterstart_3552_instances))->alterables->values.set(0, 0);
        for (ObjectIterator it(objecttransporternode0_3555_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1425_68_end: ;
}
void Frames::event_func_14740()
{
    // event 1426_68
    {
        if (!(group_main_engine_1)) goto event_1426_68_end;
        objecttransporternode180_3566_instances.clear_selection();
        objecttransporterstart_3552_instances.clear_selection();
        if (!check_overlap(objecttransporternode180_3566_instances, objecttransporterstart_3552_instances)) goto event_1426_68_end;
        ((Active*)get_instance(objecttransporterstart_3552_instances))->alterables->values.set(0, 180);
        for (ObjectIterator it(objecttransporternode180_3566_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1426_68_end: ;
}
void Frames::event_func_14741()
{
    // event 1427_68
    {
        if (!(group_main_engine_1)) goto event_1427_68_end;
        objecttransporternode270_3557_instances.clear_selection();
        objecttransporterstart_3552_instances.clear_selection();
        if (!check_overlap(objecttransporternode270_3557_instances, objecttransporterstart_3552_instances)) goto event_1427_68_end;
        ((Active*)get_instance(objecttransporterstart_3552_instances))->alterables->values.set(0, 270);
        for (ObjectIterator it(objecttransporternode270_3557_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1427_68_end: ;
}
void Frames::event_func_14742()
{
    // event 1428_68
    {
        if (!(group_main_engine_1)) goto event_1428_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (95))) goto event_1428_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1428_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1428_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1428_68_end;
        player_406_instances.clear_selection();
        objecttransporterstart_3552_instances.clear_selection();
        if (!check_overlap(player_406_instances, objecttransporterstart_3552_instances)) goto event_1428_68_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 95);
        objecttransporterwave_3554_instances.clear_selection();
        for (ObjectIterator it(objecttransporterwave_3554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(objecttransporterstart_3552_instances))->alterables->values.get(0));
        }
        for (ObjectIterator it(objecttransporterwave_3554_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(objecttransporterstart_3552_instances));
            if (parent == NULL) goto pos_end_1428_68_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1428_68_0: ;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(objecttransporterstart_3552_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(objecttransporterstart_3552_instances))->get_y());
        media.play_id(SOUND_TELEPORT_START_347, -1, 1);
        for (ObjectIterator it(objecttransporterwave_3554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1428_68_end: ;
}
void Frames::event_func_14743()
{
    // event 1430_68
    {
        if (!(group_main_engine_1)) goto event_1430_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1430_68_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(objecttransporterwave_3554_instances, default_active_instance))->alterables->values.get(0))*20);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(objecttransporterwave_3554_instances, default_active_instance))->alterables->values.get(0))*-20);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 15));
        objecttransporterwave_3554_instances.clear_selection();
        for (ObjectIterator it(objecttransporterwave_3554_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        for (ObjectIterator it(objecttransporterwave_3554_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1430_68_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1430_68_0: ;
        }
        for (ObjectIterator it(objecttransporterwave_3554_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(100);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(100);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(100);
        }
        FrameObject * single_instance_1430_68_1; single_instance_1430_68_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objecttransporterwave_3554_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1430_68_1 == NULL)
                    single_instance_1430_68_1 = new_obj;
            }
        }
        if (single_instance_1430_68_1 == NULL) {
            single_instance_1430_68_1 = add_object(create_effectsspadeimage_338(0, 0), 0);
            single_instance_1430_68_1->destroy();
        }
        ((Active*)((Active*)single_instance_1430_68_1))->set_direction(28);
        ((Active*)((Active*)single_instance_1430_68_1))->set_angle(((Active*)get_single(objecttransporterwave_3554_instances, default_active_instance))->get_angle(), 0);
    }
    event_1430_68_end: ;
}
void Frames::event_func_14744()
{
    // event 1431_68
    {
        if (!(group_main_engine_1)) goto event_1431_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1431_68_end;
        objecttransporternode0_3555_instances.clear_selection();
        for (ObjectIterator it(objecttransporternode0_3555_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+32))) { it.deselect(); continue; }
        }
        if (!objecttransporternode0_3555_instances.has_selection()) goto event_1431_68_end;
        objecttransporterwave_3554_instances.clear_selection();
        for (ObjectIterator it(objecttransporterwave_3554_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
        }
        if (!objecttransporterwave_3554_instances.has_selection()) goto event_1431_68_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporternode0_3555_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporternode0_3555_instances, default_active_instance))->get_y());
        media.play_id(SOUND_TELEPORT_START_347, -1, 1);
        for (ObjectIterator it(objecttransporterwave_3554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1431_68_end: ;
}
void Frames::event_func_14745()
{
    // event 1432_68
    {
        if (!(group_main_engine_1)) goto event_1432_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1432_68_end;
        if (!((((Active*)get_instance(objecttransporternode90_3568_instances))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-12))) goto event_1432_68_end;
        if (!((((Active*)get_instance(objecttransporternode90_3568_instances))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+12))) goto event_1432_68_end;
        if (!((((Active*)get_instance(objecttransporternode90_3568_instances))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-32))) goto event_1432_68_end;
        if (!((((Active*)get_instance(objecttransporternode90_3568_instances))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+32))) goto event_1432_68_end;
        objecttransporterwave_3554_instances.clear_selection();
        for (ObjectIterator it(objecttransporterwave_3554_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (90))) { it.deselect(); continue; }
        }
        if (!objecttransporterwave_3554_instances.has_selection()) goto event_1432_68_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(objecttransporternode90_3568_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(objecttransporternode90_3568_instances))->get_y());
        media.play_id(SOUND_TELEPORT_START_347, -1, 1);
        for (ObjectIterator it(objecttransporterwave_3554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 90);
        }
    }
    event_1432_68_end: ;
}
void Frames::event_func_14746()
{
    // event 1433_68
    {
        if (!(group_main_engine_1)) goto event_1433_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1433_68_end;
        objecttransporternode180_3566_instances.clear_selection();
        for (ObjectIterator it(objecttransporternode180_3566_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+32))) { it.deselect(); continue; }
        }
        if (!objecttransporternode180_3566_instances.has_selection()) goto event_1433_68_end;
        objecttransporterwave_3554_instances.clear_selection();
        for (ObjectIterator it(objecttransporterwave_3554_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (180))) { it.deselect(); continue; }
        }
        if (!objecttransporterwave_3554_instances.has_selection()) goto event_1433_68_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporternode180_3566_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporternode180_3566_instances, default_active_instance))->get_y());
        media.play_id(SOUND_TELEPORT_START_347, -1, 1);
        for (ObjectIterator it(objecttransporterwave_3554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 180);
        }
    }
    event_1433_68_end: ;
}
void Frames::event_func_14747()
{
    // event 1434_68
    {
        if (!(group_main_engine_1)) goto event_1434_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (95))) goto event_1434_68_end;
        objecttransporternode270_3557_instances.clear_selection();
        for (ObjectIterator it(objecttransporternode270_3557_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+32))) { it.deselect(); continue; }
        }
        if (!objecttransporternode270_3557_instances.has_selection()) goto event_1434_68_end;
        objecttransporterwave_3554_instances.clear_selection();
        for (ObjectIterator it(objecttransporterwave_3554_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (270))) { it.deselect(); continue; }
        }
        if (!objecttransporterwave_3554_instances.has_selection()) goto event_1434_68_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(objecttransporternode270_3557_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(objecttransporternode270_3557_instances, default_active_instance))->get_y());
        media.play_id(SOUND_TELEPORT_START_347, -1, 1);
        for (ObjectIterator it(objecttransporterwave_3554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 270);
        }
    }
    event_1434_68_end: ;
}
void Frames::event_func_14748()
{
    // event 1437_68
    {
        if (!(group_main_engine_1)) goto event_1437_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (95))) goto event_1437_68_end;
        objecttransporterwave_3554_instances.clear_selection();
        for (ObjectIterator it(objecttransporterwave_3554_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!objecttransporterwave_3554_instances.has_selection()) goto event_1437_68_end;
        for (ObjectIterator it(objecttransporterwave_3554_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->set_x(-100);
        }
        FrameObject * single_instance_1437_68_0; single_instance_1437_68_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitespawnerwave_3461(parent->x + 0, parent->y + 16), parent->layer);
                if (single_instance_1437_68_0 == NULL)
                    single_instance_1437_68_0 = new_obj;
            }
        }
        if (single_instance_1437_68_0 == NULL) {
            single_instance_1437_68_0 = add_object(create_enemyelitespawnerwave_3461(0, 0), 0);
            single_instance_1437_68_0->destroy();
        }
        ((Active*)((Active*)single_instance_1437_68_0))->alterables->flags.enable(1);
        media.play_id(SOUND_TELEPORT_END_348, -1, 1);
    }
    event_1437_68_end: ;
}
void Frames::event_func_14749()
{
    // event 1444_68
    {
        if (!(group_main_engine_1)) goto event_1444_68_end;
        playershieldgiver_3639_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (30))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3639_instances.has_selection()) goto event_1444_68_end;
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(playerreflect_464_instances))->set_x(-50);
        media.play_id(SOUND_BLOCK_SUMMON_241, -1, 1);
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        FrameObject * single_instance_1444_68_0; single_instance_1444_68_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playershieldgiver_3639_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorwatershield_344(parent->get_action_x() - parent->layer->off_x + -16, parent->get_action_y() - parent->layer->off_y + -32), parent->layer);
                if (single_instance_1444_68_0 == NULL)
                    single_instance_1444_68_0 = new_obj;
            }
        }
        if (single_instance_1444_68_0 == NULL) {
            single_instance_1444_68_0 = add_object(create_monitorwatershield_344(0, 0), 0);
            single_instance_1444_68_0->destroy();
        }
        ((Active*)((Active*)single_instance_1444_68_0))->alterables->flags.enable(7);
    }
    event_1444_68_end: ;
}
void Frames::event_func_14750()
{
    // event 1448_68
    {
        if (!(group_main_engine_1)) goto event_1448_68_end;
        monitorwatershield_344_instances.clear_selection();
        for (ObjectIterator it(monitorwatershield_344_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!monitorwatershield_344_instances.has_selection()) goto event_1448_68_end;
        for (ObjectIterator it(monitorwatershield_344_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
    }
    event_1448_68_end: ;
}
void Frames::event_func_14751()
{
    // event 1449_68
    {
        if (!(group_main_engine_1)) goto event_1449_68_end;
        monitorwatershield_344_instances.clear_selection();
        for (ObjectIterator it(monitorwatershield_344_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) > (16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (0))) { it.deselect(); continue; }
        }
        if (!monitorwatershield_344_instances.has_selection()) goto event_1449_68_end;
        for (ObjectIterator it(monitorwatershield_344_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-5);
        }
    }
    event_1449_68_end: ;
}
void Frames::event_func_14752()
{
    // event 1450_68
    {
        if (!(group_main_engine_1)) goto event_1450_68_end;
        monitorwatershield_344_instances.clear_selection();
        for (ObjectIterator it(monitorwatershield_344_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!monitorwatershield_344_instances.has_selection()) goto event_1450_68_end;
        if (not_always_1450_68 > loop_count) {
            not_always_1450_68 = loop_count + 2;
            goto event_1450_68_end;
        }
        not_always_1450_68 = loop_count + 2;
        for (ObjectIterator it(monitorwatershield_344_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -90);
        }
    }
    event_1450_68_end: ;
}
void Frames::event_func_14753()
{
    // event 1452_68
    {
        if (!(group_main_engine_1)) goto event_1452_68_end;
        playershieldgiver_3639_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (100))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3639_instances.has_selection()) goto event_1452_68_end;
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 4);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1452_68_end: ;
}
void Frames::event_func_14754()
{
    // event 1453_68
    {
        if (!(group_main_engine_1)) goto event_1453_68_end;
        playershieldgiver_3639_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3639_instances.has_selection()) goto event_1453_68_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) < (16))) goto event_1453_68_end;
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1453_68_end: ;
}
void Frames::event_func_14755()
{
    // event 1454_68
    {
        if (!(group_main_engine_1)) goto event_1454_68_end;
        playershieldgiver_3639_instances.clear_selection();
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+100))) { it.deselect(); continue; }
        }
        if (!playershieldgiver_3639_instances.has_selection()) goto event_1454_68_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) > (16))) goto event_1454_68_end;
        for (ObjectIterator it(playershieldgiver_3639_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1454_68_end: ;
}
void Frames::event_func_14756()
{
    // event 1456_68
    {
        if (!(group_main_engine_1)) goto event_1456_68_end;
        fdrotatingbarrier_3713_instances.clear_selection();
        for (ObjectIterator it(fdrotatingbarrier_3713_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        switchbuttonright_2839_instances.clear_selection();
        for (ObjectIterator it(switchbuttonright_2839_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(0);
        }
        switchbuttonleft_2840_instances.clear_selection();
        for (ObjectIterator it(switchbuttonleft_2840_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(0);
        }
        for (ObjectIterator it(fdrotatingbarrier_3713_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+3, ((Active*)*it)->alterables->values.get(1)));
        }
    }
    event_1456_68_end: ;
}
void Frames::event_func_14757()
{
    // event 1457_68
    {
        if (!(group_main_engine_1)) goto event_1457_68_end;
        fdrotatingbarrier_3713_instances.clear_selection();
        for (ObjectIterator it(fdrotatingbarrier_3713_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(fdrotatingbarrier_3713_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!fdrotatingbarrier_3713_instances.has_selection()) goto event_1457_68_end;
        for (ObjectIterator it(fdrotatingbarrier_3713_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1457_68_end: ;
}
void Frames::event_func_14758()
{
    // event 1458_68
    {
        if (!(group_main_engine_1)) goto event_1458_68_end;
        fdrotatingbarrier_3713_instances.clear_selection();
        for (ObjectIterator it(fdrotatingbarrier_3713_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(fdrotatingbarrier_3713_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!fdrotatingbarrier_3713_instances.has_selection()) goto event_1458_68_end;
        if (not_always_1458_68 > loop_count) {
            not_always_1458_68 = loop_count + 2;
            goto event_1458_68_end;
        }
        not_always_1458_68 = loop_count + 2;
        media.play_id(SOUND_COMMON_DNDOORLOCK_372, -1, 1);
    }
    event_1458_68_end: ;
}
void Frames::event_func_14759()
{
    // event 1459_68
    {
        if (!(group_main_engine_1)) goto event_1459_68_end;
        fdrotatingbarrier_3713_instances.clear_selection();
        for (ObjectIterator it(fdrotatingbarrier_3713_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(fdrotatingbarrier_3713_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!fdrotatingbarrier_3713_instances.has_selection()) goto event_1459_68_end;
        for (ObjectIterator it(fdrotatingbarrier_3713_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 2));
    }
    event_1459_68_end: ;
}
void Frames::event_func_14760()
{
    // event 1460_68
    bool or_result_1460_68 = false;
    bool or_temp_result_1460_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1460_68_0_end;
        playersensorrightbig_410_instances.clear_selection();
        switchbuttonright_2839_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchbuttonright_2839_instances)) goto or_event_1460_68_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1460_68_0_end;
        or_result_1460_68 = true;
        or_temp_result_1460_68_0 = true;
    }
    or_event_1460_68_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    switchbuttonright_2839_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1460_68_0) {
        playermovementvalues_257_instances.save_selection();
        switchbuttonright_2839_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1460_68
    bool or_temp_result_1460_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1460_68_1_end;
        playersensorrightbig_410_instances.clear_selection();
        switchbuttonright_2839_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchbuttonright_2839_instances)) goto or_event_1460_68_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1460_68_1_end;
        or_result_1460_68 = true;
        or_temp_result_1460_68_1 = true;
    }
    or_event_1460_68_1_end: ;
    if (or_temp_result_1460_68_1) {
        playermovementvalues_257_instances.save_selection();
        switchbuttonright_2839_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1460_68
    bool or_temp_result_1460_68_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1460_68_2_end;
        playersensorrightbig_410_instances.clear_selection();
        switchbuttonright_2839_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchbuttonright_2839_instances)) goto or_event_1460_68_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1460_68_2_end;
        or_result_1460_68 = true;
        or_temp_result_1460_68_2 = true;
        or_event_1460_68_2_end: ;
        if (or_temp_result_1460_68_2) {
            playermovementvalues_257_instances.save_selection();
            switchbuttonright_2839_instances.save_selection();
            playersensorrightbig_410_instances.save_selection();
        }
        if (!or_result_1460_68) goto or_final_or_event_1460_68_2_end;
        playersensorrightbig_410_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        switchbuttonright_2839_instances.empty_selection();
        if (or_temp_result_1460_68_0 || or_temp_result_1460_68_1 || or_temp_result_1460_68_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1460_68_0 || or_temp_result_1460_68_1 || or_temp_result_1460_68_2) {
            switchbuttonright_2839_instances.restore_selection();
        }
        if (or_temp_result_1460_68_0 || or_temp_result_1460_68_1 || or_temp_result_1460_68_2) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(switchbuttonright_2839_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1460_68_2_end: ;
}
void Frames::event_func_14761()
{
    // event 1461_68
    bool or_result_1461_68 = false;
    bool or_temp_result_1461_68_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1461_68_0_end;
        playersensorleftbig_408_instances.clear_selection();
        switchbuttonleft_2840_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchbuttonleft_2840_instances)) goto or_event_1461_68_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1461_68_0_end;
        or_result_1461_68 = true;
        or_temp_result_1461_68_0 = true;
    }
    or_event_1461_68_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    switchbuttonleft_2840_instances.clear_saved_selection();
    if (or_temp_result_1461_68_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
        switchbuttonleft_2840_instances.save_selection();
    }
    // event 1461_68
    bool or_temp_result_1461_68_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1461_68_1_end;
        playersensorleftbig_408_instances.clear_selection();
        switchbuttonleft_2840_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchbuttonleft_2840_instances)) goto or_event_1461_68_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1461_68_1_end;
        or_result_1461_68 = true;
        or_temp_result_1461_68_1 = true;
    }
    or_event_1461_68_1_end: ;
    if (or_temp_result_1461_68_1) {
        playermovementvalues_257_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
        switchbuttonleft_2840_instances.save_selection();
    }
    // event 1461_68
    bool or_temp_result_1461_68_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1461_68_2_end;
        playersensorleftbig_408_instances.clear_selection();
        switchbuttonleft_2840_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchbuttonleft_2840_instances)) goto or_event_1461_68_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1461_68_2_end;
        or_result_1461_68 = true;
        or_temp_result_1461_68_2 = true;
        or_event_1461_68_2_end: ;
        if (or_temp_result_1461_68_2) {
            playermovementvalues_257_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
            switchbuttonleft_2840_instances.save_selection();
        }
        if (!or_result_1461_68) goto or_final_or_event_1461_68_2_end;
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        switchbuttonleft_2840_instances.empty_selection();
        if (or_temp_result_1461_68_0 || or_temp_result_1461_68_1 || or_temp_result_1461_68_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1461_68_0 || or_temp_result_1461_68_1 || or_temp_result_1461_68_2) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_1461_68_0 || or_temp_result_1461_68_1 || or_temp_result_1461_68_2) {
            switchbuttonleft_2840_instances.restore_selection();
        }
        for (ObjectIterator it(switchbuttonleft_2840_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1461_68_2_end: ;
}
void Frames::event_func_14762()
{
    // event 1462_68
    {
        if (!(group_main_engine_1)) goto event_1462_68_end;
        switchbuttonright_2839_instances.clear_selection();
        for (ObjectIterator it(switchbuttonright_2839_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!switchbuttonright_2839_instances.has_selection()) goto event_1462_68_end;
        fdrotatingbarrier_3713_instances.clear_selection();
        for (ObjectIterator it(fdrotatingbarrier_3713_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!fdrotatingbarrier_3713_instances.has_selection()) goto event_1462_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(2)) <= (0))) goto event_1462_68_end;
        for (ObjectIterator it(fdrotatingbarrier_3713_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 90);
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(switchbuttonright_2839_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        media.play_id(SOUND_COMMON_DNDOOROPEN_371, -1, 1);
        for (ObjectIterator it(fdrotatingbarrier_3713_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(objectsiren_3462_instances))->alterables->values.set(2, 40);
    }
    event_1462_68_end: ;
}
void Frames::event_func_14763()
{
    // event 1463_68
    {
        if (!(group_main_engine_1)) goto event_1463_68_end;
        switchbuttonleft_2840_instances.clear_selection();
        for (ObjectIterator it(switchbuttonleft_2840_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!switchbuttonleft_2840_instances.has_selection()) goto event_1463_68_end;
        fdrotatingbarrier_3713_instances.clear_selection();
        for (ObjectIterator it(fdrotatingbarrier_3713_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!fdrotatingbarrier_3713_instances.has_selection()) goto event_1463_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(2)) <= (0))) goto event_1463_68_end;
        for (ObjectIterator it(fdrotatingbarrier_3713_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 90);
            ((Active*)*it)->alterables->flags.enable(1);
        }
        for (ObjectIterator it(switchbuttonleft_2840_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        media.play_id(SOUND_COMMON_DNDOOROPEN_371, -1, 1);
        for (ObjectIterator it(fdrotatingbarrier_3713_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(objectsiren_3462_instances))->alterables->values.set(2, 40);
    }
    event_1463_68_end: ;
}
void Frames::event_func_14764()
{
    // event 1464_68
    {
        if (!(group_main_engine_1)) goto event_1464_68_end;
        if (!((((Active*)get_instance(objectsiren_3462_instances))->alterables->values.get(2)) > (0))) goto event_1464_68_end;
        ((Active*)get_instance(objectsiren_3462_instances))->alterables->values.sub(2, 1);
    }
    event_1464_68_end: ;
}
void Frames::event_func_14765()
{
    // event 1465_68
    {
        if (!(group_main_engine_1)) goto event_1465_68_end;
        switchbuttonright_2839_instances.clear_selection();
        for (ObjectIterator it(switchbuttonright_2839_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchbuttonright_2839_instances.has_selection()) goto event_1465_68_end;
        for (ObjectIterator it(switchbuttonright_2839_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1465_68_end: ;
}
void Frames::event_func_14766()
{
    // event 1466_68
    {
        if (!(group_main_engine_1)) goto event_1466_68_end;
        switchbuttonleft_2840_instances.clear_selection();
        for (ObjectIterator it(switchbuttonleft_2840_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchbuttonleft_2840_instances.has_selection()) goto event_1466_68_end;
        for (ObjectIterator it(switchbuttonleft_2840_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1466_68_end: ;
}
void Frames::event_func_14767()
{
    // event 1468_68
    {
        if (!(group_main_engine_1)) goto event_1468_68_end;
        ((Active*)get_instance(switchcorkscrewdoor_3676_instances))->set_visible(true);
        ((Active*)get_instance(switchcorkscrewdoor_3676_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(corkscrewdoor_3677_instances))->force_frame((0-((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.get(2))%MathHelper()%8);
        ((Active*)get_instance(corkscrewdoor_3677_instances))->set_x(((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.get(1)+((Active*)get_instance(corkscrewdoor_3677_instances))->alterables->values.get(2));
    }
    event_1468_68_end: ;
}
void Frames::event_func_14768()
{
    // event 1469_68
    {
        if (!(group_main_engine_1)) goto event_1469_68_end;
        qualifier_14.clear_selection();
        switchcorkscrewdoor_3676_instances.clear_selection();
        if (!check_overlap(qualifier_14, switchcorkscrewdoor_3676_instances)) goto event_1469_68_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1469_68_end;
        ((Active*)get_instance(switchcorkscrewdoor_3676_instances))->set_visible(false);
        ((Active*)get_instance(switchcorkscrewdoor_3676_instances))->alterables->flags.enable(0);
    }
    event_1469_68_end: ;
}
void Frames::event_func_14769()
{
    // event 1470_68
    {
        if (!(group_main_engine_1)) goto event_1470_68_end;
        objectbike_339_instances.clear_selection();
        switchcorkscrewdoor_3676_instances.clear_selection();
        if (!check_overlap(objectbike_339_instances, switchcorkscrewdoor_3676_instances)) goto event_1470_68_end;
        ((Active*)get_instance(switchcorkscrewdoor_3676_instances))->set_visible(false);
        ((Active*)get_instance(switchcorkscrewdoor_3676_instances))->alterables->flags.enable(0);
    }
    event_1470_68_end: ;
}
void Frames::event_func_14770()
{
    // event 1471_68
    {
        if (!(group_main_engine_1)) goto event_1471_68_end;
        playersensorbottombig_414_instances.clear_selection();
        switchcorkscrewdoor_3676_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchcorkscrewdoor_3676_instances)) goto event_1471_68_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1471_68_end;
        ((Active*)get_instance(switchcorkscrewdoor_3676_instances))->set_visible(false);
        ((Active*)get_instance(switchcorkscrewdoor_3676_instances))->alterables->flags.enable(0);
    }
    event_1471_68_end: ;
}
void Frames::event_func_14771()
{
    // event 1472_68
    {
        if (!(group_main_engine_1)) goto event_1472_68_end;
        if (!(((Active*)get_instance(switchcorkscrewdoor_3676_instances))->alterables->flags.is_on(0))) goto event_1472_68_end;
        if (!(((Active*)get_instance(switchcorkscrewdoor_3676_instances))->alterables->flags.is_off(1))) goto event_1472_68_end;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(switchcorkscrewdoor_3676_instances))->alterables->flags.enable(1);
    }
    event_1472_68_end: ;
}
void Frames::event_func_14772()
{
    // event 1473_68
    {
        if (!(group_main_engine_1)) goto event_1473_68_end;
        if (!(((Active*)get_instance(switchcorkscrewdoor_3676_instances))->alterables->flags.is_on(1))) goto event_1473_68_end;
        if (!(((Active*)get_instance(switchcorkscrewdoor_3676_instances))->alterables->flags.is_off(0))) goto event_1473_68_end;
        ((Active*)get_instance(switchcorkscrewdoor_3676_instances))->alterables->flags.disable(1);
    }
    event_1473_68_end: ;
}
