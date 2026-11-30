#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_play_music_4_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_20();
}
void Frames::loop_wrapper_play_music_6_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_20();
}
void Frames::loop_wrapper_sound_go0_20(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_20();
}
void Frames::loop_wrapper_sound_explode3_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_20(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_20();
}
void Frames::event_func_4486()
{
    // event 1463_20
    {
        if (!(group_main_engine_1)) goto event_1463_20_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto event_1463_20_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        ((Active*)((Active*)col_instance_1))->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(16), -10), 10));
        ((Active*)((Active*)col_instance_1))->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
    }
    event_1463_20_end: ;
}
void Frames::col_0_20()
{
    event_func_4486();
}
void Frames::event_func_4487()
{
    // event 1463_20
    {
        if (!(group_main_engine_1)) goto event_1463_20_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (-5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto event_1463_20_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 5);
        }
        ((Active*)((Active*)col_instance_1))->alterables->values.set(23, get_min(get_max(get_max(get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1)*1.5), 3)*((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(16), -10), 10));
        ((Active*)((Active*)col_instance_1))->alterables->values.set(24, ((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(6)/MathHelper()/2.0);
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
    }
    event_1463_20_end: ;
}
void Frames::col_2_20()
{
    event_func_4487();
}
void Frames::event_func_4488()
{
    // event 1459_20
    {
        if (!(group_main_engine_1)) goto event_1459_20_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.add(1, 256);
        ((Active*)((Active*)col_instance_1))->destroy();
    }
    event_1459_20_end: ;
}
void Frames::col_4_20()
{
    event_func_4488();
}
void Frames::event_func_4489()
{
    // event 1212_20
    {
        if (!(group_main_engine_1)) goto event_1212_20_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1212_20_end;
        {
            loop_itm_running = true;
            int times = int(2);
            loop_itm_index = 0;
            while (loop_itm_index < times) {
                loop_itm_13();
                if (!loop_itm_running) break;
                loop_itm_index++;
            }
        }
        // {}
        // {(1020, 2): 'playerskinmilla_463_instances'}
    }
    event_1212_20_end: ;
}
void Frames::col_5_20()
{
    event_func_1454();
    event_func_4489();
}
void Frames::event_func_4490()
{
    // event 1490_20
    {
        if (!(group_main_engine_1)) goto event_1490_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1490_20_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1490_20_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1490_20_0; single_instance_1490_20_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1490_20_0 == NULL)
                single_instance_1490_20_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1490_20_end: ;
}
void Frames::col_8_20()
{
    event_func_4490();
}
void Frames::event_func_4491()
{
    // event 1489_20
    {
        if (!(group_main_engine_1)) goto event_1489_20_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(1))) goto event_1489_20_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1489_20_0; single_instance_1489_20_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1489_20_0 == NULL)
                single_instance_1489_20_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1489_20_end: ;
}
void Frames::col_11_20()
{
    event_func_4491();
}
void Frames::event_func_4492()
{
    // event 1460_20
    {
        if (!(group_main_engine_1)) goto event_1460_20_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)col_instance_2))->alterables->values.add(1, 256);
    }
    event_1460_20_end: ;
}
void Frames::col_14_20()
{
    event_func_4492();
}
void Frames::event_func_4493()
{
    // event 1488_20
    {
        if (!(group_main_engine_1)) goto event_1488_20_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1488_20_0; single_instance_1488_20_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1488_20_0 == NULL)
                single_instance_1488_20_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1488_20_end: ;
}
void Frames::col_19_20()
{
    event_func_4493();
}
void Frames::test_collisions_20()
{
    test_collisions(breakablerock_1003_instances, playersensorrightbig_410_instances, 1, 1, (EventFunction)&Frames::col_0_20);
    test_collisions(qualifier_7, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(breakablerock_1003_instances, playersensorleftbig_408_instances, 2, 1, (EventFunction)&Frames::col_2_20);
    test_collisions(qualifier_8, objectcrystal_296_instances, 1073741824, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewleft_988_instances, 1, 1, (EventFunction)&Frames::col_4_20);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_5_20);
    test_collisions(qualifier_8, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(enemypellet_881_instances, playercharactersensor_400_instances, 1, 1, (EventFunction)&Frames::col_8_20);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 67108864, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, enemypellet_881_instances, 33554432, 2, (EventFunction)&Frames::col_11_20);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(layerchangeswitch_421_instances, halfcorkscrewright_989_instances, 2, 1, (EventFunction)&Frames::col_14_20);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 4194304, 2, (EventFunction)&Frames::col_0_13);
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
}
void Frames::event_func_4494()
{
    // event 67_20
    bool or_result_67_20 = false;
    bool or_temp_result_67_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_67_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_67_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_67_20_0_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_67_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (2))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_67_20_0_end;
        or_result_67_20 = true;
        or_temp_result_67_20_0 = true;
    }
    or_event_67_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_67_20_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 67_20
    bool or_temp_result_67_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_67_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_67_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_67_20_1_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_67_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (2))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_67_20_1_end;
        or_result_67_20 = true;
        or_temp_result_67_20_1 = true;
        or_event_67_20_1_end: ;
        if (or_temp_result_67_20_1) {
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_67_20) goto or_final_or_event_67_20_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_67_20_0 || or_temp_result_67_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_67_20_0 || or_temp_result_67_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_67_20_0 || or_temp_result_67_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0.06);
        }
    }
    or_final_or_event_67_20_1_end: ;
}
void Frames::event_func_4495()
{
    // event 68_20
    bool or_result_68_20 = false;
    bool or_temp_result_68_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_68_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_68_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_68_20_0_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_68_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_68_20_0_end;
        or_result_68_20 = true;
        or_temp_result_68_20_0 = true;
    }
    or_event_68_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_68_20_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 68_20
    bool or_temp_result_68_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_68_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_68_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_68_20_1_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_68_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_68_20_1_end;
        or_result_68_20 = true;
        or_temp_result_68_20_1 = true;
        or_event_68_20_1_end: ;
        if (or_temp_result_68_20_1) {
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_68_20) goto or_final_or_event_68_20_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_68_20_0 || or_temp_result_68_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_68_20_0 || or_temp_result_68_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_68_20_0 || or_temp_result_68_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0.06+((Active*)get_single(playerinput_19_instances, it.current_index, default_active_instance))->alterables->values.get(13)*0.3);
        }
    }
    or_final_or_event_68_20_1_end: ;
}
void Frames::event_func_4496()
{
    // event 195_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_195_20_end;
        {
            loop_player01_interruption_control_running = true;
            int times = int(1);
            loop_player01_interruption_control_index = 0;
            while (loop_player01_interruption_control_index < times) {
                loop_player01_interruption_control_20();
                if (!loop_player01_interruption_control_running) break;
                loop_player01_interruption_control_index++;
            }
        }
        // {}
        // {}
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_13();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {}
    }
    event_195_20_end: ;
}
void Frames::event_func_4497()
{
    // event 254_20
    bool or_result_254_20 = false;
    bool or_temp_result_254_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_254_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_254_20_0_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (100))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_254_20_0_end;
        or_result_254_20 = true;
        or_temp_result_254_20_0 = true;
    }
    or_event_254_20_0_end: ;
    guienergy_132_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_254_20_0) {
        guienergy_132_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 254_20
    bool or_temp_result_254_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_254_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_254_20_1_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_254_20_1_end;
        or_result_254_20 = true;
        or_temp_result_254_20_1 = true;
    }
    or_event_254_20_1_end: ;
    if (or_temp_result_254_20_1) {
        guienergy_132_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 254_20
    bool or_temp_result_254_20_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_254_20_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_254_20_2_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (100))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_254_20_2_end;
        or_result_254_20 = true;
        or_temp_result_254_20_2 = true;
        or_event_254_20_2_end: ;
        if (or_temp_result_254_20_2) {
            guienergy_132_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_254_20) goto or_final_or_event_254_20_2_end;
        playermovementvalues_257_instances.empty_selection();
        guienergy_132_instances.empty_selection();
        if (or_temp_result_254_20_0 || or_temp_result_254_20_1 || or_temp_result_254_20_2) {
            guienergy_132_instances.restore_selection();
        }
        if (or_temp_result_254_20_0 || or_temp_result_254_20_1 || or_temp_result_254_20_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_FULLENERGY_26, -1, 1);
    }
    or_final_or_event_254_20_2_end: ;
}
void Frames::event_func_4498()
{
    // event 256_20
    bool or_result_256_20 = false;
    bool or_temp_result_256_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_256_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_256_20_0_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (100))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_256_20_0_end;
        or_result_256_20 = true;
        or_temp_result_256_20_0 = true;
    }
    or_event_256_20_0_end: ;
    guienergy_132_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_256_20_0) {
        guienergy_132_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 256_20
    bool or_temp_result_256_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_256_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_256_20_1_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_256_20_1_end;
        or_result_256_20 = true;
        or_temp_result_256_20_1 = true;
    }
    or_event_256_20_1_end: ;
    if (or_temp_result_256_20_1) {
        guienergy_132_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 256_20
    bool or_temp_result_256_20_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto or_event_256_20_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_256_20_2_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (100))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_256_20_2_end;
        or_result_256_20 = true;
        or_temp_result_256_20_2 = true;
        or_event_256_20_2_end: ;
        if (or_temp_result_256_20_2) {
            guienergy_132_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_256_20) goto or_final_or_event_256_20_2_end;
        playermovementvalues_257_instances.empty_selection();
        guienergy_132_instances.empty_selection();
        if (or_temp_result_256_20_0 || or_temp_result_256_20_1 || or_temp_result_256_20_2) {
            guienergy_132_instances.restore_selection();
        }
        if (or_temp_result_256_20_0 || or_temp_result_256_20_1 || or_temp_result_256_20_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->force_animation(0);
        }
    }
    or_final_or_event_256_20_2_end: ;
}
void Frames::event_func_4499()
{
    // event 312_20
    bool or_result_312_20 = false;
    bool or_temp_result_312_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_312_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (13))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_312_20_0_end;
        or_result_312_20 = true;
        or_temp_result_312_20_0 = true;
    }
    or_event_312_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_312_20_0) {
        playerothers_131_instances.save_selection();
    }
    // event 312_20
    bool or_temp_result_312_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_312_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_312_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (22))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_312_20_1_end;
        or_result_312_20 = true;
        or_temp_result_312_20_1 = true;
        or_event_312_20_1_end: ;
        playermovementvalues_257_instances.clear_saved_selection();
        if (or_temp_result_312_20_1) {
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_312_20) goto or_final_or_event_312_20_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_312_20_0 || or_temp_result_312_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_312_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
    }
    or_final_or_event_312_20_1_end: ;
}
void Frames::event_func_4500()
{
    // event 316_20
    bool or_result_316_20 = false;
    bool or_temp_result_316_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_316_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_316_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_316_20_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_316_20_0_end;
        or_result_316_20 = true;
        or_temp_result_316_20_0 = true;
    }
    or_event_316_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_316_20_0) {
        playerothers_131_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 316_20
    bool or_temp_result_316_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_316_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_316_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_316_20_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_316_20_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_316_20_1_end;
        or_result_316_20 = true;
        or_temp_result_316_20_1 = true;
    }
    or_event_316_20_1_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_316_20_1) {
        playerothers_131_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 316_20
    bool or_temp_result_316_20_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_316_20_2_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_316_20_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_316_20_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_316_20_2_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_316_20_2_end;
        or_result_316_20 = true;
        or_temp_result_316_20_2 = true;
        or_event_316_20_2_end: ;
        playerskincarol_462_instances.clear_saved_selection();
        if (or_temp_result_316_20_2) {
            playerothers_131_instances.save_selection();
            playerskincarol_462_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playerskinsash_435_instances.save_selection();
        }
        if (!or_result_316_20) goto or_final_or_event_316_20_2_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        if (or_temp_result_316_20_0 || or_temp_result_316_20_1 || or_temp_result_316_20_2) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_316_20_0 || or_temp_result_316_20_1 || or_temp_result_316_20_2) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_316_20_0 || or_temp_result_316_20_1 || or_temp_result_316_20_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_316_20_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_316_20_2) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min((((Active*)*it)->alterables->values.get(9)+1), 8));
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
    }
    or_final_or_event_316_20_2_end: ;
}
void Frames::event_func_4501()
{
    // event 317_20
    bool or_result_317_20 = false;
    bool or_temp_result_317_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_317_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) >= (150))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_317_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_317_20_0_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_317_20_0_end;
        or_result_317_20 = true;
        or_temp_result_317_20_0 = true;
    }
    or_event_317_20_0_end: ;
    playerskincarolbike_399_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_317_20_0) {
        playerskincarolbike_399_instances.save_selection();
        playerothers_131_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 317_20
    bool or_temp_result_317_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_317_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_317_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_317_20_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_317_20_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_317_20_1_end;
        or_result_317_20 = true;
        or_temp_result_317_20_1 = true;
        or_event_317_20_1_end: ;
        playerskinmilla_463_instances.clear_saved_selection();
        playerskinsash_435_instances.clear_saved_selection();
        if (or_temp_result_317_20_1) {
            playerskinmilla_463_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_317_20) goto or_final_or_event_317_20_1_end;
        playerskincarolbike_399_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_317_20_0 || or_temp_result_317_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_317_20_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_317_20_0) {
            playerskincarolbike_399_instances.restore_selection();
        }
        if (or_temp_result_317_20_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_317_20_0 || or_temp_result_317_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min((((Active*)*it)->alterables->values.get(9)+1), 8));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
    }
    or_final_or_event_317_20_1_end: ;
}
void Frames::event_func_4502()
{
    // event 318_20
    bool or_result_318_20 = false;
    bool or_temp_result_318_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_318_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_318_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_318_20_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_318_20_0_end;
        or_result_318_20 = true;
        or_temp_result_318_20_0 = true;
    }
    or_event_318_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_318_20_0) {
        playerothers_131_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 318_20
    bool or_temp_result_318_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_318_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_318_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_318_20_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_318_20_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_318_20_1_end;
        or_result_318_20 = true;
        or_temp_result_318_20_1 = true;
        or_event_318_20_1_end: ;
        playerskinspade_436_instances.clear_saved_selection();
        if (or_temp_result_318_20_1) {
            playerothers_131_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_318_20) goto or_final_or_event_318_20_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        if (or_temp_result_318_20_0 || or_temp_result_318_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_318_20_0 || or_temp_result_318_20_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_318_20_0 || or_temp_result_318_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_318_20_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min((((Active*)*it)->alterables->values.get(9)+1), 8));
            ((Active*)*it)->alterables->flags.disable(19);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
    }
    or_final_or_event_318_20_1_end: ;
}
void Frames::event_func_4503()
{
    // event 319_20
    bool or_result_319_20 = false;
    bool or_temp_result_319_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_319_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_319_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_319_20_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_319_20_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_319_20_0_end;
        or_result_319_20 = true;
        or_temp_result_319_20_0 = true;
    }
    or_event_319_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_319_20_0) {
        playerothers_131_instances.save_selection();
        playerskincarol_462_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 319_20
    bool or_temp_result_319_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_319_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_319_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_319_20_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_319_20_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_319_20_1_end;
        or_result_319_20 = true;
        or_temp_result_319_20_1 = true;
        or_event_319_20_1_end: ;
        playerskinmilla_463_instances.clear_saved_selection();
        if (or_temp_result_319_20_1) {
            playerskinmilla_463_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_319_20) goto or_final_or_event_319_20_1_end;
        playerskinsash_435_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_319_20_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_319_20_0 || or_temp_result_319_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_319_20_0) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_319_20_0 || or_temp_result_319_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_319_20_0 || or_temp_result_319_20_1) {
            playerskinsash_435_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min((((Active*)*it)->alterables->values.get(9)+1), 8));
            ((Active*)*it)->alterables->flags.disable(19);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
    }
    or_final_or_event_319_20_1_end: ;
}
void Frames::event_func_4504()
{
    // event 320_20
    bool or_result_320_20 = false;
    bool or_temp_result_320_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_320_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_320_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_320_20_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_320_20_0_end;
        or_result_320_20 = true;
        or_temp_result_320_20_0 = true;
    }
    or_event_320_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_320_20_0) {
        playerothers_131_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 320_20
    bool or_temp_result_320_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_320_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_320_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_320_20_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_320_20_1_end;
        or_result_320_20 = true;
        or_temp_result_320_20_1 = true;
        or_event_320_20_1_end: ;
        playerskinspade_436_instances.clear_saved_selection();
        if (or_temp_result_320_20_1) {
            playerothers_131_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_320_20) goto or_final_or_event_320_20_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        if (or_temp_result_320_20_0 || or_temp_result_320_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_320_20_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_320_20_0 || or_temp_result_320_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_320_20_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, get_min((((Active*)*it)->alterables->values.get(9)+1), 8));
            ((Active*)*it)->alterables->flags.disable(19);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
    }
    or_final_or_event_320_20_1_end: ;
}
void Frames::event_func_4505()
{
    // event 323_20
    bool or_result_323_20 = false;
    bool or_temp_result_323_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_323_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_323_20_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_323_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_323_20_0_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(19))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_323_20_0_end;
        or_result_323_20 = true;
        or_temp_result_323_20_0 = true;
    }
    or_event_323_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_323_20_0) {
        playerothers_131_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 323_20
    bool or_temp_result_323_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_323_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_323_20_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_323_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_323_20_1_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_323_20_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(19))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_323_20_1_end;
        or_result_323_20 = true;
        or_temp_result_323_20_1 = true;
        or_event_323_20_1_end: ;
        playerskinspade_436_instances.clear_saved_selection();
        if (or_temp_result_323_20_1) {
            playerothers_131_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_323_20) goto or_final_or_event_323_20_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        if (or_temp_result_323_20_0 || or_temp_result_323_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_323_20_0 || or_temp_result_323_20_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_323_20_0 || or_temp_result_323_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_323_20_1) {
            playerskinspade_436_instances.restore_selection();
        }
        SavedSelection extra_playerskinsash_435_instances(playerskinsash_435_instances);
        // Problem objs: set([(1054, 2)])
        {
            if (loops == NULL) goto dynamic_323_20_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_idle_66+number_to_string(((Active*)get_single(playerskinsash_435_instances, default_active_instance))->alterables->values.get(9)));
            if (dyn_it == (*loops).end()) goto dynamic_323_20_0_end;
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
        dynamic_323_20_0_end: ;
        // {(1054, 2): 'extra_playerskinsash_435_instances'}
        // {(131, 2): 'playerothers_131_instances', (1054, 2): 'extra_playerskinsash_435_instances', (1027, 2): 'playermovementvalues_257_instances', (1023, 2): 'playerskinspade_436_instances'}
        for (SavedIterator it(extra_playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(19);
        }
    }
    or_final_or_event_323_20_1_end: ;
}
void Frames::event_func_4506()
{
    // event 324_20
    bool or_result_324_20 = false;
    bool or_temp_result_324_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_324_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_324_20_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_324_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_324_20_0_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_324_20_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(19))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_324_20_0_end;
        or_result_324_20 = true;
        or_temp_result_324_20_0 = true;
    }
    or_event_324_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    if (or_temp_result_324_20_0) {
        playerothers_131_instances.save_selection();
        playerskincarol_462_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
    }
    // event 324_20
    bool or_temp_result_324_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_324_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_324_20_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_324_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_324_20_1_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (4))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_324_20_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(19))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_324_20_1_end;
        or_result_324_20 = true;
        or_temp_result_324_20_1 = true;
        or_event_324_20_1_end: ;
        playerskinmilla_463_instances.clear_saved_selection();
        if (or_temp_result_324_20_1) {
            playerskinmilla_463_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_324_20) goto or_final_or_event_324_20_1_end;
        playerskinsash_435_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_324_20_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_324_20_0 || or_temp_result_324_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_324_20_0) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_324_20_0 || or_temp_result_324_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_324_20_0 || or_temp_result_324_20_1) {
            playerskinsash_435_instances.restore_selection();
        }
        SavedSelection extra_playerskinsash_435_instances(playerskinsash_435_instances);
        // Problem objs: set([(1054, 2)])
        {
            if (loops == NULL) goto dynamic_324_20_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_idle_66+number_to_string(((Active*)get_single(playerskinsash_435_instances, default_active_instance))->alterables->values.get(9)));
            if (dyn_it == (*loops).end()) goto dynamic_324_20_0_end;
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
        dynamic_324_20_0_end: ;
        // {(1054, 2): 'extra_playerskinsash_435_instances'}
        // {(1020, 2): 'playerskinmilla_463_instances', (131, 2): 'playerothers_131_instances', (1054, 2): 'extra_playerskinsash_435_instances', (1022, 2): 'playerskincarol_462_instances', (1027, 2): 'playermovementvalues_257_instances'}
        for (SavedIterator it(extra_playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(19);
        }
    }
    or_final_or_event_324_20_1_end: ;
}
void Frames::event_func_4507()
{
    // event 325_20
    bool or_result_325_20 = false;
    bool or_temp_result_325_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_325_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_325_20_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_325_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_325_20_0_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_325_20_0_end;
        or_result_325_20 = true;
        or_temp_result_325_20_0 = true;
    }
    or_event_325_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_325_20_0) {
        playerothers_131_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 325_20
    bool or_temp_result_325_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_325_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_325_20_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_325_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_325_20_1_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_325_20_1_end;
        or_result_325_20 = true;
        or_temp_result_325_20_1 = true;
    }
    or_event_325_20_1_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_325_20_1) {
        playerothers_131_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 325_20
    bool or_temp_result_325_20_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_325_20_2_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_325_20_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_325_20_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_325_20_2_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_325_20_2_end;
        or_result_325_20 = true;
        or_temp_result_325_20_2 = true;
        or_event_325_20_2_end: ;
        playerskincarol_462_instances.clear_saved_selection();
        if (or_temp_result_325_20_2) {
            playerothers_131_instances.save_selection();
            playerskincarol_462_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_325_20) goto or_final_or_event_325_20_2_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        if (or_temp_result_325_20_0 || or_temp_result_325_20_1 || or_temp_result_325_20_2) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_325_20_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_325_20_0 || or_temp_result_325_20_1 || or_temp_result_325_20_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_325_20_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_325_20_2) {
            playerskincarol_462_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
    }
    or_final_or_event_325_20_2_end: ;
}
void Frames::event_func_4508()
{
    // event 326_20
    bool or_result_326_20 = false;
    bool or_temp_result_326_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_326_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_326_20_0_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_326_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_326_20_0_end;
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_326_20_0_end;
        or_result_326_20 = true;
        or_temp_result_326_20_0 = true;
    }
    or_event_326_20_0_end: ;
    playerskincarolbike_399_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_326_20_0) {
        playerothers_131_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playerskincarolbike_399_instances.save_selection();
    }
    // event 326_20
    bool or_temp_result_326_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_326_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_326_20_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_326_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_326_20_1_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_326_20_1_end;
        or_result_326_20 = true;
        or_temp_result_326_20_1 = true;
        or_event_326_20_1_end: ;
        playerskinmilla_463_instances.clear_saved_selection();
        if (or_temp_result_326_20_1) {
            playerskinmilla_463_instances.save_selection();
            playerothers_131_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_326_20) goto or_final_or_event_326_20_1_end;
        playerskincarolbike_399_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_326_20_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_326_20_0) {
            playerskincarolbike_399_instances.restore_selection();
        }
        if (or_temp_result_326_20_0 || or_temp_result_326_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_326_20_0 || or_temp_result_326_20_1) {
            playerothers_131_instances.restore_selection();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
    }
    or_final_or_event_326_20_1_end: ;
}
void Frames::event_func_4509()
{
    // event 339_20
    bool or_result_339_20 = false;
    bool or_temp_result_339_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_339_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_339_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_339_20_0_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (21))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_339_20_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (20))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_339_20_0_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_339_20_0_end;
        or_result_339_20 = true;
        or_temp_result_339_20_0 = true;
    }
    or_event_339_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_339_20_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 339_20
    bool or_temp_result_339_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_339_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_339_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_339_20_1_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (21))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_339_20_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (20))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_339_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (43))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_339_20_1_end;
        or_result_339_20 = true;
        or_temp_result_339_20_1 = true;
        or_event_339_20_1_end: ;
        playerothers_131_instances.clear_saved_selection();
        if (or_temp_result_339_20_1) {
            playermovementvalues_257_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_339_20) goto or_final_or_event_339_20_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_339_20_0 || or_temp_result_339_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_339_20_0 || or_temp_result_339_20_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_339_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_339_20_0 || or_temp_result_339_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 20);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    or_final_or_event_339_20_1_end: ;
}
void Frames::event_func_4510()
{
    // event 340_20
    bool or_result_340_20 = false;
    bool or_temp_result_340_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_340_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (12))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (9))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (43))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_340_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_340_20_0_end;
        or_result_340_20 = true;
        or_temp_result_340_20_0 = true;
    }
    or_event_340_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_340_20_0) {
        playerothers_131_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 340_20
    bool or_temp_result_340_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_340_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) == (43))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_340_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_340_20_1_end;
        or_result_340_20 = true;
        or_temp_result_340_20_1 = true;
        or_event_340_20_1_end: ;
        if (or_temp_result_340_20_1) {
            playerothers_131_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_340_20) goto or_final_or_event_340_20_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_340_20_0 || or_temp_result_340_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_340_20_0 || or_temp_result_340_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
    }
    or_final_or_event_340_20_1_end: ;
}
void Frames::event_func_4511()
{
    // event 353_20
    bool or_result_353_20 = false;
    bool or_temp_result_353_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_353_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_353_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_353_20_0_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (20))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_353_20_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_353_20_0_end;
        or_result_353_20 = true;
        or_temp_result_353_20_0 = true;
    }
    or_event_353_20_0_end: ;
    guienergy_132_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_353_20_0) {
        guienergy_132_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playerskincarol_462_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 353_20
    bool or_temp_result_353_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_353_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_353_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_353_20_1_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (20))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_353_20_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_353_20_1_end;
        or_result_353_20 = true;
        or_temp_result_353_20_1 = true;
        or_event_353_20_1_end: ;
        if (or_temp_result_353_20_1) {
            guienergy_132_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playerskincarol_462_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_353_20) goto or_final_or_event_353_20_1_end;
        playermovementvalues_257_instances.empty_selection();
        guienergy_132_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_353_20_0 || or_temp_result_353_20_1) {
            guienergy_132_instances.restore_selection();
        }
        if (or_temp_result_353_20_0 || or_temp_result_353_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_353_20_0 || or_temp_result_353_20_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_353_20_0 || or_temp_result_353_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 44);
        }
        {
            if (loops == NULL) goto dynamic_353_20_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_kick_67+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_353_20_0_end;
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
        dynamic_353_20_0_end: ;
        // {}
        // {(132, 2): 'guienergy_132_instances', (1027, 2): 'playermovementvalues_257_instances', (1022, 2): 'playerskincarol_462_instances', (90, 2): 'playerinput_19_instances'}
    }
    or_final_or_event_353_20_1_end: ;
}
void Frames::event_func_4512()
{
    // event 354_20
    bool or_result_354_20 = false;
    bool or_temp_result_354_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_354_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_354_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_354_20_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_354_20_0_end;
        if (!check_not_overlap(playersensorrightbig_410_instances, qualifier_14)) goto or_event_354_20_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_354_20_0_end;
        or_result_354_20 = true;
        or_temp_result_354_20_0 = true;
    }
    or_event_354_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_354_20_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
        playerskincarol_462_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 354_20
    bool or_temp_result_354_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_354_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_354_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_354_20_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_354_20_1_end;
        if (!check_not_overlap(playersensorleftbig_408_instances, qualifier_14)) goto or_event_354_20_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_354_20_1_end;
        or_result_354_20 = true;
        or_temp_result_354_20_1 = true;
        or_event_354_20_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_354_20_1) {
            playermovementvalues_257_instances.save_selection();
            playerskincarol_462_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_354_20) goto or_final_or_event_354_20_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_354_20_0 || or_temp_result_354_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_354_20_0 || or_temp_result_354_20_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_354_20_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_354_20_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_354_20_0 || or_temp_result_354_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 47);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 10);
        }
    }
    or_final_or_event_354_20_1_end: ;
}
void Frames::event_func_4513()
{
    // event 355_20
    bool or_result_355_20 = false;
    bool or_temp_result_355_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_355_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_355_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_355_20_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_355_20_0_end;
        if (!check_not_overlap(playersensorrightbig_410_instances, qualifier_14)) goto or_event_355_20_0_end;
        or_result_355_20 = true;
        or_temp_result_355_20_0 = true;
    }
    or_event_355_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_355_20_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 355_20
    bool or_temp_result_355_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_355_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_355_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_355_20_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_355_20_1_end;
        if (!check_not_overlap(playersensorleftbig_408_instances, qualifier_14)) goto or_event_355_20_1_end;
        or_result_355_20 = true;
        or_temp_result_355_20_1 = true;
        or_event_355_20_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_355_20_1) {
            playermovementvalues_257_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_355_20) goto or_final_or_event_355_20_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_355_20_0 || or_temp_result_355_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_355_20_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_355_20_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_355_20_0 || or_temp_result_355_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 47);
        }
    }
    or_final_or_event_355_20_1_end: ;
}
void Frames::event_func_4514()
{
    // event 366_20
    bool or_result_366_20 = false;
    bool or_temp_result_366_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_366_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_366_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_366_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (14))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_366_20_0_end;
        or_result_366_20 = true;
        or_temp_result_366_20_0 = true;
    }
    or_event_366_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_366_20_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 366_20
    bool or_temp_result_366_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_366_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_366_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) == (14))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_366_20_1_end;
        or_result_366_20 = true;
        or_temp_result_366_20_1 = true;
        or_event_366_20_1_end: ;
        if (or_temp_result_366_20_1) {
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_366_20) goto or_final_or_event_366_20_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_366_20_0 || or_temp_result_366_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_366_20_0 || or_temp_result_366_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_366_20_0) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 0);
        }
    }
    or_final_or_event_366_20_1_end: ;
}
void Frames::event_func_4515()
{
    // event 380_20
    bool or_result_380_20 = false;
    bool or_temp_result_380_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_380_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_380_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_380_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_380_20_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_380_20_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_380_20_0_end;
        or_result_380_20 = true;
        or_temp_result_380_20_0 = true;
    }
    or_event_380_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_380_20_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
        playerothers_131_instances.save_selection();
        playerskincarol_462_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 380_20
    bool or_temp_result_380_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_380_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_380_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_380_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_380_20_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_380_20_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_380_20_1_end;
        or_result_380_20 = true;
        or_temp_result_380_20_1 = true;
        or_event_380_20_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_380_20_1) {
            playermovementvalues_257_instances.save_selection();
            playerskincarol_462_instances.save_selection();
            playerothers_131_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_380_20) goto or_final_or_event_380_20_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_380_20_0 || or_temp_result_380_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_380_20_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_380_20_0 || or_temp_result_380_20_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_380_20_0 || or_temp_result_380_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_380_20_0 || or_temp_result_380_20_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_380_20_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 47);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 10);
        }
    }
    or_final_or_event_380_20_1_end: ;
}
void Frames::event_func_4516()
{
    // event 381_20
    bool or_result_381_20 = false;
    bool or_temp_result_381_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_381_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_381_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_381_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_381_20_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_381_20_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_381_20_0_end;
        or_result_381_20 = true;
        or_temp_result_381_20_0 = true;
    }
    or_event_381_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_381_20_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
        playerothers_131_instances.save_selection();
        playerskincarol_462_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 381_20
    bool or_temp_result_381_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_381_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_381_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_381_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_381_20_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_381_20_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_381_20_1_end;
        or_result_381_20 = true;
        or_temp_result_381_20_1 = true;
        or_event_381_20_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_381_20_1) {
            playermovementvalues_257_instances.save_selection();
            playerskincarol_462_instances.save_selection();
            playerothers_131_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_381_20) goto or_final_or_event_381_20_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_381_20_0 || or_temp_result_381_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_381_20_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_381_20_0 || or_temp_result_381_20_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_381_20_0 || or_temp_result_381_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_381_20_0 || or_temp_result_381_20_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_381_20_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 47);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 10);
        }
    }
    or_final_or_event_381_20_1_end: ;
}
void Frames::event_func_4517()
{
    // event 382_20
    bool or_result_382_20 = false;
    bool or_temp_result_382_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_382_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_382_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_382_20_0_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (20))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_382_20_0_end;
        or_result_382_20 = true;
        or_temp_result_382_20_0 = true;
    }
    or_event_382_20_0_end: ;
    guienergy_132_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_382_20_0) {
        guienergy_132_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 382_20
    bool or_temp_result_382_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_382_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_382_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_382_20_1_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (20))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_382_20_1_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_382_20_1_end;
        or_result_382_20 = true;
        or_temp_result_382_20_1 = true;
        or_event_382_20_1_end: ;
        playerskincarolbike_399_instances.clear_saved_selection();
        if (or_temp_result_382_20_1) {
            guienergy_132_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playerskincarolbike_399_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_382_20) goto or_final_or_event_382_20_1_end;
        playerskincarolbike_399_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        guienergy_132_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_382_20_0 || or_temp_result_382_20_1) {
            guienergy_132_instances.restore_selection();
        }
        if (or_temp_result_382_20_0 || or_temp_result_382_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_382_20_1) {
            playerskincarolbike_399_instances.restore_selection();
        }
        if (or_temp_result_382_20_0 || or_temp_result_382_20_1) {
            playerinput_19_instances.restore_selection();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 44);
        }
        {
            if (loops == NULL) goto dynamic_382_20_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_kick_67+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_382_20_0_end;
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
        dynamic_382_20_0_end: ;
        // {}
        // {(132, 2): 'guienergy_132_instances', (1027, 2): 'playermovementvalues_257_instances', (1022, 2): 'playerskincarol_462_instances', (1019, 2): 'playerskincarolbike_399_instances', (90, 2): 'playerinput_19_instances'}
    }
    or_final_or_event_382_20_1_end: ;
}
void Frames::event_func_4518()
{
    // event 390_20
    bool or_result_390_20 = false;
    bool or_temp_result_390_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_390_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_390_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_390_20_0_end;
        or_result_390_20 = true;
        or_temp_result_390_20_0 = true;
    }
    or_event_390_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_390_20_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 390_20
    bool or_temp_result_390_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto or_event_390_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_390_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_390_20_1_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_390_20_1_end;
        or_result_390_20 = true;
        or_temp_result_390_20_1 = true;
        or_event_390_20_1_end: ;
        guienergy_132_instances.clear_saved_selection();
        if (or_temp_result_390_20_1) {
            guienergy_132_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_390_20) goto or_final_or_event_390_20_1_end;
        playermovementvalues_257_instances.empty_selection();
        guienergy_132_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_390_20_1) {
            guienergy_132_instances.restore_selection();
        }
        if (or_temp_result_390_20_0 || or_temp_result_390_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_390_20_0 || or_temp_result_390_20_1) {
            playerinput_19_instances.restore_selection();
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 20);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    or_final_or_event_390_20_1_end: ;
}
void Frames::event_func_4519()
{
    // event 406_20
    bool or_result_406_20 = false;
    bool or_temp_result_406_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto or_event_406_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_406_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_406_20_0_end;
        or_result_406_20 = true;
        or_temp_result_406_20_0 = true;
    }
    or_event_406_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_406_20_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 406_20
    bool or_temp_result_406_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto or_event_406_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_406_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_406_20_1_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_406_20_1_end;
        or_result_406_20 = true;
        or_temp_result_406_20_1 = true;
        or_event_406_20_1_end: ;
        guienergy_132_instances.clear_saved_selection();
        if (or_temp_result_406_20_1) {
            guienergy_132_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_406_20) goto or_final_or_event_406_20_1_end;
        playermovementvalues_257_instances.empty_selection();
        guienergy_132_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_406_20_1) {
            guienergy_132_instances.restore_selection();
        }
        if (or_temp_result_406_20_0 || or_temp_result_406_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_406_20_0 || or_temp_result_406_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 20);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    or_final_or_event_406_20_1_end: ;
}
void Frames::event_func_4520()
{
    // event 415_20
    bool or_result_415_20 = false;
    bool or_temp_result_415_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto or_event_415_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (45))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_415_20_0_end;
        if (!((get_abs(((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(1))) < (3))) goto or_event_415_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_415_20_0_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_12)) goto or_event_415_20_0_end;
        if (!check_not_overlap(playersensorbottombig_414_instances, qualifier_14)) goto or_event_415_20_0_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_415_20_0_end;
        or_result_415_20 = true;
        or_temp_result_415_20_0 = true;
    }
    or_event_415_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    playerskincarolbike_399_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_415_20_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        playerskincarolbike_399_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 415_20
    bool or_temp_result_415_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto or_event_415_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (39))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_415_20_1_end;
        or_result_415_20 = true;
        or_temp_result_415_20_1 = true;
        or_event_415_20_1_end: ;
        if (or_temp_result_415_20_1) {
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_415_20) goto or_final_or_event_415_20_1_end;
        playerskincarolbike_399_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_415_20_0 || or_temp_result_415_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_415_20_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_415_20_0) {
            playerskincarolbike_399_instances.restore_selection();
        }
        if (or_temp_result_415_20_0) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
        }
        FrameObject * single_instance_415_20_0; single_instance_415_20_0 = NULL;
        // select single: true false false
        player_406_instances.clear_selection();
        for (ObjectIterator p_it(player_406_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_415_20_0 == NULL)
                    single_instance_415_20_0 = new_obj;
            }
        }
        if (single_instance_415_20_0 == NULL) {
            single_instance_415_20_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_415_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_415_20_0))->alterables->values.set(0, ((Active*)get_single(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_415_20_0))->set_direction(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_415_20_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        global_values->set(1, 2);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 25);
        }
        ((Active*)((Active*)single_instance_415_20_0))->alterables->flags.enable(1);
    }
    or_final_or_event_415_20_1_end: ;
}
void Frames::event_func_4521()
{
    // event 447_20
    bool or_result_447_20 = false;
    bool or_temp_result_447_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto or_event_447_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_447_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (30))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_447_20_0_end;
        or_result_447_20 = true;
        or_temp_result_447_20_0 = true;
    }
    or_event_447_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_447_20_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 447_20
    bool or_temp_result_447_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto or_event_447_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_447_20_1_end;
        or_result_447_20 = true;
        or_temp_result_447_20_1 = true;
        or_event_447_20_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_447_20_1) {
            playerinput_19_instances.save_selection();
        }
        if (!or_result_447_20) goto or_final_or_event_447_20_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_447_20_0) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_447_20_0) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_447_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(18, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
        }
    }
    or_final_or_event_447_20_1_end: ;
}
void Frames::event_func_4522()
{
    // event 484_20
    bool or_result_484_20 = false;
    bool or_temp_result_484_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto or_event_484_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_484_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) != (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_484_20_0_end;
        or_result_484_20 = true;
        or_temp_result_484_20_0 = true;
    }
    or_event_484_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_484_20_0) {
        playermovementvalues_257_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 484_20
    bool or_temp_result_484_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto or_event_484_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_484_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_484_20_1_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_484_20_1_end;
        or_result_484_20 = true;
        or_temp_result_484_20_1 = true;
        or_event_484_20_1_end: ;
        guienergy_132_instances.clear_saved_selection();
        if (or_temp_result_484_20_1) {
            guienergy_132_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_484_20) goto or_final_or_event_484_20_1_end;
        playermovementvalues_257_instances.empty_selection();
        guienergy_132_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_484_20_1) {
            guienergy_132_instances.restore_selection();
        }
        if (or_temp_result_484_20_0 || or_temp_result_484_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_484_20_0 || or_temp_result_484_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 20);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 2);
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    or_final_or_event_484_20_1_end: ;
}
void Frames::event_func_4523()
{
    // event 488_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_488_20_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_488_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) >= (2))) goto event_488_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) <= (3))) goto event_488_20_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) >= (20))) goto event_488_20_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 44);
        {
            if (loops == NULL) goto dynamic_488_20_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_kick_67+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_488_20_0_end;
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
        dynamic_488_20_0_end: ;
        // {}
        // {(1022, 2): 'playerskincarol_462_instances'}
    }
    event_488_20_end: ;
}
void Frames::event_func_4524()
{
    // event 491_20
    bool or_result_491_20 = false;
    bool or_temp_result_491_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto or_event_491_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_491_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_491_20_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_491_20_0_end;
        or_result_491_20 = true;
        or_temp_result_491_20_0 = true;
    }
    or_event_491_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_491_20_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 491_20
    bool or_temp_result_491_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto or_event_491_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_491_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_491_20_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_491_20_1_end;
        or_result_491_20 = true;
        or_temp_result_491_20_1 = true;
        or_event_491_20_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_491_20_1) {
            playermovementvalues_257_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_491_20) goto or_final_or_event_491_20_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_491_20_0 || or_temp_result_491_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_491_20_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_491_20_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_491_20_0 || or_temp_result_491_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 47);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 10);
        }
    }
    or_final_or_event_491_20_1_end: ;
}
void Frames::event_func_4525()
{
    // event 492_20
    bool or_result_492_20 = false;
    bool or_temp_result_492_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto or_event_492_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_492_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_492_20_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_492_20_0_end;
        or_result_492_20 = true;
        or_temp_result_492_20_0 = true;
    }
    or_event_492_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_492_20_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 492_20
    bool or_temp_result_492_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto or_event_492_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_492_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_492_20_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_492_20_1_end;
        or_result_492_20 = true;
        or_temp_result_492_20_1 = true;
        or_event_492_20_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_492_20_1) {
            playermovementvalues_257_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_492_20) goto or_final_or_event_492_20_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_492_20_0 || or_temp_result_492_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_492_20_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        if (or_temp_result_492_20_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_492_20_0 || or_temp_result_492_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 47);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 10);
        }
    }
    or_final_or_event_492_20_1_end: ;
}
void Frames::event_func_4526()
{
    // event 505_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_505_20_end;
        halfcorkscrewleft_988_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0.25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (1.5))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewleft_988_instances.has_selection()) goto event_505_20_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 46);
    }
    event_505_20_end: ;
}
void Frames::event_func_4527()
{
    // event 506_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_506_20_end;
        halfcorkscrewright_989_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewright_989_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0.25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (1.5))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewright_989_instances.has_selection()) goto event_506_20_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 46);
    }
    event_506_20_end: ;
}
void Frames::event_func_4528()
{
    // event 507_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_507_20_end;
        halfcorkscrewleft_988_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (1))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewleft_988_instances.has_selection()) goto event_507_20_end;
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)*it)->get_x())/MathHelper()/((Active*)*it)->alterables->values.get(3));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->alterables->values.get(2)+(cos_deg(((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->alterables->values.get(4)*180)*((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->alterables->values.get(5)*0.5)-(((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->alterables->values.get(5)*0.5));
    }
    event_507_20_end: ;
}
void Frames::event_func_4529()
{
    // event 508_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_508_20_end;
        halfcorkscrewleft_988_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->alterables->values.get(1)+((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->alterables->values.get(3)))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewleft_988_instances.has_selection()) goto event_508_20_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->alterables->values.get(2)-((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->alterables->values.get(5));
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)*it)->get_x())/MathHelper()/(((Active*)*it)->alterables->values.get(3)*2));
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)*it)->get_x());
        }
    }
    event_508_20_end: ;
}
void Frames::event_func_4530()
{
    // event 509_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_509_20_end;
        halfcorkscrewleft_988_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->alterables->values.get(1)+((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->alterables->values.get(3)))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewleft_988_instances.has_selection()) goto event_509_20_end;
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)*it)->get_x()-((Active*)*it)->alterables->values.get(1))/MathHelper()/((Active*)*it)->alterables->values.get(3));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->alterables->values.get(2)+(cos_deg(((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->alterables->values.get(4)*180)*((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->alterables->values.get(5)*0.5)-(((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->alterables->values.get(5)*0.5));
    }
    event_509_20_end: ;
}
void Frames::event_func_4531()
{
    // event 510_20
    bool or_result_510_20 = false;
    bool or_temp_result_510_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto or_event_510_20_0_end;
        halfcorkscrewleft_988_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewleft_988_instances.has_selection()) goto or_event_510_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_510_20_0_end;
        or_result_510_20 = true;
        or_temp_result_510_20_0 = true;
    }
    or_event_510_20_0_end: ;
    halfcorkscrewleft_988_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_510_20_0) {
        halfcorkscrewleft_988_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 510_20
    bool or_temp_result_510_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto or_event_510_20_1_end;
        halfcorkscrewleft_988_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewleft_988_instances.has_selection()) goto or_event_510_20_1_end;
        playersensorbottombig_414_instances.clear_selection();
        halfcorkscrewright_989_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, halfcorkscrewright_989_instances)) goto or_event_510_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) > (((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_510_20_1_end;
        or_result_510_20 = true;
        or_temp_result_510_20_1 = true;
        or_event_510_20_1_end: ;
        playersensorbottombig_414_instances.clear_saved_selection();
        halfcorkscrewright_989_instances.clear_saved_selection();
        if (or_temp_result_510_20_1) {
            halfcorkscrewleft_988_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            halfcorkscrewright_989_instances.save_selection();
        }
        if (!or_result_510_20) goto or_final_or_event_510_20_1_end;
        playermovementvalues_257_instances.empty_selection();
        halfcorkscrewleft_988_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        halfcorkscrewright_989_instances.empty_selection();
        if (or_temp_result_510_20_0 || or_temp_result_510_20_1) {
            halfcorkscrewleft_988_instances.restore_selection();
        }
        if (or_temp_result_510_20_0 || or_temp_result_510_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_510_20_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_510_20_1) {
            halfcorkscrewright_989_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(halfcorkscrewright_989_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    or_final_or_event_510_20_1_end: ;
}
void Frames::event_func_4532()
{
    // event 511_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_511_20_end;
        halfcorkscrewright_989_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewright_989_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (1))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewright_989_instances.has_selection()) goto event_511_20_end;
        for (ObjectIterator it(halfcorkscrewright_989_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->get_x()-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23))/MathHelper()/((Active*)*it)->alterables->values.get(3));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->alterables->values.get(2)+(cos_deg(((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->alterables->values.get(4)*180)*((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->alterables->values.get(5)*0.5)-(((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->alterables->values.get(5)*0.5));
    }
    event_511_20_end: ;
}
void Frames::event_func_4533()
{
    // event 512_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_512_20_end;
        halfcorkscrewright_989_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewright_989_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->alterables->values.get(1)+((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->alterables->values.get(3)))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewright_989_instances.has_selection()) goto event_512_20_end;
        for (ObjectIterator it(halfcorkscrewright_989_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->get_x()-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23))/MathHelper()/(((Active*)*it)->alterables->values.get(3)*2));
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x()-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->alterables->values.get(2)-((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->alterables->values.get(5));
    }
    event_512_20_end: ;
}
void Frames::event_func_4534()
{
    // event 513_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto event_513_20_end;
        halfcorkscrewright_989_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewright_989_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->alterables->values.get(1)+((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->alterables->values.get(3)))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewright_989_instances.has_selection()) goto event_513_20_end;
        for (ObjectIterator it(halfcorkscrewright_989_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->get_x()-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-((Active*)*it)->alterables->values.get(1))/MathHelper()/((Active*)*it)->alterables->values.get(3));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->alterables->values.get(2)+(cos_deg(((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->alterables->values.get(4)*180)*((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->alterables->values.get(5)*0.5)-(((Active*)get_single(halfcorkscrewright_989_instances, default_active_instance))->alterables->values.get(5)*0.5));
    }
    event_513_20_end: ;
}
void Frames::event_func_4535()
{
    // event 514_20
    bool or_result_514_20 = false;
    bool or_temp_result_514_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto or_event_514_20_0_end;
        halfcorkscrewright_989_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewright_989_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewright_989_instances.has_selection()) goto or_event_514_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-3))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_514_20_0_end;
        or_result_514_20 = true;
        or_temp_result_514_20_0 = true;
    }
    or_event_514_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    halfcorkscrewright_989_instances.clear_saved_selection();
    if (or_temp_result_514_20_0) {
        playermovementvalues_257_instances.save_selection();
        halfcorkscrewright_989_instances.save_selection();
    }
    // event 514_20
    bool or_temp_result_514_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1)) goto or_event_514_20_1_end;
        halfcorkscrewright_989_instances.clear_selection();
        for (ObjectIterator it(halfcorkscrewright_989_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!halfcorkscrewright_989_instances.has_selection()) goto or_event_514_20_1_end;
        playersensorbottombig_414_instances.clear_selection();
        halfcorkscrewleft_988_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, halfcorkscrewleft_988_instances)) goto or_event_514_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) < (((Active*)get_single(halfcorkscrewleft_988_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_514_20_1_end;
        or_result_514_20 = true;
        or_temp_result_514_20_1 = true;
        or_event_514_20_1_end: ;
        halfcorkscrewleft_988_instances.clear_saved_selection();
        playersensorbottombig_414_instances.clear_saved_selection();
        if (or_temp_result_514_20_1) {
            halfcorkscrewleft_988_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playersensorbottombig_414_instances.save_selection();
            halfcorkscrewright_989_instances.save_selection();
        }
        if (!or_result_514_20) goto or_final_or_event_514_20_1_end;
        playermovementvalues_257_instances.empty_selection();
        halfcorkscrewleft_988_instances.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        halfcorkscrewright_989_instances.empty_selection();
        if (or_temp_result_514_20_1) {
            halfcorkscrewleft_988_instances.restore_selection();
        }
        if (or_temp_result_514_20_0 || or_temp_result_514_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_514_20_1) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_514_20_0 || or_temp_result_514_20_1) {
            halfcorkscrewright_989_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        for (ObjectIterator it(halfcorkscrewright_989_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        for (ObjectIterator it(halfcorkscrewleft_988_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    or_final_or_event_514_20_1_end: ;
}
void Frames::event_func_4536()
{
    // event 524_20
    bool or_result_524_20 = false;
    bool or_temp_result_524_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto or_event_524_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (47))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (28))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_524_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_524_20_0_end;
        or_result_524_20 = true;
        or_temp_result_524_20_0 = true;
    }
    or_event_524_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_524_20_0) {
        playerothers_131_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 524_20
    bool or_temp_result_524_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1)) goto or_event_524_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (47))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) != (28))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_524_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_524_20_1_end;
        playersensortopbig_412_instances.clear_selection();
        for (ObjectIterator it(playersensortopbig_412_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensortopbig_412_instances.has_selection()) goto or_event_524_20_1_end;
        or_result_524_20 = true;
        or_temp_result_524_20_1 = true;
        or_event_524_20_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_524_20_1) {
            playersensortopbig_412_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_524_20) goto or_final_or_event_524_20_1_end;
        playersensortopbig_412_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_524_20_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_524_20_0 || or_temp_result_524_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_524_20_0 || or_temp_result_524_20_1) {
            playerinput_19_instances.restore_selection();
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    or_final_or_event_524_20_1_end: ;
}
void Frames::event_func_4537()
{
    // event 541_20
    bool or_result_541_20 = false;
    bool or_temp_result_541_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_541_20_0_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_541_20_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_541_20_0_end;
        or_result_541_20 = true;
        or_temp_result_541_20_0 = true;
    }
    or_event_541_20_0_end: ;
    playerskinsash_435_instances.clear_saved_selection();
    guilifebasemeter_133_instances.clear_saved_selection();
    if (or_temp_result_541_20_0) {
        playerskinsash_435_instances.save_selection();
        guilifebasemeter_133_instances.save_selection();
    }
    // event 541_20
    bool or_temp_result_541_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_541_20_1_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_541_20_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_541_20_1_end;
        or_result_541_20 = true;
        or_temp_result_541_20_1 = true;
    }
    or_event_541_20_1_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_541_20_1) {
        guilifebasemeter_133_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 541_20
    bool or_temp_result_541_20_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_541_20_2_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_541_20_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_541_20_2_end;
        or_result_541_20 = true;
        or_temp_result_541_20_2 = true;
    }
    or_event_541_20_2_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_541_20_2) {
        playerskincarol_462_instances.save_selection();
        guilifebasemeter_133_instances.save_selection();
    }
    // event 541_20
    bool or_temp_result_541_20_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_541_20_3_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_541_20_3_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_541_20_3_end;
        or_result_541_20 = true;
        or_temp_result_541_20_3 = true;
    }
    or_event_541_20_3_end: ;
    playerskincarolbike_399_instances.clear_saved_selection();
    if (or_temp_result_541_20_3) {
        playerskincarolbike_399_instances.save_selection();
        guilifebasemeter_133_instances.save_selection();
    }
    // event 541_20
    bool or_temp_result_541_20_4 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_541_20_4_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_541_20_4_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_541_20_4_end;
        or_result_541_20 = true;
        or_temp_result_541_20_4 = true;
    }
    or_event_541_20_4_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_541_20_4) {
        playerskinmilla_463_instances.save_selection();
        guilifebasemeter_133_instances.save_selection();
    }
    // event 541_20
    bool or_temp_result_541_20_5 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto or_event_541_20_5_end;
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!guilifebasemeter_133_instances.has_selection()) goto or_event_541_20_5_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto or_event_541_20_5_end;
        or_result_541_20 = true;
        or_temp_result_541_20_5 = true;
        or_event_541_20_5_end: ;
        playerskintorque_467_instances.clear_saved_selection();
        if (or_temp_result_541_20_5) {
            guilifebasemeter_133_instances.save_selection();
            playerskintorque_467_instances.save_selection();
        }
        if (!or_result_541_20) goto or_final_or_event_541_20_5_end;
        playerskintorque_467_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        playerskincarolbike_399_instances.empty_selection();
        playerskinsash_435_instances.empty_selection();
        guilifebasemeter_133_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_541_20_2) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_541_20_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_541_20_4) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_541_20_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_541_20_3) {
            playerskincarolbike_399_instances.restore_selection();
        }
        if (or_temp_result_541_20_0 || or_temp_result_541_20_1 || or_temp_result_541_20_2 || or_temp_result_541_20_3 || or_temp_result_541_20_4 || or_temp_result_541_20_5) {
            guilifebasemeter_133_instances.restore_selection();
        }
        if (or_temp_result_541_20_5) {
            playerskintorque_467_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        media.play_id(SOUND_COMMON_STRIKE_23, -1, 1);
        FrameObject * single_instance_541_20_0; single_instance_541_20_0 = NULL;
        // select single: true false false
        player_406_instances.clear_selection();
        for (ObjectIterator p_it(player_406_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_541_20_0 == NULL)
                    single_instance_541_20_0 = new_obj;
            }
        }
        if (single_instance_541_20_0 == NULL) {
            single_instance_541_20_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_541_20_0->destroy();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    or_final_or_event_541_20_5_end: ;
}
void Frames::event_func_4538()
{
    // event 549_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_549_20_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_549_20_end;
        FrameObject * single_instance_549_20_0; single_instance_549_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_549_20_0 == NULL)
                    single_instance_549_20_0 = new_obj;
            }
        }
        if (single_instance_549_20_0 == NULL) {
            single_instance_549_20_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_549_20_0->destroy();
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
                loop_spawndebris_20();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(899, 2): 'objectbike_339_instances'}
    }
    event_549_20_end: ;
}
void Frames::event_func_4539()
{
    // event 562_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_562_20_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_562_20_end;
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
                loop_death_13();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {}
        // {(136, 2): 'controllermusic_136_instances'}
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_562_20_end: ;
}
void Frames::event_func_4540()
{
    // event 566_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_566_20_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_566_20_end;
        FrameObject * single_instance_566_20_0; single_instance_566_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_566_20_0 == NULL)
                    single_instance_566_20_0 = new_obj;
            }
        }
        if (single_instance_566_20_0 == NULL) {
            single_instance_566_20_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_566_20_0->destroy();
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
                loop_spawndebris_20();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(899, 2): 'objectbike_339_instances'}
    }
    event_566_20_end: ;
}
void Frames::event_func_4541()
{
    // event 580_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_580_20_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_580_20_end;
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
                loop_death_13();
                if (!loop_death_running) break;
                loop_death_index++;
            }
        }
        // {}
        // {(136, 2): 'controllermusic_136_instances'}
    }
    event_580_20_end: ;
}
void Frames::event_func_4542()
{
    // event 676_20
    bool or_result_676_20 = false;
    bool or_temp_result_676_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_676_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (28))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_676_20_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_676_20_0_end;
        or_result_676_20 = true;
        or_temp_result_676_20_0 = true;
    }
    or_event_676_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_676_20_0) {
        playerothers_131_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 676_20
    bool or_temp_result_676_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_676_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) < (4))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_676_20_1_end;
        playersensortopbig_412_instances.clear_selection();
        for (ObjectIterator it(playersensortopbig_412_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensortopbig_412_instances.has_selection()) goto or_event_676_20_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_676_20_1_end;
        or_result_676_20 = true;
        or_temp_result_676_20_1 = true;
        or_event_676_20_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_676_20_1) {
            playersensortopbig_412_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_676_20) goto or_final_or_event_676_20_1_end;
        playersensortopbig_412_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_676_20_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_676_20_0 || or_temp_result_676_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_676_20_0 || or_temp_result_676_20_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, -12);
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(-3, get_min(((Active*)*it)->alterables->values.get(1), 3)));
            ((Active*)*it)->alterables->values.set(6, get_max(-3, get_min(((Active*)*it)->alterables->values.get(6), 3)));
        }
    }
    or_final_or_event_676_20_1_end: ;
}
void Frames::event_func_4543()
{
    // event 677_20
    bool or_result_677_20 = false;
    bool or_temp_result_677_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_677_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (28))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_677_20_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_677_20_0_end;
        or_result_677_20 = true;
        or_temp_result_677_20_0 = true;
    }
    or_event_677_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_677_20_0) {
        playerothers_131_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 677_20
    bool or_temp_result_677_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1)) goto or_event_677_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) < (4))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_677_20_1_end;
        playersensortopbig_412_instances.clear_selection();
        for (ObjectIterator it(playersensortopbig_412_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensortopbig_412_instances.has_selection()) goto or_event_677_20_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_677_20_1_end;
        or_result_677_20 = true;
        or_temp_result_677_20_1 = true;
        or_event_677_20_1_end: ;
        playersensortopbig_412_instances.clear_saved_selection();
        if (or_temp_result_677_20_1) {
            playersensortopbig_412_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_677_20) goto or_final_or_event_677_20_1_end;
        playersensortopbig_412_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_677_20_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        if (or_temp_result_677_20_0 || or_temp_result_677_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_677_20_0 || or_temp_result_677_20_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
            ((Active*)*it)->alterables->values.set(1, get_max(-5, get_min(((Active*)*it)->alterables->values.get(1), 5)));
            ((Active*)*it)->alterables->values.set(6, get_max(-3, get_min(((Active*)*it)->alterables->values.get(6), 3)));
            ((Active*)*it)->alterables->values.set(19, 1);
            ((Active*)*it)->alterables->values.set(20, 1);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 3);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(24);
            ((Active*)*it)->force_frame(3);
            ((Active*)*it)->restore_frame();
        }
    }
    or_final_or_event_677_20_1_end: ;
}
void Frames::event_func_4544()
{
    // event 678_20
    bool or_result_678_20 = false;
    bool or_temp_result_678_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_678_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (44))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_678_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (90))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_678_20_0_end;
        or_result_678_20 = true;
        or_temp_result_678_20_0 = true;
    }
    or_event_678_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_678_20_0) {
        playerothers_131_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 678_20
    bool or_temp_result_678_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_678_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (44))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_678_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (270))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_678_20_1_end;
        or_result_678_20 = true;
        or_temp_result_678_20_1 = true;
        or_event_678_20_1_end: ;
        if (or_temp_result_678_20_1) {
            playerothers_131_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_678_20) goto or_final_or_event_678_20_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_678_20_0 || or_temp_result_678_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_678_20_0 || or_temp_result_678_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -7);
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(13, 0);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 0);
        }
    }
    or_final_or_event_678_20_1_end: ;
}
void Frames::event_func_4545()
{
    // event 681_20
    bool or_result_681_20 = false;
    bool or_temp_result_681_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_681_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (44))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_681_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (90))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_681_20_0_end;
        or_result_681_20 = true;
        or_temp_result_681_20_0 = true;
    }
    or_event_681_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    if (or_temp_result_681_20_0) {
        playerothers_131_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
    }
    // event 681_20
    bool or_temp_result_681_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_681_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (44))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_681_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) > (270))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_681_20_1_end;
        or_result_681_20 = true;
        or_temp_result_681_20_1 = true;
        or_event_681_20_1_end: ;
        if (or_temp_result_681_20_1) {
            playerothers_131_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_681_20) goto or_final_or_event_681_20_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_681_20_0 || or_temp_result_681_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_681_20_0 || or_temp_result_681_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        SavedSelection extra_playerothers_131_instances(playerothers_131_instances);
        SavedSelection extra_playermovementvalues_257_instances(playermovementvalues_257_instances);
        // Problem objs: set([(131, 2), (1027, 2)])
        {
            if (loops == NULL) goto dynamic_681_20_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_68+number_to_string(randrange_event(2)));
            if (dyn_it == (*loops).end()) goto dynamic_681_20_0_end;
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
        dynamic_681_20_0_end: ;
        // {(131, 2): 'extra_playerothers_131_instances', (1027, 2): 'extra_playermovementvalues_257_instances'}
        // {(131, 2): 'extra_playerothers_131_instances', (1027, 2): 'extra_playermovementvalues_257_instances'}
        for (SavedIterator it(extra_playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 44);
        }
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, get_max(((Active*)*it)->alterables->values.get(14), 1));
        }
        for (SavedIterator it(extra_playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(-5, ((Active*)*it)->alterables->values.get(6)));
        }
    }
    or_final_or_event_681_20_1_end: ;
}
void Frames::event_func_4546()
{
    // event 687_20
    bool or_result_687_20 = false;
    bool or_temp_result_687_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_687_20_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_687_20_0_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_687_20_0_end;
        or_result_687_20 = true;
        or_temp_result_687_20_0 = true;
    }
    or_event_687_20_0_end: ;
    guienergy_132_instances.clear_saved_selection();
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_687_20_0) {
        guienergy_132_instances.save_selection();
        playerskinspade_436_instances.save_selection();
    }
    // event 687_20
    bool or_temp_result_687_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_687_20_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_687_20_1_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_687_20_1_end;
        or_result_687_20 = true;
        or_temp_result_687_20_1 = true;
        or_event_687_20_1_end: ;
        if (or_temp_result_687_20_1) {
            guienergy_132_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_687_20) goto or_final_or_event_687_20_1_end;
        guienergy_132_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        if (or_temp_result_687_20_0 || or_temp_result_687_20_1) {
            guienergy_132_instances.restore_selection();
        }
        if (or_temp_result_687_20_0 || or_temp_result_687_20_1) {
            playerskinspade_436_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        FrameObject * single_instance_687_20_0; single_instance_687_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskinspade_436_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_687_20_0 == NULL)
                    single_instance_687_20_0 = new_obj;
            }
        }
        if (single_instance_687_20_0 == NULL) {
            single_instance_687_20_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_687_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_687_20_0))->alterables->values.set(0, ((Active*)single_instance_687_20_0)->get_x());
        ((Active*)((Active*)single_instance_687_20_0))->alterables->values.set(1, ((Active*)single_instance_687_20_0)->get_y());
        ((Active*)((Active*)single_instance_687_20_0))->alterables->values.set(2, 8*((Active*)get_instance(playermovementvalues_257_instances, default_active_instance))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_687_20_0))->alterables->values.set(3, 8);
        ((Active*)((Active*)single_instance_687_20_0))->set_layer(((Active*)get_single(playerskinspade_436_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_687_20_0))->alterables->values.set(6, 1);
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 0.25);
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6), 0));
        }
    }
    or_final_or_event_687_20_1_end: ;
}
void Frames::event_func_4547()
{
    // event 688_20
    bool or_result_688_20 = false;
    bool or_temp_result_688_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_688_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_688_20_0_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (7))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_688_20_0_end;
        or_result_688_20 = true;
        or_temp_result_688_20_0 = true;
    }
    or_event_688_20_0_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_688_20_0) {
        playerskinspade_436_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 688_20
    bool or_temp_result_688_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1)) goto or_event_688_20_1_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_688_20_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) >= (7))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_688_20_1_end;
        or_result_688_20 = true;
        or_temp_result_688_20_1 = true;
        or_event_688_20_1_end: ;
        guienergy_132_instances.clear_saved_selection();
        if (or_temp_result_688_20_1) {
            guienergy_132_instances.save_selection();
            playerskinspade_436_instances.save_selection();
        }
        if (!or_result_688_20) goto or_final_or_event_688_20_1_end;
        guienergy_132_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_688_20_1) {
            guienergy_132_instances.restore_selection();
        }
        if (or_temp_result_688_20_0 || or_temp_result_688_20_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_688_20_0) {
            playerinput_19_instances.restore_selection();
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 0);
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 40);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 0);
        }
    }
    or_final_or_event_688_20_1_end: ;
}
void Frames::event_func_4548()
{
    // event 700_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_700_20_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_700_20_end;
        FrameObject * single_instance_700_20_0; single_instance_700_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_700_20_0 == NULL)
                    single_instance_700_20_0 = new_obj;
            }
        }
        if (single_instance_700_20_0 == NULL) {
            single_instance_700_20_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_700_20_0->destroy();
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
                loop_spawndebris_20();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(899, 2): 'objectbike_339_instances'}
    }
    event_700_20_end: ;
}
void Frames::event_func_4549()
{
    // event 709_20
    bool or_result_709_20 = false;
    bool or_temp_result_709_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_709_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (44))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_709_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_709_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_709_20_0_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_709_20_0_end;
        or_result_709_20 = true;
        or_temp_result_709_20_0 = true;
    }
    or_event_709_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    playerskincarolbike_399_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_709_20_0) {
        playerskincarolbike_399_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 709_20
    bool or_temp_result_709_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_709_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (44))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_709_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_709_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_709_20_1_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_709_20_1_end;
        or_result_709_20 = true;
        or_temp_result_709_20_1 = true;
        or_event_709_20_1_end: ;
        if (or_temp_result_709_20_1) {
            playerskincarolbike_399_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_709_20) goto or_final_or_event_709_20_1_end;
        playerskincarolbike_399_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_709_20_0 || or_temp_result_709_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_709_20_0 || or_temp_result_709_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_709_20_0 || or_temp_result_709_20_1) {
            playerskincarolbike_399_instances.restore_selection();
        }
        if (or_temp_result_709_20_0 || or_temp_result_709_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 30);
            ((Active*)*it)->alterables->values.set(5, 2);
        }
        FrameObject * single_instance_709_20_0; single_instance_709_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_709_20_0 == NULL)
                    single_instance_709_20_0 = new_obj;
            }
        }
        if (single_instance_709_20_0 == NULL) {
            single_instance_709_20_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_709_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_709_20_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_709_20_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1), 10));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
        }
        media.play_id(SOUND_CAROL_BIKEBOOST_2_389, -1, 1);
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_709_20_1_end: ;
}
void Frames::event_func_4550()
{
    // event 710_20
    bool or_result_710_20 = false;
    bool or_temp_result_710_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_710_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (44))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_710_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_710_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_710_20_0_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_710_20_0_end;
        or_result_710_20 = true;
        or_temp_result_710_20_0 = true;
    }
    or_event_710_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    playerskincarolbike_399_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_710_20_0) {
        playerskincarolbike_399_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 710_20
    bool or_temp_result_710_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_710_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) != (44))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_710_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_710_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_710_20_1_end;
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!playerskincarolbike_399_instances.has_selection()) goto or_event_710_20_1_end;
        or_result_710_20 = true;
        or_temp_result_710_20_1 = true;
        or_event_710_20_1_end: ;
        if (or_temp_result_710_20_1) {
            playerskincarolbike_399_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_710_20) goto or_final_or_event_710_20_1_end;
        playerskincarolbike_399_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_710_20_0 || or_temp_result_710_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_710_20_0 || or_temp_result_710_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_710_20_0 || or_temp_result_710_20_1) {
            playerskincarolbike_399_instances.restore_selection();
        }
        if (or_temp_result_710_20_0 || or_temp_result_710_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 30);
            ((Active*)*it)->alterables->values.set(5, 2);
        }
        FrameObject * single_instance_710_20_0; single_instance_710_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_710_20_0 == NULL)
                    single_instance_710_20_0 = new_obj;
            }
        }
        if (single_instance_710_20_0 == NULL) {
            single_instance_710_20_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_710_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_710_20_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_710_20_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1), -10));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
        }
        media.play_id(SOUND_CAROL_BIKEBOOST_2_389, -1, 1);
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_710_20_1_end: ;
}
void Frames::event_func_4551()
{
    // event 711_20
    bool or_result_711_20 = false;
    bool or_temp_result_711_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_711_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_711_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_711_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_711_20_0_end;
        or_result_711_20 = true;
        or_temp_result_711_20_0 = true;
    }
    or_event_711_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_711_20_0) {
        playermovementvalues_257_instances.save_selection();
        playerothers_131_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 711_20
    bool or_temp_result_711_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_711_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (47))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (-1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_711_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_711_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_711_20_1_end;
        or_result_711_20 = true;
        or_temp_result_711_20_1 = true;
        or_event_711_20_1_end: ;
        if (or_temp_result_711_20_1) {
            playermovementvalues_257_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_711_20) goto or_final_or_event_711_20_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_711_20_0 || or_temp_result_711_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_711_20_0 || or_temp_result_711_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_711_20_0 || or_temp_result_711_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, 30);
            ((Active*)*it)->alterables->values.set(5, 2);
        }
        FrameObject * single_instance_711_20_0; single_instance_711_20_0 = NULL;
        // select single: true false false
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator p_it(playerskincarolbike_399_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_711_20_0 == NULL)
                    single_instance_711_20_0 = new_obj;
            }
        }
        if (single_instance_711_20_0 == NULL) {
            single_instance_711_20_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_711_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_711_20_0))->set_x_scale(0.5);
        ((Active*)((Active*)single_instance_711_20_0))->set_angle(((Active*)get_single(playerskincarolbike_399_instances, default_active_instance))->get_angle()+90, 0);
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -8);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(12);
        }
        media.play_id(SOUND_CAROL_BIKEBOOST_2_389, -1, 1);
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_711_20_1_end: ;
}
void Frames::event_func_4552()
{
    // event 713_20
    bool or_result_713_20 = false;
    bool or_temp_result_713_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_713_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_713_20_0_end;
        or_result_713_20 = true;
        or_temp_result_713_20_0 = true;
    }
    or_event_713_20_0_end: ;
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_713_20_0) {
        playerothers_131_instances.save_selection();
    }
    // event 713_20
    bool or_temp_result_713_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto or_event_713_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_713_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) != (47))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_713_20_1_end;
        or_result_713_20 = true;
        or_temp_result_713_20_1 = true;
        or_event_713_20_1_end: ;
        playermovementvalues_257_instances.clear_saved_selection();
        if (or_temp_result_713_20_1) {
            playerothers_131_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
        }
        if (!or_result_713_20) goto or_final_or_event_713_20_1_end;
        playerothers_131_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        if (or_temp_result_713_20_0 || or_temp_result_713_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_713_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(8, get_max(((Active*)*it)->alterables->values.get(1), -8)));
        }
    }
    or_final_or_event_713_20_1_end: ;
}
void Frames::event_func_4553()
{
    // event 723_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_723_20_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(12))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_723_20_end;
        FrameObject * single_instance_723_20_0; single_instance_723_20_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_723_20_0 == NULL)
                    single_instance_723_20_0 = new_obj;
            }
        }
        if (single_instance_723_20_0 == NULL) {
            single_instance_723_20_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_723_20_0->destroy();
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        ((Active*)((Active*)single_instance_723_20_0))->set_direction(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_direction()+2+((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(0));
        ((Active*)((Active*)single_instance_723_20_0))->force_speed(100);
        ((Active*)single_instance_723_20_0)->move_back(((Active*)get_single(playerskincarol_462_instances)));
        SavedSelection extra_playerskincarol_462_instances(playerskincarol_462_instances);
        // Problem objs: set([(1022, 2)])
        {
            if (loops == NULL) goto dynamic_723_20_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_68+number_to_string(randrange_event(8)));
            if (dyn_it == (*loops).end()) goto dynamic_723_20_1_end;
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
        dynamic_723_20_1_end: ;
        // {(1022, 2): 'extra_playerskincarol_462_instances'}
        // {(1022, 2): 'extra_playerskincarol_462_instances'}
        for (SavedIterator it(extra_playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)((Active*)single_instance_723_20_0))->alterables->values.set(0, 1);
        for (SavedIterator it(extra_playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 1+randrange_event(3));
        }
    }
    event_723_20_end: ;
}
void Frames::event_func_4554()
{
    // event 728_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_728_20_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(12))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_728_20_end;
        FrameObject * single_instance_728_20_0; single_instance_728_20_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_728_20_0 == NULL)
                    single_instance_728_20_0 = new_obj;
            }
        }
        if (single_instance_728_20_0 == NULL) {
            single_instance_728_20_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_728_20_0->destroy();
        }
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(14, 1);
        ((Active*)((Active*)single_instance_728_20_0))->set_direction(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->get_direction()-2);
        SavedSelection extra_playerskincarol_462_instances(playerskincarol_462_instances);
        // Problem objs: set([(1022, 2)])
        {
            if (loops == NULL) goto dynamic_728_20_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_68+number_to_string(randrange_event(8)));
            if (dyn_it == (*loops).end()) goto dynamic_728_20_1_end;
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
        dynamic_728_20_1_end: ;
        // {(1022, 2): 'extra_playerskincarol_462_instances'}
        // {(1022, 2): 'extra_playerskincarol_462_instances'}
        for (SavedIterator it(extra_playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->flags.disable(12);
        }
        media.play_id(SOUND_CAROL_WILDCLAW_2_416, -1, 1);
    }
    event_728_20_end: ;
}
void Frames::event_func_4555()
{
    // event 742_20
    bool or_result_742_20 = false;
    bool or_temp_result_742_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto or_event_742_20_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) < (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_742_20_0_end;
        or_result_742_20 = true;
        or_temp_result_742_20_0 = true;
    }
    or_event_742_20_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_742_20_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 742_20
    bool or_temp_result_742_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto or_event_742_20_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_742_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_742_20_1_end;
        or_result_742_20 = true;
        or_temp_result_742_20_1 = true;
    }
    or_event_742_20_1_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_742_20_1) {
        playerskincarol_462_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 742_20
    bool or_temp_result_742_20_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto or_event_742_20_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (20))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_742_20_2_end;
        guienergy_132_instances.clear_selection();
        for (ObjectIterator it(guienergy_132_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!guienergy_132_instances.has_selection()) goto or_event_742_20_2_end;
        or_result_742_20 = true;
        or_temp_result_742_20_2 = true;
        or_event_742_20_2_end: ;
        guienergy_132_instances.clear_saved_selection();
        if (or_temp_result_742_20_2) {
            guienergy_132_instances.save_selection();
            playerskincarol_462_instances.save_selection();
        }
        if (!or_result_742_20) goto or_final_or_event_742_20_2_end;
        guienergy_132_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_742_20_2) {
            guienergy_132_instances.restore_selection();
        }
        if (or_temp_result_742_20_0 || or_temp_result_742_20_1 || or_temp_result_742_20_2) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_742_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
    }
    or_final_or_event_742_20_2_end: ;
}
void Frames::event_func_4556()
{
    // event 759_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto event_759_20_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_759_20_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) >= (20))) goto event_759_20_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 44);
        {
            if (loops == NULL) goto dynamic_759_20_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_kick_67+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_759_20_0_end;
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
        dynamic_759_20_0_end: ;
        // {}
        // {(1022, 2): 'playerskincarol_462_instances'}
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.stop_sample(SOUND_CAROL_BIKESPIN_2_411);
    }
    event_759_20_end: ;
}
void Frames::event_func_4557()
{
    // event 760_20
    bool or_result_760_20 = false;
    bool or_temp_result_760_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto or_event_760_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_760_20_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_760_20_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_760_20_0_end;
        playersensorrightbig_410_instances.clear_selection();
        for (ObjectIterator it(playersensorrightbig_410_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorrightbig_410_instances.has_selection()) goto or_event_760_20_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_760_20_0_end;
        or_result_760_20 = true;
        or_temp_result_760_20_0 = true;
    }
    or_event_760_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    playerinput_19_instances.clear_saved_selection();
    playersensorrightbig_410_instances.clear_saved_selection();
    if (or_temp_result_760_20_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorrightbig_410_instances.save_selection();
        playerothers_131_instances.save_selection();
        playerskincarol_462_instances.save_selection();
        playerinput_19_instances.save_selection();
    }
    // event 760_20
    bool or_temp_result_760_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1)) goto or_event_760_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_760_20_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_760_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) == (0))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_760_20_1_end;
        playersensorleftbig_408_instances.clear_selection();
        for (ObjectIterator it(playersensorleftbig_408_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playersensorleftbig_408_instances.has_selection()) goto or_event_760_20_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_760_20_1_end;
        or_result_760_20 = true;
        or_temp_result_760_20_1 = true;
        or_event_760_20_1_end: ;
        playersensorleftbig_408_instances.clear_saved_selection();
        if (or_temp_result_760_20_1) {
            playermovementvalues_257_instances.save_selection();
            playerskincarol_462_instances.save_selection();
            playerothers_131_instances.save_selection();
            playersensorleftbig_408_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_760_20) goto or_final_or_event_760_20_1_end;
        playersensorrightbig_410_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        playersensorleftbig_408_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        if (or_temp_result_760_20_0 || or_temp_result_760_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_760_20_1) {
            playersensorleftbig_408_instances.restore_selection();
        }
        if (or_temp_result_760_20_0 || or_temp_result_760_20_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_760_20_0 || or_temp_result_760_20_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_760_20_0 || or_temp_result_760_20_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_760_20_0) {
            playersensorrightbig_410_instances.restore_selection();
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 47);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 10);
        }
    }
    or_final_or_event_760_20_1_end: ;
}
void Frames::event_func_4558()
{
    // event 775_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_775_20_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_775_20_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) goto event_775_20_end;
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, get_min(((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(4), 0));
        FrameObject * single_instance_775_20_0; single_instance_775_20_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(objectjumppad_547_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_775_20_0 == NULL)
                    single_instance_775_20_0 = new_obj;
            }
        }
        if (single_instance_775_20_0 == NULL) {
            single_instance_775_20_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_775_20_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        {
            if (loops == NULL) goto dynamic_775_20_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_91+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_775_20_1_end;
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
        dynamic_775_20_1_end: ;
        // {}
        // {(1022, 2): 'playerskincarol_462_instances'}
    }
    event_775_20_end: ;
}
void Frames::event_func_4559()
{
    // event 786_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto event_786_20_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_786_20_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (25))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_786_20_end;
        if (!((((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(0)) == (((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->values.get(2)))) goto event_786_20_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 40);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, cos_deg(((Active*)get_instance(objectjumppad_547_instances))->alterables->values.get(1))*-8.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(objectjumppad_547_instances))->alterables->values.set(4, 0);
        FrameObject * single_instance_786_20_0; single_instance_786_20_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(objectjumppad_547_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_786_20_0 == NULL)
                    single_instance_786_20_0 = new_obj;
            }
        }
        if (single_instance_786_20_0 == NULL) {
            single_instance_786_20_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_786_20_0->destroy();
        }
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(25, 0);
        {
            if (loops == NULL) goto dynamic_786_20_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_go_91+number_to_string(((Active*)get_single(playerskincarol_462_instances, default_active_instance))->alterables->flags.get(8)));
            if (dyn_it == (*loops).end()) goto dynamic_786_20_1_end;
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
        dynamic_786_20_1_end: ;
        // {}
        // {(1022, 2): 'playerskincarol_462_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(21, 1);
    }
    event_786_20_end: ;
}
void Frames::event_func_4560()
{
    // event 788_20
    bool or_result_788_20 = false;
    bool or_temp_result_788_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_788_20_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (25))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_788_20_0_end;
        or_result_788_20 = true;
        or_temp_result_788_20_0 = true;
    }
    or_event_788_20_0_end: ;
    playerskincarol_462_instances.clear_saved_selection();
    if (or_temp_result_788_20_0) {
        playerskincarol_462_instances.save_selection();
    }
    // event 788_20
    bool or_temp_result_788_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1)) goto or_event_788_20_1_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) >= (3))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_788_20_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_788_20_1_end;
        or_result_788_20 = true;
        or_temp_result_788_20_1 = true;
        or_event_788_20_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_788_20_1) {
            playerskincarol_462_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_788_20) goto or_final_or_event_788_20_1_end;
        playerskincarol_462_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_788_20_0 || or_temp_result_788_20_1) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_788_20_1) {
            playerinput_19_instances.restore_selection();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, -1);
        }
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(24, 40);
        }
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, 0);
        }
    }
    or_final_or_event_788_20_1_end: ;
}
void Frames::event_func_4561()
{
    // event 793_20
    bool or_result_793_20 = false;
    bool or_temp_result_793_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_793_20_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_793_20_0_end;
        or_result_793_20 = true;
        or_temp_result_793_20_0 = true;
    }
    or_event_793_20_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    if (or_temp_result_793_20_0) {
        playerskinmilla_463_instances.save_selection();
    }
    // event 793_20
    bool or_temp_result_793_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_793_20_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (2))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_793_20_1_end;
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playerreflect_464_instances.has_selection()) goto or_event_793_20_1_end;
        or_result_793_20 = true;
        or_temp_result_793_20_1 = true;
        or_event_793_20_1_end: ;
        playerreflect_464_instances.clear_saved_selection();
        if (or_temp_result_793_20_1) {
            playerskinmilla_463_instances.save_selection();
            playerreflect_464_instances.save_selection();
        }
        if (!or_result_793_20) goto or_final_or_event_793_20_1_end;
        playerreflect_464_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_793_20_0 || or_temp_result_793_20_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_793_20_1) {
            playerreflect_464_instances.restore_selection();
        }
        guiscoretimerings_468_instances.clear_selection();
        for (ObjectIterator it(guiscoretimerings_468_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->force_frame(4+(global_values->get_int(3)/MathHelper()/4)%MathHelper()%2);
        }
    }
    or_final_or_event_793_20_1_end: ;
}
void Frames::event_func_4562()
{
    // event 796_20
    bool or_result_796_20 = false;
    bool or_temp_result_796_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_796_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_796_20_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_796_20_0_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_19)) goto or_event_796_20_0_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_796_20_0_end;
        FrameObject * single_instance_796_20_0; single_instance_796_20_0 = pick_random(qualifier_19);
        if (single_instance_796_20_0 == NULL) goto or_event_796_20_0_end;
        or_result_796_20 = true;
        or_temp_result_796_20_0 = true;
    }
    or_event_796_20_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    playersensortopbig_412_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    qualifier_19.clear_saved_selection();
    if (or_temp_result_796_20_0) {
        playerskinmilla_463_instances.save_selection();
        playersensortopbig_412_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        qualifier_19.save_selection();
    }
    // event 796_20
    bool or_temp_result_796_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_796_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (30))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_796_20_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_796_20_1_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_19)) goto or_event_796_20_1_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_796_20_1_end;
        FrameObject * single_instance_796_20_0; single_instance_796_20_0 = pick_random(qualifier_19);
        if (single_instance_796_20_0 == NULL) goto or_event_796_20_1_end;
        or_result_796_20 = true;
        or_temp_result_796_20_1 = true;
        or_event_796_20_1_end: ;
        if (or_temp_result_796_20_1) {
            playerskinmilla_463_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            qualifier_19.save_selection();
        }
        if (!or_result_796_20) goto or_final_or_event_796_20_1_end;
        playersensortopbig_412_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        qualifier_19.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_796_20_0 || or_temp_result_796_20_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_796_20_0 || or_temp_result_796_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_796_20_0 || or_temp_result_796_20_1) {
            qualifier_19.restore_selection();
        }
        if (or_temp_result_796_20_0 || or_temp_result_796_20_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 30);
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->set_visible(false);
        }
    }
    or_final_or_event_796_20_1_end: ;
}
void Frames::event_func_4563()
{
    // event 797_20
    bool or_result_797_20 = false;
    bool or_temp_result_797_20_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_797_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) <= (5))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_797_20_0_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_797_20_0_end;
        playersensortopbig_412_instances.clear_selection();
        objectfuel_545_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, objectfuel_545_instances)) goto or_event_797_20_0_end;
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!objectfuel_545_instances.has_selection()) goto or_event_797_20_0_end;
        FrameObject * single_instance_797_20_0; single_instance_797_20_0 = pick_random(objectfuel_545_instances);
        if (single_instance_797_20_0 == NULL) goto or_event_797_20_0_end;
        or_result_797_20 = true;
        or_temp_result_797_20_0 = true;
    }
    or_event_797_20_0_end: ;
    playerskinmilla_463_instances.clear_saved_selection();
    playermovementvalues_257_instances.clear_saved_selection();
    objectfuel_545_instances.clear_saved_selection();
    playersensortopbig_412_instances.clear_saved_selection();
    if (or_temp_result_797_20_0) {
        playerskinmilla_463_instances.save_selection();
        playermovementvalues_257_instances.save_selection();
        objectfuel_545_instances.save_selection();
        playersensortopbig_412_instances.save_selection();
    }
    // event 797_20
    bool or_temp_result_797_20_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto or_event_797_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (30))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_797_20_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) != (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_797_20_1_end;
        playersensortopbig_412_instances.clear_selection();
        objectfuel_545_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, objectfuel_545_instances)) goto or_event_797_20_1_end;
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!objectfuel_545_instances.has_selection()) goto or_event_797_20_1_end;
        FrameObject * single_instance_797_20_0; single_instance_797_20_0 = pick_random(objectfuel_545_instances);
        if (single_instance_797_20_0 == NULL) goto or_event_797_20_1_end;
        or_result_797_20 = true;
        or_temp_result_797_20_1 = true;
        or_event_797_20_1_end: ;
        if (or_temp_result_797_20_1) {
            playerskinmilla_463_instances.save_selection();
            playermovementvalues_257_instances.save_selection();
            objectfuel_545_instances.save_selection();
            playersensortopbig_412_instances.save_selection();
        }
        if (!or_result_797_20) goto or_final_or_event_797_20_1_end;
        playersensortopbig_412_instances.empty_selection();
        objectfuel_545_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        if (or_temp_result_797_20_0 || or_temp_result_797_20_1) {
            playerskinmilla_463_instances.restore_selection();
        }
        if (or_temp_result_797_20_0 || or_temp_result_797_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_797_20_0 || or_temp_result_797_20_1) {
            objectfuel_545_instances.restore_selection();
        }
        if (or_temp_result_797_20_0 || or_temp_result_797_20_1) {
            playersensortopbig_412_instances.restore_selection();
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, 30);
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    or_final_or_event_797_20_1_end: ;
}
void Frames::event_func_4564()
{
    // event 799_20
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1)) goto event_799_20_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_799_20_end;
        {
            for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            objectfuel_545_instances.clear_selection();
            for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
            qualifier_19.clear_selection();
            for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
                if (!((*it)->alterables->flags.is_on(2))) it.deselect();
            }
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_x(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_action_x()+sin_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-31+cos_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-16);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_action_y()+cos_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-31+sin_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*16);
            ((Active*)*it)->set_angle(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
        {
            ObjectIterator other_it(playerskinmilla_463_instances);
            for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
                if (other_it.end()) goto action_799_20_0_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_799_20_0_end: ;
        for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_action_x()+sin_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-11);
            ((Active*)*it)->set_y(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_action_y()+cos_deg(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle())*-11);
            ((Active*)*it)->set_angle(((Active*)get_single(playerskinmilla_463_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
        {
            ObjectIterator other_it(playerskinmilla_463_instances);
            for (ObjectIterator it(objectfuel_545_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_799_20_1_end;
                ((Active*)*it)->move_front(*other_it);
                ++other_it;
            }
        }
        action_799_20_1_end: ;
    }
    event_799_20_end: ;
}
