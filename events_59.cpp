#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4990()
{
    // event 1569_22
    bool or_result_1569_22 = false;
    bool or_temp_result_1569_22_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1569_22_0_end;
        treetrunk_1158_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (90))) { it.deselect(); continue; }
        }
        if (!treetrunk_1158_instances.has_selection()) goto or_event_1569_22_0_end;
        or_result_1569_22 = true;
        or_temp_result_1569_22_0 = true;
    }
    or_event_1569_22_0_end: ;
    treetrunk_1158_instances.clear_saved_selection();
    if (or_temp_result_1569_22_0) {
        treetrunk_1158_instances.save_selection();
    }
    // event 1569_22
    bool or_temp_result_1569_22_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1569_22_1_end;
        treetrunk_1158_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!treetrunk_1158_instances.has_selection()) goto or_event_1569_22_1_end;
        or_result_1569_22 = true;
        or_temp_result_1569_22_1 = true;
        or_event_1569_22_1_end: ;
        if (or_temp_result_1569_22_1) {
            treetrunk_1158_instances.save_selection();
        }
        if (!or_result_1569_22) goto or_final_or_event_1569_22_1_end;
        treetrunk_1158_instances.empty_selection();
        if (or_temp_result_1569_22_0 || or_temp_result_1569_22_1) {
            treetrunk_1158_instances.restore_selection();
        }
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1569_22_0; single_instance_1569_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(treetrunk_1158_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_pushableblock2_1136(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1569_22_0 == NULL)
                    single_instance_1569_22_0 = new_obj;
            }
        }
        if (single_instance_1569_22_0 == NULL) {
            single_instance_1569_22_0 = add_object(create_pushableblock2_1136(0, 0), 0);
            single_instance_1569_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1569_22_0))->set_direction(((Active*)get_single(treetrunk_1158_instances, default_active_instance))->get_direction());
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_min(((Active*)*it)->alterables->values.get(25)+3, 3));
        }
        ((Active*)((Active*)single_instance_1569_22_0))->move_back();
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    or_final_or_event_1569_22_1_end: ;
}
void Frames::event_func_4991()
{
    // event 1570_22
    {
        if (!(group_main_engine_1)) goto event_1570_22_end;
        treetrunk_1158_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-150))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!treetrunk_1158_instances.has_selection()) goto event_1570_22_end;
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(0, -150);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1570_22_end: ;
}
void Frames::event_func_4992()
{
    // event 1571_22
    {
        if (!(group_main_engine_1)) goto event_1571_22_end;
        treetrunk_1158_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!treetrunk_1158_instances.has_selection()) goto event_1571_22_end;
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1571_22_end: ;
}
void Frames::loop_trunk_22()
{
    event_func_4981();
    event_func_4982();
    event_func_4983();
    event_func_4984();
    event_func_4985();
    event_func_4986();
    event_func_4987();
    event_func_4988();
    event_func_4989();
    event_func_4990();
    event_func_4991();
    event_func_4992();
}
void Frames::event_func_4993()
{
    // event 2021_22
    {
        if (!(group_main_engine_1)) goto event_2021_22_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage1b_ogg_132, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2021_22_end: ;
}
void Frames::loop_play_music_4_22()
{
    event_func_4993();
}
void Frames::loop_wrapper_sound_hurt1_22(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_22(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_22(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_22(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_22(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_22(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_22(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_22(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_22(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_22(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_22(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_22(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_21();
}
void Frames::loop_wrapper_sound_hurt2_22(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_22(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_22(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_22(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_22(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_21();
}
void Frames::loop_wrapper_play_music_2_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_22(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_22(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_22(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_22(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_22(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_22(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_22(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_22();
}
void Frames::loop_wrapper_play_music_5_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_22();
}
void Frames::loop_wrapper_play_music_6_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_22();
}
void Frames::loop_wrapper_sound_go0_22(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_22();
}
void Frames::loop_wrapper_sound_explode3_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_22(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_21();
}
void Frames::event_func_4994()
{
    // event 1768_22
    {
        if (!(group_main_engine_1)) goto event_1768_22_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1768_22_0; single_instance_1768_22_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)col_instance_2)->x + -12, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1768_22_0 == NULL)
                single_instance_1768_22_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1768_22_0))->force_frame(9);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1768_22_end: ;
}
void Frames::col_2_22()
{
    event_func_4994();
}
void Frames::event_func_4995()
{
    // event 1818_22
    {
        if (!(group_main_engine_1)) goto event_1818_22_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1818_22_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1818_22_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_speed(50);
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_deceleration(0);
        ((Active*)((Active*)col_instance_2))->set_direction(((Active*)col_instance_2)->get_direction()+16);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->force_frame(2);
        ((Active*)((Active*)col_instance_1))->restore_frame();
    }
    event_1818_22_end: ;
}
void Frames::col_16_22()
{
    event_func_4995();
}
void Frames::event_func_4996()
{
    // event 1819_22
    {
        if (!(group_main_engine_1)) goto event_1819_22_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1819_22_0; single_instance_1819_22_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1819_22_0 == NULL)
                single_instance_1819_22_0 = new_obj;
        }
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_1819_22_end: ;
}
void Frames::col_25_22()
{
    event_func_4996();
}
void Frames::event_func_4997()
{
    // event 1767_22
    {
        if (!(group_main_engine_1)) goto event_1767_22_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1767_22_0; single_instance_1767_22_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)col_instance_1)->x + -12, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1767_22_0 == NULL)
                single_instance_1767_22_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1767_22_0))->force_frame(9);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1767_22_end: ;
}
void Frames::col_29_22()
{
    event_func_4997();
}
void Frames::test_collisions_22()
{
    test_collisions(qualifier_7, enemysporeprojectile_1085_instances, 2147483648, 1, (EventFunction)&Frames::col_0_21);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, minibosstreddbomb_1139_instances, 536870912, 1, (EventFunction)&Frames::col_2_22);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(playersensorleftbig_408_instances, breakablerock_1003_instances, 1, 1, (EventFunction)&Frames::col_16_16);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemysporeprojectile_1085_instances, 1, 2, (EventFunction)&Frames::col_7_21);
    test_collisions(qualifier_8, objectcrystal_296_instances, 67108864, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewleft_988_instances, 1, 1, (EventFunction)&Frames::col_4_20);
    test_collisions(playercharactersensor_400_instances, bubblepatch_823_instances, 2, 1, (EventFunction)&Frames::col_4_17);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 4, 1, (EventFunction)&Frames::col_11_21);
    test_collisions(qualifier_20, playerprojectile_337_instances, 33554432, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewright_989_instances, 2, 1, (EventFunction)&Frames::col_14_20);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(shieldflamefront_333_instances, bossfireball_1083_instances, 1, 1, (EventFunction)&Frames::col_16_22);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 4194304, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(playersensorrightbig_410_instances, breakablerock_1003_instances, 1, 2, (EventFunction)&Frames::col_6_16);
    test_collisions(qualifier_7, enemypellet_881_instances, 2097152, 2, (EventFunction)&Frames::col_11_20);
    test_collisions(shieldwater_335_instances, enemysporeprojectile_1085_instances, 1, 4, (EventFunction)&Frames::col_21_21);
    test_collisions(qualifier_20, objectcrystal_296_instances, 1048576, 4, (EventFunction)&Frames::col_6_13);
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
    for (it1 = bossfireball_1083_instances.begin(); it1 != bossfireball_1083_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_25_22();
    }
    for (it1 = enemysporeprojectile_1085_instances.begin(); it1 != enemysporeprojectile_1085_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_27_21();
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
}
void Frames::event_func_4998()
{
    // event 1419_22
    {
        if (!(group_main_engine_1)) goto event_1419_22_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1419_22_end;
        if (not_always_1419_22 > loop_count) {
            not_always_1419_22 = loop_count + 2;
            goto event_1419_22_end;
        }
        not_always_1419_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1419_22_end: ;
}
void Frames::event_func_4999()
{
    // event 1420_22
    {
        if (!(group_main_engine_1)) goto event_1420_22_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1420_22_end;
        if (not_always_1420_22 > loop_count) {
            not_always_1420_22 = loop_count + 2;
            goto event_1420_22_end;
        }
        not_always_1420_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1420_22_end: ;
}
void Frames::event_func_5000()
{
    // event 1421_22
    {
        if (!(group_main_engine_1)) goto event_1421_22_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1421_22_end;
        if (not_always_1421_22 > loop_count) {
            not_always_1421_22 = loop_count + 2;
            goto event_1421_22_end;
        }
        not_always_1421_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1421_22_end: ;
}
void Frames::event_func_5001()
{
    // event 1422_22
    {
        if (!(group_main_engine_1)) goto event_1422_22_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1422_22_end;
        if (not_always_1422_22 > loop_count) {
            not_always_1422_22 = loop_count + 2;
            goto event_1422_22_end;
        }
        not_always_1422_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1422_22_end: ;
}
void Frames::event_func_5002()
{
    // event 1423_22
    {
        if (!(group_main_engine_1)) goto event_1423_22_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1423_22_end;
        if (not_always_1423_22 > loop_count) {
            not_always_1423_22 = loop_count + 2;
            goto event_1423_22_end;
        }
        not_always_1423_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1423_22_end: ;
}
void Frames::event_func_5003()
{
    // event 1424_22
    {
        if (!(group_main_engine_1)) goto event_1424_22_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1424_22_end;
        if (not_always_1424_22 > loop_count) {
            not_always_1424_22 = loop_count + 2;
            goto event_1424_22_end;
        }
        not_always_1424_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1424_22_end: ;
}
void Frames::event_func_5004()
{
    // event 1427_22
    {
        if (!(group_main_engine_1)) goto event_1427_22_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1427_22_end;
        if (not_always_1427_22 > loop_count) {
            not_always_1427_22 = loop_count + 2;
            goto event_1427_22_end;
        }
        not_always_1427_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1427_22_end: ;
}
void Frames::event_func_5005()
{
    // event 1428_22
    {
        if (!(group_main_engine_1)) goto event_1428_22_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1428_22_end;
        if (not_always_1428_22 > loop_count) {
            not_always_1428_22 = loop_count + 2;
            goto event_1428_22_end;
        }
        not_always_1428_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1428_22_end: ;
}
void Frames::event_func_5006()
{
    // event 1429_22
    {
        if (!(group_main_engine_1)) goto event_1429_22_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1429_22_end;
        if (not_always_1429_22 > loop_count) {
            not_always_1429_22 = loop_count + 2;
            goto event_1429_22_end;
        }
        not_always_1429_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1429_22_end: ;
}
void Frames::event_func_5007()
{
    // event 1430_22
    {
        if (!(group_main_engine_1)) goto event_1430_22_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1430_22_end;
        if (not_always_1430_22 > loop_count) {
            not_always_1430_22 = loop_count + 2;
            goto event_1430_22_end;
        }
        not_always_1430_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1430_22_end: ;
}
void Frames::event_func_5008()
{
    // event 1431_22
    {
        if (!(group_main_engine_1)) goto event_1431_22_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (13))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1431_22_end;
        if (not_always_1431_22 > loop_count) {
            not_always_1431_22 = loop_count + 2;
            goto event_1431_22_end;
        }
        not_always_1431_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1431_22_end: ;
}
void Frames::event_func_5009()
{
    // event 1432_22
    {
        if (!(group_main_engine_1)) goto event_1432_22_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (14))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1432_22_end;
        if (not_always_1432_22 > loop_count) {
            not_always_1432_22 = loop_count + 2;
            goto event_1432_22_end;
        }
        not_always_1432_22 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1432_22_end: ;
}
void Frames::event_func_5010()
{
    // event 1499_22
    {
        if (!(group_main_engine_1)) goto event_1499_22_end;
        ((Active*)get_instance(switchpressureplate_769_instances))->set_visible(true);
        ((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(switchdoor_752_instances))->alterables->flags.disable(3);
    }
    event_1499_22_end: ;
}
void Frames::event_func_5011()
{
    // event 1502_22
    {
        if (!(group_main_engine_1)) goto event_1502_22_end;
        if (!(((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.is_on(0))) goto event_1502_22_end;
        if (once_condition_1502_22) goto event_1502_22_end;
        once_condition_1502_22 = true;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1502_22_end: ;
}
void Frames::event_func_5012()
{
    // event 1503_22
    {
        if (!(group_main_engine_1)) goto event_1503_22_end;
        if (!(((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.is_on(0))) goto event_1503_22_end;
        {
            double check_value = ((Active*)get_instance(switchpressureplate_769_instances))->alterables->values.get(0);
            switchdoor_752_instances.clear_selection();
            for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (128))) { it.deselect(); continue; }
        }
        if (!switchdoor_752_instances.has_selection()) goto event_1503_22_end;
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8);
            ((Active*)*it)->alterables->values.add(2, 8);
        }
    }
    event_1503_22_end: ;
}
void Frames::event_func_5013()
{
    // event 1504_22
    {
        if (!(group_main_engine_1)) goto event_1504_22_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(switchdoor_752_instances))->get_x()-16))) goto event_1504_22_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(switchdoor_752_instances))->get_x()+32+16))) goto event_1504_22_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(switchdoor_752_instances))->get_y()))) goto event_1504_22_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(switchdoor_752_instances))->get_box_index(3)+32))) goto event_1504_22_end;
        ((Active*)get_instance(switchdoor_752_instances))->alterables->flags.enable(3);
    }
    event_1504_22_end: ;
}
void Frames::event_func_5014()
{
    // event 1505_22
    {
        if (!(group_main_engine_1)) goto event_1505_22_end;
        if (!(((Active*)get_instance(switchpressureplate_769_instances))->alterables->flags.is_off(0))) goto event_1505_22_end;
        {
            double check_value = ((Active*)get_instance(switchpressureplate_769_instances))->alterables->values.get(0);
            switchdoor_752_instances.clear_selection();
            for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!switchdoor_752_instances.has_selection()) goto event_1505_22_end;
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
            ((Active*)*it)->alterables->values.sub(2, 2);
        }
    }
    event_1505_22_end: ;
}
void Frames::event_func_5015()
{
    // event 1509_22
    bool or_result_1509_22 = false;
    bool or_temp_result_1509_22_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1509_22_0_end;
        playersensorleftbig_408_instances.clear_selection();
        switchwallplate_831_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchwallplate_831_instances)) goto or_event_1509_22_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1509_22_0_end;
        or_result_1509_22 = true;
        or_temp_result_1509_22_0 = true;
    }
    or_event_1509_22_0_end: ;
    switchwallplate_831_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1509_22_0) {
        switchwallplate_831_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1509_22
    bool or_temp_result_1509_22_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1509_22_1_end;
        playersensorleftbig_408_instances.clear_selection();
        switchwallplate_831_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchwallplate_831_instances)) goto or_event_1509_22_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1509_22_1_end;
        or_result_1509_22 = true;
        or_temp_result_1509_22_1 = true;
    }
    or_event_1509_22_1_end: ;
    if (or_temp_result_1509_22_1) {
        switchwallplate_831_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1509_22
    bool or_temp_result_1509_22_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1509_22_2_end;
        playersensorleftbig_408_instances.clear_selection();
        switchwallplate_831_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, switchwallplate_831_instances)) goto or_event_1509_22_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1509_22_2_end;
        or_result_1509_22 = true;
        or_temp_result_1509_22_2 = true;
        or_event_1509_22_2_end: ;
        if (or_temp_result_1509_22_2) {
            switchwallplate_831_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_1509_22) goto or_final_or_event_1509_22_2_end;
        switchwallplate_831_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        if (or_temp_result_1509_22_0 || or_temp_result_1509_22_1 || or_temp_result_1509_22_2) {
            switchwallplate_831_instances.restore_selection();
        }
        if (or_temp_result_1509_22_0 || or_temp_result_1509_22_1 || or_temp_result_1509_22_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1509_22_0 || or_temp_result_1509_22_1 || or_temp_result_1509_22_2) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(switchwallplate_831_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1509_22_2_end: ;
}
void Frames::event_func_5016()
{
    // event 1510_22
    {
        if (!(group_main_engine_1)) goto event_1510_22_end;
        if (!(((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.is_on(0))) goto event_1510_22_end;
        if (once_condition_1510_22) goto event_1510_22_end;
        once_condition_1510_22 = true;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1510_22_end: ;
}
void Frames::event_func_5017()
{
    // event 1511_22
    {
        if (!(group_main_engine_1)) goto event_1511_22_end;
        if (!(((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.is_on(0))) goto event_1511_22_end;
        {
            double check_value = ((Active*)get_instance(switchwallplate_831_instances))->alterables->values.get(0);
            switchtrapdoor_1178_instances.clear_selection();
            for (ObjectIterator it(switchtrapdoor_1178_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(switchtrapdoor_1178_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (90))) { it.deselect(); continue; }
        }
        if (!switchtrapdoor_1178_instances.has_selection()) goto event_1511_22_end;
        for (ObjectIterator it(switchtrapdoor_1178_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 5);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-5, 0);
        }
    }
    event_1511_22_end: ;
}
void Frames::event_func_5018()
{
    // event 1512_22
    {
        if (!(group_main_engine_1)) goto event_1512_22_end;
        if (!(((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.is_off(0))) goto event_1512_22_end;
        {
            double check_value = ((Active*)get_instance(switchwallplate_831_instances))->alterables->values.get(0);
            switchtrapdoor_1178_instances.clear_selection();
            for (ObjectIterator it(switchtrapdoor_1178_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(switchtrapdoor_1178_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!switchtrapdoor_1178_instances.has_selection()) goto event_1512_22_end;
        for (ObjectIterator it(switchtrapdoor_1178_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+5, 0);
            ((Active*)*it)->alterables->values.sub(2, 5);
        }
    }
    event_1512_22_end: ;
}
void Frames::event_func_5019()
{
    // event 1513_22
    {
        if (!(group_main_engine_1)) goto event_1513_22_end;
        if (!((((Active*)get_instance(switchtrapdoor_1178_instances))->alterables->values.get(2)) >= (90))) goto event_1513_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.is_off(2))) goto event_1513_22_end;
        if (not_always_1513_22 > loop_count) {
            not_always_1513_22 = loop_count + 2;
            goto event_1513_22_end;
        }
        not_always_1513_22 = loop_count + 2;
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickboulder_1176_instances))->get_x());
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.set(1, ((Active*)get_instance(gimmickboulder_1176_instances))->get_y());
    }
    event_1513_22_end: ;
}
void Frames::event_func_5020()
{
    // event 1514_22
    {
        if (!(group_main_engine_1)) goto event_1514_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.is_on(1))) goto event_1514_22_end;
        ((Active*)get_instance(gimmickboulder_1176_instances))->set_angle(0, 0);
        ((Active*)get_instance(gimmickboulder_1176_instances))->force_direction(1);
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.disable(3);
    }
    event_1514_22_end: ;
}
void Frames::event_func_5021()
{
    // event 1515_22
    {
        if (!(group_main_engine_1)) goto event_1515_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.is_on(1))) goto event_1515_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->overlaps_background())) goto event_1515_22_end;
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.enable(3);
    }
    event_1515_22_end: ;
}
void Frames::event_func_5022()
{
    // event 1516_22
    {
        if (!(group_main_engine_1)) goto event_1516_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.is_on(1))) goto event_1516_22_end;
        ((Active*)get_instance(gimmickboulder_1176_instances))->force_direction(2);
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.disable(4);
    }
    event_1516_22_end: ;
}
void Frames::event_func_5023()
{
    // event 1517_22
    {
        if (!(group_main_engine_1)) goto event_1517_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.is_on(1))) goto event_1517_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->overlaps_background())) goto event_1517_22_end;
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.enable(4);
    }
    event_1517_22_end: ;
}
void Frames::event_func_5024()
{
    // event 1518_22
    {
        if (!(group_main_engine_1)) goto event_1518_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.is_on(1))) goto event_1518_22_end;
        ((Active*)get_instance(gimmickboulder_1176_instances))->force_direction(3);
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.disable(5);
    }
    event_1518_22_end: ;
}
void Frames::event_func_5025()
{
    // event 1519_22
    {
        if (!(group_main_engine_1)) goto event_1519_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.is_on(1))) goto event_1519_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->overlaps_background())) goto event_1519_22_end;
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.enable(5);
    }
    event_1519_22_end: ;
}
void Frames::event_func_5026()
{
    // event 1520_22
    {
        if (!(group_main_engine_1)) goto event_1520_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.is_on(1))) goto event_1520_22_end;
        ((Active*)get_instance(gimmickboulder_1176_instances))->set_x(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(0));
        ((Active*)get_instance(gimmickboulder_1176_instances))->set_y(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(1));
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.add(0, ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(2));
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.add(1, ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(3));
        ((Active*)get_instance(gimmickboulder_1176_instances))->set_angle(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(4), 0);
        ((Active*)get_instance(gimmickboulder_1176_instances))->force_direction(0);
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.set(7, get_max(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(7)-1, 0));
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.add(4, 0-((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(2));
    }
    event_1520_22_end: ;
}
void Frames::event_func_5027()
{
    // event 1521_22
    {
        if (!(group_main_engine_1)) goto event_1521_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.is_off(4))) goto event_1521_22_end;
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.set(3, get_min(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(3)+0.3-(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.get(2)*0.2), 12));
    }
    event_1521_22_end: ;
}
void Frames::event_func_5028()
{
    // event 1522_22
    {
        if (!(group_main_engine_1)) goto event_1522_22_end;
        if (!(((Active*)get_instance(gimmickboulder_1176_instances))->alterables->flags.is_on(4))) goto event_1522_22_end;
        if (!((((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(3)) > (2))) goto event_1522_22_end;
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.sub(1, ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(3));
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.set(3, ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.get(3)*-0.25);
        ((Active*)get_instance(gimmickboulder_1176_instances))->alterables->values.set(2, 2);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1522_22_end: ;
}
