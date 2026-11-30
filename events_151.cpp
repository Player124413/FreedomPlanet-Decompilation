#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_process_call_lock_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_50();
}
void Frames::loop_wrapper_play_music_6_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_50();
}
void Frames::loop_wrapper_sound_go0_51(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_51(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_50();
}
void Frames::loop_wrapper_sound_explode3_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_51(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_51(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_51(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_12079()
{
    // event 1604_51
    {
        if (!(group_main_engine_1)) goto event_1604_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(3)) == (2))) goto event_1604_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(6)) > (0))) goto event_1604_51_end;
        if (!(test_obstacle(((Active*)foreach_instance_tr)->alterables->values.get(4)+30, ((Active*)foreach_instance_tr)->alterables->values.get(5)))) goto event_1604_51_end;
        ((Active*)((Active*)foreach_instance_tr))->alterables->values.set(6, 0);
    }
    event_1604_51_end: ;
}
void Frames::event_func_12080()
{
    // event 1605_51
    {
        if (!(group_main_engine_1)) goto event_1605_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(3)) == (2))) goto event_1605_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(6)) < (0))) goto event_1605_51_end;
        if (!(test_obstacle(((Active*)foreach_instance_tr)->alterables->values.get(4)-30, ((Active*)foreach_instance_tr)->alterables->values.get(5)))) goto event_1605_51_end;
        ((Active*)((Active*)foreach_instance_tr))->alterables->values.set(6, 0);
    }
    event_1605_51_end: ;
}
void Frames::event_func_12081()
{
    // event 1606_51
    {
        if (!(group_main_engine_1)) goto event_1606_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(3)) == (2))) goto event_1606_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(6)) == (0))) goto event_1606_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(4)) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)))) goto event_1606_51_end;
        if (test_obstacle(((Active*)foreach_instance_tr)->alterables->values.get(4)+30, ((Active*)foreach_instance_tr)->alterables->values.get(5))) goto event_1606_51_end;
        ((Active*)((Active*)foreach_instance_tr))->alterables->values.set(6, 3);
    }
    event_1606_51_end: ;
}
void Frames::event_func_12082()
{
    // event 1607_51
    {
        if (!(group_main_engine_1)) goto event_1607_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(3)) == (2))) goto event_1607_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(6)) == (0))) goto event_1607_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(4)) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)))) goto event_1607_51_end;
        if (test_obstacle(((Active*)foreach_instance_tr)->alterables->values.get(4)-30, ((Active*)foreach_instance_tr)->alterables->values.get(5))) goto event_1607_51_end;
        ((Active*)((Active*)foreach_instance_tr))->alterables->values.set(6, -3);
    }
    event_1607_51_end: ;
}
void Frames::event_func_12083()
{
    // event 1609_51
    {
        if (!(group_main_engine_1)) goto event_1609_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(3)) == (2))) goto event_1609_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(7)) < (0))) goto event_1609_51_end;
        if (!(test_obstacle(((Active*)foreach_instance_tr)->alterables->values.get(4), ((Active*)foreach_instance_tr)->alterables->values.get(5)-16))) goto event_1609_51_end;
        ((Active*)((Active*)foreach_instance_tr))->alterables->values.set(7, 0);
    }
    event_1609_51_end: ;
}
void Frames::event_func_12084()
{
    // event 1610_51
    {
        if (!(group_main_engine_1)) goto event_1610_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(3)) == (2))) goto event_1610_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(7)) >= (0))) goto event_1610_51_end;
        if (!(test_obstacle(((Active*)foreach_instance_tr)->alterables->values.get(4), ((Active*)foreach_instance_tr)->alterables->values.get(5)+36))) goto event_1610_51_end;
        FrameObject * single_instance_1610_51_0; single_instance_1610_51_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_hazardshockwave_1648(((Active*)foreach_instance_tr)->x + -16, ((Active*)foreach_instance_tr)->y + 76), ((Active*)foreach_instance_tr)->layer);
            if (single_instance_1610_51_0 == NULL)
                single_instance_1610_51_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1610_51_0))->set_direction(16);
    }
    event_1610_51_end: ;
}
void Frames::event_func_12085()
{
    // event 1611_51
    {
        if (!(group_main_engine_1)) goto event_1611_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(3)) == (2))) goto event_1611_51_end;
        if (!((((Active*)foreach_instance_tr)->alterables->values.get(7)) >= (0))) goto event_1611_51_end;
        if (!(test_obstacle(((Active*)foreach_instance_tr)->alterables->values.get(4), ((Active*)foreach_instance_tr)->alterables->values.get(5)+36))) goto event_1611_51_end;
        ((Active*)((Active*)foreach_instance_tr))->alterables->values.set(3, 3);
        ((Active*)((Active*)foreach_instance_tr))->alterables->values.set(7, 0);
        ((Active*)((Active*)foreach_instance_tr))->alterables->values.set(9, 240);
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)foreach_instance_tr)->x + -24, ((Active*)foreach_instance_tr)->y + 72), ((Active*)foreach_instance_tr)->layer);
            effectsexplosion01_326_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)foreach_instance_tr)->x + 24, ((Active*)foreach_instance_tr)->y + 72), ((Active*)foreach_instance_tr)->layer);
            effectsexplosion01_326_instances.add_back();
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        FrameObject * single_instance_1611_51_1; single_instance_1611_51_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_hazardshockwave_1648(((Active*)foreach_instance_tr)->x + 16, ((Active*)foreach_instance_tr)->y + 76), ((Active*)foreach_instance_tr)->layer);
            if (single_instance_1611_51_1 == NULL)
                single_instance_1611_51_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1611_51_1))->set_direction(0);
    }
    event_1611_51_end: ;
}
void Frames::foreach_tr_51()
{
    event_func_12079();
    event_func_12080();
    event_func_12081();
    event_func_12082();
    event_func_12083();
    event_func_12084();
    event_func_12085();
}
void Frames::event_func_12086()
{
    // event 5_51
    {
        if (!(group_main_engine_1)) goto event_5_51_end;
        gimmickbowstring_3099_instances.clear_selection();
        for (ObjectIterator it(gimmickbowstring_3099_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_ba)->alterables->values.get(12)))) { it.deselect(); continue; }
        }
        if (!gimmickbowstring_3099_instances.has_selection()) goto event_5_51_end;
        for (ObjectIterator it(gimmickbowstring_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)foreach_instance_ba)->alterables->values.get(4)-40+(5-get_abs(((Active*)*it)->alterables->values.get(0)))*0.2*((Active*)foreach_instance_ba)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)foreach_instance_ba)->alterables->values.get(5)+get_max(-1, get_min(((Active*)*it)->alterables->values.get(0), 1))*8+((Active*)*it)->alterables->values.get(0)*-16);
        }
        ((Active*)((Active*)foreach_instance_ba))->set_x(((Active*)foreach_instance_ba)->alterables->values.get(0));
        ((Active*)((Active*)foreach_instance_ba))->set_y(((Active*)foreach_instance_ba)->alterables->values.get(1));
        ((Active*)((Active*)foreach_instance_ba))->set_angle(((Active*)foreach_instance_ba)->alterables->values.get(9), 0);
    }
    event_5_51_end: ;
}
void Frames::foreach_ba_51()
{
    event_func_12086();
}
void Frames::event_func_12087()
{
    // event 1619_51
    {
        if (!(group_main_engine_1)) goto event_1619_51_end;
        FrameObject * single_instance_1619_51_0; single_instance_1619_51_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_347(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1619_51_0 == NULL)
                single_instance_1619_51_0 = new_obj;
        }
        FrameObject * single_instance_1619_51_1; single_instance_1619_51_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1619_51_1 == NULL)
                single_instance_1619_51_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1619_51_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1619_51_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1619_51_0))->move_back();
    }
    event_1619_51_end: ;
}
void Frames::col_5_51()
{
    event_func_12087();
}
void Frames::event_func_12088()
{
    // event 1647_51
    {
        if (!(group_main_engine_1)) goto event_1647_51_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) < (65))) goto event_1647_51_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(2)) <= (0))) goto event_1647_51_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(5))) goto event_1647_51_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1647_51_end;
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 5);
        ((Active*)((Active*)col_instance_2))->alterables->values.sub(0, 3);
        {
            ((Active*)col_instance_2)->set_shader(Render::INVERT);
        }
    }
    event_1647_51_end: ;
}
void Frames::col_13_51()
{
    event_func_12088();
}
void Frames::event_func_12089()
{
    // event 22_51
    {
        if (!(group_main_engine_1)) goto event_22_51_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(7)) == (3))) goto event_22_51_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(13)) <= (0))) goto event_22_51_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(0, get_min(((Active*)col_instance_1)->alterables->values.get(0), 0));
        ((Active*)((Active*)col_instance_1))->alterables->values.set(23, cos_deg(((Active*)col_instance_2)->alterables->values.get(9))*((Active*)col_instance_2)->alterables->values.get(2));
        ((Active*)((Active*)col_instance_1))->alterables->values.set(24, sin_deg(((Active*)col_instance_2)->alterables->values.get(9))*((Active*)col_instance_2)->alterables->values.get(2)*-1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(13, 3);
    }
    event_22_51_end: ;
}
void Frames::col_16_51()
{
    event_func_12089();
}
void Frames::event_func_12090()
{
    // event 23_51
    {
        if (!(group_main_engine_1)) goto event_23_51_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(7)) == (3))) goto event_23_51_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(13)) <= (0))) goto event_23_51_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, cos_deg(((Active*)col_instance_1)->alterables->values.get(9))*((Active*)col_instance_1)->alterables->values.get(2));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, sin_deg(((Active*)col_instance_1)->alterables->values.get(9))*((Active*)col_instance_1)->alterables->values.get(2)*-1);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(13, 3);
    }
    event_23_51_end: ;
}
void Frames::col_17_51()
{
    event_func_12090();
}
void Frames::test_collisions_51()
{
    test_collisions(qualifier_20, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 536870912, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, enemysleepgas_3014_instances, 1, 1, (EventFunction)&Frames::col_3_50);
    test_collisions(qualifier_19, hazardshockwave_1648_instances, 1073741824, 1, (EventFunction)&Frames::col_5_51);
    test_collisions(qualifier_7, playerreflect_464_instances, 268435456, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(playersensorleftbig_408_instances, breakableplrock_3112_instances, 1, 1, (EventFunction)&Frames::col_16_16);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(enemysleepgas_3014_instances, enemyterreon_3110_instances, 2, 1, (EventFunction)&Frames::col_13_51);
    test_collisions(player_406_instances, objecttimegate_3090_instances, 2, 1, (EventFunction)&Frames::col_10_50);
    test_collisions(playersensorrightbig_410_instances, breakableplrock_3112_instances, 1, 2, (EventFunction)&Frames::col_6_16);
    test_collisions(qualifier_20, gimmickbowarrow_3104_instances, 8388608, 1, (EventFunction)&Frames::col_16_51);
    test_collisions(gimmickbowarrow_3104_instances, breakableplrock_3112_instances, 2, 4, (EventFunction)&Frames::col_17_51);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(playersensorbottombig_414_instances, objectcyclonetop_3088_instances, 1, 1, (EventFunction)&Frames::col_13_50);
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
void Frames::event_func_12091()
{
    // event 3_51
    {
        if (!(group_main_engine_1)) goto event_3_51_end;
        gimmickbowstring_3099_instances.clear_selection();
        for (ObjectIterator it(gimmickbowstring_3099_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickbowstring_3099_instances.has_selection()) goto event_3_51_end;
        for (ObjectIterator it(gimmickbowstring_3099_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
    }
    event_3_51_end: ;
}
void Frames::event_func_12092()
{
    // event 4_51
    {
        if (!(group_main_engine_1)) goto event_4_51_end;
        {
            gimmickbowarrow_3104_instances.clear_selection();
            SavedSelection extra_gimmickbowarrow_3104_instances(gimmickbowarrow_3104_instances);
            for (SavedIterator it(extra_gimmickbowarrow_3104_instances); !it.end(); ++it) {
                foreach_instance_ba = ((Active*)*it);
                foreach_ba_51();
            }
        }
    }
    event_4_51_end: ;
}
void Frames::event_func_12093()
{
    // event 6_51
    {
        if (!(group_main_engine_1)) goto event_6_51_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (0))) goto event_6_51_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (8))) goto event_6_51_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_6_51_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_6_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+40))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_6_51_end;
        player_406_instances.clear_selection();
        if (!check_overlap(gimmickbowarrow_3104_instances, player_406_instances)) goto event_6_51_end;
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 99);
        media.play_id(SOUND_CAROL_WALL_2_33, -1, 1);
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)*it)->alterables->values.get(0));
        }
    }
    event_6_51_end: ;
}
void Frames::event_func_12094()
{
    // event 7_51
    {
        if (!(group_main_engine_1)) goto event_7_51_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (99))) goto event_7_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
    }
    event_7_51_end: ;
}
void Frames::event_func_12095()
{
    // event 8_51
    {
        if (!(group_main_engine_1)) goto event_8_51_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (99))) goto event_8_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (4))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_8_51_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(gimmickbowarrow_3104_instances, default_active_instance))->alterables->values.get(0)+cos_deg(((Active*)get_single(gimmickbowarrow_3104_instances, default_active_instance))->alterables->values.get(9))*((Active*)get_single(gimmickbowarrow_3104_instances, default_active_instance))->alterables->values.get(11));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(gimmickbowarrow_3104_instances, default_active_instance))->alterables->values.get(1)+sin_deg(((Active*)get_single(gimmickbowarrow_3104_instances, default_active_instance))->alterables->values.get(9))*((Active*)get_single(gimmickbowarrow_3104_instances, default_active_instance))->alterables->values.get(11)*-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(40);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(6);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(6);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(6);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(6);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(6);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(6);
        }
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, ((Active*)get_single(gimmickbowarrow_3104_instances, default_active_instance))->alterables->values.get(9));
    }
    event_8_51_end: ;
}
void Frames::event_func_12096()
{
    // event 9_51
    {
        if (!(group_main_engine_1)) goto event_9_51_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (99))) goto event_9_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) < (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (2))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_9_51_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_9_51_end: ;
}
void Frames::event_func_12097()
{
    // event 10_51
    {
        if (!(group_main_engine_1)) goto event_10_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_10_51_end;
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_min(((Active*)*it)->alterables->values.get(11)+4, 0));
        }
    }
    event_10_51_end: ;
}
void Frames::event_func_12098()
{
    // event 11_51
    {
        if (!(group_main_engine_1)) goto event_11_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_11_51_end;
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-4, 0));
        }
    }
    event_11_51_end: ;
}
void Frames::event_func_12099()
{
    // event 12_51
    {
        if (!(group_main_engine_1)) goto event_12_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_12_51_end;
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(6, 2);
            ((Active*)*it)->alterables->values.sub(0, 2);
        }
    }
    event_12_51_end: ;
}
void Frames::event_func_12100()
{
    // event 13_51
    {
        if (!(group_main_engine_1)) goto event_13_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (-50))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_13_51_end;
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
        }
        media.play_id(SOUND_ARROW_LAUNCH_327, -1, 1);
    }
    event_13_51_end: ;
}
void Frames::event_func_12101()
{
    // event 14_51
    {
        if (!(group_main_engine_1)) goto event_14_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_14_51_end;
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 15);
            ((Active*)*it)->alterables->values.add(0, 15);
        }
    }
    event_14_51_end: ;
}
void Frames::event_func_12102()
{
    // event 15_51
    {
        if (!(group_main_engine_1)) goto event_15_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (0))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_15_51_end;
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(7, 1);
            ((Active*)*it)->alterables->values.set(8, 10);
            ((Active*)*it)->alterables->values.set(2, 15);
        }
    }
    event_15_51_end: ;
}
void Frames::event_func_12103()
{
    // event 16_51
    {
        if (!(group_main_engine_1)) goto event_16_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_16_51_end;
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-1, -10));
        }
    }
    event_16_51_end: ;
}
void Frames::event_func_12104()
{
    // event 17_51
    {
        if (!(group_main_engine_1)) goto event_17_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_17_51_end;
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+1, 10));
        }
    }
    event_17_51_end: ;
}
void Frames::event_func_12105()
{
    // event 18_51
    {
        if (!(group_main_engine_1)) goto event_18_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (3))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_18_51_end;
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(8)*0.9);
        }
    }
    event_18_51_end: ;
}
void Frames::event_func_12106()
{
    // event 19_51
    {
        if (!(group_main_engine_1)) goto event_19_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) < (1))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_19_51_end;
        if (!((get_abs(((Active*)get_single(gimmickbowarrow_3104_instances, default_active_instance))->alterables->values.get(8))) < (1))) goto event_19_51_end;
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
        }
    }
    event_19_51_end: ;
}
void Frames::event_func_12107()
{
    // event 20_51
    {
        if (!(group_main_engine_1)) goto event_20_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_20_51_end;
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(13, 1);
        }
    }
    event_20_51_end: ;
}
void Frames::event_func_12108()
{
    // event 21_51
    {
        if (!(group_main_engine_1)) goto event_21_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_21_51_end;
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(9))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, sin_deg(((Active*)*it)->alterables->values.get(9))*((Active*)*it)->alterables->values.get(2)*-1);
            ((Active*)*it)->alterables->values.sub(9, 0.4);
        }
    }
    event_21_51_end: ;
}
void Frames::event_func_12109()
{
    // event 24_51
    {
        if (!(group_main_engine_1)) goto event_24_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_24_51_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (99))) goto event_24_51_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, cos_deg(((Active*)get_single(gimmickbowarrow_3104_instances, default_active_instance))->alterables->values.get(9))*((Active*)get_single(gimmickbowarrow_3104_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, sin_deg(((Active*)get_single(gimmickbowarrow_3104_instances, default_active_instance))->alterables->values.get(9))*((Active*)get_single(gimmickbowarrow_3104_instances, default_active_instance))->alterables->values.get(2)*-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
    }
    event_24_51_end: ;
}
void Frames::event_func_12110()
{
    // event 25_51
    {
        if (!(group_main_engine_1)) goto event_25_51_end;
        gimmickbowarrow_3104_instances.clear_selection();
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!gimmickbowarrow_3104_instances.has_selection()) goto event_25_51_end;
        for (ObjectIterator it(gimmickbowarrow_3104_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 4);
        }
        FrameObject * single_instance_25_51_0; single_instance_25_51_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickbowarrow_3104_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickbowarrowplatform_3095(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_25_51_0 == NULL)
                    single_instance_25_51_0 = new_obj;
            }
        }
        if (single_instance_25_51_0 == NULL) {
            single_instance_25_51_0 = add_object(create_gimmickbowarrowplatform_3095(0, 0), 0);
            single_instance_25_51_0->destroy();
        }
        ((Active*)((Active*)single_instance_25_51_0))->set_angle(((Active*)get_single(gimmickbowarrow_3104_instances, default_active_instance))->get_angle(), 0);
        media.play_id(SOUND_ARROW_LAND_328, -1, 1);
    }
    event_25_51_end: ;
}
void Frames::event_func_12111()
{
    // event 1481_51
    {
        if (!(group_main_engine_1)) goto event_1481_51_end;
        breakableplrock_3112_instances.clear_selection();
        for (ObjectIterator it(breakableplrock_3112_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1481_51_end: ;
}
void Frames::event_func_12112()
{
    // event 1482_51
    bool or_result_1482_51 = false;
    bool or_temp_result_1482_51_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1482_51_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (6))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1482_51_0_end;
        or_result_1482_51 = true;
        or_temp_result_1482_51_0 = true;
    }
    or_event_1482_51_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_1482_51_0) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1482_51
    bool or_temp_result_1482_51_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1482_51_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1482_51_1_end;
        or_result_1482_51 = true;
        or_temp_result_1482_51_1 = true;
    }
    or_event_1482_51_1_end: ;
    if (or_temp_result_1482_51_1) {
        playermovementvalues_257_instances.save_selection();
    }
    // event 1482_51
    bool or_temp_result_1482_51_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1482_51_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1482_51_2_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) > (5))) goto or_event_1482_51_2_end;
        or_result_1482_51 = true;
        or_temp_result_1482_51_2 = true;
        or_event_1482_51_2_end: ;
        if (or_temp_result_1482_51_2) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_1482_51) goto or_final_or_event_1482_51_2_end;
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1482_51_0 || or_temp_result_1482_51_1 || or_temp_result_1482_51_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        breakableplrock_3112_instances.clear_selection();
        for (ObjectIterator it(breakableplrock_3112_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1482_51_2_end: ;
}
void Frames::event_func_12113()
{
    // event 1484_51
    bool or_result_1484_51 = false;
    bool or_temp_result_1484_51_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1484_51_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1484_51_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1484_51_0_end;
        playersensorleftbig_408_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, breakableplrock_3112_instances)) goto or_event_1484_51_0_end;
        or_result_1484_51 = true;
        or_temp_result_1484_51_0 = true;
    }
    or_event_1484_51_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playersensorleftbig_408_instances.clear_saved_selection();
    breakableplrock_3112_instances.clear_saved_selection();
    if (or_temp_result_1484_51_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        playersensorleftbig_408_instances.save_selection();
        breakableplrock_3112_instances.save_selection();
    }
    // event 1484_51
    bool or_temp_result_1484_51_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1484_51_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1484_51_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1484_51_1_end;
        playersensorrightbig_410_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, breakableplrock_3112_instances)) goto or_event_1484_51_1_end;
        or_result_1484_51 = true;
        or_temp_result_1484_51_1 = true;
    }
    or_event_1484_51_1_end: ;
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_1484_51_1) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        breakableplrock_3112_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
    }
    // event 1484_51
    bool or_temp_result_1484_51_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1484_51_2_end;
        shieldinstashield_376_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        if (!check_overlap(shieldinstashield_376_instances, breakableplrock_3112_instances)) goto or_event_1484_51_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (26))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1484_51_2_end;
        or_result_1484_51 = true;
        or_temp_result_1484_51_2 = true;
    }
    or_event_1484_51_2_end: ;
    shieldinstashield_376_instances.clear_saved_selection();
    if (or_temp_result_1484_51_2) {
        playermovementvalues_257_instances.save_selection();
        shieldinstashield_376_instances.save_selection();
        breakableplrock_3112_instances.save_selection();
    }
    // event 1484_51
    bool or_temp_result_1484_51_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1484_51_3_end;
        playerreflect_464_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, breakableplrock_3112_instances)) goto or_event_1484_51_3_end;
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_1484_51_3_end;
        or_result_1484_51 = true;
        or_temp_result_1484_51_3 = true;
    }
    or_event_1484_51_3_end: ;
    playerreflect_464_instances.clear_saved_selection();
    if (or_temp_result_1484_51_3) {
        playerreflect_464_instances.save_selection();
        breakableplrock_3112_instances.save_selection();
    }
    // event 1484_51
    bool or_temp_result_1484_51_4 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1484_51_4_end;
        thunderspark_356_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        if (!check_overlap(thunderspark_356_instances, breakableplrock_3112_instances)) goto or_event_1484_51_4_end;
        or_result_1484_51 = true;
        or_temp_result_1484_51_4 = true;
        or_event_1484_51_4_end: ;
        thunderspark_356_instances.clear_saved_selection();
        if (or_temp_result_1484_51_4) {
            thunderspark_356_instances.save_selection();
            breakableplrock_3112_instances.save_selection();
        }
        if (!or_result_1484_51) goto or_final_or_event_1484_51_4_end;
        playersensorrightbig_410_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playerreflect_464_instances.empty_selection();
        thunderspark_356_instances.empty_selection();
        breakableplrock_3112_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        shieldinstashield_376_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1484_51_0 || or_temp_result_1484_51_1 || or_temp_result_1484_51_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1484_51_0 || or_temp_result_1484_51_1 || or_temp_result_1484_51_2 || or_temp_result_1484_51_3 || or_temp_result_1484_51_4) {
            breakableplrock_3112_instances.restore_selection();
        }
        if (or_temp_result_1484_51_3) {
            playerreflect_464_instances.restore_selection();
        }
        if (or_temp_result_1484_51_1) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_1484_51_0 || or_temp_result_1484_51_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1484_51_2) {
            shieldinstashield_376_instances.restore_selection();
        }
        if (or_temp_result_1484_51_4) {
            thunderspark_356_instances.restore_selection();
        }
        if (or_temp_result_1484_51_0) {
            playersensorleftbig_408_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakableplrock_3112_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(16), -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1484_51_4_end: ;
}
void Frames::event_func_12114()
{
    // event 1485_51
    bool or_result_1485_51 = false;
    bool or_temp_result_1485_51_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1485_51_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1485_51_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1485_51_0_end;
        playersensorbottombig_414_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, breakableplrock_3112_instances)) goto or_event_1485_51_0_end;
        or_result_1485_51 = true;
        or_temp_result_1485_51_0 = true;
    }
    or_event_1485_51_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    breakableplrock_3112_instances.clear_saved_selection();
    if (or_temp_result_1485_51_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playerothers_131_instances.save_selection();
        breakableplrock_3112_instances.save_selection();
    }
    // event 1485_51
    bool or_temp_result_1485_51_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1485_51_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1485_51_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1485_51_1_end;
        playersensortopbig_412_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, breakableplrock_3112_instances)) goto or_event_1485_51_1_end;
        or_result_1485_51 = true;
        or_temp_result_1485_51_1 = true;
        or_event_1485_51_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_1485_51_1) {
            playermovementvalues_257_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            playerothers_131_instances.save_selection();
            breakableplrock_3112_instances.save_selection();
        }
        if (!or_result_1485_51) goto or_final_or_event_1485_51_1_end;
        playersensortopbig_412_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        breakableplrock_3112_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_1485_51_0 || or_temp_result_1485_51_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1485_51_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_1485_51_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1485_51_0 || or_temp_result_1485_51_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1485_51_0 || or_temp_result_1485_51_1) {
            breakableplrock_3112_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        for (ObjectIterator it(breakableplrock_3112_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, get_min(get_max(((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(1)/MathHelper()/2.0, -10), 10));
            ((Active*)*it)->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, it.current_index, default_active_instance))->alterables->values.get(6));
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1485_51_1_end: ;
}
void Frames::event_func_12115()
{
    // event 1486_51
    {
        if (!(group_main_engine_1)) goto event_1486_51_end;
        monitoricon_348_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        if (!check_overlap(monitoricon_348_instances, breakableplrock_3112_instances)) goto event_1486_51_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (9))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1486_51_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(10, 5);
        for (ObjectIterator it(breakableplrock_3112_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, -2+randrange_event(5));
            ((Active*)*it)->alterables->values.set(24, -3);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1486_51_end: ;
}
void Frames::event_func_12116()
{
    // event 1487_51
    {
        if (!(group_main_engine_1)) goto event_1487_51_end;
        breakableplrock_3112_instances.clear_selection();
        for (ObjectIterator it(breakableplrock_3112_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakableplrock_3112_instances.has_selection()) goto event_1487_51_end;
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        for (ObjectIterator it(breakableplrock_3112_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakableplrockpiece_3096_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(breakableplrock_3112_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableplrockpiece_3096(parent->x + 12, parent->y + 12), parent->layer);
                breakableplrockpiece_3096_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableplrockpiece_3096(parent->x + 30, parent->y + 16), parent->layer);
                breakableplrockpiece_3096_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableplrockpiece_3096(parent->x + 21, parent->y + 35), parent->layer);
                breakableplrockpiece_3096_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableplrockpiece_3096(parent->x + 15, parent->y + 52), parent->layer);
                breakableplrockpiece_3096_instances.add_back();
            }
        }
        for (ObjectIterator it(breakableplrockpiece_3096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(breakableplrock_3112_instances, it.current_index, default_active_instance))->alterables->values.get(23)-2.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(breakableplrock_3112_instances, it.current_index, default_active_instance))->alterables->values.get(24)-4.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        // select single: false true true
        for (ObjectIterator p_it(breakableplrock_3112_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableplrockpiece_3096(parent->x + 32, parent->y + 63), parent->layer);
                breakableplrockpiece_3096_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableplrockpiece_3096(parent->x + 15, parent->y + 84), parent->layer);
                breakableplrockpiece_3096_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableplrockpiece_3096(parent->x + 34, parent->y + 97), parent->layer);
                breakableplrockpiece_3096_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableplrockpiece_3096(parent->x + 23, parent->y + 117), parent->layer);
                breakableplrockpiece_3096_instances.add_back();
            }
        }
    }
    event_1487_51_end: ;
}
void Frames::event_func_12117()
{
    // event 1488_51
    {
        if (!(group_main_engine_1)) goto event_1488_51_end;
        breakableplrockpiece_3096_instances.clear_selection();
        for (ObjectIterator it(breakableplrockpiece_3096_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1488_51_end: ;
}
void Frames::event_func_12118()
{
    // event 1489_51
    {
        if (!(group_main_engine_1)) goto event_1489_51_end;
        breakableplrockpiece_3096_instances.clear_selection();
        for (ObjectIterator it(breakableplrockpiece_3096_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (frame_bottom()+80))) { it.deselect(); continue; }
        }
        if (!breakableplrockpiece_3096_instances.has_selection()) goto event_1489_51_end;
        for (ObjectIterator it(breakableplrockpiece_3096_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1489_51_end: ;
}
void Frames::event_func_12119()
{
    // event 1590_51
    {
        if (!(group_main_engine_1)) goto event_1590_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)-16+cos_deg(((Active*)*it)->alterables->values.get(9))*24);
            ((Active*)*it)->alterables->values.add(8, 1);
        }
        enemyterreonleftleg_3108_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_max(10+cos_deg(((Active*)get_single(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(9))*-20, 0));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
        enemyterreonrightleg_3109_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(-10+cos_deg(((Active*)get_single(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(9))*20, 0));
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(3), 0);
        }
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_single(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(9));
        }
        enemyterreonleftshoulder_3106_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3106_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        enemyterreonrightshoulder_3107_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3107_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_single(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_single(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(enemyterreonleftshoulder_3106_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        for (ObjectIterator it(enemyterreonrightshoulder_3107_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        effectterreonwarning_3111_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(frame_left()+20, get_min(((Active*)get_single(enemyterreon_3110_instances, it.current_index, default_active_instance))->get_x(), frame_left()+global_values->get(16)-20)));
            ((Active*)*it)->alterables->values.set(1, get_max(frame_top()+20, get_min(((Active*)get_single(enemyterreon_3110_instances, it.current_index, default_active_instance))->get_y(), frame_top()+global_values->get(17)-20)));
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(11));
        }
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1590_51_end: ;
}
void Frames::event_func_12120()
{
    // event 1591_51
    {
        if (!(group_main_engine_1)) goto event_1591_51_end;
        enemyterreonleftleg_3108_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (7))) { it.deselect(); continue; }
        }
        if (!enemyterreonleftleg_3108_instances.has_selection()) goto event_1591_51_end;
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(4)-32-cos_deg(((Active*)get_instance(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(9))*16);
            ((Active*)*it)->set_y(((Active*)get_instance(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
    }
    event_1591_51_end: ;
}
void Frames::event_func_12121()
{
    // event 1592_51
    {
        if (!(group_main_engine_1)) goto event_1592_51_end;
        enemyterreonrightleg_3109_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (7))) { it.deselect(); continue; }
        }
        if (!enemyterreonrightleg_3109_instances.has_selection()) goto event_1592_51_end;
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(4)+32+cos_deg(((Active*)get_instance(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(9))*16);
            ((Active*)*it)->set_y(((Active*)get_instance(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(5));
        }
    }
    event_1592_51_end: ;
}
void Frames::event_func_12122()
{
    // event 1593_51
    {
        if (!(group_main_engine_1)) goto event_1593_51_end;
        enemyterreonleftshoulder_3106_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (7))) { it.deselect(); continue; }
        }
        if (!enemyterreonleftshoulder_3106_instances.has_selection()) goto event_1593_51_end;
        for (ObjectIterator it(enemyterreonleftshoulder_3106_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(4)-16-cos_deg(((Active*)get_instance(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(9))*8);
            ((Active*)*it)->set_y(((Active*)get_instance(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(5)+cos_deg(((Active*)get_instance(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(9))*8);
        }
    }
    event_1593_51_end: ;
}
void Frames::event_func_12123()
{
    // event 1594_51
    {
        if (!(group_main_engine_1)) goto event_1594_51_end;
        enemyterreonrightshoulder_3107_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3107_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (7))) { it.deselect(); continue; }
        }
        if (!enemyterreonrightshoulder_3107_instances.has_selection()) goto event_1594_51_end;
        for (ObjectIterator it(enemyterreonrightshoulder_3107_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(4)+16+cos_deg(((Active*)get_instance(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(9))*8);
            ((Active*)*it)->set_y(((Active*)get_instance(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(5)+cos_deg(((Active*)get_instance(enemyterreon_3110_instances, it.current_index, default_active_instance))->alterables->values.get(9))*8);
        }
    }
    event_1594_51_end: ;
}
void Frames::event_func_12124()
{
    // event 1595_51
    {
        if (!(group_main_engine_1)) goto event_1595_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1595_51_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 1);
        }
    }
    event_1595_51_end: ;
}
void Frames::event_func_12125()
{
    // event 1596_51
    {
        if (!(group_main_engine_1)) goto event_1596_51_end;
        effectterreonwarning_3111_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!effectterreonwarning_3111_instances.has_selection()) goto event_1596_51_end;
        for (ObjectIterator it(effectterreonwarning_3111_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1596_51_end: ;
}
void Frames::event_func_12126()
{
    // event 1597_51
    {
        if (!(group_main_engine_1)) goto event_1597_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (120))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1597_51_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, randrange_event(50));
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1597_51_end: ;
}
void Frames::event_func_12127()
{
    // event 1598_51
    {
        if (!(group_main_engine_1)) goto event_1598_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-200)) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1598_51_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1598_51_end: ;
}
void Frames::event_func_12128()
{
    // event 1599_51
    {
        if (!(group_main_engine_1)) goto event_1599_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-1200)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1599_51_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    event_1599_51_end: ;
}
void Frames::event_func_12129()
{
    // event 1600_51
    {
        if (!(group_main_engine_1)) goto event_1600_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (15))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1600_51_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(10, -10-randrange_event(30));
        }
    }
    event_1600_51_end: ;
}
void Frames::event_func_12130()
{
    // event 1601_51
    {
        if (!(group_main_engine_1)) goto event_1601_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1601_51_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, (((Active*)*it)->alterables->values.get(9)+10)%MathHelper()%360);
        }
    }
    event_1601_51_end: ;
}
void Frames::event_func_12131()
{
    // event 1602_51
    {
        if (!(group_main_engine_1)) goto event_1602_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (240))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1602_51_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.set(7, -10);
            ((Active*)*it)->alterables->values.set(6, get_max(-15, get_min((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)*it)->alterables->values.get(4))*0.03, 15)));
        }
        media.play_id(SOUND_MANTALITH_JUMP_147, -1, 1);
    }
    event_1602_51_end: ;
}
void Frames::event_func_12132()
{
    // event 1603_51
    {
        if (!(group_main_engine_1)) goto event_1603_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1603_51_end;
        {
            SavedSelection extra_enemyterreon_3110_instances(enemyterreon_3110_instances);
            for (SavedIterator it(extra_enemyterreon_3110_instances); !it.end(); ++it) {
                foreach_instance_tr = ((Active*)*it);
                foreach_tr_51();
            }
        }
    }
    event_1603_51_end: ;
}
void Frames::event_func_12133()
{
    // event 1608_51
    {
        if (!(group_main_engine_1)) goto event_1608_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1608_51_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+10, 180));
            ((Active*)*it)->alterables->values.add(4, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+0.4, 15));
        }
    }
    event_1608_51_end: ;
}
void Frames::event_func_12134()
{
    // event 1612_51
    {
        if (!(group_main_engine_1)) goto event_1612_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1612_51_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, (((Active*)*it)->alterables->values.get(9)+10)%MathHelper()%360);
        }
    }
    event_1612_51_end: ;
}
void Frames::event_func_12135()
{
    // event 1613_51
    {
        if (!(group_main_engine_1)) goto event_1613_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) < (80))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1613_51_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 300);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1613_51_end: ;
}
void Frames::event_func_12136()
{
    // event 1614_51
    {
        if (!(group_main_engine_1)) goto event_1614_51_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
    }
    event_1614_51_end: ;
}
void Frames::event_func_12137()
{
    // event 1615_51
    {
        if (!(group_main_engine_1)) goto event_1615_51_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_1615_51_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1615_51_end: ;
}
void Frames::event_func_12138()
{
    // event 1616_51
    {
        if (!(group_main_engine_1)) goto event_1616_51_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_1616_51_end;
        if (!check_not_overlap(hazardshockwave_1648_instances, qualifier_7)) goto event_1616_51_end;
        if (!check_not_overlap(hazardshockwave_1648_instances, qualifier_8)) goto event_1616_51_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
            ((Active*)*it)->get_movement()->set_speed(0);
        }
    }
    event_1616_51_end: ;
}
void Frames::event_func_12139()
{
    // event 1617_51
    {
        if (!(group_main_engine_1)) goto event_1617_51_end;
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
        }
    }
    event_1617_51_end: ;
}
void Frames::event_func_12140()
{
    // event 1618_51
    {
        if (!(group_main_engine_1)) goto event_1618_51_end;
        hazardshockwave_1648_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardshockwave_1648_instances, playercharactersensor_400_instances)) goto event_1618_51_end;
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (50))) { it.deselect(); continue; }
        }
        if (!hazardshockwave_1648_instances.has_selection()) goto event_1618_51_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1618_51_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1618_51_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, ((Active*)get_single(hazardshockwave_1648_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1618_51_end: ;
}
void Frames::event_func_12141()
{
    // event 1620_51
    {
        if (!(group_main_engine_1)) goto event_1620_51_end;
        enemyterreon_3110_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(enemyterreon_3110_instances, player_406_instances)) goto event_1620_51_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1620_51_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (26))) goto event_1620_51_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (99))) goto event_1620_51_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1620_51_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1620_51_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
    }
    event_1620_51_end: ;
}
void Frames::event_func_12142()
{
    // event 1621_51
    {
        if (!(group_main_engine_1)) goto event_1621_51_end;
        enemyterreonleftleg_3108_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (240))) { it.deselect(); continue; }
        }
        if (!enemyterreonleftleg_3108_instances.has_selection()) goto event_1621_51_end;
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 10);
        }
    }
    event_1621_51_end: ;
}
void Frames::event_func_12143()
{
    // event 1622_51
    {
        if (!(group_main_engine_1)) goto event_1622_51_end;
        enemyterreonrightleg_3109_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (240))) { it.deselect(); continue; }
        }
        if (!enemyterreonrightleg_3109_instances.has_selection()) goto event_1622_51_end;
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 10);
        }
    }
    event_1622_51_end: ;
}
void Frames::event_func_12144()
{
    // event 1623_51
    {
        if (!(group_main_engine_1)) goto event_1623_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (6))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1623_51_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1623_51_end: ;
}
void Frames::event_func_12145()
{
    // event 1624_51
    {
        if (!(group_main_engine_1)) goto event_1624_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1624_51_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1624_51_end: ;
}
void Frames::event_func_12146()
{
    // event 1625_51
    {
        if (!(group_main_engine_1)) goto event_1625_51_end;
        enemyterreonleftleg_3108_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (6))) { it.deselect(); continue; }
        }
        if (!enemyterreonleftleg_3108_instances.has_selection()) goto event_1625_51_end;
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1625_51_end: ;
}
void Frames::event_func_12147()
{
    // event 1626_51
    {
        if (!(group_main_engine_1)) goto event_1626_51_end;
        enemyterreonleftleg_3108_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyterreonleftleg_3108_instances.has_selection()) goto event_1626_51_end;
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1626_51_end: ;
}
void Frames::event_func_12148()
{
    // event 1627_51
    {
        if (!(group_main_engine_1)) goto event_1627_51_end;
        enemyterreonrightleg_3109_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (6))) { it.deselect(); continue; }
        }
        if (!enemyterreonrightleg_3109_instances.has_selection()) goto event_1627_51_end;
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1627_51_end: ;
}
void Frames::event_func_12149()
{
    // event 1628_51
    {
        if (!(group_main_engine_1)) goto event_1628_51_end;
        enemyterreonrightleg_3109_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyterreonrightleg_3109_instances.has_selection()) goto event_1628_51_end;
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1628_51_end: ;
}
void Frames::event_func_12150()
{
    // event 1629_51
    {
        if (!(group_main_engine_1)) goto event_1629_51_end;
        enemyterreonleftshoulder_3106_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (6))) { it.deselect(); continue; }
        }
        if (!enemyterreonleftshoulder_3106_instances.has_selection()) goto event_1629_51_end;
        for (ObjectIterator it(enemyterreonleftshoulder_3106_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1629_51_end: ;
}
void Frames::event_func_12151()
{
    // event 1630_51
    {
        if (!(group_main_engine_1)) goto event_1630_51_end;
        enemyterreonleftshoulder_3106_instances.clear_selection();
        for (ObjectIterator it(enemyterreonleftshoulder_3106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyterreonleftshoulder_3106_instances.has_selection()) goto event_1630_51_end;
        for (ObjectIterator it(enemyterreonleftshoulder_3106_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1630_51_end: ;
}
void Frames::event_func_12152()
{
    // event 1631_51
    {
        if (!(group_main_engine_1)) goto event_1631_51_end;
        enemyterreonrightshoulder_3107_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3107_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (6))) { it.deselect(); continue; }
        }
        if (!enemyterreonrightshoulder_3107_instances.has_selection()) goto event_1631_51_end;
        for (ObjectIterator it(enemyterreonrightshoulder_3107_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1631_51_end: ;
}
void Frames::event_func_12153()
{
    // event 1632_51
    {
        if (!(group_main_engine_1)) goto event_1632_51_end;
        enemyterreonrightshoulder_3107_instances.clear_selection();
        for (ObjectIterator it(enemyterreonrightshoulder_3107_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyterreonrightshoulder_3107_instances.has_selection()) goto event_1632_51_end;
        for (ObjectIterator it(enemyterreonrightshoulder_3107_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1632_51_end: ;
}
void Frames::event_func_12154()
{
    // event 1633_51
    {
        if (!(group_main_engine_1)) goto event_1633_51_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1633_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1633_51_end;
        FrameObject * single_instance_1633_51_0; single_instance_1633_51_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyterreon_3110_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1633_51_0 == NULL)
                    single_instance_1633_51_0 = new_obj;
            }
        }
        if (single_instance_1633_51_0 == NULL) {
            single_instance_1633_51_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1633_51_0->destroy();
        }
        ((Active*)((Active*)single_instance_1633_51_0))->set_x(((Active*)single_instance_1633_51_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1633_51_0))->set_y(((Active*)single_instance_1633_51_0)->get_y()-20+randrange_event(41));
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        {
            if (loops == NULL) goto dynamic_1633_51_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1633_51_1_end;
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
        dynamic_1633_51_1_end: ;
        // {}
        // {(3110, 2): 'enemyterreon_3110_instances'}
    }
    event_1633_51_end: ;
}
void Frames::event_func_12155()
{
    // event 1634_51
    {
        if (!(group_main_engine_1)) goto event_1634_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) > (12))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1634_51_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 7);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        FrameObject * single_instance_1634_51_0; single_instance_1634_51_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyterreon_3110_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1634_51_0 == NULL)
                    single_instance_1634_51_0 = new_obj;
            }
        }
        if (single_instance_1634_51_0 == NULL) {
            single_instance_1634_51_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1634_51_0->destroy();
        }
        FrameObject * single_instance_1634_51_1; single_instance_1634_51_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyterreon_3110_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1634_51_1 == NULL)
                    single_instance_1634_51_1 = new_obj;
            }
        }
        if (single_instance_1634_51_1 == NULL) {
            single_instance_1634_51_1 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1634_51_1->destroy();
        }
        FrameObject * single_instance_1634_51_2; single_instance_1634_51_2 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyterreon_3110_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1634_51_2 == NULL)
                    single_instance_1634_51_2 = new_obj;
            }
        }
        if (single_instance_1634_51_2 == NULL) {
            single_instance_1634_51_2 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1634_51_2->destroy();
        }
        ((Active*)((Active*)single_instance_1634_51_1))->set_direction(1);
    }
    event_1634_51_end: ;
}
void Frames::event_func_12156()
{
    // event 1635_51
    {
        if (!(group_main_engine_1)) goto event_1635_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1635_51_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1635_51_0; single_instance_1635_51_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyterreon_3110_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyterreondebris_3097(parent->x + -40, parent->y + 0), parent->layer);
                if (single_instance_1635_51_0 == NULL)
                    single_instance_1635_51_0 = new_obj;
            }
        }
        if (single_instance_1635_51_0 == NULL) {
            single_instance_1635_51_0 = add_object(create_enemyterreondebris_3097(0, 0), 0);
            single_instance_1635_51_0->destroy();
        }
        ((Active*)((Active*)single_instance_1635_51_0))->force_frame(0);
        ((Active*)((Active*)single_instance_1635_51_0))->alterables->values.set(0, -8);
        ((Active*)((Active*)single_instance_1635_51_0))->alterables->values.set(1, -6);
    }
    event_1635_51_end: ;
}
void Frames::event_func_12157()
{
    // event 1636_51
    {
        if (!(group_main_engine_1)) goto event_1636_51_end;
        enemyterreon_3110_instances.clear_selection();
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1636_51_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
        FrameObject * single_instance_1636_51_0; single_instance_1636_51_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyterreon_3110_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyterreondebris_3097(parent->x + -40, parent->y + 0), parent->layer);
                if (single_instance_1636_51_0 == NULL)
                    single_instance_1636_51_0 = new_obj;
            }
        }
        if (single_instance_1636_51_0 == NULL) {
            single_instance_1636_51_0 = add_object(create_enemyterreondebris_3097(0, 0), 0);
            single_instance_1636_51_0->destroy();
        }
        ((Active*)((Active*)single_instance_1636_51_0))->force_frame(1);
        ((Active*)((Active*)single_instance_1636_51_0))->alterables->values.set(0, -5);
    }
    event_1636_51_end: ;
}
