#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_process_call_resume_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_49(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_47();
}
void Frames::loop_wrapper_process_call_unqueue_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_49(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_49(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_11798()
{
    // event 1643_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1643_49_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 30);
    }
    event_1643_49_end: ;
}
void Frames::col_4_49()
{
    event_func_11798();
}
void Frames::test_collisions_49()
{
    test_collisions(qualifier_20, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, bubblepatch_823_instances, 1, 1, (EventFunction)&Frames::col_4_17);
    test_collisions(bosslavalaser_2987_instances, bosstbplatform2_2999_instances, 1, 1, (EventFunction)&Frames::col_4_49);
    test_collisions(bosslavalaser_2987_instances, bosstbplatform_3003_instances, 2, 1, (EventFunction)&Frames::col_4_49);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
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
void Frames::event_func_11799()
{
    // event 1449_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1449_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_1449_49_end;
        if (once_condition_1449_49) goto event_1449_49_end;
        once_condition_1449_49 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_carol_awyeah_ogg_203, 28-1);
    }
    event_1449_49_end: ;
}
void Frames::event_func_11800()
{
    // event 1463_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1463_49_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1463_49_end;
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
        ((Counter*)get_instance(levelcardbonus3_869_instances))->set_visible(false);
        ((Counter*)get_instance(totalbonus_870_instances))->set_visible(false);
        ((Counter*)get_instance(totalcrystals_871_instances))->set_visible(false);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_864_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
    }
    event_1463_49_end: ;
}
void Frames::event_func_11801()
{
    // event 1478_49
    {
        if (!(group_main_engine_1)) goto event_1478_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) >= (20))) goto event_1478_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) < (31))) goto event_1478_49_end;
        if (!((global_values->get_int(3)%MathHelper()%120) == (6))) goto event_1478_49_end;
        if (not_always_1478_49 > loop_count) {
            not_always_1478_49 = loop_count + 2;
            goto event_1478_49_end;
        }
        not_always_1478_49 = loop_count + 2;
        media.play_id(SOUND_COUNTDOWN_TICK_41, -1, 1);
        media.set_sample_volume(SOUND_COUNTDOWN_TICK_41, get_min((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)*7)-100, 100));
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::INVERT);
        }
    }
    event_1478_49_end: ;
}
void Frames::event_func_11802()
{
    // event 1479_49
    {
        if (!(group_main_engine_1)) goto event_1479_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) >= (20))) goto event_1479_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)) < (31))) goto event_1479_49_end;
        if (!((global_values->get_int(3)%MathHelper()%120) == (66))) goto event_1479_49_end;
        if (not_always_1479_49 > loop_count) {
            not_always_1479_49 = loop_count + 2;
            goto event_1479_49_end;
        }
        not_always_1479_49 = loop_count + 2;
        media.play_id(SOUND_COUNTDOWN_TOCK_42, -1, 1);
        media.set_sample_volume(SOUND_COUNTDOWN_TOCK_42, get_min((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(9)*7)-100, 100));
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->set_shader(Render::NONE);
        }
    }
    event_1479_49_end: ;
}
void Frames::event_func_11803()
{
    // event 1504_49
    {
        if (!(group_main_engine_1)) goto event_1504_49_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 523, 673, 630, 775)) > (0))) goto event_1504_49_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1504_49_end: ;
}
void Frames::event_func_11804()
{
    // event 1513_49
    {
        if (!(group_main_engine_1)) goto event_1513_49_end;
        objectdigspot_751_instances.clear_selection();
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!objectdigspot_751_instances.has_selection()) goto event_1513_49_end;
        for (ObjectIterator it(objectdigspot_751_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1513_49_0; single_instance_1513_49_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectdigspot_751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorwatershield_344(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1513_49_0 == NULL)
                    single_instance_1513_49_0 = new_obj;
            }
        }
        if (single_instance_1513_49_0 == NULL) {
            single_instance_1513_49_0 = add_object(create_monitorwatershield_344(0, 0), 0);
            single_instance_1513_49_0->destroy();
        }
        media.play_id(SOUND_MILLA_DIGSUCCESS_308, -1, 1);
        effectsdebris_336_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(objectdigspot_751_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 14, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 10, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 18, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 22, parent->y + 24), parent->layer);
                effectsdebris_336_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
        }
        ((Active*)((Active*)single_instance_1513_49_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1513_49_0))->alterables->flags.enable(0);
        ((Active*)((Active*)single_instance_1513_49_0))->alterables->flags.enable(3);
        ((Active*)((Active*)single_instance_1513_49_0))->set_layer(((Active*)get_single(objectdigspot_751_instances, default_active_instance))->layer->index+1-1-1);
        ((Active*)((Active*)single_instance_1513_49_0))->alterables->values.set(1, -4);
    }
    event_1513_49_end: ;
}
void Frames::event_func_11805()
{
    // event 1517_49
    {
        if (!(group_main_engine_1)) goto event_1517_49_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1517_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()))) goto event_1517_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1517_49_end;
        if (once_condition_1517_49) goto event_1517_49_end;
        once_condition_1517_49 = true;
        if (!group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1) {
            group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1 = true;
        }
    }
    event_1517_49_end: ;
}
void Frames::event_func_11806()
{
    // event 1520_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1520_49_end;
        every_1520_49 += manager.dt;
        if (every_1520_49 < 0.24) goto event_1520_49_end;
        every_1520_49 -= 0.24;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (140))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1520_49_end;
        media.play_id(SOUND_RUMBLE_78, -1, 1);
    }
    event_1520_49_end: ;
}
void Frames::event_func_11807()
{
    // event 1521_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1521_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1521_49_end;
        if (not_always_1521_49 > loop_count) {
            not_always_1521_49 = loop_count + 2;
            goto event_1521_49_end;
        }
        not_always_1521_49 = loop_count + 2;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
    }
    event_1521_49_end: ;
}
void Frames::event_func_11808()
{
    // event 1522_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1522_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (20))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1522_49_end;
        if (!((global_values->get(23)) == (1))) goto event_1522_49_end;
        if (once_condition_1522_49) goto event_1522_49_end;
        once_condition_1522_49 = true;
        media.play(str_data_voices_eng_sx_sx_still_ogg_204, 28-1);
    }
    event_1522_49_end: ;
}
void Frames::event_func_11809()
{
    // event 1523_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1523_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1523_49_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (40))) goto event_1523_49_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(2994, 2): 'bosssyntaxsquidbody_2994_instances'}
    }
    event_1523_49_end: ;
}
void Frames::event_func_11810()
{
    // event 1524_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1524_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1524_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_single(bosssyntaxsquidbody_2994_instances, default_active_instance))->get_x())*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+((Active*)get_single(bosssyntaxsquidbody_2994_instances, default_active_instance))->get_y())*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1524_49_end: ;
}
void Frames::event_func_11811()
{
    // event 1525_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1525_49_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1525_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (140))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1525_49_end;
        FrameObject * single_instance_1525_49_0; single_instance_1525_49_0 = NULL;
        // select single: true false false
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator p_it(bosssyntaxsquidhead_2991_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2986(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1525_49_0 == NULL)
                    single_instance_1525_49_0 = new_obj;
            }
        }
        if (single_instance_1525_49_0 == NULL) {
            single_instance_1525_49_0 = add_object(create_bosslavasplashmain_2986(0, 0), 0);
            single_instance_1525_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1525_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1525_49_0))->set_y(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1525_49_0)->move_back(((Active*)get_instance(hazardlavapit_2844_instances)));
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)((Active*)single_instance_1525_49_0))->set_x(((Active*)single_instance_1525_49_0)->get_x()-60+randrange_event(121));
    }
    event_1525_49_end: ;
}
void Frames::event_func_11812()
{
    // event 1526_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1526_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (120))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1526_49_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
    }
    event_1526_49_end: ;
}
void Frames::event_func_11813()
{
    // event 1527_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1527_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (120))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1527_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(18));
            ((Active*)*it)->alterables->values.set(18, get_min(((Active*)*it)->alterables->values.get(18)+0.2, 0));
        }
    }
    event_1527_49_end: ;
}
void Frames::event_func_11814()
{
    // event 1528_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1528_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (250))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1528_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 1);
    }
    event_1528_49_end: ;
}
void Frames::event_func_11815()
{
    // event 1529_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1529_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (-1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1529_49_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) > (0))) goto event_1529_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1529_49_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {(2994, 2): 'bosssyntaxsquidbody_2994_instances'}
    }
    event_1529_49_end: ;
}
void Frames::event_func_11816()
{
    // event 1530_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1530_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) != (5))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1530_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()+160, get_min(((Active*)*it)->alterables->values.get(0), ((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x()-160)));
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)get_instance(cameralimitbosstop_440_instances, it.current_index, default_active_instance))->get_y()+50, ((Active*)*it)->alterables->values.get(1)));
        }
    }
    event_1530_49_end: ;
}
void Frames::event_func_11817()
{
    // event 1531_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1531_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+sin_deg(((Active*)*it)->alterables->values.get(3)-45)*((Active*)*it)->alterables->values.get(12)*((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+cos_deg(((Active*)*it)->alterables->values.get(3)-45)*((Active*)*it)->alterables->values.get(12)*((Active*)*it)->alterables->values.get(9));
        }
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)-45)*((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(12)*-0.4*((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(9), 0);
        }
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)-45)*((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(12)*0.4*((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(9), 0);
        }
        bossspikesphere2_3002_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere2_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bossspikesphere_3001_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bosstbplatform2_2999_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform2_2999_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        bosstbplatform_3003_instances.clear_selection();
        for (ObjectIterator it(bosstbplatform_3003_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1531_49_end: ;
}
void Frames::event_func_11818()
{
    // event 1532_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1532_49_end;
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmleft_2992_instances.has_selection()) goto event_1532_49_end;
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->get_action_x()+(cos_deg(sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)-180-((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(8)-((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2))*((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0))-10)*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(9));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->get_action_y()+(sin_deg(sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)-180-((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(8)-((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2))*((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0)))*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(23, (((Active*)*it)->get_x()-((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->alterables->values.set(24, (((Active*)*it)->get_y()-((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->get_y())*0.1-5);
        }
    }
    event_1532_49_end: ;
}
void Frames::event_func_11819()
{
    // event 1533_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1533_49_end;
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmright_2993_instances.has_selection()) goto event_1533_49_end;
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->get_action_x()+(cos_deg(sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(7)-((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2))*((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0))+10)*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(9));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->get_action_y()+(sin_deg(sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(7)-((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2))*((Active*)*it)->alterables->values.get(0)*(30-((Active*)*it)->alterables->values.get(0)))*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(9));
            ((Active*)*it)->alterables->values.set(23, (((Active*)*it)->get_x()-((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->alterables->values.set(24, (((Active*)*it)->get_y()-((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->get_y())*0.1-5);
        }
    }
    event_1533_49_end: ;
}
void Frames::event_func_11820()
{
    // event 1534_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1534_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(((Active*)*it)->alterables->values.get(3)*2-45)*sin_deg(((Active*)*it)->alterables->values.get(2))*5*((Active*)*it)->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+cos_deg(((Active*)*it)->alterables->values.get(3)*2-45)*cos_deg(((Active*)*it)->alterables->values.get(2))*5*((Active*)*it)->alterables->values.get(10));
        }
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+sin_deg(((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*15*((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0);
        }
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+sin_deg(((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)-90)*-15*((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(10), 0);
        }
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2-45)*sin_deg(((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2))*10*((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+cos_deg(((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2-45)*cos_deg(((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2))*10*((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+cos_deg(((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2-45)*sin_deg(((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2))*10*((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+cos_deg(((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)*2-45)*cos_deg(((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2))*10*((Active*)get_single(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
    }
    event_1534_49_end: ;
}
void Frames::event_func_11821()
{
    // event 1535_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1535_49_end;
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmleft_2992_instances.has_selection()) goto event_1535_49_end;
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(cos_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*30)*(sin_deg(((Active*)*it)->alterables->values.get(0)*15)*-80-10)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*30)*(sin_deg(60+((Active*)*it)->alterables->values.get(0)*15)*-60+60))*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(cos_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*30)*(sin_deg(60+((Active*)*it)->alterables->values.get(0)*15)*-60+60)-sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*30)*(sin_deg(((Active*)*it)->alterables->values.get(0)*15)*-80-10))*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
    }
    event_1535_49_end: ;
}
void Frames::event_func_11822()
{
    // event 1536_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1536_49_end;
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmright_2993_instances.has_selection()) goto event_1536_49_end;
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+(cos_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*30)*(sin_deg(((Active*)*it)->alterables->values.get(0)*15)*80+10)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*30)*(sin_deg(60+((Active*)*it)->alterables->values.get(0)*15)*-60+60))*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(10));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+(cos_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*30)*(sin_deg(60+((Active*)get_instance(bosssyntaxsquidarmleft_2992_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*-60+60)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2)+sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)+90)*30)*(sin_deg(((Active*)get_instance(bosssyntaxsquidarmleft_2992_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*-80-10))*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(10));
        }
    }
    event_1536_49_end: ;
}
void Frames::event_func_11823()
{
    // event 1537_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1537_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(256)) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1537_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(2), 0);
        }
    }
    event_1537_49_end: ;
}
void Frames::event_func_11824()
{
    // event 1538_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1538_49_end;
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index));
            if (parent == NULL) goto pos_end_1538_49_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1538_49_0: ;
        }
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index));
            if (parent == NULL) goto pos_end_1538_49_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1538_49_1: ;
        }
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index));
            if (parent == NULL) goto pos_end_1538_49_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1538_49_2: ;
        }
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2), 0);
        }
        bosssyntaxsquidback_2988_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2988_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index));
            if (parent == NULL) goto pos_end_1538_49_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1538_49_3: ;
        }
        for (ObjectIterator it(bosssyntaxsquidback_2988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2), 0);
        }
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(5))%MathHelper()%360);
        }
    }
    event_1538_49_end: ;
}
void Frames::event_func_11825()
{
    // event 1539_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1539_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1539_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_1539_49_end: ;
}
void Frames::event_func_11826()
{
    // event 1540_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1540_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (25))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1540_49_end;
        bosswaypoint_3000_instances.clear_selection();
        for (ObjectIterator it(bosswaypoint_3000_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_single(bosssyntaxsquidbody_2994_instances, default_active_instance))->alterables->values.get(19)))) { it.deselect(); continue; }
        }
        if (!bosswaypoint_3000_instances.has_selection()) goto event_1540_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, ((Active*)get_single(bosswaypoint_3000_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(16, ((Active*)get_single(bosswaypoint_3000_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->alterables->values.set(19, (((Active*)*it)->alterables->values.get(19)+1)%MathHelper()%bosswaypoint_3000_instances.size());
        }
    }
    event_1540_49_end: ;
}
void Frames::event_func_11827()
{
    // event 1541_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1541_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1541_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)+get_max(get_min((((atan2_deg(((Active*)*it)->alterables->values.get(16)-((Active*)*it)->alterables->values.get(1), ((Active*)*it)->alterables->values.get(0)-((Active*)*it)->alterables->values.get(15))+90-((Active*)*it)->alterables->values.get(2)+540)%MathHelper()%360)-180), 1), -1));
        }
    }
    event_1541_49_end: ;
}
void Frames::event_func_11828()
{
    // event 1543_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1543_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1543_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1543_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)+get_max(get_min((((atan2_deg(((Active*)*it)->alterables->values.get(16)-((Active*)*it)->alterables->values.get(1), ((Active*)*it)->alterables->values.get(0)-((Active*)*it)->alterables->values.get(15))+90-((Active*)*it)->alterables->values.get(2)+540)%MathHelper()%360)-180), 1), -1));
        }
    }
    event_1543_49_end: ;
}
void Frames::event_func_11829()
{
    // event 1545_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1545_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1545_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(2)+90)*5);
            ((Active*)*it)->alterables->values.add(1, sin_deg(((Active*)*it)->alterables->values.get(2)+90)*-5);
        }
    }
    event_1545_49_end: ;
}
void Frames::event_func_11830()
{
    // event 1546_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1546_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (30))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1546_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1546_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, cos_deg(((Active*)*it)->alterables->values.get(2)+90)*3);
            ((Active*)*it)->alterables->values.add(1, sin_deg(((Active*)*it)->alterables->values.get(2)+90)*-3);
        }
    }
    event_1546_49_end: ;
}
void Frames::event_func_11831()
{
    // event 1547_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1547_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1547_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1547_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()+200))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1547_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 3);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_1547_49_end: ;
}
void Frames::event_func_11832()
{
    // event 1548_49
    bool or_result_1548_49 = false;
    bool or_temp_result_1548_49_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto or_event_1548_49_0_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (300))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto or_event_1548_49_0_end;
        or_result_1548_49 = true;
        or_temp_result_1548_49_0 = true;
    }
    or_event_1548_49_0_end: ;
    bosssyntaxsquidbody_2994_instances.clear_saved_selection();
    if (or_temp_result_1548_49_0) {
        bosssyntaxsquidbody_2994_instances.save_selection();
    }
    // event 1548_49
    bool or_temp_result_1548_49_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto or_event_1548_49_1_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (340))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-150))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto or_event_1548_49_1_end;
        or_result_1548_49 = true;
        or_temp_result_1548_49_1 = true;
    }
    or_event_1548_49_1_end: ;
    if (or_temp_result_1548_49_1) {
        bosssyntaxsquidbody_2994_instances.save_selection();
    }
    // event 1548_49
    bool or_temp_result_1548_49_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto or_event_1548_49_2_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-150))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto or_event_1548_49_2_end;
        or_result_1548_49 = true;
        or_temp_result_1548_49_2 = true;
        or_event_1548_49_2_end: ;
        if (or_temp_result_1548_49_2) {
            bosssyntaxsquidbody_2994_instances.save_selection();
        }
        if (!or_result_1548_49) goto or_final_or_event_1548_49_2_end;
        bosssyntaxsquidbody_2994_instances.empty_selection();
        if (or_temp_result_1548_49_0 || or_temp_result_1548_49_1 || or_temp_result_1548_49_2) {
            bosssyntaxsquidbody_2994_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, ((Active*)*it)->alterables->values.get(17));
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    or_final_or_event_1548_49_2_end: ;
}
void Frames::event_func_11833()
{
    // event 1549_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1549_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (4))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1549_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-get_max(15-((Active*)*it)->alterables->values.get(14)*0.5, 0));
        }
        bosslavasplashleft2_3007_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxsquidshoulderleft_2990_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxsquidshoulderleft_2990_instances, it.current_index, default_active_instance))->get_action_y());
        }
        bosslavasplashright2_3008_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxsquidshoulderright_2989_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxsquidshoulderright_2989_instances, it.current_index, default_active_instance))->get_action_y());
        }
        for (ObjectIterator it(bosslavasplashleft2_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(bosslavasplashright2_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1549_49_end: ;
}
void Frames::event_func_11834()
{
    // event 1550_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1550_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1550_49_end;
        media.play_id(SOUND_LOWBUZZ_307, -1, 1);
    }
    event_1550_49_end: ;
}
void Frames::event_func_11835()
{
    // event 1551_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1551_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (120))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1551_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-0.05, 0));
            ((Active*)*it)->alterables->values.set(10, 1-((Active*)*it)->alterables->values.get(9));
        }
    }
    event_1551_49_end: ;
}
void Frames::event_func_11836()
{
    // event 1552_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1552_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (160))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1552_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min(((Active*)*it)->alterables->values.get(9)+0.05, 1));
            ((Active*)*it)->alterables->values.set(10, 1-((Active*)*it)->alterables->values.get(9));
        }
    }
    event_1552_49_end: ;
}
void Frames::event_func_11837()
{
    // event 1553_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1553_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1553_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(17, 2);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_1553_49_end: ;
}
void Frames::event_func_11838()
{
    // event 1554_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1554_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1554_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(5)*2)%MathHelper()%360);
        }
    }
    event_1554_49_end: ;
}
void Frames::event_func_11839()
{
    // event 1555_49
    bool or_result_1555_49 = false;
    bool or_temp_result_1555_49_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto or_event_1555_49_0_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto or_event_1555_49_0_end;
        or_result_1555_49 = true;
        or_temp_result_1555_49_0 = true;
    }
    or_event_1555_49_0_end: ;
    bosssyntaxsquidbody_2994_instances.clear_saved_selection();
    if (or_temp_result_1555_49_0) {
        bosssyntaxsquidbody_2994_instances.save_selection();
    }
    // event 1555_49
    bool or_temp_result_1555_49_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto or_event_1555_49_1_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (270))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto or_event_1555_49_1_end;
        or_result_1555_49 = true;
        or_temp_result_1555_49_1 = true;
        or_event_1555_49_1_end: ;
        if (or_temp_result_1555_49_1) {
            bosssyntaxsquidbody_2994_instances.save_selection();
        }
        if (!or_result_1555_49) goto or_final_or_event_1555_49_1_end;
        bosssyntaxsquidbody_2994_instances.empty_selection();
        if (or_temp_result_1555_49_0 || or_temp_result_1555_49_1) {
            bosssyntaxsquidbody_2994_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(5)*2)%MathHelper()%360);
        }
    }
    or_final_or_event_1555_49_1_end: ;
}
void Frames::event_func_11840()
{
    // event 1556_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1556_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1556_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)*9)*0.1);
        }
    }
    event_1556_49_end: ;
}
void Frames::event_func_11841()
{
    // event 1557_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1557_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1557_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)*9+360)*0.1);
        }
    }
    event_1557_49_end: ;
}
void Frames::event_func_11842()
{
    // event 1558_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1558_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (120))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1558_49_end;
        bosssyntaxsquidclawleft_2996_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidclawleft_2996_instances.has_selection()) goto event_1558_49_end;
        bosslavalaser_2987_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bosssyntaxsquidclawleft_2996_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2987(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + -48), parent->layer);
                bosslavalaser_2987_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2987(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + -24), parent->layer);
                bosslavalaser_2987_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2987(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                bosslavalaser_2987_instances.add_back();
            }
        }
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->move_back();
            ((Active*)*it)->alterables->values.set(0, 15);
        }
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
    }
    event_1558_49_end: ;
}
void Frames::event_func_11843()
{
    // event 1559_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1559_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (270))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (300))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1559_49_end;
        bosssyntaxsquidclawright_2995_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidclawright_2995_instances.has_selection()) goto event_1559_49_end;
        bosslavalaser_2987_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bosssyntaxsquidclawright_2995_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2987(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + -48), parent->layer);
                bosslavalaser_2987_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2987(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + -24), parent->layer);
                bosslavalaser_2987_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2987(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                bosslavalaser_2987_instances.add_back();
            }
        }
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->move_back();
            ((Active*)*it)->alterables->values.set(0, 15);
        }
        media.play_id(SOUND_COMMON_BLASTER9_192, -1, 1);
    }
    event_1559_49_end: ;
}
void Frames::event_func_11844()
{
    // event 1560_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1560_49_end;
        bosssyntaxsquidclawleft_2996_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidclawleft_2996_instances.has_selection()) goto event_1560_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (120))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1560_49_end;
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1560_49_end: ;
}
void Frames::event_func_11845()
{
    // event 1561_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1561_49_end;
        bosssyntaxsquidclawright_2995_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidclawright_2995_instances.has_selection()) goto event_1561_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (300))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1561_49_end;
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1561_49_end: ;
}
void Frames::event_func_11846()
{
    // event 1562_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1562_49_end;
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (bosssyntaxsquidarmleft_2992_instances.size()))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmleft_2992_instances.has_selection()) goto event_1562_49_end;
        bosssyntaxsquidclawleft_2996_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssyntaxsquidarmleft_2992_instances, it.current_index));
            if (parent == NULL) goto pos_end_1562_49_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1562_49_0: ;
        }
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2)+(sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)-180)*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(4)+135+180+30)*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(9), 0);
        }
    }
    event_1562_49_end: ;
}
void Frames::event_func_11847()
{
    // event 1563_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1563_49_end;
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (bosssyntaxsquidarmright_2993_instances.size()))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidarmright_2993_instances.has_selection()) goto event_1563_49_end;
        bosssyntaxsquidclawright_2995_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssyntaxsquidarmright_2993_instances, it.current_index));
            if (parent == NULL) goto pos_end_1563_49_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1563_49_0: ;
        }
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(2)-(sin_deg(((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(3)-180)*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(4)+45+300)*((Active*)get_instance(bosssyntaxsquidbody_2994_instances, it.current_index, default_active_instance))->alterables->values.get(9), 0);
        }
    }
    event_1563_49_end: ;
}
void Frames::event_func_11848()
{
    // event 1564_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1564_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1564_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_1564_49_end: ;
}
void Frames::event_func_11849()
{
    // event 1565_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1565_49_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1565_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1565_49_end;
        FrameObject * single_instance_1565_49_0; single_instance_1565_49_0 = NULL;
        // select single: true false false
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator p_it(bosssyntaxsquidhead_2991_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavasplashmain_2986(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1565_49_0 == NULL)
                    single_instance_1565_49_0 = new_obj;
            }
        }
        if (single_instance_1565_49_0 == NULL) {
            single_instance_1565_49_0 = add_object(create_bosslavasplashmain_2986(0, 0), 0);
            single_instance_1565_49_0->destroy();
        }
        ((Active*)((Active*)single_instance_1565_49_0))->set_layer(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1565_49_0))->set_y(((Active*)get_instance(hazardlavapit_2844_instances, default_active_instance))->get_box_index(1)+3);
        ((Active*)single_instance_1565_49_0)->move_back(((Active*)get_instance(hazardlavapit_2844_instances)));
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)((Active*)single_instance_1565_49_0))->set_x(((Active*)single_instance_1565_49_0)->get_x()-60+randrange_event(121));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_1565_49_end: ;
}
void Frames::event_func_11850()
{
    // event 1566_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1566_49_end;
        every_1566_49 += manager.dt;
        if (every_1566_49 < 0.24) goto event_1566_49_end;
        every_1566_49 -= 0.24;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1566_49_end;
        media.play_id(SOUND_RUMBLE_78, -1, 1);
    }
    event_1566_49_end: ;
}
void Frames::event_func_11851()
{
    // event 1567_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1567_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (101))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(bosslavasplashleft1_3004_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1567_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, -12);
        }
    }
    event_1567_49_end: ;
}
void Frames::event_func_11852()
{
    // event 1568_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1568_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (101))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1568_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(18));
            ((Active*)*it)->alterables->values.set(18, get_min(((Active*)*it)->alterables->values.get(18)+0.3, 15));
        }
    }
    event_1568_49_end: ;
}
void Frames::event_func_11853()
{
    // event 1569_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1569_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1569_49_end;
        if (not_always_1569_49 > loop_count) {
            not_always_1569_49 = loop_count + 2;
            goto event_1569_49_end;
        }
        not_always_1569_49 = loop_count + 2;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        }
    }
    event_1569_49_end: ;
}
void Frames::event_func_11854()
{
    // event 1570_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1570_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(bosslavasplashleft1_3004_instances, default_active_instance))->get_y()-112))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1570_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
            ((Active*)*it)->alterables->values.add(14, 1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bosslavasplashleft1_3004_instances, it.current_index, default_active_instance))->get_y()-112);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_1570_49_end: ;
}
void Frames::event_func_11855()
{
    // event 1571_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1571_49_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_1571_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) >= (100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (106))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1571_49_end;
        if (!((get_abs(((Active*)get_single(bosssyntaxsquidbody_2994_instances, default_active_instance))->alterables->values.get(20))+get_abs(((Active*)get_single(bosssyntaxsquidbody_2994_instances, default_active_instance))->alterables->values.get(18))) > (3))) goto event_1571_49_end;
        media.play_id(SOUND_ROTORBLADE_266, -1, 1);
    }
    event_1571_49_end: ;
}
void Frames::event_func_11856()
{
    // event 1572_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1572_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (101))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1572_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(20));
            ((Active*)*it)->alterables->values.set(20, get_max(((Active*)*it)->alterables->values.get(20)-0.3, -12));
        }
    }
    event_1572_49_end: ;
}
void Frames::event_func_11857()
{
    // event 1573_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1573_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (101))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+96))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1573_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 0);
            ((Active*)*it)->alterables->values.add(14, 1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()+96);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_1573_49_end: ;
}
void Frames::event_func_11858()
{
    // event 1574_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1574_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (102))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1574_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(18));
            ((Active*)*it)->alterables->values.set(18, get_max(((Active*)*it)->alterables->values.get(18)-0.3, -12));
        }
    }
    event_1574_49_end: ;
}
void Frames::event_func_11859()
{
    // event 1575_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1575_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (102))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()+96))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1575_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
            ((Active*)*it)->alterables->values.add(14, 1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(cameralimitbosstop_440_instances, it.current_index, default_active_instance))->get_y()+96);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_1575_49_end: ;
}
void Frames::event_func_11860()
{
    // event 1576_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1576_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (103))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1576_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(20));
            ((Active*)*it)->alterables->values.set(20, get_min(((Active*)*it)->alterables->values.get(20)+0.3, 12));
        }
    }
    event_1576_49_end: ;
}
void Frames::event_func_11861()
{
    // event 1577_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1577_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (103))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-96))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1577_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 0);
            ((Active*)*it)->alterables->values.add(14, 1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x()-96);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
    }
    event_1577_49_end: ;
}
void Frames::event_func_11862()
{
    // event 1578_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1578_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (104))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1578_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(18));
            ((Active*)*it)->alterables->values.set(18, get_min(((Active*)*it)->alterables->values.get(18)+0.3, 12));
        }
    }
    event_1578_49_end: ;
}
void Frames::event_func_11863()
{
    // event 1579_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1579_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (104))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(bosslavasplashleft1_3004_instances, default_active_instance))->get_y()-112))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1579_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 0);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bosslavasplashleft1_3004_instances, it.current_index, default_active_instance))->get_y()-112);
            ((Active*)*it)->alterables->values.add(14, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1579_49_end: ;
}
void Frames::event_func_11864()
{
    // event 1580_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1580_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (105))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1580_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(20));
            ((Active*)*it)->alterables->values.set(20, get_max(((Active*)*it)->alterables->values.get(20)-0.3, -12));
        }
    }
    event_1580_49_end: ;
}
void Frames::event_func_11865()
{
    // event 1581_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1581_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (105))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+96))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1581_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 0);
            ((Active*)*it)->alterables->values.add(14, 1);
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()+96);
            ((Active*)*it)->alterables->values.set(18, -15);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 6);
        media.play_id(SOUND_COMMON_EXPLODE2_98, -1, 1);
    }
    event_1581_49_end: ;
}
void Frames::event_func_11866()
{
    // event 1582_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1582_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (106))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1582_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(18));
            ((Active*)*it)->alterables->values.set(18, get_min(((Active*)*it)->alterables->values.get(18)+0.3, 15));
            ((Active*)*it)->alterables->values.add(0, 3);
        }
    }
    event_1582_49_end: ;
}
void Frames::event_func_11867()
{
    // event 1583_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1583_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (106))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(18)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(bosslavasplashleft1_3004_instances, default_active_instance))->get_y()-128))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1583_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1-1);
        }
    }
    event_1583_49_end: ;
}
void Frames::event_func_11868()
{
    // event 1584_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1584_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (106))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_instance(bosslavasplashleft1_3004_instances, default_active_instance))->get_y()+200))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1584_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosssyntaxsquidback_2988_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosssyntaxsquidclawleft_2996_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bosssyntaxsquidclawright_2995_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1584_49_end: ;
}
void Frames::event_func_11869()
{
    // event 1585_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1585_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1585_49_end;
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+16, 0);
        }
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxsquidback_2988_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxsquidclawleft_2996_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxsquidclawright_2995_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1585_49_end: ;
}
void Frames::event_func_11870()
{
    // event 1586_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1586_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bosssyntaxsquidhitbox_3006_instances, playercharactersensor_400_instances)) goto event_1586_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (5))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1586_49_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1586_49_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1586_49_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(6, get_max(-15, get_min((((Active*)get_instance(player_406_instances))->get_y()-((Active*)get_single(bosssyntaxsquidhitbox_3006_instances, default_active_instance))->get_y())*0.5, 15)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(1, get_max(-15, get_min((((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_single(bosssyntaxsquidhitbox_3006_instances, default_active_instance))->get_x())*0.5, 15)));
    }
    event_1586_49_end: ;
}
void Frames::event_func_11871()
{
    // event 1587_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1587_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (3))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1587_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        effectwarning2_1989_instances.clear_selection();
        for (ObjectIterator it(effectwarning2_1989_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)get_instance(bosslavasplashright1_3005_instances, it.current_index, default_active_instance))->get_y()+40, frame_top()+global_values->get(17)-20));
            ((Active*)*it)->set_x(((Active*)get_instance(bosslavasplashright1_3005_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1587_49_end: ;
}
void Frames::event_func_11872()
{
    // event 1588_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1588_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (40))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1588_49_end;
        bossspikesphere_3001_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bossspikesphere_3001_instances.has_selection()) goto event_1588_49_end;
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(6, -15);
        }
    }
    event_1588_49_end: ;
}
void Frames::event_func_11873()
{
    // event 1589_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1589_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (90))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1589_49_end;
        bossspikesphere_3001_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bossspikesphere_3001_instances.has_selection()) goto event_1589_49_end;
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(6, -15);
        }
    }
    event_1589_49_end: ;
}
void Frames::event_func_11874()
{
    // event 1590_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1590_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (140))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1590_49_end;
        bossspikesphere_3001_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bossspikesphere_3001_instances.has_selection()) goto event_1590_49_end;
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(6, -15);
        }
    }
    event_1590_49_end: ;
}
void Frames::event_func_11875()
{
    // event 1591_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1591_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (240))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1591_49_end;
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidhitbox_3006_instances.has_selection()) goto event_1591_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 5);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 60);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        bosssyntaxsquidback_2988_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2988_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidclawright_2995_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidclawleft_2996_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
        }
    }
    event_1591_49_end: ;
}
void Frames::event_func_11876()
{
    // event 1592_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1592_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (240))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1592_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        bosssyntaxsquidhitbox_3006_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 50);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        bosssyntaxsquidback_2988_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidback_2988_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidhead_2991_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidhead_2991_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidarmleft_2992_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmleft_2992_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidarmright_2993_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidarmright_2993_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidclawright_2995_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawright_2995_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        bosssyntaxsquidclawleft_2996_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidclawleft_2996_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        for (ObjectIterator it(bosssyntaxsquidhitbox_3006_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
        }
    }
    event_1592_49_end: ;
}
void Frames::event_func_11877()
{
    // event 1593_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1593_49_end;
        bossspikesphere_3001_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspikesphere_3001_instances.has_selection()) goto event_1593_49_end;
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6)+0.2, 15));
            ((Active*)*it)->alterables->values.add(5, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5));
            ((Active*)*it)->alterables->values.sub(4, get_abs(((Active*)*it)->alterables->values.get(6)*2));
        }
    }
    event_1593_49_end: ;
}
void Frames::event_func_11878()
{
    // event 1594_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1594_49_end;
        bossspikesphere2_3002_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere2_3002_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossspikesphere_3001_instances, it.current_index));
            if (parent == NULL) goto pos_end_1594_49_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1594_49_0: ;
        }
        for (ObjectIterator it(bossspikesphere2_3002_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_instance(bossspikesphere_3001_instances, it.current_index, default_active_instance))->alterables->values.get(4), 0);
        }
    }
    event_1594_49_end: ;
}
void Frames::event_func_11879()
{
    // event 1595_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1595_49_end;
        bossspikesphere_3001_instances.clear_selection();
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (((Active*)get_single(bossspikesphere_3001_instances, default_active_instance))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!bossspikesphere_3001_instances.has_selection()) goto event_1595_49_end;
        for (ObjectIterator it(bossspikesphere_3001_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1595_49_end: ;
}
void Frames::event_func_11880()
{
    // event 1596_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1596_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1596_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, get_min(((Active*)*it)->alterables->values.get(12)+1, 20));
            ((Active*)*it)->alterables->values.set(4, get_min(((Active*)*it)->alterables->values.get(4)+1, 30));
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-2, 45));
            ((Active*)*it)->alterables->values.set(8, get_min(((Active*)*it)->alterables->values.get(8)+2, 135));
            ((Active*)*it)->alterables->values.set(5, get_max(((Active*)*it)->alterables->values.get(5)-1, 5));
        }
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1596_49_end: ;
}
void Frames::event_func_11881()
{
    // event 1597_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1597_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1597_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)*9)*0.1);
        }
    }
    event_1597_49_end: ;
}
void Frames::event_func_11882()
{
    // event 1598_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1598_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (180))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1598_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)*9+360)*0.1);
        }
    }
    event_1598_49_end: ;
}
void Frames::event_func_11883()
{
    // event 1599_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1599_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1599_49_end;
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12)-1, 0));
            ((Active*)*it)->alterables->values.set(4, get_max(((Active*)*it)->alterables->values.get(4)-1, 10));
            ((Active*)*it)->alterables->values.set(7, get_min(((Active*)*it)->alterables->values.get(7)+2, 90));
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-2, 90));
            ((Active*)*it)->alterables->values.set(5, get_min(((Active*)*it)->alterables->values.get(5)+1, 25));
        }
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bosslavasplashleft1_3004_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft1_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssyntaxsquidshoulderleft_2990_instances, it.current_index, default_active_instance))->get_action_x());
        }
        bosslavasplashleft2_3007_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashleft2_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssyntaxsquidshoulderleft_2990_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_single(bosssyntaxsquidshoulderleft_2990_instances, it.current_index, default_active_instance))->get_action_y());
        }
        bosslavasplashright1_3005_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright1_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssyntaxsquidshoulderright_2989_instances, it.current_index, default_active_instance))->get_action_x());
        }
        bosslavasplashright2_3008_instances.clear_selection();
        for (ObjectIterator it(bosslavasplashright2_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssyntaxsquidshoulderright_2989_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_single(bosssyntaxsquidshoulderright_2989_instances, it.current_index, default_active_instance))->get_action_y());
        }
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_1599_49_end: ;
}
void Frames::event_func_11884()
{
    // event 1600_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1600_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1600_49_end;
        media.play_id(SOUND_LOWBUZZ_307, -1, 1);
    }
    event_1600_49_end: ;
}
void Frames::event_func_11885()
{
    // event 1601_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1601_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (60))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1601_49_end;
        media.play_id(SOUND_LAVAEXTRACT_306, -1, 1);
    }
    event_1601_49_end: ;
}
void Frames::event_func_11886()
{
    // event 1602_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1602_49_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1602_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1602_49_end;
        FrameObject * single_instance_1602_49_0; single_instance_1602_49_0 = NULL;
        // select single: true false false
        bosslavasplashleft1_3004_instances.clear_selection();
        for (ObjectIterator p_it(bosslavasplashleft1_3004_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2987(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1602_49_0 == NULL)
                    single_instance_1602_49_0 = new_obj;
            }
        }
        if (single_instance_1602_49_0 == NULL) {
            single_instance_1602_49_0 = add_object(create_bosslavalaser_2987(0, 0), 0);
            single_instance_1602_49_0->destroy();
        }
        ((Active*)single_instance_1602_49_0)->move_back(((Active*)get_single(bosslavasplashleft1_3004_instances)));
        ((Active*)((Active*)single_instance_1602_49_0))->alterables->values.set(0, -12);
        for (ObjectIterator it(bosslavasplashleft1_3004_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1602_49_end: ;
}
void Frames::event_func_11887()
{
    // event 1603_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1603_49_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1603_49_end;
        bosssyntaxsquidbody_2994_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidbody_2994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (60))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxsquidbody_2994_instances.has_selection()) goto event_1603_49_end;
        FrameObject * single_instance_1603_49_0; single_instance_1603_49_0 = NULL;
        // select single: true false false
        bosslavasplashright1_3005_instances.clear_selection();
        for (ObjectIterator p_it(bosslavasplashright1_3005_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosslavalaser_2987(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1603_49_0 == NULL)
                    single_instance_1603_49_0 = new_obj;
            }
        }
        if (single_instance_1603_49_0 == NULL) {
            single_instance_1603_49_0 = add_object(create_bosslavalaser_2987(0, 0), 0);
            single_instance_1603_49_0->destroy();
        }
        ((Active*)single_instance_1603_49_0)->move_back(((Active*)get_single(bosslavasplashright1_3005_instances)));
        ((Active*)((Active*)single_instance_1603_49_0))->alterables->values.set(0, -12);
        for (ObjectIterator it(bosslavasplashright1_3005_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1603_49_end: ;
}
void Frames::event_func_11888()
{
    // event 1604_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1604_49_end;
        bosslavalaser_2987_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2987_instances.has_selection()) goto event_1604_49_end;
        bosslavasplashleft2_3007_instances.clear_selection();
        if (!check_overlap(bosslavalaser_2987_instances, bosslavasplashleft2_3007_instances)) goto event_1604_49_end;
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(bosssyntaxsquidshoulderleft_2990_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2987_instances.has_selection()) goto event_1604_49_end;
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosslavasplashleft2_3007_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->move_front();
            ((Active*)*it)->alterables->values.set(1, 5);
        }
        bosssyntaxsquidshoulderleft_2990_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderleft_2990_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1604_49_end: ;
}
void Frames::event_func_11889()
{
    // event 1605_49
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_squid_1)) goto event_1605_49_end;
        bosslavalaser_2987_instances.clear_selection();
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2987_instances.has_selection()) goto event_1605_49_end;
        bosslavasplashright2_3008_instances.clear_selection();
        if (!check_overlap(bosslavalaser_2987_instances, bosslavasplashright2_3008_instances)) goto event_1605_49_end;
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(bosssyntaxsquidshoulderright_2989_instances, default_active_instance))->get_action_y()))) { it.deselect(); continue; }
        }
        if (!bosslavalaser_2987_instances.has_selection()) goto event_1605_49_end;
        for (ObjectIterator it(bosslavalaser_2987_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosslavasplashright2_3008_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->move_front();
            ((Active*)*it)->alterables->values.set(1, 5);
        }
        bosssyntaxsquidshoulderright_2989_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxsquidshoulderright_2989_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1605_49_end: ;
}
