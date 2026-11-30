#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::loop_wrapper_process_call_resume_music_73(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_46();
}
void Frames::loop_wrapper_process_call_me_73(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_46();
}
void Frames::loop_wrapper_play_music_7_73(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_73();
}
void Frames::loop_wrapper_play_music_8_73(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_46();
}
void Frames::loop_wrapper_sound_cyclone0_73(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_73(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_46();
}
void Frames::event_func_16451()
{
    // event 1065_73
    {
        if (!(group_main_engine_1)) goto event_1065_73_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1065_73_end;
        if (((Active*)col_instance_2)->is_near_border(-50)) goto event_1065_73_end;
        {
            loop_collect_item_running = true;
            loop_collect_item_index = 0;
            while (true) {
                loop_collect_item_73();
                if (!loop_collect_item_running) break;
                loop_collect_item_index++;
            }
        }
        // {}
        // {}
    }
    event_1065_73_end: ;
}
void Frames::col_6_73()
{
    event_func_16451();
}
void Frames::event_func_16452()
{
    // event 1460_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1460_73_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(6))) goto event_1460_73_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        media.play_id(SOUND_COMMON_TARGETHIT_145, -1, 1);
        effectsconfetti_3015_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_3015(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            effectsconfetti_3015_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_3015(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            effectsconfetti_3015_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_3015(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            effectsconfetti_3015_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_3015(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            effectsconfetti_3015_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_3015(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            effectsconfetti_3015_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_3015(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            effectsconfetti_3015_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_3015(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            effectsconfetti_3015_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_3015(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            effectsconfetti_3015_instances.add_back();
        }
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(randrange_event(12));
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->get_movement()->set_speed(20+randrange_event(20));
        }
        FrameObject * single_instance_1460_73_1; single_instance_1460_73_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1460_73_1 == NULL)
                single_instance_1460_73_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->flags.disable(6);
    }
    event_1460_73_end: ;
}
void Frames::col_10_73()
{
    event_func_16452();
}
void Frames::event_func_16453()
{
    // event 1460_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_during_stage_1)) goto event_1460_73_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(6))) goto event_1460_73_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        media.play_id(SOUND_COMMON_TARGETHIT_145, -1, 1);
        effectsconfetti_3015_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_3015(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsconfetti_3015_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_3015(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsconfetti_3015_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_3015(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsconfetti_3015_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_3015(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsconfetti_3015_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_3015(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsconfetti_3015_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_3015(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsconfetti_3015_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_3015(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsconfetti_3015_instances.add_back();
        }
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsconfetti_3015(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            effectsconfetti_3015_instances.add_back();
        }
        for (ObjectIterator it(effectsconfetti_3015_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(randrange_event(12));
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->get_movement()->set_speed(20+randrange_event(20));
        }
        FrameObject * single_instance_1460_73_1; single_instance_1460_73_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1460_73_1 == NULL)
                single_instance_1460_73_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(6);
    }
    event_1460_73_end: ;
}
void Frames::col_13_73()
{
    event_func_16453();
}
void Frames::test_collisions_73()
{
    test_collisions(qualifier_20, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_73);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, objecttarget_384_instances, 8388608, 1, (EventFunction)&Frames::col_10_73);
    test_collisions(qualifier_8, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_8_13);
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
    for (it1 = objecttarget_384_instances.begin(); it1 != objecttarget_384_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_13_73();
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
void Frames::event_func_16454()
{
    // event 40_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_40_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_40_73_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_40_73_end;
        if (not_always_40_73 > loop_count) {
            not_always_40_73 = loop_count + 2;
            goto event_40_73_end;
        }
        not_always_40_73 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_40_73_end: ;
}
void Frames::event_func_16455()
{
    // event 41_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_41_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_41_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (5))) goto event_41_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) == (0))) goto event_41_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_41_73_end;
        if (not_always_41_73 > loop_count) {
            not_always_41_73 = loop_count + 2;
            goto event_41_73_end;
        }
        not_always_41_73 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(4, 0.07375);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(5, 0.203125);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(9, 0.84);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -7);
            ((Active*)*it)->alterables->values.set(1, -3);
            ((Active*)*it)->alterables->values.set(4, -170);
            ((Active*)*it)->alterables->values.set(6, 170);
            ((Active*)*it)->alterables->values.set(7, 4);
            ((Active*)*it)->alterables->values.set(8, 0.5);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(11, 0.01);
            ((Active*)*it)->alterables->values.set(12, 6);
            ((Active*)*it)->alterables->values.set(13, 12);
            ((Active*)*it)->alterables->values.set(14, 0.0334);
            ((Active*)*it)->alterables->values.set(15, 0.2);
            ((Active*)*it)->alterables->values.set(16, 0.035);
            ((Active*)*it)->alterables->values.set(17, 0.25);
            ((Active*)*it)->alterables->values.set(18, 0.7);
        }
    }
    event_41_73_end: ;
}
void Frames::event_func_16456()
{
    // event 42_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_42_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_42_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) != (0))) goto event_42_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_42_73_end;
        if (not_always_42_73 > loop_count) {
            not_always_42_73 = loop_count + 2;
            goto event_42_73_end;
        }
        not_always_42_73 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(4, 0.07375);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(5, 0.203125);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(9, 0.84);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -7);
            ((Active*)*it)->alterables->values.set(1, -3);
            ((Active*)*it)->alterables->values.set(4, -170);
            ((Active*)*it)->alterables->values.set(6, 170);
            ((Active*)*it)->alterables->values.set(7, 4);
            ((Active*)*it)->alterables->values.set(8, 0.5);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(11, 0.01);
            ((Active*)*it)->alterables->values.set(12, 6);
            ((Active*)*it)->alterables->values.set(13, 12);
            ((Active*)*it)->alterables->values.set(14, 0.0334);
            ((Active*)*it)->alterables->values.set(15, 0.2);
            ((Active*)*it)->alterables->values.set(16, 0.035);
            ((Active*)*it)->alterables->values.set(17, 0.25);
            ((Active*)*it)->alterables->values.set(18, 0.7);
        }
    }
    event_42_73_end: ;
}
void Frames::event_func_16457()
{
    // event 43_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_43_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) == (0))) goto event_43_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_43_73_end;
        if (not_always_43_73 > loop_count) {
            not_always_43_73 = loop_count + 2;
            goto event_43_73_end;
        }
        not_always_43_73 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(4, 0.056875);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(5, 0.203125);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(9, 0.84);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -6);
            ((Active*)*it)->alterables->values.set(1, -2);
            ((Active*)*it)->alterables->values.set(4, -170);
            ((Active*)*it)->alterables->values.set(6, 170);
            ((Active*)*it)->alterables->values.set(7, 4);
            ((Active*)*it)->alterables->values.set(8, 0.5);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(11, 0.01);
            ((Active*)*it)->alterables->values.set(12, 6);
            ((Active*)*it)->alterables->values.set(13, 12);
            ((Active*)*it)->alterables->values.set(14, 0.0217);
            ((Active*)*it)->alterables->values.set(15, 0.12);
            ((Active*)*it)->alterables->values.set(16, 0.035);
            ((Active*)*it)->alterables->values.set(17, 0.25);
            ((Active*)*it)->alterables->values.set(18, 0.7);
        }
    }
    event_43_73_end: ;
}
void Frames::event_func_16458()
{
    // event 44_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_44_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) != (0))) goto event_44_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_44_73_end;
        if (not_always_44_73 > loop_count) {
            not_always_44_73 = loop_count + 2;
            goto event_44_73_end;
        }
        not_always_44_73 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(4, 0.056875);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(5, 0.203125);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(9, 0.84);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -6);
            ((Active*)*it)->alterables->values.set(1, -2);
            ((Active*)*it)->alterables->values.set(4, -170);
            ((Active*)*it)->alterables->values.set(6, 170);
            ((Active*)*it)->alterables->values.set(7, 4);
            ((Active*)*it)->alterables->values.set(8, 0.5);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(11, 0.01);
            ((Active*)*it)->alterables->values.set(12, 6);
            ((Active*)*it)->alterables->values.set(13, 12);
            ((Active*)*it)->alterables->values.set(14, 0.0217);
            ((Active*)*it)->alterables->values.set(15, 0.12);
            ((Active*)*it)->alterables->values.set(16, 0.035);
            ((Active*)*it)->alterables->values.set(17, 0.25);
            ((Active*)*it)->alterables->values.set(18, 0.7);
        }
    }
    event_44_73_end: ;
}
void Frames::event_func_16459()
{
    // event 47_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_47_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_47_73_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_47_73_end;
        if (not_always_47_73 > loop_count) {
            not_always_47_73 = loop_count + 2;
            goto event_47_73_end;
        }
        not_always_47_73 = loop_count + 2;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_47_73_end: ;
}
void Frames::event_func_16460()
{
    // event 48_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_48_73_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_48_73_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (1))) goto event_48_73_end;
        if (once_condition_48_73) goto event_48_73_end;
        once_condition_48_73 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(200, 0, 0), make_color_int(248, 252, 0));
            ((Active*)*it)->replace_color(make_color_int(96, 0, 0), make_color_int(176, 132, 0));
        }
    }
    event_48_73_end: ;
}
void Frames::event_func_16461()
{
    // event 49_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_49_73_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_49_73_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (2))) goto event_49_73_end;
        if (once_condition_49_73) goto event_49_73_end;
        once_condition_49_73 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(200, 0, 0), make_color_int(248, 100, 248));
            ((Active*)*it)->replace_color(make_color_int(96, 0, 0), make_color_int(168, 36, 168));
        }
    }
    event_49_73_end: ;
}
void Frames::event_func_16462()
{
    // event 50_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_50_73_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_50_73_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (3))) goto event_50_73_end;
        if (once_condition_50_73) goto event_50_73_end;
        once_condition_50_73 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(200, 0, 0), make_color_int(96, 116, 248));
            ((Active*)*it)->replace_color(make_color_int(96, 0, 0), make_color_int(0, 0, 248));
        }
    }
    event_50_73_end: ;
}
void Frames::event_func_16463()
{
    // event 51_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_51_73_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_51_73_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (4))) goto event_51_73_end;
        if (once_condition_51_73) goto event_51_73_end;
        once_condition_51_73 = true;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->replace_color(make_color_int(200, 0, 0), make_color_int(232, 232, 232));
            ((Active*)*it)->replace_color(make_color_int(96, 0, 0), make_color_int(128, 128, 128));
        }
    }
    event_51_73_end: ;
}
void Frames::event_func_16464()
{
    // event 53_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_53_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_53_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) == (0))) goto event_53_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_53_73_end;
        if (not_always_53_73 > loop_count) {
            not_always_53_73 = loop_count + 2;
            goto event_53_73_end;
        }
        not_always_53_73 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(3, 12);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(4, 0.07375);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(5, 0.203125);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(9, 0.84);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -7);
            ((Active*)*it)->alterables->values.set(1, -3);
            ((Active*)*it)->alterables->values.set(4, -170);
            ((Active*)*it)->alterables->values.set(6, 170);
            ((Active*)*it)->alterables->values.set(7, 4);
            ((Active*)*it)->alterables->values.set(8, 0.5);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(11, 0.01);
            ((Active*)*it)->alterables->values.set(12, 6);
            ((Active*)*it)->alterables->values.set(13, 12);
            ((Active*)*it)->alterables->values.set(14, 0.0334);
            ((Active*)*it)->alterables->values.set(15, 0.2);
            ((Active*)*it)->alterables->values.set(16, 0.035);
            ((Active*)*it)->alterables->values.set(17, 0.25);
            ((Active*)*it)->alterables->values.set(18, 0.7);
        }
    }
    event_53_73_end: ;
}
void Frames::event_func_16465()
{
    // event 54_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_54_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_54_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) != (0))) goto event_54_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_54_73_end;
        if (not_always_54_73 > loop_count) {
            not_always_54_73 = loop_count + 2;
            goto event_54_73_end;
        }
        not_always_54_73 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(3, 12);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(4, 0.07375);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(5, 0.203125);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(9, 0.84);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -7);
            ((Active*)*it)->alterables->values.set(1, -3);
            ((Active*)*it)->alterables->values.set(4, -170);
            ((Active*)*it)->alterables->values.set(6, 170);
            ((Active*)*it)->alterables->values.set(7, 4);
            ((Active*)*it)->alterables->values.set(8, 0.5);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(11, 0.01);
            ((Active*)*it)->alterables->values.set(12, 6);
            ((Active*)*it)->alterables->values.set(13, 12);
            ((Active*)*it)->alterables->values.set(14, 0.0334);
            ((Active*)*it)->alterables->values.set(15, 0.2);
            ((Active*)*it)->alterables->values.set(16, 0.035);
            ((Active*)*it)->alterables->values.set(17, 0.25);
            ((Active*)*it)->alterables->values.set(18, 0.7);
        }
    }
    event_54_73_end: ;
}
void Frames::event_func_16466()
{
    // event 65_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_65_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_65_73_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_65_73_end;
        if (not_always_65_73 > loop_count) {
            not_always_65_73 = loop_count + 2;
            goto event_65_73_end;
        }
        not_always_65_73 = loop_count + 2;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_65_73_end: ;
}
void Frames::event_func_16467()
{
    // event 66_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_66_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (5))) goto event_66_73_end;
        if (!((playerskincarol_462_instances.size()) > (0))) goto event_66_73_end;
        if (not_always_66_73 > loop_count) {
            not_always_66_73 = loop_count + 2;
            goto event_66_73_end;
        }
        not_always_66_73 = loop_count + 2;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_66_73_end: ;
}
void Frames::event_func_16468()
{
    // event 67_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_67_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (5))) goto event_67_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(5)) == (0))) goto event_67_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (0))) goto event_67_73_end;
        if (not_always_67_73 > loop_count) {
            not_always_67_73 = loop_count + 2;
            goto event_67_73_end;
        }
        not_always_67_73 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(3, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(2, 4.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(4, 0.07375);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(5, 0.203125);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(7, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(9, 0.5);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -7);
            ((Active*)*it)->alterables->values.set(1, -3);
            ((Active*)*it)->alterables->values.set(4, -170);
            ((Active*)*it)->alterables->values.set(6, 170);
            ((Active*)*it)->alterables->values.set(7, 4);
            ((Active*)*it)->alterables->values.set(8, 0.5);
            ((Active*)*it)->alterables->values.set(10, 1);
            ((Active*)*it)->alterables->values.set(11, 0.01);
            ((Active*)*it)->alterables->values.set(12, 6);
            ((Active*)*it)->alterables->values.set(13, 12);
            ((Active*)*it)->alterables->values.set(14, 0.0334);
            ((Active*)*it)->alterables->values.set(15, 0.2);
            ((Active*)*it)->alterables->values.set(16, 0.035);
            ((Active*)*it)->alterables->values.set(17, 0.25);
            ((Active*)*it)->alterables->values.set(18, 0.7);
        }
    }
    event_67_73_end: ;
}
void Frames::event_func_16469()
{
    // event 159_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_159_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(21)) == (1))) goto event_159_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_159_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_159_73_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (1))) goto event_159_73_end;
        if (!((((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.get(25)) == (1))) goto event_159_73_end;
        if (!((((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.get(25)) == (1))) goto event_159_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(7, str_player01detectangle_63);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(24, 0);
        {
            loop_player01detectangle_running = true;
            int times = int(20);
            loop_player01detectangle_index = 0;
            while (loop_player01detectangle_index < times) {
                loop_player01detectangle_13();
                if (!loop_player01detectangle_running) break;
                loop_player01detectangle_index++;
            }
        }
        // {}
        // {}
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playersensorleftangle_417_instances))->get_x()-((Active*)get_instance(playersensorrightangle_418_instances))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playersensorleftangle_417_instances))->get_y()-((Active*)get_instance(playersensorrightangle_418_instances))->get_y());
        }
        {
            loop_toolsanglecalculator_running = true;
            int times = int(1);
            loop_toolsanglecalculator_index = 0;
            while (loop_toolsanglecalculator_index < times) {
                loop_toolsanglecalculator_73();
                if (!loop_toolsanglecalculator_running) break;
                loop_toolsanglecalculator_index++;
            }
        }
        // {}
        // {(401, 2): 'mastergroupsa_401_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, ((Active*)get_single(mastergroupsa_401_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13));
    }
    event_159_73_end: ;
}
void Frames::event_func_16470()
{
    // event 161_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_161_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(21)) == (1))) goto event_161_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_161_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_161_73_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (1))) goto event_161_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(22, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(10, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_161_73_end: ;
}
void Frames::event_func_16471()
{
    // event 162_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_162_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 0);
        }
    }
    event_162_73_end: ;
}
void Frames::event_func_16472()
{
    // event 163_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_163_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(21)) == (1))) goto event_163_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_163_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) < (-1.75))) goto event_163_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (42))) goto event_163_73_end;
        if (!((((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(25)) == (1))) goto event_163_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 180);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 180);
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(405, 2): 'playeractionvaluesb_405_instances'}
    }
    event_163_73_end: ;
}
void Frames::event_func_16473()
{
    // event 164_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_164_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_164_73_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(25)) == (1))) goto event_164_73_end;
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 2);
        }
        {
            loop_player01detectsensoredges_running = true;
            int times = int(1);
            loop_player01detectsensoredges_index = 0;
            while (loop_player01detectsensoredges_index < times) {
                loop_player01detectsensoredges_13();
                if (!loop_player01detectsensoredges_running) break;
                loop_player01detectsensoredges_index++;
            }
        }
        // {}
        // {(405, 2): 'playeractionvaluesb_405_instances'}
    }
    event_164_73_end: ;
}
void Frames::event_func_16474()
{
    // event 165_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_165_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (2))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_165_73_end;
        if (!((((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.get(25)) == (1))) goto event_165_73_end;
        if (!((((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.get(25)) == (1))) goto event_165_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(7, str_player01detectangle_63);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(24, 0);
        {
            loop_player01detectangle_running = true;
            int times = int(20);
            loop_player01detectangle_index = 0;
            while (loop_player01detectangle_index < times) {
                loop_player01detectangle_13();
                if (!loop_player01detectangle_running) break;
                loop_player01detectangle_index++;
            }
        }
        // {}
        // {(405, 2): 'playeractionvaluesb_405_instances'}
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playersensorleftangle_417_instances))->get_x()-((Active*)get_instance(playersensorrightangle_418_instances))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playersensorleftangle_417_instances))->get_y()-((Active*)get_instance(playersensorrightangle_418_instances))->get_y());
        }
        {
            loop_toolsanglecalculator_running = true;
            int times = int(1);
            loop_toolsanglecalculator_index = 0;
            while (loop_toolsanglecalculator_index < times) {
                loop_toolsanglecalculator_73();
                if (!loop_toolsanglecalculator_running) break;
                loop_toolsanglecalculator_index++;
            }
        }
        // {}
        // {(401, 2): 'mastergroupsa_401_instances', (405, 2): 'playeractionvaluesb_405_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, ((Active*)get_single(mastergroupsa_401_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13));
    }
    event_165_73_end: ;
}
void Frames::event_func_16475()
{
    // event 166_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_166_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (2))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_166_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)) < (170))) goto event_166_73_end;
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 3);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-((sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))/MathHelper()/0.35)*(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(9))));
    }
    event_166_73_end: ;
}
void Frames::event_func_16476()
{
    // event 167_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_167_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (2))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_167_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)) > (190))) goto event_167_73_end;
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 3);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-((sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))/MathHelper()/0.35)*(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(9))));
    }
    event_167_73_end: ;
}
void Frames::event_func_16477()
{
    // event 168_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_168_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (3))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_168_73_end;
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(22, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
    }
    event_168_73_end: ;
}
void Frames::event_func_16478()
{
    // event 169_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_169_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) > (0))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_169_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_169_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(14, 0);
    }
    event_169_73_end: ;
}
void Frames::event_func_16479()
{
    // event 176_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_176_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_176_73_end;
        if (!((((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.get(25)) == (1))) goto event_176_73_end;
        if (!((((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.get(25)) == (1))) goto event_176_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(7, str_player01detectangle_63);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(24, 0);
        {
            loop_player01detectangle_running = true;
            int times = int(20);
            loop_player01detectangle_index = 0;
            while (loop_player01detectangle_index < times) {
                loop_player01detectangle_13();
                if (!loop_player01detectangle_running) break;
                loop_player01detectangle_index++;
            }
        }
        // {}
        // {}
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(playersensorleftangle_417_instances))->get_x()-((Active*)get_instance(playersensorrightangle_418_instances))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(playersensorleftangle_417_instances))->get_y()-((Active*)get_instance(playersensorrightangle_418_instances))->get_y());
        }
        {
            loop_toolsanglecalculator_running = true;
            int times = int(1);
            loop_toolsanglecalculator_index = 0;
            while (loop_toolsanglecalculator_index < times) {
                loop_toolsanglecalculator_73();
                if (!loop_toolsanglecalculator_running) break;
                loop_toolsanglecalculator_index++;
            }
        }
        // {}
        // {(401, 2): 'mastergroupsa_401_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, ((Active*)get_single(mastergroupsa_401_instances, default_active_instance))->alterables->values.get(2));
    }
    event_176_73_end: ;
}
void Frames::event_func_16480()
{
    // event 186_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_186_73_end;
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {}
    }
    event_186_73_end: ;
}
void Frames::event_func_16481()
{
    // event 187_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_187_73_end;
        {
            loop_player01_interruption_control_running = true;
            int times = int(1);
            loop_player01_interruption_control_index = 0;
            while (loop_player01_interruption_control_index < times) {
                loop_player01_interruption_control_73();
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
                loop_player01allsensors_73();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {}
    }
    event_187_73_end: ;
}
void Frames::event_func_16482()
{
    // event 212_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_212_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_212_73_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (1))) goto event_212_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_212_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) >= (30))) goto event_212_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(16)) == (0))) goto event_212_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0), 80));
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(8);
        {
            loop_bs_running = true;
            int times = int(1);
            loop_bs_index = 0;
            while (loop_bs_index < times) {
                loop_bs_13();
                if (!loop_bs_running) break;
                loop_bs_index++;
            }
        }
        // {}
        // {(404, 2): 'playeractionvaluesa_404_instances'}
    }
    event_212_73_end: ;
}
void Frames::event_func_16483()
{
    // event 214_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_214_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0))) goto event_214_73_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (1))) goto event_214_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_214_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(13)) >= (30))) goto event_214_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(16)) == (0))) goto event_214_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0-((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*0.5);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        ((Active*)get_instance(guienergy_132_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0), 80));
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(8);
        {
            loop_bs_running = true;
            int times = int(1);
            loop_bs_index = 0;
            while (loop_bs_index < times) {
                loop_bs_13();
                if (!loop_bs_running) break;
                loop_bs_index++;
            }
        }
        // {}
        // {(404, 2): 'playeractionvaluesa_404_instances'}
    }
    event_214_73_end: ;
}
void Frames::event_func_16484()
{
    // event 225_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_control_1)) goto event_225_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_225_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) < (0))) goto event_225_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (-4))) goto event_225_73_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) >= (0.125))) goto event_225_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)*((Active*)get_instance(playeractionvaluesb_405_instances, default_active_instance))->alterables->values.get(19));
    }
    event_225_73_end: ;
}
void Frames::event_func_16485()
{
    // event 297_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_297_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (46))) goto event_297_73_end;
        if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) {
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = true;
        }
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_297_73_end: ;
}
void Frames::event_func_16486()
{
    // event 305_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_305_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_305_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (8))) goto event_305_73_end;
        if (!((shieldinstashield_376_instances.size()) == (0))) goto event_305_73_end;
        FrameObject * single_instance_305_73_0; single_instance_305_73_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_305_73_0 == NULL)
                    single_instance_305_73_0 = new_obj;
            }
        }
        if (single_instance_305_73_0 == NULL) {
            single_instance_305_73_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_305_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_305_73_0))->alterables->values.set(0, 2);
        ((Active*)((Active*)single_instance_305_73_0))->set_direction(24);
    }
    event_305_73_end: ;
}
void Frames::event_func_16487()
{
    // event 308_73
    bool or_result_308_73 = false;
    bool or_temp_result_308_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_308_73_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_308_73_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_308_73_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_308_73_0_end;
        or_result_308_73 = true;
        or_temp_result_308_73_0 = true;
    }
    or_event_308_73_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_308_73_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 308_73
    bool or_temp_result_308_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_308_73_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_308_73_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_308_73_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_308_73_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_308_73_1_end;
        or_result_308_73 = true;
        or_temp_result_308_73_1 = true;
    }
    or_event_308_73_1_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_308_73_1) {
        playermovementvalues_257_instances.save_selection();
        playerskinspade_436_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 308_73
    bool or_temp_result_308_73_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_308_73_2_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_308_73_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_308_73_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_308_73_2_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_308_73_2_end;
        or_result_308_73 = true;
        or_temp_result_308_73_2 = true;
        or_event_308_73_2_end: ;
        playerskincarol_462_instances.clear_saved_selection();
        if (or_temp_result_308_73_2) {
            playermovementvalues_257_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playerskincarol_462_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_308_73) goto or_final_or_event_308_73_2_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_308_73_0 || or_temp_result_308_73_1 || or_temp_result_308_73_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_308_73_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_308_73_0 || or_temp_result_308_73_1 || or_temp_result_308_73_2) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_308_73_2) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_308_73_0 || or_temp_result_308_73_1 || or_temp_result_308_73_2) {
            playerothers_131_instances.restore_selection();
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
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
    }
    or_final_or_event_308_73_2_end: ;
}
void Frames::event_func_16488()
{
    // event 309_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_309_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (0))) goto event_309_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(12)) == (500))) goto event_309_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_309_73_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_309_73_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(9)) != (2))) goto event_309_73_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(9)) != (4))) goto event_309_73_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(9)) != (6))) goto event_309_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(((Active*)get_instance(playerskinsash_435_instances))->get_direction()+1+randrange_event(2));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(1);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(9, get_min((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(9)+1), 8));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+1+randrange_event(2));
        }
    }
    event_309_73_end: ;
}
void Frames::event_func_16489()
{
    // event 310_73
    bool or_result_310_73 = false;
    bool or_temp_result_310_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_310_73_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_310_73_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_310_73_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_310_73_0_end;
        or_result_310_73 = true;
        or_temp_result_310_73_0 = true;
    }
    or_event_310_73_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_310_73_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 310_73
    bool or_temp_result_310_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_310_73_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_310_73_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_310_73_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_310_73_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_310_73_1_end;
        or_result_310_73 = true;
        or_temp_result_310_73_1 = true;
        or_event_310_73_1_end: ;
        playerskinspade_436_instances.clear_saved_selection();
        if (or_temp_result_310_73_1) {
            playermovementvalues_257_instances.save_selection();
            playerskinspade_436_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_310_73) goto or_final_or_event_310_73_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_310_73_0 || or_temp_result_310_73_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_310_73_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_310_73_0 || or_temp_result_310_73_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_310_73_0 || or_temp_result_310_73_1) {
            playerothers_131_instances.restore_selection();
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
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
    }
    or_final_or_event_310_73_1_end: ;
}
void Frames::event_func_16490()
{
    // event 311_73
    bool or_result_311_73 = false;
    bool or_temp_result_311_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_311_73_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_311_73_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_311_73_0_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_311_73_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_311_73_0_end;
        or_result_311_73 = true;
        or_temp_result_311_73_0 = true;
    }
    or_event_311_73_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerskincarol_462_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_311_73_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerskincarol_462_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 311_73
    bool or_temp_result_311_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_311_73_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_311_73_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_311_73_1_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto or_event_311_73_1_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) != (6))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_311_73_1_end;
        or_result_311_73 = true;
        or_temp_result_311_73_1 = true;
        or_event_311_73_1_end: ;
        playerskinmilla_463_instances.clear_saved_selection();
        if (or_temp_result_311_73_1) {
            playermovementvalues_257_instances.save_selection();
            playerskinsash_435_instances.save_selection();
            playerothers_131_instances.save_selection();
            playerskinmilla_463_instances.save_selection();
        }
        if (!or_result_311_73) goto or_final_or_event_311_73_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinmilla_463_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_311_73_0 || or_temp_result_311_73_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_311_73_0 || or_temp_result_311_73_1) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_311_73_0) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_311_73_0 || or_temp_result_311_73_1) {
            playerothers_131_instances.restore_selection();
        }
        if (or_temp_result_311_73_1) {
            playerskinmilla_463_instances.restore_selection();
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
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+3);
        }
    }
    or_final_or_event_311_73_1_end: ;
}
void Frames::event_func_16491()
{
    // event 312_73
    bool or_result_312_73 = false;
    bool or_temp_result_312_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_312_73_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_312_73_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_312_73_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_312_73_0_end;
        or_result_312_73 = true;
        or_temp_result_312_73_0 = true;
    }
    or_event_312_73_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_312_73_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 312_73
    bool or_temp_result_312_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_312_73_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (500))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_312_73_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_312_73_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_312_73_1_end;
        or_result_312_73 = true;
        or_temp_result_312_73_1 = true;
        or_event_312_73_1_end: ;
        playerskinspade_436_instances.clear_saved_selection();
        if (or_temp_result_312_73_1) {
            playermovementvalues_257_instances.save_selection();
            playerskinspade_436_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_312_73) goto or_final_or_event_312_73_1_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_312_73_0 || or_temp_result_312_73_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_312_73_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_312_73_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_312_73_0 || or_temp_result_312_73_1) {
            playerothers_131_instances.restore_selection();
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
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
    }
    or_final_or_event_312_73_1_end: ;
}
void Frames::event_func_16492()
{
    // event 313_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_313_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (0))) goto event_313_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(12)) == (500))) goto event_313_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_313_73_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_313_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(((Active*)get_instance(playerskinsash_435_instances))->get_direction()+4);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(1);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(9, get_min((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(9)+1), 8));
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(19);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
    }
    event_313_73_end: ;
}
void Frames::event_func_16493()
{
    // event 314_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_314_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (0))) goto event_314_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(12)) == (500))) goto event_314_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_314_73_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_314_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(((Active*)get_instance(playerskinsash_435_instances))->get_direction()+4);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(1);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(9, get_min((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(9)+1), 8));
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(19);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+4);
        }
    }
    event_314_73_end: ;
}
void Frames::event_func_16494()
{
    // event 317_73
    bool or_result_317_73 = false;
    bool or_temp_result_317_73_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_317_73_0_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_317_73_0_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_317_73_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_317_73_0_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto or_event_317_73_0_end;
        or_result_317_73 = true;
        or_temp_result_317_73_0 = true;
    }
    or_event_317_73_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playerskinsash_435_instances.clear_saved_selection();
    playerothers_131_instances.clear_saved_selection();
    if (or_temp_result_317_73_0) {
        playermovementvalues_257_instances.save_selection();
        playerskinsash_435_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 317_73
    bool or_temp_result_317_73_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_317_73_1_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_317_73_1_end;
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_317_73_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_317_73_1_end;
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinspade_436_instances.has_selection()) goto or_event_317_73_1_end;
        or_result_317_73 = true;
        or_temp_result_317_73_1 = true;
    }
    or_event_317_73_1_end: ;
    playerskinspade_436_instances.clear_saved_selection();
    if (or_temp_result_317_73_1) {
        playermovementvalues_257_instances.save_selection();
        playerskinspade_436_instances.save_selection();
        playerothers_131_instances.save_selection();
    }
    // event 317_73
    bool or_temp_result_317_73_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto or_event_317_73_2_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) == (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto or_event_317_73_2_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_317_73_2_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_317_73_2_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto or_event_317_73_2_end;
        or_result_317_73 = true;
        or_temp_result_317_73_2 = true;
        or_event_317_73_2_end: ;
        playerskincarol_462_instances.clear_saved_selection();
        if (or_temp_result_317_73_2) {
            playermovementvalues_257_instances.save_selection();
            playerskincarol_462_instances.save_selection();
            playerothers_131_instances.save_selection();
        }
        if (!or_result_317_73) goto or_final_or_event_317_73_2_end;
        playerskinsash_435_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        playerskinspade_436_instances.empty_selection();
        playerskincarol_462_instances.empty_selection();
        playerothers_131_instances.empty_selection();
        if (or_temp_result_317_73_0 || or_temp_result_317_73_1 || or_temp_result_317_73_2) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_317_73_1) {
            playerskinspade_436_instances.restore_selection();
        }
        if (or_temp_result_317_73_0) {
            playerskinsash_435_instances.restore_selection();
        }
        if (or_temp_result_317_73_2) {
            playerskincarol_462_instances.restore_selection();
        }
        if (or_temp_result_317_73_0 || or_temp_result_317_73_1 || or_temp_result_317_73_2) {
            playerothers_131_instances.restore_selection();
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
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
    }
    or_final_or_event_317_73_2_end: ;
}
void Frames::event_func_16495()
{
    // event 318_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_318_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (0))) goto event_318_73_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(65536)) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_318_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_318_73_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_318_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction((((Active*)get_instance(playerskinsash_435_instances))->get_direction()/MathHelper()/16)*16);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_frame(6);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_frame();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)*it)->get_direction()/MathHelper()/16)*16);
        }
    }
    event_318_73_end: ;
}
void Frames::event_func_16496()
{
    // event 319_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_319_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_319_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
    }
    event_319_73_end: ;
}
void Frames::event_func_16497()
{
    // event 322_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_322_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_322_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(7)))) goto event_322_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_322_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
    }
    event_322_73_end: ;
}
void Frames::event_func_16498()
{
    // event 323_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_323_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_323_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0-((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(7)))) goto event_323_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_323_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
    }
    event_323_73_end: ;
}
void Frames::event_func_16499()
{
    // event 324_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_324_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_324_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(10)) == (1))) goto event_324_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(7)))) goto event_324_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_324_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
    }
    event_324_73_end: ;
}
void Frames::event_func_16500()
{
    // event 325_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_325_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_325_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(10)) == (1))) goto event_325_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0-((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(7)))) goto event_325_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_325_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
    }
    event_325_73_end: ;
}
void Frames::event_func_16501()
{
    // event 328_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_328_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_328_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_328_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {(404, 2): 'playeractionvaluesa_404_instances'}
    }
    event_328_73_end: ;
}
void Frames::event_func_16502()
{
    // event 333_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_333_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) == (1))) goto event_333_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (12))) goto event_333_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (9))) goto event_333_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (1))) goto event_333_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) > (-3))) goto event_333_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
    }
    event_333_73_end: ;
}
void Frames::event_func_16503()
{
    // event 336_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_336_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_336_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_336_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_336_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(15)) >= (10))) goto event_336_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_336_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_336_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 26);
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), -3)+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), -3)*-1);
        media.play_id(SOUND_LILAC_CYCLONE_2_290, -1, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(8, 0);
    }
    event_336_73_end: ;
}
void Frames::event_func_16504()
{
    // event 337_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_337_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_337_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_337_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)) == (1))) goto event_337_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_337_73_end;
        if (!((get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))) >= (2))) goto event_337_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_337_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 26);
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(8, 0);
        media.play_id(SOUND_LILAC_CYCLONE_2_290, -1, 1);
    }
    event_337_73_end: ;
}
void Frames::event_func_16505()
{
    // event 341_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_341_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_341_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_341_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_341_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_341_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_341_73_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 21);
    }
    event_341_73_end: ;
}
void Frames::event_func_16506()
{
    // event 343_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_343_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_343_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_343_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_343_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_343_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (2))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_343_73_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 24);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 21);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_343_73_end: ;
}
void Frames::event_func_16507()
{
    // event 354_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_354_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_354_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_354_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (1))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_354_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_354_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_354_73_end;
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(0.5);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 32);
    }
    event_354_73_end: ;
}
void Frames::event_func_16508()
{
    // event 369_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_369_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_369_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_369_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_369_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(15)) >= (3))) goto event_369_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_369_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 26);
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), -3)+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), -3)*-1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(8, 0);
        media.play_id(SOUND_LILAC_CYCLONE_2_290, -1, 1);
    }
    event_369_73_end: ;
}
void Frames::event_func_16509()
{
    // event 374_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_374_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_374_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (2))) goto event_374_73_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) >= (20))) goto event_374_73_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 44);
        {
            if (loops == NULL) goto dynamic_374_73_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_kick_67+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_374_73_0_end;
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
        dynamic_374_73_0_end: ;
        // {}
        // {(462, 2): 'playerskincarol_462_instances'}
    }
    event_374_73_end: ;
}
void Frames::event_func_16510()
{
    // event 378_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_378_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_378_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_378_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (1))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_378_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_378_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_378_73_end;
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(0.5);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 32);
    }
    event_378_73_end: ;
}
void Frames::event_func_16511()
{
    // event 380_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_380_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(4)) == (0))) goto event_380_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) < (((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(1)))) goto event_380_73_end;
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesa_404_instances.has_selection()) goto event_380_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_single(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(1));
    }
    event_380_73_end: ;
}
void Frames::event_func_16512()
{
    // event 383_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_383_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_383_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(10)) == (1))) goto event_383_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(7)))) goto event_383_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_383_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        {
            loop_action_land_running = true;
            int times = int(1);
            loop_action_land_index = 0;
            while (loop_action_land_index < times) {
                loop_action_land_13();
                if (!loop_action_land_running) break;
                loop_action_land_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
    }
    event_383_73_end: ;
}
void Frames::event_func_16513()
{
    // event 384_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_384_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_384_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(10)) == (1))) goto event_384_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0-((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(7)))) goto event_384_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_384_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 4);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        {
            loop_action_land_running = true;
            int times = int(1);
            loop_action_land_index = 0;
            while (loop_action_land_index < times) {
                loop_action_land_13();
                if (!loop_action_land_running) break;
                loop_action_land_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
    }
    event_384_73_end: ;
}
void Frames::event_func_16514()
{
    // event 388_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_388_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_388_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_388_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_388_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (2))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_388_73_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 24);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 21);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_388_73_end: ;
}
void Frames::event_func_16515()
{
    // event 396_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_396_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_396_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_396_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_396_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {(404, 2): 'playeractionvaluesa_404_instances'}
    }
    event_396_73_end: ;
}
void Frames::event_func_16516()
{
    // event 397_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_397_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_397_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_397_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_397_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_397_73_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 21);
    }
    event_397_73_end: ;
}
void Frames::event_func_16517()
{
    // event 407_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_407_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_407_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (39))) goto event_407_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        FrameObject * single_instance_407_73_0; single_instance_407_73_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_407_73_0 == NULL)
                    single_instance_407_73_0 = new_obj;
            }
        }
        if (single_instance_407_73_0 == NULL) {
            single_instance_407_73_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_407_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_407_73_0))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        global_values->set(1, 2);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 25);
        }
        ((Active*)((Active*)single_instance_407_73_0))->alterables->flags.enable(1);
    }
    event_407_73_end: ;
}
void Frames::event_func_16518()
{
    // event 408_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_408_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_408_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (2))) goto event_408_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (3))) goto event_408_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_408_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_408_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(15, 10);
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {(404, 2): 'playeractionvaluesa_404_instances'}
    }
    event_408_73_end: ;
}
void Frames::event_func_16519()
{
    // event 410_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_410_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) == (23))) goto event_410_73_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_frame()) == (1))) goto event_410_73_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.is_off(2))) goto event_410_73_end;
        FrameObject * single_instance_410_73_0; single_instance_410_73_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shieldinstashield_376(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_410_73_0 == NULL)
                    single_instance_410_73_0 = new_obj;
            }
        }
        if (single_instance_410_73_0 == NULL) {
            single_instance_410_73_0 = add_object(create_shieldinstashield_376(0, 0), 0);
            single_instance_410_73_0->destroy();
        }
        media.play_id(SOUND_LILAC_STRIKED_292, -1, 1);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        ((Active*)((Active*)single_instance_410_73_0))->set_direction(((Active*)get_instance(playerskinsash_435_instances))->get_direction()-1);
        ((Active*)((Active*)single_instance_410_73_0))->force_speed(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(8));
        ((Active*)single_instance_410_73_0)->move_back(((Active*)get_instance(playerskinsash_435_instances)));
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.enable(2);
        {
            if (loops == NULL) goto dynamic_410_73_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_attack_68+number_to_string(randrange_event(8)));
            if (dyn_it == (*loops).end()) goto dynamic_410_73_1_end;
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
        dynamic_410_73_1_end: ;
        // {}
        // {(405, 2): 'playeractionvaluesb_405_instances'}
    }
    event_410_73_end: ;
}
void Frames::event_func_16520()
{
    // event 418_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_418_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_418_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_418_73_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_418_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 27);
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 20);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(14, 0);
    }
    event_418_73_end: ;
}
void Frames::event_func_16521()
{
    // event 421_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1)) goto event_421_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0.0))) goto event_421_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_421_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(8), 0));
    }
    event_421_73_end: ;
}
void Frames::event_func_16522()
{
    // event 423_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1)) goto event_423_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0.0))) goto event_423_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_423_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(8), 0));
    }
    event_423_73_end: ;
}
void Frames::event_func_16523()
{
    // event 427_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1)) goto event_427_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_427_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_427_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {(404, 2): 'playeractionvaluesa_404_instances'}
    }
    event_427_73_end: ;
}
void Frames::event_func_16524()
{
    // event 429_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_429_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0.0))) goto event_429_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_429_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(15), 0));
    }
    event_429_73_end: ;
}
void Frames::event_func_16525()
{
    // event 430_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_430_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0.0))) goto event_430_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (0))) goto event_430_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)+((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(14), 0));
    }
    event_430_73_end: ;
}
void Frames::event_func_16526()
{
    // event 431_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_431_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0.0))) goto event_431_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_431_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(15), 0));
    }
    event_431_73_end: ;
}
void Frames::event_func_16527()
{
    // event 432_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_432_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0.0))) goto event_432_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_432_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(14), 0));
    }
    event_432_73_end: ;
}
void Frames::event_func_16528()
{
    // event 433_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_433_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_433_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0.0))) goto event_433_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)) < (180))) goto event_433_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(16));
    }
    event_433_73_end: ;
}
void Frames::event_func_16529()
{
    // event 434_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_434_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_434_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0.0))) goto event_434_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)) > (180))) goto event_434_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(16));
    }
    event_434_73_end: ;
}
void Frames::event_func_16530()
{
    // event 435_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_435_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_435_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (0.0))) goto event_435_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)) < (180))) goto event_435_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(17));
    }
    event_435_73_end: ;
}
void Frames::event_func_16531()
{
    // event 436_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_436_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_436_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0.0))) goto event_436_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)) > (180))) goto event_436_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(17));
    }
    event_436_73_end: ;
}
void Frames::event_func_16532()
{
    // event 437_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_437_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_437_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    
    }
    event_437_73_end: ;
}
void Frames::event_func_16533()
{
    // event 438_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_438_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_438_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_438_73_end;
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (1))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesa_404_instances.has_selection()) goto event_438_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_single(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_single(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {(404, 2): 'playeractionvaluesa_404_instances'}
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 1);
    }
    event_438_73_end: ;
}
void Frames::event_func_16534()
{
    // event 441_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_441_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(14)) == (1))) goto event_441_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_441_73_end;
        if (!((((Active*)get_instance(guienergy_132_instances))->alterables->values.get(0)) >= (100))) goto event_441_73_end;
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) != (1))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesa_404_instances.has_selection()) goto event_441_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(10, 10*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11));
    }
    event_441_73_end: ;
}
void Frames::event_func_16535()
{
    // event 447_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1)) goto event_447_73_end;
        if (not_always_447_73 > loop_count) {
            not_always_447_73 = loop_count + 2;
            goto event_447_73_end;
        }
        not_always_447_73 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        media.stop_sample(SOUND_BIKE_SKID_162);
    }
    event_447_73_end: ;
}
void Frames::event_func_16536()
{
    // event 452_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_452_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_452_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) <= (0))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_452_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) != (0))) goto event_452_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_452_73_end: ;
}
void Frames::event_func_16537()
{
    // event 457_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_457_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_457_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_457_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, (cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))-(sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, (sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playeractionvaluesa_404_instances, default_active_instance))->alterables->values.get(0))+(cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 1);
        playeractionvaluesa_404_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesa_404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
        }
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    
        {
            loop_sound_jump_running = true;
            int times = int(1);
            loop_sound_jump_index = 0;
            while (loop_sound_jump_index < times) {
                loop_sound_jump_13();
                if (!loop_sound_jump_running) break;
                loop_sound_jump_index++;
            }
        }
        // {}
        // {(404, 2): 'playeractionvaluesa_404_instances'}
    }
    event_457_73_end: ;
}
void Frames::event_func_16538()
{
    // event 459_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_459_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(0)) == (1))) goto event_459_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_459_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_459_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_459_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_459_73_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 21);
    }
    event_459_73_end: ;
}
void Frames::event_func_16539()
{
    // event 475_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_475_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_475_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_475_73_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(7)) != (1))) goto event_475_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_475_73_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 26);
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), -3)+((Active*)get_instance(playerinput_19_instances))->alterables->values.get(1)*get_min(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6), -3)*-1);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->values.set(8, 0);
        media.play_id(SOUND_LILAC_CYCLONE_2_290, -1, 1);
    }
    event_475_73_end: ;
}
void Frames::event_func_16540()
{
    // event 482_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1)) goto event_482_73_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto event_482_73_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_482_73_end;
        playeractionvaluesb_405_instances.clear_selection();
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) < (2))) { it.deselect(); continue; }
        }
        if (!playeractionvaluesb_405_instances.has_selection()) goto event_482_73_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 24);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 21);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(13, 0);
        for (ObjectIterator it(playeractionvaluesb_405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_482_73_end: ;
}
