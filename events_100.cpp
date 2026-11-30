#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_dig0_34(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_34(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_34(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_34(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_34(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_34(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_34(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_sound_attack1_34(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_34(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_34(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_34(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_34(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_34(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_34(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_34(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_34(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_34(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_34(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_34(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_23();
}
void Frames::loop_wrapper_play_music_5_34(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_23();
}
void Frames::loop_wrapper_play_music_6_34(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_23();
}
void Frames::loop_wrapper_sound_go0_34(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_34(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_23();
}
void Frames::loop_wrapper_sound_explode3_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_34(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_34(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_34(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_8169()
{
    // event 1635_34
    {
        if (!(group_main_engine_1)) goto event_1635_34_end;
        if (!check_not_overlap(((Active*)col_instance_2), playerreflect_464_instances)) goto event_1635_34_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1635_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1635_34_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_1635_34_end: ;
}
void Frames::event_func_8170()
{
    // event 1636_34
    {
        if (!(group_main_engine_1)) goto event_1636_34_end;
        if (!check_not_overlap(((Active*)col_instance_2), playerreflect_464_instances)) goto event_1636_34_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1636_34_0; single_instance_1636_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1636_34_0 == NULL)
                single_instance_1636_34_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1636_34_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1636_34_0))->force_speed(100);
    }
    event_1636_34_end: ;
}
void Frames::col_0_34()
{
    event_func_8169();
    event_func_8170();
}
void Frames::event_func_8171()
{
    // event 1643_34
    {
        if (!(group_main_engine_1)) goto event_1643_34_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1643_34_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
    }
    event_1643_34_end: ;
}
void Frames::col_1_34()
{
    event_func_8171();
}
void Frames::event_func_8172()
{
    // event 1633_34
    {
        if (!(group_main_engine_1)) goto event_1633_34_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1633_34_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1633_34_0; single_instance_1633_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1633_34_0 == NULL)
                single_instance_1633_34_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1633_34_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1633_34_0))->force_speed(100);
    }
    event_1633_34_end: ;
}
void Frames::col_2_34()
{
    event_func_8172();
}
void Frames::event_func_8173()
{
    // event 1644_34
    {
        if (!(group_main_engine_1)) goto event_1644_34_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1644_34_end;
        ((Active*)((Active*)col_instance_2))->get_movement()->bounce(true);
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_speed(100);
    }
    event_1644_34_end: ;
}
void Frames::col_6_34()
{
    event_func_8173();
}
void Frames::event_func_8174()
{
    // event 1628_34
    {
        if (!(group_main_engine_1)) goto event_1628_34_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1628_34_end;
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_1628_34_0; single_instance_1628_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1628_34_0 == NULL)
                single_instance_1628_34_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
    }
    event_1628_34_end: ;
}
void Frames::col_7_34()
{
    event_func_8174();
}
void Frames::event_func_8175()
{
    // event 1645_34
    {
        if (!(group_main_engine_1)) goto event_1645_34_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1645_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (4))) goto event_1645_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (5))) goto event_1645_34_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
    }
    event_1645_34_end: ;
}
void Frames::col_8_34()
{
    event_func_8175();
}
void Frames::event_func_8176()
{
    // event 1715_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1)) goto event_1715_34_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) == (2))) goto event_1715_34_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 3);
        FrameObject * single_instance_1715_34_0; single_instance_1715_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1715_34_0 == NULL)
                single_instance_1715_34_0 = new_obj;
        }
    }
    event_1715_34_end: ;
}
void Frames::col_9_34()
{
    event_func_1457();
    event_func_8176();
}
void Frames::event_func_8177()
{
    // event 1634_34
    {
        if (!(group_main_engine_1)) goto event_1634_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (4))) goto event_1634_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (5))) goto event_1634_34_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1634_34_0; single_instance_1634_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1634_34_0 == NULL)
                single_instance_1634_34_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1634_34_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1634_34_0))->force_speed(100);
    }
    event_1634_34_end: ;
}
void Frames::col_11_34()
{
    event_func_8177();
}
void Frames::event_func_8178()
{
    // event 1627_34
    {
        if (!(group_main_engine_1)) goto event_1627_34_end;
        if (!check_not_overlap(((Active*)col_instance_2), playerreflect_464_instances)) goto event_1627_34_end;
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_1627_34_0; single_instance_1627_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1627_34_0 == NULL)
                single_instance_1627_34_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->destroy();
        ((Active*)((Active*)single_instance_1627_34_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(bosspantherrider_2114_instances))->alterables->flags.enable(8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)((Active*)single_instance_1627_34_0))->set_layer(((Active*)col_instance_1)->layer->index+1-1);
        ((Active*)((Active*)single_instance_1627_34_0))->force_speed(50);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_1627_34_end: ;
}
void Frames::col_14_34()
{
    event_func_8178();
}
void Frames::event_func_8179()
{
    // event 1706_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_1 && group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1)) goto event_1706_34_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
    }
    event_1706_34_end: ;
}
void Frames::col_17_34()
{
    event_func_8179();
}
void Frames::event_func_8180()
{
    // event 1632_34
    {
        if (!(group_main_engine_1)) goto event_1632_34_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1632_34_0; single_instance_1632_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1632_34_0 == NULL)
                single_instance_1632_34_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1632_34_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1632_34_0))->force_speed(100);
    }
    event_1632_34_end: ;
}
void Frames::col_18_34()
{
    event_func_8180();
}
void Frames::test_collisions_34()
{
    test_collisions(player_406_instances, bossplasmashot_2147_instances, 1, 1, (EventFunction)&Frames::col_0_34);
    test_collisions(qualifier_7, bossmissile_2148_instances, 2147483648, 1, (EventFunction)&Frames::col_1_34);
    test_collisions(playerreflect_464_instances, bossplasmashot_2147_instances, 1, 2, (EventFunction)&Frames::col_2_34);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_0_13);
    test_collisions_save(playerreflect_464_instances, bossmissile_2148_instances, 2, 2, (EventFunction)&Frames::col_6_34);
    test_collisions(playerreflect_464_instances, bossrapidbullet_1958_instances, 4, 1, (EventFunction)&Frames::col_7_34);
    test_collisions(player_406_instances, bossmissile_2148_instances, 2, 4, (EventFunction)&Frames::col_8_34);
    test_collisions(qualifier_7, playerreflect_464_instances, 268435456, 8, (EventFunction)&Frames::col_9_34);
    test_collisions(qualifier_7, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(bossplasmashot_2147_instances, bosspanthertarget_2160_instances, 4, 1, (EventFunction)&Frames::col_11_34);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 4, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(player_406_instances, bossrapidbullet_1958_instances, 8, 2, (EventFunction)&Frames::col_14_34);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 16, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_19, scrollingfloor_2146_instances, 536870912, 1, (EventFunction)&Frames::col_17_34);
    test_collisions(qualifier_7, bossplasmashot_2147_instances, 8388608, 8, (EventFunction)&Frames::col_18_34);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_8_13);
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
void Frames::event_func_8181()
{
    // event 1647_34
    {
        if (!(group_main_engine_1)) goto event_1647_34_end;
        if (!(((Active*)foreach_instance_m)->alterables->flags.is_on(6))) goto event_1647_34_end;
        if (!((((Active*)foreach_instance_m)->alterables->values.get(4)) < (45))) goto event_1647_34_end;
        FrameObject * single_instance_1647_34_0; single_instance_1647_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(((Active*)foreach_instance_m)->x + 0, ((Active*)foreach_instance_m)->y + 0), ((Active*)foreach_instance_m)->layer);
            if (single_instance_1647_34_0 == NULL)
                single_instance_1647_34_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1647_34_0))->set_x(((Active*)foreach_instance_m)->get_x()+sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*132)*(8+sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*2)*40));
        ((Active*)((Active*)single_instance_1647_34_0))->set_y(((Active*)foreach_instance_m)->get_y()-sin_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*5)*80);
        ((Active*)((Active*)single_instance_1647_34_0))->force_speed(30+cos_deg(((Active*)foreach_instance_m)->alterables->values.get(4)*143)*10);
        ((Active*)((Active*)foreach_instance_m))->alterables->values.add(4, 1);
        ((Active*)((Active*)foreach_instance_m))->set_visible(false);
        ((Active*)((Active*)foreach_instance_m))->force_animation(8);
        ((Active*)((Active*)foreach_instance_m))->get_movement()->stop(false);
        ((Active*)((Active*)foreach_instance_m))->set_x(((Active*)foreach_instance_m)->get_x()-10);
    }
    event_1647_34_end: ;
}
void Frames::foreach_m_34()
{
    event_func_8181();
}
void Frames::event_func_8182()
{
    // event 7_34
    {
        if (!(group_main_engine_1)) goto event_7_34_end;
        qualifier_19.clear_selection();
        qualifier_20.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_20)) goto event_7_34_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_7_34_end;
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!qualifier_20.has_selection()) goto event_7_34_end;
        ((Active*)get_instance(bosspantherrider_2114_instances))->alterables->values.set(0, 3);
    }
    event_7_34_end: ;
}
void Frames::event_func_8183()
{
    // event 8_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_8_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_8_34_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) != (2))) goto event_8_34_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(4, 0.074);
    }
    event_8_34_end: ;
}
void Frames::event_func_8184()
{
    // event 9_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_9_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_9_34_end;
        if (!(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->flags.is_off(0))) goto event_9_34_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.sub(1, 10);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->flags.toggle(0);
    }
    event_9_34_end: ;
}
void Frames::event_func_8185()
{
    // event 10_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_10_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_10_34_end;
        if (!(((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->flags.is_on(0))) goto event_10_34_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->flags.toggle(0);
    }
    event_10_34_end: ;
}
void Frames::event_func_8186()
{
    // event 11_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_11_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_11_34_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
    }
    event_11_34_end: ;
}
void Frames::event_func_8187()
{
    // event 12_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_12_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_12_34_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (10))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto event_12_34_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+0.2, 10));
        }
    }
    event_12_34_end: ;
}
void Frames::event_func_8188()
{
    // event 13_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_13_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_13_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (frame_left()+16))) goto event_13_34_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, frame_left()+16);
    }
    event_13_34_end: ;
}
void Frames::event_func_8189()
{
    // event 14_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_14_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_14_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_14_34_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+10);
    }
    event_14_34_end: ;
}
void Frames::event_func_8190()
{
    // event 15_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_15_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_15_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_15_34_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) < (30))) goto event_15_34_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-10, frame_left()));
    }
    event_15_34_end: ;
}
void Frames::event_func_8191()
{
    // event 16_34
    bool or_result_16_34 = false;
    bool or_temp_result_16_34_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto or_event_16_34_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_16_34_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_16_34_0_end;
        or_result_16_34 = true;
        or_temp_result_16_34_0 = true;
    }
    or_event_16_34_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_16_34_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 16_34
    bool or_temp_result_16_34_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto or_event_16_34_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (10))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_16_34_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_16_34_1_end;
        or_result_16_34 = true;
        or_temp_result_16_34_1 = true;
        or_event_16_34_1_end: ;
        if (or_temp_result_16_34_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_16_34) goto or_final_or_event_16_34_1_end;
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_16_34_0 || or_temp_result_16_34_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_16_34_0 || or_temp_result_16_34_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1), 5.05));
            ((Active*)*it)->alterables->values.sub(1, 0.2);
        }
    }
    or_final_or_event_16_34_1_end: ;
}
void Frames::event_func_8192()
{
    // event 17_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_17_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_17_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (5))) goto event_17_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_17_34_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_17_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (10))) goto event_17_34_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_17_34_end: ;
}
void Frames::event_func_8193()
{
    // event 18_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_18_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_18_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (5))) goto event_18_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_18_34_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_18_34_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, 0.2);
    }
    event_18_34_end: ;
}
void Frames::event_func_8194()
{
    // event 19_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_19_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_19_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_19_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_19_34_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_19_34_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-10);
    }
    event_19_34_end: ;
}
void Frames::event_func_8195()
{
    // event 20_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_20_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (4))) goto event_20_34_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_20_34_end: ;
}
void Frames::event_func_8196()
{
    // event 21_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_21_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.add(14, 15);
        scrollingfloor_2146_instances.clear_selection();
        for (ObjectIterator it(scrollingfloor_2146_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15);
            ((Active*)*it)->set_x(((Active*)get_instance(bosspanthervalues_2128_instances))->get_x()-cos_deg(0)*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(bosspanthervalues_2128_instances))->get_y()+sin_deg(0)*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->move_back();
        }
    }
    event_21_34_end: ;
}
void Frames::event_func_8197()
{
    // event 22_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_22_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(14)) >= (128))) goto event_22_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(14, 128);
        FrameObject * single_instance_22_34_0; single_instance_22_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspanthervalues_2128_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_scrollingfloor_2146(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_22_34_0 == NULL)
                    single_instance_22_34_0 = new_obj;
            }
        }
        if (single_instance_22_34_0 == NULL) {
            single_instance_22_34_0 = add_object(create_scrollingfloor_2146(0, 0), 0);
            single_instance_22_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_22_34_0))->alterables->values.set(0, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(14));
    }
    event_22_34_end: ;
}
void Frames::event_func_8198()
{
    // event 23_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_23_34_end;
        scrollingfloor_2146_instances.clear_selection();
        for (ObjectIterator it(scrollingfloor_2146_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (800))) { it.deselect(); continue; }
        }
        if (!scrollingfloor_2146_instances.has_selection()) goto event_23_34_end;
        for (ObjectIterator it(scrollingfloor_2146_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_23_34_end: ;
}
void Frames::event_func_8199()
{
    // event 24_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_lilac_and_carol_1)) goto event_24_34_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (7))) goto event_24_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_24_34_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) <= (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+18))) goto event_24_34_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)+18);
    }
    event_24_34_end: ;
}
void Frames::event_func_8200()
{
    // event 25_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_25_34_end;
        if (!((global_values->get(3)) < (4))) goto event_25_34_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 170);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 520);
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 520);
            ((Active*)*it)->alterables->values.set(1, 200);
        }
    }
    event_25_34_end: ;
}
void Frames::event_func_8201()
{
    // event 26_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_26_34_end;
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+cos_deg(((Active*)*it)->alterables->values.get(2)*2+90)*8);
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+0.7)%MathHelper()%360);
        }
        ((Active*)get_instance(planeplatform_2163_instances))->alterables->values.set(8, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        ((Active*)get_instance(planeplatform_2163_instances))->alterables->values.set(9, ((Active*)get_single(playerassist_2153_instances, default_active_instance))->get_y());
        ((Active*)get_instance(planeplatform_2163_instances))->set_x(((Active*)get_instance(planeplatform_2163_instances))->alterables->values.get(8));
        ((Active*)get_instance(planeplatform_2163_instances))->set_y(((Active*)get_instance(planeplatform_2163_instances))->alterables->values.get(9));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, 100-(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)*0.5));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), width));
    }
    event_26_34_end: ;
}
void Frames::event_func_8202()
{
    // event 27_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_27_34_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_27_34_end;
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-2, 70));
        }
    }
    event_27_34_end: ;
}
void Frames::event_func_8203()
{
    // event 28_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_28_34_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_28_34_end;
        playerassist_2153_instances.clear_selection();
        for (ObjectIterator it(playerassist_2153_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+2, 230));
        }
    }
    event_28_34_end: ;
}
void Frames::event_func_8204()
{
    // event 29_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_29_34_end;
        if (not_always_29_34 > loop_count) {
            not_always_29_34 = loop_count + 2;
            goto event_29_34_end;
        }
        not_always_29_34 = loop_count + 2;
            group_main_engine_level_specific_methods_bosses_boss_assistance_torque_s_plane_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_assistance_milla_s_items_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_assistance_block_physics_1 = false;
    
    }
    event_29_34_end: ;
}
void Frames::event_func_8205()
{
    // event 30_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_30_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.add(14, 15);
        scrollingfloor_2146_instances.clear_selection();
        for (ObjectIterator it(scrollingfloor_2146_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 15);
            ((Active*)*it)->set_x(((Active*)get_instance(bosspanthervalues_2128_instances))->get_x()-((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->move_back();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-10);
        }
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
        effectsdust01_349_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_349_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_30_34_end: ;
}
void Frames::event_func_8206()
{
    // event 31_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_31_34_end;
        if (!((((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(14)) >= (128))) goto event_31_34_end;
        ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.sub(14, 128);
        FrameObject * single_instance_31_34_0; single_instance_31_34_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosspanthervalues_2128_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_scrollingfloor_2146(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_31_34_0 == NULL)
                    single_instance_31_34_0 = new_obj;
            }
        }
        if (single_instance_31_34_0 == NULL) {
            single_instance_31_34_0 = add_object(create_scrollingfloor_2146(0, 0), 0);
            single_instance_31_34_0->destroy();
        }
        ((Active*)((Active*)single_instance_31_34_0))->alterables->values.set(0, ((Active*)get_instance(bosspanthervalues_2128_instances))->alterables->values.get(14));
    }
    event_31_34_end: ;
}
void Frames::event_func_8207()
{
    // event 32_34
    {
        if (!(group_main_engine_1 && group_main_engine_scrolling_floor_milla_and_torque_1)) goto event_32_34_end;
        scrollingfloor_2146_instances.clear_selection();
        for (ObjectIterator it(scrollingfloor_2146_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (800))) { it.deselect(); continue; }
        }
        if (!scrollingfloor_2146_instances.has_selection()) goto event_32_34_end;
        for (ObjectIterator it(scrollingfloor_2146_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_32_34_end: ;
}
void Frames::event_func_8208()
{
    // event 584_34
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_584_34_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_584_34_end;
        ((Counter*)get_instance(guirings_130_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 0);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        {
            loop_death_running = true;
            int times = int(1);
            loop_death_index = 0;
            while (loop_death_index < times) {
                loop_death_34();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {}
        // {(220, 2): 'controllermusic_136_instances'}
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_584_34_end: ;
}
void Frames::event_func_8209()
{
    // event 602_34
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_602_34_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_602_34_end;
        ((Counter*)get_instance(guirings_130_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        {
            loop_death_running = true;
            int times = int(1);
            loop_death_index = 0;
            while (loop_death_index < times) {
                loop_death_34();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {}
        // {(220, 2): 'controllermusic_136_instances'}
    }
    event_602_34_end: ;
}
void Frames::event_func_8210()
{
    // event 1479_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1479_34_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_1479_34_end;
        if (not_always_1479_34 > loop_count) {
            not_always_1479_34 = loop_count + 2;
            goto event_1479_34_end;
        }
        not_always_1479_34 = loop_count + 2;
        if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) {
            group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = true;
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 1);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(3)+str_1_128);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Counter*)get_instance(totalcrystals_871_instances))->set(manager.score);
    }
    event_1479_34_end: ;
}
void Frames::event_func_8211()
{
    // event 1490_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1490_34_end;
        if (once_condition_1490_34) goto event_1490_34_end;
        once_condition_1490_34 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_group_teamlilac_madeit_ogg_156, 28-1);
    }
    event_1490_34_end: ;
}
void Frames::event_func_8212()
{
    // event 1503_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1503_34_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1503_34_end;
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
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
    }
    event_1503_34_end: ;
}
void Frames::event_func_8213()
{
    // event 1504_34
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1504_34_end;
        if (not_always_1504_34 > loop_count) {
            not_always_1504_34 = loop_count + 2;
            goto event_1504_34_end;
        }
        not_always_1504_34 = loop_count + 2;
        ((Active*)get_instance(crystal_473_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 6);
            fadeedge_57_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1504_34_end: ;
}
