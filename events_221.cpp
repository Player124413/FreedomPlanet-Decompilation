#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_sound_attack3_77(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_77(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_77(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_77(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_77(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_77(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_77(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_77(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_77(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_77(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_77(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_77(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_77(void * frame)
{
    ((Frames*)frame)->loop_play_music_7_26();
}
void Frames::loop_wrapper_play_music_6_77(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_26();
}
void Frames::loop_wrapper_sound_go0_77(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_77(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_77(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_77(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_explode3_77(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_77(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_77(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_77(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_77(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_17478()
{
    // event 1762_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1762_77_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) >= (7))) goto event_1762_77_end;
        if (!((((Active*)col_instance_1)->get_y()) > (2140))) goto event_1762_77_end;
        if (!(((Active*)get_instance(mrstumpy_4054_instances))->alterables->flags.is_off(1))) goto event_1762_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) < (12))) goto event_1762_77_end;
        {
            if (loops == NULL) goto dynamic_1762_77_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(6+randrange_event(5)));
            if (dyn_it == (*loops).end()) goto dynamic_1762_77_0_end;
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
        dynamic_1762_77_0_end: ;
        // {}
        // {}
    }
    event_1762_77_end: ;
}
void Frames::event_func_17479()
{
    // event 1763_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1763_77_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) >= (7))) goto event_1763_77_end;
        if (!((((Active*)col_instance_1)->get_y()) > (2140))) goto event_1763_77_end;
        if (!(((Active*)get_instance(mrstumpy_4054_instances))->alterables->flags.is_off(1))) goto event_1763_77_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1763_77_0; single_instance_1763_77_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1763_77_0 == NULL)
                single_instance_1763_77_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1763_77_0))->force_speed(50);
    }
    event_1763_77_end: ;
}
void Frames::event_func_17480()
{
    // event 1764_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1764_77_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(5)) < (7))) goto event_1764_77_end;
        if (!((((Active*)col_instance_1)->get_y()) > (2140))) goto event_1764_77_end;
        if (!(((Active*)get_instance(mrstumpy_4054_instances))->alterables->flags.is_off(1))) goto event_1764_77_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1764_77_0; single_instance_1764_77_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdust_322(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1764_77_0 == NULL)
                single_instance_1764_77_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1764_77_0))->set_angle(randrange_event(360), 0);
    }
    event_1764_77_end: ;
}
void Frames::col_12_77()
{
    event_func_17478();
    event_func_17479();
    event_func_17480();
}
void Frames::test_collisions_77()
{
    test_collisions(qualifier_20, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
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
    for (it1 = breakableruinspiece_4045_instances.begin(); it1 != breakableruinspiece_4045_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_12_77();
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
void Frames::event_func_17481()
{
    // event 1428_77
    {
        if (!(group_main_engine_1)) goto event_1428_77_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1428_77_end;
        if (once_condition_1428_77) goto event_1428_77_end;
        once_condition_1428_77 = true;
        global_values->set(1, 2);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        media.stop_channel(10-1);
        media.stop_channel(11-1);
    }
    event_1428_77_end: ;
}
void Frames::event_func_17482()
{
    // event 1469_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1469_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1469_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (7))) goto event_1469_77_end;
        if (!(((Active*)get_instance(npcgong_651_instances))->test_animation(5))) goto event_1469_77_end;
        if (!media.is_channel_playing(20-1)) goto event_1469_77_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1469_77_end;
        ((Active*)get_instance(npcgong_651_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(npcgong_651_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1469_77_end: ;
}
void Frames::event_func_17483()
{
    // event 1470_77
    bool or_result_1470_77 = false;
    bool or_temp_result_1470_77_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1470_77_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1470_77_0_end;
        npcgong_651_instances.clear_selection();
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_651_instances.has_selection()) goto or_event_1470_77_0_end;
        if (!((((Active*)get_single(npcgong_651_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1470_77_0_end;
        or_result_1470_77 = true;
        or_temp_result_1470_77_0 = true;
    }
    or_event_1470_77_0_end: ;
    npcgong_651_instances.clear_saved_selection();
    if (or_temp_result_1470_77_0) {
        npcgong_651_instances.save_selection();
    }
    // event 1470_77
    bool or_temp_result_1470_77_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1470_77_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (7))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1470_77_1_end;
        npcgong_651_instances.clear_selection();
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_651_instances.has_selection()) goto or_event_1470_77_1_end;
        if (!((((Active*)get_single(npcgong_651_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1470_77_1_end;
        or_result_1470_77 = true;
        or_temp_result_1470_77_1 = true;
        or_event_1470_77_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1470_77_1) {
            npcgong_651_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1470_77) goto or_final_or_event_1470_77_1_end;
        dialogbox_583_instances.empty_selection();
        npcgong_651_instances.empty_selection();
        if (or_temp_result_1470_77_0 || or_temp_result_1470_77_1) {
            npcgong_651_instances.restore_selection();
        }
        if (or_temp_result_1470_77_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1470_77_1_end: ;
}
void Frames::event_func_17484()
{
    // event 1471_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1471_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1471_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (8))) goto event_1471_77_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->test_animation(5))) goto event_1471_77_end;
        if (!media.is_channel_playing(20-1)) goto event_1471_77_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1471_77_end;
        ((Active*)get_instance(npcneera_2589_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(npcneera_2589_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1471_77_end: ;
}
void Frames::event_func_17485()
{
    // event 1472_77
    bool or_result_1472_77 = false;
    bool or_temp_result_1472_77_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1472_77_0_end;
        if (!(!media.is_channel_playing(20-1))) goto or_event_1472_77_0_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto or_event_1472_77_0_end;
        if (!((((Active*)get_single(npcneera_2589_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1472_77_0_end;
        or_result_1472_77 = true;
        or_temp_result_1472_77_0 = true;
    }
    or_event_1472_77_0_end: ;
    npcneera_2589_instances.clear_saved_selection();
    if (or_temp_result_1472_77_0) {
        npcneera_2589_instances.save_selection();
    }
    // event 1472_77
    bool or_temp_result_1472_77_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto or_event_1472_77_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1472_77_1_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto or_event_1472_77_1_end;
        if (!((((Active*)get_single(npcneera_2589_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1472_77_1_end;
        or_result_1472_77 = true;
        or_temp_result_1472_77_1 = true;
        or_event_1472_77_1_end: ;
        dialogbox_583_instances.clear_saved_selection();
        if (or_temp_result_1472_77_1) {
            npcneera_2589_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1472_77) goto or_final_or_event_1472_77_1_end;
        dialogbox_583_instances.empty_selection();
        npcneera_2589_instances.empty_selection();
        if (or_temp_result_1472_77_0 || or_temp_result_1472_77_1) {
            npcneera_2589_instances.restore_selection();
        }
        if (or_temp_result_1472_77_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1472_77_1_end: ;
}
void Frames::event_func_17486()
{
    // event 1489_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1489_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1489_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (7))) goto event_1489_77_end;
        if (!(((Active*)get_instance(npcgong_651_instances))->test_animation(5))) goto event_1489_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1489_77_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1489_77_end;
        ((Active*)get_instance(npcgong_651_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(npcgong_651_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1489_77_end: ;
}
void Frames::event_func_17487()
{
    // event 1490_77
    bool or_result_1490_77 = false;
    bool or_temp_result_1490_77_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1490_77_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1490_77_0_end;
        npcgong_651_instances.clear_selection();
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_651_instances.has_selection()) goto or_event_1490_77_0_end;
        if (!((((Active*)get_single(npcgong_651_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1490_77_0_end;
        or_result_1490_77 = true;
        or_temp_result_1490_77_0 = true;
    }
    or_event_1490_77_0_end: ;
    npcgong_651_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1490_77_0) {
        npcgong_651_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1490_77
    bool or_temp_result_1490_77_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1490_77_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (7))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1490_77_1_end;
        npcgong_651_instances.clear_selection();
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcgong_651_instances.has_selection()) goto or_event_1490_77_1_end;
        if (!((((Active*)get_single(npcgong_651_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1490_77_1_end;
        or_result_1490_77 = true;
        or_temp_result_1490_77_1 = true;
        or_event_1490_77_1_end: ;
        if (or_temp_result_1490_77_1) {
            npcgong_651_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1490_77) goto or_final_or_event_1490_77_1_end;
        dialogbox_583_instances.empty_selection();
        npcgong_651_instances.empty_selection();
        if (or_temp_result_1490_77_0 || or_temp_result_1490_77_1) {
            npcgong_651_instances.restore_selection();
        }
        if (or_temp_result_1490_77_0 || or_temp_result_1490_77_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcgong_651_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1490_77_1_end: ;
}
void Frames::event_func_17488()
{
    // event 1491_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto event_1491_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) > (0))) goto event_1491_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3)) == (8))) goto event_1491_77_end;
        if (!(((Active*)get_instance(npcneera_2589_instances))->test_animation(5))) goto event_1491_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1491_77_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1491_77_end;
        ((Active*)get_instance(npcneera_2589_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(6)+(((Active*)get_instance(npcneera_2589_instances))->get_frame()+1+randrange_event(2))%MathHelper()%3);
    }
    event_1491_77_end: ;
}
void Frames::event_func_17489()
{
    // event 1492_77
    bool or_result_1492_77 = false;
    bool or_temp_result_1492_77_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1492_77_0_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_single(dialogbox_583_instances, default_active_instance))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1492_77_0_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto or_event_1492_77_0_end;
        if (!((((Active*)get_single(npcneera_2589_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1492_77_0_end;
        or_result_1492_77 = true;
        or_temp_result_1492_77_0 = true;
    }
    or_event_1492_77_0_end: ;
    npcneera_2589_instances.clear_saved_selection();
    dialogbox_583_instances.clear_saved_selection();
    if (or_temp_result_1492_77_0) {
        npcneera_2589_instances.save_selection();
        dialogbox_583_instances.save_selection();
    }
    // event 1492_77
    bool or_temp_result_1492_77_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1)) goto or_event_1492_77_1_end;
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!dialogbox_583_instances.has_selection()) goto or_event_1492_77_1_end;
        npcneera_2589_instances.clear_selection();
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(5))) { it.deselect(); continue; }
        }
        if (!npcneera_2589_instances.has_selection()) goto or_event_1492_77_1_end;
        if (!((((Active*)get_single(npcneera_2589_instances, default_active_instance))->get_frame()%MathHelper()%3) > (0))) goto or_event_1492_77_1_end;
        or_result_1492_77 = true;
        or_temp_result_1492_77_1 = true;
        or_event_1492_77_1_end: ;
        if (or_temp_result_1492_77_1) {
            npcneera_2589_instances.save_selection();
            dialogbox_583_instances.save_selection();
        }
        if (!or_result_1492_77) goto or_final_or_event_1492_77_1_end;
        dialogbox_583_instances.empty_selection();
        npcneera_2589_instances.empty_selection();
        if (or_temp_result_1492_77_0 || or_temp_result_1492_77_1) {
            npcneera_2589_instances.restore_selection();
        }
        if (or_temp_result_1492_77_0 || or_temp_result_1492_77_1) {
            dialogbox_583_instances.restore_selection();
        }
        for (ObjectIterator it(npcneera_2589_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->get_frame()-1);
        }
    }
    or_final_or_event_1492_77_1_end: ;
}
void Frames::event_func_17490()
{
    // event 1495_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1495_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) < (14))) goto event_1495_77_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -40);
    }
    event_1495_77_end: ;
}
void Frames::event_func_17491()
{
    // event 1496_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1496_77_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1496_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (0))) goto event_1496_77_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        monitorcrate_426_instances.clear_selection();
        for (ObjectIterator it(monitorcrate_426_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 5);
    }
    event_1496_77_end: ;
}
void Frames::event_func_17492()
{
    // event 1497_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1497_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (1))) goto event_1497_77_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) <= (((Active*)get_instance(mrstumpy_4054_instances))->get_x()-120))) goto event_1497_77_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1497_77_end: ;
}
void Frames::event_func_17493()
{
    // event 1498_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1498_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (1))) goto event_1498_77_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(mrstumpy_4054_instances))->get_x()-120))) goto event_1498_77_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
    }
    event_1498_77_end: ;
}
void Frames::event_func_17494()
{
    // event 1499_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1499_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (1))) goto event_1499_77_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(mrstumpy_4054_instances))->get_x()-120))) goto event_1499_77_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) == (0))) goto event_1499_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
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
        // {(463, 2): 'playerskinmilla_463_instances'}
    }
    event_1499_77_end: ;
}
void Frames::event_func_17495()
{
    // event 1500_77
    bool or_result_1500_77 = false;
    bool or_temp_result_1500_77_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto or_event_1500_77_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1500_77_0_end;
        or_result_1500_77 = true;
        or_temp_result_1500_77_0 = true;
    }
    or_event_1500_77_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1500_77_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1500_77
    bool or_temp_result_1500_77_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto or_event_1500_77_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1500_77_1_end;
        or_result_1500_77 = true;
        or_temp_result_1500_77_1 = true;
    }
    or_event_1500_77_1_end: ;
    if (or_temp_result_1500_77_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1500_77
    bool or_temp_result_1500_77_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto or_event_1500_77_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1500_77_2_end;
        or_result_1500_77 = true;
        or_temp_result_1500_77_2 = true;
        or_event_1500_77_2_end: ;
        if (or_temp_result_1500_77_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1500_77) goto or_final_or_event_1500_77_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1500_77_0 || or_temp_result_1500_77_1 || or_temp_result_1500_77_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1500_77_2_end: ;
}
void Frames::event_func_17496()
{
    // event 1501_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1501_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (1))) goto event_1501_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 1);
    }
    event_1501_77_end: ;
}
void Frames::event_func_17497()
{
    // event 1502_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1502_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (2))) goto event_1502_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(8, 0);
    }
    event_1502_77_end: ;
}
void Frames::event_func_17498()
{
    // event 1503_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1503_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) >= (1))) goto event_1503_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) <= (2))) goto event_1503_77_end;
        if (!((media.get_channel_position(-1 +20)) > (6200))) goto event_1503_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, 18);
    }
    event_1503_77_end: ;
}
void Frames::event_func_17499()
{
    // event 1504_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1504_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1504_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (0))) goto event_1504_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1504_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(0, 3);
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
        media.stop_channel(20-1);
    }
    event_1504_77_end: ;
}
void Frames::event_func_17500()
{
    // event 1505_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1505_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (3))) goto event_1505_77_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1505_77_end: ;
}
void Frames::event_func_17501()
{
    // event 1506_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1506_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (3))) goto event_1506_77_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(mrstumpy_4054_instances))->get_x()+40))) goto event_1506_77_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(0, 4);
    }
    event_1506_77_end: ;
}
void Frames::event_func_17502()
{
    // event 1507_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1507_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (4))) goto event_1507_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
    }
    event_1507_77_end: ;
}
void Frames::event_func_17503()
{
    // event 1508_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1508_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (4))) goto event_1508_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (1))) goto event_1508_77_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 0);
    }
    event_1508_77_end: ;
}
void Frames::event_func_17504()
{
    // event 1509_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1509_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (4))) goto event_1509_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (80))) goto event_1509_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(0, 5);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, -1);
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
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 50);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1509_77_end: ;
}
void Frames::event_func_17505()
{
    // event 1510_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1510_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1510_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) > (0))) goto event_1510_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) < (3))) goto event_1510_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1510_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
    }
    event_1510_77_end: ;
}
void Frames::event_func_17506()
{
    // event 1511_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1511_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1511_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (3))) goto event_1511_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1511_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(0, 6);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_1511_77_end: ;
}
void Frames::event_func_17507()
{
    // event 1512_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1512_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) >= (6))) goto event_1512_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) <= (7))) goto event_1512_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-5, -45));
    }
    event_1512_77_end: ;
}
void Frames::event_func_17508()
{
    // event 1513_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1513_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (6))) goto event_1513_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (100))) goto event_1513_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(0, 7);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1513_77_end: ;
}
void Frames::event_func_17509()
{
    // event 1514_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1514_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1514_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (4))) goto event_1514_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1514_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(0, 8);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        media.stop_channel(20-1);
    }
    event_1514_77_end: ;
}
void Frames::event_func_17510()
{
    // event 1515_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1515_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) >= (8))) goto event_1515_77_end;
        if (!((((LayerObject*)get_instance(layerobject_10_instances))->get_x(-1 + 2)) < (-100))) goto event_1515_77_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)*0.02, 3));
    }
    event_1515_77_end: ;
}
void Frames::event_func_17511()
{
    // event 1516_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1516_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (8))) goto event_1516_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
    }
    event_1516_77_end: ;
}
void Frames::event_func_17512()
{
    // event 1517_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1517_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (8))) goto event_1517_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (80))) goto event_1517_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(0, 9);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1517_77_end: ;
}
void Frames::event_func_17513()
{
    // event 1518_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1518_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1518_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (5))) goto event_1518_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1518_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(0, 10);
        media.stop_channel(20-1);
    }
    event_1518_77_end: ;
}
void Frames::event_func_17514()
{
    // event 1519_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1519_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (10))) goto event_1519_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
    }
    event_1519_77_end: ;
}
void Frames::event_func_17515()
{
    // event 1520_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1520_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (10))) goto event_1520_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (80))) goto event_1520_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (100))) goto event_1520_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
        }
    }
    event_1520_77_end: ;
}
void Frames::event_func_17516()
{
    // event 1521_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1521_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (10))) goto event_1521_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) >= (100))) goto event_1521_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (120))) goto event_1521_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1521_77_end: ;
}
void Frames::event_func_17517()
{
    // event 1522_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1522_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (10))) goto event_1522_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) >= (120))) goto event_1522_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (150))) goto event_1522_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    event_1522_77_end: ;
}
void Frames::event_func_17518()
{
    // event 1523_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1523_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (10))) goto event_1523_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) >= (150))) goto event_1523_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (160))) goto event_1523_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1523_77_end: ;
}
void Frames::event_func_17519()
{
    // event 1524_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1524_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (10))) goto event_1524_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) == (160))) goto event_1524_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(10);
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        media.play(str_data_voices_88+global_strings->get(11)+str_mi_mi_01_07_ogg_221, 20-1);
    }
    event_1524_77_end: ;
}
void Frames::event_func_17520()
{
    // event 1525_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1525_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (10))) goto event_1525_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (180))) goto event_1525_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) < (280))) goto event_1525_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(23);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
        }
        {
            FrameObject * parent = ((Active*)get_single(playerskinmilla_463_instances));
            if (parent == NULL) goto pos_end_1525_77_0;
            ((Active*)get_instance(player_406_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1525_77_0: ;
        }
    }
    event_1525_77_end: ;
}
void Frames::event_func_17521()
{
    // event 1526_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1526_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (10))) goto event_1526_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (200))) goto event_1526_77_end;
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, ((LayerObject*)get_instance(layerobject_10_instances))->get_x(-1 + 2)+16);
    }
    event_1526_77_end: ;
}
void Frames::event_func_17522()
{
    // event 1527_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1527_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (10))) goto event_1527_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) >= (400))) goto event_1527_77_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, 100);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, 640);
        ((LayerObject*)get_instance(layerobject_10_instances))->hide_layer(2-1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(0, 11);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
    }
    event_1527_77_end: ;
}
void Frames::event_func_17523()
{
    // event 1528_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1528_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (11))) goto event_1528_77_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)), 1400));
    }
    event_1528_77_end: ;
}
void Frames::event_func_17524()
{
    // event 1529_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1529_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (11))) goto event_1529_77_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (1700))) goto event_1529_77_end;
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
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(0, 12);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 4);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1529_77_end: ;
}
void Frames::event_func_17525()
{
    // event 1530_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1530_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) >= (12))) goto event_1530_77_end;
        if (not_always_1530_77 > loop_count) {
            not_always_1530_77 = loop_count + 2;
            goto event_1530_77_end;
        }
        not_always_1530_77 = loop_count + 2;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(7, global_values->get(25));
    }
    event_1530_77_end: ;
}
void Frames::event_func_17526()
{
    // event 1531_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1531_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) >= (12))) goto event_1531_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(7)) > (global_values->get(25)*0.5))) goto event_1531_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.sub(7, global_values->get(25)*0.01);
    }
    event_1531_77_end: ;
}
void Frames::event_func_17527()
{
    // event 1532_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1532_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) >= (12))) goto event_1532_77_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(7));
    }
    event_1532_77_end: ;
}
void Frames::event_func_17528()
{
    // event 1533_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1533_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (12))) goto event_1533_77_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 3);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(1315, 470);
            pos_end_1533_77_0: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_layer(1-1);
        }
    }
    event_1533_77_end: ;
}
void Frames::event_func_17529()
{
    // event 1534_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1534_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (12))) goto event_1534_77_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (440))) goto event_1534_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(0, 13);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
    }
    event_1534_77_end: ;
}
void Frames::event_func_17530()
{
    // event 1535_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1535_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (13))) goto event_1535_77_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
    }
    event_1535_77_end: ;
}
void Frames::event_func_17531()
{
    // event 1536_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1536_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (13))) goto event_1536_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (14))) goto event_1536_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(0, 14);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1536_77_end: ;
}
void Frames::event_func_17532()
{
    // event 1537_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1537_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1537_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (6))) goto event_1537_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1537_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(0, 15);
        media.stop_channel(20-1);
    }
    event_1537_77_end: ;
}
void Frames::event_func_17533()
{
    // event 1538_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1538_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (15))) goto event_1538_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(1, 1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-3);
        }
    }
    event_1538_77_end: ;
}
void Frames::event_func_17534()
{
    // event 1539_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1539_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (15))) goto event_1539_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(1)) > (5))) goto event_1539_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(0, 16);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
    }
    event_1539_77_end: ;
}
void Frames::event_func_17535()
{
    // event 1540_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1540_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1540_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (7))) goto event_1540_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1540_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(0, 17);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        media.stop_channel(20-1);
    }
    event_1540_77_end: ;
}
void Frames::event_func_17536()
{
    // event 1541_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1541_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (17))) goto event_1541_77_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (1700))) goto event_1541_77_end;
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.set(0, 18);
    }
    event_1541_77_end: ;
}
void Frames::event_func_17537()
{
    // event 1542_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1542_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (18))) goto event_1542_77_end;
        if (not_always_1542_77 > loop_count) {
            not_always_1542_77 = loop_count + 2;
            goto event_1542_77_end;
        }
        not_always_1542_77 = loop_count + 2;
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
        media.stop_channel(32-1);
    }
    event_1542_77_end: ;
}
void Frames::event_func_17538()
{
    // event 1543_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1543_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (18))) goto event_1543_77_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_57_instances.clear_selection();
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1543_77_end: ;
}
void Frames::event_func_17539()
{
    // event 1544_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1)) goto event_1544_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (18))) goto event_1544_77_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1544_77_end;
        next_frame = 24 + 0;    
    
    }
    event_1544_77_end: ;
}
void Frames::event_func_17540()
{
    // event 1545_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1545_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (0))) goto event_1545_77_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 400);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1100);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1161);
            ((Active*)*it)->set_x(-48);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1161);
            ((Active*)*it)->set_x(-128);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1545_77_end: ;
}
void Frames::event_func_17541()
{
    // event 1546_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1546_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (0))) goto event_1546_77_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (8))) goto event_1546_77_end;
        if (once_condition_1546_77) goto event_1546_77_end;
        once_condition_1546_77 = true;
        ((TextBlitter*)get_instance(locationname_25_instances))->load(str_data_font_bmp_7);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->strings.set(0, newline_character+str_ancient_temple_280);
        ((TextBlitter*)get_instance(locationname_25_instances))->alterables->flags.enable(0);
    }
    event_1546_77_end: ;
}
void Frames::event_func_17542()
{
    // event 1547_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1547_77_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1547_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (0))) goto event_1547_77_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
    }
    event_1547_77_end: ;
}
void Frames::event_func_17543()
{
    // event 1548_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1548_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (1))) goto event_1548_77_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (804))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1548_77_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(30);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1548_77_end: ;
}
void Frames::event_func_17544()
{
    // event 1549_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1549_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) >= (1))) goto event_1549_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) <= (2))) goto event_1549_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) <= (764))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1549_77_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->force_speed(30);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1549_77_end: ;
}
void Frames::event_func_17545()
{
    // event 1550_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1550_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (1))) goto event_1550_77_end;
        if (!((global_values->get(1)) == (0))) goto event_1550_77_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()));
    }
    event_1550_77_end: ;
}
void Frames::event_func_17546()
{
    // event 1551_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1551_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (1))) goto event_1551_77_end;
        if (!((global_values->get(1)) != (0))) goto event_1551_77_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0), ((Active*)get_instance(playerskincarol_462_instances, default_active_instance))->get_x()));
    }
    event_1551_77_end: ;
}
void Frames::event_func_17547()
{
    // event 1552_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1552_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (1))) goto event_1552_77_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (804))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1552_77_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1552_77_end: ;
}
void Frames::event_func_17548()
{
    // event 1553_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1553_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) >= (1))) goto event_1553_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) <= (2))) goto event_1553_77_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (764))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1553_77_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1553_77_end: ;
}
void Frames::event_func_17549()
{
    // event 1554_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1554_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (2))) goto event_1554_77_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 3);
    }
    event_1554_77_end: ;
}
void Frames::event_func_17550()
{
    // event 1555_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1555_77_end;
        if (!((((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.get(0)) == (2))) goto event_1555_77_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (((Active*)get_instance(npcgong_651_instances))->get_x()-180))) goto event_1555_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
    }
    event_1555_77_end: ;
}
void Frames::event_func_17551()
{
    // event 1556_77
    bool or_result_1556_77 = false;
    bool or_temp_result_1556_77_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto or_event_1556_77_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1556_77_0_end;
        or_result_1556_77 = true;
        or_temp_result_1556_77_0 = true;
    }
    or_event_1556_77_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1556_77_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1556_77
    bool or_temp_result_1556_77_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto or_event_1556_77_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1556_77_1_end;
        or_result_1556_77 = true;
        or_temp_result_1556_77_1 = true;
    }
    or_event_1556_77_1_end: ;
    if (or_temp_result_1556_77_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1556_77
    bool or_temp_result_1556_77_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto or_event_1556_77_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1556_77_2_end;
        or_result_1556_77 = true;
        or_temp_result_1556_77_2 = true;
        or_event_1556_77_2_end: ;
        if (or_temp_result_1556_77_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1556_77) goto or_final_or_event_1556_77_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1556_77_0 || or_temp_result_1556_77_1 || or_temp_result_1556_77_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_583_instances.clear_selection();
        for (ObjectIterator it(dialogbox_583_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1556_77_2_end: ;
}
void Frames::event_func_17552()
{
    // event 1557_77
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1)) goto event_1557_77_end;
        if (!(((Active*)get_instance(dialogbox_583_instances))->alterables->flags.is_on(0))) goto event_1557_77_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)) == (8))) goto event_1557_77_end;
        if (!(((Active*)get_instance(dialogarrow_585_instances))->flags & VISIBLE)) goto event_1557_77_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(mrstumpy_4054_instances))->alterables->values.add(0, 1);
    }
    event_1557_77_end: ;
}
