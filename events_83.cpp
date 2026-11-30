#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6901()
{
    // event 1444_29
    {
        if (!(group_main_engine_1)) goto event_1444_29_end;
        gimmickdragontunnelhead_1762_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnelhead_1762_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (loop_dt_index))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnelhead_1762_instances.has_selection()) goto event_1444_29_end;
        gimmickdragontunnel1_1761_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel1_1761_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (((Active*)get_single(gimmickdragontunnelhead_1762_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnel1_1761_instances.has_selection()) goto event_1444_29_end;
        for (ObjectIterator it(gimmickdragontunnelhead_1762_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickdragontunnel1_1761_instances, it.current_index));
            if (parent == NULL) goto pos_end_1444_29_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1444_29_0: ;
        }
        for (ObjectIterator it(gimmickdragontunnelhead_1762_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_single(gimmickdragontunnel1_1761_instances, it.current_index, default_active_instance))->alterables->values.get(4)-90)*30, 0);
        }
    }
    event_1444_29_end: ;
}
void Frames::event_func_6902()
{
    // event 1445_29
    {
        if (!(group_main_engine_1)) goto event_1445_29_end;
        gimmickdragontunnelhead2_1764_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnelhead2_1764_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (loop_dt_index))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnelhead2_1764_instances.has_selection()) goto event_1445_29_end;
        gimmickdragontunnel2_1763_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel2_1763_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (((Active*)get_single(gimmickdragontunnelhead2_1764_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnel2_1763_instances.has_selection()) goto event_1445_29_end;
        for (ObjectIterator it(gimmickdragontunnelhead2_1764_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickdragontunnel2_1763_instances, it.current_index));
            if (parent == NULL) goto pos_end_1445_29_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1445_29_0: ;
        }
        for (ObjectIterator it(gimmickdragontunnelhead2_1764_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_single(gimmickdragontunnel2_1763_instances, it.current_index, default_active_instance))->alterables->values.get(4)-90)*-30, 0);
        }
    }
    event_1445_29_end: ;
}
void Frames::loop_dt_29()
{
    event_func_6901();
    event_func_6902();
}
void Frames::event_func_6903()
{
    // event 1553_29
    {
        if (!(group_main_engine_1)) goto event_1553_29_end;
        enemycoilhead_1906_instances.clear_selection();
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemycoilhead_1906_instances.has_selection()) goto event_1553_29_end;
        FrameObject * single_instance_1553_29_0; single_instance_1553_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemycoilhead_1906_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1553_29_0 == NULL)
                    single_instance_1553_29_0 = new_obj;
            }
        }
        if (single_instance_1553_29_0 == NULL) {
            single_instance_1553_29_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1553_29_0->destroy();
        }
        ((Active*)((Active*)single_instance_1553_29_0))->force_frame(40+((Active*)get_single(enemycoilhead_1906_instances, default_active_instance))->alterables->values.get(0)*-0.5);
        ((Active*)((Active*)single_instance_1553_29_0))->alterables->values.set(0, get_abs(((Active*)get_single(enemycoilhead_1906_instances, default_active_instance))->alterables->values.get(0))%MathHelper()%2*-1);
        ((Active*)((Active*)single_instance_1553_29_0))->get_movement()->set_speed(50+((Active*)get_single(enemycoilhead_1906_instances, default_active_instance))->alterables->values.get(0)*-5);
        for (ObjectIterator it(enemycoilhead_1906_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1553_29_end: ;
}
void Frames::loop_spawndebris_29()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_6903();
}
void Frames::event_func_6904()
{
    // event 1907_29
    {
        if (!(group_main_engine_1)) goto event_1907_29_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage3_ogg_147, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1907_29_end: ;
}
void Frames::loop_play_music_5_29()
{
    event_func_6904();
}
void Frames::event_func_6905()
{
    // event 1611_29
    {
        if (!(group_main_engine_1)) goto event_1611_29_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = false;
    
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1611_29_end: ;
}
void Frames::loop_cutscene_start_29()
{
    event_func_6905();
}
void Frames::loop_wrapper_sound_kick1_29(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_29(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_29(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_29(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_29(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_29(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_29(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_29(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_29(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_29(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_29(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_29(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_29(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_29(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_29(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_29(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_29(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_29(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_29(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_29(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_29(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_29(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_29(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_29(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_29();
}
void Frames::loop_wrapper_play_music_6_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_29();
}
void Frames::loop_wrapper_sound_go0_29(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_29(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_29();
}
void Frames::loop_wrapper_process_call_unqueue_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_29(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_29(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_6906()
{
    // event 1489_29
    {
        if (!(group_main_engine_1)) goto event_1489_29_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, ((Active*)col_instance_1)->alterables->values.get(4));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, ((Active*)col_instance_1)->alterables->values.get(5));
    }
    event_1489_29_end: ;
}
void Frames::col_1_29()
{
    event_func_6906();
}
void Frames::event_func_6907()
{
    // event 1598_29
    {
        if (!(group_main_engine_1)) goto event_1598_29_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1598_29_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1598_29_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(2);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(1, ((Active*)col_instance_2)->alterables->values.get(1)+180);
    }
    event_1598_29_end: ;
}
void Frames::col_4_29()
{
    event_func_6907();
}
void Frames::event_func_6908()
{
    // event 1653_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ufo_1)) goto event_1653_29_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(6)) >= (2))) goto event_1653_29_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(6)) < (5))) goto event_1653_29_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(7, ((Active*)col_instance_2)->alterables->values.get(7)*-1);
    }
    event_1653_29_end: ;
}
void Frames::col_6_29()
{
    event_func_6908();
}
void Frames::event_func_6909()
{
    // event 1723_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1723_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1723_29_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1723_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        FrameObject * single_instance_1723_29_0; single_instance_1723_29_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1723_29_0 == NULL)
                single_instance_1723_29_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        ((Active*)((Active*)col_instance_2))->destroy();
    }
    event_1723_29_end: ;
}
void Frames::col_13_29()
{
    event_func_6909();
}
void Frames::event_func_6910()
{
    // event 1596_29
    {
        if (!(group_main_engine_1)) goto event_1596_29_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1596_29_0; single_instance_1596_29_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1596_29_0 == NULL)
                single_instance_1596_29_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1596_29_0))->set_scale(0.5);
    }
    event_1596_29_end: ;
}
void Frames::col_18_29()
{
    event_func_6910();
}
void Frames::event_func_6911()
{
    // event 1495_29
    {
        if (!(group_main_engine_1)) goto event_1495_29_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(3)) == (1))) goto event_1495_29_end;
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(3, 2);
    }
    event_1495_29_end: ;
}
void Frames::col_19_29()
{
    event_func_6911();
}
void Frames::event_func_6912()
{
    // event 1722_29
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1)) goto event_1722_29_end;
        FrameObject * single_instance_1722_29_0; single_instance_1722_29_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1722_29_0 == NULL)
                single_instance_1722_29_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        ((Active*)((Active*)col_instance_1))->destroy();
    }
    event_1722_29_end: ;
}
void Frames::col_22_29()
{
    event_func_6912();
}
void Frames::test_collisions_29()
{
    test_collisions(playersensorrightbig_410_instances, breakablewall_1872_instances, 1, 1, (EventFunction)&Frames::col_6_16);
    test_collisions(gimmickboostblock_1871_instances, breakablewall_1872_instances, 1, 2, (EventFunction)&Frames::col_1_29);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playerreflect_464_instances, enemylaser_1750_instances, 1, 1, (EventFunction)&Frames::col_4_29);
    test_collisions(qualifier_20, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(minibossufoborder_1886_instances, minibossufo_1887_instances, 1, 1, (EventFunction)&Frames::col_6_29);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, minibossboomerang_1747_instances, 1, 1, (EventFunction)&Frames::col_13_29);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(playersensorleftbig_408_instances, breakablewall_1872_instances, 1, 4, (EventFunction)&Frames::col_16_16);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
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
    for (it1 = gimmickboostblock_1871_instances.begin(); it1 != gimmickboostblock_1871_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_19_29();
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
    for (it1 = minibossboomerang_1747_instances.begin(); it1 != minibossboomerang_1747_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_29();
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
void Frames::event_func_6913()
{
    // event 1442_29
    {
        if (!(group_main_engine_1)) goto event_1442_29_end;
        gimmickdragontunnelmask2_1905_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnelmask2_1905_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_d2)->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_d2)->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_d2)->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_d2)->get_y()+40))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnelmask2_1905_instances.has_selection()) goto event_1442_29_end;
        for (ObjectIterator it(gimmickdragontunnelmask2_1905_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1442_29_end: ;
}
void Frames::foreach_d2_29()
{
    event_func_6913();
}
void Frames::event_func_6914()
{
    // event 1441_29
    {
        if (!(group_main_engine_1)) goto event_1441_29_end;
        gimmickdragontunnelmask1_1904_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnelmask1_1904_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)foreach_instance_d1)->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)foreach_instance_d1)->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)foreach_instance_d1)->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)foreach_instance_d1)->get_y()+40))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnelmask1_1904_instances.has_selection()) goto event_1441_29_end;
        for (ObjectIterator it(gimmickdragontunnelmask1_1904_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1441_29_end: ;
}
void Frames::foreach_d1_29()
{
    event_func_6914();
}
void Frames::event_func_6915()
{
    // event 477_29
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto event_477_29_end;
        player_406_instances.clear_selection();
        qualifier_22.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_22)) goto event_477_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_single(qualifier_22, default_active_instance))->get_x()))) goto event_477_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+2, ((Active*)get_single(qualifier_22, default_active_instance))->get_x()));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_477_29_end: ;
}
void Frames::event_func_6916()
{
    // event 478_29
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto event_478_29_end;
        player_406_instances.clear_selection();
        qualifier_22.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_22)) goto event_478_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_single(qualifier_22, default_active_instance))->get_x()))) goto event_478_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-2, ((Active*)get_single(qualifier_22, default_active_instance))->get_x()));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(16);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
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
    }
    event_478_29_end: ;
}
void Frames::event_func_6917()
{
    // event 479_29
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1)) goto event_479_29_end;
        player_406_instances.clear_selection();
        qualifier_22.clear_selection();
        if (!check_overlap(player_406_instances, qualifier_22)) goto event_479_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) == (((Active*)get_single(qualifier_22, default_active_instance))->get_x()))) goto event_479_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(1);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_479_29_end: ;
}
void Frames::event_func_6918()
{
    // event 542_29
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_542_29_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_542_29_end;
        FrameObject * single_instance_542_29_0; single_instance_542_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_542_29_0 == NULL)
                    single_instance_542_29_0 = new_obj;
            }
        }
        if (single_instance_542_29_0 == NULL) {
            single_instance_542_29_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_542_29_0->destroy();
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
                loop_spawndebris_29();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_542_29_end: ;
}
void Frames::event_func_6919()
{
    // event 559_29
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_559_29_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_559_29_end;
        FrameObject * single_instance_559_29_0; single_instance_559_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_559_29_0 == NULL)
                    single_instance_559_29_0 = new_obj;
            }
        }
        if (single_instance_559_29_0 == NULL) {
            single_instance_559_29_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_559_29_0->destroy();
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
                loop_spawndebris_29();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_559_29_end: ;
}
void Frames::event_func_6920()
{
    // event 693_29
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_693_29_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_693_29_end;
        FrameObject * single_instance_693_29_0; single_instance_693_29_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_693_29_0 == NULL)
                    single_instance_693_29_0 = new_obj;
            }
        }
        if (single_instance_693_29_0 == NULL) {
            single_instance_693_29_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_693_29_0->destroy();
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
                loop_spawndebris_29();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_693_29_end: ;
}
void Frames::event_func_6921()
{
    // event 1407_29
    {
        if (!(group_main_engine_1)) goto event_1407_29_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1407_29_end;
        if (not_always_1407_29 > loop_count) {
            not_always_1407_29 = loop_count + 2;
            goto event_1407_29_end;
        }
        not_always_1407_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1407_29_end: ;
}
void Frames::event_func_6922()
{
    // event 1408_29
    {
        if (!(group_main_engine_1)) goto event_1408_29_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1408_29_end;
        if (not_always_1408_29 > loop_count) {
            not_always_1408_29 = loop_count + 2;
            goto event_1408_29_end;
        }
        not_always_1408_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1408_29_end: ;
}
void Frames::event_func_6923()
{
    // event 1409_29
    {
        if (!(group_main_engine_1)) goto event_1409_29_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1409_29_end;
        if (not_always_1409_29 > loop_count) {
            not_always_1409_29 = loop_count + 2;
            goto event_1409_29_end;
        }
        not_always_1409_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1409_29_end: ;
}
void Frames::event_func_6924()
{
    // event 1410_29
    {
        if (!(group_main_engine_1)) goto event_1410_29_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1410_29_end;
        if (not_always_1410_29 > loop_count) {
            not_always_1410_29 = loop_count + 2;
            goto event_1410_29_end;
        }
        not_always_1410_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1410_29_end: ;
}
void Frames::event_func_6925()
{
    // event 1411_29
    {
        if (!(group_main_engine_1)) goto event_1411_29_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1411_29_end;
        if (not_always_1411_29 > loop_count) {
            not_always_1411_29 = loop_count + 2;
            goto event_1411_29_end;
        }
        not_always_1411_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1411_29_end: ;
}
void Frames::event_func_6926()
{
    // event 1413_29
    {
        if (!(group_main_engine_1)) goto event_1413_29_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1413_29_end;
        if (not_always_1413_29 > loop_count) {
            not_always_1413_29 = loop_count + 2;
            goto event_1413_29_end;
        }
        not_always_1413_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1413_29_end: ;
}
void Frames::event_func_6927()
{
    // event 1414_29
    {
        if (!(group_main_engine_1)) goto event_1414_29_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1414_29_end;
        if (not_always_1414_29 > loop_count) {
            not_always_1414_29 = loop_count + 2;
            goto event_1414_29_end;
        }
        not_always_1414_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1414_29_end: ;
}
void Frames::event_func_6928()
{
    // event 1415_29
    {
        if (!(group_main_engine_1)) goto event_1415_29_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1415_29_end;
        if (not_always_1415_29 > loop_count) {
            not_always_1415_29 = loop_count + 2;
            goto event_1415_29_end;
        }
        not_always_1415_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1415_29_end: ;
}
void Frames::event_func_6929()
{
    // event 1416_29
    {
        if (!(group_main_engine_1)) goto event_1416_29_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (11))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1416_29_end;
        if (not_always_1416_29 > loop_count) {
            not_always_1416_29 = loop_count + 2;
            goto event_1416_29_end;
        }
        not_always_1416_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1416_29_end: ;
}
void Frames::event_func_6930()
{
    // event 1417_29
    {
        if (!(group_main_engine_1)) goto event_1417_29_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1417_29_end;
        if (not_always_1417_29 > loop_count) {
            not_always_1417_29 = loop_count + 2;
            goto event_1417_29_end;
        }
        not_always_1417_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1417_29_end: ;
}
void Frames::event_func_6931()
{
    // event 1418_29
    {
        if (!(group_main_engine_1)) goto event_1418_29_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (13))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1418_29_end;
        if (not_always_1418_29 > loop_count) {
            not_always_1418_29 = loop_count + 2;
            goto event_1418_29_end;
        }
        not_always_1418_29 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1418_29_end: ;
}
void Frames::event_func_6932()
{
    // event 1433_29
    {
        if (!(group_main_engine_1)) goto event_1433_29_end;
        levelferriswheelpiece_1844_instances.clear_selection();
        for (ObjectIterator it(levelferriswheelpiece_1844_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+cos_deg(((Active*)*it)->alterables->values.get(3)+(((Active*)*it)->alterables->values.get(2)/MathHelper()/5)*90-(((Active*)*it)->alterables->values.get(2)%MathHelper()%5)*10)*(((Active*)*it)->alterables->values.get(2)%MathHelper()%5+1)*22);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)*it)->alterables->values.get(3)+(((Active*)*it)->alterables->values.get(2)/MathHelper()/5)*90-(((Active*)*it)->alterables->values.get(2)%MathHelper()%5)*10)*(((Active*)*it)->alterables->values.get(2)%MathHelper()%5+1)*22);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+1)%MathHelper()%360);
        }
    }
    event_1433_29_end: ;
}
void Frames::event_func_6933()
{
    // event 1435_29
    {
        if (!(group_main_engine_1)) goto event_1435_29_end;
        gimmickdragontunnel1_1761_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel1_1761_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(8)+((Active*)*it)->alterables->values.get(16));
        }
        gimmickdragontunnel2_1763_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel2_1763_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(8)-((Active*)*it)->alterables->values.get(16));
        }
    }
    event_1435_29_end: ;
}
void Frames::event_func_6934()
{
    // event 1436_29
    {
        if (!(group_main_engine_1)) goto event_1436_29_end;
        gimmickdragontunnel1_1761_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel1_1761_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 4);
        }
        gimmickdragontunnel2_1763_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel2_1763_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(16, 4);
        }
        for (ObjectIterator it(gimmickdragontunnel1_1761_instances); !it.end(); ++it) {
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
            SavedSelection extra_gimmickdragontunnel1_1761_instances(gimmickdragontunnel1_1761_instances);
            for (SavedIterator selected(extra_gimmickdragontunnel1_1761_instances); !selected.end(); ++selected) {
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
    event_1436_29_end: ;
}
void Frames::event_func_6935()
{
    // event 1437_29
    {
        if (!(group_main_engine_1)) goto event_1437_29_end;
        gimmickdragontunnel1_1761_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel1_1761_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) >= (752))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnel1_1761_instances.has_selection()) goto event_1437_29_end;
        for (ObjectIterator it(gimmickdragontunnel1_1761_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.sub(16, 752);
        }
    }
    event_1437_29_end: ;
}
void Frames::event_func_6936()
{
    // event 1438_29
    {
        if (!(group_main_engine_1)) goto event_1438_29_end;
        gimmickdragontunnel2_1763_instances.clear_selection();
        for (ObjectIterator it(gimmickdragontunnel2_1763_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) >= (752))) { it.deselect(); continue; }
        }
        if (!gimmickdragontunnel2_1763_instances.has_selection()) goto event_1438_29_end;
        for (ObjectIterator it(gimmickdragontunnel2_1763_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 180);
            ((Active*)*it)->alterables->values.sub(16, 752);
        }
    }
    event_1438_29_end: ;
}
void Frames::event_func_6937()
{
    // event 1439_29
    {
        if (!(group_main_engine_1)) goto event_1439_29_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickdragontunnelmask1_1904_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickdragontunnelmask1_1904_instances)) goto event_1439_29_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (0))) goto event_1439_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1439_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(23, 4);
    }
    event_1439_29_end: ;
}
void Frames::event_func_6938()
{
    // event 1440_29
    {
        if (!(group_main_engine_1)) goto event_1440_29_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickdragontunnelmask2_1905_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickdragontunnelmask2_1905_instances)) goto event_1440_29_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (0))) goto event_1440_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1440_29_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(23, -4);
    }
    event_1440_29_end: ;
}
void Frames::event_func_6939()
{
    // event 1443_29
    {
        if (!(group_main_engine_1)) goto event_1443_29_end;
        {
            loop_dt_running = true;
            int times = int(get_max(gimmickdragontunnelhead_1762_instances.size(), gimmickdragontunnelhead2_1764_instances.size()));
            loop_dt_index = 0;
            while (loop_dt_index < times) {
                loop_dt_29();
                if (!loop_dt_running) break;
                loop_dt_index++;
            }
        }
        // {}
        // {}
    }
    event_1443_29_end: ;
}
void Frames::event_func_6940()
{
    // event 1446_29
    {
        if (!(group_main_engine_1)) goto event_1446_29_end;
        playersensortopbig_412_instances.clear_selection();
        gimmickclothesline2_1864_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, gimmickclothesline2_1864_instances)) goto event_1446_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_1446_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (41))) goto event_1446_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_1446_29_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1446_29_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (0))) goto event_1446_29_end;
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        for (ObjectIterator it(gimmickclothesline2_1864_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1446_29_end: ;
}
void Frames::event_func_6941()
{
    // event 1447_29
    bool or_result_1447_29 = false;
    bool or_temp_result_1447_29_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1447_29_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (41))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1447_29_0_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline2_1864_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline2_1864_instances)) goto or_event_1447_29_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1447_29_0_end;
        or_result_1447_29 = true;
        or_temp_result_1447_29_0 = true;
    }
    or_event_1447_29_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    gimmickclothesline2_1864_instances.clear_saved_selection();
    if (or_temp_result_1447_29_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerinput_19_instances.save_selection();
        gimmickclothesline2_1864_instances.save_selection();
    }
    // event 1447_29
    bool or_temp_result_1447_29_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1447_29_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (41))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1447_29_1_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline2_1864_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline2_1864_instances)) goto or_event_1447_29_1_end;
        playersensorrightbig_410_instances.clear_selection();
        gimmickhanginglongsensor2_1865_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, gimmickhanginglongsensor2_1865_instances)) goto or_event_1447_29_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1447_29_1_end;
        or_result_1447_29 = true;
        or_temp_result_1447_29_1 = true;
    }
    or_event_1447_29_1_end: ;
    gimmickhanginglongsensor2_1865_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1447_29_1) {
        playermovementvalues_257_instances.save_selection();
        gimmickclothesline2_1864_instances.save_selection();
        gimmickhanginglongsensor2_1865_instances.save_selection();
        playerinput_19_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 1447_29
    bool or_temp_result_1447_29_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1447_29_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (41))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1447_29_2_end;
        playerskinsash_435_instances.clear_selection();
        gimmickclothesline2_1864_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, gimmickclothesline2_1864_instances)) goto or_event_1447_29_2_end;
        playersensorleftbig_408_instances.clear_selection();
        gimmickhanginglongsensor2_1865_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, gimmickhanginglongsensor2_1865_instances)) goto or_event_1447_29_2_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1447_29_2_end;
        or_result_1447_29 = true;
        or_temp_result_1447_29_2 = true;
        or_event_1447_29_2_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_1447_29_2) {
            playermovementvalues_257_instances.save_selection();
            gimmickclothesline2_1864_instances.save_selection();
            gimmickhanginglongsensor2_1865_instances.save_selection();
            playerinput_19_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
        }
        if (!or_result_1447_29) goto or_final_or_event_1447_29_2_end;
        playersensorrightbig_410_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        gimmickhanginglongsensor2_1865_instances.empty_selection();
        gimmickclothesline2_1864_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1447_29_0 || or_temp_result_1447_29_1 || or_temp_result_1447_29_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1447_29_0 || or_temp_result_1447_29_1 || or_temp_result_1447_29_2) {
            gimmickclothesline2_1864_instances.restore_selection();
        }
        if (or_temp_result_1447_29_1 || or_temp_result_1447_29_2) {
            gimmickhanginglongsensor2_1865_instances.restore_selection();
        }
        if (or_temp_result_1447_29_0 || or_temp_result_1447_29_1 || or_temp_result_1447_29_2) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1447_29_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1447_29_0 || or_temp_result_1447_29_1 || or_temp_result_1447_29_2) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1447_29_2) {
            playersensorleftbig_408_instances.restore_selection();
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 41);
        }
    }
    or_final_or_event_1447_29_2_end: ;
}
