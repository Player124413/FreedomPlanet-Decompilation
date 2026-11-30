#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_attack3_76(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_76(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_76(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_76(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_76(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_76(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_76(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_76(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_76(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_76(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_76(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_76(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_76(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_76();
}
void Frames::loop_wrapper_play_music_6_76(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_76();
}
void Frames::loop_wrapper_sound_go0_76(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_76(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_76(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_76(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_20();
}
void Frames::loop_wrapper_sound_explode3_76(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_76(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_76(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_76(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_76(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_17044()
{
    // event 1600_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1600_76_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (6))) goto event_1600_76_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) <= (7))) goto event_1600_76_end;
        FrameObject * single_instance_1600_76_0; single_instance_1600_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1600_76_0 == NULL)
                single_instance_1600_76_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(1);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(4, 12);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(5, -6);
        media.play_id(SOUND_COMMON_PLAYERHIT_2_25, -1, 1);
    }
    event_1600_76_end: ;
}
void Frames::col_8_76()
{
    event_func_17044();
}
void Frames::event_func_17045()
{
    // event 1616_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1616_76_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1616_76_0; single_instance_1616_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1616_76_0 == NULL)
                single_instance_1616_76_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1616_76_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(1);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(5, -6);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.stop_sample(SOUND_METALHIT_45);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_1616_76_end: ;
}
void Frames::col_13_76()
{
    event_func_17045();
}
void Frames::event_func_17046()
{
    // event 1585_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1585_76_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) > (3))) goto event_1585_76_end;
        media.play_id(SOUND_BLAST1_55, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 1));
    }
    event_1585_76_end: ;
}
void Frames::col_15_76()
{
    event_func_17046();
    event_func_1464();
}
void Frames::event_func_17047()
{
    // event 1492_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_lilac_and_carol_1)) goto event_1492_76_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(6)) == (1))) goto event_1492_76_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(6, 2);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(3, 3);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(4, -8);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 8);
        media.play_id(SOUND_COMMON_EXPLODE9_313, 2-1);
        FrameObject * single_instance_1492_76_0; single_instance_1492_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 10), ((Active*)col_instance_1)->layer);
            if (single_instance_1492_76_0 == NULL)
                single_instance_1492_76_0 = new_obj;
        }
    }
    event_1492_76_end: ;
}
void Frames::col_18_76()
{
    event_func_17047();
}
void Frames::event_func_17048()
{
    // event 1587_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1587_76_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) >= (4))) goto event_1587_76_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(7)) == (0))) goto event_1587_76_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(7, 1);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(0, 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(24, -5);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(23, -2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1587_76_end: ;
}
void Frames::col_19_76()
{
    event_func_17048();
}
void Frames::event_func_17049()
{
    // event 1602_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1602_76_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(1))) goto event_1602_76_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(4)) > (0))) goto event_1602_76_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) < (0))) goto event_1602_76_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) > (-4))) goto event_1602_76_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(4, 0-((Active*)col_instance_1)->alterables->values.get(4)*0.5);
    }
    event_1602_76_end: ;
}
void Frames::event_func_17050()
{
    // event 1604_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1604_76_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(1))) goto event_1604_76_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) > (2))) goto event_1604_76_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) == (7))) goto event_1604_76_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(8)) < (1))) goto event_1604_76_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(0, 6);
    }
    event_1604_76_end: ;
}
void Frames::event_func_17051()
{
    // event 1605_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1605_76_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(1))) goto event_1605_76_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) > (2))) goto event_1605_76_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(5, 0-((Active*)col_instance_1)->alterables->values.get(5)*0.5);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(4, ((Active*)col_instance_1)->alterables->values.get(4)*0.5);
    }
    event_1605_76_end: ;
}
void Frames::event_func_17052()
{
    // event 1606_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_rescue_torque_1)) goto event_1606_76_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(1))) goto event_1606_76_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) > (0))) goto event_1606_76_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(5, 0);
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(1);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(4, 0);
    }
    event_1606_76_end: ;
}
void Frames::col_21_76()
{
    event_func_17049();
    event_func_17050();
    event_func_17051();
    event_func_17052();
}
void Frames::test_collisions_76()
{
    test_collisions(qualifier_20, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playerreflect_464_instances, enemylaser_1750_instances, 1, 1, (EventFunction)&Frames::col_4_29);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(npcshellduck_550_instances, enemylaser_1750_instances, 1, 2, (EventFunction)&Frames::col_8_76);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(npcshellduck_550_instances, bossrapidbullet_1958_instances, 2, 1, (EventFunction)&Frames::col_13_76);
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
        col_15_76();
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
    for (it1 = npcshellduck_550_instances.begin(); it1 != npcshellduck_550_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_21_76();
    }
    for (it1 = bosssnakebody_1111_instances.begin(); it1 != bosssnakebody_1111_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_19_76();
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
    for (it1 = torqueshiptail_4030_instances.begin(); it1 != torqueshiptail_4030_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_76();
    }
}
void Frames::event_func_17053()
{
    // event 1466_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1466_76_end;
        if (!(((Active*)foreach_instance_m)->alterables->flags.is_on(6))) goto event_1466_76_end;
        if (!((((Active*)foreach_instance_m)->alterables->values.get(4)) < (45))) goto event_1466_76_end;
        FrameObject * single_instance_1466_76_0; single_instance_1466_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(((Active*)foreach_instance_m)->x + 0, ((Active*)foreach_instance_m)->y + 0), ((Active*)foreach_instance_m)->layer);
            if (single_instance_1466_76_0 == NULL)
                single_instance_1466_76_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1466_76_0))->set_x(((Active*)foreach_instance_m)->get_x()+sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*132)*(8+sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*2)*40));
        ((Active*)((Active*)single_instance_1466_76_0))->set_y(((Active*)foreach_instance_m)->get_y()-sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*5)*80);
        ((Active*)((Active*)single_instance_1466_76_0))->force_speed(30+cos_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*143)*10);
        ((Active*)((Active*)foreach_instance_m))->alterables->values.add(4, 1);
        ((Active*)((Active*)foreach_instance_m))->set_visible(false);
        ((Active*)((Active*)foreach_instance_m))->force_animation(8);
        ((Active*)((Active*)foreach_instance_m))->get_movement()->stop(false);
    }
    event_1466_76_end: ;
}
void Frames::foreach_m_76()
{
    event_func_17053();
}
void Frames::event_func_17054()
{
    // event 2_76
    {
        if (!(group_debug_1)) goto event_2_76_end;
        if (!(is_key_pressed_once(SDLK_UP))) goto event_2_76_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2_76_end: ;
}
void Frames::event_func_17055()
{
    // event 518_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto event_518_76_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_518_76_end: ;
}
void Frames::event_func_17056()
{
    // event 844_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1)) goto event_844_76_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(13, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(80-((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)*2, 0));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 0.9);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 0);
    }
    event_844_76_end: ;
}
void Frames::event_func_17057()
{
    // event 1130_76
    {
        if (!(group_main_engine_1)) goto event_1130_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1130_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1130_76_end;
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcodec_371_instances.has_selection()) goto event_1130_76_end;
        ringsparkle_147_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectcodec_371_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_ringsparkle_147(parent->x + 0, parent->y + 0), parent->layer);
                ringsparkle_147_instances.add_back();
            }
        }
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(objectcodec_371_instances, it.current_index, default_active_instance))->get_x()+randrange_event(16)-randrange_event(16));
            ((Active*)*it)->set_y(((Active*)get_single(objectcodec_371_instances, it.current_index, default_active_instance))->get_y()+randrange_event(16)-randrange_event(16));
        }
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
        media.play_id(SOUND_ITEM_STARCARD_32, -1, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
    }
    event_1130_76_end: ;
}
void Frames::event_func_17058()
{
    // event 1277_76
    {
        if (!(group_main_engine_1)) goto event_1277_76_end;
            group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1 = false;
    
            group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1 = false;
    
            group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1 = false;
    
            group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1 = false;
    
            group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1 = false;
    
    }
    event_1277_76_end: ;
}
void Frames::event_func_17059()
{
    // event 1278_76
    {
        if (!(group_main_engine_1)) goto event_1278_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (1))) goto event_1278_76_end;
        if (!group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1) {
            group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1 = true;
        }
    }
    event_1278_76_end: ;
}
void Frames::event_func_17060()
{
    // event 1279_76
    {
        if (!(group_main_engine_1)) goto event_1279_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (2))) goto event_1279_76_end;
        if (!group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1) {
            group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1 = true;
        }
    }
    event_1279_76_end: ;
}
void Frames::event_func_17061()
{
    // event 1280_76
    {
        if (!(group_main_engine_1)) goto event_1280_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (3))) goto event_1280_76_end;
        if (!group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1) {
            group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1 = true;
        }
    }
    event_1280_76_end: ;
}
void Frames::event_func_17062()
{
    // event 1281_76
    {
        if (!(group_main_engine_1)) goto event_1281_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (4))) goto event_1281_76_end;
        if (!group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1) {
            group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1 = true;
        }
    }
    event_1281_76_end: ;
}
void Frames::event_func_17063()
{
    // event 1282_76
    {
        if (!(group_main_engine_1)) goto event_1282_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (5))) goto event_1282_76_end;
        if (!group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1) {
            group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1 = true;
        }
    }
    event_1282_76_end: ;
}
void Frames::event_func_17064()
{
    // event 1283_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1283_76_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1283_76_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)))) goto event_1283_76_end;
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
    event_1283_76_end: ;
}
void Frames::event_func_17065()
{
    // event 1284_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1284_76_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1284_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1284_76_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1284_76_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1284_76_0_end: ;
    }
    event_1284_76_end: ;
}
void Frames::event_func_17066()
{
    // event 1285_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1285_76_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1285_76_end;
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_1285_76_end;
        FrameObject * single_instance_1285_76_0; single_instance_1285_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwood_330_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsshield_323(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1285_76_0 == NULL)
                    single_instance_1285_76_0 = new_obj;
            }
        }
        if (single_instance_1285_76_0 == NULL) {
            single_instance_1285_76_0 = add_object(create_effectsshield_323(0, 0), 0);
            single_instance_1285_76_0->destroy();
        }
        ((Active*)((Active*)single_instance_1285_76_0))->force_frame(0);
        ((Active*)((Active*)single_instance_1285_76_0))->stop_animation();
        ((Active*)((Active*)single_instance_1285_76_0))->alterables->values.set(2, 30+randrange_event(121));
        ((Active*)((Active*)single_instance_1285_76_0))->alterables->values.set(0, cos_deg(((Active*)single_instance_1285_76_0)->alterables->values.get(2))*26);
        ((Active*)((Active*)single_instance_1285_76_0))->alterables->values.set(1, sin_deg(((Active*)single_instance_1285_76_0)->alterables->values.get(2))*-26);
        ((Active*)single_instance_1285_76_0)->move_back(((Active*)get_instance(playerskinsashhair_434_instances)));
        ((Active*)((Active*)single_instance_1285_76_0))->alterables->values.set(3, randrange_event(360));
        ((Active*)((Active*)single_instance_1285_76_0))->set_angle(randrange_event(360), 0);
    }
    event_1285_76_end: ;
}
void Frames::event_func_17067()
{
    // event 1286_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1286_76_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1286_76_end;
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
    event_1286_76_end: ;
}
void Frames::event_func_17068()
{
    // event 1287_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1287_76_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (64))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1287_76_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1287_76_end: ;
}
void Frames::event_func_17069()
{
    // event 1288_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1288_76_end;
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (15))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwood_330_instances.has_selection()) goto event_1288_76_end;
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        FrameObject * single_instance_1288_76_0; single_instance_1288_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwood_330_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1288_76_0 == NULL)
                    single_instance_1288_76_0 = new_obj;
            }
        }
        if (single_instance_1288_76_0 == NULL) {
            single_instance_1288_76_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1288_76_0->destroy();
        }
        ((Active*)((Active*)single_instance_1288_76_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1288_76_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_1288_76_0))->set_direction(8);
        media.play_id(SOUND_ITEM_HIDDEN_58, -1, 1);
    }
    event_1288_76_end: ;
}
void Frames::event_func_17070()
{
    // event 1289_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1289_76_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-120))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1289_76_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1289_76_end: ;
}
void Frames::event_func_17071()
{
    // event 1290_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1290_76_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1290_76_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1290_76_end: ;
}
void Frames::event_func_17072()
{
    // event 1291_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1)) goto event_1291_76_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1291_76_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->advance_movement(-1);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(7, 0.5);
            ((Active*)*it)->alterables->values.set(6, 5);
        }
    }
    event_1291_76_end: ;
}
void Frames::event_func_17073()
{
    // event 1292_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1)) goto event_1292_76_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1292_76_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)))) goto event_1292_76_end;
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1));
    }
    event_1292_76_end: ;
}
void Frames::event_func_17074()
{
    // event 1293_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1)) goto event_1293_76_end;
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflameback_332_instances.has_selection()) goto event_1293_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1293_76_end;
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1293_76_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1293_76_0_end: ;
    }
    event_1293_76_end: ;
}
void Frames::event_func_17075()
{
    // event 1294_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1)) goto event_1294_76_end;
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldflamefront_333_instances.has_selection()) goto event_1294_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1294_76_end;
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1294_76_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1294_76_0_end: ;
    }
    event_1294_76_end: ;
}
void Frames::event_func_17076()
{
    // event 1295_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1)) goto event_1295_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_1295_76_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_ITEM_SHIELDBREAK_11, -1, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(2, 0);
    }
    event_1295_76_end: ;
}
void Frames::event_func_17077()
{
    // event 1296_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1)) goto event_1296_76_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1296_76_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)))) goto event_1296_76_end;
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
    event_1296_76_end: ;
}
void Frames::event_func_17078()
{
    // event 1297_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1)) goto event_1297_76_end;
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldmagnetic_334_instances.has_selection()) goto event_1297_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1297_76_end;
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1297_76_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1297_76_0_end: ;
    }
    event_1297_76_end: ;
}
void Frames::event_func_17079()
{
    // event 1298_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1)) goto event_1298_76_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1298_76_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)))) goto event_1298_76_end;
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
    event_1298_76_end: ;
}
void Frames::event_func_17080()
{
    // event 1299_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1)) goto event_1299_76_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1299_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1299_76_end;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1299_76_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1299_76_0_end: ;
    }
    event_1299_76_end: ;
}
void Frames::event_func_17081()
{
    // event 1300_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1)) goto event_1300_76_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1300_76_end;
        if (not_always_1300_76 > loop_count) {
            not_always_1300_76 = loop_count + 2;
            goto event_1300_76_end;
        }
        not_always_1300_76 = loop_count + 2;
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+90, 0);
        }
    }
    event_1300_76_end: ;
}
void Frames::event_func_17082()
{
    // event 1301_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1)) goto event_1301_76_end;
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!shieldwater_335_instances.has_selection()) goto event_1301_76_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1301_76_end;
        FrameObject * single_instance_1301_76_0; single_instance_1301_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(shieldwater_335_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsshield_323(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1301_76_0 == NULL)
                    single_instance_1301_76_0 = new_obj;
            }
        }
        if (single_instance_1301_76_0 == NULL) {
            single_instance_1301_76_0 = add_object(create_effectsshield_323(0, 0), 0);
            single_instance_1301_76_0->destroy();
        }
        ((Active*)((Active*)single_instance_1301_76_0))->force_frame(2);
        ((Active*)((Active*)single_instance_1301_76_0))->stop_animation();
        ((Active*)((Active*)single_instance_1301_76_0))->alterables->values.set(2, 30+randrange_event(121));
        ((Active*)((Active*)single_instance_1301_76_0))->alterables->values.set(0, cos_deg(((Active*)single_instance_1301_76_0)->alterables->values.get(2))*26);
        ((Active*)((Active*)single_instance_1301_76_0))->alterables->values.set(1, sin_deg(((Active*)single_instance_1301_76_0)->alterables->values.get(2))*26);
        ((Active*)single_instance_1301_76_0)->move_back(((Active*)get_instance(playerskinsashhair_434_instances)));
        {
            ((Active*)single_instance_1301_76_0)->set_shader(Render::ADDITIVE);
        }
    }
    event_1301_76_end: ;
}
void Frames::event_func_17083()
{
    // event 1302_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1)) goto event_1302_76_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1302_76_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+3);
        }
    }
    event_1302_76_end: ;
}
void Frames::event_func_17084()
{
    // event 1303_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1)) goto event_1303_76_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-64))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1303_76_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1303_76_end: ;
}
void Frames::event_func_17085()
{
    // event 1304_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1)) goto event_1304_76_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()-10-sin_deg(((Active*)get_single(effectsshield_323_instances, default_active_instance))->alterables->values.get(2))*24))) { it.deselect(); continue; }
        }
        if (!effectsshield_323_instances.has_selection()) goto event_1304_76_end;
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1304_76_end: ;
}
void Frames::event_func_17086()
{
    // event 1305_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1)) goto event_1305_76_end;
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldearth_331_instances.has_selection()) goto event_1305_76_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.get(18)) != (((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)))) goto event_1305_76_end;
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->values.set(18, ((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1));
    }
    event_1305_76_end: ;
}
void Frames::event_func_17087()
{
    // event 1306_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1)) goto event_1306_76_end;
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!shieldearth_331_instances.has_selection()) goto event_1306_76_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) != (1))) goto event_1306_76_end;
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        {
            playerskinsash_435_instances.clear_selection();
            ObjectIterator other_it(playerskinsash_435_instances);
            for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1306_76_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_1306_76_0_end: ;
    }
    event_1306_76_end: ;
}
void Frames::event_func_17088()
{
    // event 1307_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1)) goto event_1307_76_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+120))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-120))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1307_76_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1307_76_end: ;
}
void Frames::event_func_17089()
{
    // event 1308_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1)) goto event_1308_76_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1308_76_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1308_76_end: ;
}
void Frames::event_func_17090()
{
    // event 1309_76
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1)) goto event_1309_76_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1309_76_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->advance_movement(-1);
            ((Active*)*it)->alterables->values.set(7, 0.5);
            ((Active*)*it)->alterables->values.set(6, 8);
        }
    }
    event_1309_76_end: ;
}
void Frames::event_func_17091()
{
    // event 1438_76
    {
        if (!(group_main_engine_1)) goto event_1438_76_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1438_76_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1438_76_end;
        global_values->set(4, -1);
        next_frame = index + 1 + 0;    
    
    }
    event_1438_76_end: ;
}
void Frames::event_func_17092()
{
    // event 1445_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1445_76_end;
        if (once_condition_1445_76) goto event_1445_76_end;
        once_condition_1445_76 = true;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(6, -0.01*20);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(6, -0.02*20);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(6, -0.04*20-0.1);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(6, -0.05*20);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(6, -0.08*20-0.3);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(6, -0.4*20);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(6, -0.5*20);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(6, -0.65*20);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1560);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 320);
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.set(3, -4);
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.set(4, -0.4);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1445_76_end: ;
}
void Frames::event_func_17093()
{
    // event 1446_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1446_76_end;
        if (!((((Active*)get_instance(player_406_instances))->layer->index+1) == (3))) goto event_1446_76_end;
        if (not_always_1446_76 > loop_count) {
            not_always_1446_76 = loop_count + 2;
            goto event_1446_76_end;
        }
        not_always_1446_76 = loop_count + 2;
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
        // {}
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1446_76_end: ;
}
void Frames::event_func_17094()
{
    // event 1447_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1447_76_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1447_76_end;
        FrameObject * single_instance_1447_76_0; single_instance_1447_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(torqueship_4029_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + -44, parent->y + 5), parent->layer);
                if (single_instance_1447_76_0 == NULL)
                    single_instance_1447_76_0 = new_obj;
            }
        }
        if (single_instance_1447_76_0 == NULL) {
            single_instance_1447_76_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1447_76_0->destroy();
        }
    }
    event_1447_76_end: ;
}
void Frames::event_func_17095()
{
    // event 1448_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1448_76_end;
        ((Active*)get_instance(torqueship_4029_instances))->set_x(((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(2))*32);
        ((Active*)get_instance(torqueship_4029_instances))->set_y(((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(1)+cos_deg(((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(2)*2+90)*32);
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.set(2, (((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(2)+1.7)%MathHelper()%360);
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.add(0, ((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(3));
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.add(1, ((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(4));
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+sin_deg(global_values->get_int(3)*2+((Active*)*it)->alterables->values.get(6)*115)*(36-((Active*)*it)->alterables->values.get(6)*12));
        }
        thrusterflame_4027_instances.clear_selection();
        for (ObjectIterator it(thrusterflame_4027_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(torqueship_4029_instances));
            if (parent == NULL) goto pos_end_1448_76_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -68, parent->get_y() + 0);
            pos_end_1448_76_0: ;
        }
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.add(19, 1);
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-16);
        }
    }
    event_1448_76_end: ;
}
void Frames::event_func_17096()
{
    // event 1449_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1449_76_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1449_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) < (2))) goto event_1449_76_end;
        {
            if (loops == NULL) goto dynamic_1449_76_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(6+randrange_event(5)));
            if (dyn_it == (*loops).end()) goto dynamic_1449_76_0_end;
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
        dynamic_1449_76_0_end: ;
        // {}
        // {}
    }
    event_1449_76_end: ;
}
void Frames::event_func_17097()
{
    // event 1450_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1450_76_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1450_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) < (2))) goto event_1450_76_end;
        FrameObject * single_instance_1450_76_0; single_instance_1450_76_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(torqueship_4029_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1450_76_0 == NULL)
                    single_instance_1450_76_0 = new_obj;
            }
        }
        if (single_instance_1450_76_0 == NULL) {
            single_instance_1450_76_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1450_76_0->destroy();
        }
        ((Active*)((Active*)single_instance_1450_76_0))->set_x(((Active*)single_instance_1450_76_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1450_76_0))->set_y(((Active*)single_instance_1450_76_0)->get_y()-26+randrange_event(33));
        ((Active*)((Active*)single_instance_1450_76_0))->force_speed(50);
    }
    event_1450_76_end: ;
}
void Frames::event_func_17098()
{
    // event 1451_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1451_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (0))) goto event_1451_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(0)) < (1700))) goto event_1451_76_end;
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.set(3, get_min(((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(3)+0.05, 0));
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.set(4, get_min(((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(4)+0.01, 0));
    }
    event_1451_76_end: ;
}
void Frames::event_func_17099()
{
    // event 1452_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1452_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (0))) goto event_1452_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(19)) > (170))) goto event_1452_76_end;
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.set(6, 1);
    }
    event_1452_76_end: ;
}
void Frames::event_func_17100()
{
    // event 1453_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1453_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (1))) goto event_1453_76_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 20);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 3);
    }
    event_1453_76_end: ;
}
void Frames::event_func_17101()
{
    // event 1454_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1454_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (1))) goto event_1454_76_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (200))) goto event_1454_76_end;
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.set(6, 2);
    }
    event_1454_76_end: ;
}
void Frames::event_func_17102()
{
    // event 1455_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1455_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) >= (2))) goto event_1455_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) <= (3))) goto event_1455_76_end;
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 0.75-(((Active*)*it)->alterables->values.get(6)*0.25));
        }
    }
    event_1455_76_end: ;
}
void Frames::event_func_17103()
{
    // event 1456_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1456_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (2))) goto event_1456_76_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto event_1456_76_end;
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!levelbackgroundplane2_901_instances.has_selection()) goto event_1456_76_end;
        FrameObject * single_instance_1456_76_0; single_instance_1456_76_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(levelbackgroundplane2_901_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossmissile_2247(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1456_76_0 == NULL)
                    single_instance_1456_76_0 = new_obj;
            }
        }
        if (single_instance_1456_76_0 == NULL) {
            single_instance_1456_76_0 = add_object(create_bossmissile_2247(0, 0), 0);
            single_instance_1456_76_0->destroy();
        }
        ((Active*)((Active*)single_instance_1456_76_0))->set_direction(28);
        ((Active*)((Active*)single_instance_1456_76_0))->get_movement()->set_speed(80);
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.add(9, 1);
        media.play_id(SOUND_COMMON_MISSILE_195, -1, 1);
    }
    event_1456_76_end: ;
}
void Frames::event_func_17104()
{
    // event 1457_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1457_76_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1457_76_end;
        if (!((global_values->get_int(3)%MathHelper()%12) == (0))) goto event_1457_76_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1);
        }
    }
    event_1457_76_end: ;
}
void Frames::event_func_17105()
{
    // event 1458_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1458_76_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1458_76_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1458_76_end: ;
}
void Frames::event_func_17106()
{
    // event 1459_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1459_76_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1459_76_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(get_min(((Active*)*it)->get_movement()->get_speed()+2, 200));
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(torqueship_4029_instances))->x + 0, ((Active*)get_instance(torqueship_4029_instances))->y + 0));
        }
    }
    event_1459_76_end: ;
}
void Frames::event_func_17107()
{
    // event 1460_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1460_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (2))) goto event_1460_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(9)) > (6))) goto event_1460_76_end;
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.set(6, 3);
    }
    event_1460_76_end: ;
}
void Frames::event_func_17108()
{
    // event 1461_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1461_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (3))) goto event_1461_76_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) < (((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(0)))) goto event_1461_76_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 20);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 3);
    }
    event_1461_76_end: ;
}
void Frames::event_func_17109()
{
    // event 1462_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1462_76_end;
        bossmissile_2148_instances.clear_selection();
        torqueship_4029_instances.clear_selection();
        if (!check_overlap(bossmissile_2148_instances, torqueship_4029_instances)) goto event_1462_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(0)) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+300))) goto event_1462_76_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1462_76_end: ;
}
void Frames::event_func_17110()
{
    // event 1463_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1463_76_end;
        bossmissile_2148_instances.clear_selection();
        torqueship_4029_instances.clear_selection();
        if (!check_overlap(bossmissile_2148_instances, torqueship_4029_instances)) goto event_1463_76_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(torqueship_4029_instances))->get_x()-30))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1463_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(0)) < (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)+250))) goto event_1463_76_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 10);
        ((Active*)get_instance(torqueship_4029_instances))->alterables->flags.enable(6);
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.add(25, 1);
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.sub(2, 10);
        ((Active*)get_instance(torqueship_4029_instances))->force_frame(8);
        ((Active*)get_instance(torqueship_4029_instances))->restore_frame();
    }
    event_1463_76_end: ;
}
void Frames::event_func_17111()
{
    // event 1464_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1464_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(6)) == (3))) goto event_1464_76_end;
        if (!(((Active*)get_instance(torqueship_4029_instances))->alterables->flags.is_on(6))) goto event_1464_76_end;
        if (!((((Active*)get_instance(torqueship_4029_instances))->alterables->values.get(25)) > (3))) goto event_1464_76_end;
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.set(6, 4);
        ((Active*)get_instance(torqueship_4029_instances))->alterables->values.set(8, 360);
    }
    event_1464_76_end: ;
}
void Frames::event_func_17112()
{
    // event 1465_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_airship_1)) goto event_1465_76_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1465_76_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
        {
            SavedSelection extra_bossmissile_2148_instances(bossmissile_2148_instances);
            for (SavedIterator selected(extra_bossmissile_2148_instances); !selected.end(); ++selected) {
                foreach_instance_m = ((Active*)*selected);
                foreach_m_76();
            }
        }
    }
    event_1465_76_end: ;
}
