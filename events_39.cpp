#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_attack1_15(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_15(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_15(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_15(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_15(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_15(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_15(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_15();
}
void Frames::loop_wrapper_play_music_6_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_15();
}
void Frames::loop_wrapper_sound_go0_15(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_15(void * frame)
{
    ((Frames*)frame)->loop_play_music_7_15();
}
void Frames::loop_wrapper_process_call_unqueue_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_15(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_15(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::test_collisions_15()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 268435456, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 67108864, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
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
void Frames::event_func_3419()
{
    // event 1392_15
    bool or_result_1392_15 = false;
    bool or_temp_result_1392_15_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1392_15_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_1392_15_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_1392_15_0_end;
        player_406_instances.clear_selection();
        objectchair_539_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_539_instances)) goto or_event_1392_15_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1392_15_0_end;
        or_result_1392_15 = true;
        or_temp_result_1392_15_0 = true;
    }
    or_event_1392_15_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    player_406_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    objectchair_539_instances.clear_saved_selection();
    if (or_temp_result_1392_15_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        player_406_instances.save_selection();
        playerothers_131_instances.save_selection();
        objectchair_539_instances.save_selection();
    }
    // event 1392_15
    bool or_temp_result_1392_15_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1392_15_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_1392_15_1_end;
        player_406_instances.clear_selection();
        objectchair_539_instances.clear_selection();
        if (!check_overlap(player_406_instances, objectchair_539_instances)) goto or_event_1392_15_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1392_15_1_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) < (2))) goto or_event_1392_15_1_end;
        or_result_1392_15 = true;
        or_temp_result_1392_15_1 = true;
        or_event_1392_15_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_1392_15_1) {
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
            player_406_instances.save_selection();
            objectchair_539_instances.save_selection();
        }
        if (!or_result_1392_15) goto or_final_or_event_1392_15_1_end;
        playerothers_131_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        objectchair_539_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        player_406_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_1392_15_0 || or_temp_result_1392_15_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1392_15_0 || or_temp_result_1392_15_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1392_15_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_1392_15_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_1392_15_0) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_1392_15_0 || or_temp_result_1392_15_1) {
            objectchair_539_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 39);
        }
    }
    or_final_or_event_1392_15_1_end: ;
}
void Frames::event_func_3420()
{
    // event 1400_15
    {
        if (!(group_main_engine_1)) goto event_1400_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1400_15_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1400_15_end;
        if (not_always_1400_15 > loop_count) {
            not_always_1400_15 = loop_count + 2;
            goto event_1400_15_end;
        }
        not_always_1400_15 = loop_count + 2;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1400_15_end: ;
}
void Frames::event_func_3421()
{
    // event 1404_15
    {
        if (!(group_main_engine_1)) goto event_1404_15_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_on(1))) goto event_1404_15_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1404_15_end;
        global_values->set(4, -1);
        next_frame = index + 1 + 0;    
    
    }
    event_1404_15_end: ;
}
void Frames::event_func_3422()
{
    // event 1418_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1418_15_end;
        if (!((global_values->get(4)) == (11))) goto event_1418_15_end;
        if (once_condition_1418_15) goto event_1418_15_end;
        once_condition_1418_15 = true;
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1 = true;
        }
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
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 732);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 600);
        creditstorquerocket_596_instances.clear_selection();
        for (ObjectIterator it(creditstorquerocket_596_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket3_657_instances.clear_selection();
        for (ObjectIterator it(torquerocket3_657_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket_649_instances.clear_selection();
        for (ObjectIterator it(torquerocket_649_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket2_658_instances.clear_selection();
        for (ObjectIterator it(torquerocket2_658_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1418_15_end: ;
}
void Frames::event_func_3423()
{
    // event 1419_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1419_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1419_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(((Active*)get_instance(npcshellduck_550_instances))->get_y());
            ((Active*)*it)->set_x(((Active*)get_instance(npcshellduck_550_instances))->get_x()+100);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->force_animation(5);
    }
    event_1419_15_end: ;
}
void Frames::event_func_3424()
{
    // event 1420_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1420_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1420_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1420_15_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 5);
        ((TextBlitter*)get_instance(locationname_25_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.set(0, str_dragon_valley_92+newline_character+str_lilac_s_treehouse_93);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.enable(0);
    }
    event_1420_15_end: ;
}
void Frames::event_func_3425()
{
    // event 1421_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1421_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1421_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) <= (170))) goto event_1421_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 1);
    }
    event_1421_15_end: ;
}
void Frames::event_func_3426()
{
    // event 1422_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1422_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1422_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (170))) goto event_1422_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+1000)*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+250)*0.05);
    }
    event_1422_15_end: ;
}
void Frames::event_func_3427()
{
    // event 1423_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1423_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1423_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (230))) goto event_1423_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 3);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1423_15_end: ;
}
void Frames::event_func_3428()
{
    // event 1424_15
    bool or_result_1424_15 = false;
    bool or_temp_result_1424_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto or_event_1424_15_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1424_15_0_end;
        or_result_1424_15 = true;
        or_temp_result_1424_15_0 = true;
    }
    or_event_1424_15_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1424_15_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1424_15
    bool or_temp_result_1424_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto or_event_1424_15_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1424_15_1_end;
        or_result_1424_15 = true;
        or_temp_result_1424_15_1 = true;
    }
    or_event_1424_15_1_end: ;
    if (or_temp_result_1424_15_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1424_15
    bool or_temp_result_1424_15_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto or_event_1424_15_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1424_15_2_end;
        or_result_1424_15 = true;
        or_temp_result_1424_15_2 = true;
        or_event_1424_15_2_end: ;
        if (or_temp_result_1424_15_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1424_15) goto or_final_or_event_1424_15_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1424_15_0 || or_temp_result_1424_15_1 || or_temp_result_1424_15_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1424_15_2_end: ;
}
void Frames::event_func_3429()
{
    // event 1425_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1425_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1425_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (0))) goto event_1425_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (2))) goto event_1425_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1425_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1425_15_end: ;
}
void Frames::event_func_3430()
{
    // event 1426_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1426_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1426_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (2))) goto event_1426_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1426_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
    }
    event_1426_15_end: ;
}
void Frames::event_func_3431()
{
    // event 1427_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1427_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1427_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1427_15_end: ;
}
void Frames::event_func_3432()
{
    // event 1428_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1428_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1428_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (20))) goto event_1428_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) < (40))) goto event_1428_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+2);
            ((Active*)*it)->force_speed(20);
        }
    }
    event_1428_15_end: ;
}
void Frames::event_func_3433()
{
    // event 1429_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1429_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1429_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (40))) goto event_1429_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1429_15_end: ;
}
void Frames::event_func_3434()
{
    // event 1430_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1430_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1430_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (80))) goto event_1430_15_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1430_15_end: ;
}
void Frames::event_func_3435()
{
    // event 1431_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1431_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (2))) goto event_1431_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (100))) goto event_1431_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1431_15_end: ;
}
void Frames::event_func_3436()
{
    // event 1432_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1432_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1432_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (3))) goto event_1432_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (7))) goto event_1432_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1432_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1432_15_end: ;
}
void Frames::event_func_3437()
{
    // event 1433_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1433_15_end;
        if (!((global_values->get(27)) == (0))) goto event_1433_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (7))) goto event_1433_15_end;
        if (!((media.get_channel_position(-1 +20)) > (2000))) goto event_1433_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 30);
    }
    event_1433_15_end: ;
}
void Frames::event_func_3438()
{
    // event 1434_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1434_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1434_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (7))) goto event_1434_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1434_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npccouchlilac_562_instances))->set_visible(true);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npccouchlilac_562_instances));
            if (parent == NULL) goto pos_end_1434_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 44, parent->get_y() + 2);
            pos_end_1434_15_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npccouchlilac_562_instances));
            if (parent == NULL) goto pos_end_1434_15_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -32, parent->get_y() + 2);
            pos_end_1434_15_1: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_animation(10);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(51);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
            ((Active*)*it)->restore_frame();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(0, 4);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
    }
    event_1434_15_end: ;
}
void Frames::event_func_3439()
{
    // event 1435_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1435_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1435_15_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 704);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1500);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 7);
    }
    event_1435_15_end: ;
}
void Frames::event_func_3440()
{
    // event 1436_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1436_15_end;
        if (!(((Active*)get_instance(npccouchlilac_562_instances))->test_animation(0))) goto event_1436_15_end;
        ((Active*)get_instance(npccouchlilac_562_instances))->set_direction(((Active*)get_instance(npccouchlilac_562_instances))->alterables->values.get(1));
        ((Active*)get_instance(npccouchlilac_562_instances))->force_frame(((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_frame());
    }
    event_1436_15_end: ;
}
void Frames::event_func_3441()
{
    // event 1437_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1437_15_end;
        if (!((global_values->get_int(3)%MathHelper()%200) == (30))) goto event_1437_15_end;
        ((Active*)get_instance(npccouchlilac_562_instances))->alterables->values.set(0, 3);
    }
    event_1437_15_end: ;
}
void Frames::event_func_3442()
{
    // event 1438_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1438_15_end;
        if (!((global_values->get_int(3)%MathHelper()%200) == (100))) goto event_1438_15_end;
        ((Active*)get_instance(npccouchlilac_562_instances))->alterables->values.set(0, 0);
    }
    event_1438_15_end: ;
}
void Frames::event_func_3443()
{
    // event 1439_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1439_15_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (5))) goto event_1439_15_end;
        if (!((((Active*)get_instance(npccouchlilac_562_instances))->alterables->values.get(1)) > (((Active*)get_instance(npccouchlilac_562_instances))->alterables->values.get(0)))) goto event_1439_15_end;
        ((Active*)get_instance(npccouchlilac_562_instances))->alterables->values.sub(1, 1);
    }
    event_1439_15_end: ;
}
void Frames::event_func_3444()
{
    // event 1440_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1440_15_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (5))) goto event_1440_15_end;
        if (!((((Active*)get_instance(npccouchlilac_562_instances))->alterables->values.get(1)) < (((Active*)get_instance(npccouchlilac_562_instances))->alterables->values.get(0)))) goto event_1440_15_end;
        ((Active*)get_instance(npccouchlilac_562_instances))->alterables->values.add(1, 1);
    }
    event_1440_15_end: ;
}
void Frames::event_func_3445()
{
    // event 1441_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1441_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (4))) goto event_1441_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (100))) goto event_1441_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1441_15_end: ;
}
void Frames::event_func_3446()
{
    // event 1442_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1442_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1442_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (8))) goto event_1442_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (14))) goto event_1442_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1442_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1442_15_end: ;
}
void Frames::event_func_3447()
{
    // event 1443_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1443_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (10))) goto event_1443_15_end;
        if (not_always_1443_15 > loop_count) {
            not_always_1443_15 = loop_count + 2;
            goto event_1443_15_end;
        }
        not_always_1443_15 = loop_count + 2;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(21);
        }
    }
    event_1443_15_end: ;
}
void Frames::event_func_3448()
{
    // event 1444_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1444_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (12))) goto event_1444_15_end;
        if (not_always_1444_15 > loop_count) {
            not_always_1444_15 = loop_count + 2;
            goto event_1444_15_end;
        }
        not_always_1444_15 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npccouchlilac_562_instances));
            if (parent == NULL) goto pos_end_1444_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 10, parent->get_y() + -8);
            pos_end_1444_15_0: ;
        }
        ((Active*)get_instance(npccouchlilac_562_instances))->set_visible(false);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(69);
        }
    }
    event_1444_15_end: ;
}
void Frames::event_func_3449()
{
    // event 1445_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1445_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (13))) goto event_1445_15_end;
        if (not_always_1445_15 > loop_count) {
            not_always_1445_15 = loop_count + 2;
            goto event_1445_15_end;
        }
        not_always_1445_15 = loop_count + 2;
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1445_15_end: ;
}
void Frames::event_func_3450()
{
    // event 1446_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1446_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1446_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (14))) goto event_1446_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1446_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1446_15_end: ;
}
void Frames::event_func_3451()
{
    // event 1447_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1447_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1447_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1447_15_end: ;
}
void Frames::event_func_3452()
{
    // event 1448_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1448_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (6))) goto event_1448_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1448_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.play(str_data_bgm_m_tvshow_ogg_103, 31-1, 1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(npccouchlilac_562_instances))->set_visible(true);
        ((Active*)get_instance(npccouchcarol_572_instances))->set_visible(true);
        ((Active*)get_instance(chips_645_instances))->set_visible(true);
        ((Active*)get_instance(furniturefloor6_567_instances))->set_direction(1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(0, 7);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->force_frame(0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npccouchlilac_562_instances));
            if (parent == NULL) goto pos_end_1448_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 60, parent->get_y() + 2);
            pos_end_1448_15_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(39);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1448_15_end: ;
}
void Frames::event_func_3453()
{
    // event 1449_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1449_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1449_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 14);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 704);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1500);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npccouchlilac_562_instances));
            if (parent == NULL) goto pos_end_1449_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 60, parent->get_y() + 2);
            pos_end_1449_15_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(39);
            ((Active*)*it)->set_visible(true);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1449_15_end: ;
}
void Frames::event_func_3454()
{
    // event 1450_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1450_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (7))) goto event_1450_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1450_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(npccouchcarol_572_instances))->force_animation(7);
        ((Active*)get_instance(npccouchcarol_572_instances))->restore_frame();
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1450_15_end: ;
}
void Frames::event_func_3455()
{
    // event 1451_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1451_15_end;
        if (!(((Active*)get_instance(npccouchcarol_572_instances))->test_animation(7))) goto event_1451_15_end;
        if (!((((Active*)get_instance(npccouchcarol_572_instances))->get_frame()) == (6))) goto event_1451_15_end;
        if (not_always_1451_15 > loop_count) {
            not_always_1451_15 = loop_count + 2;
            goto event_1451_15_end;
        }
        not_always_1451_15 = loop_count + 2;
        media.play(str_data_voices_eng_ca_carol_chew_ogg_104, 21-1, 1);
    }
    event_1451_15_end: ;
}
void Frames::event_func_3456()
{
    // event 1452_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1452_15_end;
        if (!(((Active*)get_instance(npccouchcarol_572_instances))->animation_finished == 7)) goto event_1452_15_end;
        ((Active*)get_instance(npccouchcarol_572_instances))->set_direction(1);
    }
    event_1452_15_end: ;
}
void Frames::event_func_3457()
{
    // event 1453_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1453_15_end;
        if (!(((Active*)get_instance(npccouchcarol_572_instances))->test_animation(0))) goto event_1453_15_end;
        if (!(((Active*)get_instance(npccouchcarol_572_instances))->test_directions(1))) goto event_1453_15_end;
        ((Active*)get_instance(npccouchcarol_572_instances))->force_frame(((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_frame());
    }
    event_1453_15_end: ;
}
void Frames::event_func_3458()
{
    // event 1454_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1454_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (8))) goto event_1454_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1454_15_end: ;
}
void Frames::event_func_3459()
{
    // event 1455_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1455_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (8))) goto event_1455_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (160))) goto event_1455_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npccouchcarol_572_instances))->set_direction(0);
    }
    event_1455_15_end: ;
}
void Frames::event_func_3460()
{
    // event 1456_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1456_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1456_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (15))) goto event_1456_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (19))) goto event_1456_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1456_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1456_15_end: ;
}
void Frames::event_func_3461()
{
    // event 1457_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1457_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1457_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (19))) goto event_1457_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1457_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(28);
        }
        ((Active*)get_instance(npccouchlilac_562_instances))->set_direction(0);
        ((Active*)get_instance(npccouchlilac_562_instances))->force_animation(5);
        ((Active*)get_instance(npccouchcarol_572_instances))->force_animation(5);
        ((Active*)get_instance(npccouchcarol_572_instances))->set_direction(0);
        media.play(str_data_voices_eng_ca_ca_07_b5_ogg_105, 19-1, 1);
        media.play(str_data_voices_eng_li_li_06_10_ogg_106, 18-1, 1);
        media.play(str_data_voices_eng_mi_mi_03_03_ogg_107, 21-1, 1);
        ((Active*)get_instance(npccouchlilac_562_instances))->restore_frame();
    }
    event_1457_15_end: ;
}
void Frames::event_func_3462()
{
    // event 1458_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1458_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1458_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1458_15_end: ;
}
void Frames::event_func_3463()
{
    // event 1459_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1459_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1459_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (80))) goto event_1459_15_end;
        ((Active*)get_instance(npccouchcarol_572_instances))->force_animation(0);
        ((Active*)get_instance(npccouchcarol_572_instances))->set_direction(0);
    }
    event_1459_15_end: ;
}
void Frames::event_func_3464()
{
    // event 1460_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1460_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1460_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (90))) goto event_1460_15_end;
        ((Active*)get_instance(npccouchlilac_562_instances))->force_animation(0);
    }
    event_1460_15_end: ;
}
void Frames::event_func_3465()
{
    // event 1461_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1461_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1461_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (110))) goto event_1461_15_end;
        ((Active*)get_instance(npccouchlilac_562_instances))->force_animation(0);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(39);
        }
        ((Active*)get_instance(npccouchcarol_572_instances))->force_frame(0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1461_15_end: ;
}
void Frames::event_func_3466()
{
    // event 1462_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1462_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1462_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (280))) goto event_1462_15_end;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(0, 16);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1462_15_end: ;
}
void Frames::event_func_3467()
{
    // event 1463_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1463_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (10))) goto event_1463_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (300))) goto event_1463_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npccouchlilac_562_instances))->set_visible(false);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_frame(63);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npccouchlilac_562_instances));
            if (parent == NULL) goto pos_end_1463_15_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 10, parent->get_y() + -23);
            pos_end_1463_15_0: ;
        }
    }
    event_1463_15_end: ;
}
void Frames::event_func_3468()
{
    // event 1464_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1464_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1464_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (20))) goto event_1464_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1464_15_end;
        if (!((global_values->get(1)) != (2))) goto event_1464_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1464_15_end: ;
}
void Frames::event_func_3469()
{
    // event 1465_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1465_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1465_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (20))) goto event_1465_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1465_15_end;
        if (!((global_values->get(1)) == (2))) goto event_1465_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(yes_122_instances))->set_visible(true);
        ((Active*)get_instance(no_663_instances))->set_visible(true);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(crystal_473_instances))->set_y(((Active*)get_instance(yes_122_instances))->get_y());
        ((Active*)get_instance(crystal_473_instances))->set_visible(true);
            group_pause_1 = false;
    
    }
    event_1465_15_end: ;
}
void Frames::event_func_3470()
{
    // event 1466_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1466_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (12))) goto event_1466_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) < (12))) goto event_1466_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1466_15_end: ;
}
void Frames::event_func_3471()
{
    // event 1467_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1467_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (12))) goto event_1467_15_end;
        if (!((((Active*)get_instance(yes_122_instances))->alterables->values.get(0)) == (0))) goto event_1467_15_end;
        ((Active*)get_instance(crystal_473_instances))->set_y(((Active*)get_instance(yes_122_instances))->get_y());
    }
    event_1467_15_end: ;
}
void Frames::event_func_3472()
{
    // event 1468_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1468_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (12))) goto event_1468_15_end;
        if (!((((Active*)get_instance(yes_122_instances))->alterables->values.get(0)) == (1))) goto event_1468_15_end;
        ((Active*)get_instance(crystal_473_instances))->set_y(((Active*)get_instance(no_663_instances))->get_y());
    }
    event_1468_15_end: ;
}
void Frames::event_func_3473()
{
    // event 1469_15
    bool or_result_1469_15 = false;
    bool or_temp_result_1469_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto or_event_1469_15_0_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1469_15_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1469_15_0_end;
        or_result_1469_15 = true;
        or_temp_result_1469_15_0 = true;
    }
    or_event_1469_15_0_end: ;
    npcshellduck_550_instances.clear_saved_selection();
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1469_15_0) {
        npcshellduck_550_instances.save_selection();
        inputsp1_21_instances.save_selection();
    }
    // event 1469_15
    bool or_temp_result_1469_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto or_event_1469_15_1_end;
        npcshellduck_550_instances.clear_selection();
        for (ObjectIterator it(npcshellduck_550_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!npcshellduck_550_instances.has_selection()) goto or_event_1469_15_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1469_15_1_end;
        or_result_1469_15 = true;
        or_temp_result_1469_15_1 = true;
        or_event_1469_15_1_end: ;
        if (or_temp_result_1469_15_1) {
            npcshellduck_550_instances.save_selection();
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1469_15) goto or_final_or_event_1469_15_1_end;
        npcshellduck_550_instances.empty_selection();
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1469_15_0 || or_temp_result_1469_15_1) {
            npcshellduck_550_instances.restore_selection();
        }
        if (or_temp_result_1469_15_0 || or_temp_result_1469_15_1) {
            inputsp1_21_instances.restore_selection();
        }
        yes_122_instances.clear_selection();
        for (ObjectIterator it(yes_122_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%2);
        }
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    or_final_or_event_1469_15_1_end: ;
}
void Frames::event_func_3474()
{
    // event 1470_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1470_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1470_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (12))) goto event_1470_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (10))) goto event_1470_15_end;
        if (!((((Active*)get_instance(yes_122_instances))->alterables->values.get(0)) == (0))) goto event_1470_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(yes_122_instances))->set_visible(false);
        ((Active*)get_instance(no_663_instances))->set_visible(false);
        ((Active*)get_instance(crystal_473_instances))->set_visible(false);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_1470_15_end: ;
}
void Frames::event_func_3475()
{
    // event 1471_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1471_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1471_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (21))) goto event_1471_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (26))) goto event_1471_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1471_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1471_15_end: ;
}
void Frames::event_func_3476()
{
    // event 1472_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1472_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (22))) goto event_1472_15_end;
        if (not_always_1472_15 > loop_count) {
            not_always_1472_15 = loop_count + 2;
            goto event_1472_15_end;
        }
        not_always_1472_15 = loop_count + 2;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1472_15_end: ;
}
void Frames::event_func_3477()
{
    // event 1473_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1473_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (25))) goto event_1473_15_end;
        if (not_always_1473_15 > loop_count) {
            not_always_1473_15 = loop_count + 2;
            goto event_1473_15_end;
        }
        not_always_1473_15 = loop_count + 2;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(60);
        }
    }
    event_1473_15_end: ;
}
void Frames::event_func_3478()
{
    // event 1474_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1474_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1474_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (26))) goto event_1474_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1474_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(0, 14);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(17);
            ((Active*)*it)->force_speed(14);
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
    }
    event_1474_15_end: ;
}
void Frames::event_func_3479()
{
    // event 1475_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1475_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1475_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1475_15_end: ;
}
void Frames::event_func_3480()
{
    // event 1476_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1476_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1476_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) == (60))) goto event_1476_15_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        media.play(str_data_voices_eng_mi_mi_03_05_ogg_108, 21-1, 1);
    }
    event_1476_15_end: ;
}
void Frames::event_func_3481()
{
    // event 1477_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1477_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (14))) goto event_1477_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (200))) goto event_1477_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1477_15_end: ;
}
void Frames::event_func_3482()
{
    // event 1478_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1478_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1478_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (27))) goto event_1478_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (30))) goto event_1478_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1478_15_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1478_15_end: ;
}
void Frames::event_func_3483()
{
    // event 1479_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1479_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (28))) goto event_1479_15_end;
        if (not_always_1479_15 > loop_count) {
            not_always_1479_15 = loop_count + 2;
            goto event_1479_15_end;
        }
        not_always_1479_15 = loop_count + 2;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
    }
    event_1479_15_end: ;
}
void Frames::event_func_3484()
{
    // event 1480_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1480_15_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1480_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (30))) goto event_1480_15_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1480_15_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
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
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        media.stop_channel(31-1);
    }
    event_1480_15_end: ;
}
void Frames::event_func_3485()
{
    // event 1481_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1481_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (16))) goto event_1481_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(5));
        }
    }
    event_1481_15_end: ;
}
void Frames::event_func_3486()
{
    // event 1482_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1)) goto event_1482_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (16))) goto event_1482_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1482_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(0, 0);
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_1_torque_s_tent_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1 = true;
        }
        media.stop_channel(31-1);
    }
    event_1482_15_end: ;
}
void Frames::event_func_3487()
{
    // event 1483_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1)) goto event_1483_15_end;
        if (!((global_values->get(4)) == (12))) goto event_1483_15_end;
        if (once_condition_1483_15) goto event_1483_15_end;
        once_condition_1483_15 = true;
        if (!group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1) {
            group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1 = true;
        }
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
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 280);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 400);
        creditstorquerocket_596_instances.clear_selection();
        for (ObjectIterator it(creditstorquerocket_596_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket3_657_instances.clear_selection();
        for (ObjectIterator it(torquerocket3_657_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket2_658_instances.clear_selection();
        for (ObjectIterator it(torquerocket2_658_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        torquerocket_649_instances.clear_selection();
        for (ObjectIterator it(torquerocket_649_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1483_15_end: ;
}
void Frames::event_func_3488()
{
    // event 1484_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1484_15_end;
        if (once_condition_1484_15) goto event_1484_15_end;
        once_condition_1484_15 = true;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1484_15_end: ;
}
void Frames::event_func_3489()
{
    // event 1485_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1485_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) < (5))) goto event_1485_15_end;
        media.set_channel_volume(32-1, global_values->get(25)*0.2);
    }
    event_1485_15_end: ;
}
void Frames::event_func_3490()
{
    // event 1486_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1486_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1486_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 4);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(5));
        }
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 30);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 312);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1500);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        ((Active*)get_instance(npccouchlilac_562_instances))->force_animation(7);
        ((Active*)get_instance(npccouchlilac_562_instances))->set_direction(0);
        ((Active*)get_instance(npccouchlilac_562_instances))->set_visible(true);
        {
            FrameObject * parent = ((Active*)get_instance(furniturefloor5_561_instances));
            if (parent == NULL) goto pos_end_1486_15_0;
            ((Active*)get_instance(npccouchlilac_562_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1486_15_0: ;
        }
        ((Active*)get_instance(chips_645_instances))->set_direction(1);
        {
            FrameObject * parent = ((Active*)get_instance(furniturefloor5_561_instances));
            if (parent == NULL) goto pos_end_1486_15_1;
            ((Active*)get_instance(chips_645_instances))->set_global_position(parent->get_x() + -54, parent->get_y() + 41);
            pos_end_1486_15_1: ;
        }
        ((Active*)get_instance(chips_645_instances))->set_visible(true);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1532);
            ((Active*)*it)->set_x(520);
            ((Active*)*it)->set_visible(true);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1486_15_end: ;
}
void Frames::event_func_3491()
{
    // event 1487_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1487_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (0))) goto event_1487_15_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1487_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.stop_channel(21-1);
    }
    event_1487_15_end: ;
}
void Frames::event_func_3492()
{
    // event 1488_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1488_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (1))) goto event_1488_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(1, 1);
    }
    event_1488_15_end: ;
}
void Frames::event_func_3493()
{
    // event 1489_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1489_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(0)) == (1))) goto event_1489_15_end;
        if (!((((Active*)get_instance(npcshellduck_550_instances))->alterables->values.get(1)) > (60))) goto event_1489_15_end;
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(npcshellduck_550_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1489_15_end: ;
}
void Frames::event_func_3494()
{
    // event 1490_15
    bool or_result_1490_15 = false;
    bool or_temp_result_1490_15_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto or_event_1490_15_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1490_15_0_end;
        or_result_1490_15 = true;
        or_temp_result_1490_15_0 = true;
    }
    or_event_1490_15_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1490_15_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1490_15
    bool or_temp_result_1490_15_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto or_event_1490_15_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1490_15_1_end;
        or_result_1490_15 = true;
        or_temp_result_1490_15_1 = true;
    }
    or_event_1490_15_1_end: ;
    if (or_temp_result_1490_15_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1490_15
    bool or_temp_result_1490_15_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto or_event_1490_15_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1490_15_2_end;
        or_result_1490_15 = true;
        or_temp_result_1490_15_2 = true;
        or_event_1490_15_2_end: ;
        if (or_temp_result_1490_15_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1490_15) goto or_final_or_event_1490_15_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1490_15_0 || or_temp_result_1490_15_1 || or_temp_result_1490_15_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1490_15_2_end: ;
}
void Frames::event_func_3495()
{
    // event 1491_15
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_1 && group_main_engine_level_specific_methods_cutscenes_story_scenes_scene_2_lilac_s_dream_1)) goto event_1491_15_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (31))) goto event_1491_15_end;
        if (not_always_1491_15 > loop_count) {
            not_always_1491_15 = loop_count + 2;
            goto event_1491_15_end;
        }
        not_always_1491_15 = loop_count + 2;
        ((Active*)get_instance(dialogbox_583_instances))->force_frame(1);
    }
    event_1491_15_end: ;
}
