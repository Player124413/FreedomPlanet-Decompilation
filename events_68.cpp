#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_uppercut3_25(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_25(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_25(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_24();
}
void Frames::loop_wrapper_play_music_6_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_24();
}
void Frames::loop_wrapper_sound_go0_25(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_25(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_24();
}
void Frames::loop_wrapper_process_call_unqueue_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_25(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_25(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_5652()
{
    // event 1637_25
    {
        if (!(group_main_engine_1)) goto event_1637_25_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1637_25_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1637_25_end;
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->force_frame(2);
        ((Active*)((Active*)col_instance_1))->restore_frame();
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_1637_25_end: ;
}
void Frames::col_1_25()
{
    event_func_5652();
}
void Frames::event_func_5653()
{
    // event 1636_25
    {
        if (!(group_main_engine_1)) goto event_1636_25_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(7))) goto event_1636_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1636_25_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (4))) goto event_1636_25_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1636_25_end;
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
    event_1636_25_end: ;
}
void Frames::col_4_25()
{
    event_func_5653();
}
void Frames::event_func_5654()
{
    // event 1604_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1604_25_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(2)) > (0))) goto event_1604_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1604_25_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1604_25_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1604_25_end: ;
}
void Frames::col_11_25()
{
    event_func_5654();
}
void Frames::event_func_5655()
{
    // event 1627_25
    {
        if (!(group_main_engine_1)) goto event_1627_25_end;
        if (!((((Active*)col_instance_2)->get_frame()) < (8))) goto event_1627_25_end;
        FrameObject * single_instance_1627_25_0; single_instance_1627_25_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_347(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1627_25_0 == NULL)
                single_instance_1627_25_0 = new_obj;
        }
        FrameObject * single_instance_1627_25_1; single_instance_1627_25_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1627_25_1 == NULL)
                single_instance_1627_25_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1627_25_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1627_25_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1627_25_0))->move_back();
        ((Active*)((Active*)single_instance_1627_25_1))->alterables->values.set(1, ((Active*)col_instance_2)->alterables->values.get(4));
    }
    event_1627_25_end: ;
}
void Frames::col_13_25()
{
    event_func_5655();
}
void Frames::event_func_5656()
{
    // event 1638_25
    {
        if (!(group_main_engine_1)) goto event_1638_25_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1638_25_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1638_25_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_1638_25_end: ;
}
void Frames::col_14_25()
{
    event_func_5656();
}
void Frames::event_func_5657()
{
    // event 1506_25
    {
        if (!(group_main_engine_1)) goto event_1506_25_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1506_25_end;
        ((Active*)((Active*)col_instance_2))->get_movement()->stop(true);
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        media.play_id(SOUND_MILLA_REFLECT_219, -1, 1);
    }
    event_1506_25_end: ;
}
void Frames::col_19_25()
{
    event_func_5657();
}
void Frames::event_func_5658()
{
    // event 1608_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1)) goto event_1608_25_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(11)) > (0))) goto event_1608_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1608_25_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1608_25_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1608_25_end: ;
}
void Frames::col_21_25()
{
    event_func_5658();
}
void Frames::test_collisions_25()
{
    test_collisions(qualifier_19, enemyiris_1307_instances, 2147483648, 1, (EventFunction)&Frames::col_15_24);
    test_collisions(shieldwater_335_instances, badnikgolemshot_1321_instances, 1, 1, (EventFunction)&Frames::col_1_25);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(playercharactersensor_400_instances, badnikgolemshot_1321_instances, 1, 2, (EventFunction)&Frames::col_4_25);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 2147483648, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_19, qualifier_19, 268435456, 268435456, (EventFunction)&Frames::col_1_13);
    test_collisions(playercharactersensor_400_instances, gimmickfireball_1220_instances, 2, 1, (EventFunction)&Frames::col_10_24);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 134217728, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, minibossgolempiece2_1373_instances, 4, 1, (EventFunction)&Frames::col_11_25);
    test_collisions(qualifier_7, effectsdebris_336_instances, 67108864, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_19, minibossflame_1323_instances, 134217728, 1, (EventFunction)&Frames::col_13_25);
    test_collisions(playerreflect_464_instances, badnikgolemshot_1321_instances, 1, 4, (EventFunction)&Frames::col_14_25);
    test_collisions(qualifier_7, playerreflect_464_instances, 33554432, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(playercharactersensor_400_instances, minibossgolempiece1_1374_instances, 8, 1, (EventFunction)&Frames::col_11_25);
    test_collisions(qualifier_8, playerreflect_464_instances, 16777216, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(enemyiris_1307_instances, objectpot_1309_instances, 2, 1, (EventFunction)&Frames::col_22_24);
    test_collisions_save(playerreflect_464_instances, gimmickfireball_1220_instances, 8, 2, (EventFunction)&Frames::col_19_25);
    test_collisions(qualifier_20, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playercharactersensor_400_instances, minibossgolem_1376_instances, 16, 1, (EventFunction)&Frames::col_21_25);
    test_collisions_save(shieldflamefront_333_instances, gimmickfireball_1220_instances, 1, 4, (EventFunction)&Frames::col_17_24);
    ObjectList::iterator it1, it2;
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
}
void Frames::event_func_5659()
{
    // event 3_25
    {
        if (!(group_main_engine_1)) goto event_3_25_end;
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1381_instances.has_selection()) goto event_3_25_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-2, ((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_3_25_end: ;
}
void Frames::event_func_5660()
{
    // event 4_25
    {
        if (!(group_main_engine_1)) goto event_4_25_end;
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickhangingidleswitch_1381_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1381_instances.has_selection()) goto event_4_25_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, ((Active*)*it)->alterables->values.get(0)+8));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+2);
    }
    event_4_25_end: ;
}
void Frames::event_func_5661()
{
    // event 5_25
    {
        if (!(group_main_engine_1)) goto event_5_25_end;
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(gimmickhangingidleswitch_1381_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1381_instances.has_selection()) goto event_5_25_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_5_25_end: ;
}
void Frames::event_func_5662()
{
    // event 6_25
    {
        if (!(group_main_engine_1)) goto event_6_25_end;
        gimmickrelicflippanel2_1366_instances.clear_selection();
        gimmickhangingidlemover_1383_instances.clear_selection();
        if (!check_overlap(gimmickrelicflippanel2_1366_instances, gimmickhangingidlemover_1383_instances)) goto event_6_25_end;
        for (ObjectIterator it(gimmickrelicflippanel2_1366_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(gimmickhangingidlemover_1383_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+280);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_6_25_end: ;
}
void Frames::event_func_5663()
{
    // event 7_25
    {
        if (!(group_main_engine_1)) goto event_7_25_end;
        gimmickhangingidlemover_1383_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlemover_1383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidlemover_1383_instances.has_selection()) goto event_7_25_end;
        for (ObjectIterator it(gimmickhangingidlemover_1383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_7_25_end: ;
}
void Frames::event_func_5664()
{
    // event 8_25
    {
        if (!(group_main_engine_1)) goto event_8_25_end;
        gimmickhangingidlemover_1383_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlemover_1383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidlemover_1383_instances.has_selection()) goto event_8_25_end;
        for (ObjectIterator it(gimmickhangingidlemover_1383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.toggle(1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(gimmickhangingidlemover_1383_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_8_25_end: ;
}
void Frames::event_func_5665()
{
    // event 9_25
    {
        if (!(group_main_engine_1)) goto event_9_25_end;
        gimmickhangingidlemover_1383_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlemover_1383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(gimmickhangingidlemover_1383_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidlemover_1383_instances.has_selection()) goto event_9_25_end;
        for (ObjectIterator it(gimmickhangingidlemover_1383_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_max(((Active*)*it)->get_y()-3, ((Active*)*it)->alterables->values.get(0)));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(15, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-3);
    }
    event_9_25_end: ;
}
void Frames::event_func_5666()
{
    // event 10_25
    {
        if (!(group_main_engine_1)) goto event_10_25_end;
        gimmickhangingidlemover_1383_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlemover_1383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickhangingidlemover_1383_instances, default_active_instance))->alterables->values.get(0)+280))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidlemover_1383_instances.has_selection()) goto event_10_25_end;
        for (ObjectIterator it(gimmickhangingidlemover_1383_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+3, ((Active*)*it)->alterables->values.get(0)+280));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(15, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+3);
    }
    event_10_25_end: ;
}
void Frames::event_func_5667()
{
    // event 11_25
    {
        if (!(group_main_engine_1)) goto event_11_25_end;
        gimmickhangingmover_1382_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingmover_1382_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickhangingidlemover_1383_instances, it.current_index));
            if (parent == NULL) goto pos_end_11_25_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_11_25_0: ;
        }
        gimmickhangingswitch_1380_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingswitch_1380_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(gimmickhangingidleswitch_1381_instances, it.current_index));
            if (parent == NULL) goto pos_end_11_25_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_11_25_1: ;
        }
    }
    event_11_25_end: ;
}
void Frames::event_func_5668()
{
    // event 12_25
    {
        if (!(group_main_engine_1)) goto event_12_25_end;
        gimmickhangingidlemover_1383_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlemover_1383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(gimmickhangingidlemover_1383_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidlemover_1383_instances.has_selection()) goto event_12_25_end;
        if (not_always_12_25 > loop_count) {
            not_always_12_25 = loop_count + 2;
            goto event_12_25_end;
        }
        not_always_12_25 = loop_count + 2;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_12_25_end: ;
}
void Frames::event_func_5669()
{
    // event 13_25
    {
        if (!(group_main_engine_1)) goto event_13_25_end;
        gimmickhangingidlemover_1383_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlemover_1383_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(gimmickhangingidlemover_1383_instances, default_active_instance))->alterables->values.get(0)+280))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidlemover_1383_instances.has_selection()) goto event_13_25_end;
        if (not_always_13_25 > loop_count) {
            not_always_13_25 = loop_count + 2;
            goto event_13_25_end;
        }
        not_always_13_25 = loop_count + 2;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_13_25_end: ;
}
void Frames::event_func_5670()
{
    // event 210_25
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_210_25_end;
        player_406_instances.clear_selection();
        layerchangeswitch2_1363_instances.clear_selection();
        if (!check_overlap(player_406_instances, layerchangeswitch2_1363_instances)) goto event_210_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0.0))) goto event_210_25_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(15, 1);
    }
    event_210_25_end: ;
}
void Frames::event_func_5671()
{
    // event 211_25
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_211_25_end;
        player_406_instances.clear_selection();
        layerchangeswitch2_1363_instances.clear_selection();
        if (!check_overlap(player_406_instances, layerchangeswitch2_1363_instances)) goto event_211_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0.0))) goto event_211_25_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(15, 0);
    }
    event_211_25_end: ;
}
void Frames::event_func_5672()
{
    // event 564_25
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_564_25_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_564_25_end;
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
                loop_death_25();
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
    event_564_25_end: ;
}
void Frames::event_func_5673()
{
    // event 582_25
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_582_25_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_582_25_end;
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
                loop_death_25();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {}
        // {(220, 2): 'controllermusic_136_instances'}
    }
    event_582_25_end: ;
}
void Frames::event_func_5674()
{
    // event 777_25
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_777_25_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_777_25_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_777_25_end;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4), 0));
        }
        FrameObject * single_instance_777_25_0; single_instance_777_25_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_547_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_777_25_0 == NULL)
                    single_instance_777_25_0 = new_obj;
            }
        }
        if (single_instance_777_25_0 == NULL) {
            single_instance_777_25_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_777_25_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        {
            if (loops == NULL) goto dynamic_777_25_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_91+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_777_25_1_end;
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
        dynamic_777_25_1_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances', (1357, 2): 'objectjumppad_547_instances'}
    }
    event_777_25_end: ;
}
void Frames::event_func_5675()
{
    // event 788_25
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_788_25_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_788_25_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_788_25_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_788_25_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, sin_deg(((Active*)get_single(objectjumppad_547_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, cos_deg(((Active*)get_single(objectjumppad_547_instances, default_active_instance))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        FrameObject * single_instance_788_25_0; single_instance_788_25_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectjumppad_547_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_788_25_0 == NULL)
                    single_instance_788_25_0 = new_obj;
            }
        }
        if (single_instance_788_25_0 == NULL) {
            single_instance_788_25_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_788_25_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, 0);
        {
            if (loops == NULL) goto dynamic_788_25_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_91+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_788_25_1_end;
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
        dynamic_788_25_1_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances', (1357, 2): 'objectjumppad_547_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_788_25_end: ;
}
void Frames::event_func_5676()
{
    // event 1414_25
    {
        if (!(group_main_engine_1)) goto event_1414_25_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1414_25_end;
        if (not_always_1414_25 > loop_count) {
            not_always_1414_25 = loop_count + 2;
            goto event_1414_25_end;
        }
        not_always_1414_25 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1414_25_end: ;
}
void Frames::event_func_5677()
{
    // event 1415_25
    {
        if (!(group_main_engine_1)) goto event_1415_25_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1415_25_end;
        if (not_always_1415_25 > loop_count) {
            not_always_1415_25 = loop_count + 2;
            goto event_1415_25_end;
        }
        not_always_1415_25 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1415_25_end: ;
}
void Frames::event_func_5678()
{
    // event 1452_25
    {
        if (!(group_main_engine_1)) goto event_1452_25_end;
        qualifier_14.clear_selection();
        switchpressureplate_769_instances.clear_selection();
        if (!check_overlap(qualifier_14, switchpressureplate_769_instances)) goto event_1452_25_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1452_25_end;
        for (ObjectIterator it(switchpressureplate_769_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_769_instances.has_selection()) goto event_1452_25_end;
        {
            loop_floorswitch_running = true;
            int times = int(1);
            loop_floorswitch_index = 0;
            while (loop_floorswitch_index < times) {
                loop_floorswitch_25();
                if (!loop_floorswitch_running) break;
                loop_floorswitch_index++;
            }
        }
        // {}
        // {(402, 2): 'mastergroupsb_402_instances', (3508, 2): 'active_3508_instances', (32789, 2): 'qualifier_14', (1136, 2): 'pushableblock2_1136_instances', (2394, 2): 'pushableblock4_2394_instances', (1107, 2): 'switchpressureplate_769_instances', (548, 2): 'pushableblock1_548_instances', (1518, 2): 'pushableblock3_1518_instances'}
    }
    event_1452_25_end: ;
}
void Frames::event_func_5679()
{
    // event 1453_25
    {
        if (!(group_main_engine_1)) goto event_1453_25_end;
        playersensorbottombig_414_instances.clear_selection();
        switchpressureplate_769_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchpressureplate_769_instances)) goto event_1453_25_end;
        for (ObjectIterator it(switchpressureplate_769_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_769_instances.has_selection()) goto event_1453_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1453_25_end;
        {
            loop_floorswitch_running = true;
            int times = int(1);
            loop_floorswitch_index = 0;
            while (loop_floorswitch_index < times) {
                loop_floorswitch_25();
                if (!loop_floorswitch_running) break;
                loop_floorswitch_index++;
            }
        }
        // {}
        // {(1107, 2): 'switchpressureplate_769_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1453_25_end: ;
}
void Frames::event_func_5680()
{
    // event 1455_25
    {
        if (!(group_main_engine_1)) goto event_1455_25_end;
        qualifier_14.clear_selection();
        switchpressureplate_769_instances.clear_selection();
        if (!check_overlap(qualifier_14, switchpressureplate_769_instances)) goto event_1455_25_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto event_1455_25_end;
        for (ObjectIterator it(switchpressureplate_769_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_769_instances.has_selection()) goto event_1455_25_end;
        for (ObjectIterator it(switchpressureplate_769_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        ((Active*)get_instance(gimmickaxletunnel_1386_instances))->alterables->values.set(0, (((Active*)get_instance(gimmickaxletunnel_1386_instances))->alterables->values.get(0)+90)%MathHelper()%360);
        media.stop_sample(SOUND_DRAG2_62);
        media.play_id(SOUND_DRAG2_62, -1, 0);
        ((Active*)get_instance(gimmickaxletunnel_1386_instances))->alterables->flags.enable(1);
    }
    event_1455_25_end: ;
}
void Frames::event_func_5681()
{
    // event 1456_25
    {
        if (!(group_main_engine_1)) goto event_1456_25_end;
        playersensorbottombig_414_instances.clear_selection();
        switchpressureplate_769_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchpressureplate_769_instances)) goto event_1456_25_end;
        for (ObjectIterator it(switchpressureplate_769_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!switchpressureplate_769_instances.has_selection()) goto event_1456_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1456_25_end;
        for (ObjectIterator it(switchpressureplate_769_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->flags.enable(0);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
        media.play_id(SOUND_DRAG2_62, -1, 0);
        ((Active*)get_instance(gimmickaxletunnel_1386_instances))->alterables->values.set(0, (((Active*)get_instance(gimmickaxletunnel_1386_instances))->alterables->values.get(0)+90)%MathHelper()%360);
        ((Active*)get_instance(gimmickaxletunnel_1386_instances))->alterables->flags.enable(1);
    }
    event_1456_25_end: ;
}
void Frames::event_func_5682()
{
    // event 1457_25
    {
        if (!(group_main_engine_1)) goto event_1457_25_end;
        if (!((((Active*)get_instance(gimmickaxletunnel_1386_instances))->get_angle()) != (((Active*)get_instance(gimmickaxletunnel_1386_instances))->alterables->values.get(0)))) goto event_1457_25_end;
        ((Active*)get_instance(gimmickaxletunnel_1386_instances))->set_angle(((Active*)get_instance(gimmickaxletunnel_1386_instances))->get_angle()+5, 0);
    }
    event_1457_25_end: ;
}
void Frames::event_func_5683()
{
    // event 1458_25
    {
        if (!(group_main_engine_1)) goto event_1458_25_end;
        if (!((((Active*)get_instance(gimmickaxletunnel_1386_instances))->get_angle()) == (((Active*)get_instance(gimmickaxletunnel_1386_instances))->alterables->values.get(0)))) goto event_1458_25_end;
        if (!(((Active*)get_instance(gimmickaxletunnel_1386_instances))->alterables->flags.is_on(1))) goto event_1458_25_end;
        media.stop_sample(SOUND_DRAG2_62);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(gimmickaxletunnel_1386_instances))->alterables->flags.disable(1);
    }
    event_1458_25_end: ;
}
void Frames::event_func_5684()
{
    // event 1483_25
    {
        if (!(group_main_engine_1)) goto event_1483_25_end;
        gimmickrelicflippanel2_1366_instances.clear_selection();
        gimmickrelicflippanel_1364_instances.clear_selection();
        if (!check_overlap(gimmickrelicflippanel2_1366_instances, gimmickrelicflippanel_1364_instances)) goto event_1483_25_end;
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 90);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
        }
        for (ObjectIterator it(gimmickrelicflippanel2_1366_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1483_25_end: ;
}
void Frames::event_func_5685()
{
    // event 1484_25
    {
        if (!(group_main_engine_1)) goto event_1484_25_end;
        gimmickrelicflippanel3_1367_instances.clear_selection();
        gimmickrelicflippanel_1364_instances.clear_selection();
        if (!check_overlap(gimmickrelicflippanel3_1367_instances, gimmickrelicflippanel_1364_instances)) goto event_1484_25_end;
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 180);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
        }
        for (ObjectIterator it(gimmickrelicflippanel3_1367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1484_25_end: ;
}
void Frames::event_func_5686()
{
    // event 1485_25
    {
        if (!(group_main_engine_1)) goto event_1485_25_end;
        gimmickrelicflippanel4_1368_instances.clear_selection();
        gimmickrelicflippanel_1364_instances.clear_selection();
        if (!check_overlap(gimmickrelicflippanel4_1368_instances, gimmickrelicflippanel_1364_instances)) goto event_1485_25_end;
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 270);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
        }
        for (ObjectIterator it(gimmickrelicflippanel4_1368_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1485_25_end: ;
}
void Frames::event_func_5687()
{
    // event 1486_25
    {
        if (!(group_main_engine_1)) goto event_1486_25_end;
        switchwallplate_831_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_831_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchwallplate_831_instances.has_selection()) goto event_1486_25_end;
        if (not_always_1486_25 > loop_count) {
            not_always_1486_25 = loop_count + 2;
            goto event_1486_25_end;
        }
        not_always_1486_25 = loop_count + 2;
        gimmickrelicflippanel_1364_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -1);
        }
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
        media.play_id(SOUND_DRAG2_62, -1, 0);
    }
    event_1486_25_end: ;
}
void Frames::event_func_5688()
{
    // event 1487_25
    {
        if (!(group_main_engine_1)) goto event_1487_25_end;
        gimmickrelicflippanel_1364_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (99))) { it.deselect(); continue; }
        }
        if (!gimmickrelicflippanel_1364_instances.has_selection()) goto event_1487_25_end;
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(1)*0.1, 0);
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(0));
        }
    }
    event_1487_25_end: ;
}
void Frames::event_func_5689()
{
    // event 1488_25
    bool or_result_1488_25 = false;
    bool or_temp_result_1488_25_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1488_25_0_end;
        gimmickrelicflippanel_1364_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!gimmickrelicflippanel_1364_instances.has_selection()) goto or_event_1488_25_0_end;
        if (!((((Active*)get_single(gimmickrelicflippanel_1364_instances, default_active_instance))->get_angle()) != (0))) goto or_event_1488_25_0_end;
        if (!((((Active*)get_single(gimmickrelicflippanel_1364_instances, default_active_instance))->get_angle()) <= (270))) goto or_event_1488_25_0_end;
        or_result_1488_25 = true;
        or_temp_result_1488_25_0 = true;
    }
    or_event_1488_25_0_end: ;
    gimmickrelicflippanel_1364_instances.clear_saved_selection();
    if (or_temp_result_1488_25_0) {
        gimmickrelicflippanel_1364_instances.save_selection();
    }
    // event 1488_25
    bool or_temp_result_1488_25_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1488_25_1_end;
        gimmickrelicflippanel_1364_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) != (0))) { it.deselect(); continue; }
        }
        if (!gimmickrelicflippanel_1364_instances.has_selection()) goto or_event_1488_25_1_end;
        if (!((((Active*)get_single(gimmickrelicflippanel_1364_instances, default_active_instance))->get_angle()) <= (((Active*)get_single(gimmickrelicflippanel_1364_instances, default_active_instance))->alterables->values.get(2)-90))) goto or_event_1488_25_1_end;
        or_result_1488_25 = true;
        or_temp_result_1488_25_1 = true;
    }
    or_event_1488_25_1_end: ;
    if (or_temp_result_1488_25_1) {
        gimmickrelicflippanel_1364_instances.save_selection();
    }
    // event 1488_25
    bool or_temp_result_1488_25_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1488_25_2_end;
        gimmickrelicflippanel_1364_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (90))) { it.deselect(); continue; }
        }
        if (!gimmickrelicflippanel_1364_instances.has_selection()) goto or_event_1488_25_2_end;
        if (!((((Active*)get_single(gimmickrelicflippanel_1364_instances, default_active_instance))->get_angle()) <= (360))) goto or_event_1488_25_2_end;
        if (!((((Active*)get_single(gimmickrelicflippanel_1364_instances, default_active_instance))->get_angle()) >= (270))) goto or_event_1488_25_2_end;
        or_result_1488_25 = true;
        or_temp_result_1488_25_2 = true;
        or_event_1488_25_2_end: ;
        if (or_temp_result_1488_25_2) {
            gimmickrelicflippanel_1364_instances.save_selection();
        }
        if (!or_result_1488_25) goto or_final_or_event_1488_25_2_end;
        gimmickrelicflippanel_1364_instances.empty_selection();
        if (or_temp_result_1488_25_0 || or_temp_result_1488_25_1 || or_temp_result_1488_25_2) {
            gimmickrelicflippanel_1364_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)-90+360)%MathHelper()%360);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(4, 30);
        }
        media.stop_sample(SOUND_COMMON_SLAM1_51);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
    }
    or_final_or_event_1488_25_2_end: ;
}
void Frames::event_func_5690()
{
    // event 1489_25
    bool or_result_1489_25 = false;
    bool or_temp_result_1489_25_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1489_25_0_end;
        gimmickrelicflippanel_1364_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) == (270))) { it.deselect(); continue; }
        }
        if (!gimmickrelicflippanel_1364_instances.has_selection()) goto or_event_1489_25_0_end;
        if (!((((Active*)get_single(gimmickrelicflippanel_1364_instances, default_active_instance))->get_angle()) >= (0))) goto or_event_1489_25_0_end;
        if (!((((Active*)get_single(gimmickrelicflippanel_1364_instances, default_active_instance))->get_angle()) < (90))) goto or_event_1489_25_0_end;
        or_result_1489_25 = true;
        or_temp_result_1489_25_0 = true;
    }
    or_event_1489_25_0_end: ;
    gimmickrelicflippanel_1364_instances.clear_saved_selection();
    if (or_temp_result_1489_25_0) {
        gimmickrelicflippanel_1364_instances.save_selection();
    }
    // event 1489_25
    bool or_temp_result_1489_25_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1489_25_1_end;
        gimmickrelicflippanel_1364_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) != (270))) { it.deselect(); continue; }
        }
        if (!gimmickrelicflippanel_1364_instances.has_selection()) goto or_event_1489_25_1_end;
        if (!((((Active*)get_single(gimmickrelicflippanel_1364_instances, default_active_instance))->get_angle()) >= (((Active*)get_single(gimmickrelicflippanel_1364_instances, default_active_instance))->alterables->values.get(2)+90))) goto or_event_1489_25_1_end;
        or_result_1489_25 = true;
        or_temp_result_1489_25_1 = true;
        or_event_1489_25_1_end: ;
        if (or_temp_result_1489_25_1) {
            gimmickrelicflippanel_1364_instances.save_selection();
        }
        if (!or_result_1489_25) goto or_final_or_event_1489_25_1_end;
        gimmickrelicflippanel_1364_instances.empty_selection();
        if (or_temp_result_1489_25_0 || or_temp_result_1489_25_1) {
            gimmickrelicflippanel_1364_instances.restore_selection();
        }
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+90)%MathHelper()%360);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
            ((Active*)*it)->alterables->values.set(0, 99);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(4, 30);
        }
        media.stop_sample(SOUND_COMMON_SLAM1_51);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        media.stop_sample(SOUND_DRAG2_62);
    }
    or_final_or_event_1489_25_1_end: ;
}
void Frames::event_func_5691()
{
    // event 1490_25
    {
        if (!(group_main_engine_1)) goto event_1490_25_end;
        gimmickrelicflippanel_1364_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (99))) { it.deselect(); continue; }
        }
        if (!gimmickrelicflippanel_1364_instances.has_selection()) goto event_1490_25_end;
        playersensorleftbig_408_instances.clear_selection();
        if (!check_not_overlap(playersensorleftbig_408_instances, gimmickrelicflippanel_1364_instances)) goto event_1490_25_end;
        playersensorrightbig_410_instances.clear_selection();
        if (!check_not_overlap(playersensorrightbig_410_instances, gimmickrelicflippanel_1364_instances)) goto event_1490_25_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_not_overlap(playersensortopbig_412_instances, gimmickrelicflippanel_1364_instances)) goto event_1490_25_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrelicflippanel_1364_instances)) goto event_1490_25_end;
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1490_25_end: ;
}
void Frames::event_func_5692()
{
    // event 1491_25
    {
        if (!(group_main_engine_1)) goto event_1491_25_end;
        gimmickrelicflippanel_1364_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_angle());
        }
    }
    event_1491_25_end: ;
}
void Frames::event_func_5693()
{
    // event 1492_25
    {
        if (!(group_main_engine_1)) goto event_1492_25_end;
        gimmickrelicflippanel_1364_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickrelicflippanel_1364_instances.has_selection()) goto event_1492_25_end;
        for (ObjectIterator it(gimmickrelicflippanel_1364_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
    }
    event_1492_25_end: ;
}
void Frames::event_func_5694()
{
    // event 1493_25
    bool or_result_1493_25 = false;
    bool or_temp_result_1493_25_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1493_25_0_end;
        gimmickfireballspawner_1303_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1303_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
        }
        if (!gimmickfireballspawner_1303_instances.has_selection()) goto or_event_1493_25_0_end;
        or_result_1493_25 = true;
        or_temp_result_1493_25_0 = true;
    }
    or_event_1493_25_0_end: ;
    gimmickfireballspawner_1303_instances.clear_saved_selection();
    if (or_temp_result_1493_25_0) {
        gimmickfireballspawner_1303_instances.save_selection();
    }
    // event 1493_25
    bool or_temp_result_1493_25_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1493_25_1_end;
        gimmickfireballturretback_1290_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturretback_1290_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!gimmickfireballturretback_1290_instances.has_selection()) goto or_event_1493_25_1_end;
        or_result_1493_25 = true;
        or_temp_result_1493_25_1 = true;
        or_event_1493_25_1_end: ;
        gimmickfireballturretback_1290_instances.clear_saved_selection();
        if (or_temp_result_1493_25_1) {
            gimmickfireballturretback_1290_instances.save_selection();
        }
        if (!or_result_1493_25) goto or_final_or_event_1493_25_1_end;
        gimmickfireballspawner_1303_instances.empty_selection();
        gimmickfireballturretback_1290_instances.empty_selection();
        if (or_temp_result_1493_25_0) {
            gimmickfireballspawner_1303_instances.restore_selection();
        }
        if (or_temp_result_1493_25_1) {
            gimmickfireballturretback_1290_instances.restore_selection();
        }
        {
            loop_fireball_launcher_running = true;
            int times = int(1);
            loop_fireball_launcher_index = 0;
            while (loop_fireball_launcher_index < times) {
                loop_fireball_launcher_25();
                if (!loop_fireball_launcher_running) break;
                loop_fireball_launcher_index++;
            }
        }
        // {}
        // {(1303, 2): 'gimmickfireballspawner_1303_instances', (1290, 2): 'gimmickfireballturretback_1290_instances'}
    }
    or_final_or_event_1493_25_1_end: ;
}
void Frames::event_func_5695()
{
    // event 1500_25
    {
        if (!(group_main_engine_1)) goto event_1500_25_end;
        gimmickfireball_1220_instances.clear_selection();
        gimmickfireballturretback_1290_instances.clear_selection();
        if (!check_overlap(gimmickfireball_1220_instances, gimmickfireballturretback_1290_instances)) goto event_1500_25_end;
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(gimmickfireballturretback_1290_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickfireball_1220_instances.has_selection()) goto event_1500_25_end;
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->set_y(((Active*)get_single(gimmickfireballturretback_1290_instances, it.current_index, default_active_instance))->get_y());
        }
        for (ObjectIterator it(gimmickfireballturretback_1290_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1500_25_end: ;
}
void Frames::event_func_5696()
{
    // event 1501_25
    {
        if (!(group_main_engine_1)) goto event_1501_25_end;
        gimmickfireballturretback_1290_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturretback_1290_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 10)) { it.deselect(); continue; }
        }
        if (!gimmickfireballturretback_1290_instances.has_selection()) goto event_1501_25_end;
        gimmickfireball_1220_instances.clear_selection();
        if (!check_overlap(gimmickfireball_1220_instances, gimmickfireballturretback_1290_instances)) goto event_1501_25_end;
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->set_direction(((Active*)get_single(gimmickfireballturretback_1290_instances, it.current_index, default_active_instance))->get_direction());
        }
        for (ObjectIterator it(gimmickfireballturretback_1290_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(6);
        }
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(gimmickfireballturretback_1290_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_single(gimmickfireballturretback_1290_instances, it.current_index, default_active_instance))->get_action_y());
        }
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1501_25_end: ;
}
void Frames::event_func_5697()
{
    // event 1502_25
    {
        if (!(group_main_engine_1)) goto event_1502_25_end;
        gimmickfireballturretback_1290_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturretback_1290_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(6))) { it.deselect(); continue; }
        }
        if (!gimmickfireballturretback_1290_instances.has_selection()) goto event_1502_25_end;
        gimmickfireball_1220_instances.clear_selection();
        if (!check_overlap(gimmickfireball_1220_instances, gimmickfireballturretback_1290_instances)) goto event_1502_25_end;
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->set_direction(((Active*)get_single(gimmickfireballturretback_1290_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1502_25_end: ;
}
void Frames::event_func_5698()
{
    // event 1503_25
    {
        if (!(group_main_engine_1)) goto event_1503_25_end;
        gimmickfireballturretback_1290_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballturretback_1290_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 6)) { it.deselect(); continue; }
        }
        if (!gimmickfireballturretback_1290_instances.has_selection()) goto event_1503_25_end;
        for (ObjectIterator it(gimmickfireballturretback_1290_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
    }
    event_1503_25_end: ;
}
void Frames::event_func_5699()
{
    // event 1536_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1536_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (80))) goto event_1536_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_1536_25_end;
        if (not_always_1536_25 > loop_count) {
            not_always_1536_25 = loop_count + 2;
            goto event_1536_25_end;
        }
        not_always_1536_25 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(16);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(16);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
            group_pause_1 = false;
    
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1536_25_end: ;
}
void Frames::event_func_5700()
{
    // event 1537_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1537_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (-20))) goto event_1537_25_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
    }
    event_1537_25_end: ;
}
void Frames::event_func_5701()
{
    // event 1539_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1539_25_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1539_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1539_25_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -2);
    }
    event_1539_25_end: ;
}
void Frames::event_func_5702()
{
    // event 1540_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1540_25_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1540_25_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1540_25_end;
        global_values->set(4, -1);
        next_frame = index - 1 + 0;    
    
    }
    event_1540_25_end: ;
}
void Frames::event_func_5703()
{
    // event 1554_25
    {
        if (!(group_main_engine_1)) goto event_1554_25_end;
        ((Active*)get_instance(clockdial2_1370_instances))->set_angle(0-(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)/MathHelper()/(80000/MathHelper()/360.0))%MathHelper()%360, 0);
        ((Active*)get_instance(clockdial1_1369_instances))->set_angle(0-(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)/MathHelper()/(10000/MathHelper()/360.0))%MathHelper()%360, 0);
    }
    event_1554_25_end: ;
}
void Frames::event_func_5704()
{
    // event 1555_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1555_25_end;
        if (not_always_1555_25 > loop_count) {
            not_always_1555_25 = loop_count + 2;
            goto event_1555_25_end;
        }
        not_always_1555_25 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 48);
    }
    event_1555_25_end: ;
}
void Frames::event_func_5705()
{
    // event 1557_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1557_25_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1557_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(1))) goto event_1557_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) <= (1000))) goto event_1557_25_end;
        minibossrailing_967_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossrailing_967(116, 336), 2);
            minibossrailing_967_instances.add_back();
        }
        minibossbarrier_968_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossbarrier_968(116, 336), 2);
            minibossbarrier_968_instances.add_back();
        }
        effectswhiteburst_5_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(116, 360), 2);
            effectswhiteburst_5_instances.add_back();
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1557_25_end: ;
}
void Frames::event_func_5706()
{
    // event 1558_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1558_25_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1558_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(2))) goto event_1558_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1000))) goto event_1558_25_end;
        minibossrailing2_1289_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossrailing2_1289(116, 1424), 2);
            minibossrailing2_1289_instances.add_back();
        }
        minibossbarrier_968_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossbarrier_968(116, 1424), 2);
            minibossbarrier_968_instances.add_back();
        }
        effectswhiteburst_5_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(116, 1448), 2);
            effectswhiteburst_5_instances.add_back();
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1558_25_end: ;
}
void Frames::event_func_5707()
{
    // event 1560_25
    {
        if (!(group_main_engine_1)) goto event_1560_25_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (100))) goto event_1560_25_end;
        global_values->set(4, 2);
        global_values->set(5, 6360);
        global_values->set(6, 256);
    }
    event_1560_25_end: ;
}
void Frames::event_func_5708()
{
    // event 1563_25
    {
        if (!(group_main_engine_1)) goto event_1563_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(2))) goto event_1563_25_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 587, 2328, 825, 2567)) > (0))) goto event_1563_25_end;
        if (!((((Active*)get_instance(gimmickaxletunnel_1386_instances))->get_angle()) != (((Active*)get_instance(gimmickaxletunnel_1386_instances))->alterables->values.get(0)))) goto event_1563_25_end;
        objectcrystal_296_instances.empty_selection();
        // select single: false true false
        minibossrailing2_1289_instances.clear_selection();
        for (ObjectIterator p_it(minibossrailing2_1289_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 12), parent->layer);
                objectcrystal_296_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 36), parent->layer);
                objectcrystal_296_instances.add_back();
            }
        }
        media.play_id(SOUND_COMMON_REWARD_2_40, -1, 1);
        minibossbarrier_968_instances.clear_selection();
        for (ObjectIterator it(minibossbarrier_968_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(2);
        for (ObjectIterator it(minibossrailing2_1289_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        basementlight_1393_instances.clear_selection();
        for (ObjectIterator it(basementlight_1393_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(guicompass_1394_instances))->set_visible(true);
        ((Active*)get_instance(guicompass_1394_instances))->alterables->flags.enable(0);
    }
    event_1563_25_end: ;
}
void Frames::event_func_5709()
{
    // event 1564_25
    {
        if (!(group_main_engine_1)) goto event_1564_25_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(2))) goto event_1564_25_end;
        minibossrailing2_1289_instances.clear_selection();
        for (ObjectIterator it(minibossrailing2_1289_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1564_25_end: ;
}
void Frames::event_func_5710()
{
    // event 1565_25
    {
        if (!(group_main_engine_1)) goto event_1565_25_end;
            group_main_engine_level_specific_methods_bosses_miniboss_golem_1 = false;
    
    }
    event_1565_25_end: ;
}
void Frames::event_func_5711()
{
    // event 1566_25
    {
        if (!(group_main_engine_1)) goto event_1566_25_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()-200))) goto event_1566_25_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()+100))) goto event_1566_25_end;
        if (!((minibossrailing_967_instances.size()) > (0))) goto event_1566_25_end;
        if (!group_main_engine_level_specific_methods_bosses_miniboss_golem_1) {
            group_main_engine_level_specific_methods_bosses_miniboss_golem_1 = true;
        }
    }
    event_1566_25_end: ;
}
void Frames::event_func_5712()
{
    // event 1568_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1)) goto event_1568_25_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1568_25_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-200))) goto event_1568_25_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1568_25_end;
        if (not_always_1568_25 > loop_count) {
            not_always_1568_25 = loop_count + 2;
            goto event_1568_25_end;
        }
        not_always_1568_25 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1568_25_end: ;
}
void Frames::event_func_5713()
{
    // event 1569_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1)) goto event_1569_25_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-40))) goto event_1569_25_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()+100))) goto event_1569_25_end;
        if (not_always_1569_25 > loop_count) {
            not_always_1569_25 = loop_count + 2;
            goto event_1569_25_end;
        }
        not_always_1569_25 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1569_25_end: ;
}
void Frames::event_func_5714()
{
    // event 1570_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1570_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1570_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 2);
        }
    }
    event_1570_25_end: ;
}
void Frames::event_func_5715()
{
    // event 1571_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1571_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (305))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1571_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(6, 1);
            ((Active*)*it)->alterables->values.set(5, 305);
        }
    }
    event_1571_25_end: ;
}
void Frames::event_func_5716()
{
    // event 1572_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1572_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1572_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 3);
        }
    }
    event_1572_25_end: ;
}
void Frames::event_func_5717()
{
    // event 1573_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1573_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (-1))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1573_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(5, 3);
        }
    }
    event_1573_25_end: ;
}
void Frames::event_func_5718()
{
    // event 1574_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1574_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1574_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 1);
        }
    }
    event_1574_25_end: ;
}
void Frames::event_func_5719()
{
    // event 1575_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1575_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (720))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1575_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -1);
        }
    }
    event_1575_25_end: ;
}
void Frames::event_func_5720()
{
    // event 1576_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1576_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_min(get_max(15, ((Active*)*it)->alterables->values.get_int(5)%MathHelper()%180), 180-15));
        }
        minibossgolempiece2_1373_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        minibossgolempiece1_1374_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1576_25_end: ;
}
void Frames::event_func_5721()
{
    // event 1577_25
    bool or_result_1577_25 = false;
    bool or_temp_result_1577_25_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto or_event_1577_25_0_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (180-45))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto or_event_1577_25_0_end;
        if (not_always_1577_25 > loop_count) {
            not_always_1577_25 = loop_count + 2;
            goto or_event_1577_25_0_end;
        }
        not_always_1577_25 = loop_count + 2;
        or_result_1577_25 = true;
        or_temp_result_1577_25_0 = true;
    }
    or_event_1577_25_0_end: ;
    minibossgolem_1376_instances.clear_saved_selection();
    if (or_temp_result_1577_25_0) {
        minibossgolem_1376_instances.save_selection();
    }
    // event 1577_25
    bool or_temp_result_1577_25_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto or_event_1577_25_1_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (45))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto or_event_1577_25_1_end;
        if (not_always_1577_25 > loop_count) {
            not_always_1577_25 = loop_count + 2;
            goto or_event_1577_25_1_end;
        }
        not_always_1577_25 = loop_count + 2;
        or_result_1577_25 = true;
        or_temp_result_1577_25_1 = true;
        or_event_1577_25_1_end: ;
        if (or_temp_result_1577_25_1) {
            minibossgolem_1376_instances.save_selection();
        }
        if (!or_result_1577_25) goto or_final_or_event_1577_25_1_end;
        minibossgolem_1376_instances.empty_selection();
        if (or_temp_result_1577_25_0 || or_temp_result_1577_25_1) {
            minibossgolem_1376_instances.restore_selection();
        }
        media.stop_sample(SOUND_FLANGE_2_68);
        media.play_id(SOUND_FLANGE_2_68, -1, 1);
    }
    or_final_or_event_1577_25_1_end: ;
}
void Frames::event_func_5722()
{
    // event 1578_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1578_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (180-45))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (1))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1578_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 45);
            ((Active*)*it)->alterables->flags.disable(0);
        }
        minibossgolempiece2_1373_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        minibossgolempiece1_1374_instances.clear_selection();
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1578_25_end: ;
}
void Frames::event_func_5723()
{
    // event 1579_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1579_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, ((Active*)*it)->alterables->values.get(21)+(((Active*)*it)->alterables->values.get_int(5)/MathHelper()/180)*114);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(20)-get_abs(cos_deg(((Active*)*it)->alterables->values.get(4)))*128);
        }
    }
    event_1579_25_end: ;
}
void Frames::event_func_5724()
{
    // event 1580_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1580_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (90))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1580_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(19)+sin_deg(((Active*)*it)->alterables->values.get(4))*128);
        }
    }
    event_1580_25_end: ;
}
void Frames::event_func_5725()
{
    // event 1581_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1)) goto event_1581_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (90))) { it.deselect(); continue; }
        }
        if (!minibossgolem_1376_instances.has_selection()) goto event_1581_25_end;
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(19)+180+sin_deg(((Active*)*it)->alterables->values.get(4))*-128);
        }
    }
    event_1581_25_end: ;
}
