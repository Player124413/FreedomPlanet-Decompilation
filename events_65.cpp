#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_idle3_24(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_24(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_24(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_24(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_24(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_24(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_24(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_24(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_24(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_24(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_24(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_24(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_24(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_24(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_24(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_24(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_24(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_24(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_24(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_24(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_24(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_24();
}
void Frames::loop_wrapper_play_music_6_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_24();
}
void Frames::loop_wrapper_play_music_7_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_24();
}
void Frames::loop_wrapper_process_call_resume_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_process_call_unqueue_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_24(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_5441()
{
    // event 1562_24
    {
        if (!(group_main_engine_1)) goto event_1562_24_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1562_24_end;
        ((Active*)((Active*)col_instance_2))->get_movement()->bounce(true);
    }
    event_1562_24_end: ;
}
void Frames::col_7_24()
{
    event_func_5441();
}
void Frames::event_func_5442()
{
    // event 1459_24
    {
        if (!(group_main_engine_1)) goto event_1459_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1459_24_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1459_24_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1459_24_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1459_24_end: ;
}
void Frames::col_10_24()
{
    event_func_5442();
}
void Frames::event_func_5443()
{
    // event 1614_24
    {
        if (!(group_main_engine_1)) goto event_1614_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1614_24_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1614_24_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1614_24_end: ;
}
void Frames::col_12_24()
{
    event_func_5443();
}
void Frames::event_func_5444()
{
    // event 1561_24
    {
        if (!(group_main_engine_1)) goto event_1561_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1561_24_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(0))) goto event_1561_24_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1561_24_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_speed(0);
    }
    event_1561_24_end: ;
}
void Frames::col_13_24()
{
    event_func_5444();
}
void Frames::event_func_5445()
{
    // event 1572_24
    {
        if (!(group_main_engine_1)) goto event_1572_24_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(2))) goto event_1572_24_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(1)) > (0))) goto event_1572_24_end;
        FrameObject * single_instance_1572_24_0; single_instance_1572_24_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_347(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1572_24_0 == NULL)
                single_instance_1572_24_0 = new_obj;
        }
        FrameObject * single_instance_1572_24_1; single_instance_1572_24_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1572_24_1 == NULL)
                single_instance_1572_24_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1572_24_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1572_24_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1572_24_0))->move_back();
    }
    event_1572_24_end: ;
}
void Frames::col_15_24()
{
    event_func_5445();
}
void Frames::event_func_5446()
{
    // event 1458_24
    {
        if (!(group_main_engine_1)) goto event_1458_24_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1458_24_end;
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->force_frame(2);
        ((Active*)((Active*)col_instance_1))->restore_frame();
        ((Active*)((Active*)col_instance_2))->get_movement()->stop(true);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
    }
    event_1458_24_end: ;
}
void Frames::col_17_24()
{
    event_func_5446();
}
void Frames::event_func_5447()
{
    // event 1600_24
    {
        if (!(group_main_engine_1)) goto event_1600_24_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1600_24_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) > (10))) goto event_1600_24_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(0))) goto event_1600_24_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(0);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        ((Active*)((Active*)col_instance_2))->advance_movement(+1);
        ((Active*)((Active*)col_instance_2))->set_scale(1);
    }
    event_1600_24_end: ;
}
void Frames::col_18_24()
{
    event_func_5447();
}
void Frames::event_func_5448()
{
    // event 1515_24
    {
        if (!(group_main_engine_1)) goto event_1515_24_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1515_24_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1515_24_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, ((Active*)col_instance_2)->alterables->values.get(2)*-1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(3, ((Active*)col_instance_2)->alterables->values.get(3)*-1);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
    }
    event_1515_24_end: ;
}
void Frames::col_19_24()
{
    event_func_5448();
}
void Frames::event_func_5449()
{
    // event 1461_24
    {
        if (!(group_main_engine_1)) goto event_1461_24_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) > (0))) goto event_1461_24_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 0);
    }
    event_1461_24_end: ;
}
void Frames::col_22_24()
{
    event_func_5449();
}
void Frames::event_func_5450()
{
    // event 1456_24
    {
        if (!(group_main_engine_1)) goto event_1456_24_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1456_24_end;
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
        ((Active*)((Active*)col_instance_2))->get_movement()->stop(true);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
    }
    event_1456_24_end: ;
}
void Frames::col_23_24()
{
    event_func_5450();
}
void Frames::event_func_5451()
{
    // event 1533_24
    {
        if (!(group_main_engine_1)) goto event_1533_24_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(4, 0-((Active*)col_instance_2)->alterables->values.get(4));
    }
    event_1533_24_end: ;
}
void Frames::col_26_24()
{
    event_func_5451();
}
void Frames::event_func_5452()
{
    // event 1455_24
    {
        if (!(group_main_engine_1)) goto event_1455_24_end;
        if (!check_not_overlap(((Active*)col_instance_1), gimmickfireballturretback_1290_instances)) goto event_1455_24_end;
        ((Active*)((Active*)col_instance_1))->get_movement()->stop(true);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
    }
    event_1455_24_end: ;
}
void Frames::col_31_24()
{
    event_func_5452();
}
void Frames::test_collisions_24()
{
    test_collisions(qualifier_7, enemysporeprojectile_1085_instances, 2147483648, 1, (EventFunction)&Frames::col_0_21);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(playercharactersensor_400_instances, enemyrock_674_instances, 1, 1, (EventFunction)&Frames::col_1_16);
    test_collisions_save(playerreflect_464_instances, enemyfiresprite_1219_instances, 2, 1, (EventFunction)&Frames::col_7_24);
    test_collisions(playercharactersensor_400_instances, enemysporeprojectile_1085_instances, 2, 2, (EventFunction)&Frames::col_7_21);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, gimmickfireball_1220_instances, 4, 1, (EventFunction)&Frames::col_10_24);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, enemyspark_1225_instances, 8, 1, (EventFunction)&Frames::col_12_24);
    test_collisions(playercharactersensor_400_instances, enemyfiresprite_1219_instances, 16, 2, (EventFunction)&Frames::col_13_24);
    test_collisions(qualifier_7, enemyrock_674_instances, 33554432, 2, (EventFunction)&Frames::col_0_16);
    test_collisions(qualifier_19, enemyiris_1307_instances, 134217728, 1, (EventFunction)&Frames::col_15_24);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 4, (EventFunction)&Frames::col_3_13);
    test_collisions_save(shieldflamefront_333_instances, gimmickfireball_1220_instances, 1, 2, (EventFunction)&Frames::col_17_24);
    test_collisions(playerreflect_464_instances, enemyrock_674_instances, 8, 4, (EventFunction)&Frames::col_18_24);
    test_collisions(playerreflect_464_instances, enemysporeprojectile_1085_instances, 16, 4, (EventFunction)&Frames::col_19_24);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 4194304, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(enemyiris_1307_instances, objectpot_1309_instances, 2, 1, (EventFunction)&Frames::col_22_24);
    test_collisions_save(playerreflect_464_instances, gimmickfireball_1220_instances, 32, 4, (EventFunction)&Frames::col_23_24);
    test_collisions(shieldwater_335_instances, enemysporeprojectile_1085_instances, 1, 8, (EventFunction)&Frames::col_21_21);
    test_collisions(qualifier_20, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(enemylimiter_367_instances, enemyslug_1306_instances, 1, 1, (EventFunction)&Frames::col_26_24);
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
    for (it1 = gimmickfireball_1220_instances.begin(); it1 != gimmickfireball_1220_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background_save()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_31_24();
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
    for (it1 = enemyrock_674_instances.begin(); it1 != enemyrock_674_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_20_16();
    }
}
void Frames::event_func_5453()
{
    // event 2_24
    {
        if (!(group_main_engine_1)) goto event_2_24_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingplatform_1295_instances)) goto event_2_24_end;
        gimmickrollingplatform_1295_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(21);
        }
    }
    event_2_24_end: ;
}
void Frames::event_func_5454()
{
    // event 3_24
    {
        if (!(group_main_engine_1)) goto event_3_24_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickrollingplatform_1295_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrollingplatform_1295_instances)) goto event_3_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_3_24_end;
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (270))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(21))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1295_instances.has_selection()) goto event_3_24_end;
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 1);
            ((Active*)*it)->alterables->flags.enable(21);
        }
    }
    event_3_24_end: ;
}
void Frames::event_func_5455()
{
    // event 4_24
    bool or_result_4_24 = false;
    bool or_temp_result_4_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_4_24_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_4_24_0_end;
        gimmickrollingplatform_1295_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1295_instances.has_selection()) goto or_event_4_24_0_end;
        or_result_4_24 = true;
        or_temp_result_4_24_0 = true;
    }
    or_event_4_24_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    gimmickrollingplatform_1295_instances.clear_saved_selection();
    if (or_temp_result_4_24_0) {
        playermovementvalues_257_instances.save_selection();
        gimmickrollingplatform_1295_instances.save_selection();
    }
    // event 4_24
    bool or_temp_result_4_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_4_24_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_4_24_1_end;
        gimmickrollingplatform_1295_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1295_instances.has_selection()) goto or_event_4_24_1_end;
        or_result_4_24 = true;
        or_temp_result_4_24_1 = true;
        or_event_4_24_1_end: ;
        if (or_temp_result_4_24_1) {
            playermovementvalues_257_instances.save_selection();
            gimmickrollingplatform_1295_instances.save_selection();
        }
        if (!or_result_4_24) goto or_final_or_event_4_24_1_end;
        playermovementvalues_257_instances.empty_selection();
        gimmickrollingplatform_1295_instances.empty_selection();
        if (or_temp_result_4_24_0 || or_temp_result_4_24_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_4_24_0 || or_temp_result_4_24_1) {
            gimmickrollingplatform_1295_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, -1);
            ((Active*)*it)->alterables->flags.enable(21);
        }
    }
    or_final_or_event_4_24_1_end: ;
}
void Frames::event_func_5456()
{
    // event 5_24
    {
        if (!(group_main_engine_1)) goto event_5_24_end;
        gimmickrollingplatform_1295_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1295_instances.has_selection()) goto event_5_24_end;
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.05, 6));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_5_24_end: ;
}
void Frames::event_func_5457()
{
    // event 6_24
    bool or_result_6_24 = false;
    bool or_temp_result_6_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_6_24_0_end;
        gimmickrollingplatform_1295_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1295_instances.has_selection()) goto or_event_6_24_0_end;
        or_result_6_24 = true;
        or_temp_result_6_24_0 = true;
    }
    or_event_6_24_0_end: ;
    gimmickrollingplatform_1295_instances.clear_saved_selection();
    if (or_temp_result_6_24_0) {
        gimmickrollingplatform_1295_instances.save_selection();
    }
    // event 6_24
    bool or_temp_result_6_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_6_24_1_end;
        gimmickrollingplatform_1295_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1295_instances.has_selection()) goto or_event_6_24_1_end;
        or_result_6_24 = true;
        or_temp_result_6_24_1 = true;
        or_event_6_24_1_end: ;
        if (or_temp_result_6_24_1) {
            gimmickrollingplatform_1295_instances.save_selection();
        }
        if (!or_result_6_24) goto or_final_or_event_6_24_1_end;
        gimmickrollingplatform_1295_instances.empty_selection();
        if (or_temp_result_6_24_0 || or_temp_result_6_24_1) {
            gimmickrollingplatform_1295_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.05, 0));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(1));
        }
    }
    or_final_or_event_6_24_1_end: ;
}
void Frames::event_func_5458()
{
    // event 7_24
    {
        if (!(group_main_engine_1)) goto event_7_24_end;
        gimmickrollingplatform_1295_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1295_instances.has_selection()) goto event_7_24_end;
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 360);
            ((Active*)*it)->alterables->values.add(4, 360);
        }
    }
    event_7_24_end: ;
}
void Frames::event_func_5459()
{
    // event 8_24
    bool or_result_8_24 = false;
    bool or_temp_result_8_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_8_24_0_end;
        gimmickrollingplatform_1295_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1295_instances.has_selection()) goto or_event_8_24_0_end;
        or_result_8_24 = true;
        or_temp_result_8_24_0 = true;
    }
    or_event_8_24_0_end: ;
    gimmickrollingplatform_1295_instances.clear_saved_selection();
    if (or_temp_result_8_24_0) {
        gimmickrollingplatform_1295_instances.save_selection();
    }
    // event 8_24
    bool or_temp_result_8_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_8_24_1_end;
        gimmickrollingplatform_1295_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (90))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1295_instances.has_selection()) goto or_event_8_24_1_end;
        or_result_8_24 = true;
        or_temp_result_8_24_1 = true;
        or_event_8_24_1_end: ;
        if (or_temp_result_8_24_1) {
            gimmickrollingplatform_1295_instances.save_selection();
        }
        if (!or_result_8_24) goto or_final_or_event_8_24_1_end;
        gimmickrollingplatform_1295_instances.empty_selection();
        if (or_temp_result_8_24_0 || or_temp_result_8_24_1) {
            gimmickrollingplatform_1295_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.05, -6));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(1));
        }
    }
    or_final_or_event_8_24_1_end: ;
}
void Frames::event_func_5460()
{
    // event 9_24
    {
        if (!(group_main_engine_1)) goto event_9_24_end;
        gimmickrollingplatform_1295_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (270))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1295_instances.has_selection()) goto event_9_24_end;
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.05, 0));
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(1));
        }
    }
    event_9_24_end: ;
}
void Frames::event_func_5461()
{
    // event 10_24
    {
        if (!(group_main_engine_1)) goto event_10_24_end;
        gimmickrollingplatform_1295_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) != (0))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatform_1295_instances.has_selection()) goto event_10_24_end;
        for (ObjectIterator it(gimmickrollingplatform_1295_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
        }
    }
    event_10_24_end: ;
}
void Frames::event_func_5462()
{
    // event 547_24
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_547_24_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_547_24_end;
        FrameObject * single_instance_547_24_0; single_instance_547_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_547_24_0 == NULL)
                    single_instance_547_24_0 = new_obj;
            }
        }
        if (single_instance_547_24_0 == NULL) {
            single_instance_547_24_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_547_24_0->destroy();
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
                loop_spawndebris_24();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_547_24_end: ;
}
void Frames::event_func_5463()
{
    // event 564_24
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_564_24_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_564_24_end;
        FrameObject * single_instance_564_24_0; single_instance_564_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_564_24_0 == NULL)
                    single_instance_564_24_0 = new_obj;
            }
        }
        if (single_instance_564_24_0 == NULL) {
            single_instance_564_24_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_564_24_0->destroy();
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
                loop_spawndebris_24();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_564_24_end: ;
}
void Frames::event_func_5464()
{
    // event 698_24
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_698_24_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_698_24_end;
        FrameObject * single_instance_698_24_0; single_instance_698_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_698_24_0 == NULL)
                    single_instance_698_24_0 = new_obj;
            }
        }
        if (single_instance_698_24_0 == NULL) {
            single_instance_698_24_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_698_24_0->destroy();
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
                loop_spawndebris_24();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_698_24_end: ;
}
void Frames::event_func_5465()
{
    // event 1404_24
    {
        if (!(group_main_engine_1)) goto event_1404_24_end;
        breakableruins_1308_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1404_24_end: ;
}
void Frames::event_func_5466()
{
    // event 1405_24
    bool or_result_1405_24 = false;
    bool or_temp_result_1405_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1405_24_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1405_24_0_end;
        or_result_1405_24 = true;
        or_temp_result_1405_24_0 = true;
    }
    or_event_1405_24_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1405_24_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1405_24
    bool or_temp_result_1405_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1405_24_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1405_24_1_end;
        or_result_1405_24 = true;
        or_temp_result_1405_24_1 = true;
        or_event_1405_24_1_end: ;
        if (or_temp_result_1405_24_1) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_1405_24) goto or_final_or_event_1405_24_1_end;
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1405_24_0 || or_temp_result_1405_24_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        breakableruins_1308_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1405_24_1_end: ;
}
void Frames::event_func_5467()
{
    // event 1406_24
    bool or_result_1406_24 = false;
    bool or_temp_result_1406_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1406_24_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1406_24_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1406_24_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakableruins_1308_instances)) goto or_event_1406_24_0_end;
        or_result_1406_24 = true;
        or_temp_result_1406_24_0 = true;
    }
    or_event_1406_24_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    breakableruins_1308_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    if (or_temp_result_1406_24_0) {
        playermovementvalues_257_instances.save_selection();
        breakableruins_1308_instances.save_selection();
        playerothers_131_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
    }
    // event 1406_24
    bool or_temp_result_1406_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1406_24_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1406_24_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1406_24_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakableruins_1308_instances)) goto or_event_1406_24_1_end;
        or_result_1406_24 = true;
        or_temp_result_1406_24_1 = true;
    }
    or_event_1406_24_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1406_24_1) {
        playermovementvalues_257_instances.save_selection();
        breakableruins_1308_instances.save_selection();
        playerothers_131_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1406_24
    bool or_temp_result_1406_24_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1406_24_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakableruins_1308_instances)) goto or_event_1406_24_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1406_24_2_end;
        or_result_1406_24 = true;
        or_temp_result_1406_24_2 = true;
    }
    or_event_1406_24_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1406_24_2) {
        playermovementvalues_257_instances.save_selection();
        breakableruins_1308_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
    }
    // event 1406_24
    bool or_temp_result_1406_24_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1406_24_3_end;
        playerreflect_464_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakableruins_1308_instances)) goto or_event_1406_24_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1406_24_3_end;
        or_result_1406_24 = true;
        or_temp_result_1406_24_3 = true;
    }
    or_event_1406_24_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1406_24_3) {
        breakableruins_1308_instances.save_selection();
        playerreflect_464_instances.save_selection();
    }
    // event 1406_24
    bool or_temp_result_1406_24_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1406_24_4_end;
        thunderspark_356_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakableruins_1308_instances)) goto or_event_1406_24_4_end;
        or_result_1406_24 = true;
        or_temp_result_1406_24_4 = true;
    }
    or_event_1406_24_4_end: ;
    thunderspark_356_instances.clear_saved_selection();
    if (or_temp_result_1406_24_4) {
        thunderspark_356_instances.save_selection();
        breakableruins_1308_instances.save_selection();
    }
    // event 1406_24
    bool or_temp_result_1406_24_5 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1406_24_5_end;
        playerreflect_464_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakableruins_1308_instances)) goto or_event_1406_24_5_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1406_24_5_end;
        or_result_1406_24 = true;
        or_temp_result_1406_24_5 = true;
        or_event_1406_24_5_end: ;
        if (or_temp_result_1406_24_5) {
            breakableruins_1308_instances.save_selection();
            playerreflect_464_instances.save_selection();
        }
        if (!or_result_1406_24) goto or_final_or_event_1406_24_5_end;
        playersensorrightbig_410_instances.empty_selection();
        breakableruins_1308_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        thunderspark_356_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1406_24_0 || or_temp_result_1406_24_1 || or_temp_result_1406_24_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1406_24_3 || or_temp_result_1406_24_5) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1406_24_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1406_24_0 || or_temp_result_1406_24_1 || or_temp_result_1406_24_2 || or_temp_result_1406_24_3 || or_temp_result_1406_24_4 || or_temp_result_1406_24_5) {
            breakableruins_1308_instances.restore_selection();
        }
        if (or_temp_result_1406_24_0 || or_temp_result_1406_24_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1406_24_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1406_24_4) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1406_24_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1406_24_5_end: ;
}
void Frames::event_func_5468()
{
    // event 1407_24
    bool or_result_1407_24 = false;
    bool or_temp_result_1407_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1407_24_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1407_24_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1407_24_0_end;
        playersensorbottombig_414_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakableruins_1308_instances)) goto or_event_1407_24_0_end;
        or_result_1407_24 = true;
        or_temp_result_1407_24_0 = true;
    }
    or_event_1407_24_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    breakableruins_1308_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_1407_24_0) {
        playermovementvalues_257_instances.save_selection();
        breakableruins_1308_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 1407_24
    bool or_temp_result_1407_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1407_24_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1407_24_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1407_24_1_end;
        playersensortopbig_412_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakableruins_1308_instances)) goto or_event_1407_24_1_end;
        or_result_1407_24 = true;
        or_temp_result_1407_24_1 = true;
        or_event_1407_24_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1407_24_1) {
            playermovementvalues_257_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            playerothers_131_instances.save_selection();
            breakableruins_1308_instances.save_selection();
        }
        if (!or_result_1407_24) goto or_final_or_event_1407_24_1_end;
        playersensortopbig_412_instances.empty_selection();
        breakableruins_1308_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_1407_24_0 || or_temp_result_1407_24_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1407_24_0 || or_temp_result_1407_24_1) {
            breakableruins_1308_instances.restore_selection();
        }
        if (or_temp_result_1407_24_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1407_24_0 || or_temp_result_1407_24_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1407_24_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1407_24_1_end: ;
}
void Frames::event_func_5469()
{
    // event 1408_24
    {
        if (!(group_main_engine_1)) goto event_1408_24_end;
        monitoricon_348_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        if (!check_overlap(monitoricon_348_instances, breakableruins_1308_instances)) goto event_1408_24_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1408_24_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1408_24_end: ;
}
void Frames::event_func_5470()
{
    // event 1409_24
    {
        if (!(group_main_engine_1)) goto event_1409_24_end;
        breakableruins_1308_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakableruins_1308_instances.has_selection()) goto event_1409_24_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakableruinspiece_1226_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakableruins_1308_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1226(parent->x + 16, parent->y + 12), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1226(parent->x + 16, parent->y + 28), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1226(parent->x + 16, parent->y + 44), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1226(parent->x + 17, parent->y + 60), parent->layer);
                breakableruinspiece_1226_instances.add_back();
            }
        }
        for (ObjectIterator it(breakableruinspiece_1226_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakableruins_1308_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakableruins_1308_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
    }
    event_1409_24_end: ;
}
void Frames::event_func_5471()
{
    // event 1410_24
    {
        if (!(group_main_engine_1)) goto event_1410_24_end;
        breakableruinspiece_1226_instances.clear_selection();
        for (ObjectIterator it(breakableruinspiece_1226_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1410_24_end: ;
}
void Frames::event_func_5472()
{
    // event 1411_24
    {
        if (!(group_main_engine_1)) goto event_1411_24_end;
        breakableruinspiece_1226_instances.clear_selection();
        for (ObjectIterator it(breakableruinspiece_1226_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakableruinspiece_1226_instances.has_selection()) goto event_1411_24_end;
        for (ObjectIterator it(breakableruinspiece_1226_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1411_24_end: ;
}
void Frames::event_func_5473()
{
    // event 1414_24
    bool or_result_1414_24 = false;
    bool or_temp_result_1414_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1414_24_0_end;
        playersensorrightbig_410_instances.clear_selection();
        switchwallplate_831_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchwallplate_831_instances)) goto or_event_1414_24_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (11))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1414_24_0_end;
        or_result_1414_24 = true;
        or_temp_result_1414_24_0 = true;
    }
    or_event_1414_24_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    switchwallplate_831_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1414_24_0) {
        playermovementvalues_257_instances.save_selection();
        switchwallplate_831_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1414_24
    bool or_temp_result_1414_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1414_24_1_end;
        playersensorrightbig_410_instances.clear_selection();
        switchwallplate_831_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchwallplate_831_instances)) goto or_event_1414_24_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1414_24_1_end;
        or_result_1414_24 = true;
        or_temp_result_1414_24_1 = true;
    }
    or_event_1414_24_1_end: ;
    if (or_temp_result_1414_24_1) {
        playermovementvalues_257_instances.save_selection();
        switchwallplate_831_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1414_24
    bool or_temp_result_1414_24_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1414_24_2_end;
        playersensorrightbig_410_instances.clear_selection();
        switchwallplate_831_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, switchwallplate_831_instances)) goto or_event_1414_24_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1414_24_2_end;
        or_result_1414_24 = true;
        or_temp_result_1414_24_2 = true;
        or_event_1414_24_2_end: ;
        if (or_temp_result_1414_24_2) {
            playermovementvalues_257_instances.save_selection();
            switchwallplate_831_instances.save_selection();
            playersensorrightbig_410_instances.save_selection();
        }
        if (!or_result_1414_24) goto or_final_or_event_1414_24_2_end;
        playersensorrightbig_410_instances.empty_selection();
        switchwallplate_831_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1414_24_0 || or_temp_result_1414_24_1 || or_temp_result_1414_24_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1414_24_0 || or_temp_result_1414_24_1 || or_temp_result_1414_24_2) {
            switchwallplate_831_instances.restore_selection();
        }
        if (or_temp_result_1414_24_0 || or_temp_result_1414_24_1 || or_temp_result_1414_24_2) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(switchwallplate_831_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1414_24_2_end: ;
}
void Frames::event_func_5474()
{
    // event 1415_24
    {
        if (!(group_main_engine_1)) goto event_1415_24_end;
        if (!(((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.is_on(0))) goto event_1415_24_end;
        if (not_always_1415_24 > loop_count) {
            not_always_1415_24 = loop_count + 2;
            goto event_1415_24_end;
        }
        not_always_1415_24 = loop_count + 2;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(switchwallplate_831_instances))->alterables->values.set(3, 0);
        media.play_id(SOUND_DRAG2_62, -1, 0);
    }
    event_1415_24_end: ;
}
void Frames::event_func_5475()
{
    // event 1416_24
    bool or_result_1416_24 = false;
    bool or_temp_result_1416_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1416_24_0_end;
        switchwallplate_831_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_831_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate_831_instances.has_selection()) goto or_event_1416_24_0_end;
        if (!media.is_sample_playing(SOUND_DRAG2_62)) goto or_event_1416_24_0_end;
        or_result_1416_24 = true;
        or_temp_result_1416_24_0 = true;
    }
    or_event_1416_24_0_end: ;
    switchwallplate_831_instances.clear_saved_selection();
    if (or_temp_result_1416_24_0) {
        switchwallplate_831_instances.save_selection();
    }
    // event 1416_24
    bool or_temp_result_1416_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1416_24_1_end;
        switchwallplate_831_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_831_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (160))) { it.deselect(); continue; }
        }
        if (!switchwallplate_831_instances.has_selection()) goto or_event_1416_24_1_end;
        if (!media.is_sample_playing(SOUND_DRAG2_62)) goto or_event_1416_24_1_end;
        or_result_1416_24 = true;
        or_temp_result_1416_24_1 = true;
        or_event_1416_24_1_end: ;
        if (or_temp_result_1416_24_1) {
            switchwallplate_831_instances.save_selection();
        }
        if (!or_result_1416_24) goto or_final_or_event_1416_24_1_end;
        switchwallplate_831_instances.empty_selection();
        if (or_temp_result_1416_24_0 || or_temp_result_1416_24_1) {
            switchwallplate_831_instances.restore_selection();
        }
        media.stop_sample(SOUND_DRAG2_62);
    }
    or_final_or_event_1416_24_1_end: ;
}
void Frames::event_func_5476()
{
    // event 1417_24
    {
        if (!(group_main_engine_1)) goto event_1417_24_end;
        if (!(((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.is_on(0))) goto event_1417_24_end;
        if (!((((Active*)get_instance(switchwallplate_831_instances))->alterables->values.get(2)) < (160))) goto event_1417_24_end;
        ((Active*)get_instance(switchwallplate_831_instances))->alterables->values.add(2, 4);
        ((Active*)get_instance(switchcolumnback1_1223_instances))->set_y(((Active*)get_instance(switchcolumnback1_1223_instances))->alterables->values.get(0)-((Active*)get_instance(switchwallplate_831_instances))->alterables->values.get(2));
        switchcolumnback2_1224_instances.clear_selection();
        for (ObjectIterator it(switchcolumnback2_1224_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)-((Active*)get_instance(switchwallplate_831_instances))->alterables->values.get(2));
        }
        ((Active*)get_instance(switchcolumnfront1_1293_instances))->set_y(((Active*)get_instance(switchcolumnfront1_1293_instances))->alterables->values.get(0)-((Active*)get_instance(switchwallplate_831_instances))->alterables->values.get(2));
    }
    event_1417_24_end: ;
}
void Frames::event_func_5477()
{
    // event 1418_24
    {
        if (!(group_main_engine_1)) goto event_1418_24_end;
        playersensorbottombig_414_instances.clear_selection();
        switchcolumnfront1_1293_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchcolumnfront1_1293_instances)) goto event_1418_24_end;
        if (!((((Active*)get_instance(switchwallplate_831_instances))->alterables->values.get(2)) > (0))) goto event_1418_24_end;
        ((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.enable(1);
    }
    event_1418_24_end: ;
}
void Frames::event_func_5478()
{
    // event 1419_24
    {
        if (!(group_main_engine_1)) goto event_1419_24_end;
        if (!(((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.is_off(0))) goto event_1419_24_end;
        if (!(((Active*)get_instance(switchwallplate_831_instances))->alterables->flags.is_on(1))) goto event_1419_24_end;
        if (!((((Active*)get_instance(switchwallplate_831_instances))->alterables->values.get(2)) > (0))) goto event_1419_24_end;
        ((Active*)get_instance(switchwallplate_831_instances))->alterables->values.set(2, get_max(((Active*)get_instance(switchwallplate_831_instances))->alterables->values.get(2)-((Active*)get_instance(switchwallplate_831_instances))->alterables->values.get(3), 0));
        ((Active*)get_instance(switchwallplate_831_instances))->alterables->values.set(3, get_min(((Active*)get_instance(switchwallplate_831_instances))->alterables->values.get(3)+0.01, 2));
        ((Active*)get_instance(switchcolumnback1_1223_instances))->set_y(((Active*)get_instance(switchcolumnback1_1223_instances))->alterables->values.get(0)-((Active*)get_instance(switchwallplate_831_instances))->alterables->values.get(2));
        switchcolumnback2_1224_instances.clear_selection();
        for (ObjectIterator it(switchcolumnback2_1224_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)-((Active*)get_instance(switchwallplate_831_instances))->alterables->values.get(2));
        }
        ((Active*)get_instance(switchcolumnfront1_1293_instances))->set_y(((Active*)get_instance(switchcolumnfront1_1293_instances))->alterables->values.get(0)-((Active*)get_instance(switchwallplate_831_instances))->alterables->values.get(2));
    }
    event_1419_24_end: ;
}
void Frames::event_func_5479()
{
    // event 1421_24
    {
        if (!(group_main_engine_1)) goto event_1421_24_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (41))) goto event_1421_24_end;
        gimmickhangingmovingsensor_754_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmovingsensor_754_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickhangingmovingsensor_754_instances.has_selection()) goto event_1421_24_end;
        for (ObjectIterator it(gimmickhangingmovingsensor_754_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_1421_24_end: ;
}
void Frames::event_func_5480()
{
    // event 1423_24
    {
        if (!(group_main_engine_1)) goto event_1423_24_end;
        if (!((((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3)) > (0))) goto event_1423_24_end;
        if (!((((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3)) < (180))) goto event_1423_24_end;
        ((Active*)get_instance(gimmickspinball_1299_instances))->set_x(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(0)+cos_deg(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3))*((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(4));
    }
    event_1423_24_end: ;
}
void Frames::event_func_5481()
{
    // event 1424_24
    {
        if (!(group_main_engine_1)) goto event_1424_24_end;
        ((Active*)get_instance(gimmickspinball_1299_instances))->set_y(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(1)+sin_deg(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(2))*((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(4));
    }
    event_1424_24_end: ;
}
void Frames::event_func_5482()
{
    // event 1425_24
    {
        if (!(group_main_engine_1)) goto event_1425_24_end;
        ((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.add(2, 3);
    }
    event_1425_24_end: ;
}
void Frames::event_func_5483()
{
    // event 1426_24
    {
        if (!(group_main_engine_1)) goto event_1426_24_end;
        if (!((((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3)) < (270))) goto event_1426_24_end;
        if (!(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->flags.is_off(0))) goto event_1426_24_end;
        ((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.add(3, 3);
        ((Active*)get_instance(gimmickspinball_1299_instances))->set_angle(((Active*)get_instance(gimmickspinball_1299_instances))->get_angle()+get_max(0, sin_deg(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3)*0.5+45)*8), 0);
    }
    event_1426_24_end: ;
}
void Frames::event_func_5484()
{
    // event 1427_24
    bool or_result_1427_24 = false;
    bool or_temp_result_1427_24_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1427_24_0_end;
        gimmickspinball_1299_instances.clear_selection();
        for (ObjectIterator it(gimmickspinball_1299_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (270))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!gimmickspinball_1299_instances.has_selection()) goto or_event_1427_24_0_end;
        or_result_1427_24 = true;
        or_temp_result_1427_24_0 = true;
    }
    or_event_1427_24_0_end: ;
    gimmickspinball_1299_instances.clear_saved_selection();
    if (or_temp_result_1427_24_0) {
        gimmickspinball_1299_instances.save_selection();
    }
    // event 1427_24
    bool or_temp_result_1427_24_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1427_24_1_end;
        gimmickspinball_1299_instances.clear_selection();
        for (ObjectIterator it(gimmickspinball_1299_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (-90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!gimmickspinball_1299_instances.has_selection()) goto or_event_1427_24_1_end;
        or_result_1427_24 = true;
        or_temp_result_1427_24_1 = true;
        or_event_1427_24_1_end: ;
        if (or_temp_result_1427_24_1) {
            gimmickspinball_1299_instances.save_selection();
        }
        if (!or_result_1427_24) goto or_final_or_event_1427_24_1_end;
        gimmickspinball_1299_instances.empty_selection();
        if (or_temp_result_1427_24_0 || or_temp_result_1427_24_1) {
            gimmickspinball_1299_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickspinball_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(0);
        }
    }
    or_final_or_event_1427_24_1_end: ;
}
void Frames::event_func_5485()
{
    // event 1428_24
    {
        if (!(group_main_engine_1)) goto event_1428_24_end;
        if (!((((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3)) > (-90))) goto event_1428_24_end;
        if (!(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->flags.is_on(0))) goto event_1428_24_end;
        ((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.sub(3, 3);
        ((Active*)get_instance(gimmickspinball_1299_instances))->set_angle(((Active*)get_instance(gimmickspinball_1299_instances))->get_angle()-get_max(0, sin_deg(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3)*0.5+45)*8), 0);
    }
    event_1428_24_end: ;
}
void Frames::event_func_5486()
{
    // event 1429_24
    {
        if (!(group_main_engine_1)) goto event_1429_24_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (0))) goto event_1429_24_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1429_24_end;
        playercharactersensor_400_instances.clear_selection();
        gimmickspinball_1299_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, gimmickspinball_1299_instances)) goto event_1429_24_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5+get_max(0, sin_deg(((Active*)get_instance(gimmickspinball_1299_instances))->alterables->values.get(3)*0.5+45)*10));
    }
    event_1429_24_end: ;
}
