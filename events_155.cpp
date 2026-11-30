#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_explode8_54(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_54(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_54(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_54(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_54(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_54(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_54(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_54(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_54(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_54(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_54(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_54(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_54(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_54(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_54(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_54(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_54(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_54(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_54(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_54(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_54(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_54(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_54(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_54(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_54(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_54(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_54(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_53();
}
void Frames::loop_wrapper_play_music_6_54(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_53();
}
void Frames::loop_wrapper_sound_go0_54(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_54(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_54(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_54(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_53();
}
void Frames::loop_wrapper_sound_explode3_54(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_54(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_54(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_54(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_54(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_12312()
{
    // event 1512_54
    {
        if (!(group_main_engine_1)) goto event_1512_54_end;
        if (!((((Active*)foreach_instance_ball)->alterables->values.get(1)) > (0))) goto event_1512_54_end;
        if (!((((Active*)get_instance(gimmickbreakoutplatform_3162_instances))->get_x()) > (((Active*)foreach_instance_ball)->get_x()-16))) goto event_1512_54_end;
        if (!((((Active*)get_instance(gimmickbreakoutplatform_3162_instances))->get_x()) < (((Active*)foreach_instance_ball)->get_x()+16))) goto event_1512_54_end;
        if (!((((Active*)get_instance(gimmickbreakoutplatform_3162_instances))->get_y()) < (((Active*)foreach_instance_ball)->get_y()+22))) goto event_1512_54_end;
        if (!((((Active*)get_instance(gimmickbreakoutplatform_3162_instances))->get_y()) > (((Active*)foreach_instance_ball)->get_y()))) goto event_1512_54_end;
        ((Active*)((Active*)foreach_instance_ball))->alterables->values.set(1, -2);
        ((Active*)get_instance(gimmickbreakoutplatform_3162_instances))->force_animation(0);
        ((Active*)get_instance(gimmickbreakoutplatform_3162_instances))->force_animation(7);
        ((Active*)((Active*)foreach_instance_ball))->force_animation(0);
        ((Active*)((Active*)foreach_instance_ball))->force_animation(7);
    }
    event_1512_54_end: ;
}
void Frames::foreach_ball_54()
{
    event_func_12230();
    event_func_12231();
    event_func_12312();
    event_func_12233();
    event_func_12234();
}
void Frames::test_collisions_54()
{
    test_collisions(qualifier_19, enemyobelisklaser_3127_instances, 2147483648, 1, (EventFunction)&Frames::col_5_51);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, enemysleepgas_3014_instances, 1, 1, (EventFunction)&Frames::col_3_50);
    test_collisions(gimmickbowarrow_3104_instances, breakableplrock_3112_instances, 1, 1, (EventFunction)&Frames::col_17_51);
    test_collisions(qualifier_8, objectcrystal_296_instances, 1073741824, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playersensorbottombig_414_instances, objectcyclonetop_3088_instances, 1, 1, (EventFunction)&Frames::col_13_50);
    test_collisions(playercharactersensor_400_instances, enemyobelisklaser_3127_instances, 2, 2, (EventFunction)&Frames::col_4_53);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playersensorrightbig_410_instances, breakableplrock_3112_instances, 1, 2, (EventFunction)&Frames::col_6_16);
    test_collisions(qualifier_20, gimmickbowarrow_3104_instances, 67108864, 2, (EventFunction)&Frames::col_16_51);
    test_collisions(qualifier_19, hazardshockwave_1648_instances, 134217728, 1, (EventFunction)&Frames::col_5_51);
    test_collisions(qualifier_7, effectsdebris_336_instances, 33554432, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(playersensorleftbig_408_instances, breakableplrock_3112_instances, 1, 4, (EventFunction)&Frames::col_16_16);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 8388608, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_19, hazardgiantsword_3168_instances, 67108864, 1, (EventFunction)&Frames::col_5_51);
    test_collisions(qualifier_20, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(player_406_instances, objecttimegate_3090_instances, 2, 1, (EventFunction)&Frames::col_10_50);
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
void Frames::event_func_12313()
{
    // event 1441_54
    {
        if (!(group_main_engine_1)) goto event_1441_54_end;
        if (!((((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(0)) == (1))) goto event_1441_54_end;
        ((Active*)get_instance(objectcyclonetop_3088_instances))->set_x(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(3));
        ((Active*)get_instance(objectcyclonetop_3088_instances))->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+16);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(8, get_min(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8), 2));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), -1));
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)+1, 100));
    }
    event_1441_54_end: ;
}
void Frames::event_func_12314()
{
    // event 1442_54
    {
        if (!(group_main_engine_1)) goto event_1442_54_end;
        if (!((((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(0)) == (1))) goto event_1442_54_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(10)) <= (0))) goto event_1442_54_end;
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.add(7, 1);
    }
    event_1442_54_end: ;
}
void Frames::event_func_12315()
{
    // event 1443_54
    {
        if (!(group_main_engine_1)) goto event_1443_54_end;
        if (!((((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(0)) == (1))) goto event_1443_54_end;
        if (!((((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(3)) < (0))) goto event_1443_54_end;
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(3, get_min(((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(3)+2, 0));
    }
    event_1443_54_end: ;
}
void Frames::event_func_12316()
{
    // event 1444_54
    {
        if (!(group_main_engine_1)) goto event_1444_54_end;
        if (!((((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(0)) == (1))) goto event_1444_54_end;
        if (!((((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(3)) > (0))) goto event_1444_54_end;
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(3, get_max(((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(3)-2, 0));
    }
    event_1444_54_end: ;
}
void Frames::event_func_12317()
{
    // event 1446_54
    {
        if (!(group_main_engine_1)) goto event_1446_54_end;
        if (!((((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(0)) == (1))) goto event_1446_54_end;
        if (!((((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(7)) > (180))) goto event_1446_54_end;
        ((Active*)get_instance(objectcyclonetop_3088_instances))->set_direction(2);
    }
    event_1446_54_end: ;
}
void Frames::event_func_12318()
{
    // event 1447_54
    {
        if (!(group_main_engine_1)) goto event_1447_54_end;
        if (!((((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(0)) == (1))) goto event_1447_54_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_1447_54_end;
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(0, 2);
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, -6);
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(3, ((Active*)get_instance(objectcyclonetop_3088_instances))->get_x());
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(4, ((Active*)get_instance(objectcyclonetop_3088_instances))->get_y());
        media.play_id(SOUND_LILAC_CYCLONE_2_290, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 26);
        FrameObject * single_instance_1447_54_0; single_instance_1447_54_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(objectcyclonetop_3088_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1447_54_0 == NULL)
                    single_instance_1447_54_0 = new_obj;
            }
        }
        if (single_instance_1447_54_0 == NULL) {
            single_instance_1447_54_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1447_54_0->destroy();
        }
        ((Active*)((Active*)single_instance_1447_54_0))->set_y_scale(0.25);
    }
    event_1447_54_end: ;
}
void Frames::event_func_12319()
{
    // event 1448_54
    {
        if (!(group_main_engine_1)) goto event_1448_54_end;
        if (!((((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(0)) == (1))) goto event_1448_54_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_1448_54_end;
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(0, 2);
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1));
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(24, 4);
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(3, ((Active*)get_instance(objectcyclonetop_3088_instances))->get_x());
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(4, ((Active*)get_instance(objectcyclonetop_3088_instances))->get_y());
    }
    event_1448_54_end: ;
}
void Frames::event_func_12320()
{
    // event 1450_54
    {
        if (!(group_main_engine_1)) goto event_1450_54_end;
        if (!((((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(0)) == (2))) goto event_1450_54_end;
        ((Active*)get_instance(objectcyclonetop_3088_instances))->set_x(((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(3));
        ((Active*)get_instance(objectcyclonetop_3088_instances))->set_y(((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(4));
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.add(3, ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(1));
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.add(4, ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(2));
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(2, get_min(((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(2)+0.1, 15));
    }
    event_1450_54_end: ;
}
void Frames::event_func_12321()
{
    // event 1451_54
    {
        if (!(group_main_engine_1)) goto event_1451_54_end;
        if (!((((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(0)) == (2))) goto event_1451_54_end;
        if (!(((Active*)get_instance(objectcyclonetop_3088_instances))->is_near_border(-100))) goto event_1451_54_end;
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(objectcyclonetop_3088_instances))->set_x(((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(5));
        ((Active*)get_instance(objectcyclonetop_3088_instances))->set_y(((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.get(6));
        ((Active*)get_instance(objectcyclonetop_3088_instances))->set_direction(0);
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(7, 0);
    }
    event_1451_54_end: ;
}
void Frames::event_func_12322()
{
    // event 1495_54
    {
        if (!(group_main_engine_1)) goto event_1495_54_end;
        gimmickspinball_1299_instances.clear_selection();
        for (ObjectIterator it(gimmickspinball_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+cos_deg(((Active*)*it)->alterables->values.get(3))*120);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)*it)->alterables->values.get(3))*-120);
        }
        gimmickspinballchain_3155_instances.clear_selection();
        for (ObjectIterator it(gimmickspinballchain_3155_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(gimmickspinball_1299_instances, it.current_index, default_active_instance))->alterables->values.get(0)+cos_deg(((Active*)get_single(gimmickspinball_1299_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_single(gimmickspinball_1299_instances, it.current_index, default_active_instance))->alterables->values.get(1)+sin_deg(((Active*)get_single(gimmickspinball_1299_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)*it)->alterables->values.get(0)*-1);
        }
        gimmickspinballchain2_3156_instances.clear_selection();
        for (ObjectIterator it(gimmickspinballchain2_3156_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(gimmickspinball_1299_instances, it.current_index, default_active_instance))->alterables->values.get(0)+cos_deg(((Active*)get_single(gimmickspinball_1299_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_single(gimmickspinball_1299_instances, it.current_index, default_active_instance))->alterables->values.get(1)+sin_deg(((Active*)get_single(gimmickspinball_1299_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)*it)->alterables->values.get(0)*-1);
        }
        gimmickspinballchain3_3157_instances.clear_selection();
        for (ObjectIterator it(gimmickspinballchain3_3157_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(gimmickspinball_1299_instances, it.current_index, default_active_instance))->alterables->values.get(0)+cos_deg(((Active*)get_single(gimmickspinball_1299_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_single(gimmickspinball_1299_instances, it.current_index, default_active_instance))->alterables->values.get(1)+sin_deg(((Active*)get_single(gimmickspinball_1299_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)*it)->alterables->values.get(0)*-1);
        }
        gimmickspinballchain4_3158_instances.clear_selection();
        for (ObjectIterator it(gimmickspinballchain4_3158_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(gimmickspinball_1299_instances, it.current_index, default_active_instance))->alterables->values.get(0)+cos_deg(((Active*)get_single(gimmickspinball_1299_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_single(gimmickspinball_1299_instances, it.current_index, default_active_instance))->alterables->values.get(1)+sin_deg(((Active*)get_single(gimmickspinball_1299_instances, it.current_index, default_active_instance))->alterables->values.get(3))*((Active*)*it)->alterables->values.get(0)*-1);
        }
        for (ObjectIterator it(gimmickspinball_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+358)%MathHelper()%360);
        }
    }
    event_1495_54_end: ;
}
void Frames::event_func_12323()
{
    // event 1497_54
    {
        if (!(group_main_engine_1)) goto event_1497_54_end;
        ((Active*)get_instance(gimmickbreakoutplatform_3162_instances))->set_x(((Active*)get_instance(gimmickbreakoutball_3164_instances))->get_x()+((Active*)get_instance(gimmickbreakoutball_3164_instances))->alterables->values.get(2));
        ((Active*)get_instance(gimmickbreakoutplatformmask_3163_instances))->set_x(((Active*)get_instance(gimmickbreakoutball_3164_instances))->get_x()+((Active*)get_instance(gimmickbreakoutball_3164_instances))->alterables->values.get(2));
        ((Active*)get_instance(gimmickbreakoutplatform_3162_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickbreakoutball_3164_instances))->alterables->values.get(0)*(1-get_min(1, get_abs(((Active*)get_instance(gimmickbreakoutball_3164_instances))->alterables->values.get(2)))));
    }
    event_1497_54_end: ;
}
void Frames::event_func_12324()
{
    // event 1498_54
    {
        if (!(group_main_engine_1)) goto event_1498_54_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1498_54_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickbreakoutplatform_3162_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickbreakoutplatform_3162_instances)) goto event_1498_54_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(23, ((Active*)get_instance(gimmickbreakoutplatform_3162_instances))->alterables->values.get(0));
    }
    event_1498_54_end: ;
}
void Frames::event_func_12325()
{
    // event 1501_54
    {
        if (!(group_main_engine_1)) goto event_1501_54_end;
        if (!(((Active*)get_instance(gimmickbreakoutball_3164_instances))->alterables->flags.is_off(1))) goto event_1501_54_end;
        if (((Active*)get_instance(gimmickbreakoutball_3164_instances))->is_near_border(-70)) goto event_1501_54_end;
        ((Active*)get_instance(gimmickbreakoutball_3164_instances))->alterables->flags.enable(1);
    }
    event_1501_54_end: ;
}
void Frames::event_func_12326()
{
    // event 1502_54
    {
        if (!(group_main_engine_1)) goto event_1502_54_end;
        if (!(((Active*)get_instance(gimmickbreakoutball_3164_instances))->alterables->flags.is_on(1))) goto event_1502_54_end;
        if (((Active*)get_instance(gimmickbreakoutball_3164_instances))->is_near_border(-180)) goto event_1502_54_end;
        ((Active*)get_instance(gimmickbreakoutball_3164_instances))->set_x(((Active*)get_instance(gimmickbreakoutball_3164_instances))->get_x()+((Active*)get_instance(gimmickbreakoutball_3164_instances))->alterables->values.get(0));
        ((Active*)get_instance(gimmickbreakoutball_3164_instances))->set_y(((Active*)get_instance(gimmickbreakoutball_3164_instances))->get_y()+((Active*)get_instance(gimmickbreakoutball_3164_instances))->alterables->values.get(1));
    }
    event_1502_54_end: ;
}
void Frames::event_func_12327()
{
    // event 1503_54
    {
        if (!(group_main_engine_1)) goto event_1503_54_end;
        ((Active*)get_instance(gimmickbreakoutball_3164_instances))->alterables->values.set(2, 0);
        {
            {
                foreach_instance_ball = ((Active*)get_instance(gimmickbreakoutball_3164_instances));
                foreach_ball_54();
            }
        }
    }
    event_1503_54_end: ;
}
void Frames::event_func_12328()
{
    // event 1506_54
    {
        if (!(group_main_engine_1)) goto event_1506_54_end;
        ((Active*)get_instance(gimmickbreakoutball_3164_instances))->force_direction(2);
    }
    event_1506_54_end: ;
}
void Frames::event_func_12329()
{
    // event 1507_54
    {
        if (!(group_main_engine_1)) goto event_1507_54_end;
        if (!(((Active*)get_instance(gimmickbreakoutball_3164_instances))->overlaps_background())) goto event_1507_54_end;
        ((Active*)get_instance(gimmickbreakoutball_3164_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(gimmickbreakoutball_3164_instances))->force_animation(0);
        ((Active*)get_instance(gimmickbreakoutball_3164_instances))->force_animation(7);
    }
    event_1507_54_end: ;
}
void Frames::event_func_12330()
{
    // event 1508_54
    {
        if (!(group_main_engine_1)) goto event_1508_54_end;
        ((Active*)get_instance(gimmickbreakoutball_3164_instances))->force_direction(1);
    }
    event_1508_54_end: ;
}
void Frames::event_func_12331()
{
    // event 1509_54
    {
        if (!(group_main_engine_1)) goto event_1509_54_end;
        if (!(((Active*)get_instance(gimmickbreakoutball_3164_instances))->overlaps_background())) goto event_1509_54_end;
        ((Active*)get_instance(gimmickbreakoutball_3164_instances))->alterables->values.set(1, 2);
        ((Active*)get_instance(gimmickbreakoutball_3164_instances))->force_animation(0);
        ((Active*)get_instance(gimmickbreakoutball_3164_instances))->force_animation(7);
    }
    event_1509_54_end: ;
}
void Frames::event_func_12332()
{
    // event 1510_54
    {
        if (!(group_main_engine_1)) goto event_1510_54_end;
        ((Active*)get_instance(gimmickbreakoutball_3164_instances))->force_direction(0);
        effectrebound_3128_instances.clear_selection();
        for (ObjectIterator it(effectrebound_3128_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)*it)->alterables->values.get(0));
        }
        effectrebound2_3129_instances.clear_selection();
        for (ObjectIterator it(effectrebound2_3129_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)*it)->alterables->values.get(0));
        }
        for (ObjectIterator it(effectrebound_3128_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 4);
        }
        for (ObjectIterator it(effectrebound2_3129_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 4);
        }
    }
    event_1510_54_end: ;
}
void Frames::event_func_12333()
{
    // event 1511_54
    {
        if (!(group_main_engine_1)) goto event_1511_54_end;
        if (!((((Active*)get_instance(gimmickbreakoutball_3164_instances))->alterables->values.get(1)) > (0))) goto event_1511_54_end;
        gimmickbreakoutball_3164_instances.clear_selection();
        gimmickbreakoutplatform_3162_instances.clear_selection();
        if (!check_overlap(gimmickbreakoutball_3164_instances, gimmickbreakoutplatform_3162_instances)) goto event_1511_54_end;
        ((Active*)get_instance(gimmickbreakoutball_3164_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(gimmickbreakoutplatform_3162_instances))->force_animation(0);
        ((Active*)get_instance(gimmickbreakoutplatform_3162_instances))->force_animation(7);
        ((Active*)get_instance(gimmickbreakoutball_3164_instances))->force_animation(0);
        ((Active*)get_instance(gimmickbreakoutball_3164_instances))->force_animation(7);
    }
    event_1511_54_end: ;
}
void Frames::event_func_12334()
{
    // event 1518_54
    {
        if (!(group_main_engine_1)) goto event_1518_54_end;
        hazardgiantsword_3168_instances.clear_selection();
        for (ObjectIterator it(hazardgiantsword_3168_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-300))) { it.deselect(); continue; }
        }
        if (!hazardgiantsword_3168_instances.has_selection()) goto event_1518_54_end;
        for (ObjectIterator it(hazardgiantsword_3168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
        media.play_id(SOUND_SHIMMERFAST_150, -1, 1);
    }
    event_1518_54_end: ;
}
void Frames::event_func_12335()
{
    // event 1519_54
    {
        if (!(group_main_engine_1)) goto event_1519_54_end;
        hazardgiantsword_3168_instances.clear_selection();
        for (ObjectIterator it(hazardgiantsword_3168_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!hazardgiantsword_3168_instances.has_selection()) goto event_1519_54_end;
        for (ObjectIterator it(hazardgiantsword_3168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1519_54_end: ;
}
void Frames::event_func_12336()
{
    // event 1520_54
    {
        if (!(group_main_engine_1)) goto event_1520_54_end;
        hazardgiantsword_3168_instances.clear_selection();
        for (ObjectIterator it(hazardgiantsword_3168_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (20))) { it.deselect(); continue; }
        }
        if (!hazardgiantsword_3168_instances.has_selection()) goto event_1520_54_end;
        for (ObjectIterator it(hazardgiantsword_3168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(4, 10);
        }
    }
    event_1520_54_end: ;
}
void Frames::event_func_12337()
{
    // event 1521_54
    {
        if (!(group_main_engine_1)) goto event_1521_54_end;
        hazardgiantsword_3168_instances.clear_selection();
        for (ObjectIterator it(hazardgiantsword_3168_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!hazardgiantsword_3168_instances.has_selection()) goto event_1521_54_end;
        for (ObjectIterator it(hazardgiantsword_3168_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->alterables->values.set(1, 15);
        }
    }
    event_1521_54_end: ;
}
void Frames::event_func_12338()
{
    // event 1523_54
    {
        if (!(group_main_engine_1)) goto event_1523_54_end;
        hazardgiantsword_3168_instances.clear_selection();
        for (ObjectIterator it(hazardgiantsword_3168_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!hazardgiantsword_3168_instances.has_selection()) goto event_1523_54_end;
        for (ObjectIterator it(hazardgiantsword_3168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 3);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        for (ObjectIterator it(hazardgiantsword_3168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1523_54_end: ;
}
void Frames::event_func_12339()
{
    // event 1524_54
    {
        if (!(group_main_engine_1)) goto event_1524_54_end;
        hazardgiantswordmask_3166_instances.clear_selection();
        for (ObjectIterator it(hazardgiantswordmask_3166_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(hazardgiantsword_3168_instances, it.current_index));
            if (parent == NULL) goto pos_end_1524_54_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1524_54_0: ;
        }
        for (ObjectIterator it(hazardgiantswordmask_3166_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(hazardgiantsword_3168_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1524_54_end: ;
}
void Frames::event_func_12340()
{
    // event 1525_54
    {
        if (!(group_main_engine_1)) goto event_1525_54_end;
        hazardgiantswordmask_3166_instances.clear_selection();
        for (ObjectIterator it(hazardgiantswordmask_3166_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (1))) { it.deselect(); continue; }
        }
        if (!hazardgiantswordmask_3166_instances.has_selection()) goto event_1525_54_end;
        for (ObjectIterator it(hazardgiantswordmask_3166_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1525_54_end: ;
}
void Frames::event_func_12341()
{
    // event 1526_54
    {
        if (!(group_main_engine_1)) goto event_1526_54_end;
        hazardgiantswordmask_3166_instances.clear_selection();
        for (ObjectIterator it(hazardgiantswordmask_3166_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!hazardgiantswordmask_3166_instances.has_selection()) goto event_1526_54_end;
        for (ObjectIterator it(hazardgiantswordmask_3166_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1526_54_end: ;
}
void Frames::event_func_12342()
{
    // event 1726_54
    {
        if (!(group_main_engine_1)) goto event_1726_54_end;
        if (!((global_values->get(4)) < (2))) goto event_1726_54_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (5750))) goto event_1726_54_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (6000))) goto event_1726_54_end;
        global_values->set(4, 2);
        global_values->set(5, 5864);
        global_values->set(6, 1588);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_1726_54_end: ;
}
void Frames::event_func_12343()
{
    // event 1727_54
    {
        if (!(group_main_engine_1)) goto event_1727_54_end;
        if (!((global_values->get(4)) < (3))) goto event_1727_54_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (7900))) goto event_1727_54_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (8000))) goto event_1727_54_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (600))) goto event_1727_54_end;
        global_values->set(4, 3);
        global_values->set(5, 7980);
        global_values->set(6, 370);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_1727_54_end: ;
}
void Frames::event_func_12344()
{
    // event 1952_54
    {
        if (!(group_pause_1)) goto event_1952_54_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1952_54_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1952_54_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1952_54_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1952_54_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->stop_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->stop_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle2_350_instances.clear_selection();
        for (ObjectIterator it(sparkle2_350_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle3_351_instances.clear_selection();
        for (ObjectIterator it(sparkle3_351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle4_352_instances.clear_selection();
        for (ObjectIterator it(sparkle4_352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle5_353_instances.clear_selection();
        for (ObjectIterator it(sparkle5_353_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_487_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_487_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        leveltrolleyplatform2_1943_instances.clear_selection();
        gimmickbreakoutplatform_3162_instances.clear_selection();
        levelferriswheel3_1891_instances.clear_selection();
        levelfloatingplatform2_1511_instances.clear_selection();
        gimmickbowarrowplatform_3095_instances.clear_selection();
        levelmovingplatform3_1001_instances.clear_selection();
        levelhandcar_1539_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        levelmovingplatform01_1528_instances.clear_selection();
        gimmickdragontunnel1_1969_instances.clear_selection();
        levelcrankferris_3444_instances.clear_selection();
        bosstbplatform_3003_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        gimmickdownhillplatform_3567_instances.clear_selection();
        levelmovingplatform1_2090_instances.clear_selection();
        levelfloatingplatform_1156_instances.clear_selection();
        gimmickrisingswing_1529_instances.clear_selection();
        shipplatform3_2220_instances.clear_selection();
        leveltrolleyplatform_1942_instances.clear_selection();
        levelpistonplatform1_2842_instances.clear_selection();
        levelfloatingplatform_540_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelferriswheel1_1889_instances.clear_selection();
        bgplatform1_3443_instances.clear_selection();
        levelfireplatform1_2771_instances.clear_selection();
        escalatorleft_2076_instances.clear_selection();
        gimmickswingplatform_785_instances.clear_selection();
        planeplatform_2163_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        gimmickrollingplatformcave_1621_instances.clear_selection();
        minibossgolempiece2_1373_instances.clear_selection();
        levellagoonplatform1_3092_instances.clear_selection();
        gimmickcrankplatformtop2_2927_instances.clear_selection();
        levelsbplatform1_2221_instances.clear_selection();
        shipplatform1_2218_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        levelwaterplatform_2079_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        levelferriswheel4_1892_instances.clear_selection();
        gimmickrollingplatform_1295_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickflyingleafplatformmask_2587_instances.clear_selection();
        levelglacierplatform2_3407_instances.clear_selection();
        levelaxelplatform3_861_instances.clear_selection();
        minibossgolempiece1_1374_instances.clear_selection();
        airventplatform_2793_instances.clear_selection();
        levelspinplatform_2843_instances.clear_selection();
        escalatorright_2091_instances.clear_selection();
        goldplatform3_1861_instances.clear_selection();
        levelcreekplatform_2549_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2219_instances.clear_selection();
        active_3087_instances.clear_selection();
        gimmickleafplatform2_2485_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelaxelplatform1_670_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        levelferriswheel2_1890_instances.clear_selection();
        levelmovingplatform1_3980_instances.clear_selection();
        levelfdpushplatform_3679_instances.clear_selection();
        crystalplatform_2442_instances.clear_selection();
        gimmickdragontunnelmask2_1905_instances.clear_selection();
        aquabrickplatform_761_instances.clear_selection();
        goldplatform1_1859_instances.clear_selection();
        levelaxelplatform2_671_instances.clear_selection();
        spinninglogmask_1126_instances.clear_selection();
        fdlasertunnelplatform_3868_instances.clear_selection();
        gimmickleafplatform1_2484_instances.clear_selection();
        fdplatform_3682_instances.clear_selection();
        levelmovingplatform2_987_instances.clear_selection();
        levelfloatingplatform3_1536_instances.clear_selection();
        gimmickcrankplatformtop1_2926_instances.clear_selection();
        waterfalllog_1137_instances.clear_selection();
        levellagoonplatform2_3105_instances.clear_selection();
        levelrmplatform_1630_instances.clear_selection();
        gimmickdragontunnelmask1_1904_instances.clear_selection();
        minibossbonegolempiece5_1703_instances.clear_selection();
        levelsbplatform3_2322_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_684_instances.clear_selection();
        levelglacierplatform1_3376_instances.clear_selection();
        goldplatform2_1860_instances.clear_selection();
        levelvalleyplatform1_986_instances.clear_selection();
        carouselplatform_2140_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        leveljccollapsingplatformpiece_2552_instances.clear_selection();
        levelthcollapsingplatformpiece_3290_instances.clear_selection();
        customtile18_3956_instances.clear_selection();
        corkscrewdoor_3677_instances.clear_selection();
        pushableblock4_2394_instances.clear_selection();
        gimmickmovingpillar3_1533_instances.clear_selection();
        customtile22_3960_instances.clear_selection();
        sbloop6_2350_instances.clear_selection();
        gimmickaxletunnel_1386_instances.clear_selection();
        playerblocker_2881_instances.clear_selection();
        layer0loop6_2094_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        gimmickconveyorbeltright3_2945_instances.clear_selection();
        levelfireplatform2_2864_instances.clear_selection();
        tbpipeloop3_2932_instances.clear_selection();
        customtile21_3959_instances.clear_selection();
        switchdoor_752_instances.clear_selection();
        fdlooplayer15_3789_instances.clear_selection();
        levellayer115_1209_instances.clear_selection();
        collapsingsegment2_4055_instances.clear_selection();
        gimmickelevator_2145_instances.clear_selection();
        levelballtunnel2_2390_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        customtile17_3955_instances.clear_selection();
        levellayer03_1629_instances.clear_selection();
        levellayer1loop2_1628_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        customtile19_3957_instances.clear_selection();
        layer0loop3_1981_instances.clear_selection();
        tbpipeloop8_2947_instances.clear_selection();
        pushableblock1_548_instances.clear_selection();
        bossgate_2003_instances.clear_selection();
        fdlooplayer12_3776_instances.clear_selection();
        levelthcollapsingplatform_3289_instances.clear_selection();
        turningspring_2085_instances.clear_selection();
        objectspiketrap_3975_instances.clear_selection();
        spikeceiling_1692_instances.clear_selection();
        bossdoor_3316_instances.clear_selection();
        tbpipeloop2_2929_instances.clear_selection();
        pllayer01_3083_instances.clear_selection();
        gimmickconveyorbeltleft3_2951_instances.clear_selection();
        levelelectriccrusher_3680_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        pllayer12_3089_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        scrollingfloor_2146_instances.clear_selection();
        gimmickcrusherplatform_2431_instances.clear_selection();
        ramp1_1994_instances.clear_selection();
        customtile25_3963_instances.clear_selection();
        minibossbarrier_968_instances.clear_selection();
        tbpipeloop4_2933_instances.clear_selection();
        customtile14_3952_instances.clear_selection();
        customtile4_3942_instances.clear_selection();
        largecolumn2_1986_instances.clear_selection();
        collapsingsegment1_4053_instances.clear_selection();
        tbpipeloop7_2931_instances.clear_selection();
        keyboard_2065_instances.clear_selection();
        bosshatchdoor_3442_instances.clear_selection();
        floorcandle2_4259_instances.clear_selection();
        hazardspikesleft_577_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        sbloop1_2334_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        enemymagnetizercrate_2426_instances.clear_selection();
        fdlooplayer14_3786_instances.clear_selection();
        gimmickelevator2_1522_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        pllayer11_3082_instances.clear_selection();
        bgloop3_3457_instances.clear_selection();
        levelcrystalspike_2373_instances.clear_selection();
        pushableblock3_1518_instances.clear_selection();
        switchdoor2_771_instances.clear_selection();
        objectexplosiveblock_2833_instances.clear_selection();
        layer1loop2_1868_instances.clear_selection();
        gimmickteetertotter_1951_instances.clear_selection();
        gimmickverticalhalfpipe1_1945_instances.clear_selection();
        minibossbulldozerhitbox_1900_instances.clear_selection();
        layer0loop4_2070_instances.clear_selection();
        fdrotatingbarrier_3713_instances.clear_selection();
        gimmickdrillplatform_1627_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        objectbiglift_3714_instances.clear_selection();
        layer0block_1997_instances.clear_selection();
        fdlooplayer13_3782_instances.clear_selection();
        levelhideoutplatform1_3282_instances.clear_selection();
        hazardspikesup2_4050_instances.clear_selection();
        largecolumn_1985_instances.clear_selection();
        sbloop7_2399_instances.clear_selection();
        bossclawbase_1517_instances.clear_selection();
        gimmickchainwalldown_2417_instances.clear_selection();
        gimmickrotatingpipebase_821_instances.clear_selection();
        customtile27_3965_instances.clear_selection();
        gimmickchainwallmaskdown_2430_instances.clear_selection();
        levellift_2772_instances.clear_selection();
        switchcolumnfront1_1293_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        layer0loop5_2071_instances.clear_selection();
        leveljccollapsingplatform_2569_instances.clear_selection();
        sbloop3_2336_instances.clear_selection();
        gimmicksnowspiremask_3372_instances.clear_selection();
        active4_2398_instances.clear_selection();
        levellayer1loop01_1358_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        enemybullfragmask_2544_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        customtile12_3950_instances.clear_selection();
        customtile6_3944_instances.clear_selection();
        rmalternatepath_1544_instances.clear_selection();
        fdlooplayer05_3788_instances.clear_selection();
        levelscrollingplatform2_2788_instances.clear_selection();
        jcslidingplatform_2539_instances.clear_selection();
        gimmicklanternbridge5_1855_instances.clear_selection();
        ramp2_1980_instances.clear_selection();
        levelballtunnel3_2391_instances.clear_selection();
        levelicebarrier_2581_instances.clear_selection();
        customtile11_3949_instances.clear_selection();
        hazardspikesdown_576_instances.clear_selection();
        levellayer016_1114_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        collapsingplatform_762_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        layer1loop3_1870_instances.clear_selection();
        gimmickverticalhalfpipe4_1946_instances.clear_selection();
        gimmickconveyorbeltleft2_2950_instances.clear_selection();
        breakablerock2_1129_instances.clear_selection();
        sbloop5_2348_instances.clear_selection();
        gimmicklanternbridge7_1857_instances.clear_selection();
        active_1520_instances.clear_selection();
        levellayer02_1362_instances.clear_selection();
        customtile3_3941_instances.clear_selection();
        active3_2397_instances.clear_selection();
        levellayer1loop03_1210_instances.clear_selection();
        jcloop2_2572_instances.clear_selection();
        levelscrollingplatform1_2787_instances.clear_selection();
        pllayer02_3084_instances.clear_selection();
        breakableaquabrick_760_instances.clear_selection();
        tbpipeloop10_2974_instances.clear_selection();
        sbloop2_2335_instances.clear_selection();
        objectswitchblock1_3464_instances.clear_selection();
        tbpipeloop5_2930_instances.clear_selection();
        hazardfloortrap_2873_instances.clear_selection();
        gimmickconveyorbeltleft_2949_instances.clear_selection();
        levelballtunnel1_1157_instances.clear_selection();
        rmalternatepath2_1503_instances.clear_selection();
        gimmickverticalhalfpipe3_1947_instances.clear_selection();
        lightstonedoor1_1709_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        gimmicklanternbridge1_1851_instances.clear_selection();
        levellayer1loop02_1359_instances.clear_selection();
        jcloop3_2573_instances.clear_selection();
        bgloop1_3455_instances.clear_selection();
        fdlooplayer11_3780_instances.clear_selection();
        hazardspikesright2_4051_instances.clear_selection();
        active_2395_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        bosscrystalspire_2418_instances.clear_selection();
        airlock4_3594_instances.clear_selection();
        customtile15_3953_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        gimmickmovingpillar1_1531_instances.clear_selection();
        gimmickrelicflippanel_1364_instances.clear_selection();
        customtile23_3961_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levellayer1loop03_825_instances.clear_selection();
        levelsbmovingblock1_2435_instances.clear_selection();
        minibosstrapdoor_2847_instances.clear_selection();
        customtile1_3939_instances.clear_selection();
        scrollingfloor2_3580_instances.clear_selection();
        customtile20_3958_instances.clear_selection();
        layer0loop2_1867_instances.clear_selection();
        objecttransporter_3484_instances.clear_selection();
        breakableaquabrick2_830_instances.clear_selection();
        lockeddoorbarrier_2792_instances.clear_selection();
        tbpipeloop6_2934_instances.clear_selection();
        fdlooplayer01_3783_instances.clear_selection();
        tbpipeloop11_2975_instances.clear_selection();
        customtile26_3964_instances.clear_selection();
        jcloop4_2571_instances.clear_selection();
        gimmickconveyorbeltright_2943_instances.clear_selection();
        spiraltunnelmask_1015_instances.clear_selection();
        fdlooplayer02_3781_instances.clear_selection();
        breakablefloor1_1884_instances.clear_selection();
        slimefloor_856_instances.clear_selection();
        gimmickrollingarchbase_1849_instances.clear_selection();
        gimmickmovingpillar2_1532_instances.clear_selection();
        gimmicklanternbridge6_1856_instances.clear_selection();
        fdlooplayer04_3787_instances.clear_selection();
        jellyspring_756_instances.clear_selection();
        customtile16_3954_instances.clear_selection();
        customtile24_3962_instances.clear_selection();
        hazardspikesright_578_instances.clear_selection();
        levelcrusher1_849_instances.clear_selection();
        bosstunnel2_1201_instances.clear_selection();
        jcloop1_2570_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        gimmicklanternbridge4_1854_instances.clear_selection();
        customtile13_3951_instances.clear_selection();
        gimmickchainwallup_2416_instances.clear_selection();
        levellayer015_1385_instances.clear_selection();
        objectvanishingblock_3159_instances.clear_selection();
        levelcrusher2_850_instances.clear_selection();
        sbloop4_2349_instances.clear_selection();
        levelcrusher1_789_instances.clear_selection();
        gimmickrotatingpipe_818_instances.clear_selection();
        levellayer001_1361_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        pressuredoor3_3613_instances.clear_selection();
        airlock1_3593_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        pushableblock2_1136_instances.clear_selection();
        slimeraft_860_instances.clear_selection();
        customtile5_3943_instances.clear_selection();
        customtile7_3945_instances.clear_selection();
        objectteleblockmask_3371_instances.clear_selection();
        active2_2396_instances.clear_selection();
        levellayer0loop04_1115_instances.clear_selection();
        tbpipeloop1_2928_instances.clear_selection();
        objectswitchblock2_3465_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        lockedlabdoorbarrier_3681_instances.clear_selection();
        gimmicklanternbridge3_1853_instances.clear_selection();
        gimmicklanternbridge8_1858_instances.clear_selection();
        layer1loop_1869_instances.clear_selection();
        objectspinningbeam_824_instances.clear_selection();
        levelminetrackswitch_1537_instances.clear_selection();
        fdlooplayer03_3779_instances.clear_selection();
        digspothole_1310_instances.clear_selection();
        lightstonedoor2_1710_instances.clear_selection();
        bgloop2_3456_instances.clear_selection();
        gimmickrelicpanel_1302_instances.clear_selection();
        layer0loop_1866_instances.clear_selection();
        gimmickchainwallmaskup_2432_instances.clear_selection();
        tbpipeloop9_2948_instances.clear_selection();
        levellayer101_1356_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        gimmickverticalhalfpipe6_1948_instances.clear_selection();
        customtile10_3948_instances.clear_selection();
        levellayer002_1384_instances.clear_selection();
        customtile2_3940_instances.clear_selection();
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        gimmicklanternbridge2_1852_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        gimmickconveyorbeltright2_2944_instances.clear_selection();
        gimmickmovingfloor2_1378_instances.clear_selection();
        monitorkeystone_579_instances.clear_selection();
        gimmickmovingfloor1_1377_instances.clear_selection();
        levellayer117_1611_instances.clear_selection();
        gimmickwaterturbine_2976_instances.clear_selection();
        gimmickmovingfloor3_1379_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        generaledge03_4037_instances.clear_selection();
        generaledge02_4036_instances.clear_selection();
        generaledge01_4035_instances.clear_selection();
        generaledge04_4038_instances.clear_selection();
        generaledge05_4039_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(crystal_473_instances))->set_visible(true);
        effectsdust01_349_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_349_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        ((Active*)get_instance(objectjumppad_547_instances))->stop_animation();
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->stop(false);
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        enemysleepgas_3014_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_3014_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objectcyclonetop_3088_instances))->stop_animation();
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectterreonwarning_3111_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyobelisklaser_3127_instances.clear_selection();
        for (ObjectIterator it(enemyobelisklaser_3127_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemywallstingerback_3134_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objecttimegatepiece_3091_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreondebris_3097_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonrightshoulder_3107_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3107_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyterreonleftshoulder_3106_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3106_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsconfetti_3015_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
    }
    event_1952_54_end: ;
}
void Frames::event_func_12345()
{
    // event 1953_54
    bool or_result_1953_54 = false;
    bool or_temp_result_1953_54_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1953_54_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1953_54_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1953_54_0_end;
        or_result_1953_54 = true;
        or_temp_result_1953_54_0 = true;
    }
    or_event_1953_54_0_end: ;
    // event 1953_54
    bool or_temp_result_1953_54_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1953_54_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1953_54_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1953_54_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1953_54_1_end;
        or_result_1953_54 = true;
        or_temp_result_1953_54_1 = true;
        or_event_1953_54_1_end: ;
        if (!or_result_1953_54) goto or_final_or_event_1953_54_1_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 2);
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle2_350_instances.clear_selection();
        for (ObjectIterator it(sparkle2_350_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle3_351_instances.clear_selection();
        for (ObjectIterator it(sparkle3_351_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle4_352_instances.clear_selection();
        for (ObjectIterator it(sparkle4_352_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle5_353_instances.clear_selection();
        for (ObjectIterator it(sparkle5_353_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsspringbeam_487_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_487_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        leveljccollapsingplatformpiece_2552_instances.clear_selection();
        levelthcollapsingplatformpiece_3290_instances.clear_selection();
        customtile18_3956_instances.clear_selection();
        corkscrewdoor_3677_instances.clear_selection();
        pushableblock4_2394_instances.clear_selection();
        gimmickmovingpillar3_1533_instances.clear_selection();
        customtile22_3960_instances.clear_selection();
        sbloop6_2350_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        playerblocker_2881_instances.clear_selection();
        layer0loop6_2094_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        gimmickconveyorbeltright3_2945_instances.clear_selection();
        levelfireplatform2_2864_instances.clear_selection();
        tbpipeloop3_2932_instances.clear_selection();
        customtile21_3959_instances.clear_selection();
        switchdoor_752_instances.clear_selection();
        fdlooplayer15_3789_instances.clear_selection();
        levellayer115_1209_instances.clear_selection();
        collapsingsegment2_4055_instances.clear_selection();
        gimmickelevator_2145_instances.clear_selection();
        levelballtunnel2_2390_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        customtile17_3955_instances.clear_selection();
        levellayer03_1629_instances.clear_selection();
        levellayer1loop2_1628_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        customtile19_3957_instances.clear_selection();
        layer0loop3_1981_instances.clear_selection();
        tbpipeloop8_2947_instances.clear_selection();
        pushableblock1_548_instances.clear_selection();
        bossgate_2003_instances.clear_selection();
        fdlooplayer12_3776_instances.clear_selection();
        levelthcollapsingplatform_3289_instances.clear_selection();
        turningspring_2085_instances.clear_selection();
        levellayer1loop03_1210_instances.clear_selection();
        spikeceiling_1692_instances.clear_selection();
        bossdoor_3316_instances.clear_selection();
        tbpipeloop2_2929_instances.clear_selection();
        pllayer01_3083_instances.clear_selection();
        gimmickconveyorbeltleft3_2951_instances.clear_selection();
        levelelectriccrusher_3680_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        pllayer12_3089_instances.clear_selection();
        breakablerock_1003_instances.clear_selection();
        scrollingfloor_2146_instances.clear_selection();
        gimmickcrusherplatform_2431_instances.clear_selection();
        ramp1_1994_instances.clear_selection();
        customtile25_3963_instances.clear_selection();
        minibossbarrier_968_instances.clear_selection();
        tbpipeloop4_2933_instances.clear_selection();
        customtile14_3952_instances.clear_selection();
        customtile4_3942_instances.clear_selection();
        largecolumn2_1986_instances.clear_selection();
        gimmickaxletunnel_1386_instances.clear_selection();
        tbpipeloop7_2931_instances.clear_selection();
        keyboard_2065_instances.clear_selection();
        bosshatchdoor_3442_instances.clear_selection();
        floorcandle2_4259_instances.clear_selection();
        hazardspikesleft_577_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        sbloop1_2334_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        enemymagnetizercrate_2426_instances.clear_selection();
        fdlooplayer14_3786_instances.clear_selection();
        gimmickelevator2_1522_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        pllayer11_3082_instances.clear_selection();
        bgloop3_3457_instances.clear_selection();
        levelcrystalspike_2373_instances.clear_selection();
        pushableblock3_1518_instances.clear_selection();
        switchdoor2_771_instances.clear_selection();
        objectexplosiveblock_2833_instances.clear_selection();
        layer1loop2_1868_instances.clear_selection();
        gimmickteetertotter_1951_instances.clear_selection();
        gimmickverticalhalfpipe1_1945_instances.clear_selection();
        minibossbulldozerhitbox_1900_instances.clear_selection();
        layer0loop4_2070_instances.clear_selection();
        fdrotatingbarrier_3713_instances.clear_selection();
        gimmickdrillplatform_1627_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        objectbiglift_3714_instances.clear_selection();
        layer0block_1997_instances.clear_selection();
        fdlooplayer13_3782_instances.clear_selection();
        levelhideoutplatform1_3282_instances.clear_selection();
        hazardspikesup2_4050_instances.clear_selection();
        largecolumn_1985_instances.clear_selection();
        sbloop7_2399_instances.clear_selection();
        bossclawbase_1517_instances.clear_selection();
        gimmickchainwalldown_2417_instances.clear_selection();
        gimmickrotatingpipebase_821_instances.clear_selection();
        customtile27_3965_instances.clear_selection();
        gimmickchainwallmaskdown_2430_instances.clear_selection();
        levellift_2772_instances.clear_selection();
        switchcolumnfront1_1293_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        layer0loop5_2071_instances.clear_selection();
        leveljccollapsingplatform_2569_instances.clear_selection();
        sbloop3_2336_instances.clear_selection();
        gimmicksnowspiremask_3372_instances.clear_selection();
        active4_2398_instances.clear_selection();
        levellayer1loop01_1358_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        enemybullfragmask_2544_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        customtile12_3950_instances.clear_selection();
        customtile6_3944_instances.clear_selection();
        rmalternatepath_1544_instances.clear_selection();
        fdlooplayer05_3788_instances.clear_selection();
        objectspiketrap_3975_instances.clear_selection();
        levelscrollingplatform2_2788_instances.clear_selection();
        jcslidingplatform_2539_instances.clear_selection();
        gimmicklanternbridge5_1855_instances.clear_selection();
        ramp2_1980_instances.clear_selection();
        levelballtunnel3_2391_instances.clear_selection();
        levelicebarrier_2581_instances.clear_selection();
        customtile11_3949_instances.clear_selection();
        hazardspikesdown_576_instances.clear_selection();
        levellayer016_1114_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        collapsingplatform_762_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        layer1loop3_1870_instances.clear_selection();
        gimmickverticalhalfpipe4_1946_instances.clear_selection();
        gimmickconveyorbeltleft2_2950_instances.clear_selection();
        breakablerock2_1129_instances.clear_selection();
        sbloop5_2348_instances.clear_selection();
        gimmicklanternbridge7_1857_instances.clear_selection();
        active_1520_instances.clear_selection();
        levellayer02_1362_instances.clear_selection();
        customtile3_3941_instances.clear_selection();
        active3_2397_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        jcloop2_2572_instances.clear_selection();
        levelscrollingplatform1_2787_instances.clear_selection();
        pllayer02_3084_instances.clear_selection();
        breakableaquabrick_760_instances.clear_selection();
        tbpipeloop10_2974_instances.clear_selection();
        sbloop2_2335_instances.clear_selection();
        objectswitchblock1_3464_instances.clear_selection();
        tbpipeloop5_2930_instances.clear_selection();
        hazardfloortrap_2873_instances.clear_selection();
        gimmickconveyorbeltleft_2949_instances.clear_selection();
        levelballtunnel1_1157_instances.clear_selection();
        rmalternatepath2_1503_instances.clear_selection();
        gimmickverticalhalfpipe3_1947_instances.clear_selection();
        lightstonedoor1_1709_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        gimmicklanternbridge1_1851_instances.clear_selection();
        levellayer1loop02_1359_instances.clear_selection();
        jcloop3_2573_instances.clear_selection();
        bgloop1_3455_instances.clear_selection();
        fdlooplayer11_3780_instances.clear_selection();
        hazardspikesright2_4051_instances.clear_selection();
        active_2395_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        bosscrystalspire_2418_instances.clear_selection();
        airlock4_3594_instances.clear_selection();
        customtile15_3953_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        gimmickmovingpillar1_1531_instances.clear_selection();
        gimmickrelicflippanel_1364_instances.clear_selection();
        customtile23_3961_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levellayer1loop03_825_instances.clear_selection();
        levelsbmovingblock1_2435_instances.clear_selection();
        minibosstrapdoor_2847_instances.clear_selection();
        customtile1_3939_instances.clear_selection();
        scrollingfloor2_3580_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        layer0loop2_1867_instances.clear_selection();
        objecttransporter_3484_instances.clear_selection();
        breakableaquabrick2_830_instances.clear_selection();
        lockeddoorbarrier_2792_instances.clear_selection();
        tbpipeloop6_2934_instances.clear_selection();
        fdlooplayer01_3783_instances.clear_selection();
        tbpipeloop11_2975_instances.clear_selection();
        customtile26_3964_instances.clear_selection();
        jcloop4_2571_instances.clear_selection();
        gimmickconveyorbeltright_2943_instances.clear_selection();
        spiraltunnelmask_1015_instances.clear_selection();
        fdlooplayer02_3781_instances.clear_selection();
        breakablefloor1_1884_instances.clear_selection();
        slimefloor_856_instances.clear_selection();
        gimmickrollingarchbase_1849_instances.clear_selection();
        gimmickmovingpillar2_1532_instances.clear_selection();
        gimmicklanternbridge6_1856_instances.clear_selection();
        fdlooplayer04_3787_instances.clear_selection();
        jellyspring_756_instances.clear_selection();
        customtile16_3954_instances.clear_selection();
        customtile24_3962_instances.clear_selection();
        hazardspikesright_578_instances.clear_selection();
        levelcrusher1_849_instances.clear_selection();
        bosstunnel2_1201_instances.clear_selection();
        jcloop1_2570_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        collapsingsegment1_4053_instances.clear_selection();
        breakablewall_1872_instances.clear_selection();
        gimmicklanternbridge4_1854_instances.clear_selection();
        customtile13_3951_instances.clear_selection();
        gimmickchainwallup_2416_instances.clear_selection();
        levellayer015_1385_instances.clear_selection();
        objectvanishingblock_3159_instances.clear_selection();
        levelcrusher2_850_instances.clear_selection();
        sbloop4_2349_instances.clear_selection();
        levelcrusher1_789_instances.clear_selection();
        gimmickrotatingpipe_818_instances.clear_selection();
        levellayer001_1361_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        pressuredoor3_3613_instances.clear_selection();
        airlock1_3593_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        pushableblock2_1136_instances.clear_selection();
        slimeraft_860_instances.clear_selection();
        customtile5_3943_instances.clear_selection();
        customtile7_3945_instances.clear_selection();
        objectteleblockmask_3371_instances.clear_selection();
        active2_2396_instances.clear_selection();
        levellayer0loop04_1115_instances.clear_selection();
        tbpipeloop1_2928_instances.clear_selection();
        objectswitchblock2_3465_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        lockedlabdoorbarrier_3681_instances.clear_selection();
        gimmicklanternbridge3_1853_instances.clear_selection();
        gimmicklanternbridge8_1858_instances.clear_selection();
        layer1loop_1869_instances.clear_selection();
        objectspinningbeam_824_instances.clear_selection();
        levelminetrackswitch_1537_instances.clear_selection();
        fdlooplayer03_3779_instances.clear_selection();
        digspothole_1310_instances.clear_selection();
        lightstonedoor2_1710_instances.clear_selection();
        bgloop2_3456_instances.clear_selection();
        gimmickrelicpanel_1302_instances.clear_selection();
        layer0loop_1866_instances.clear_selection();
        gimmickchainwallmaskup_2432_instances.clear_selection();
        tbpipeloop9_2948_instances.clear_selection();
        levellayer101_1356_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        gimmickverticalhalfpipe6_1948_instances.clear_selection();
        customtile10_3948_instances.clear_selection();
        levellayer002_1384_instances.clear_selection();
        customtile2_3940_instances.clear_selection();
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        gimmicklanternbridge2_1852_instances.clear_selection();
        customtile20_3958_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        gimmickconveyorbeltright2_2944_instances.clear_selection();
        gimmickmovingfloor2_1378_instances.clear_selection();
        monitorkeystone_579_instances.clear_selection();
        gimmickmovingfloor1_1377_instances.clear_selection();
        levellayer117_1611_instances.clear_selection();
        gimmickwaterturbine_2976_instances.clear_selection();
        gimmickmovingfloor3_1379_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        leveltrolleyplatform2_1943_instances.clear_selection();
        gimmickbreakoutplatform_3162_instances.clear_selection();
        levelferriswheel3_1891_instances.clear_selection();
        levelfloatingplatform2_1511_instances.clear_selection();
        gimmickbowarrowplatform_3095_instances.clear_selection();
        levelmovingplatform3_1001_instances.clear_selection();
        levelhandcar_1539_instances.clear_selection();
        gimmickdragontunnelmask1_1904_instances.clear_selection();
        levelmovingplatform01_1528_instances.clear_selection();
        gimmickdragontunnel1_1969_instances.clear_selection();
        levelcrankferris_3444_instances.clear_selection();
        bosstbplatform_3003_instances.clear_selection();
        gimmickdownhillplatform_3567_instances.clear_selection();
        levelmovingplatform1_2090_instances.clear_selection();
        levelfloatingplatform_1156_instances.clear_selection();
        gimmickrisingswing_1529_instances.clear_selection();
        shipplatform3_2220_instances.clear_selection();
        leveltrolleyplatform_1942_instances.clear_selection();
        levelpistonplatform1_2842_instances.clear_selection();
        gimmickrollingplatform_1295_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelferriswheel1_1889_instances.clear_selection();
        bgplatform1_3443_instances.clear_selection();
        levelfireplatform1_2771_instances.clear_selection();
        escalatorleft_2076_instances.clear_selection();
        gimmickswingplatform_785_instances.clear_selection();
        planeplatform_2163_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        gimmickrollingplatformcave_1621_instances.clear_selection();
        minibossgolempiece2_1373_instances.clear_selection();
        levellagoonplatform1_3092_instances.clear_selection();
        gimmickcrankplatformtop2_2927_instances.clear_selection();
        levelsbplatform1_2221_instances.clear_selection();
        shipplatform1_2218_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        levelwaterplatform_2079_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        levelferriswheel4_1892_instances.clear_selection();
        levelfloatingplatform_540_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickflyingleafplatformmask_2587_instances.clear_selection();
        levelglacierplatform2_3407_instances.clear_selection();
        levelaxelplatform3_861_instances.clear_selection();
        minibossgolempiece1_1374_instances.clear_selection();
        airventplatform_2793_instances.clear_selection();
        levelspinplatform_2843_instances.clear_selection();
        escalatorright_2091_instances.clear_selection();
        goldplatform3_1861_instances.clear_selection();
        levelcreekplatform_2549_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2219_instances.clear_selection();
        active_3087_instances.clear_selection();
        gimmickleafplatform2_2485_instances.clear_selection();
        levellagoonplatform2_3105_instances.clear_selection();
        levelaxelplatform1_670_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        levelferriswheel2_1890_instances.clear_selection();
        levelmovingplatform1_3980_instances.clear_selection();
        levelfdpushplatform_3679_instances.clear_selection();
        crystalplatform_2442_instances.clear_selection();
        gimmickdragontunnelmask2_1905_instances.clear_selection();
        aquabrickplatform_761_instances.clear_selection();
        goldplatform1_1859_instances.clear_selection();
        levelaxelplatform2_671_instances.clear_selection();
        spinninglogmask_1126_instances.clear_selection();
        fdlasertunnelplatform_3868_instances.clear_selection();
        fdplatform_3682_instances.clear_selection();
        levelmovingplatform2_987_instances.clear_selection();
        levelfloatingplatform3_1536_instances.clear_selection();
        gimmickcrankplatformtop1_2926_instances.clear_selection();
        waterfalllog_1137_instances.clear_selection();
        levelrmplatform_1630_instances.clear_selection();
        gimmickleafplatform1_2484_instances.clear_selection();
        minibossbonegolempiece5_1703_instances.clear_selection();
        levelsbplatform3_2322_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_684_instances.clear_selection();
        levelglacierplatform1_3376_instances.clear_selection();
        goldplatform2_1860_instances.clear_selection();
        levelvalleyplatform1_986_instances.clear_selection();
        carouselplatform_2140_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        generaledge03_4037_instances.clear_selection();
        generaledge02_4036_instances.clear_selection();
        generaledge01_4035_instances.clear_selection();
        generaledge04_4038_instances.clear_selection();
        generaledge05_4039_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(crystal_473_instances))->set_visible(false);
        effectsdust01_349_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_349_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        ((Active*)get_instance(objectjumppad_547_instances))->start_animation();
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->start();
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
        enemysleepgas_3014_instances.clear_selection();
        for (ObjectIterator it(enemysleepgas_3014_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectcyclonetop_3088_instances))->start_animation();
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        effectterreonwarning_3111_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3111_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyobelisklaser_3127_instances.clear_selection();
        for (ObjectIterator it(enemyobelisklaser_3127_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemywallstingerback_3134_instances.clear_selection();
        for (ObjectIterator it(enemywallstingerback_3134_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objecttimegatepiece_3091_instances.clear_selection();
        for (ObjectIterator it(objecttimegatepiece_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreondebris_3097_instances.clear_selection();
        for (ObjectIterator it(enemyterreondebris_3097_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreonrightshoulder_3107_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3107_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyterreonleftshoulder_3106_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3106_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsconfetti_3015_instances.clear_selection();
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1953_54_1_end: ;
}
void Frames::handle_frame_55_events()
{
    test_collisions_54();
    event_func_1769();
    event_func_1802();
    event_func_1819();
    event_func_1856();
    event_func_1947();
    event_func_1948();
    event_func_1949();
    event_func_1957();
    event_func_1987();
    event_func_1988();
    event_func_1989();
    event_func_2081();
    event_func_2254();
    event_func_2294();
    event_func_2395();
    event_func_2399();
    event_func_12278();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_12091();
    event_func_12092();
    event_func_12093();
    event_func_12094();
    event_func_12095();
    event_func_12096();
    event_func_12097();
    event_func_12098();
    event_func_12099();
    event_func_12100();
    event_func_12101();
    event_func_12102();
    event_func_12103();
    event_func_12104();
    event_func_12105();
    event_func_12106();
    event_func_12107();
    event_func_12108();
    event_func_12109();
    event_func_12110();
    event_func_1471();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_1472();
    event_func_1473();
    event_func_1474();
    event_func_1475();
    event_func_1476();
    event_func_1477();
    event_func_1478();
    event_func_1479();
    event_func_1480();
    event_func_1481();
    event_func_1482();
    event_func_1483();
    event_func_1484();
    event_func_1485();
    event_func_1486();
    event_func_1487();
    event_func_1488();
    event_func_1489();
    event_func_1490();
    event_func_2864();
    event_func_2865();
    event_func_2866();
    event_func_1494();
    event_func_1495();
    event_func_1496();
    event_func_1497();
    event_func_1498();
    event_func_1499();
    event_func_1500();
    event_func_1501();
    event_func_1502();
    event_func_1503();
    event_func_1504();
    event_func_1505();
    event_func_1506();
    if (!group_main_engine_global_methods_player_player_movement_1) goto group_main_engine_global_methods_player_player_movement_1_end;
    if (!group_main_engine_global_methods_player_player_movement_initial_movement_1) goto group_main_engine_global_methods_player_player_movement_initial_movement_1_end;
    event_func_1507();
    group_main_engine_global_methods_player_player_movement_initial_movement_1_end: ;
    event_func_1508();
    event_func_1509();
    event_func_1510();
    event_func_1511();
    event_func_1512();
    event_func_1513();
    event_func_1514();
    event_func_1515();
    event_func_1516();
    event_func_1517();
    event_func_1518();
    event_func_1519();
    event_func_1520();
    event_func_1521();
    event_func_1522();
    event_func_1523();
    event_func_1524();
    event_func_1525();
    event_func_1526();
    event_func_1527();
    event_func_1528();
    event_func_1529();
    event_func_1530();
    event_func_1531();
    event_func_1532();
    event_func_1533();
    event_func_1534();
    event_func_1535();
    event_func_1536();
    event_func_1537();
    event_func_1538();
    event_func_1539();
    event_func_1540();
    event_func_1541();
    event_func_1542();
    event_func_1543();
    event_func_1544();
    event_func_1545();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_3857();
    event_func_1547();
    event_func_1548();
    event_func_1549();
    event_func_1550();
    event_func_5670();
    event_func_5671();
    event_func_1551();
    event_func_1552();
    if (!group_main_engine_global_methods_player_player_control_control_1) goto group_main_engine_global_methods_player_player_control_control_1_end;
    event_func_1553();
    event_func_1554();
    event_func_1555();
    event_func_1556();
    event_func_1557();
    event_func_1558();
    event_func_1559();
    event_func_1560();
    event_func_1561();
    event_func_1562();
    event_func_1563();
    event_func_1564();
    event_func_1565();
    event_func_1566();
    event_func_1567();
    event_func_1568();
    event_func_1569();
    event_func_1570();
    event_func_1571();
    event_func_1572();
    event_func_1573();
    event_func_1574();
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_1584();
    event_func_1585();
    event_func_1586();
    event_func_1587();
    group_main_engine_global_methods_player_player_control_control_1_end: ;
    event_func_1588();
    event_func_1589();
    event_func_1590();
    event_func_1591();
    event_func_2875();
    event_func_1593();
    event_func_1594();
    event_func_1595();
    event_func_1596();
    event_func_1597();
    event_func_1598();
    event_func_1599();
    event_func_1600();
    event_func_1601();
    event_func_1602();
    event_func_1603();
    event_func_1604();
    event_func_1605();
    event_func_1606();
    event_func_1607();
    event_func_1608();
    event_func_1609();
    event_func_1610();
    event_func_1611();
    if (!group_main_engine_global_methods_player_player_control_actions_charge_attack_1) goto group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end;
    event_func_1612();
    event_func_1613();
    event_func_1614();
    event_func_1615();
    event_func_1616();
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end: ;
    event_func_1617();
    event_func_1618();
    event_func_1619();
    event_func_1620();
    event_func_1621();
    event_func_1622();
    event_func_1623();
    event_func_1624();
    event_func_1625();
    event_func_1626();
    event_func_1627();
    event_func_1628();
    event_func_1629();
    event_func_1630();
    event_func_1631();
    event_func_1632();
    event_func_1633();
    event_func_1634();
    event_func_1635();
    event_func_1636();
    event_func_1637();
    event_func_1638();
    event_func_1639();
    event_func_1640();
    event_func_1641();
    event_func_1642();
    event_func_1643();
    event_func_1644();
    event_func_1645();
    event_func_1646();
    event_func_1647();
    event_func_1648();
    event_func_1649();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_1654();
    event_func_1655();
    event_func_1656();
    event_func_1657();
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end;
    event_func_1658();
    event_func_1659();
    event_func_1660();
    event_func_1661();
    event_func_1662();
    event_func_1663();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_1670();
    event_func_1671();
    event_func_1672();
    event_func_1673();
    event_func_1674();
    event_func_1675();
    event_func_1676();
    event_func_1677();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_1687();
    event_func_1688();
    event_func_1689();
    event_func_1690();
    event_func_1691();
    event_func_1692();
    event_func_1693();
    event_func_1694();
    event_func_1695();
    event_func_1696();
    event_func_1697();
    event_func_1698();
    event_func_1699();
    event_func_1700();
    event_func_1701();
    event_func_1702();
    event_func_1703();
    event_func_1704();
    event_func_1705();
    event_func_1706();
    event_func_1707();
    event_func_1708();
    event_func_1709();
    event_func_1710();
    event_func_1711();
    event_func_1712();
    event_func_1713();
    event_func_1714();
    event_func_1715();
    event_func_1716();
    event_func_1717();
    event_func_1718();
    event_func_1719();
    event_func_1720();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end;
    event_func_1721();
    event_func_1722();
    event_func_1723();
    event_func_1724();
    event_func_1725();
    event_func_1726();
    event_func_1727();
    event_func_1728();
    event_func_1729();
    event_func_1730();
    event_func_1731();
    event_func_1732();
    event_func_1733();
    event_func_1734();
    event_func_1735();
    event_func_1736();
    event_func_1737();
    event_func_1738();
    event_func_1739();
    event_func_1740();
    event_func_1741();
    event_func_1742();
    event_func_1743();
    event_func_1744();
    event_func_1745();
    event_func_1746();
    event_func_1747();
    event_func_1748();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end;
    event_func_1749();
    event_func_1750();
    event_func_1751();
    event_func_1752();
    event_func_1753();
    event_func_1754();
    event_func_1755();
    event_func_1756();
    event_func_1757();
    event_func_1758();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    event_func_1764();
    event_func_1765();
    event_func_1766();
    event_func_1767();
    event_func_1768();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
    event_func_1774();
    event_func_1775();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end;
    event_func_1776();
    event_func_1777();
    event_func_1778();
    event_func_1779();
    event_func_1780();
    event_func_1781();
    event_func_1782();
    event_func_1783();
    event_func_1784();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end;
    event_func_1785();
    event_func_1786();
    event_func_1787();
    event_func_1788();
    event_func_1789();
    event_func_1790();
    event_func_1791();
    event_func_1792();
    event_func_1793();
    event_func_1794();
    event_func_1795();
    event_func_1796();
    event_func_1797();
    event_func_1798();
    event_func_1799();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_1800();
    event_func_1801();
    event_func_1803();
    event_func_1804();
    event_func_1805();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end;
    event_func_1806();
    event_func_1807();
    event_func_1808();
    event_func_1809();
    event_func_1810();
    event_func_1811();
    event_func_1812();
    event_func_1813();
    event_func_1814();
    event_func_1815();
    event_func_1816();
    event_func_1817();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_1818();
    event_func_1820();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1821();
    event_func_1822();
    event_func_1823();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1824();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_1825();
    event_func_1826();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1827();
    event_func_1828();
    event_func_1829();
    event_func_1830();
    event_func_1831();
    event_func_1832();
    event_func_1833();
    event_func_1834();
    event_func_1835();
    event_func_1836();
    event_func_1837();
    event_func_1838();
    event_func_1839();
    event_func_1840();
    event_func_1841();
    event_func_1842();
    event_func_1843();
    event_func_1844();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end;
    event_func_1845();
    event_func_1846();
    event_func_1847();
    event_func_1848();
    event_func_3858();
    event_func_3859();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end;
    event_func_1851();
    event_func_1852();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end;
    event_func_1853();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end;
    event_func_1854();
    event_func_1855();
    event_func_1857();
    event_func_1858();
    event_func_1859();
    event_func_1860();
    event_func_1861();
    event_func_1862();
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_3860();
    event_func_3861();
    event_func_1871();
    event_func_3862();
    event_func_3863();
    event_func_3864();
    event_func_1875();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1876();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1877();
    event_func_3865();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_11983();
    event_func_1886();
    event_func_1887();
    event_func_1888();
    event_func_1889();
    event_func_1890();
    event_func_1891();
    event_func_1892();
    event_func_1893();
    event_func_1894();
    event_func_1895();
    event_func_1896();
    event_func_1897();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_1898();
    event_func_2917();
    event_func_1900();
    event_func_11984();
    event_func_1902();
    event_func_1903();
    event_func_1904();
    event_func_1905();
    event_func_1906();
    event_func_1907();
    event_func_1908();
    event_func_1909();
    event_func_1910();
    event_func_1911();
    event_func_1912();
    event_func_1913();
    event_func_1914();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_1915();
    event_func_1916();
    event_func_1917();
    event_func_1918();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    event_func_1925();
    event_func_1926();
    event_func_1927();
    event_func_1928();
    event_func_1929();
    event_func_1930();
    event_func_1931();
    event_func_1932();
    event_func_1933();
    event_func_1934();
    event_func_1935();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_1936();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_1940();
    event_func_1941();
    event_func_1942();
    event_func_1943();
    event_func_1944();
    event_func_1945();
    event_func_1946();
    event_func_1950();
    event_func_1951();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_1952();
    event_func_1953();
    event_func_1954();
    event_func_1955();
    event_func_1956();
    event_func_1958();
    event_func_1959();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_1960();
    event_func_1961();
    event_func_1962();
    event_func_1963();
    event_func_1964();
    event_func_1965();
    event_func_1966();
    event_func_1967();
    event_func_1968();
    event_func_1969();
    event_func_1970();
    event_func_1971();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end: ;
    event_func_1972();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end;
    event_func_1973();
    event_func_1974();
    event_func_1975();
    event_func_1976();
    event_func_1977();
    event_func_1978();
    event_func_1979();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end;
    event_func_1980();
    event_func_1981();
    event_func_1982();
    event_func_1983();
    event_func_1984();
    event_func_1985();
    event_func_1986();
    event_func_1990();
    event_func_1991();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end;
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_1996();
    event_func_1997();
    event_func_1998();
    event_func_1999();
    event_func_2000();
    event_func_2001();
    event_func_2002();
    event_func_2003();
    event_func_2004();
    event_func_2005();
    event_func_2006();
    event_func_2007();
    event_func_2008();
    event_func_2009();
    event_func_2010();
    event_func_2011();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end;
    event_func_2012();
    event_func_2013();
    event_func_2014();
    event_func_2015();
    event_func_2016();
    event_func_2017();
    event_func_2018();
    event_func_2019();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end;
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_2026();
    event_func_2027();
    event_func_2028();
    event_func_2029();
    event_func_2030();
    event_func_2031();
    event_func_2032();
    event_func_11985();
    event_func_2034();
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end;
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_2038();
    event_func_2039();
    event_func_2040();
    event_func_2041();
    event_func_2042();
    event_func_2043();
    event_func_2044();
    event_func_2045();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    event_func_2049();
    event_func_2050();
    event_func_2051();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end;
    event_func_2052();
    event_func_2053();
    event_func_2054();
    event_func_2055();
    event_func_2056();
    event_func_2057();
    event_func_2058();
    event_func_2059();
    event_func_2060();
    event_func_2061();
    event_func_2062();
    event_func_2063();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end;
    event_func_2064();
    event_func_2065();
    event_func_2066();
    event_func_2067();
    event_func_2068();
    event_func_2069();
    event_func_2070();
    event_func_2071();
    event_func_2072();
    event_func_2073();
    event_func_2074();
    event_func_2075();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end;
    event_func_2076();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_2080();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end;
    event_func_2082();
    event_func_2083();
    event_func_2084();
    event_func_2085();
    event_func_2086();
    event_func_2087();
    event_func_2088();
    event_func_2089();
    event_func_2090();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end;
    event_func_2091();
    event_func_2092();
    event_func_2093();
    event_func_2094();
    event_func_2095();
    event_func_2096();
    event_func_2097();
    event_func_2098();
    event_func_2097();
    event_func_2099();
    event_func_2100();
    event_func_2101();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2102();
    event_func_2103();
    event_func_2960();
    event_func_2961();
    event_func_2104();
    event_func_2105();
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_2962();
    event_func_2111();
    event_func_2963();
    event_func_2112();
    event_func_2113();
    event_func_2964();
    event_func_2114();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end;
    event_func_2115();
    event_func_2116();
    event_func_2117();
    event_func_2118();
    event_func_2119();
    event_func_2120();
    event_func_2965();
    event_func_2121();
    event_func_2966();
    event_func_2967();
    event_func_2124();
    event_func_2125();
    event_func_2126();
    event_func_2127();
    event_func_2128();
    event_func_2129();
    event_func_2130();
    event_func_2131();
    event_func_2132();
    event_func_2133();
    event_func_2134();
    event_func_2135();
    event_func_2136();
    event_func_2137();
    event_func_2138();
    event_func_2139();
    event_func_2140();
    event_func_2141();
    event_func_2142();
    event_func_2143();
    event_func_2144();
    event_func_2145();
    event_func_2146();
    event_func_2147();
    event_func_2968();
    event_func_2149();
    event_func_2150();
    event_func_2151();
    event_func_2152();
    event_func_2153();
    event_func_2154();
    event_func_2155();
    event_func_2156();
    event_func_2157();
    event_func_2158();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end;
    event_func_2159();
    event_func_2160();
    event_func_2161();
    event_func_2162();
    event_func_2163();
    event_func_2969();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end;
    event_func_2164();
    event_func_2165();
    event_func_2166();
    event_func_2167();
    event_func_2168();
    event_func_2169();
    event_func_2170();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end;
    event_func_2171();
    event_func_2172();
    event_func_2173();
    event_func_2174();
    event_func_2973();
    event_func_2175();
    event_func_2176();
    event_func_2177();
    event_func_2178();
    event_func_2179();
    event_func_2180();
    event_func_2181();
    event_func_2182();
    event_func_2183();
    event_func_2184();
    event_func_2185();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end;
    event_func_2186();
    event_func_2187();
    event_func_2188();
    event_func_2189();
    event_func_2190();
    event_func_2191();
    event_func_2192();
    event_func_2193();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end;
    event_func_2194();
    event_func_2195();
    event_func_2196();
    event_func_2197();
    event_func_2198();
    event_func_2199();
    event_func_2200();
    event_func_2201();
    event_func_2202();
    event_func_2203();
    event_func_2204();
    event_func_2205();
    event_func_2206();
    event_func_2207();
    event_func_2208();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
    event_func_2209();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end;
    event_func_2210();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end;
    event_func_2211();
    event_func_2212();
    event_func_2213();
    event_func_2214();
    event_func_2215();
    event_func_2216();
    event_func_2217();
    event_func_2218();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2974();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end: ;
    event_func_2975();
    event_func_2224();
    event_func_2225();
    event_func_2226();
    event_func_2227();
    event_func_2228();
    event_func_2229();
    event_func_2230();
    event_func_2231();
    event_func_2232();
    event_func_2233();
    event_func_2234();
    event_func_2235();
    event_func_2236();
    event_func_2237();
    event_func_2238();
    event_func_2239();
    event_func_2240();
    event_func_2241();
    event_func_2242();
    event_func_2243();
    event_func_2244();
    event_func_2245();
    event_func_2246();
    event_func_2247();
    event_func_2248();
    event_func_2249();
    event_func_2250();
    event_func_2251();
    event_func_2252();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end;
    event_func_2253();
    event_func_2255();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1) goto group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end;
    event_func_2256();
    event_func_2257();
    event_func_2258();
    event_func_2259();
    event_func_2260();
    event_func_2261();
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_check_for_being_hurt_1) goto group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end;
    event_func_2262();
    event_func_2263();
    event_func_2264();
    event_func_2265();
    event_func_2266();
    event_func_2267();
    event_func_2268();
    event_func_2269();
    event_func_2270();
    event_func_1366();
    event_func_1367();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2273();
    event_func_1251();
    event_func_2274();
    event_func_2275();
    event_func_2276();
    event_func_2277();
    event_func_2278();
    event_func_2279();
    event_func_2280();
    event_func_2281();
    event_func_2282();
    event_func_2283();
    event_func_2284();
    event_func_2285();
    event_func_2286();
    event_func_2287();
    event_func_2288();
    event_func_2289();
    event_func_2290();
    event_func_2291();
    event_func_2292();
    event_func_2293();
    event_func_2295();
    event_func_2296();
    event_func_2297();
    event_func_2298();
    event_func_2299();
    event_func_2300();
    event_func_2301();
    event_func_2302();
    event_func_2303();
    event_func_2304();
    event_func_2305();
    event_func_2306();
    event_func_2307();
    event_func_2308();
    event_func_2309();
    event_func_2310();
    event_func_2311();
    event_func_2312();
    event_func_2313();
    event_func_2314();
    event_func_2315();
    event_func_2316();
    event_func_2317();
    event_func_2318();
    event_func_2319();
    event_func_2320();
    event_func_2321();
    event_func_2322();
    event_func_2323();
    event_func_2324();
    event_func_2325();
    event_func_2326();
    event_func_2327();
    event_func_2328();
    event_func_2329();
    event_func_2330();
    event_func_2331();
    event_func_2332();
    event_func_2333();
    event_func_2334();
    event_func_2335();
    event_func_2336();
    event_func_2337();
    event_func_2338();
    event_func_2339();
    event_func_2340();
    event_func_2341();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_2345();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_2360();
    event_func_2361();
    event_func_2362();
    event_func_2363();
    event_func_2364();
    event_func_2365();
    event_func_2366();
    event_func_2367();
    event_func_2368();
    event_func_2369();
    event_func_2370();
    event_func_2371();
    event_func_2372();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2373();
    event_func_2374();
    event_func_2375();
    event_func_2376();
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_2382();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_2386();
    event_func_2387();
    event_func_2388();
    event_func_2389();
    event_func_2390();
    event_func_2391();
    event_func_2392();
    event_func_2393();
    event_func_2394();
    event_func_2396();
    event_func_2397();
    event_func_2398();
    event_func_2400();
    event_func_2401();
    event_func_2402();
    event_func_2403();
    event_func_2404();
    event_func_2405();
    event_func_2406();
    event_func_2407();
    event_func_2408();
    event_func_2409();
    event_func_2410();
    event_func_2411();
    event_func_2412();
    event_func_2413();
    event_func_2414();
    event_func_2415();
    event_func_2416();
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_2424();
    event_func_2425();
    event_func_2426();
    event_func_2427();
    event_func_2428();
    event_func_2429();
    event_func_2430();
    event_func_2431();
    event_func_2432();
    event_func_2433();
    event_func_2434();
    event_func_2435();
    event_func_2436();
    event_func_2437();
    event_func_2427();
    event_func_2438();
    event_func_2429();
    event_func_2439();
    event_func_2440();
    event_func_2441();
    event_func_2442();
    event_func_2443();
    event_func_2444();
    event_func_2445();
    event_func_2446();
    event_func_2447();
    event_func_2448();
    event_func_3050();
    event_func_3051();
    event_func_3052();
    event_func_3053();
    event_func_3054();
    event_func_3055();
    event_func_3056();
    event_func_3057();
    event_func_3058();
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_2449();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_3066();
    event_func_2451();
    event_func_2452();
    event_func_2453();
    event_func_2454();
    event_func_2454();
    event_func_2455();
    event_func_2456();
    event_func_2457();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_2461();
    event_func_2462();
    event_func_2463();
    event_func_2464();
    event_func_2465();
    event_func_2466();
    event_func_2467();
    event_func_2468();
    event_func_2469();
    event_func_2470();
    event_func_2471();
    event_func_2472();
    event_func_2473();
    event_func_2474();
    event_func_2475();
    event_func_2476();
    event_func_2477();
    event_func_2478();
    event_func_2479();
    event_func_2480();
    event_func_2481();
    event_func_2482();
    event_func_2483();
    event_func_2484();
    event_func_2485();
    event_func_2486();
    event_func_2487();
    event_func_2488();
    event_func_2489();
    event_func_2490();
    event_func_2491();
    event_func_2492();
    event_func_2493();
    event_func_2494();
    event_func_2495();
    event_func_2496();
    event_func_2497();
    event_func_2498();
    event_func_2499();
    event_func_2500();
    event_func_2501();
    event_func_2502();
    event_func_2503();
    event_func_2504();
    event_func_2505();
    event_func_2506();
    event_func_2507();
    event_func_2508();
    event_func_2509();
    event_func_2509();
    event_func_2510();
    event_func_2511();
    event_func_2512();
    event_func_2513();
    event_func_2514();
    event_func_3067();
    event_func_3866();
    event_func_3068();
    event_func_3069();
    event_func_3070();
    event_func_3071();
    event_func_3072();
    event_func_3073();
    event_func_2515();
    event_func_2516();
    event_func_2517();
    event_func_2518();
    event_func_2519();
    event_func_2520();
    event_func_2521();
    event_func_2522();
    event_func_2523();
    event_func_2524();
    if (!group_main_engine_global_methods_common_objects_shields_1_wood_shield_1) goto group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end;
    event_func_2525();
    event_func_2526();
    event_func_2527();
    event_func_2528();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_flame_shield_1) goto group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end;
    event_func_2534();
    event_func_2535();
    event_func_2536();
    event_func_2537();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2538();
    event_func_2539();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2540();
    event_func_2541();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_2546();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2547();
    event_func_2548();
    event_func_2549();
    event_func_2550();
    event_func_2551();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3081();
    event_func_3082();
    event_func_3083();
    event_func_3084();
    event_func_3867();
    event_func_3868();
    event_func_2554();
    event_func_3869();
    event_func_3870();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_2560();
    event_func_2561();
    event_func_2562();
    event_func_2563();
    event_func_2564();
    event_func_2565();
    event_func_2566();
    event_func_2567();
    event_func_2568();
    event_func_2569();
    event_func_2570();
    event_func_2571();
    event_func_2572();
    event_func_2573();
    event_func_2574();
    event_func_2575();
    event_func_2576();
    event_func_2577();
    event_func_2578();
    event_func_2579();
    event_func_2580();
    event_func_2581();
    event_func_2582();
    event_func_2583();
    event_func_2584();
    event_func_2585();
    event_func_2586();
    event_func_2587();
    event_func_2588();
    event_func_2589();
    event_func_2590();
    event_func_2591();
    event_func_2592();
    event_func_2593();
    event_func_2594();
    event_func_2595();
    event_func_2596();
    event_func_2597();
    event_func_2598();
    event_func_2599();
    event_func_2600();
    event_func_2601();
    event_func_2602();
    event_func_2603();
    event_func_2604();
    event_func_2605();
    event_func_2606();
    event_func_2607();
    event_func_2608();
    event_func_2609();
    event_func_2610();
    event_func_2611();
    event_func_2612();
    event_func_2613();
    event_func_2614();
    event_func_3092();
    event_func_3093();
    event_func_3094();
    event_func_3105();
    event_func_3106();
    event_func_3107();
    event_func_3108();
    event_func_3109();
    event_func_3110();
    event_func_3111();
    event_func_3112();
    event_func_3871();
    event_func_3114();
    event_func_3872();
    event_func_3873();
    event_func_4588();
    event_func_4589();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_12313();
    event_func_12314();
    event_func_12315();
    event_func_12316();
    event_func_11990();
    event_func_12317();
    event_func_12318();
    event_func_12319();
    event_func_11994();
    event_func_12320();
    event_func_12321();
    event_func_3116();
    event_func_3117();
    event_func_3118();
    event_func_3119();
    event_func_3120();
    event_func_3121();
    event_func_3122();
    event_func_11997();
    event_func_11998();
    event_func_11999();
    event_func_12000();
    event_func_12001();
    event_func_12002();
    event_func_12003();
    event_func_12004();
    event_func_12111();
    event_func_12112();
    event_func_12113();
    event_func_12114();
    event_func_12115();
    event_func_12116();
    event_func_12117();
    event_func_12118();
    event_func_12236();
    event_func_12237();
    event_func_12238();
    event_func_12239();
    event_func_12240();
    event_func_12241();
    event_func_12242();
    event_func_12243();
    event_func_12322();
    event_func_12245();
    event_func_12323();
    event_func_12324();
    event_func_12248();
    event_func_12249();
    event_func_12325();
    event_func_12326();
    event_func_12327();
    event_func_12328();
    event_func_12329();
    event_func_12330();
    event_func_12331();
    event_func_12332();
    event_func_12333();
    event_func_12259();
    event_func_12260();
    event_func_12334();
    event_func_12335();
    event_func_12336();
    event_func_12337();
    event_func_12338();
    event_func_12339();
    event_func_12340();
    event_func_12341();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_12009();
    event_func_12010();
    event_func_12011();
    event_func_12012();
    event_func_12013();
    event_func_12014();
    event_func_12015();
    event_func_12016();
    event_func_12017();
    event_func_12018();
    event_func_12019();
    event_func_12020();
    event_func_12021();
    event_func_12022();
    event_func_12023();
    event_func_12024();
    event_func_12025();
    event_func_12026();
    event_func_12027();
    event_func_12028();
    event_func_12029();
    event_func_12030();
    event_func_12031();
    event_func_12032();
    event_func_12033();
    event_func_12034();
    event_func_12035();
    event_func_12036();
    event_func_12037();
    event_func_12261();
    event_func_12039();
    event_func_12040();
    event_func_12041();
    event_func_12042();
    event_func_12262();
    event_func_12263();
    event_func_12264();
    event_func_12265();
    event_func_12266();
    event_func_12267();
    event_func_12268();
    event_func_12269();
    event_func_12270();
    event_func_4845();
    event_func_4846();
    event_func_4847();
    event_func_4848();
    event_func_4849();
    event_func_4850();
    event_func_4851();
    event_func_4852();
    event_func_4853();
    event_func_4854();
    event_func_4855();
    event_func_4856();
    event_func_4857();
    event_func_4858();
    event_func_4859();
    event_func_4860();
    event_func_4861();
    event_func_4862();
    event_func_4863();
    event_func_4864();
    event_func_4865();
    event_func_4866();
    event_func_4867();
    event_func_4868();
    event_func_4869();
    event_func_4870();
    event_func_4871();
    event_func_4872();
    event_func_4873();
    event_func_12043();
    event_func_12044();
    event_func_12045();
    event_func_12046();
    event_func_12047();
    event_func_12048();
    event_func_12049();
    event_func_12050();
    event_func_12051();
    event_func_12052();
    event_func_12053();
    event_func_12054();
    event_func_12055();
    event_func_12056();
    event_func_12057();
    event_func_12058();
    event_func_12059();
    event_func_12060();
    event_func_12061();
    event_func_12062();
    event_func_12119();
    event_func_12120();
    event_func_12121();
    event_func_12122();
    event_func_12123();
    event_func_12124();
    event_func_12125();
    event_func_12126();
    event_func_12127();
    event_func_12128();
    event_func_12129();
    event_func_12130();
    event_func_12131();
    event_func_12132();
    event_func_12133();
    event_func_12134();
    event_func_12135();
    event_func_12136();
    event_func_12137();
    event_func_12138();
    event_func_12139();
    event_func_12140();
    event_func_12141();
    event_func_12142();
    event_func_12143();
    event_func_12144();
    event_func_12145();
    event_func_12146();
    event_func_12147();
    event_func_12148();
    event_func_12149();
    event_func_12150();
    event_func_12151();
    event_func_12152();
    event_func_12153();
    event_func_12154();
    event_func_12155();
    event_func_12156();
    event_func_12157();
    event_func_12158();
    event_func_12159();
    event_func_12160();
    event_func_12161();
    event_func_12162();
    event_func_12163();
    event_func_12164();
    event_func_12165();
    event_func_12166();
    event_func_12167();
    event_func_12271();
    event_func_12272();
    event_func_12273();
    event_func_12274();
    event_func_12275();
    event_func_12276();
    event_func_12277();
    event_func_12279();
    event_func_12280();
    event_func_12281();
    event_func_12282();
    event_func_12283();
    event_func_12284();
    event_func_12285();
    event_func_12286();
    event_func_3945();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_4004();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4197();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_12342();
    event_func_12343();
    event_func_12289();
    event_func_12290();
    event_func_12291();
    event_func_12292();
    event_func_12293();
    event_func_12294();
    event_func_12295();
    event_func_12296();
    event_func_12297();
    event_func_12298();
    event_func_12299();
    event_func_12300();
    event_func_12301();
    event_func_12302();
    event_func_12303();
    event_func_12064();
    event_func_12065();
    event_func_12066();
    event_func_12304();
    event_func_2650();
    event_func_2651();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
    event_func_2659();
    event_func_2660();
    event_func_2661();
    event_func_2662();
    event_func_2663();
    event_func_2664();
    event_func_2665();
    event_func_2666();
    event_func_2667();
    event_func_2668();
    event_func_2669();
    event_func_2670();
    event_func_2671();
    event_func_2672();
    event_func_2673();
    event_func_2674();
    event_func_2675();
    event_func_2676();
    event_func_2677();
    event_func_2678();
    event_func_2679();
    event_func_2680();
    event_func_2681();
    event_func_2682();
    event_func_2683();
    event_func_2684();
    event_func_2685();
    event_func_2686();
    event_func_2687();
    event_func_2688();
    event_func_2689();
    event_func_2690();
    event_func_2691();
    event_func_2692();
    event_func_2693();
    event_func_2694();
    event_func_2695();
    event_func_2696();
    event_func_2697();
    event_func_2698();
    event_func_2699();
    event_func_2700();
    event_func_2701();
    event_func_2702();
    event_func_2703();
    event_func_2704();
    event_func_2705();
    event_func_2736();
    event_func_2737();
    event_func_2738();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_2742();
    event_func_2743();
    event_func_2744();
    event_func_4047();
    event_func_4048();
    event_func_2746();
    event_func_2747();
    event_func_2748();
    event_func_2749();
    event_func_2751();
    event_func_2752();
    event_func_2753();
    event_func_2754();
    event_func_2755();
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2706();
    event_func_4257();
    event_func_2708();
    event_func_3378();
    event_func_3379();
    event_func_2711();
    event_func_2712();
    event_func_2713();
    event_func_2714();
    event_func_2715();
    event_func_2716();
    event_func_2717();
    event_func_2718();
    event_func_2719();
    event_func_2720();
    event_func_2721();
    event_func_2722();
    event_func_2723();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_2728();
    event_func_2729();
    event_func_2730();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    event_func_3380();
    event_func_2735();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4093();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_4101();
    event_func_4102();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_2769();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_3381();
    event_func_3382();
    event_func_3383();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_12344();
    event_func_12345();
    event_func_2775();
    event_func_4105();
    event_func_4106();
    event_func_4107();
    event_func_4108();
    event_func_4109();
    event_func_4110();
    event_func_4111();
    event_func_4112();
    event_func_4113();
    event_func_4114();
    event_func_4115();
    group_pause_1_end: ;
    event_func_145();
    event_func_146();
    event_func_147();
    event_func_148();
    event_func_149();
    event_func_150();
    if (!group_pc_controls_input_management_record_input_1) goto group_pc_controls_input_management_record_input_1_end;
    event_func_151();
    if (!group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1) goto group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end: ;
    if (!group_pc_controls_input_management_record_input_record_input_controller_1) goto group_pc_controls_input_management_record_input_record_input_controller_1_end;
    group_pc_controls_input_management_record_input_record_input_controller_1_end: ;
    event_func_152();
    group_pc_controls_input_management_record_input_1_end: ;
    event_func_153();
    event_func_154();
    event_func_155();
    event_func_156();
    event_func_157();
    event_func_158();
    event_func_159();
    event_func_160();
    event_func_161();
    event_func_162();
    event_func_163();
    event_func_164();
    event_func_165();
    event_func_166();
    event_func_167();
    event_func_168();
    event_func_169();
    event_func_170();
    event_func_171();
    event_func_172();
    event_func_173();
    event_func_174();
    event_func_175();
    event_func_176();
    event_func_177();
    event_func_178();
    event_func_179();
    event_func_180();
    event_func_181();
    event_func_182();
    event_func_183();
    event_func_184();
    event_func_185();
    event_func_186();
    event_func_187();
    event_func_188();
    event_func_189();
    event_func_190();
    event_func_191();
    event_func_192();
    event_func_193();
    event_func_194();
    event_func_195();
    event_func_196();
    event_func_197();
    event_func_198();
    event_func_199();
    event_func_200();
    event_func_201();
    if (!group_mac_controls_1) goto group_mac_controls_1_end;
    event_func_202();
    event_func_203();
    event_func_204();
    event_func_205();
    event_func_206();
    event_func_207();
    event_func_208();
    event_func_209();
    event_func_210();
    event_func_211();
    event_func_212();
    event_func_213();
    event_func_214();
    event_func_215();
    event_func_216();
    event_func_217();
    event_func_218();
    event_func_219();
    event_func_220();
    event_func_221();
    group_mac_controls_1_end: ;
    event_func_972();
    event_func_973();
    event_func_974();
    event_func_975();
    event_func_976();
    event_func_222();
    if (!group_sound_events_lilac_1) goto group_sound_events_lilac_1_end;
    group_sound_events_lilac_1_end: ;
    if (!group_sound_events_spade_1) goto group_sound_events_spade_1_end;
    group_sound_events_spade_1_end: ;
    if (!group_sound_events_carol_1) goto group_sound_events_carol_1_end;
    group_sound_events_carol_1_end: ;
    if (!group_sound_events_milla_1) goto group_sound_events_milla_1_end;
    group_sound_events_milla_1_end: ;
    if (!group_sound_events_torque_1) goto group_sound_events_torque_1_end;
    group_sound_events_torque_1_end: ;
    if (!group_debug_mode_1) goto group_debug_mode_1_end;
    event_func_223();
    event_func_3396();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_3397();
    event_func_667();
    event_func_668();
    event_func_669();
    event_func_670();
    event_func_225();
    event_func_977();
    event_func_978();
    event_func_979();
    event_func_671();
    event_func_3398();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_226();
    event_func_227();
    event_func_228();
    event_func_229();
    event_func_2784();
    event_func_2750();
}
void Frames::handle_frame_55_pre_events()
{
    event_func_2781();
}
void Frames::event_func_12346()
{
    // event 27_54
    {
        if (!(group_main_engine_1)) goto event_27_54_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 88);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 36);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_27_54_end: ;
}
void Frames::event_func_12347()
{
    // event 1439_54
    {
        if (!(group_main_engine_1)) goto event_1439_54_end;
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(5, ((Active*)get_instance(objectcyclonetop_3088_instances))->get_x());
        ((Active*)get_instance(objectcyclonetop_3088_instances))->alterables->values.set(6, ((Active*)get_instance(objectcyclonetop_3088_instances))->get_y());
    }
    event_1439_54_end: ;
}
void Frames::event_func_12348()
{
    // event 1485_54
    {
        if (!(group_main_engine_1)) goto event_1485_54_end;
        objectvanishingblock_3159_instances.clear_selection();
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        spread_value(objectvanishingblock_3159_instances, 0, 0);
        for (ObjectIterator it(objectvanishingblock_3159_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*6)%MathHelper()%210);
            ((Active*)*it)->move_back();
        }
    }
    event_1485_54_end: ;
}
void Frames::event_func_12349()
{
    // event 1494_54
    {
        if (!(group_main_engine_1)) goto event_1494_54_end;
        gimmickspinball_1299_instances.clear_selection();
        for (ObjectIterator it(gimmickspinball_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_1494_54_end: ;
}
void Frames::event_func_12350()
{
    // event 1517_54
    {
        if (!(group_main_engine_1)) goto event_1517_54_end;
        hazardgiantsword_3168_instances.clear_selection();
        for (ObjectIterator it(hazardgiantsword_3168_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1517_54_end: ;
}
void Frames::on_frame_55_start_events()
{
    event_func_12069();
    event_func_12171();
    event_func_4271();
    event_func_12346();
    event_func_2790();
    event_func_2791();
    event_func_2792();
    event_func_2793();
    event_func_2794();
    event_func_2795();
    event_func_2796();
    event_func_2797();
    event_func_2798();
    event_func_2799();
    event_func_2800();
    event_func_2801();
    event_func_2802();
    event_func_2803();
    event_func_3402();
    event_func_12308();
    event_func_3404();
    event_func_4121();
    event_func_4122();
    event_func_2804();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_2808();
    event_func_2809();
    event_func_2810();
    event_func_2811();
    event_func_2812();
    event_func_2813();
    event_func_2814();
    event_func_2815();
    event_func_2816();
    event_func_3408();
    event_func_4123();
    event_func_4124();
    event_func_12347();
    event_func_9905();
    event_func_3410();
    event_func_12073();
    event_func_12348();
    event_func_12349();
    event_func_12350();
    event_func_12075();
    event_func_12076();
    event_func_12310();
    event_func_12077();
    event_func_12174();
    event_func_12311();
    event_func_2817();
    event_func_2818();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_12175();
    event_func_4283();
    event_func_5834();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_55_init()
{
    index = 54;
    width = 11376;
    height = 2144;
    virtual_width = 11376;
    virtual_height = 2144;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_55_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.800000011921, 0.800000011921, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    layers[4].init(4, 1.0, 1.0, true, false, false);
    layers[5].init(5, 1.0, 1.0, true, false, false);
    layers[6].init(6, 0.0, 0.0, true, false, false);
    layers[7].init(7, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickbridgelog_429_instances, &gimmickbowarrowplatform_3095_instances, &gimmickbreakoutplatform_3162_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &gimmickbridgelog_429_instances, &gimmickbowarrowplatform_3095_instances, &gimmickbreakoutplatform_3162_instances, NULL};
    qualifier_9.set(35, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemycacteon_1106_instances, &enemystinger_3016_instances, &enemysunflora_3085_instances, &enemystingernest_3086_instances, &enemyterreonleftleg_3108_instances, &enemyterreonrightleg_3109_instances, &enemyterreon_3110_instances, &enemywallstinger_3131_instances, &enemyobelisk_3160_instances, &hazardgiantsword_3168_instances, NULL};
    qualifier_20.set(10, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_483_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece3_485_instances, NULL};
    qualifier_0.set(4, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &breakableplrock_3112_instances, &objectvanishingblock_3159_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &enemycacteon_1106_instances, &objecttimegatepiece_3091_instances, NULL};
    qualifier_4.set(36, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3123(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3124(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_3125(0, 88), 0);
    add_background_object(create_levelparallaxpiece3_3126(0, 0), 0);
    add_background_object(create_quickbackdrop_3132(0, 1384), 1);
    add_background_object(create_quickbackdrop2_3133(0, 1200), 1);
    add_object(create_enemywallstingerback_3134(116, 1452), 1);
    add_object(create_enemywallstingerback_3134(204, 1404), 1);
    add_object(create_enemywallstingerback_3134(164, 1484), 1);
    add_object(create_enemywallstingerback_3134(220, 1460), 1);
    add_object(create_enemywallstingerback_3134(260, 1516), 1);
    add_object(create_enemywallstingerback_3134(300, 1476), 1);
    add_object(create_enemywallstingerback_3134(268, 1420), 1);
    add_object(create_enemywallstingerback_3134(324, 1396), 1);
    add_object(create_enemywallstingerback_3134(356, 1444), 1);
    add_object(create_enemywallstingerback_3134(364, 1508), 1);
    add_object(create_enemywallstingerback_3134(404, 1476), 1);
    add_object(create_enemywallstingerback_3134(420, 1412), 1);
    add_object(create_enemywallstingerback_3134(468, 1460), 1);
    add_object(create_enemywallstingerback_3134(76, 1468), 1);
    add_object(create_enemywallstingerback_3134(164, 1420), 1);
    add_object(create_enemywallstingerback_3134(124, 1500), 1);
    add_object(create_enemywallstingerback_3134(180, 1476), 1);
    add_object(create_enemywallstingerback_3134(220, 1532), 1);
    add_object(create_enemywallstingerback_3134(260, 1492), 1);
    add_object(create_enemywallstingerback_3134(228, 1436), 1);
    add_object(create_enemywallstingerback_3134(284, 1412), 1);
    add_object(create_enemywallstingerback_3134(316, 1460), 1);
    add_object(create_enemywallstingerback_3134(324, 1524), 1);
    add_object(create_enemywallstingerback_3134(364, 1492), 1);
    add_object(create_enemywallstingerback_3134(380, 1428), 1);
    add_object(create_enemywallstingerback_3134(428, 1476), 1);
    add_object(create_enemywallstingerback_3134(148, 1484), 1);
    add_object(create_enemywallstingerback_3134(236, 1436), 1);
    add_object(create_enemywallstingerback_3134(196, 1516), 1);
    add_object(create_enemywallstingerback_3134(252, 1492), 1);
    add_object(create_enemywallstingerback_3134(292, 1548), 1);
    add_object(create_enemywallstingerback_3134(332, 1508), 1);
    add_object(create_enemywallstingerback_3134(300, 1452), 1);
    add_object(create_enemywallstingerback_3134(356, 1428), 1);
    add_object(create_enemywallstingerback_3134(388, 1476), 1);
    add_object(create_enemywallstingerback_3134(396, 1540), 1);
    add_object(create_enemywallstingerback_3134(436, 1508), 1);
    add_object(create_enemywallstingerback_3134(452, 1444), 1);
    add_object(create_enemywallstingerback_3134(500, 1668), 1);
    add_object(create_enemywallstingerback_3134(196, 1452), 1);
    add_object(create_enemywallstingerback_3134(156, 1532), 1);
    add_object(create_enemywallstingerback_3134(212, 1508), 1);
    add_object(create_enemywallstingerback_3134(252, 1564), 1);
    add_object(create_enemywallstingerback_3134(292, 1524), 1);
    add_object(create_enemywallstingerback_3134(260, 1468), 1);
    add_object(create_enemywallstingerback_3134(316, 1444), 1);
    add_object(create_enemywallstingerback_3134(348, 1492), 1);
    add_object(create_enemywallstingerback_3134(356, 1556), 1);
    add_object(create_enemywallstingerback_3134(396, 1524), 1);
    add_object(create_enemywallstingerback_3134(412, 1460), 1);
    add_object(create_enemywallstingerback_3134(460, 1508), 1);
    add_object(create_wallstingerlimittop_3135(-116, 1375), 1);
    add_object(create_wallstingerlimitbottom_3136(-116, 1656), 1);
    add_object(create_enemywallstingerback_3134(68, 1540), 1);
    add_object(create_enemywallstingerback_3134(156, 1492), 1);
    add_object(create_enemywallstingerback_3134(116, 1572), 1);
    add_object(create_enemywallstingerback_3134(172, 1548), 1);
    add_object(create_enemywallstingerback_3134(212, 1604), 1);
    add_object(create_enemywallstingerback_3134(252, 1564), 1);
    add_object(create_enemywallstingerback_3134(220, 1508), 1);
    add_object(create_enemywallstingerback_3134(276, 1484), 1);
    add_object(create_enemywallstingerback_3134(308, 1532), 1);
    add_object(create_enemywallstingerback_3134(316, 1596), 1);
    add_object(create_enemywallstingerback_3134(356, 1564), 1);
    add_object(create_enemywallstingerback_3134(372, 1500), 1);
    add_object(create_enemywallstingerback_3134(420, 1548), 1);
    add_object(create_enemywallstingerback_3134(28, 1556), 1);
    add_object(create_enemywallstingerback_3134(116, 1508), 1);
    add_object(create_enemywallstingerback_3134(76, 1588), 1);
    add_object(create_enemywallstingerback_3134(132, 1564), 1);
    add_object(create_enemywallstingerback_3134(172, 1620), 1);
    add_object(create_enemywallstingerback_3134(212, 1580), 1);
    add_object(create_enemywallstingerback_3134(180, 1524), 1);
    add_object(create_enemywallstingerback_3134(236, 1500), 1);
    add_object(create_enemywallstingerback_3134(268, 1548), 1);
    add_object(create_enemywallstingerback_3134(276, 1612), 1);
    add_object(create_enemywallstingerback_3134(316, 1580), 1);
    add_object(create_enemywallstingerback_3134(332, 1516), 1);
    add_object(create_enemywallstingerback_3134(380, 1564), 1);
    add_object(create_enemywallstingerback_3134(100, 1572), 1);
    add_object(create_enemywallstingerback_3134(108, 1540), 1);
    add_object(create_enemywallstingerback_3134(148, 1604), 1);
    add_object(create_enemywallstingerback_3134(180, 1580), 1);
    add_object(create_enemywallstingerback_3134(244, 1636), 1);
    add_object(create_enemywallstingerback_3134(284, 1596), 1);
    add_object(create_enemywallstingerback_3134(252, 1540), 1);
    add_object(create_enemywallstingerback_3134(68, 1508), 1);
    add_object(create_enemywallstingerback_3134(340, 1564), 1);
    add_object(create_enemywallstingerback_3134(348, 1628), 1);
    add_object(create_enemywallstingerback_3134(388, 1596), 1);
    add_object(create_enemywallstingerback_3134(468, 1540), 1);
    add_object(create_enemywallstingerback_3134(452, 1580), 1);
    add_object(create_enemywallstingerback_3134(148, 1540), 1);
    add_object(create_enemywallstingerback_3134(108, 1620), 1);
    add_object(create_enemywallstingerback_3134(164, 1596), 1);
    add_object(create_enemywallstingerback_3134(28, 1500), 1);
    add_object(create_enemywallstingerback_3134(244, 1612), 1);
    add_object(create_enemywallstingerback_3134(212, 1556), 1);
    add_object(create_enemywallstingerback_3134(268, 1532), 1);
    add_object(create_enemywallstingerback_3134(300, 1580), 1);
    add_object(create_enemywallstingerback_3134(44, 1436), 1);
    add_object(create_enemywallstingerback_3134(348, 1612), 1);
    add_object(create_enemywallstingerback_3134(364, 1540), 1);
    add_object(create_enemywallstingerback_3134(412, 1596), 1);
    add_background_object(create_plcaveback1_3139(5344, 1448), 2);
    add_background_object(create_plcaveback1_3139(5280, 1608), 2);
    add_background_object(create_plcaveback1_3139(4352, 1720), 2);
    add_background_object(create_plindoorruins1_3137(4208, 1376), 2);
    add_background_object(create_plindoorruins1_3137(4208, 1504), 2);
    add_background_object(create_plindoorruins1_3137(4080, 1184), 2);
    add_background_object(create_plindoorruins1_3137(4080, 1312), 2);
    add_background_object(create_plindoorruins1_3137(2792, 1152), 2);
    add_background_object(create_plindoorruins1_3137(1080, 1152), 2);
    add_background_object(create_plindoorruins1_3137(784, 512), 2);
    add_background_object(create_plindoorruins1_3137(784, 640), 2);
    add_background_object(create_plindoorruins1_3137(784, 768), 2);
    add_background_object(create_plindoorruins1_3137(784, 1024), 2);
    add_background_object(create_plindoorruins1_3137(784, 1152), 2);
    add_background_object(create_plindoorruins1_3137(3440, 608), 2);
    add_background_object(create_plindoorruins1_3137(3440, 736), 2);
    add_background_object(create_plindoorruins1_3137(3440, 864), 2);
    add_background_object(create_plindoorruins1_3137(3440, 1120), 2);
    add_background_object(create_plindoorruins1_3137(3440, 1248), 2);
    add_background_object(create_plindoorruins3_3141(208, 1232), 2);
    add_background_object(create_plindoorruins3_3141(280, 1184), 2);
    add_background_object(create_plindoorruins3_3141(488, 1232), 2);
    add_background_object(create_plindoorruins3_3141(696, 1192), 2);
    add_background_object(create_plindoorruins3_3141(840, 1192), 2);
    add_background_object(create_plindoorruins3_3141(1128, 1224), 2);
    add_background_object(create_plindoorruins2_3140(1080, 1088), 2);
    add_background_object(create_plindoorruins1_3137(1320, 896), 2);
    add_background_object(create_plindoorruins2_3140(1320, 832), 2);
    add_background_object(create_plindoorruins1_3137(600, 1184), 2);
    add_background_object(create_plindoorruins2_3140(600, 1120), 2);
    add_background_object(create_plindoorruins1_3137(1696, 1152), 2);
    add_background_object(create_plindoorruins2_3140(1696, 1088), 2);
    add_background_object(create_plindoorruins1_3137(1936, 1216), 2);
    add_background_object(create_plindoorruins2_3140(1936, 1152), 2);
    add_background_object(create_plindoorruins3_3141(1624, 1168), 2);
    add_background_object(create_plindoorruins3_3141(1552, 1216), 2);
    add_background_object(create_plindoorruins3_3141(2312, 1224), 2);
    add_background_object(create_plindoorruins3_3141(2400, 1152), 2);
    add_background_object(create_plindoorruins3_3141(2720, 1208), 2);
    add_background_object(create_plindoorruins2_3140(2792, 1088), 2);
    add_background_object(create_plindoorruins1_3137(3032, 1216), 2);
    add_background_object(create_plindoorruins2_3140(3032, 1152), 2);
    add_background_object(create_plindoorruins1_3137(2176, 416), 2);
    add_background_object(create_plindoorruins1_3137(2176, 288), 2);
    add_background_object(create_plindoorruins1_3137(2176, 160), 2);
    add_background_object(create_plindoorruins1_3137(784, 384), 2);
    add_background_object(create_plindoorruins1_3137(784, 256), 2);
    add_background_object(create_plindoorruins1_3137(784, 128), 2);
    add_background_object(create_plindoorruins1_3137(784, 0), 2);
    add_background_object(create_plcaveback1_3139(-160, 656), 2);
    add_background_object(create_plcaveback2_3138(3392, 416), 2);
    add_background_object(create_plcaveback2_3138(3328, 256), 2);
    add_background_object(create_plcaveback2_3138(3264, 96), 2);
    add_background_object(create_plindoorruins1_3137(3840, 640), 2);
    add_background_object(create_plindoorruins1_3137(3840, 768), 2);
    add_background_object(create_plindoorruins1_3137(4736, 832), 2);
    add_background_object(create_plindoorruins1_3137(4736, 960), 2);
    add_background_object(create_plindoorruins1_3137(5312, 1344), 2);
    add_background_object(create_plindoorruins1_3137(5120, 1120), 2);
    add_background_object(create_plindoorruins1_3137(5120, 1248), 2);
    add_background_object(create_plindoorruins1_3137(5120, 1376), 2);
    add_background_object(create_plindoorruins1_3137(5504, 1376), 2);
    add_background_object(create_plindoorruins1_3137(3440, 992), 2);
    add_background_object(create_plindoorruins1_3137(784, 896), 2);
    add_background_object(create_plindoorruins1_3137(3208, 800), 2);
    add_background_object(create_plindoorruins2_3140(3208, 736), 2);
    add_background_object(create_plindoorruins1_3137(3208, 928), 2);
    add_background_object(create_plindoorruins1_3137(3208, 1056), 2);
    add_background_object(create_plindoorruins1_3137(3208, 1184), 2);
    add_background_object(create_plindoorruins1_3137(2576, 768), 2);
    add_background_object(create_plindoorruins2_3140(2576, 704), 2);
    add_background_object(create_plindoorruins1_3137(2576, 896), 2);
    add_background_object(create_plindoorruins1_3137(2576, 1024), 2);
    add_background_object(create_plindoorruins1_3137(2576, 1152), 2);
    add_background_object(create_plindoorruins1_3137(1320, 1024), 2);
    add_background_object(create_plindoorruins1_3137(1320, 1152), 2);
    add_background_object(create_plcaveback1_3139(4136, 928), 2);
    add_background_object(create_plcaveback1_3139(4200, 768), 2);
    add_background_object(create_plcaveback1_3139(4264, 608), 2);
    add_background_object(create_plcaveback1_3139(4776, 1136), 2);
    add_background_object(create_plcaveback1_3139(4840, 976), 2);
    add_background_object(create_plcaveback1_3139(4904, 816), 2);
    add_background_object(create_plcaveback1_3139(4968, 656), 2);
    add_background_object(create_plindoorruins1_3137(7808, 1440), 2);
    add_background_object(create_plindoorruins1_3137(7808, 1312), 2);
    add_background_object(create_plindoorruins1_3137(7808, 1184), 2);
    add_background_object(create_plindoorruins1_3137(7808, 1056), 2);
    add_background_object(create_plindoorruins1_3137(7808, 928), 2);
    add_background_object(create_plindoorruins1_3137(7808, 800), 2);
    add_background_object(create_plsignup_3041(7832, 1408), 2);
    add_background_object(create_plindoorruins1_3137(7648, 1216), 2);
    add_background_object(create_plindoorruins1_3137(7648, 1344), 2);
    add_background_object(create_plindoorruins1_3137(7648, 1472), 2);
    add_background_object(create_plsignup_3041(7672, 1408), 2);
    add_background_object(create_plindoorruins1_3137(6800, 1536), 2);
    add_background_object(create_plindoorruins1_3137(6800, 1664), 2);
    add_background_object(create_plindoorruins1_3137(6480, 1664), 2);
    add_background_object(create_plindoorruins1_3137(6480, 1216), 2);
    add_background_object(create_plindoorruins1_3137(6480, 1536), 2);
    add_background_object(create_plindoorruins1_3137(5728, 1488), 2);
    add_background_object(create_plindoorruins3_3141(7296, 1648), 2);
    add_background_object(create_plindoorruins3_3141(7208, 1688), 2);
    add_background_object(create_plindoorruins3_3141(7368, 1688), 2);
    add_background_object(create_plcaveback1_3139(7312, 960), 2);
    add_background_object(create_plcaveback1_3139(7376, 800), 2);
    add_background_object(create_plcaveback1_3139(7440, 640), 2);
    add_background_object(create_plcaveback1_3139(7504, 480), 2);
    add_background_object(create_plcaveback2_3138(7504, 320), 2);
    add_background_object(create_plcaveback2_3138(7440, 160), 2);
    add_background_object(create_plindoorruins1_3137(32, 192), 2);
    add_background_object(create_plindoorruins2_3140(32, 128), 2);
    add_background_object(create_plindoorruins1_3137(8832, 256), 2);
    add_background_object(create_plindoorruins1_3137(8832, 384), 2);
    add_background_object(create_plindoorruins1_3137(8544, 544), 2);
    add_background_object(create_plindoorruins1_3137(8832, 608), 2);
    add_background_object(create_plindoorruins1_3137(8704, 384), 2);
    add_background_object(create_plindoorruins1_3137(8992, 384), 2);
    add_background_object(create_plindoorruins1_3137(9152, 640), 2);
    add_background_object(create_plindoorruins1_3137(9312, 416), 2);
    add_background_object(create_plindoorruins1_3137(9312, 544), 2);
    add_background_object(create_plindoorruins1_3137(9312, 672), 2);
    add_background_object(create_plindoorruins1_3137(9600, 384), 2);
    add_background_object(create_plcaveback2_3138(3712, 928), 2);
    add_background_object(create_plcaveback2_3138(3776, 1088), 2);
    add_background_object(create_plcaveback2_3138(3840, 1248), 2);
    add_background_object(create_plcaveback1_3139(4336, 1216), 2);
    add_background_object(create_plcaveback1_3139(4272, 1376), 2);
    add_background_object(create_plcaveback1_3139(4208, 1536), 2);
    add_background_object(create_plindoorruins1_3137(4208, 1248), 2);
    add_background_object(create_plindoorruins1_3137(3792, 896), 2);
    add_background_object(create_plindoorruins1_3137(3792, 1024), 2);
    add_background_object(create_plindoorruins1_3137(3568, 1280), 2);
    add_background_object(create_plindoorruins1_3137(3568, 1152), 2);
    add_background_object(create_plcaveback1_3139(4416, 1560), 2);
    add_background_object(create_plcaveback1_3139(4480, 1400), 2);
    add_background_object(create_plcaveback1_3139(4584, 1696), 2);
    add_background_object(create_plcaveback1_3139(4648, 1536), 2);
    add_background_object(create_plcaveback1_3139(4816, 1664), 2);
    add_background_object(create_plcaveback1_3139(4752, 1824), 2);
    add_background_object(create_plcaveback1_3139(5152, 1928), 2);
    add_background_object(create_plcaveback1_3139(5216, 1768), 2);
    add_background_object(create_plcaveback1_3139(5392, 1824), 2);
    add_background_object(create_plcaveback1_3139(5456, 1664), 2);
    add_background_object(create_plcaveback1_3139(5520, 1504), 2);
    add_background_object(create_plcaveback1_3139(5328, 1984), 2);
    add_background_object(create_plcaveback1_3139(5592, 1896), 2);
    add_background_object(create_plindoorruins1_3137(2176, 1152), 2);
    add_background_object(create_plindoorruins1_3137(2176, 1024), 2);
    add_background_object(create_plcaveback1_3139(5408, 1288), 2);
    add_background_object(create_plcaveback1_3139(5472, 1128), 2);
    add_background_object(create_plindoorruins1_3137(9128, 384), 2);
    add_background_object(create_plindoorruins3_3141(4008, 952), 2);
    add_background_object(create_plindoorruins1_3137(7632, 192), 2);
    add_background_object(create_plindoorruins3_3141(8040, 392), 2);
    add_background_object(create_plcaveback1_3139(10424, 512), 2);
    add_background_object(create_plcaveback1_3139(10488, 352), 2);
    add_background_object(create_plcaveback1_3139(10552, 192), 2);
    add_background_object(create_plcaveback2_3138(10424, 672), 2);
    add_background_object(create_plcaveback1_3139(10688, 664), 2);
    add_background_object(create_plcaveback2_3138(10688, 824), 2);
    add_background_object(create_plcaveback2_3138(10752, 984), 2);
    add_background_object(create_plruins8_3036(9456, 312), 2);
    add_background_object(create_plindoorruins1_3137(9456, 328), 2);
    add_background_object(create_plindoorruins1_3137(9456, 456), 2);
    add_background_object(create_plindoorruins1_3137(10192, 512), 2);
    add_background_object(create_plindoorruins1_3137(10248, 256), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(11376, -35), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-108, 519), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_579(-216, 176), 2);
    add_object(create_objectjumppad_547(-104, 576), 2);
    add_object(create_objectfuel_545(-148, 524), 2);
    add_object(create_gimmickbowstring_3099(5766, 1318), 2);
    add_object(create_gimmickbowstring_3099(5766, 1334), 2);
    add_object(create_gimmickbowstring_3099(5766, 1350), 2);
    add_object(create_gimmickbowstring_3099(5766, 1366), 2);
    add_object(create_gimmickbowstring_3099(5766, 1382), 2);
    add_object(create_gimmickbowstring_3099(5766, 1398), 2);
    add_object(create_gimmickbowstring_3099(5766, 1414), 2);
    add_object(create_gimmickbowstring_3099(5766, 1430), 2);
    add_object(create_gimmickbowstring_3099(5766, 1446), 2);
    add_object(create_gimmickbowstring_3099(5766, 1462), 2);
    add_object(create_hazardgiantswordmask_3166(8176, 240), 2);
    add_object(create_hazardgiantswordmask_3166(8352, 240), 2);
    add_object(create_gimmickbowstring_3099(9758, -202), 2);
    add_object(create_gimmickbowstring_3099(9758, -186), 2);
    add_object(create_gimmickbowstring_3099(9758, -170), 2);
    add_object(create_gimmickbowstring_3099(9758, -154), 2);
    add_object(create_gimmickbowstring_3099(9758, -138), 2);
    add_object(create_gimmickbowstring_3099(9758, -122), 2);
    add_object(create_gimmickbowstring_3099(9758, -106), 2);
    add_object(create_gimmickbowstring_3099(9758, -90), 2);
    add_object(create_gimmickbowstring_3099(9758, -74), 2);
    add_object(create_gimmickbowstring_3099(9758, -58), 2);
    add_object(create_hazardgiantswordmask_3166(8880, 288), 2);
    add_object(create_hazardgiantswordmask_3166(10688, 272), 2);
    add_object(create_hazardgiantswordmask_3166(10400, 432), 2);
    add_object(create_hazardgiantswordmask_3166(9312, 528), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_plcavebrick5_3142(10832, 640), 3);
    add_background_object(create_plcavebrick5_3142(10832, 704), 3);
    add_background_object(create_plcavebrick5_3142(10704, 576), 3);
    add_background_object(create_plcavebrick3_3143(10352, 384), 3);
    add_background_object(create_plcavebrick2_3144(10704, 384), 3);
    add_background_object(create_plvine1_3063(9256, 232), 3);
    add_background_object(create_plvine1_3063(7552, 208), 3);
    add_background_object(create_plvine1_3063(6304, 1240), 3);
    add_background_object(create_plvine1_3063(6232, 1232), 3);
    add_background_object(create_plcavebrick2_3144(5664, 1984), 3);
    add_background_object(create_plcavebrick3_3143(5440, 1472), 3);
    add_background_object(create_plcavebrick1_3145(3552, 928), 3);
    add_background_object(create_plcavebrick1_3145(3552, 1056), 3);
    add_background_object(create_plcavebrick5_3142(9168, 288), 3);
    add_background_object(create_plcavebrick5_3142(9136, 256), 3);
    add_background_object(create_plbow_3100(9752, -224), 3);
    add_background_object(create_plcavebrick12_3151(7168, 1632), 3);
    add_background_object(create_plplant3_3047(7616, 1056), 3);
    add_background_object(create_plvine1_3063(6384, 1200), 3);
    add_background_object(create_plvine1_3063(6672, 1232), 3);
    add_background_object(create_plcavebrick2_3144(3792, 128), 3);
    add_background_object(create_plbow_3100(5760, 1296), 3);
    add_background_object(create_plcavebrick1_3145(0, 768), 3);
    add_background_object(create_plcavebrick10_3154(-408, 1232), 3);
    add_background_object(create_lightray1_676(-464, 1056), 3);
    add_background_object(create_lightray2_683(-464, 1056), 3);
    add_background_object(create_plcaveback1_3139(-584, 992), 3);
    add_background_object(create_plcaveback2_3138(-568, 984), 3);
    add_background_object(create_plcavebrick1_3145(-488, 1016), 3);
    add_background_object(create_plcavebrick10_3154(-496, 1024), 3);
    add_background_object(create_plcavebrick11_3150(-472, 1048), 3);
    add_background_object(create_plcavebrick12_3151(-464, 1040), 3);
    add_background_object(create_plcavebrick2_3144(-464, 1024), 3);
    add_background_object(create_plcavebrick3_3143(-440, 1024), 3);
    add_background_object(create_plcavebrick4_3148(-456, 1024), 3);
    add_background_object(create_plcavebrick5_3142(-440, 1064), 3);
    add_background_object(create_plcavebrick6_3147(-488, 1072), 3);
    add_background_object(create_plcavebrick7_3146(-496, 1008), 3);
    add_background_object(create_plcavebrick8_3149(-496, 1056), 3);
    add_background_object(create_plcavebrick9_3153(-456, 1048), 3);
    add_background_object(create_plindoorruins1_3137(-472, 1016), 3);
    add_background_object(create_plindoorruins2_3140(-496, 1016), 3);
    add_background_object(create_plindoorruins3_3141(-464, 1000), 3);
    add_background_object(create_plmask_3098(-448, 1048), 3);
    add_background_object(create_plruins8_3036(-480, 1056), 3);
    add_background_object(create_plrunestone_3117(-464, 1048), 3);
    add_background_object(create_plsignup_3041(-424, 1064), 3);
    add_background_object(create_plvine1_3063(-392, 1096), 3);
    add_background_object(create_plvine2_3066(-496, 1080), 3);
    add_background_object(create_signwarning_1152(-520, 1176), 3);
    add_background_object(create_plcavebrick1_3145(0, 1024), 3);
    add_background_object(create_plcavebrick1_3145(0, 576), 3);
    add_background_object(create_plcavebrick1_3145(0, 448), 3);
    add_background_object(create_plcavebrick1_3145(0, 1152), 3);
    add_background_object(create_plcavebrick1_3145(0, 1280), 3);
    add_background_object(create_plcavebrick1_3145(128, 1280), 3);
    add_background_object(create_plcavebrick1_3145(256, 1280), 3);
    add_background_object(create_plcavebrick1_3145(384, 1280), 3);
    add_background_object(create_plcavebrick1_3145(512, 1280), 3);
    add_background_object(create_plcavebrick1_3145(640, 1280), 3);
    add_background_object(create_plcavebrick1_3145(768, 1280), 3);
    add_background_object(create_plcavebrick1_3145(896, 1280), 3);
    add_background_object(create_plcavebrick3_3143(128, 1152), 3);
    add_background_object(create_plcavebrick3_3143(128, 1024), 3);
    add_background_object(create_plcavebrick3_3143(128, 768), 3);
    add_background_object(create_plcavebrick3_3143(128, 576), 3);
    add_background_object(create_plcavebrick3_3143(128, 448), 3);
    add_background_object(create_plcavebrick4_3148(768, 480), 3);
    add_background_object(create_plcavebrick5_3142(800, 480), 3);
    add_background_object(create_plcavebrick6_3147(864, 480), 3);
    add_background_object(create_plcavebrick1_3145(0, 320), 3);
    add_background_object(create_plcavebrick3_3143(128, 320), 3);
    add_background_object(create_plcavebrick4_3148(2160, 512), 3);
    add_background_object(create_plcavebrick5_3142(2192, 512), 3);
    add_background_object(create_plcavebrick6_3147(2256, 512), 3);
    add_background_object(create_plcavebrick1_3145(1024, 1280), 3);
    add_background_object(create_plcavebrick1_3145(1152, 1280), 3);
    add_background_object(create_plcavebrick1_3145(1280, 1280), 3);
    add_background_object(create_plcavebrick1_3145(1408, 1280), 3);
    add_background_object(create_plcavebrick1_3145(1536, 1280), 3);
    add_background_object(create_plcavebrick1_3145(1664, 1280), 3);
    add_background_object(create_plcavebrick1_3145(1792, 1280), 3);
    add_background_object(create_plcavebrick1_3145(1920, 1280), 3);
    add_background_object(create_plcavebrick1_3145(2048, 1280), 3);
    add_background_object(create_plcavebrick1_3145(2176, 1280), 3);
    add_background_object(create_plcavebrick1_3145(2304, 1280), 3);
    add_background_object(create_plcavebrick1_3145(2432, 1280), 3);
    add_background_object(create_plcavebrick1_3145(2560, 1280), 3);
    add_background_object(create_plcavebrick1_3145(2688, 1280), 3);
    add_background_object(create_plcavebrick1_3145(2416, -64), 3);
    add_background_object(create_plcavebrick1_3145(2416, 64), 3);
    add_background_object(create_plcavebrick1_3145(2288, -64), 3);
    add_background_object(create_plcavebrick1_3145(2288, 64), 3);
    add_background_object(create_plcavebrick1_3145(2544, -64), 3);
    add_background_object(create_plcavebrick1_3145(2544, 64), 3);
    add_background_object(create_plcavebrick1_3145(2672, -64), 3);
    add_background_object(create_plcavebrick1_3145(2672, 64), 3);
    add_background_object(create_plcavebrick1_3145(2160, -64), 3);
    add_background_object(create_plcavebrick1_3145(2160, 64), 3);
    add_background_object(create_plcavebrick1_3145(2800, -64), 3);
    add_background_object(create_plcavebrick1_3145(2800, 64), 3);
    add_background_object(create_plcavebrick1_3145(2928, -64), 3);
    add_background_object(create_plcavebrick1_3145(2928, 64), 3);
    add_background_object(create_plcavebrick1_3145(3056, -64), 3);
    add_background_object(create_plcavebrick1_3145(3056, 64), 3);
    add_background_object(create_plcavebrick1_3145(3184, -64), 3);
    add_background_object(create_plcavebrick1_3145(3184, 64), 3);
    add_background_object(create_plcavebrick1_3145(3312, -64), 3);
    add_background_object(create_plcavebrick1_3145(3312, 64), 3);
    add_background_object(create_plcavebrick1_3145(3440, -64), 3);
    add_background_object(create_plcavebrick1_3145(3440, 64), 3);
    add_background_object(create_plcavebrick1_3145(3568, -64), 3);
    add_background_object(create_plcavebrick1_3145(3568, 64), 3);
    add_background_object(create_plcavebrick2_3144(3552, 416), 3);
    add_background_object(create_plcavebrick1_3145(3584, 416), 3);
    add_background_object(create_plcavebrick1_3145(3696, -64), 3);
    add_background_object(create_plcavebrick1_3145(3696, 64), 3);
    add_background_object(create_plcavebrick1_3145(3824, 0), 3);
    add_background_object(create_plcavebrick1_3145(3824, 128), 3);
    add_background_object(create_plcavebrick1_3145(3824, 256), 3);
    add_background_object(create_plcavebrick1_3145(3824, 384), 3);
    add_background_object(create_plcavebrick1_3145(3824, 512), 3);
    add_background_object(create_plcavebrick2_3144(3792, 512), 3);
    add_background_object(create_plcavebrick3_3143(3712, 416), 3);
    add_background_object(create_plcavebrick2_3144(3792, 384), 3);
    add_background_object(create_plcavebrick2_3144(3792, 256), 3);
    add_background_object(create_plcavebrick2_3144(3552, 544), 3);
    add_background_object(create_plcavebrick1_3145(3584, 544), 3);
    add_background_object(create_plcavebrick3_3143(3712, 544), 3);
    add_background_object(create_plcavebrick2_3144(3552, 672), 3);
    add_background_object(create_plcavebrick1_3145(3584, 672), 3);
    add_background_object(create_plcavebrick2_3144(3552, 800), 3);
    add_background_object(create_plcavebrick1_3145(3584, 800), 3);
    add_background_object(create_plcavebrick5_3142(3520, 576), 3);
    add_background_object(create_plcavebrick4_3148(3424, 576), 3);
    add_background_object(create_plcavebrick5_3142(3456, 576), 3);
    add_background_object(create_plcavebrick5_3142(3520, 608), 3);
    add_background_object(create_plcavebrick4_3148(3488, 608), 3);
    add_background_object(create_plcavebrick1_3145(2816, 1280), 3);
    add_background_object(create_plcavebrick1_3145(2944, 1280), 3);
    add_background_object(create_plcavebrick1_3145(3072, 1280), 3);
    add_background_object(create_plcavebrick1_3145(3200, 1312), 3);
    add_background_object(create_plcavebrick1_3145(3328, 1344), 3);
    add_background_object(create_plcavebrick1_3145(3456, 1376), 3);
    add_background_object(create_plcavebrick1_3145(3584, 1376), 3);
    add_background_object(create_plcavebrick1_3145(3712, 1376), 3);
    add_background_object(create_plcavebrick2_3144(3552, 1056), 3);
    add_background_object(create_plcavebrick5_3142(2896, 192), 3);
    add_background_object(create_plcavebrick4_3148(2864, 192), 3);
    add_background_object(create_plcavebrick6_3147(2960, 192), 3);
    add_background_object(create_plcavebrick5_3142(3280, 192), 3);
    add_background_object(create_plcavebrick4_3148(3248, 192), 3);
    add_background_object(create_plcavebrick6_3147(3344, 192), 3);
    add_background_object(create_plcavebrick1_3145(1904, -64), 3);
    add_background_object(create_plcavebrick1_3145(1776, -64), 3);
    add_background_object(create_plcavebrick1_3145(2032, -64), 3);
    add_background_object(create_plcavebrick1_3145(1648, -64), 3);
    add_background_object(create_plcavebrick1_3145(1520, -64), 3);
    add_background_object(create_plcavebrick1_3145(1392, -64), 3);
    add_background_object(create_plcavebrick1_3145(1264, -64), 3);
    add_background_object(create_plcavebrick1_3145(1136, -64), 3);
    add_background_object(create_plcavebrick1_3145(1008, -64), 3);
    add_background_object(create_plcavebrick1_3145(880, -64), 3);
    add_background_object(create_plcavebrick1_3145(752, -64), 3);
    add_background_object(create_plcavebrick1_3145(368, -64), 3);
    add_background_object(create_plcavebrick1_3145(240, -64), 3);
    add_background_object(create_plcavebrick2_3144(208, -64), 3);
    add_background_object(create_plcavebrick10_3154(160, 1216), 3);
    add_background_object(create_plcavebrick2_3144(2128, 64), 3);
    add_background_object(create_plcavebrick1_3145(3712, 768), 3);
    add_background_object(create_plcavebrick5_3142(3712, 736), 3);
    add_background_object(create_plcavebrick5_3142(3712, 704), 3);
    add_background_object(create_plcavebrick5_3142(3840, 864), 3);
    add_background_object(create_plcavebrick5_3142(3840, 832), 3);
    add_background_object(create_plcavebrick1_3145(3968, 1024), 3);
    add_background_object(create_plcavebrick5_3142(3968, 992), 3);
    add_background_object(create_plcavebrick5_3142(3968, 960), 3);
    add_background_object(create_plcavebrick11_3150(3712, 640), 3);
    add_background_object(create_plcavebrick11_3150(3776, 704), 3);
    add_background_object(create_plcavebrick11_3150(3840, 768), 3);
    add_background_object(create_plcavebrick11_3150(3904, 832), 3);
    add_background_object(create_plcavebrick11_3150(3968, 896), 3);
    add_background_object(create_plcavebrick11_3150(4032, 960), 3);
    add_background_object(create_plcavebrick1_3145(4096, 1056), 3);
    add_background_object(create_plcavebrick7_3146(4096, 1024), 3);
    add_background_object(create_plcavebrick1_3145(4096, 1376), 3);
    add_background_object(create_plcavebrick1_3145(4224, 1088), 3);
    add_background_object(create_plcavebrick7_3146(4224, 1056), 3);
    add_background_object(create_plcavebrick1_3145(4352, 1088), 3);
    add_background_object(create_plcavebrick1_3145(4480, 1088), 3);
    add_background_object(create_plcavebrick1_3145(4480, 960), 3);
    add_background_object(create_plcavebrick1_3145(4608, 992), 3);
    add_background_object(create_plcavebrick9_3153(4416, 1024), 3);
    add_background_object(create_plcavebrick1_3145(4608, 1120), 3);
    add_background_object(create_plcavebrick1_3145(3952, 0), 3);
    add_background_object(create_plcavebrick1_3145(3952, 128), 3);
    add_background_object(create_plcavebrick1_3145(3952, 256), 3);
    add_background_object(create_plcavebrick1_3145(3952, 384), 3);
    add_background_object(create_plcavebrick1_3145(3952, 512), 3);
    add_background_object(create_plcavebrick1_3145(4080, 0), 3);
    add_background_object(create_plcavebrick1_3145(4080, 128), 3);
    add_background_object(create_plcavebrick1_3145(4080, 256), 3);
    add_background_object(create_plcavebrick1_3145(4080, 384), 3);
    add_background_object(create_plcavebrick1_3145(4080, 512), 3);
    add_background_object(create_plcavebrick1_3145(4208, 0), 3);
    add_background_object(create_plcavebrick1_3145(4208, 128), 3);
    add_background_object(create_plcavebrick1_3145(4208, 256), 3);
    add_background_object(create_plcavebrick1_3145(4208, 384), 3);
    add_background_object(create_plcavebrick1_3145(4208, 512), 3);
    add_background_object(create_plcavebrick1_3145(4336, 0), 3);
    add_background_object(create_plcavebrick1_3145(4336, 128), 3);
    add_background_object(create_plcavebrick1_3145(4336, 256), 3);
    add_background_object(create_plcavebrick1_3145(4336, 384), 3);
    add_background_object(create_plcavebrick1_3145(4336, 512), 3);
    add_background_object(create_plcavebrick7_3146(4736, 736), 3);
    add_background_object(create_plcavebrick4_3148(4704, 736), 3);
    add_background_object(create_plcavebrick4_3148(4704, 768), 3);
    add_background_object(create_plcavebrick4_3148(4704, 800), 3);
    add_background_object(create_plcavebrick5_3142(4736, 768), 3);
    add_background_object(create_plcavebrick5_3142(4800, 768), 3);
    add_background_object(create_plcavebrick5_3142(4800, 800), 3);
    add_background_object(create_plcavebrick5_3142(4736, 800), 3);
    add_background_object(create_plcavebrick11_3150(4864, 768), 3);
    add_background_object(create_plcavebrick11_3150(4928, 832), 3);
    add_background_object(create_plcavebrick5_3142(4864, 832), 3);
    add_background_object(create_plcavebrick5_3142(5120, 1088), 3);
    add_background_object(create_plcavebrick11_3150(5184, 1088), 3);
    add_background_object(create_plcavebrick11_3150(5248, 1152), 3);
    add_background_object(create_plcavebrick5_3142(5184, 1152), 3);
    add_background_object(create_plcavebrick7_3146(4608, 960), 3);
    add_background_object(create_plcavebrick11_3150(4736, 992), 3);
    add_background_object(create_plcavebrick11_3150(4800, 1056), 3);
    add_background_object(create_plcavebrick5_3142(4736, 1056), 3);
    add_background_object(create_plcavebrick5_3142(4800, 1120), 3);
    add_background_object(create_plcavebrick11_3150(4864, 1120), 3);
    add_background_object(create_plcavebrick11_3150(5120, 1376), 3);
    add_background_object(create_plcavebrick5_3142(4864, 1184), 3);
    add_background_object(create_plcavebrick5_3142(5120, 1440), 3);
    add_background_object(create_plcavebrick1_3145(4736, 1152), 3);
    add_background_object(create_plcavebrick1_3145(4864, 1280), 3);
    add_background_object(create_plcavebrick1_3145(4736, 1280), 3);
    add_background_object(create_plcavebrick1_3145(4608, 1248), 3);
    add_background_object(create_plcavebrick5_3142(4736, 1088), 3);
    add_background_object(create_plcavebrick5_3142(4736, 1120), 3);
    add_background_object(create_plcavebrick5_3142(4864, 1216), 3);
    add_background_object(create_plcavebrick5_3142(4864, 1248), 3);
    add_background_object(create_plcavebrick7_3146(5184, 1440), 3);
    add_background_object(create_plcavebrick1_3145(5312, 1472), 3);
    add_background_object(create_plcavebrick1_3145(5184, 1472), 3);
    add_background_object(create_plcavebrick4_3148(4832, 832), 3);
    add_background_object(create_plcavebrick5_3142(4896, 864), 3);
    add_background_object(create_plcavebrick5_3142(5152, 1120), 3);
    add_background_object(create_plcavebrick5_3142(5216, 1184), 3);
    add_background_object(create_plcavebrick4_3148(4864, 864), 3);
    add_background_object(create_plcavebrick4_3148(5088, 1088), 3);
    add_background_object(create_plcavebrick4_3148(5120, 1120), 3);
    add_background_object(create_plcavebrick4_3148(5152, 1152), 3);
    add_background_object(create_plcavebrick4_3148(5184, 1184), 3);
    add_background_object(create_plcavebrick11_3150(5312, 1216), 3);
    add_background_object(create_plcavebrick5_3142(5248, 1216), 3);
    add_background_object(create_plcavebrick5_3142(5280, 1248), 3);
    add_background_object(create_plcavebrick4_3148(5216, 1216), 3);
    add_background_object(create_plcavebrick4_3148(5248, 1248), 3);
    add_background_object(create_plcavebrick11_3150(5376, 1280), 3);
    add_background_object(create_plcavebrick5_3142(5312, 1280), 3);
    add_background_object(create_plcavebrick5_3142(5344, 1312), 3);
    add_background_object(create_plcavebrick4_3148(5280, 1280), 3);
    add_background_object(create_plcavebrick4_3148(5312, 1312), 3);
    add_background_object(create_plcavebrick7_3146(5440, 1344), 3);
    add_background_object(create_plcavebrick5_3142(5376, 1344), 3);
    add_background_object(create_plcavebrick4_3148(5344, 1344), 3);
    add_background_object(create_plcavebrick5_3142(5408, 1376), 3);
    add_background_object(create_plcavebrick4_3148(5376, 1376), 3);
    add_background_object(create_plcavebrick5_3142(5472, 1376), 3);
    add_background_object(create_plcavebrick5_3142(5536, 1376), 3);
    add_background_object(create_plcavebrick6_3147(5600, 1376), 3);
    add_background_object(create_plcavebrick5_3142(5056, 1024), 3);
    add_background_object(create_plcavebrick11_3150(5120, 1024), 3);
    add_background_object(create_plcavebrick5_3142(5088, 1056), 3);
    add_background_object(create_plcavebrick4_3148(5024, 1024), 3);
    add_background_object(create_plcavebrick4_3148(5056, 1056), 3);
    add_background_object(create_plcavebrick5_3142(4992, 960), 3);
    add_background_object(create_plcavebrick11_3150(5056, 960), 3);
    add_background_object(create_plcavebrick5_3142(5024, 992), 3);
    add_background_object(create_plcavebrick4_3148(4960, 960), 3);
    add_background_object(create_plcavebrick4_3148(4992, 992), 3);
    add_background_object(create_plcavebrick5_3142(4928, 896), 3);
    add_background_object(create_plcavebrick11_3150(4992, 896), 3);
    add_background_object(create_plcavebrick5_3142(4960, 928), 3);
    add_background_object(create_plcavebrick4_3148(4896, 896), 3);
    add_background_object(create_plcavebrick4_3148(4928, 928), 3);
    add_background_object(create_plcavebrick11_3150(4928, 1184), 3);
    add_background_object(create_plcavebrick5_3142(4928, 1248), 3);
    add_background_object(create_plcavebrick11_3150(4992, 1248), 3);
    add_background_object(create_plcavebrick11_3150(5056, 1312), 3);
    add_background_object(create_plcavebrick5_3142(4992, 1312), 3);
    add_background_object(create_plcavebrick5_3142(4992, 1344), 3);
    add_background_object(create_plcavebrick1_3145(4992, 1376), 3);
    add_background_object(create_plcavebrick1_3145(5056, 1472), 3);
    add_background_object(create_plcavebrick1_3145(4864, 1408), 3);
    add_background_object(create_plcavebrick5_3142(4992, 1504), 3);
    add_background_object(create_plcavebrick1_3145(4928, 1536), 3);
    add_background_object(create_plcavebrick1_3145(4800, 1536), 3);
    add_background_object(create_plcavebrick1_3145(4736, 1408), 3);
    add_background_object(create_plcavebrick1_3145(4608, 1376), 3);
    add_background_object(create_plcavebrick1_3145(4480, 1408), 3);
    add_background_object(create_plcavebrick1_3145(4464, 256), 3);
    add_background_object(create_plcavebrick1_3145(4464, 384), 3);
    add_background_object(create_plcavebrick1_3145(4464, 512), 3);
    add_background_object(create_plcavebrick1_3145(4592, 256), 3);
    add_background_object(create_plcavebrick1_3145(4592, 384), 3);
    add_background_object(create_plcavebrick1_3145(4592, 512), 3);
    add_background_object(create_plcavebrick1_3145(4720, 256), 3);
    add_background_object(create_plcavebrick1_3145(4720, 384), 3);
    add_background_object(create_plcavebrick1_3145(4720, 512), 3);
    add_background_object(create_plcavebrick1_3145(4848, 256), 3);
    add_background_object(create_plcavebrick1_3145(4848, 384), 3);
    add_background_object(create_plcavebrick1_3145(4848, 512), 3);
    add_background_object(create_plcavebrick1_3145(4976, 288), 3);
    add_background_object(create_plcavebrick1_3145(4976, 416), 3);
    add_background_object(create_plcavebrick1_3145(4976, 544), 3);
    add_background_object(create_plcavebrick4_3148(4944, 640), 3);
    add_background_object(create_plcavebrick4_3148(4976, 672), 3);
    add_background_object(create_plcavebrick5_3142(5040, 672), 3);
    add_background_object(create_plcavebrick5_3142(5008, 672), 3);
    add_background_object(create_plcavebrick5_3142(5040, 704), 3);
    add_background_object(create_plcavebrick4_3148(5008, 704), 3);
    add_background_object(create_plcavebrick5_3142(5072, 736), 3);
    add_background_object(create_plcavebrick4_3148(5040, 736), 3);
    add_background_object(create_plcavebrick4_3148(5072, 768), 3);
    add_background_object(create_plcavebrick1_3145(5104, 416), 3);
    add_background_object(create_plcavebrick1_3145(5104, 544), 3);
    add_background_object(create_plcavebrick1_3145(5104, 672), 3);
    add_background_object(create_plcavebrick4_3148(5104, 800), 3);
    add_background_object(create_plcavebrick5_3142(5168, 800), 3);
    add_background_object(create_plcavebrick5_3142(5136, 800), 3);
    add_background_object(create_plcavebrick5_3142(5168, 832), 3);
    add_background_object(create_plcavebrick4_3148(5136, 832), 3);
    add_background_object(create_plcavebrick5_3142(5200, 864), 3);
    add_background_object(create_plcavebrick4_3148(5168, 864), 3);
    add_background_object(create_plcavebrick4_3148(5200, 896), 3);
    add_background_object(create_plcavebrick1_3145(5232, 544), 3);
    add_background_object(create_plcavebrick1_3145(5232, 672), 3);
    add_background_object(create_plcavebrick1_3145(5232, 800), 3);
    add_background_object(create_plcavebrick4_3148(5232, 928), 3);
    add_background_object(create_plcavebrick5_3142(5296, 928), 3);
    add_background_object(create_plcavebrick5_3142(5264, 928), 3);
    add_background_object(create_plcavebrick5_3142(5296, 960), 3);
    add_background_object(create_plcavebrick4_3148(5264, 960), 3);
    add_background_object(create_plcavebrick5_3142(5328, 992), 3);
    add_background_object(create_plcavebrick4_3148(5296, 992), 3);
    add_background_object(create_plcavebrick4_3148(5328, 1024), 3);
    add_background_object(create_plcavebrick1_3145(5360, 672), 3);
    add_background_object(create_plcavebrick1_3145(5360, 800), 3);
    add_background_object(create_plcavebrick1_3145(5360, 928), 3);
    add_background_object(create_plcavebrick4_3148(5360, 1056), 3);
    add_background_object(create_plcavebrick5_3142(5424, 1056), 3);
    add_background_object(create_plcavebrick5_3142(5392, 1056), 3);
    add_background_object(create_plcavebrick5_3142(5424, 1088), 3);
    add_background_object(create_plcavebrick4_3148(5392, 1088), 3);
    add_background_object(create_plcavebrick5_3142(5456, 1120), 3);
    add_background_object(create_plcavebrick4_3148(5424, 1120), 3);
    add_background_object(create_plcavebrick4_3148(5456, 1152), 3);
    add_background_object(create_plcavebrick1_3145(5488, 800), 3);
    add_background_object(create_plcavebrick1_3145(5488, 928), 3);
    add_background_object(create_plcavebrick1_3145(5488, 1056), 3);
    add_background_object(create_plcavebrick4_3148(5488, 1184), 3);
    add_background_object(create_plcavebrick5_3142(5552, 1184), 3);
    add_background_object(create_plcavebrick5_3142(5520, 1184), 3);
    add_background_object(create_plcavebrick5_3142(5552, 1216), 3);
    add_background_object(create_plcavebrick4_3148(5520, 1216), 3);
    add_background_object(create_plcavebrick1_3145(5616, 992), 3);
    add_background_object(create_plcavebrick1_3145(5616, 1120), 3);
    add_background_object(create_plcavebrick1_3145(5616, 864), 3);
    add_background_object(create_plcavebrick2_3144(3552, 928), 3);
    add_background_object(create_plcavebrick1_3145(0, 896), 3);
    add_background_object(create_plcavebrick3_3143(128, 896), 3);
    add_background_object(create_plcavebrick7_3146(4480, 928), 3);
    add_background_object(create_plcavebrick1_3145(3936, 1504), 3);
    add_background_object(create_plcavebrick5_3142(5696, 1472), 3);
    add_background_object(create_plcavebrick5_3142(5760, 1472), 3);
    add_background_object(create_plcavebrick6_3147(5824, 1472), 3);
    add_background_object(create_plcavebrick1_3145(5312, 1600), 3);
    add_background_object(create_plcavebrick1_3145(5184, 1600), 3);
    add_background_object(create_plcavebrick1_3145(5056, 1600), 3);
    add_background_object(create_plcavebrick1_3145(5312, 1728), 3);
    add_background_object(create_plcavebrick1_3145(5696, 1600), 3);
    add_background_object(create_plcavebrick1_3145(5824, 1600), 3);
    add_background_object(create_plcavebrick1_3145(5696, 1728), 3);
    add_background_object(create_plcavebrick1_3145(5824, 1728), 3);
    add_background_object(create_plcavebrick1_3145(5952, 1664), 3);
    add_background_object(create_plcavebrick1_3145(5952, 1792), 3);
    add_background_object(create_plcavebrick1_3145(6080, 1728), 3);
    add_background_object(create_plcavebrick1_3145(6080, 1856), 3);
    add_background_object(create_plcavebrick1_3145(5824, 1856), 3);
    add_background_object(create_plcavebrick1_3145(5952, 1920), 3);
    add_background_object(create_plcavebrick1_3145(6080, 1984), 3);
    add_background_object(create_plcavebrick1_3145(6208, 1760), 3);
    add_background_object(create_plcavebrick1_3145(6208, 1888), 3);
    add_background_object(create_plcavebrick1_3145(6208, 2016), 3);
    add_background_object(create_plcavebrick6_3147(5952, 1600), 3);
    add_background_object(create_plcavebrick6_3147(6080, 1664), 3);
    add_background_object(create_plcavebrick5_3142(5952, 1632), 3);
    add_background_object(create_plcavebrick5_3142(6080, 1696), 3);
    add_background_object(create_plcavebrick6_3147(6016, 1632), 3);
    add_background_object(create_plcavebrick6_3147(6144, 1696), 3);
    add_background_object(create_plcavebrick6_3147(6208, 1728), 3);
    add_background_object(create_plcavebrick1_3145(5696, 1856), 3);
    add_background_object(create_plcavebrick1_3145(6080, 2112), 3);
    add_background_object(create_plcavebrick1_3145(5952, 2048), 3);
    add_background_object(create_plcavebrick1_3145(5824, 1984), 3);
    add_background_object(create_plcavebrick1_3145(6336, 1760), 3);
    add_background_object(create_plcavebrick1_3145(6336, 1888), 3);
    add_background_object(create_plcavebrick1_3145(6336, 2016), 3);
    add_background_object(create_plcavebrick1_3145(6464, 1760), 3);
    add_background_object(create_plcavebrick1_3145(6464, 1888), 3);
    add_background_object(create_plcavebrick1_3145(6464, 2016), 3);
    add_background_object(create_plcavebrick1_3145(6592, 1760), 3);
    add_background_object(create_plcavebrick1_3145(6592, 1888), 3);
    add_background_object(create_plcavebrick1_3145(6592, 2016), 3);
    add_background_object(create_plcavebrick1_3145(6464, 1472), 3);
    add_background_object(create_plcavebrick2_3144(6432, 1472), 3);
    add_background_object(create_plcavebrick3_3143(6592, 1472), 3);
    add_background_object(create_plcavebrick1_3145(6720, 1760), 3);
    add_background_object(create_plcavebrick1_3145(6720, 1888), 3);
    add_background_object(create_plcavebrick1_3145(6720, 2016), 3);
    add_background_object(create_plcavebrick1_3145(6464, 1344), 3);
    add_background_object(create_plcavebrick2_3144(6432, 1344), 3);
    add_background_object(create_plcavebrick3_3143(6592, 1344), 3);
    add_background_object(create_plcavebrick1_3145(5744, 992), 3);
    add_background_object(create_plcavebrick1_3145(5744, 1120), 3);
    add_background_object(create_plcavebrick1_3145(5744, 864), 3);
    add_background_object(create_plcavebrick1_3145(5872, 992), 3);
    add_background_object(create_plcavebrick1_3145(5872, 1120), 3);
    add_background_object(create_plcavebrick1_3145(5872, 864), 3);
    add_background_object(create_plcavebrick1_3145(6000, 992), 3);
    add_background_object(create_plcavebrick1_3145(6000, 1120), 3);
    add_background_object(create_plcavebrick1_3145(6000, 864), 3);
    add_background_object(create_plcavebrick1_3145(6128, 992), 3);
    add_background_object(create_plcavebrick1_3145(6128, 1120), 3);
    add_background_object(create_plcavebrick1_3145(6128, 864), 3);
    add_background_object(create_plcavebrick1_3145(6256, 992), 3);
    add_background_object(create_plcavebrick1_3145(6256, 1120), 3);
    add_background_object(create_plcavebrick1_3145(6256, 864), 3);
    add_background_object(create_plcavebrick1_3145(6384, 992), 3);
    add_background_object(create_plcavebrick1_3145(6384, 1120), 3);
    add_background_object(create_plcavebrick1_3145(6384, 864), 3);
    add_background_object(create_plcavebrick1_3145(6512, 992), 3);
    add_background_object(create_plcavebrick1_3145(6512, 1120), 3);
    add_background_object(create_plcavebrick1_3145(6512, 864), 3);
    add_background_object(create_plcavebrick1_3145(6640, 992), 3);
    add_background_object(create_plcavebrick1_3145(6640, 1120), 3);
    add_background_object(create_plcavebrick1_3145(6640, 864), 3);
    add_background_object(create_plvine2_3066(6672, 1592), 3);
    add_background_object(create_plvine1_3063(6672, 1520), 3);
    add_background_object(create_plvine1_3063(6672, 1448), 3);
    add_background_object(create_plvine1_3063(6672, 1376), 3);
    add_background_object(create_plvine1_3063(6672, 1304), 3);
    add_background_object(create_plcavebrick1_3145(6768, 992), 3);
    add_background_object(create_plcavebrick1_3145(6768, 1120), 3);
    add_background_object(create_plcavebrick1_3145(6768, 864), 3);
    add_background_object(create_plcavebrick1_3145(6848, 1760), 3);
    add_background_object(create_plcavebrick1_3145(6848, 1888), 3);
    add_background_object(create_plcavebrick1_3145(6848, 2016), 3);
    add_background_object(create_plcavebrick1_3145(6976, 1728), 3);
    add_background_object(create_plcavebrick1_3145(6976, 1856), 3);
    add_background_object(create_plcavebrick1_3145(6976, 1984), 3);
    add_background_object(create_plcavebrick1_3145(7104, 1728), 3);
    add_background_object(create_plcavebrick1_3145(7104, 1856), 3);
    add_background_object(create_plcavebrick1_3145(7104, 1984), 3);
    add_background_object(create_plcavebrick5_3142(6784, 1536), 3);
    add_background_object(create_plcavebrick4_3148(6752, 1536), 3);
    add_background_object(create_plcavebrick5_3142(6848, 1536), 3);
    add_background_object(create_plvine2_3066(6384, 1416), 3);
    add_background_object(create_plvine1_3063(6384, 1344), 3);
    add_background_object(create_plvine1_3063(6384, 1272), 3);
    add_background_object(create_plcavebrick8_3149(7040, 1696), 3);
    add_background_object(create_plcavebrick1_3145(7232, 1760), 3);
    add_background_object(create_plcavebrick1_3145(7232, 1888), 3);
    add_background_object(create_plcavebrick1_3145(7232, 2016), 3);
    add_background_object(create_plcavebrick8_3149(6848, 1728), 3);
    add_background_object(create_plcavebrick10_3154(7232, 1696), 3);
    add_background_object(create_plcavebrick1_3145(7360, 1760), 3);
    add_background_object(create_plcavebrick1_3145(7360, 1888), 3);
    add_background_object(create_plcavebrick1_3145(7360, 2016), 3);
    add_background_object(create_plcavebrick1_3145(7104, 2112), 3);
    add_background_object(create_plcavebrick1_3145(6976, 2112), 3);
    add_background_object(create_plcavebrick1_3145(7488, 1728), 3);
    add_background_object(create_plcavebrick1_3145(7488, 1856), 3);
    add_background_object(create_plcavebrick1_3145(7488, 1984), 3);
    add_background_object(create_plcavebrick1_3145(7488, 1600), 3);
    add_background_object(create_plcavebrick9_3153(7424, 1696), 3);
    add_background_object(create_plcavebrick1_3145(7616, 1696), 3);
    add_background_object(create_plcavebrick1_3145(7616, 1824), 3);
    add_background_object(create_plcavebrick1_3145(7616, 1568), 3);
    add_background_object(create_plcavebrick4_3148(7584, 1568), 3);
    add_background_object(create_plcavebrick1_3145(7744, 1664), 3);
    add_background_object(create_plcavebrick1_3145(7744, 1792), 3);
    add_background_object(create_plcavebrick1_3145(7744, 1536), 3);
    add_background_object(create_plcavebrick4_3148(7712, 1536), 3);
    add_background_object(create_plcavebrick1_3145(7616, 1952), 3);
    add_background_object(create_plcavebrick1_3145(7744, 1920), 3);
    add_background_object(create_plcavebrick1_3145(7872, 1632), 3);
    add_background_object(create_plcavebrick1_3145(7872, 1760), 3);
    add_background_object(create_plcavebrick4_3148(7840, 1504), 3);
    add_background_object(create_plcavebrick1_3145(7984, 1664), 3);
    add_background_object(create_plcavebrick1_3145(7984, 1792), 3);
    add_background_object(create_plcavebrick1_3145(7984, 1536), 3);
    add_background_object(create_plcavebrick1_3145(7984, 1280), 3);
    add_background_object(create_plcavebrick1_3145(7984, 1408), 3);
    add_background_object(create_plcavebrick1_3145(7984, 1152), 3);
    add_background_object(create_plcavebrick1_3145(6896, 992), 3);
    add_background_object(create_plcavebrick1_3145(6896, 1120), 3);
    add_background_object(create_plcavebrick1_3145(6896, 864), 3);
    add_background_object(create_plcavebrick1_3145(7024, 992), 3);
    add_background_object(create_plcavebrick1_3145(7024, 1120), 3);
    add_background_object(create_plcavebrick1_3145(7024, 864), 3);
    add_background_object(create_plcavebrick1_3145(7152, 992), 3);
    add_background_object(create_plcavebrick1_3145(7152, 1120), 3);
    add_background_object(create_plcavebrick1_3145(7152, 864), 3);
    add_background_object(create_plcavebrick1_3145(7280, 992), 3);
    add_background_object(create_plcavebrick1_3145(7280, 1120), 3);
    add_background_object(create_plcavebrick1_3145(7280, 864), 3);
    add_background_object(create_plcavebrick1_3145(7408, 1120), 3);
    add_background_object(create_plcavebrick1_3145(7536, 1120), 3);
    add_background_object(create_plcavebrick1_3145(7984, 1024), 3);
    add_background_object(create_plcavebrick1_3145(7984, 896), 3);
    add_background_object(create_plcavebrick2_3144(7952, 1408), 3);
    add_background_object(create_plcavebrick2_3144(7952, 1280), 3);
    add_background_object(create_plcavebrick2_3144(7952, 1152), 3);
    add_background_object(create_plcavebrick2_3144(7952, 1024), 3);
    add_background_object(create_plcavebrick2_3144(7952, 896), 3);
    add_background_object(create_plcavebrick3_3143(7408, 992), 3);
    add_background_object(create_plcavebrick5_3142(7664, 1120), 3);
    add_background_object(create_plcavebrick5_3142(7664, 1152), 3);
    add_background_object(create_plcavebrick5_3142(7664, 1184), 3);
    add_background_object(create_plcavebrick3_3143(7408, 864), 3);
    add_background_object(create_plcavebrick1_3145(7984, 736), 3);
    add_background_object(create_plcavebrick1_3145(7856, 768), 3);
    add_background_object(create_plcavebrick1_3145(7728, 768), 3);
    add_background_object(create_plcavebrick2_3144(7696, 768), 3);
    add_background_object(create_plcavebrick1_3145(7152, 736), 3);
    add_background_object(create_plcavebrick1_3145(7280, 736), 3);
    add_background_object(create_plcavebrick3_3143(7408, 736), 3);
    add_background_object(create_plcavebrick5_3142(7168, 1696), 3);
    add_background_object(create_plcavebrick6_3147(7728, 1184), 3);
    add_background_object(create_plcavebrick6_3147(7728, 1152), 3);
    add_background_object(create_plcavebrick6_3147(7728, 1120), 3);
    add_background_object(create_plcavebrick6_3147(6912, 1536), 3);
    add_background_object(create_plcavebrick1_3145(7872, 1504), 3);
    add_background_object(create_plcavebrick1_3145(8112, 1664), 3);
    add_background_object(create_plcavebrick1_3145(8112, 1792), 3);
    add_background_object(create_plcavebrick1_3145(8112, 1536), 3);
    add_background_object(create_plcavebrick1_3145(8112, 1280), 3);
    add_background_object(create_plcavebrick1_3145(8112, 1408), 3);
    add_background_object(create_plcavebrick1_3145(8112, 1152), 3);
    add_background_object(create_plcavebrick1_3145(8112, 1024), 3);
    add_background_object(create_plcavebrick1_3145(8112, 896), 3);
    add_background_object(create_plcavebrick1_3145(8112, 768), 3);
    add_background_object(create_plcavebrick1_3145(8240, 1664), 3);
    add_background_object(create_plcavebrick1_3145(8240, 1792), 3);
    add_background_object(create_plcavebrick1_3145(8240, 1536), 3);
    add_background_object(create_plcavebrick1_3145(8240, 1280), 3);
    add_background_object(create_plcavebrick1_3145(8240, 1408), 3);
    add_background_object(create_plcavebrick1_3145(8240, 1152), 3);
    add_background_object(create_plcavebrick1_3145(8240, 1024), 3);
    add_background_object(create_plcavebrick1_3145(8240, 896), 3);
    add_background_object(create_plcavebrick1_3145(8240, 768), 3);
    add_background_object(create_plcavebrick1_3145(7728, 640), 3);
    add_background_object(create_plcavebrick2_3144(7696, 640), 3);
    add_background_object(create_plcavebrick1_3145(7280, 608), 3);
    add_background_object(create_plcavebrick3_3143(7408, 608), 3);
    add_background_object(create_plcavebrick1_3145(7728, 512), 3);
    add_background_object(create_plcavebrick2_3144(7696, 512), 3);
    add_background_object(create_plcavebrick1_3145(7280, 480), 3);
    add_background_object(create_plcavebrick3_3143(7408, 480), 3);
    add_background_object(create_plcavebrick1_3145(7280, 352), 3);
    add_background_object(create_plcavebrick3_3143(7408, 352), 3);
    add_background_object(create_plcavebrick6_3147(7664, 1216), 3);
    add_background_object(create_plcavebrick1_3145(7984, 608), 3);
    add_background_object(create_plcavebrick1_3145(7856, 640), 3);
    add_background_object(create_plcavebrick1_3145(8112, 640), 3);
    add_background_object(create_plcavebrick1_3145(7920, 384), 3);
    add_background_object(create_plcavebrick1_3145(7152, 608), 3);
    add_background_object(create_plcavebrick1_3145(7152, 480), 3);
    add_background_object(create_plcavebrick1_3145(7152, 352), 3);
    add_background_object(create_plcavebrick5_3142(7408, 544), 3);
    add_background_object(create_plcavebrick6_3147(7472, 544), 3);
    add_background_object(create_plcavebrick5_3142(7664, 544), 3);
    add_background_object(create_plcavebrick4_3148(7632, 544), 3);
    add_background_object(create_plcavebrick1_3145(7280, 224), 3);
    add_background_object(create_plcavebrick3_3143(7408, 224), 3);
    add_background_object(create_plcavebrick1_3145(7152, 224), 3);
    add_background_object(create_plcavebrick1_3145(7280, 96), 3);
    add_background_object(create_plcavebrick1_3145(7152, 96), 3);
    add_background_object(create_plcavebrick1_3145(7280, -32), 3);
    add_background_object(create_plcavebrick1_3145(7152, -32), 3);
    add_background_object(create_plcavebrick1_3145(7536, -32), 3);
    add_background_object(create_plcavebrick1_3145(7408, -32), 3);
    add_background_object(create_plcavebrick1_3145(7664, -32), 3);
    add_background_object(create_plcavebrick1_3145(7792, -32), 3);
    add_background_object(create_plcavebrick1_3145(7920, -32), 3);
    add_background_object(create_plcavebrick1_3145(7536, 96), 3);
    add_background_object(create_plcavebrick1_3145(7408, 96), 3);
    add_background_object(create_plcavebrick1_3145(7664, 96), 3);
    add_background_object(create_plcavebrick1_3145(7792, 96), 3);
    add_background_object(create_plcavebrick1_3145(7920, 96), 3);
    add_background_object(create_plcavebrick5_3142(7664, 352), 3);
    add_background_object(create_plcavebrick6_3147(7696, 352), 3);
    add_background_object(create_plcavebrick4_3148(7632, 352), 3);
    add_background_object(create_plcavebrick5_3142(7632, 320), 3);
    add_background_object(create_plcavebrick6_3147(7696, 320), 3);
    add_background_object(create_plcavebrick4_3148(7632, 320), 3);
    add_background_object(create_plcavebrick5_3142(7664, 288), 3);
    add_background_object(create_plcavebrick6_3147(7696, 288), 3);
    add_background_object(create_plcavebrick4_3148(7632, 288), 3);
    add_background_object(create_plcavebrick5_3142(7856, 448), 3);
    add_background_object(create_plcavebrick5_3142(7856, 480), 3);
    add_background_object(create_plcavebrick12_3151(7792, 448), 3);
    add_background_object(create_plcavebrick12_3151(7856, 384), 3);
    add_background_object(create_plcavebrick1_3145(7856, 512), 3);
    add_background_object(create_plcavebrick1_3145(8048, 448), 3);
    add_background_object(create_plcavebrick1_3145(8176, 512), 3);
    add_background_object(create_plcavebrick5_3142(7984, 864), 3);
    add_background_object(create_plcavebrick5_3142(8048, 864), 3);
    add_background_object(create_plcavebrick5_3142(7984, 576), 3);
    add_background_object(create_plcavebrick5_3142(8048, 576), 3);
    add_background_object(create_plcavebrick5_3142(7984, 512), 3);
    add_background_object(create_plcavebrick5_3142(7984, 544), 3);
    add_background_object(create_plcavebrick5_3142(8112, 608), 3);
    add_background_object(create_plcavebrick5_3142(8112, 576), 3);
    add_background_object(create_plcavebrick1_3145(8048, -32), 3);
    add_background_object(create_plcavebrick1_3145(8176, -32), 3);
    add_background_object(create_plcavebrick1_3145(8304, -32), 3);
    add_background_object(create_plcavebrick1_3145(8048, 96), 3);
    add_background_object(create_plcavebrick1_3145(8176, 96), 3);
    add_background_object(create_plcavebrick1_3145(8304, 96), 3);
    add_background_object(create_plcavebrick6_3147(8048, 384), 3);
    add_background_object(create_plcavebrick6_3147(8048, 416), 3);
    add_background_object(create_plcavebrick6_3147(8176, 448), 3);
    add_background_object(create_plcavebrick6_3147(8176, 480), 3);
    add_background_object(create_plcavebrick5_3142(0, 288), 3);
    add_background_object(create_plcavebrick6_3147(64, 288), 3);
    add_background_object(create_plcavebrick1_3145(624, -64), 3);
    add_background_object(create_plcavebrick1_3145(496, -64), 3);
    add_background_object(create_plcavebrick1_3145(8304, 512), 3);
    add_background_object(create_plcavebrick1_3145(8240, 640), 3);
    add_background_object(create_plcavebrick1_3145(8368, 640), 3);
    add_background_object(create_plcavebrick1_3145(8432, -32), 3);
    add_background_object(create_plcavebrick1_3145(8560, 0), 3);
    add_background_object(create_plcavebrick1_3145(8688, 128), 3);
    add_background_object(create_plcavebrick1_3145(8432, 96), 3);
    add_background_object(create_plcavebrick1_3145(8560, 128), 3);
    add_background_object(create_plcavebrick1_3145(8816, 128), 3);
    add_background_object(create_plcavebrick1_3145(8944, 128), 3);
    add_background_object(create_plcavebrick1_3145(8560, 672), 3);
    add_background_object(create_plcavebrick1_3145(8688, 704), 3);
    add_background_object(create_plcavebrick7_3146(8560, 640), 3);
    add_background_object(create_plcavebrick7_3146(8688, 672), 3);
    add_background_object(create_plcavebrick1_3145(8560, 800), 3);
    add_background_object(create_plcavebrick1_3145(8688, 832), 3);
    add_background_object(create_plcavebrick1_3145(8816, 736), 3);
    add_background_object(create_plcavebrick1_3145(8944, 768), 3);
    add_background_object(create_plcavebrick7_3146(8816, 704), 3);
    add_background_object(create_plcavebrick7_3146(8944, 736), 3);
    add_background_object(create_plcavebrick1_3145(8816, 864), 3);
    add_background_object(create_plcavebrick1_3145(8944, 896), 3);
    add_background_object(create_plcavebrick4_3148(8528, 224), 3);
    add_background_object(create_plcavebrick1_3145(8944, 0), 3);
    add_background_object(create_plcavebrick1_3145(8816, 0), 3);
    add_background_object(create_plcavebrick1_3145(8688, 0), 3);
    add_background_object(create_plmask_3098(7648, 304), 3);
    add_background_object(create_plmask_3098(7664, 1136), 3);
    add_background_object(create_plcavebrick1_3145(0, 1408), 3);
    add_background_object(create_plcavebrick1_3145(128, 1408), 3);
    add_background_object(create_plcavebrick1_3145(256, 1408), 3);
    add_background_object(create_plcavebrick1_3145(384, 1408), 3);
    add_background_object(create_plcavebrick1_3145(512, 1408), 3);
    add_background_object(create_plcavebrick1_3145(640, 1408), 3);
    add_background_object(create_plcavebrick1_3145(768, 1408), 3);
    add_background_object(create_plcavebrick1_3145(896, 1408), 3);
    add_background_object(create_plcavebrick1_3145(1024, 1408), 3);
    add_background_object(create_plcavebrick1_3145(1152, 1408), 3);
    add_background_object(create_plcavebrick1_3145(1280, 1408), 3);
    add_background_object(create_plcavebrick1_3145(1408, 1408), 3);
    add_background_object(create_plcavebrick1_3145(1536, 1408), 3);
    add_background_object(create_plcavebrick1_3145(1664, 1408), 3);
    add_background_object(create_plcavebrick1_3145(1792, 1408), 3);
    add_background_object(create_plcavebrick1_3145(1920, 1408), 3);
    add_background_object(create_plcavebrick1_3145(2048, 1408), 3);
    add_background_object(create_plcavebrick1_3145(2176, 1408), 3);
    add_background_object(create_plcavebrick1_3145(2304, 1408), 3);
    add_background_object(create_plcavebrick1_3145(2432, 1408), 3);
    add_background_object(create_plcavebrick1_3145(2560, 1408), 3);
    add_background_object(create_plcavebrick1_3145(2688, 1408), 3);
    add_background_object(create_plcavebrick1_3145(2816, 1408), 3);
    add_background_object(create_plcavebrick1_3145(2944, 1408), 3);
    add_background_object(create_plcavebrick1_3145(3072, 1408), 3);
    add_background_object(create_plcavebrick1_3145(3200, 1440), 3);
    add_background_object(create_plcavebrick1_3145(3328, 1472), 3);
    add_background_object(create_plcavebrick1_3145(3456, 1504), 3);
    add_background_object(create_plcavebrick1_3145(3584, 1504), 3);
    add_background_object(create_plcavebrick1_3145(3712, 1504), 3);
    add_background_object(create_plcavebrick1_3145(3840, 1376), 3);
    add_background_object(create_plcavebrick1_3145(3968, 1376), 3);
    add_background_object(create_plcavebrick5_3142(8560, 512), 3);
    add_background_object(create_plcavebrick5_3142(8624, 512), 3);
    add_background_object(create_plcavebrick5_3142(8688, 512), 3);
    add_background_object(create_plcavebrick5_3142(8752, 512), 3);
    add_background_object(create_plcavebrick1_3145(8880, 512), 3);
    add_background_object(create_plcavebrick5_3142(8816, 512), 3);
    add_background_object(create_plcavebrick5_3142(8816, 544), 3);
    add_background_object(create_plcavebrick5_3142(8816, 576), 3);
    add_background_object(create_plcavebrick5_3142(8752, 544), 3);
    add_background_object(create_plcavebrick4_3148(8528, 512), 3);
    add_background_object(create_plcavebrick4_3148(8720, 544), 3);
    add_background_object(create_plcavebrick4_3148(8784, 576), 3);
    add_background_object(create_plcavebrick4_3148(8848, 608), 3);
    add_background_object(create_plcavebrick3_3143(8432, 512), 3);
    add_background_object(create_plcavebrick5_3142(8496, 640), 3);
    add_background_object(create_plcavebrick5_3142(8496, 672), 3);
    add_background_object(create_plcavebrick5_3142(8496, 704), 3);
    add_background_object(create_plcavebrick5_3142(8496, 736), 3);
    add_background_object(create_plcavebrick5_3142(8368, 768), 3);
    add_background_object(create_plcavebrick5_3142(8368, 800), 3);
    add_background_object(create_plcavebrick5_3142(8368, 832), 3);
    add_background_object(create_plcavebrick5_3142(8368, 864), 3);
    add_background_object(create_plcavebrick1_3145(8432, 768), 3);
    add_background_object(create_plcavebrick1_3145(9008, 512), 3);
    add_background_object(create_plcavebrick3_3143(9200, 256), 3);
    add_background_object(create_plcavebrick1_3145(9072, 128), 3);
    add_background_object(create_plcavebrick1_3145(9200, 128), 3);
    add_background_object(create_plcavebrick1_3145(9200, 0), 3);
    add_background_object(create_plcavebrick1_3145(9072, 0), 3);
    add_background_object(create_plcavebrick1_3145(9136, 512), 3);
    add_background_object(create_plcavebrick1_3145(9072, 768), 3);
    add_background_object(create_plcavebrick1_3145(9072, 896), 3);
    add_background_object(create_plcavebrick1_3145(9200, 768), 3);
    add_background_object(create_plcavebrick1_3145(9200, 896), 3);
    add_background_object(create_plcavebrick1_3145(9328, 768), 3);
    add_background_object(create_plcavebrick1_3145(9328, 896), 3);
    add_background_object(create_plcavebrick1_3145(9456, 768), 3);
    add_background_object(create_plcavebrick1_3145(9456, 896), 3);
    add_background_object(create_plcavebrick1_3145(9456, 512), 3);
    add_background_object(create_plcavebrick1_3145(9456, 640), 3);
    add_background_object(create_plcavebrick3_3143(9264, 512), 3);
    add_background_object(create_plcavebrick2_3144(9424, 512), 3);
    add_background_object(create_plcavebrick2_3144(9424, 640), 3);
    add_background_object(create_plcavebrick9_3153(9360, 704), 3);
    add_background_object(create_plcavebrick1_3145(9328, 128), 3);
    add_background_object(create_plcavebrick1_3145(9456, 128), 3);
    add_background_object(create_plcavebrick1_3145(9456, 0), 3);
    add_background_object(create_plcavebrick1_3145(9328, 0), 3);
    add_background_object(create_plcavebrick5_3142(9344, 384), 3);
    add_background_object(create_plcavebrick5_3142(9408, 384), 3);
    add_background_object(create_plcavebrick5_3142(9472, 384), 3);
    add_background_object(create_plcavebrick5_3142(9536, 384), 3);
    add_background_object(create_plcavebrick5_3142(9600, 384), 3);
    add_background_object(create_plcavebrick4_3148(9312, 384), 3);
    add_background_object(create_plcavebrick6_3147(9664, 384), 3);
    add_background_object(create_plcavebrick1_3145(9584, 128), 3);
    add_background_object(create_plcavebrick1_3145(9584, 0), 3);
    add_background_object(create_plcavebrick1_3145(9712, 128), 3);
    add_background_object(create_plcavebrick1_3145(9840, 128), 3);
    add_background_object(create_plcavebrick1_3145(9840, 0), 3);
    add_background_object(create_plcavebrick1_3145(9712, 0), 3);
    add_background_object(create_plcavebrick1_3145(9584, 512), 3);
    add_background_object(create_plcavebrick1_3145(9712, 512), 3);
    add_background_object(create_plcavebrick4_3148(8656, 352), 3);
    add_background_object(create_plcavebrick5_3142(8688, 352), 3);
    add_background_object(create_plcavebrick5_3142(8752, 352), 3);
    add_background_object(create_plcavebrick5_3142(8688, 320), 3);
    add_background_object(create_plcavebrick5_3142(8752, 320), 3);
    add_background_object(create_plcavebrick4_3148(8656, 320), 3);
    add_background_object(create_plcavebrick5_3142(8944, 352), 3);
    add_background_object(create_plcavebrick5_3142(9008, 352), 3);
    add_background_object(create_plcavebrick5_3142(8944, 320), 3);
    add_background_object(create_plcavebrick5_3142(9008, 320), 3);
    add_background_object(create_plcavebrick5_3142(9136, 352), 3);
    add_background_object(create_plcavebrick5_3142(9136, 320), 3);
    add_background_object(create_plcavebrick4_3148(9136, 288), 3);
    add_background_object(create_plcavebrick4_3148(9136, 256), 3);
    add_background_object(create_plcavebrick5_3142(9072, 352), 3);
    add_background_object(create_plcavebrick5_3142(9072, 320), 3);
    add_background_object(create_plcavebrick7_3146(3200, 1280), 3);
    add_background_object(create_plcavebrick7_3146(3328, 1312), 3);
    add_background_object(create_plcavebrick7_3146(3456, 1344), 3);
    add_background_object(create_plcavebrick3_3143(3648, 1056), 3);
    add_background_object(create_plcavebrick3_3143(3648, 928), 3);
    add_background_object(create_plcavebrick5_3142(3712, 896), 3);
    add_background_object(create_plcavebrick5_3142(3776, 896), 3);
    add_background_object(create_plcavebrick5_3142(3840, 896), 3);
    add_background_object(create_plcavebrick5_3142(3904, 896), 3);
    add_background_object(create_plcavebrick1_3145(3776, 1120), 3);
    add_background_object(create_plcavebrick1_3145(3776, 1248), 3);
    add_background_object(create_plcavebrick2_3144(3776, 1248), 3);
    add_background_object(create_plcavebrick2_3144(3776, 1120), 3);
    add_background_object(create_plcavebrick3_3143(3872, 1120), 3);
    add_background_object(create_plcavebrick5_3142(3904, 1312), 3);
    add_background_object(create_plcavebrick9_3153(3712, 1312), 3);
    add_background_object(create_plcavebrick5_3142(3904, 928), 3);
    add_background_object(create_plcavebrick5_3142(3648, 928), 3);
    add_background_object(create_plcavebrick6_3147(3712, 928), 3);
    add_background_object(create_plcavebrick4_3148(3872, 928), 3);
    add_background_object(create_plcavebrick2_3144(3968, 960), 3);
    add_background_object(create_plcavebrick4_3148(3968, 1088), 3);
    add_background_object(create_plcavebrick4_3148(3968, 1120), 3);
    add_background_object(create_plcavebrick11_3150(3904, 1248), 3);
    add_background_object(create_plcavebrick11_3150(3968, 1312), 3);
    add_background_object(create_plcavebrick5_3142(3904, 1344), 3);
    add_background_object(create_plcavebrick1_3145(3840, 1504), 3);
    add_background_object(create_plcavebrick1_3145(4064, 1504), 3);
    add_background_object(create_plcavebrick4_3148(4064, 1152), 3);
    add_background_object(create_plcavebrick4_3148(4192, 1184), 3);
    add_background_object(create_plcavebrick2_3144(4448, 1408), 3);
    add_background_object(create_plcavebrick3_3143(4224, 1376), 3);
    add_background_object(create_plcavebrick3_3143(4192, 1504), 3);
    add_background_object(create_plcavebrick1_3145(4096, 1632), 3);
    add_background_object(create_plcavebrick1_3145(3968, 1632), 3);
    add_background_object(create_plcavebrick1_3145(4096, 1760), 3);
    add_background_object(create_plcavebrick1_3145(3968, 1760), 3);
    add_background_object(create_plcavebrick1_3145(4352, 1632), 3);
    add_background_object(create_plcavebrick1_3145(4224, 1632), 3);
    add_background_object(create_plcavebrick1_3145(4352, 1760), 3);
    add_background_object(create_plcavebrick1_3145(4224, 1760), 3);
    add_background_object(create_plcavebrick5_3142(4608, 1504), 3);
    add_background_object(create_plcavebrick5_3142(4672, 1504), 3);
    add_background_object(create_plcavebrick5_3142(4480, 1376), 3);
    add_background_object(create_plcavebrick5_3142(4544, 1376), 3);
    add_background_object(create_plcavebrick4_3148(4448, 1376), 3);
    add_background_object(create_plcavebrick9_3153(4544, 1312), 3);
    add_background_object(create_plcavebrick13_3167(4544, 1216), 3);
    add_background_object(create_plcavebrick4_3148(4192, 1216), 3);
    add_background_object(create_plcavebrick5_3142(4224, 1216), 3);
    add_background_object(create_plcavebrick6_3147(4288, 1216), 3);
    add_background_object(create_plcavebrick1_3145(4480, 1664), 3);
    add_background_object(create_plcavebrick7_3146(4480, 1632), 3);
    add_background_object(create_plcavebrick1_3145(3840, 1632), 3);
    add_background_object(create_plcavebrick1_3145(3840, 1760), 3);
    add_background_object(create_plcavebrick1_3145(4480, 1792), 3);
    add_background_object(create_plcavebrick1_3145(4608, 1792), 3);
    add_background_object(create_plcavebrick1_3145(4352, 1888), 3);
    add_background_object(create_plcavebrick1_3145(4480, 1920), 3);
    add_background_object(create_plcavebrick1_3145(4608, 1920), 3);
    add_background_object(create_plcavebrick3_3143(4608, 1664), 3);
    add_background_object(create_plcavebrick1_3145(4224, 1888), 3);
    add_background_object(create_plcavebrick1_3145(4736, 1792), 3);
    add_background_object(create_plcavebrick1_3145(4864, 1792), 3);
    add_background_object(create_plcavebrick1_3145(4736, 1920), 3);
    add_background_object(create_plcavebrick1_3145(4864, 1920), 3);
    add_background_object(create_plcavebrick2_3144(4768, 1536), 3);
    add_background_object(create_plcavebrick5_3142(4160, 1504), 3);
    add_background_object(create_plcavebrick6_3147(4224, 1504), 3);
    add_background_object(create_plcavebrick5_3142(5568, 1472), 3);
    add_background_object(create_plcavebrick5_3142(5632, 1472), 3);
    add_background_object(create_plcavebrick5_3142(5440, 1472), 3);
    add_background_object(create_plcavebrick5_3142(5504, 1472), 3);
    add_background_object(create_plcavebrick2_3144(5664, 1600), 3);
    add_background_object(create_plcavebrick2_3144(5664, 1728), 3);
    add_background_object(create_plcavebrick2_3144(5664, 1856), 3);
    add_background_object(create_plcavebrick3_3143(5440, 1600), 3);
    add_background_object(create_plcavebrick3_3143(5440, 1728), 3);
    add_background_object(create_plrunestone_3117(7736, 1040), 3);
    add_background_object(create_plrunestone_3117(5664, 1520), 3);
    add_background_object(create_lightray1_676(4832, 640), 3);
    add_background_object(create_lightray1_676(4816, 672), 3);
    add_background_object(create_lightray2_683(4800, 704), 3);
    add_background_object(create_lightray1_676(4656, 640), 3);
    add_background_object(create_lightray2_683(4640, 672), 3);
    add_background_object(create_plcavebrick1_3145(5376, 2048), 3);
    add_background_object(create_plcavebrick1_3145(4864, 2048), 3);
    add_background_object(create_plcavebrick1_3145(4992, 2048), 3);
    add_background_object(create_plcavebrick1_3145(5504, 2048), 3);
    add_background_object(create_plcavebrick1_3145(5120, 2048), 3);
    add_background_object(create_plcavebrick1_3145(5248, 2048), 3);
    add_background_object(create_plcavebrick1_3145(5696, 1984), 3);
    add_background_object(create_plcavebrick1_3145(5760, 2048), 3);
    add_background_object(create_plcavebrick1_3145(5632, 2048), 3);
    add_background_object(create_plcavebrick1_3145(5888, 2048), 3);
    add_background_object(create_plcavebrick1_3145(5312, 1856), 3);
    add_background_object(create_plcavebrick3_3143(5440, 1856), 3);
    add_background_object(create_plcavebrick2_3144(5280, 1728), 3);
    add_background_object(create_plcavebrick2_3144(5280, 1856), 3);
    add_background_object(create_plcavebrick3_3143(4992, 1792), 3);
    add_background_object(create_plcavebrick3_3143(4992, 1920), 3);
    add_background_object(create_plcavebrick1_3145(4736, 2048), 3);
    add_background_object(create_plcavebrick4_3148(5024, 1696), 3);
    add_background_object(create_plcavebrick4_3148(5024, 1664), 3);
    add_background_object(create_plcavebrick1_3145(4608, 2048), 3);
    add_background_object(create_plcavebrick1_3145(2160, 544), 3);
    add_background_object(create_plcavebrick2_3144(2160, 544), 3);
    add_background_object(create_plcavebrick3_3143(2256, 544), 3);
    add_background_object(create_plcavebrick1_3145(2160, 672), 3);
    add_background_object(create_plcavebrick2_3144(2160, 672), 3);
    add_background_object(create_plcavebrick3_3143(2256, 672), 3);
    add_background_object(create_plcavebrick1_3145(2160, 800), 3);
    add_background_object(create_plcavebrick2_3144(2160, 800), 3);
    add_background_object(create_plcavebrick3_3143(2256, 800), 3);
    add_background_object(create_plcavebrick1_3145(2160, 928), 3);
    add_background_object(create_plcavebrick2_3144(2160, 928), 3);
    add_background_object(create_plcavebrick3_3143(2256, 928), 3);
    add_background_object(create_plcavebrick4_3148(8912, 352), 3);
    add_background_object(create_plcavebrick4_3148(8912, 320), 3);
    add_background_object(create_plcavebrick6_3147(8816, 320), 3);
    add_background_object(create_plcavebrick6_3147(8816, 352), 3);
    add_background_object(create_plmask_3098(2192, 528), 3);
    add_background_object(create_plmask_3098(2192, 976), 3);
    add_background_object(create_signwarning_1152(128, 728), 3);
    add_background_object(create_plvine1_3063(6232, 1304), 3);
    add_background_object(create_plvine2_3066(6232, 1520), 3);
    add_background_object(create_plvine1_3063(6232, 1448), 3);
    add_background_object(create_plvine1_3063(6232, 1376), 3);
    add_background_object(create_plvine2_3066(6304, 1312), 3);
    add_background_object(create_plvine1_3063(7552, 352), 3);
    add_background_object(create_plvine2_3066(7552, 568), 3);
    add_background_object(create_plvine1_3063(7552, 496), 3);
    add_background_object(create_plvine1_3063(7552, 424), 3);
    add_background_object(create_plvine1_3063(7552, 280), 3);
    add_background_object(create_plvine2_3066(9256, 376), 3);
    add_background_object(create_plvine1_3063(9256, 304), 3);
    add_background_object(create_plcavebrick3_3143(9840, 512), 3);
    add_background_object(create_plcavebrick4_3148(9984, 512), 3);
    add_background_object(create_plcavebrick6_3147(10016, 512), 3);
    add_background_object(create_plspinballchain_3152(10000, 512), 3);
    add_background_object(create_plcavebrick1_3145(9584, 640), 3);
    add_background_object(create_plcavebrick1_3145(9712, 640), 3);
    add_background_object(create_plcavebrick1_3145(9584, 768), 3);
    add_background_object(create_plcavebrick1_3145(9584, 896), 3);
    add_background_object(create_plcavebrick1_3145(9712, 768), 3);
    add_background_object(create_plcavebrick1_3145(9712, 896), 3);
    add_background_object(create_plcavebrick1_3145(9840, 768), 3);
    add_background_object(create_plcavebrick1_3145(9840, 896), 3);
    add_background_object(create_plcavebrick1_3145(9840, 640), 3);
    add_background_object(create_plcavebrick1_3145(10096, 640), 3);
    add_background_object(create_plcavebrick1_3145(10096, 768), 3);
    add_background_object(create_plcavebrick1_3145(10096, 896), 3);
    add_background_object(create_plcavebrick1_3145(9968, 128), 3);
    add_background_object(create_plcavebrick1_3145(9968, 0), 3);
    add_background_object(create_plcavebrick1_3145(10096, 128), 3);
    add_background_object(create_plcavebrick1_3145(10224, 128), 3);
    add_background_object(create_plcavebrick1_3145(10224, 0), 3);
    add_background_object(create_plcavebrick1_3145(10096, 0), 3);
    add_background_object(create_plcavebrick1_3145(10736, 128), 3);
    add_background_object(create_plcavebrick1_3145(10736, 0), 3);
    add_background_object(create_plcavebrick1_3145(10256, 512), 3);
    add_background_object(create_plcavebrick1_3145(10224, 384), 3);
    add_background_object(create_plcavebrick1_3145(10224, 640), 3);
    add_background_object(create_plcavebrick1_3145(10480, 672), 3);
    add_background_object(create_plcavebrick1_3145(10480, 800), 3);
    add_background_object(create_plcavebrick1_3145(10224, 768), 3);
    add_background_object(create_plcavebrick1_3145(10480, 928), 3);
    add_background_object(create_plcavebrick1_3145(10224, 896), 3);
    add_background_object(create_plcavebrick1_3145(10480, 1056), 3);
    add_background_object(create_plcavebrick2_3144(10192, 384), 3);
    add_background_object(create_plcavebrick2_3144(10256, 512), 3);
    add_background_object(create_plcavebrick1_3145(9968, 640), 3);
    add_background_object(create_plcavebrick1_3145(9968, 768), 3);
    add_background_object(create_plcavebrick1_3145(9968, 896), 3);
    add_background_object(create_plcavebrick1_3145(10864, 128), 3);
    add_background_object(create_plcavebrick1_3145(10864, 0), 3);
    add_background_object(create_plcavebrick1_3145(10992, 128), 3);
    add_background_object(create_plcavebrick1_3145(10992, 0), 3);
    add_background_object(create_plcavebrick11_3150(10608, 672), 3);
    add_background_object(create_plcavebrick7_3146(10480, 640), 3);
    add_background_object(create_plcavebrick11_3150(10672, 736), 3);
    add_background_object(create_plcavebrick11_3150(10736, 800), 3);
    add_background_object(create_plcavebrick11_3150(10800, 864), 3);
    add_background_object(create_plcavebrick11_3150(10864, 928), 3);
    add_background_object(create_plcavebrick11_3150(10928, 992), 3);
    add_background_object(create_plcavebrick11_3150(10992, 1056), 3);
    add_background_object(create_plcavebrick11_3150(11056, 1120), 3);
    add_background_object(create_plcavebrick11_3150(11120, 1184), 3);
    add_background_object(create_plcavebrick1_3145(10352, 128), 3);
    add_background_object(create_plcavebrick1_3145(10480, 128), 3);
    add_background_object(create_plcavebrick1_3145(10480, 0), 3);
    add_background_object(create_plcavebrick1_3145(10352, 0), 3);
    add_background_object(create_plcavebrick1_3145(10608, 128), 3);
    add_background_object(create_plcavebrick1_3145(10608, 0), 3);
    add_background_object(create_plcavebrick1_3145(10352, 640), 3);
    add_background_object(create_plcavebrick4_3148(10416, 352), 3);
    add_background_object(create_plcavebrick6_3147(10448, 352), 3);
    add_background_object(create_plspinballchain_3152(10432, 352), 3);
    add_background_object(create_plcavebrick5_3142(10352, 384), 3);
    add_background_object(create_plcavebrick5_3142(10416, 384), 3);
    add_background_object(create_plcavebrick5_3142(10480, 384), 3);
    add_background_object(create_plcavebrick1_3145(10736, 256), 3);
    add_background_object(create_plcavebrick6_3147(10544, 384), 3);
    add_background_object(create_plcavebrick1_3145(10736, 384), 3);
    add_background_object(create_plcavebrick5_3142(10672, 480), 3);
    add_background_object(create_plcavebrick2_3144(10704, 256), 3);
    add_background_object(create_plcavebrick5_3142(10608, 480), 3);
    add_background_object(create_plcavebrick5_3142(10544, 480), 3);
    add_background_object(create_plcavebrick3_3143(10352, 512), 3);
    add_background_object(create_plcavebrick5_3142(10488, 480), 3);
    add_background_object(create_plcavebrick4_3148(10456, 480), 3);
    add_background_object(create_plcavebrick1_3145(10352, 768), 3);
    add_background_object(create_plcavebrick1_3145(10352, 896), 3);
    add_background_object(create_plcavebrick1_3145(10352, 1024), 3);
    add_background_object(create_plcavebrick1_3145(10608, 800), 3);
    add_background_object(create_plcavebrick1_3145(10608, 928), 3);
    add_background_object(create_plcavebrick1_3145(10608, 1056), 3);
    add_background_object(create_plcavebrick5_3142(10608, 736), 3);
    add_background_object(create_plcavebrick5_3142(10608, 768), 3);
    add_background_object(create_plcavebrick1_3145(10736, 928), 3);
    add_background_object(create_plcavebrick1_3145(10736, 1056), 3);
    add_background_object(create_plcavebrick1_3145(10736, 1184), 3);
    add_background_object(create_plcavebrick5_3142(10736, 864), 3);
    add_background_object(create_plcavebrick5_3142(10736, 896), 3);
    add_background_object(create_plcavebrick1_3145(10864, 1056), 3);
    add_background_object(create_plcavebrick1_3145(10864, 1184), 3);
    add_background_object(create_plcavebrick1_3145(10864, 1312), 3);
    add_background_object(create_plcavebrick5_3142(10864, 992), 3);
    add_background_object(create_plcavebrick5_3142(10864, 1024), 3);
    add_background_object(create_plcavebrick1_3145(10992, 1184), 3);
    add_background_object(create_plcavebrick1_3145(10992, 1312), 3);
    add_background_object(create_plcavebrick1_3145(10992, 1440), 3);
    add_background_object(create_plcavebrick5_3142(10992, 1120), 3);
    add_background_object(create_plcavebrick5_3142(10992, 1152), 3);
    add_background_object(create_plcavebrick1_3145(11120, 1312), 3);
    add_background_object(create_plcavebrick1_3145(11120, 1440), 3);
    add_background_object(create_plcavebrick1_3145(11120, 1568), 3);
    add_background_object(create_plcavebrick5_3142(11120, 1248), 3);
    add_background_object(create_plcavebrick5_3142(11120, 1280), 3);
    add_background_object(create_plcavebrick11_3150(11184, 1248), 3);
    add_background_object(create_plcavebrick1_3145(10736, 512), 3);
    add_background_object(create_plcavebrick5_3142(10640, 512), 3);
    add_background_object(create_plcavebrick5_3142(10672, 544), 3);
    add_background_object(create_plcavebrick4_3148(10608, 512), 3);
    add_background_object(create_plcavebrick4_3148(10640, 544), 3);
    add_background_object(create_plcavebrick4_3148(10672, 576), 3);
    add_background_object(create_plcavebrick4_3148(10704, 608), 3);
    add_background_object(create_plcavebrick1_3145(10864, 512), 3);
    add_background_object(create_plcavebrick1_3145(10864, 640), 3);
    add_background_object(create_plcavebrick5_3142(10800, 672), 3);
    add_background_object(create_plcavebrick4_3148(10768, 672), 3);
    add_background_object(create_plcavebrick4_3148(10800, 704), 3);
    add_background_object(create_plcavebrick4_3148(10832, 736), 3);
    add_background_object(create_plcavebrick5_3142(10768, 640), 3);
    add_background_object(create_plcavebrick4_3148(10736, 640), 3);
    add_background_object(create_plcavebrick5_3142(10704, 512), 3);
    add_background_object(create_plcavebrick5_3142(10960, 768), 3);
    add_background_object(create_plcavebrick5_3142(10960, 832), 3);
    add_background_object(create_plcavebrick1_3145(10992, 768), 3);
    add_background_object(create_plcavebrick5_3142(10928, 800), 3);
    add_background_object(create_plcavebrick4_3148(10896, 800), 3);
    add_background_object(create_plcavebrick4_3148(10928, 832), 3);
    add_background_object(create_plcavebrick4_3148(10960, 864), 3);
    add_background_object(create_plcavebrick5_3142(10896, 768), 3);
    add_background_object(create_plcavebrick4_3148(10864, 768), 3);
    add_background_object(create_plcavebrick1_3145(10992, 640), 3);
    add_background_object(create_plcavebrick1_3145(11120, 768), 3);
    add_background_object(create_plcavebrick5_3142(11088, 896), 3);
    add_background_object(create_plcavebrick5_3142(11088, 960), 3);
    add_background_object(create_plcavebrick1_3145(11120, 896), 3);
    add_background_object(create_plcavebrick5_3142(11056, 928), 3);
    add_background_object(create_plcavebrick4_3148(11024, 928), 3);
    add_background_object(create_plcavebrick4_3148(11056, 960), 3);
    add_background_object(create_plcavebrick4_3148(11088, 992), 3);
    add_background_object(create_plcavebrick5_3142(11024, 896), 3);
    add_background_object(create_plcavebrick4_3148(10992, 896), 3);
    add_background_object(create_plcavebrick5_3142(11216, 1024), 3);
    add_background_object(create_plcavebrick5_3142(11216, 1088), 3);
    add_background_object(create_plcavebrick1_3145(11248, 1024), 3);
    add_background_object(create_plcavebrick5_3142(11184, 1056), 3);
    add_background_object(create_plcavebrick4_3148(11152, 1056), 3);
    add_background_object(create_plcavebrick4_3148(11184, 1088), 3);
    add_background_object(create_plcavebrick4_3148(11216, 1120), 3);
    add_background_object(create_plcavebrick5_3142(11152, 1024), 3);
    add_background_object(create_plcavebrick4_3148(11120, 1024), 3);
    add_background_object(create_plcavebrick1_3145(11248, 896), 3);
    add_background_object(create_plcavebrick5_3142(11344, 1152), 3);
    add_background_object(create_plcavebrick5_3142(11344, 1216), 3);
    add_background_object(create_plcavebrick5_3142(11312, 1184), 3);
    add_background_object(create_plcavebrick4_3148(11280, 1184), 3);
    add_background_object(create_plcavebrick4_3148(11312, 1216), 3);
    add_background_object(create_plcavebrick4_3148(11344, 1248), 3);
    add_background_object(create_plcavebrick5_3142(11280, 1152), 3);
    add_background_object(create_plcavebrick4_3148(11248, 1152), 3);
    add_background_object(create_plcavebrick11_3150(11248, 1312), 3);
    add_background_object(create_plcavebrick1_3145(11248, 1440), 3);
    add_background_object(create_plcavebrick1_3145(11248, 1568), 3);
    add_background_object(create_plcavebrick1_3145(11248, 1696), 3);
    add_background_object(create_plcavebrick5_3142(11248, 1376), 3);
    add_background_object(create_plcavebrick5_3142(11248, 1408), 3);
    add_background_object(create_plcavebrick11_3150(11312, 1376), 3);
    add_background_object(create_plcavebrick5_3142(11376, 1504), 3);
    add_background_object(create_plcavebrick5_3142(11440, 1504), 3);
    add_background_object(create_plcavebrick1_3145(10864, 256), 3);
    add_background_object(create_plcavebrick1_3145(10864, 384), 3);
    add_background_object(create_plcavebrick1_3145(10992, 512), 3);
    add_background_object(create_plcavebrick1_3145(10992, 256), 3);
    add_background_object(create_plcavebrick1_3145(10992, 384), 3);
    add_background_object(create_plcavebrick1_3145(11120, 128), 3);
    add_background_object(create_plcavebrick1_3145(11120, 0), 3);
    add_background_object(create_plcavebrick1_3145(11120, 640), 3);
    add_background_object(create_plcavebrick1_3145(11120, 512), 3);
    add_background_object(create_plcavebrick1_3145(11120, 256), 3);
    add_background_object(create_plcavebrick1_3145(11120, 384), 3);
    add_background_object(create_plcavebrick1_3145(11248, 128), 3);
    add_background_object(create_plcavebrick1_3145(11248, 0), 3);
    add_background_object(create_plcavebrick1_3145(11248, 640), 3);
    add_background_object(create_plcavebrick1_3145(11248, 512), 3);
    add_background_object(create_plcavebrick1_3145(11248, 256), 3);
    add_background_object(create_plcavebrick1_3145(11248, 384), 3);
    add_background_object(create_plcavebrick1_3145(11248, 768), 3);
    add_background_object(create_plcavebrick1_3145(10736, 1312), 3);
    add_background_object(create_plcavebrick1_3145(10864, 1440), 3);
    add_background_object(create_plcavebrick1_3145(10992, 1568), 3);
    add_background_object(create_plcavebrick1_3145(11120, 1696), 3);
    add_background_object(create_plcavebrick1_3145(11248, 1824), 3);
    add_background_object(create_plcavebrick1_3145(10736, 1440), 3);
    add_background_object(create_plcavebrick1_3145(10864, 1568), 3);
    add_background_object(create_plcavebrick1_3145(10992, 1696), 3);
    add_background_object(create_plcavebrick1_3145(11120, 1824), 3);
    add_background_object(create_plcavebrick1_3145(10736, 1568), 3);
    add_background_object(create_plcavebrick1_3145(10864, 1696), 3);
    add_background_object(create_plcavebrick1_3145(10992, 1824), 3);
    add_background_object(create_plcavebrick1_3145(10736, 1696), 3);
    add_background_object(create_plcavebrick1_3145(10864, 1824), 3);
    add_background_object(create_plcavebrick1_3145(10736, 1824), 3);
    add_background_object(create_plcavebrick1_3145(11248, 1952), 3);
    add_background_object(create_plcavebrick1_3145(11120, 1952), 3);
    add_background_object(create_plcavebrick1_3145(11248, 2080), 3);
    add_background_object(create_plcavebrick1_3145(10992, 1952), 3);
    add_background_object(create_plcavebrick1_3145(11120, 2080), 3);
    add_background_object(create_plcavebrick1_3145(10864, 1952), 3);
    add_background_object(create_plcavebrick1_3145(10992, 2080), 3);
    add_background_object(create_plcavebrick1_3145(10736, 1952), 3);
    add_background_object(create_plcavebrick1_3145(10864, 2080), 3);
    add_background_object(create_plcavebrick1_3145(10736, 2080), 3);
    add_background_object(create_plcavebrick1_3145(10608, 1184), 3);
    add_background_object(create_plcavebrick5_3142(9840, 608), 3);
    add_background_object(create_plcavebrick6_3147(9904, 608), 3);
    add_background_object(create_plmask_3098(10288, 544), 3);
    add_background_object(create_plmask_3098(10656, 496), 3);
    add_background_object(create_plcavebrick11_3150(11376, 1440), 3);
    add_background_object(create_plcavebrick5_3142(11504, 1504), 3);
    add_background_object(create_plcavebrick5_3142(11376, 1536), 3);
    add_background_object(create_plcavebrick5_3142(11440, 1536), 3);
    add_background_object(create_plcavebrick5_3142(11504, 1536), 3);
    add_object(create_monitorkeystone_579(9872, 576), 3);
    add_object(create_gimmickspinballchain_3155(10060, 516), 3);
    add_object(create_gimmickspinballchain2_3156(10084, 516), 3);
    add_object(create_gimmickspinballchain3_3157(10060, 540), 3);
    add_object(create_gimmickspinballchain4_3158(10084, 540), 3);
    add_object(create_playerstartingpoint_375(53, 749), 3);
    add_object(create_enemysleepgas_3014(-200, 888), 3);
    add_object(create_gimmickbridgelog_2464(-440, 904), 3);
    add_object(create_gimmickbridge12logs_370(-520, 760), 3);
    add_object(create_objectcyclonetop_3088(-504, 904), 3);
    add_object(create_objecttimegatepiece_3091(-343, 1337), 3);
    add_object(create_gimmickbowarrow_3104(5808, 1392), 3);
    add_object(create_layerchangeswitch_421(7504, -144), 3);
    add_object(create_enemyterreonleftshoulder_3106(1308, 1252), 3);
    add_object(create_enemyterreonrightshoulder_3107(1356, 1252), 3);
    add_object(create_enemyterreonleftleg_3108(1291, 1246), 3);
    add_object(create_enemyterreonrightleg_3109(1372, 1246), 3);
    add_object(create_enemyterreon_3110(1331, 1246), 3);
    add_object(create_effectterreonwarning_3111(1332, 1192), 3);
    add_object(create_layerchangeswitch2_1363(7304, -128), 3);
    add_object(create_breakableplrock_3112(-440, 1464), 3);
    add_object(create_gimmickhangingidlesensor_757(553, -104), 3);
    add_object(create_objectvanishingblock_3159(192, 768), 3);
    add_object(create_gimmickbreakoutwallright_3161(3216, 352), 3);
    add_object(create_gimmickbreakoutwallright_3161(3216, 224), 3);
    add_object(create_gimmickbreakoutplatform_3162(3121, 398), 3);
    add_object(create_gimmickbreakoutplatformmask_3163(3120, 396), 3);
    add_object(create_gimmickbreakoutball_3164(3120, 344), 3);
    add_object(create_gimmickbreakoutwallleft_3165(3023, 352), 3);
    add_object(create_gimmickbreakoutwallleft_3165(3023, 224), 3);
    add_object(create_objectvanishingblock_3159(224, 768), 3);
    add_object(create_objectvanishingblock_3159(256, 768), 3);
    add_object(create_objectvanishingblock_3159(256, 736), 3);
    add_object(create_objectvanishingblock_3159(256, 704), 3);
    add_object(create_objectvanishingblock_3159(256, 672), 3);
    add_object(create_objectvanishingblock_3159(288, 672), 3);
    add_object(create_objectvanishingblock_3159(320, 672), 3);
    add_object(create_objectvanishingblock_3159(352, 672), 3);
    add_object(create_objectvanishingblock_3159(512, 640), 3);
    add_object(create_objectvanishingblock_3159(480, 640), 3);
    add_object(create_objectvanishingblock_3159(448, 608), 3);
    add_object(create_objectvanishingblock_3159(416, 576), 3);
    add_object(create_objectvanishingblock_3159(384, 544), 3);
    add_object(create_objectvanishingblock_3159(352, 512), 3);
    add_object(create_objectvanishingblock_3159(352, 704), 3);
    add_object(create_objectvanishingblock_3159(352, 736), 3);
    add_object(create_objectvanishingblock_3159(352, 768), 3);
    add_object(create_objectvanishingblock_3159(384, 768), 3);
    add_object(create_objectvanishingblock_3159(416, 768), 3);
    add_object(create_objectvanishingblock_3159(448, 768), 3);
    add_object(create_objectvanishingblock_3159(480, 768), 3);
    add_object(create_objectvanishingblock_3159(512, 768), 3);
    add_object(create_objectvanishingblock_3159(544, 768), 3);
    add_object(create_objectvanishingblock_3159(576, 768), 3);
    add_object(create_objectvanishingblock_3159(608, 768), 3);
    add_object(create_objectvanishingblock_3159(640, 768), 3);
    add_object(create_objectvanishingblock_3159(640, 736), 3);
    add_object(create_objectvanishingblock_3159(608, 736), 3);
    add_object(create_objectvanishingblock_3159(608, 704), 3);
    add_object(create_objectvanishingblock_3159(640, 704), 3);
    add_object(create_objectvanishingblock_3159(608, 544), 3);
    add_object(create_objectvanishingblock_3159(640, 544), 3);
    add_object(create_objectvanishingblock_3159(640, 512), 3);
    add_object(create_objectvanishingblock_3159(672, 512), 3);
    add_object(create_objectvanishingblock_3159(672, 480), 3);
    add_object(create_objectvanishingblock_3159(704, 480), 3);
    add_object(create_objectvanishingblock_3159(928, 480), 3);
    add_object(create_objectvanishingblock_3159(960, 480), 3);
    add_object(create_objectvanishingblock_3159(960, 448), 3);
    add_object(create_objectvanishingblock_3159(960, 512), 3);
    add_object(create_objectvanishingblock_3159(992, 448), 3);
    add_object(create_objectvanishingblock_3159(992, 512), 3);
    add_object(create_objectvanishingblock_3159(992, 416), 3);
    add_object(create_objectvanishingblock_3159(992, 544), 3);
    add_object(create_objectvanishingblock_3159(1024, 416), 3);
    add_object(create_objectvanishingblock_3159(1024, 544), 3);
    add_object(create_objectvanishingblock_3159(1024, 384), 3);
    add_object(create_objectvanishingblock_3159(1024, 576), 3);
    add_object(create_objectvanishingblock_3159(1056, 384), 3);
    add_object(create_objectvanishingblock_3159(1056, 576), 3);
    add_object(create_objectvanishingblock_3159(1056, 352), 3);
    add_object(create_objectvanishingblock_3159(1056, 608), 3);
    add_object(create_objectvanishingblock_3159(1088, 608), 3);
    add_object(create_objectvanishingblock_3159(1088, 352), 3);
    add_object(create_objectvanishingblock_3159(1120, 352), 3);
    add_object(create_objectvanishingblock_3159(1152, 352), 3);
    add_object(create_objectvanishingblock_3159(1184, 352), 3);
    add_object(create_objectvanishingblock_3159(1216, 352), 3);
    add_object(create_objectvanishingblock_3159(1248, 352), 3);
    add_object(create_objectvanishingblock_3159(1248, 320), 3);
    add_object(create_objectvanishingblock_3159(1248, 288), 3);
    add_object(create_objectvanishingblock_3159(1248, 256), 3);
    add_object(create_objectvanishingblock_3159(1248, 224), 3);
    add_object(create_objectvanishingblock_3159(1216, 224), 3);
    add_object(create_objectvanishingblock_3159(1184, 224), 3);
    add_object(create_objectvanishingblock_3159(1152, 224), 3);
    add_object(create_objectvanishingblock_3159(1152, 256), 3);
    add_object(create_objectvanishingblock_3159(1152, 288), 3);
    add_object(create_objectvanishingblock_3159(1152, 320), 3);
    add_object(create_objectvanishingblock_3159(1120, 608), 3);
    add_object(create_objectvanishingblock_3159(1152, 608), 3);
    add_object(create_objectvanishingblock_3159(1184, 608), 3);
    add_object(create_objectvanishingblock_3159(1216, 608), 3);
    add_object(create_objectvanishingblock_3159(1248, 608), 3);
    add_object(create_objectvanishingblock_3159(1248, 576), 3);
    add_object(create_objectvanishingblock_3159(1280, 608), 3);
    add_object(create_objectvanishingblock_3159(1280, 544), 3);
    add_object(create_objectvanishingblock_3159(1312, 608), 3);
    add_object(create_objectvanishingblock_3159(1312, 512), 3);
    add_object(create_objectvanishingblock_3159(1344, 608), 3);
    add_object(create_objectvanishingblock_3159(1344, 480), 3);
    add_object(create_objectvanishingblock_3159(1376, 608), 3);
    add_object(create_objectvanishingblock_3159(1376, 512), 3);
    add_object(create_objectvanishingblock_3159(1408, 608), 3);
    add_object(create_objectvanishingblock_3159(1408, 544), 3);
    add_object(create_objectvanishingblock_3159(1440, 608), 3);
    add_object(create_objectvanishingblock_3159(1440, 576), 3);
    add_object(create_objectvanishingblock_3159(1472, 608), 3);
    add_object(create_objectvanishingblock_3159(1504, 608), 3);
    add_object(create_objectvanishingblock_3159(1536, 608), 3);
    add_object(create_objectvanishingblock_3159(1568, 608), 3);
    add_object(create_objectvanishingblock_3159(1600, 608), 3);
    add_object(create_objectvanishingblock_3159(1696, 512), 3);
    add_object(create_objectvanishingblock_3159(1696, 640), 3);
    add_object(create_objectvanishingblock_3159(1728, 512), 3);
    add_object(create_objectvanishingblock_3159(1728, 640), 3);
    add_object(create_objectvanishingblock_3159(1760, 512), 3);
    add_object(create_objectvanishingblock_3159(1760, 640), 3);
    add_object(create_objectvanishingblock_3159(1792, 512), 3);
    add_object(create_objectvanishingblock_3159(1792, 640), 3);
    add_object(create_objectvanishingblock_3159(1824, 512), 3);
    add_object(create_objectvanishingblock_3159(1824, 640), 3);
    add_object(create_objectvanishingblock_3159(1920, 448), 3);
    add_object(create_objectvanishingblock_3159(1920, 576), 3);
    add_object(create_objectvanishingblock_3159(1952, 448), 3);
    add_object(create_objectvanishingblock_3159(1952, 576), 3);
    add_object(create_objectvanishingblock_3159(1984, 448), 3);
    add_object(create_objectvanishingblock_3159(1984, 576), 3);
    add_object(create_objectvanishingblock_3159(2016, 448), 3);
    add_object(create_objectvanishingblock_3159(2016, 576), 3);
    add_object(create_objectvanishingblock_3159(2048, 448), 3);
    add_object(create_objectvanishingblock_3159(2048, 576), 3);
    add_object(create_objectpetal_319(1217, 281), 3);
    add_object(create_objectpetal_319(1217, 321), 3);
    add_object(create_objectvanishingblock_3159(2288, 512), 3);
    add_object(create_objectvanishingblock_3159(2288, 480), 3);
    add_object(create_objectvanishingblock_3159(2288, 448), 3);
    add_object(create_objectvanishingblock_3159(2320, 448), 3);
    add_object(create_objectvanishingblock_3159(2352, 448), 3);
    add_object(create_objectvanishingblock_3159(2352, 352), 3);
    add_object(create_objectvanishingblock_3159(2384, 352), 3);
    add_object(create_objectvanishingblock_3159(2416, 352), 3);
    add_object(create_objectvanishingblock_3159(2416, 320), 3);
    add_object(create_objectvanishingblock_3159(2416, 288), 3);
    add_object(create_objectvanishingblock_3159(2448, 448), 3);
    add_object(create_objectvanishingblock_3159(2480, 448), 3);
    add_object(create_objectvanishingblock_3159(2512, 448), 3);
    add_object(create_objectvanishingblock_3159(2512, 416), 3);
    add_object(create_objectvanishingblock_3159(2512, 384), 3);
    add_object(create_objectvanishingblock_3159(2576, 288), 3);
    add_object(create_objectvanishingblock_3159(2608, 288), 3);
    add_object(create_objectvanishingblock_3159(2640, 288), 3);
    add_object(create_objectvanishingblock_3159(2640, 320), 3);
    add_object(create_objectvanishingblock_3159(2640, 352), 3);
    add_object(create_objectvanishingblock_3159(2768, 288), 3);
    add_object(create_objectvanishingblock_3159(2768, 320), 3);
    add_object(create_objectvanishingblock_3159(2768, 352), 3);
    add_object(create_objectvanishingblock_3159(2768, 384), 3);
    add_object(create_objectvanishingblock_3159(2768, 416), 3);
    add_object(create_objectvanishingblock_3159(2736, 416), 3);
    add_object(create_objectvanishingblock_3159(2704, 416), 3);
    add_object(create_objectvanishingblock_3159(2800, 416), 3);
    add_object(create_objectvanishingblock_3159(2832, 416), 3);
    add_object(create_objectvanishingblock_3159(2864, 416), 3);
    add_object(create_objectvanishingblock_3159(2896, 416), 3);
    add_object(create_objectvanishingblock_3159(2928, 416), 3);
    add_object(create_objectvanishingblock_3159(2896, 224), 3);
    add_object(create_objectvanishingblock_3159(2896, 256), 3);
    add_object(create_objectvanishingblock_3159(2896, 288), 3);
    add_object(create_objectvanishingblock_3159(2960, 416), 3);
    add_object(create_objectvanishingblock_3159(2960, 448), 3);
    add_object(create_objectvanishingblock_3159(2992, 448), 3);
    add_object(create_objectvanishingblock_3159(2992, 416), 3);
    add_object(create_objectvanishingblock_3159(3024, 416), 3);
    add_object(create_objectvanishingblock_3159(3024, 448), 3);
    add_object(create_objectvanishingblock_3159(3056, 448), 3);
    add_object(create_objectvanishingblock_3159(3056, 416), 3);
    add_object(create_objectvanishingblock_3159(3088, 416), 3);
    add_object(create_objectvanishingblock_3159(3088, 448), 3);
    add_object(create_objectvanishingblock_3159(3120, 448), 3);
    add_object(create_objectvanishingblock_3159(3120, 416), 3);
    add_object(create_objectvanishingblock_3159(3152, 416), 3);
    add_object(create_objectvanishingblock_3159(3152, 448), 3);
    add_object(create_objectvanishingblock_3159(3184, 448), 3);
    add_object(create_objectvanishingblock_3159(3184, 416), 3);
    add_object(create_objectvanishingblock_3159(3216, 416), 3);
    add_object(create_objectvanishingblock_3159(3216, 448), 3);
    add_object(create_objectvanishingblock_3159(3248, 448), 3);
    add_object(create_objectvanishingblock_3159(3248, 416), 3);
    add_object(create_objectvanishingblock_3159(3280, 416), 3);
    add_object(create_objectvanishingblock_3159(3312, 416), 3);
    add_object(create_objectvanishingblock_3159(3344, 416), 3);
    add_object(create_objectvanishingblock_3159(3376, 416), 3);
    add_object(create_objectvanishingblock_3159(3408, 416), 3);
    add_object(create_objectvanishingblock_3159(3440, 416), 3);
    add_object(create_yellowspringup_451(3520, 560), 3);
    add_object(create_objectcrystal_296(445, 738), 3);
    add_object(create_objectcrystal_296(493, 738), 3);
    add_object(create_objectcrystal_296(541, 738), 3);
    add_object(create_objectcrystal_296(789, 450), 3);
    add_object(create_objectcrystal_296(829, 450), 3);
    add_object(create_objectcrystal_296(869, 450), 3);
    add_object(create_objectcrystal_296(1205, 402), 3);
    add_object(create_objectcrystal_296(1205, 442), 3);
    add_object(create_objectcrystal_296(1205, 482), 3);
    add_object(create_objectpetal_319(1745, 609), 3);
    add_object(create_objectpetal_319(1809, 609), 3);
    add_object(create_objectpetal_319(1961, 545), 3);
    add_object(create_objectpetal_319(2025, 545), 3);
    add_object(create_objecttimegate_3090(2625, 1232), 3);
    add_object(create_objecttimegatepiece_3091(2649, 1233), 3);
    add_object(create_objecttimegatepiece_3091(2657, 1233), 3);
    add_object(create_objecttimegatepiece_3091(2665, 1233), 3);
    add_object(create_objecttimegatepiece_3091(2673, 1233), 3);
    add_object(create_objecttimegatepiece_3091(2681, 1233), 3);
    add_object(create_objecttimegatepiece_3091(2689, 1233), 3);
    add_object(create_objecttimegatepiece_3091(2697, 1233), 3);
    add_object(create_objecttimegatepiece_3091(2705, 1233), 3);
    add_object(create_objecttimegatepiece_3091(2713, 1233), 3);
    add_object(create_objecttimegatepiece_3091(2721, 1233), 3);
    add_object(create_objecttimegate_3090(1865, 1232), 3);
    add_object(create_objecttimegatepiece_3091(1889, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1897, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1905, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1913, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1921, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1929, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1937, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1945, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1953, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1961, 1233), 3);
    add_object(create_objecttimegate_3090(1017, 1232), 3);
    add_object(create_objecttimegatepiece_3091(1041, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1049, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1057, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1065, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1073, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1081, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1089, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1097, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1105, 1233), 3);
    add_object(create_objecttimegatepiece_3091(1113, 1233), 3);
    add_object(create_objecttimegate_3090(457, 1232), 3);
    add_object(create_objecttimegatepiece_3091(481, 1233), 3);
    add_object(create_objecttimegatepiece_3091(489, 1233), 3);
    add_object(create_objecttimegatepiece_3091(497, 1233), 3);
    add_object(create_objecttimegatepiece_3091(505, 1233), 3);
    add_object(create_objecttimegatepiece_3091(513, 1233), 3);
    add_object(create_objecttimegatepiece_3091(521, 1233), 3);
    add_object(create_objecttimegatepiece_3091(529, 1233), 3);
    add_object(create_objecttimegatepiece_3091(537, 1233), 3);
    add_object(create_objecttimegatepiece_3091(545, 1233), 3);
    add_object(create_objecttimegatepiece_3091(553, 1233), 3);
    add_object(create_objectcrystal_296(493, 618), 3);
    add_object(create_objectcrystal_296(613, 522), 3);
    add_object(create_objectcrystal_296(645, 490), 3);
    add_object(create_objecttimegate_3090(4593, 904), 3);
    add_object(create_objecttimegatepiece_3091(4617, 905), 3);
    add_object(create_objecttimegatepiece_3091(4625, 905), 3);
    add_object(create_objecttimegatepiece_3091(4633, 905), 3);
    add_object(create_objecttimegatepiece_3091(4641, 905), 3);
    add_object(create_objecttimegatepiece_3091(4649, 905), 3);
    add_object(create_objecttimegatepiece_3091(4657, 905), 3);
    add_object(create_objecttimegatepiece_3091(4665, 905), 3);
    add_object(create_objecttimegatepiece_3091(4673, 905), 3);
    add_object(create_objecttimegatepiece_3091(4681, 905), 3);
    add_object(create_objecttimegatepiece_3091(4689, 905), 3);
    add_object(create_enemystingernest_3086(6400, 1492), 3);
    add_object(create_enemywallstinger_3131(6496, 1536), 3);
    add_object(create_enemywallstinger_3131(6568, 1552), 3);
    add_object(create_enemywallstinger_3131(6528, 1592), 3);
    add_object(create_enemystingernest_3086(6688, 1668), 3);
    add_object(create_enemywallstinger_3131(6544, 1512), 3);
    add_object(create_enemywallstinger_3131(6496, 1464), 3);
    add_object(create_enemywallstinger_3131(6584, 1464), 3);
    add_object(create_enemywallstinger_3131(6536, 1416), 3);
    add_object(create_laddertop_374(6688, 1215), 3);
    add_object(create_laddertop_374(6400, 1215), 3);
    add_object(create_monitorwoodshield_342(6512, 1312), 3);
    add_object(create_gimmickbridge12logs_370(7760, 1064), 3);
    add_object(create_enemysunflora_3085(7648, 1080), 3);
    add_object(create_objecttimegate_3090(7361, 1528), 3);
    add_object(create_objecttimegatepiece_3091(7385, 1529), 3);
    add_object(create_objecttimegatepiece_3091(7393, 1529), 3);
    add_object(create_objecttimegatepiece_3091(7401, 1529), 3);
    add_object(create_objecttimegatepiece_3091(7409, 1529), 3);
    add_object(create_objecttimegatepiece_3091(7417, 1529), 3);
    add_object(create_objecttimegatepiece_3091(7425, 1529), 3);
    add_object(create_objecttimegatepiece_3091(7433, 1529), 3);
    add_object(create_objecttimegatepiece_3091(7441, 1529), 3);
    add_object(create_objecttimegatepiece_3091(7449, 1529), 3);
    add_object(create_objecttimegatepiece_3091(7457, 1529), 3);
    add_object(create_objectpetal_319(2393, 329), 3);
    add_object(create_objectcrystal_296(7829, 1378), 3);
    add_object(create_objectcrystal_296(7861, 1346), 3);
    add_object(create_objectcrystal_296(7893, 1314), 3);
    add_object(create_objectcrystal_296(7925, 1282), 3);
    add_object(create_monitorwatershield_344(5760, 1568), 3);
    add_object(create_objectvanishingblock_3159(7440, 1024), 3);
    add_object(create_objectvanishingblock_3159(7504, 928), 3);
    add_object(create_objectcrystal_296(7565, 466), 3);
    add_object(create_objectcrystal_296(7573, 570), 3);
    add_object(create_objectcrystal_296(7717, 258), 3);
    add_object(create_objectcrystal_296(7565, 530), 3);
    add_object(create_objectcrystal_296(7645, 258), 3);
    add_object(create_objectcrystal_296(7573, 498), 3);
    add_object(create_objecttimegate_3090(289, 120), 3);
    add_object(create_objecttimegatepiece_3091(313, 121), 3);
    add_object(create_objecttimegatepiece_3091(321, 121), 3);
    add_object(create_objecttimegatepiece_3091(329, 121), 3);
    add_object(create_objecttimegatepiece_3091(337, 121), 3);
    add_object(create_objecttimegatepiece_3091(345, 121), 3);
    add_object(create_objecttimegatepiece_3091(353, 121), 3);
    add_object(create_objecttimegatepiece_3091(361, 121), 3);
    add_object(create_objecttimegatepiece_3091(369, 121), 3);
    add_object(create_objecttimegatepiece_3091(377, 121), 3);
    add_object(create_objecttimegatepiece_3091(385, 121), 3);
    add_object(create_yellowspringupright_450(0, 256), 3);
    add_object(create_objectvanishingblock_3159(7472, 1024), 3);
    add_object(create_objectvanishingblock_3159(7536, 928), 3);
    add_object(create_objectvanishingblock_3159(7504, 1024), 3);
    add_object(create_objectvanishingblock_3159(7568, 928), 3);
    add_object(create_objectvanishingblock_3159(7440, 832), 3);
    add_object(create_objectvanishingblock_3159(7472, 832), 3);
    add_object(create_objectvanishingblock_3159(7504, 832), 3);
    add_object(create_objectvanishingblock_3159(7536, 832), 3);
    add_object(create_objectvanishingblock_3159(7536, 800), 3);
    add_object(create_objectvanishingblock_3159(7600, 928), 3);
    add_object(create_objectvanishingblock_3159(7632, 928), 3);
    add_object(create_objectvanishingblock_3159(7664, 928), 3);
    add_object(create_objectvanishingblock_3159(7664, 896), 3);
    add_object(create_objectvanishingblock_3159(7664, 864), 3);
    add_object(create_objectvanishingblock_3159(7568, 800), 3);
    add_object(create_objectvanishingblock_3159(7568, 768), 3);
    add_object(create_objectvanishingblock_3159(7664, 832), 3);
    add_object(create_objectvanishingblock_3159(7664, 800), 3);
    add_object(create_objectvanishingblock_3159(7632, 896), 3);
    add_object(create_objectvanishingblock_3159(7600, 896), 3);
    add_object(create_objectvanishingblock_3159(7664, 672), 3);
    add_object(create_objectvanishingblock_3159(7632, 672), 3);
    add_object(create_objectvanishingblock_3159(7600, 672), 3);
    add_object(create_objectvanishingblock_3159(7568, 672), 3);
    add_object(create_objectvanishingblock_3159(7536, 672), 3);
    add_object(create_objectvanishingblock_3159(7504, 672), 3);
    add_object(create_objectvanishingblock_3159(7504, 800), 3);
    add_object(create_objectvanishingblock_3159(7472, 800), 3);
    add_object(create_objectvanishingblock_3159(7440, 800), 3);
    add_object(create_objectvanishingblock_3159(7440, 768), 3);
    add_object(create_objectvanishingblock_3159(7440, 736), 3);
    add_object(create_objectvanishingblock_3159(9552, -40), 3);
    add_object(create_objectvanishingblock_3159(9584, -40), 3);
    add_object(create_objectvanishingblock_3159(9616, -40), 3);
    add_object(create_hazardgiantsword_3168(8352, 240), 3);
    add_object(create_hazardgiantsword_3168(8176, 240), 3);
    add_object(create_gimmickbowarrow_3104(9800, -128), 3);
    add_object(create_hazardgiantsword_3168(8880, 288), 3);
    add_object(create_objectvanishingblock_3159(8656, 480), 3);
    add_object(create_objectvanishingblock_3159(8656, 448), 3);
    add_object(create_objectvanishingblock_3159(8656, 416), 3);
    add_object(create_objectvanishingblock_3159(8656, 384), 3);
    add_object(create_objectvanishingblock_3159(8688, 384), 3);
    add_object(create_objectvanishingblock_3159(8688, 416), 3);
    add_object(create_objectvanishingblock_3159(8688, 448), 3);
    add_object(create_objectvanishingblock_3159(8688, 480), 3);
    add_object(create_objectvanishingblock_3159(8720, 480), 3);
    add_object(create_objectvanishingblock_3159(8720, 448), 3);
    add_object(create_objectvanishingblock_3159(8720, 416), 3);
    add_object(create_objectvanishingblock_3159(8720, 384), 3);
    add_object(create_objectvanishingblock_3159(8752, 384), 3);
    add_object(create_objectvanishingblock_3159(8752, 416), 3);
    add_object(create_objectvanishingblock_3159(8752, 448), 3);
    add_object(create_objectvanishingblock_3159(8752, 480), 3);
    add_object(create_objectvanishingblock_3159(8784, 480), 3);
    add_object(create_objectvanishingblock_3159(8784, 448), 3);
    add_object(create_objectvanishingblock_3159(8784, 416), 3);
    add_object(create_objectvanishingblock_3159(8784, 384), 3);
    add_object(create_objectvanishingblock_3159(8944, 384), 3);
    add_object(create_objectvanishingblock_3159(8944, 416), 3);
    add_object(create_objectvanishingblock_3159(8944, 448), 3);
    add_object(create_objectvanishingblock_3159(8944, 480), 3);
    add_object(create_objectvanishingblock_3159(8976, 480), 3);
    add_object(create_objectvanishingblock_3159(8976, 448), 3);
    add_object(create_objectvanishingblock_3159(8976, 416), 3);
    add_object(create_objectvanishingblock_3159(8976, 384), 3);
    add_object(create_objectvanishingblock_3159(9008, 384), 3);
    add_object(create_objectvanishingblock_3159(9008, 416), 3);
    add_object(create_objectvanishingblock_3159(9008, 448), 3);
    add_object(create_objectvanishingblock_3159(9008, 480), 3);
    add_object(create_objectvanishingblock_3159(9040, 480), 3);
    add_object(create_objectvanishingblock_3159(9040, 448), 3);
    add_object(create_objectvanishingblock_3159(9040, 416), 3);
    add_object(create_objectvanishingblock_3159(9040, 384), 3);
    add_object(create_objectvanishingblock_3159(9072, 384), 3);
    add_object(create_objectvanishingblock_3159(9072, 416), 3);
    add_object(create_objectvanishingblock_3159(9072, 448), 3);
    add_object(create_objectvanishingblock_3159(9072, 480), 3);
    add_object(create_objectvanishingblock_3159(4256, 1376), 3);
    add_object(create_objectvanishingblock_3159(4288, 1376), 3);
    add_object(create_objectvanishingblock_3159(4320, 1376), 3);
    add_object(create_objectvanishingblock_3159(4352, 1376), 3);
    add_object(create_objectvanishingblock_3159(4384, 1376), 3);
    add_object(create_objectvanishingblock_3159(4416, 1376), 3);
    add_object(create_objectvanishingblock_3159(4416, 1408), 3);
    add_object(create_objectvanishingblock_3159(4384, 1408), 3);
    add_object(create_objectvanishingblock_3159(4352, 1408), 3);
    add_object(create_objectvanishingblock_3159(4320, 1408), 3);
    add_object(create_objectvanishingblock_3159(4288, 1408), 3);
    add_object(create_objectvanishingblock_3159(4256, 1408), 3);
    add_object(create_objectvanishingblock_3159(4256, 1440), 3);
    add_object(create_objectvanishingblock_3159(4288, 1440), 3);
    add_object(create_objectvanishingblock_3159(4320, 1440), 3);
    add_object(create_objectvanishingblock_3159(4352, 1440), 3);
    add_object(create_objectvanishingblock_3159(4384, 1440), 3);
    add_object(create_objectvanishingblock_3159(4416, 1440), 3);
    add_object(create_objectvanishingblock_3159(4416, 1472), 3);
    add_object(create_objectvanishingblock_3159(4384, 1472), 3);
    add_object(create_objectvanishingblock_3159(4352, 1472), 3);
    add_object(create_objectvanishingblock_3159(4320, 1472), 3);
    add_object(create_objectvanishingblock_3159(4288, 1472), 3);
    add_object(create_objectvanishingblock_3159(4256, 1472), 3);
    add_object(create_objectvanishingblock_3159(4256, 1504), 3);
    add_object(create_objectvanishingblock_3159(4288, 1504), 3);
    add_object(create_objectvanishingblock_3159(4320, 1504), 3);
    add_object(create_objectvanishingblock_3159(4352, 1504), 3);
    add_object(create_objectvanishingblock_3159(4384, 1504), 3);
    add_object(create_objectvanishingblock_3159(4416, 1504), 3);
    add_object(create_monitorbomb_580(8336, 480), 3);
    add_object(create_monitorbomb_580(8368, 480), 3);
    add_object(create_monitorbomb_580(8400, 480), 3);
    add_object(create_monitorbomb_580(8432, 480), 3);
    add_object(create_hazardspikesup_1002(9312, 352), 3);
    add_object(create_hazardspikesup_1002(9344, 352), 3);
    add_object(create_hazardspikesup_1002(9376, 352), 3);
    add_object(create_hazardspikesup_1002(9408, 352), 3);
    add_object(create_hazardspikesup_1002(9440, 352), 3);
    add_object(create_hazardspikesup_1002(9472, 352), 3);
    add_object(create_hazardspikesup_1002(9504, 352), 3);
    add_object(create_hazardspikesup_1002(9536, 352), 3);
    add_object(create_hazardspikesup_1002(9568, 352), 3);
    add_object(create_hazardspikesup_1002(9600, 352), 3);
    add_object(create_hazardspikesup_1002(9632, 352), 3);
    add_object(create_hazardspikesup_1002(9664, 352), 3);
    add_object(create_enemyterreonleftshoulder_3106(2932, 1252), 3);
    add_object(create_enemyterreonrightshoulder_3107(2980, 1252), 3);
    add_object(create_enemyterreonleftleg_3108(2915, 1246), 3);
    add_object(create_enemyterreonrightleg_3109(2996, 1246), 3);
    add_object(create_enemyterreon_3110(2955, 1246), 3);
    add_object(create_effectterreonwarning_3111(2956, 1192), 3);
    add_object(create_enemyobelisk_3160(3836, 1092), 3);
    add_object(create_objectvanishingblock_3159(5632, 1952), 3);
    add_object(create_objectvanishingblock_3159(5600, 1952), 3);
    add_object(create_objectvanishingblock_3159(5568, 1952), 3);
    add_object(create_objectvanishingblock_3159(5536, 1952), 3);
    add_object(create_objectvanishingblock_3159(5504, 1952), 3);
    add_object(create_objectvanishingblock_3159(5472, 1952), 3);
    add_object(create_objectvanishingblock_3159(5472, 1920), 3);
    add_object(create_objectvanishingblock_3159(5504, 1920), 3);
    add_object(create_objectvanishingblock_3159(5536, 1920), 3);
    add_object(create_objectvanishingblock_3159(5568, 1920), 3);
    add_object(create_objectvanishingblock_3159(5600, 1920), 3);
    add_object(create_objectvanishingblock_3159(5632, 1920), 3);
    add_object(create_objectvanishingblock_3159(5632, 1888), 3);
    add_object(create_objectvanishingblock_3159(5600, 1888), 3);
    add_object(create_objectvanishingblock_3159(5568, 1888), 3);
    add_object(create_objectvanishingblock_3159(5536, 1888), 3);
    add_object(create_objectvanishingblock_3159(5504, 1888), 3);
    add_object(create_objectvanishingblock_3159(5472, 1888), 3);
    add_object(create_objectvanishingblock_3159(5472, 1856), 3);
    add_object(create_objectvanishingblock_3159(5504, 1856), 3);
    add_object(create_objectvanishingblock_3159(5536, 1856), 3);
    add_object(create_objectvanishingblock_3159(5568, 1856), 3);
    add_object(create_objectvanishingblock_3159(5600, 1856), 3);
    add_object(create_objectvanishingblock_3159(5632, 1856), 3);
    add_object(create_objectvanishingblock_3159(5632, 1824), 3);
    add_object(create_objectvanishingblock_3159(5600, 1824), 3);
    add_object(create_objectvanishingblock_3159(5568, 1824), 3);
    add_object(create_objectvanishingblock_3159(5536, 1824), 3);
    add_object(create_objectvanishingblock_3159(5504, 1824), 3);
    add_object(create_objectvanishingblock_3159(5472, 1824), 3);
    add_object(create_objectvanishingblock_3159(5472, 1792), 3);
    add_object(create_objectvanishingblock_3159(5504, 1792), 3);
    add_object(create_objectvanishingblock_3159(5536, 1792), 3);
    add_object(create_objectvanishingblock_3159(5568, 1792), 3);
    add_object(create_objectvanishingblock_3159(5600, 1792), 3);
    add_object(create_objectvanishingblock_3159(5632, 1792), 3);
    add_object(create_objectvanishingblock_3159(5632, 1760), 3);
    add_object(create_objectvanishingblock_3159(5600, 1760), 3);
    add_object(create_objectvanishingblock_3159(5568, 1760), 3);
    add_object(create_objectvanishingblock_3159(5536, 1760), 3);
    add_object(create_objectvanishingblock_3159(5504, 1760), 3);
    add_object(create_objectvanishingblock_3159(5472, 1760), 3);
    add_object(create_objectvanishingblock_3159(5472, 1728), 3);
    add_object(create_objectvanishingblock_3159(5504, 1728), 3);
    add_object(create_objectvanishingblock_3159(5536, 1728), 3);
    add_object(create_objectvanishingblock_3159(5568, 1728), 3);
    add_object(create_objectvanishingblock_3159(5600, 1728), 3);
    add_object(create_objectvanishingblock_3159(5632, 1728), 3);
    add_object(create_objectvanishingblock_3159(5632, 1696), 3);
    add_object(create_objectvanishingblock_3159(5600, 1696), 3);
    add_object(create_objectvanishingblock_3159(5568, 1696), 3);
    add_object(create_objectvanishingblock_3159(5536, 1696), 3);
    add_object(create_objectvanishingblock_3159(5504, 1696), 3);
    add_object(create_objectvanishingblock_3159(5472, 1696), 3);
    add_object(create_objectvanishingblock_3159(5472, 1664), 3);
    add_object(create_objectvanishingblock_3159(5504, 1664), 3);
    add_object(create_objectvanishingblock_3159(5536, 1664), 3);
    add_object(create_objectvanishingblock_3159(5568, 1664), 3);
    add_object(create_objectvanishingblock_3159(5600, 1664), 3);
    add_object(create_objectvanishingblock_3159(5632, 1664), 3);
    add_object(create_objectvanishingblock_3159(5632, 1632), 3);
    add_object(create_objectvanishingblock_3159(5600, 1632), 3);
    add_object(create_objectvanishingblock_3159(5568, 1632), 3);
    add_object(create_objectvanishingblock_3159(5536, 1632), 3);
    add_object(create_objectvanishingblock_3159(5504, 1632), 3);
    add_object(create_objectvanishingblock_3159(5472, 1632), 3);
    add_object(create_objectvanishingblock_3159(5472, 1600), 3);
    add_object(create_objectvanishingblock_3159(5504, 1600), 3);
    add_object(create_objectvanishingblock_3159(5536, 1600), 3);
    add_object(create_objectvanishingblock_3159(5568, 1600), 3);
    add_object(create_objectvanishingblock_3159(5600, 1600), 3);
    add_object(create_objectvanishingblock_3159(5632, 1600), 3);
    add_object(create_objectvanishingblock_3159(5024, 1824), 3);
    add_object(create_objectvanishingblock_3159(5056, 1824), 3);
    add_object(create_objectvanishingblock_3159(5088, 1824), 3);
    add_object(create_objectvanishingblock_3159(5120, 1824), 3);
    add_object(create_objectvanishingblock_3159(5152, 1824), 3);
    add_object(create_objectvanishingblock_3159(5184, 1824), 3);
    add_object(create_objectvanishingblock_3159(5216, 1824), 3);
    add_object(create_objectvanishingblock_3159(5248, 1824), 3);
    add_object(create_objectvanishingblock_3159(5248, 1856), 3);
    add_object(create_objectvanishingblock_3159(5216, 1856), 3);
    add_object(create_objectvanishingblock_3159(5184, 1856), 3);
    add_object(create_objectvanishingblock_3159(5152, 1856), 3);
    add_object(create_objectvanishingblock_3159(5120, 1856), 3);
    add_object(create_objectvanishingblock_3159(5088, 1856), 3);
    add_object(create_objectvanishingblock_3159(5056, 1856), 3);
    add_object(create_objectvanishingblock_3159(5024, 1856), 3);
    add_object(create_objectvanishingblock_3159(5024, 1888), 3);
    add_object(create_objectvanishingblock_3159(5056, 1888), 3);
    add_object(create_objectvanishingblock_3159(5088, 1888), 3);
    add_object(create_objectvanishingblock_3159(5120, 1888), 3);
    add_object(create_objectvanishingblock_3159(5152, 1888), 3);
    add_object(create_objectvanishingblock_3159(5184, 1888), 3);
    add_object(create_objectvanishingblock_3159(5216, 1888), 3);
    add_object(create_objectvanishingblock_3159(5248, 1888), 3);
    add_object(create_objectvanishingblock_3159(5248, 1920), 3);
    add_object(create_objectvanishingblock_3159(5216, 1920), 3);
    add_object(create_objectvanishingblock_3159(5184, 1920), 3);
    add_object(create_objectvanishingblock_3159(5152, 1920), 3);
    add_object(create_objectvanishingblock_3159(5120, 1920), 3);
    add_object(create_objectvanishingblock_3159(5088, 1920), 3);
    add_object(create_objectvanishingblock_3159(5056, 1920), 3);
    add_object(create_objectvanishingblock_3159(5024, 1920), 3);
    add_object(create_objectvanishingblock_3159(5024, 1952), 3);
    add_object(create_objectvanishingblock_3159(5056, 1952), 3);
    add_object(create_objectvanishingblock_3159(5088, 1952), 3);
    add_object(create_objectvanishingblock_3159(5120, 1952), 3);
    add_object(create_objectvanishingblock_3159(5152, 1952), 3);
    add_object(create_objectvanishingblock_3159(5184, 1952), 3);
    add_object(create_objectvanishingblock_3159(5216, 1952), 3);
    add_object(create_objectvanishingblock_3159(5248, 1952), 3);
    add_object(create_enemycacteon_1106(4608, 1641), 3);
    add_object(create_enemycacteon_1106(4952, 1777), 3);
    add_object(create_enemywallstinger_3131(4600, 1696), 3);
    add_object(create_enemywallstinger_3131(4688, 1824), 3);
    add_object(create_enemywallstinger_3131(4840, 1824), 3);
    add_object(create_enemywallstinger_3131(4848, 1632), 3);
    add_object(create_enemywallstinger_3131(4976, 1632), 3);
    add_object(create_enemywallstinger_3131(5072, 1696), 3);
    add_object(create_enemywallstinger_3131(5224, 1696), 3);
    add_object(create_enemywallstinger_3131(5320, 1784), 3);
    add_object(create_enemywallstinger_3131(5320, 1864), 3);
    add_object(create_enemywallstinger_3131(5320, 1936), 3);
    add_object(create_enemywallstinger_3131(4976, 1832), 3);
    add_object(create_enemywallstinger_3131(4984, 1928), 3);
    add_object(create_enemyobelisk_3160(9476, 484), 3);
    add_object(create_enemystinger_3016(5375, 2016), 3);
    add_object(create_enemyterreonleftshoulder_3106(2204, 1252), 3);
    add_object(create_enemyterreonrightshoulder_3107(2252, 1252), 3);
    add_object(create_enemyterreonleftleg_3108(2187, 1246), 3);
    add_object(create_enemyterreonrightleg_3109(2268, 1246), 3);
    add_object(create_enemyterreon_3110(2227, 1246), 3);
    add_object(create_effectterreonwarning_3111(2228, 1192), 3);
    add_object(create_laddertop_374(6248, 1215), 3);
    add_object(create_enemystingernest_3086(6248, 1596), 3);
    add_object(create_enemystingernest_3086(6320, 1388), 3);
    add_object(create_laddertop_374(6322, 1215), 3);
    add_object(create_laddertop_374(7568, 191), 3);
    add_object(create_objectcrystal_296(7669, 258), 3);
    add_object(create_objectcrystal_296(7693, 258), 3);
    add_object(create_laddertop_374(9272, 223), 3);
    add_object(create_gimmickspinballchain_3155(10492, 356), 3);
    add_object(create_gimmickspinballchain2_3156(10516, 356), 3);
    add_object(create_gimmickspinballchain3_3157(10492, 380), 3);
    add_object(create_gimmickspinballchain4_3158(10516, 380), 3);
    add_object(create_enemywallstinger_3131(11240, 1376), 3);
    add_object(create_enemywallstinger_3131(11176, 1304), 3);
    add_object(create_enemywallstinger_3131(11104, 1256), 3);
    add_object(create_enemywallstinger_3131(11032, 1200), 3);
    add_object(create_enemywallstinger_3131(11104, 1328), 3);
    add_object(create_enemywallstinger_3131(11304, 1152), 3);
    add_object(create_enemywallstinger_3131(11288, 1432), 3);
    add_object(create_enemywallstinger_3131(11184, 1400), 3);
    add_object(create_objectcrystal_296(8685, 562), 3);
    add_object(create_objectcrystal_296(8653, 562), 3);
    add_object(create_objectcrystal_296(8621, 562), 3);
    add_object(create_objectcrystal_296(8589, 562), 3);
    add_object(create_monitorfireshield_345(9488, 296), 3);
    add_object(create_objectcrystal_296(10125, 378), 3);
    add_object(create_objectcrystal_296(10101, 402), 3);
    add_object(create_objectcrystal_296(10149, 402), 3);
    add_object(create_objectcrystal_296(10125, 426), 3);
    add_object(create_objectcrystal_296(10293, 298), 3);
    add_object(create_objectcrystal_296(10269, 322), 3);
    add_object(create_objectcrystal_296(10317, 322), 3);
    add_object(create_objectcrystal_296(10293, 346), 3);
    add_object(create_hazardgiantsword_3168(10688, 272), 3);
    add_object(create_hazardgiantsword_3168(10400, 432), 3);
    add_object(create_monitorrings_424(10672, 448), 3);
    add_object(create_monitorbomb_580(10384, 608), 3);
    add_object(create_monitorkeystone_579(10224, 608), 3);
    add_object(create_monitorbomb_580(7504, 1088), 3);
    add_object(create_monitorbomb_580(7472, 1088), 3);
    add_object(create_monitorbomb_580(7440, 1088), 3);
    add_object(create_hazardgiantsword_3168(9312, 528), 3);
    add_object(create_gimmickspinball_1299(10016, 528), 3);
    add_object(create_gimmickspinball_1299(10448, 368), 3);
    add_object(create_monitorcrystals_341(8864, 480), 3);
    add_object(create_objectcodec_371(4354, 1597), 3);
    add_object(create_objectcodec_371(2490, 421), 3);
    add_object(create_objectcodec_371(9106, 285), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_lightray1_676(3504, 192), 4);
    add_background_object(create_lightray1_676(3488, 224), 4);
    add_background_object(create_lightray2_683(3472, 256), 4);
    add_background_object(create_lightray1_676(3656, 192), 4);
    add_background_object(create_lightray2_683(3640, 224), 4);
    add_background_object(create_lightray1_676(2344, 192), 4);
    add_background_object(create_lightray2_683(2328, 224), 4);
    add_background_object(create_lightray1_676(2496, 192), 4);
    add_background_object(create_lightray1_676(2480, 224), 4);
    add_background_object(create_lightray2_683(2464, 256), 4);
    add_background_object(create_lightray1_676(2744, 192), 4);
    add_background_object(create_lightray2_683(2728, 224), 4);
    add_background_object(create_lightray1_676(2168, 192), 4);
    add_background_object(create_lightray1_676(2152, 224), 4);
    add_background_object(create_lightray2_683(2136, 256), 4);
    add_background_object(create_lightray1_676(840, 64), 4);
    add_background_object(create_lightray2_683(824, 96), 4);
    add_background_object(create_lightray1_676(1152, 64), 4);
    add_background_object(create_lightray1_676(1136, 96), 4);
    add_background_object(create_lightray1_676(1288, 64), 4);
    add_background_object(create_lightray2_683(1120, 128), 4);
    add_background_object(create_lightray2_683(1272, 96), 4);
    add_background_object(create_lightray1_676(1008, 64), 4);
    add_background_object(create_lightray2_683(992, 96), 4);
    add_background_object(create_lightray1_676(1440, 64), 4);
    add_background_object(create_lightray1_676(1424, 96), 4);
    add_background_object(create_lightray2_683(1408, 128), 4);
    add_background_object(create_lightray1_676(1736, 64), 4);
    add_background_object(create_lightray1_676(1720, 96), 4);
    add_background_object(create_lightray1_676(1872, 64), 4);
    add_background_object(create_lightray2_683(1704, 128), 4);
    add_background_object(create_lightray2_683(1856, 96), 4);
    add_background_object(create_lightray1_676(1592, 64), 4);
    add_background_object(create_lightray2_683(1576, 96), 4);
    add_background_object(create_lightray1_676(2024, 64), 4);
    add_background_object(create_lightray1_676(2008, 96), 4);
    add_background_object(create_lightray2_683(1992, 128), 4);
    add_background_object(create_lightray1_676(376, 64), 4);
    add_background_object(create_lightray1_676(360, 96), 4);
    add_background_object(create_lightray1_676(512, 64), 4);
    add_background_object(create_lightray2_683(344, 128), 4);
    add_background_object(create_lightray2_683(496, 96), 4);
    add_background_object(create_lightray1_676(232, 64), 4);
    add_background_object(create_lightray2_683(216, 96), 4);
    add_background_object(create_lightray1_676(664, 64), 4);
    add_background_object(create_lightray1_676(648, 96), 4);
    add_background_object(create_lightray2_683(632, 128), 4);
    add_background_object(create_lightray1_676(7528, 224), 4);
    add_background_object(create_lightray1_676(7512, 256), 4);
    add_background_object(create_lightray2_683(7496, 288), 4);
    add_background_object(create_lightray1_676(7696, 224), 4);
    add_background_object(create_lightray2_683(7680, 256), 4);
    add_background_object(create_lightray1_676(7872, 224), 4);
    add_background_object(create_lightray1_676(7856, 256), 4);
    add_background_object(create_lightray2_683(7840, 288), 4);
    add_background_object(create_lightray1_676(8016, 224), 4);
    add_background_object(create_lightray2_683(8000, 256), 4);
    add_background_object(create_lightray1_676(8176, 224), 4);
    add_background_object(create_lightray1_676(8160, 256), 4);
    add_background_object(create_lightray2_683(8144, 288), 4);
    add_background_object(create_lightray1_676(8320, 224), 4);
    add_background_object(create_lightray2_683(8304, 256), 4);
    add_background_object(create_lightray1_676(8552, 256), 4);
    add_background_object(create_lightray1_676(8536, 288), 4);
    add_background_object(create_lightray2_683(8520, 320), 4);
    add_background_object(create_lightray1_676(8720, 256), 4);
    add_background_object(create_lightray2_683(8704, 288), 4);
    add_background_object(create_lightray1_676(9024, 256), 4);
    add_background_object(create_lightray2_683(9008, 288), 4);
    add_background_object(create_lightray1_676(9320, 256), 4);
    add_background_object(create_lightray1_676(9304, 288), 4);
    add_background_object(create_lightray2_683(9288, 320), 4);
    add_background_object(create_lightray1_676(9496, 256), 4);
    add_background_object(create_lightray2_683(9480, 288), 4);
    add_background_object(create_lightray1_676(9672, 256), 4);
    add_background_object(create_lightray1_676(9656, 288), 4);
    add_background_object(create_lightray2_683(9640, 320), 4);
    add_background_object(create_lightray1_676(9840, 256), 4);
    add_background_object(create_lightray2_683(9824, 288), 4);
    add_background_object(create_lightray1_676(10016, 256), 4);
    add_background_object(create_lightray1_676(10000, 288), 4);
    add_background_object(create_lightray2_683(9984, 320), 4);
    add_background_object(create_lightray1_676(10176, 256), 4);
    add_background_object(create_lightray2_683(10160, 288), 4);
    add_background_object(create_lightray1_676(10368, 256), 4);
    add_background_object(create_lightray1_676(10352, 288), 4);
    add_background_object(create_lightray2_683(10336, 320), 4);
    add_background_object(create_lightray1_676(10496, 256), 4);
    add_background_object(create_lightray2_683(10480, 288), 4);
    add_background_object(create_lightray1_676(10640, 256), 4);
    add_background_object(create_lightray1_676(10624, 288), 4);
    add_background_object(create_lightray2_683(10608, 320), 4);
    add_background_object(create_plcavebrick1_3145(7280, 96), 4);
    add_background_object(create_plcavebrick1_3145(7152, 96), 4);
    add_background_object(create_plcavebrick1_3145(7536, 96), 4);
    add_background_object(create_plcavebrick1_3145(7408, 96), 4);
    add_background_object(create_plcavebrick1_3145(7664, 96), 4);
    add_background_object(create_plcavebrick1_3145(7792, 96), 4);
    add_background_object(create_plcavebrick1_3145(7920, 96), 4);
    add_background_object(create_plcavebrick1_3145(8048, 96), 4);
    add_background_object(create_plcavebrick1_3145(8176, 96), 4);
    add_background_object(create_plcavebrick1_3145(8304, 96), 4);
    add_background_object(create_plcavebrick1_3145(8688, 128), 4);
    add_background_object(create_plcavebrick1_3145(8432, 96), 4);
    add_background_object(create_plcavebrick1_3145(8560, 128), 4);
    add_background_object(create_plcavebrick1_3145(8816, 128), 4);
    add_background_object(create_plcavebrick1_3145(8944, 128), 4);
    add_background_object(create_plcavebrick4_3148(8528, 224), 4);
    add_background_object(create_plcavebrick1_3145(9072, 128), 4);
    add_background_object(create_plcavebrick1_3145(9200, 128), 4);
    add_background_object(create_plcavebrick1_3145(9328, 128), 4);
    add_background_object(create_plcavebrick1_3145(9456, 128), 4);
    add_background_object(create_plcavebrick1_3145(9584, 128), 4);
    add_background_object(create_plcavebrick1_3145(9712, 128), 4);
    add_background_object(create_plcavebrick1_3145(9840, 128), 4);
    add_background_object(create_plcavebrick1_3145(9968, 128), 4);
    add_background_object(create_plcavebrick1_3145(10096, 128), 4);
    add_background_object(create_plcavebrick1_3145(10224, 128), 4);
    add_background_object(create_plcavebrick1_3145(10352, 128), 4);
    add_background_object(create_plcavebrick1_3145(10480, 128), 4);
    add_background_object(create_plcavebrick1_3145(10608, 128), 4);
    add_background_object(create_plcavebrick1_3145(10736, 128), 4);
    add_background_object(create_plcavebrick1_3145(10864, 128), 4);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_573(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-91, 273), 5);
    add_object(create_playerskincarolbike_399(-104, 264), 5);
    add_object(create_playerskinmilla_463(-91, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_257(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_131(-120, 136), 5);
    add_object(create_playerinput_19(-440, 176), 5);
    add_object(create_player_406(-123, 213), 5);
    add_object(create_playersensorleft_407(-116, 172), 5);
    add_object(create_playersensorleftbig_408(-107, 173), 5);
    add_object(create_playersensorright_409(-92, 172), 5);
    add_object(create_playersensorrightbig_410(-83, 173), 5);
    add_object(create_playersensortop_411(-116, 188), 5);
    add_object(create_playersensortopbig_412(-107, 189), 5);
    add_object(create_playersensorbottom_413(-92, 188), 5);
    add_object(create_playersensorbottombig_414(-83, 189), 5);
    add_object(create_playersensorslopes_415(-67, 173), 5);
    add_object(create_playersensorplatform_416(-67, 189), 5);
    add_object(create_playersensorleftangle_417(-159, 241), 5);
    add_object(create_playersensorrightangle_418(-151, 241), 5);
    add_object(create_playersensorleftedge_419(-159, 209), 5);
    add_object(create_playersensorrightedge_420(-151, 209), 5);
    add_object(create_layerchangeswitch_421(-312, -8), 5);
    add_object(create_layerchangeto0_422(-296, -8), 5);
    add_object(create_layerchangeto1_423(-280, -8), 5);
    add_object(create_objectpetal_319(-295, 81), 5);
    add_object(create_monitorbroken_347(-248, -16), 5);
    add_object(create_monitorrings_424(-248, 16), 5);
    add_object(create_monitorcrystals_341(-248, 48), 5);
    add_object(create_monitorfireshield_345(-248, 80), 5);
    add_object(create_monitormetalshield_346(-248, 112), 5);
    add_object(create_monitorwatershield_344(-248, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_348(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_580(-248, 272), 5);
    add_object(create_effectsdust01_349(-383, 25), 5);
    add_object(create_hazardspikesup_1002(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2264, -72), 5);
    add_object(create_cameralimitbossleft_438(2103, -192), 5);
    add_object(create_cameralimitbossright_439(2424, -192), 5);
    add_object(create_cameralimitbosstop_440(2264, -313), 5);
    add_object(create_cameratriggerboss_441(2120, -200), 5);
    add_object(create_scorevalues_442(-376, -72), 5);
    add_object(create_obj1up_354(-528, 45), 5);
    add_object(create_obj200pts_355(-512, 45), 5);
    add_object(create_obj500pts_443(-488, 45), 5);
    add_object(create_ringsparkle_147(-433, 50), 5);
    add_object(create_sparkle1_317(-433, 103), 5);
    add_object(create_sparkle5_353(-433, 134), 5);
    add_object(create_sparkle2_350(-401, 103), 5);
    add_object(create_sparkle3_351(-369, 103), 5);
    add_object(create_sparkle4_352(-337, 103), 5);
    add_object(create_controllermusic_136(-192, -88), 5);
    add_object(create_stringparser_444(-72, -88), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
    add_object(create_masterinput_20(-464, 176), 5);
    add_object(create_masterlevel_37(-120, -8), 5);
    add_object(create_masterringloss_448(-104, -8), 5);
    add_object(create_thunderspark_356(-400, 40), 5);
    add_object(create_yellowspringupleft_449(-296, 304), 5);
    add_object(create_yellowspringupright_450(-296, 264), 5);
    add_object(create_yellowspringup_451(-296, 184), 5);
    add_object(create_yellowspringright_452(-280, 224), 5);
    add_object(create_yellowspringleft_453(-296, 224), 5);
    add_object(create_yellowspringdown_454(-296, 200), 5);
    add_object(create_redspringupright_455(-336, 264), 5);
    add_object(create_redspringupleft_456(-336, 304), 5);
    add_object(create_redspringup_457(-336, 184), 5);
    add_object(create_redspringright_458(-320, 224), 5);
    add_object(create_redspringleft_459(-336, 224), 5);
    add_object(create_redspringdown_460(-336, 200), 5);
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_inputsp1_21(-416, 176), 5);
    add_object(create_globalinputdata_22(-392, 176), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guiweaponslot_472(160, -40), 6);
    add_object(create_guienergy_132(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_130(8, 19), 6);
    add_object(create_guiicon_469(135, 12), 6);
    add_object(create_guipause_470(0, 101), 6);
    add_object(create_guilives_471(164, 19), 6);
    add_object(create_guiweaponslot_472(144, -40), 6);
    add_object(create_guiweaponslot_472(128, -40), 6);
    add_object(create_guiweaponslot_472(112, -40), 6);
    add_object(create_guiweaponslot_472(96, -40), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guitimer_581(216, 0), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_cacteon_floor_running = false;
    loop_cacteon_floor_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_stinger_running = false;
    loop_stinger_index = 0;
    loop_gimmik_bridge12_rightside_running = false;
    loop_gimmik_bridge12_rightside_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_petal_loss_running = false;
    loop_petal_loss_index = 0;
    loop_player01_interruption_action_running = false;
    loop_player01_interruption_action_index = 0;
    loop_dig_crystals_running = false;
    loop_dig_crystals_index = 0;
    loop_collect_item_running = false;
    loop_collect_item_index = 0;
    loop_iterate_query_me_stop_running = false;
    loop_iterate_query_me_stop_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_reposition_skin_running = false;
    loop_reposition_skin_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_cacteon_running = false;
    loop_cacteon_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_player01detectsensortop_running = false;
    loop_player01detectsensortop_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_process_call_play_music_running = false;
    loop_process_call_play_music_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_cp_running = false;
    loop_cp_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_sound_explode0_running = false;
    loop_sound_explode0_index = 0;
    loop_sound_explode7_running = false;
    loop_sound_explode7_index = 0;
    loop_sound_explode6_running = false;
    loop_sound_explode6_index = 0;
    loop_sound_explode5_running = false;
    loop_sound_explode5_index = 0;
    loop_sound_explode4_running = false;
    loop_sound_explode4_index = 0;
    loop_sound_die_running = false;
    loop_sound_die_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_player01detectsensormain_running = false;
    loop_player01detectsensormain_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_link_objects_1_running = false;
    loop_link_objects_1_index = 0;
    loop_rings_ringloss_running = false;
    loop_rings_ringloss_index = 0;
    loop_play_music_0_running = false;
    loop_play_music_0_index = 0;
    loop_play_music_1_running = false;
    loop_play_music_1_index = 0;
    loop_play_music_2_running = false;
    loop_play_music_2_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_play_music_4_running = false;
    loop_play_music_4_index = 0;
    loop_play_music_5_running = false;
    loop_play_music_5_index = 0;
    loop_play_music_6_running = false;
    loop_play_music_6_index = 0;
    loop_play_music_7_running = false;
    loop_play_music_7_index = 0;
    loop_play_music_8_running = false;
    loop_play_music_8_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
    loop_player01detectsensorangles_running = false;
    loop_player01detectsensorangles_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_spawn_crystals_running = false;
    loop_spawn_crystals_index = 0;
    loop_player01detectsensorslope_running = false;
    loop_player01detectsensorslope_index = 0;
    loop_start_player_running = false;
    loop_start_player_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_player01down_running = false;
    loop_player01down_index = 0;
    loop_camera_mode2_running = false;
    loop_camera_mode2_index = 0;
    loop_camera_mode1_running = false;
    loop_camera_mode1_index = 0;
    loop_camera_mode0_running = false;
    loop_camera_mode0_index = 0;
    loop_toolsanglecalculator_running = false;
    loop_toolsanglecalculator_index = 0;
    loop_monitorsunstuckfromground_running = false;
    loop_monitorsunstuckfromground_index = 0;
    loop_player01detectsensorleft_running = false;
    loop_player01detectsensorleft_index = 0;
    loop_action_land_running = false;
    loop_action_land_index = 0;
    loop_check_death_running = false;
    loop_check_death_index = 0;
    loop_plaftorms_updateposition_running = false;
    loop_plaftorms_updateposition_index = 0;
    loop_shift_query_me_running = false;
    loop_shift_query_me_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
    loop_stop_player_running = false;
    loop_stop_player_index = 0;
    loop_gui_shiftup_running = false;
    loop_gui_shiftup_index = 0;
    loop_player01wallcollision_running = false;
    loop_player01wallcollision_index = 0;
    loop_rings_ringloss_creation_running = false;
    loop_rings_ringloss_creation_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_weapon_running = false;
    loop_weapon_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_gimmik_bridge12_leftside_running = false;
    loop_gimmik_bridge12_leftside_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_54, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_54, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_54, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_54, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_54, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_54, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_54, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_54, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_54, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_54, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_54, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_54, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_54, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_54, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_54, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_54, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_54, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_54, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_54, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_54, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_54, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_54, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_54, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_54, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_54, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_54, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_54, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_54, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_54, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_54, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_54, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_54, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_54, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_54, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_54, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_54, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_54, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_54, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_54, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_54, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_54, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_54, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_54, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_54, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_54, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_54, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_54, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_54, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_54, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_54, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_54, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_54, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_54, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_54, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1489_16 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    not_always_1557_16 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1302_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1040_13 = loop_count;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1429_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1489_53 = loop_count;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1724_17 = loop_count;
    not_always_1746_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_556_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_1745_14 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    not_always_180_8 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_66_0 = loop_count;
    not_always_1487_53 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_12351()
{
    // event 2039_55
    {
        if (!(group_main_engine_1)) goto event_2039_55_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss4_ogg_207, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2039_55_end: ;
}
void Frames::loop_play_music_4_55()
{
    event_func_12351();
}
void Frames::event_func_12352()
{
    // event 1669_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1669_55_end;
        if (!((global_values->get(26)) == (0))) goto event_1669_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(8)) == (0))) goto event_1669_55_end;
        media.play(str_data_voices_88+global_strings->get(11)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 2)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 8)+str_ogg_90, 20-1);
    }
    event_1669_55_end: ;
}
void Frames::event_func_12353()
{
    // event 1670_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1670_55_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 0);
    }
    event_1670_55_end: ;
}
void Frames::event_func_12354()
{
    // event 1671_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_dialog_system_dialog_voices_voice_acting_1)) goto event_1671_55_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)) < (6))) goto event_1671_55_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 1);
    }
    event_1671_55_end: ;
}
void Frames::event_func_12355()
{
    // event 1703_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1703_55_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1703_55_end: ;
}
void Frames::loop_voice_55()
{
    event_func_12352();
    event_func_12353();
    event_func_12354();
    event_func_12355();
}
void Frames::loop_wrapper_sound_hurt1_55(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_55(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_55(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_55(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_55(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_55(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_55(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_55(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_55(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_55(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_55(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
