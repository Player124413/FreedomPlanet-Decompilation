#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::handle_frame_9_pre_events()
{
}
void Frames::event_func_980()
{
    // event 1_8
    {
        {
            loop_check_running = true;
            int times = int(99);
            loop_check_index = 0;
            while (loop_check_index < times) {
                loop_check_8();
                if (!loop_check_running) break;
                loop_check_index++;
            }
        }
        // {}
        // {}
    }
    event_1_8_end: ;
}
void Frames::event_func_981()
{
    // event 3_8
    {
        // group: Jump to bonus stage
        if (!((global_values->get(0)) > (0))) goto event_3_8_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(9))) goto event_3_8_end;
            group_check_stage_1 = false;
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.disable(9);
        next_frame = 13 + 0;    
    
    }
    event_3_8_end: ;
}
void Frames::event_func_982()
{
    // event 4_8
    {
        if (!((global_values->get(0)) < (0))) goto event_4_8_end;
        global_values->set(0, 0-global_values->get(0));
        ((Active*)get_instance(menusequence_256_instances))->alterables->flags.enable(1);
    }
    event_4_8_end: ;
}
void Frames::event_func_983()
{
    // event 5_8
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->download("./records.dat");
        ((ArrayObject*)get_instance(recorddata_34_instances))->load(str_records_dat_9);
        media.stop_samples();
        global_values->set(4, 0);
        {
            loop_stage_running = true;
            int times = int(15);
            loop_stage_index = 0;
            while (loop_stage_index < times) {
                loop_stage_8();
                if (!loop_stage_running) break;
                loop_stage_index++;
            }
        }
        // {}
        // {}
    }
    event_5_8_end: ;
}
void Frames::on_frame_9_start_events()
{
    event_func_980();
    event_func_981();
    event_func_982();
    event_func_983();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_9_init()
{
    index = 8;
    width = 640;
    height = 480;
    virtual_width = 640;
    virtual_height = 480;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    load_frame_9_images();
    layers.resize(2);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_2_instances[] = {&act2recordmin_251_instances, &act2recordsec_252_instances, &act2recordmil_253_instances, &act2recordcrystals2_254_instances, NULL};
    qualifier_2.set(4, &qualifier_2_instances[0]);
    static ObjectList* qualifier_3_instances[] = {&recordcolon_255_instances, &active_258_instances, &active2_259_instances, NULL};
    qualifier_3.set(3, &qualifier_3_instances[0]);
    add_background_object(create_quickbackdrop3_245(160, -376), 0);
    add_background_object(create_quickbackdrop_246(160, -320), 0);
    add_background_object(create_backdrop3_247(0, -376), 0);
    add_background_object(create_checkerpattern_248(0, -416), 0);
    add_background_object(create_separatormasterobjects2_12(-192, -80), 0);
    add_object(create_results_249(320, -355), 0);
    add_object(create_active5_250(352, -328), 0);
    add_object(create_masterlevel_37(-24, -24), 0);
    add_object(create_playerinput_19(-176, -56), 0);
    add_object(create_masterinput_20(-152, -56), 0);
    add_object(create_inputsp1_21(-128, -56), 0);
    add_object(create_globalinputdata_22(-104, -56), 0);
    add_object(create_act2recordmin_251(302, -312), 0);
    add_object(create_act2recordsec_252(342, -312), 0);
    add_object(create_act2recordmil_253(382, -312), 0);
    add_object(create_act2recordcrystals2_254(342, -280), 0);
    add_object(create_recordcolon_255(304, -328), 0);
    add_object(create_recordcolon_255(344, -328), 0);
    add_object(create_menusequence_256(-32, 0), 0);
    add_object(create_active5_250(312, -328), 0);
    add_object(create_active5_250(272, -328), 0);
    add_object(create_stageidlist_135(-112, 280), 0);
    add_object(create_playermovementvalues_257(-48, -24), 0);
    add_object(create_mapdata_30(-144, 0), 0);
    add_object(create_recorddata_34(-64, -56), 0);
    add_object(create_windowcontrol_27(-144, -32), 0);
    add_object(create_active_258(248, -336), 1);
    add_object(create_active2_259(248, -304), 1);
    add_object(create_bordertop_260(0, -496), 1);
    add_object(create_borderbottom_261(0, -264), 1);
    add_object(create_card_262(465, -236), 1);
    add_object(create_card_262(433, -236), 1);
    add_object(create_card_262(401, -236), 1);
    add_object(create_card_262(369, -236), 1);
    add_object(create_card_262(337, -236), 1);
    add_object(create_card_262(305, -236), 1);
    add_object(create_card_262(273, -236), 1);
    add_object(create_card_262(241, -236), 1);
    add_object(create_card_262(209, -236), 1);
    add_object(create_card_262(177, -236), 1);
    add_object(create_crystalcursor_263(-21, 213), 1);
    add_object(create_continue_264(329, -201), 1);
    add_object(create_fade_54(-440, -192), 1);
    add_object(create_newrecord_265(325, -270), 1);
    add_object(create_newrecord_265(325, -302), 1);
    add_object(create_sarassteampluginfreedomplanet_26(0, -56), 1);
    add_object(create_guirings_130(-304, 296), 1);
    add_object(create_controllermusic_136(-304, 344), 1);
    add_object(create_playerothers_131(-296, 408), 1);
    add_object(create_guienergy_132(-264, 320), 1);
    add_object(create_guilifebasemeter_133(-200, 360), 1);
    add_object(create_guicrystal_128(-228, 310), 1);
    add_object(create_savedata_28(-32, -56), 1);
    add_object(create_mapdata2_32(-144, 8), 1);
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_check_running = false;
    loop_check_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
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
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_stage_running = false;
    loop_stage_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loops = NULL;
    not_always_65_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_121_0 = loop_count;
    group_debug_mode_debugging_1 = false;
    not_always_179_8 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_95_0 = loop_count;
    not_always_178_8 = loop_count;
    group_mac_controls_1 = false;
    group_sound_events_milla_1 = false;
    not_always_103_0 = loop_count;
    group_sound_events_carol_1 = false;
    not_always_140_0 = loop_count;
    group_sound_events_lilac_1 = false;
    not_always_102_0 = loop_count;
    not_always_61_8 = loop_count;
    group_check_stage_1 = true;
    once_condition_138_0 = false;
    not_always_99_0 = loop_count;
    not_always_96_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_98_0 = loop_count;
    not_always_177_8 = loop_count;
    once_condition_63_0 = false;
    group_debug_mode_1 = false;
    not_always_17_8 = loop_count;
    group_stage_transitions_1 = false;
    not_always_66_0 = loop_count;
    not_always_97_0 = loop_count;
    not_always_150_0 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_101_0 = loop_count;
    not_always_13_8 = loop_count;
    not_always_64_0 = loop_count;
    not_always_130_0 = loop_count;
    not_always_176_8 = loop_count;
    not_always_180_8 = loop_count;
    not_always_100_0 = loop_count;
    not_always_18_8 = loop_count;
    not_always_10_8 = loop_count;
    not_always_19_8 = loop_count;
    not_always_63_8 = loop_count;
    not_always_168_0 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_62_8 = loop_count;
}
void Frames::event_func_984()
{
    // event 4_9
    {
        if (!(group_search_for_new_achievements_1)) goto event_4_9_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, loop_check_index)) == (1))) goto event_4_9_end;
        achievement_269_instances.clear_selection();
        for (ObjectIterator it(achievement_269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(menusequence_256_instances))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!achievement_269_instances.has_selection()) goto event_4_9_end;
        if (!((((Active*)get_instance(menusequence_256_instances))->alterables->values.get(0)) < (3))) goto event_4_9_end;
        for (ObjectIterator it(achievement_269_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, loop_check_index);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(1));
        }
        FrameObject * single_instance_4_9_0; single_instance_4_9_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(achievement_269_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_shine_268(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_4_9_0 == NULL)
                    single_instance_4_9_0 = new_obj;
            }
        }
        if (single_instance_4_9_0 == NULL) {
            single_instance_4_9_0 = add_object(create_shine_268(0, 0), 0);
            single_instance_4_9_0->destroy();
        }
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->unlock_achievement(number_to_string(((Active*)get_single(achievement_269_instances, default_active_instance))->alterables->values.get(1)));
    }
    event_4_9_end: ;
}
void Frames::event_func_985()
{
    // event 5_9
    {
        if (!(group_search_for_new_achievements_1)) goto event_5_9_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, loop_check_index)) == (1))) goto event_5_9_end;
        achievementname_272_instances.clear_selection();
        for (ObjectIterator it(achievementname_272_instances); !it.end(); ++it) {
            if (!((((TextBlitter*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(menusequence_256_instances))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!achievementname_272_instances.has_selection()) goto event_5_9_end;
        if (!((((Active*)get_instance(menusequence_256_instances))->alterables->values.get(0)) < (3))) goto event_5_9_end;
        for (ObjectIterator it(achievementname_272_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->set_text(((Text*)get_instance(listnames_271_instances))->get_paragraph(loop_check_index-1));
        }
    }
    event_5_9_end: ;
}
void Frames::event_func_986()
{
    // event 6_9
    {
        if (!(group_search_for_new_achievements_1)) goto event_6_9_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, loop_check_index)) == (1))) goto event_6_9_end;
        if (!((((Active*)get_instance(menusequence_256_instances))->alterables->values.get(0)) < (3))) goto event_6_9_end;
        ((Active*)get_instance(menusequence_256_instances))->alterables->values.add(0, 1);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(2, 2, loop_check_index);
    }
    event_6_9_end: ;
}
void Frames::event_func_987()
{
    // event 7_9
    {
        if (!(group_search_for_new_achievements_1)) goto event_7_9_end;
        if (!((((Active*)get_instance(menusequence_256_instances))->alterables->values.get(0)) >= (3))) goto event_7_9_end;
            loop_check_running = false;
    
    }
    event_7_9_end: ;
}
void Frames::event_func_988()
{
    // event 8_9
    {
        if (!(group_search_for_new_achievements_1)) goto event_8_9_end;
        if (!((loop_check_index) >= (98))) goto event_8_9_end;
            loop_check_running = false;
    
    }
    event_8_9_end: ;
}
void Frames::loop_check_9()
{
    event_func_984();
    event_func_985();
    event_func_986();
    event_func_987();
    event_func_988();
}
void Frames::test_collisions_9()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_989()
{
    // event 9_9
    {
        if (!(group_search_for_new_achievements_1)) goto event_9_9_end;
        if (!((global_values->get(3)) > (30))) goto event_9_9_end;
        ((Active*)get_instance(crystalcursor_76_instances))->set_visible(true);
        ((Active*)get_instance(continue_264_instances))->set_visible(true);
    }
    event_9_9_end: ;
}
void Frames::event_func_990()
{
    // event 10_9
    {
        if (!(group_search_for_new_achievements_1)) goto event_10_9_end;
        if (!((global_values->get(3)) > (30))) goto event_10_9_end;
        if (once_condition_10_9) goto event_10_9_end;
        once_condition_10_9 = true;
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
    }
    event_10_9_end: ;
}
void Frames::event_func_991()
{
    // event 11_9
    bool or_result_11_9 = false;
    bool or_temp_result_11_9_0 = false;
    {
        if (!(group_search_for_new_achievements_1)) goto or_event_11_9_0_end;
        if (!((global_values->get(3)) > (30))) goto or_event_11_9_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_11_9_0_end;
        or_result_11_9 = true;
        or_temp_result_11_9_0 = true;
    }
    or_event_11_9_0_end: ;
    // event 11_9
    bool or_temp_result_11_9_1 = false;
    {
        if (!(group_search_for_new_achievements_1)) goto or_event_11_9_1_end;
        if (!((global_values->get(3)) > (30))) goto or_event_11_9_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_11_9_1_end;
        or_result_11_9 = true;
        or_temp_result_11_9_1 = true;
        or_event_11_9_1_end: ;
        if (!or_result_11_9) goto or_final_or_event_11_9_1_end;
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 1);
            fadeedge_57_instances.add_back();
        }
        ((Active*)get_instance(fade_54_instances))->set_x(frame_left()-global_values->get(16)-120);
        ((Active*)get_instance(fade_54_instances))->set_y(frame_top());
        ((Active*)get_instance(fade_54_instances))->set_x_scale(global_values->get(16));
        ((Active*)get_instance(fade_54_instances))->set_y_scale(global_values->get(17));
        {
            ((Active*)get_instance(fade_54_instances))->blend_color.set_semi_transparency(0);
        }
        if (!group_transition_1) {
            group_transition_1 = true;
        }
            group_search_for_new_achievements_1 = false;
    
    }
    or_final_or_event_11_9_1_end: ;
}
void Frames::event_func_992()
{
    // event 12_9
    {
        if (!(group_transition_1)) goto event_12_9_end;
        ((Active*)get_instance(fade_54_instances))->set_x(get_min(((Active*)get_instance(fade_54_instances))->get_x()+32, frame_left()));
        ((Active*)get_instance(fade_54_instances))->alterables->values.add(5, 1);
        fadeedge_57_instances.clear_selection();
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(fade_54_instances))->get_x()+global_values->get(16)+120);
        }
    }
    event_12_9_end: ;
}
void Frames::event_func_993()
{
    // event 13_9
    {
        if (!(group_transition_1)) goto event_13_9_end;
        if (!((((Active*)get_instance(fade_54_instances))->alterables->values.get(5)) > (50))) goto event_13_9_end;
        if (!((((Active*)get_instance(menusequence_256_instances))->alterables->values.get(0)) <= (3))) goto event_13_9_end;
        if (!((global_values->get(0)) != (-3))) goto event_13_9_end;
        if (!((global_values->get(0)) != (-4))) goto event_13_9_end;
        next_frame = 8 + 0;    
    
    }
    event_13_9_end: ;
}
void Frames::event_func_994()
{
    // event 14_9
    {
        if (!(group_transition_1)) goto event_14_9_end;
        if (!((((Active*)get_instance(fade_54_instances))->alterables->values.get(5)) > (50))) goto event_14_9_end;
        if (!((((Active*)get_instance(menusequence_256_instances))->alterables->values.get(0)) <= (3))) goto event_14_9_end;
        if (!((global_values->get(0)) == (-3))) goto event_14_9_end;
        next_frame = 10 + 0;    
    
    }
    event_14_9_end: ;
}
void Frames::event_func_995()
{
    // event 15_9
    {
        if (!(group_transition_1)) goto event_15_9_end;
        if (!((((Active*)get_instance(fade_54_instances))->alterables->values.get(5)) > (50))) goto event_15_9_end;
        if (!((((Active*)get_instance(menusequence_256_instances))->alterables->values.get(0)) <= (3))) goto event_15_9_end;
        if (!((global_values->get(0)) == (-4))) goto event_15_9_end;
        next_frame = 3 + 0;    
    
    }
    event_15_9_end: ;
}
void Frames::event_func_996()
{
    // event 16_9
    {
        if (!(group_transition_1)) goto event_16_9_end;
        if (!((((Active*)get_instance(fade_54_instances))->alterables->values.get(5)) > (50))) goto event_16_9_end;
        if (!((((Active*)get_instance(menusequence_256_instances))->alterables->values.get(0)) > (3))) goto event_16_9_end;
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_16_9_end: ;
}
void Frames::handle_frame_10_events()
{
    test_collisions_9();
    if (next_frame != -1) return;
    event_func_379();
    if (!group_search_for_new_achievements_1) goto group_search_for_new_achievements_1_end;
    event_func_989();
    event_func_990();
    event_func_991();
    group_search_for_new_achievements_1_end: ;
    if (!group_transition_1) goto group_transition_1_end;
    event_func_992();
    event_func_993();
    event_func_994();
    event_func_995();
    event_func_996();
    group_transition_1_end: ;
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
    event_func_224();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_225();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_226();
    event_func_227();
    event_func_228();
    event_func_229();
}
void Frames::handle_frame_10_pre_events()
{
}
void Frames::event_func_997()
{
    // event 1_9
    {
        achievement_269_instances.clear_selection();
        spread_value(achievement_269_instances, 0, 0);
        global_values->set(3, 0);
        media.play_id(SOUND_UI_START_100, -1, 1);
        achievementname_272_instances.clear_selection();
        spread_value(achievementname_272_instances, 0, 0);
        for (ObjectIterator it(achievementname_272_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->load(str_data_font_bmp_7);
        }
    }
    event_1_9_end: ;
}
void Frames::event_func_998()
{
    // event 2_9
    {
        set_display_center(320, -1);
        {
            loop_check_running = true;
            int times = int(99);
            loop_check_index = 0;
            while (loop_check_index < times) {
                loop_check_9();
                if (!loop_check_running) break;
                loop_check_index++;
            }
        }
        // {}
        // {}
    }
    event_2_9_end: ;
}
void Frames::on_frame_10_start_events()
{
    event_func_997();
    event_func_998();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_10_init()
{
    index = 9;
    width = 640;
    height = 480;
    virtual_width = 640;
    virtual_height = 480;
    background_color = Color(8, 0, 0);
    timer_base = 0;
    load_frame_10_images();
    layers.resize(2);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_3_instances[] = {&achievement_269_instances, NULL};
    qualifier_3.set(1, &qualifier_3_instances[0]);
    add_background_object(create_separatormasterobjects2_12(-192, -80), 0);
    add_object(create_unlocked_266(320, 29), 0);
    add_object(create_masterlevel_37(-24, -24), 0);
    add_object(create_playerinput_19(-176, -56), 0);
    add_object(create_masterinput_20(-152, -56), 0);
    add_object(create_inputsp1_21(-128, -56), 0);
    add_object(create_globalinputdata_22(-104, -56), 0);
    add_object(create_menusequence_267(-32, 0), 0);
    add_object(create_mapdata_30(-144, 0), 0);
    add_object(create_achievement_269(200, 160), 1);
    add_object(create_achievement_269(200, 120), 1);
    add_object(create_achievement_269(200, 80), 1);
    add_object(create_sweep_270(-8, 160), 1);
    add_object(create_sweep_270(-8, 120), 1);
    add_object(create_sweep_270(-8, 80), 1);
    add_object(create_ringsparkle_147(-73, 127), 1);
    add_object(create_crystalcursor_263(257, 216), 1);
    add_object(create_continue_264(320, 215), 1);
    add_object(create_shine_268(-88, 192), 1);
    add_object(create_listnames_271(-192, 56), 1);
    add_object(create_achievementname_272(240, 160), 1);
    add_object(create_achievementname_272(240, 120), 1);
    add_object(create_achievementname_272(240, 80), 1);
    add_object(create_fade_54(0, 0), 1);
    add_object(create_sarassteampluginfreedomplanet_26(32, -56), 1);
    add_object(create_savedata_273(-32, -56), 1);
    add_object(create_recorddata_34(0, -56), 1);
    add_object(create_windowcontrol_27(-144, -32), 1);
    add_object(create_mapdata2_32(-144, 8), 1);
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_check_running = false;
    loop_check_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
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
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loops = NULL;
    group_transition_1 = false;
    group_sound_events_torque_1 = false;
    not_always_121_0 = loop_count;
    group_debug_mode_debugging_1 = false;
    once_condition_10_9 = false;
    group_sound_events_spade_1 = false;
    not_always_95_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_sound_events_milla_1 = false;
    not_always_103_0 = loop_count;
    group_sound_events_carol_1 = false;
    not_always_140_0 = loop_count;
    group_sound_events_lilac_1 = false;
    once_condition_138_0 = false;
    not_always_99_0 = loop_count;
    not_always_96_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_debug_mode_1 = false;
    group_search_for_new_achievements_1 = true;
    not_always_66_0 = loop_count;
    not_always_97_0 = loop_count;
    not_always_150_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_101_0 = loop_count;
    not_always_64_0 = loop_count;
    not_always_130_0 = loop_count;
    not_always_100_0 = loop_count;
    not_always_65_0 = loop_count;
    not_always_102_0 = loop_count;
    not_always_168_0 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
}
void Frames::event_func_999()
{
    // event 19_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_19_10_end;
        achievement_269_instances.clear_selection();
        for (ObjectIterator it(achievement_269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (loop_ac_index+1))) { it.deselect(); continue; }
        }
        if (!achievement_269_instances.has_selection()) goto event_19_10_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, loop_ac_index+1)) >= (2))) goto event_19_10_end;
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->unlock_achievement(number_to_string(((Active*)get_single(achievement_269_instances, default_active_instance))->alterables->values.get(0)));
    }
    event_19_10_end: ;
}
void Frames::event_func_1000()
{
    // event 20_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_20_10_end;
        achievement_269_instances.clear_selection();
        for (ObjectIterator it(achievement_269_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (loop_ac_index+1))) { it.deselect(); continue; }
        }
        if (!achievement_269_instances.has_selection()) goto event_20_10_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, loop_ac_index+1)) < (2))) goto event_20_10_end;
        for (ObjectIterator it(achievement_269_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_20_10_end: ;
}
void Frames::loop_ac_10()
{
    event_func_999();
    event_func_1000();
}
void Frames::event_func_1001()
{
    // event 99_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_99_10_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 20, 1+loop_clearcards_index*2);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 20, 2+loop_clearcards_index*2);
    }
    event_99_10_end: ;
}
void Frames::loop_clearcards_10()
{
    event_func_1001();
}
void Frames::event_func_1002()
{
    // event 95_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_95_10_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 3, 1+loop_cleartimes_index*2);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 4, 1+loop_cleartimes_index*2);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 5, 1+loop_cleartimes_index*2);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 6, 1+loop_cleartimes_index*2);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 7, 1+loop_cleartimes_index*2);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 8, 2+loop_cleartimes_index);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 9, 2+loop_cleartimes_index);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 10, 2+loop_cleartimes_index);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 11, 2+loop_cleartimes_index);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 12, 2+loop_cleartimes_index);
    }
    event_95_10_end: ;
}
void Frames::loop_cleartimes_10()
{
    event_func_1002();
}
void Frames::event_func_1003()
{
    // event 97_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_97_10_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 3, 2+loop_clearcrystals_index*2);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 4, 2+loop_clearcrystals_index*2);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 5, 2+loop_clearcrystals_index*2);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 6, 2+loop_clearcrystals_index*2);
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 7, 2+loop_clearcrystals_index*2);
    }
    event_97_10_end: ;
}
void Frames::loop_clearcrystals_10()
{
    event_func_1003();
}
void Frames::event_func_1004()
{
    // event 3_10
    {
        // group: Check cards
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 23+loop_check_a_index)) == (0))) goto event_3_10_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 1+loop_check_a_index*10)) > (0))) goto event_3_10_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 2+loop_check_a_index*10)) > (0))) goto event_3_10_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 3+loop_check_a_index*10)) > (0))) goto event_3_10_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 4+loop_check_a_index*10)) > (0))) goto event_3_10_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 5+loop_check_a_index*10)) > (0))) goto event_3_10_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 6+loop_check_a_index*10)) > (0))) goto event_3_10_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 7+loop_check_a_index*10)) > (0))) goto event_3_10_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 8+loop_check_a_index*10)) > (0))) goto event_3_10_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 9+loop_check_a_index*10)) > (0))) goto event_3_10_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 10+loop_check_a_index*10)) > (0))) goto event_3_10_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 23+loop_check_a_index);
        ((Active*)get_instance(arrow1_282_instances))->alterables->flags.enable(5);
    }
    event_3_10_end: ;
}
void Frames::loop_check_a_10()
{
    event_func_1004();
}
void Frames::event_func_1005()
{
    // event 17_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_17_10_end;
        mapicon_277_instances.clear_selection();
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (loop_cards_index+1))) { it.deselect(); continue; }
        }
        if (!mapicon_277_instances.has_selection()) goto event_17_10_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, loop_cards_index+1)) > (0))) goto event_17_10_end;
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_17_10_end: ;
}
void Frames::loop_cards_10()
{
    event_func_1005();
}
void Frames::event_func_1006()
{
    // event 101_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_101_10_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 2, 1+loop_clearach_index*2);
    }
    event_101_10_end: ;
}
void Frames::event_func_1007()
{
    // event 102_10
    {
        if (!(group_gallery_1 && group_gallery_transition_1)) goto event_102_10_end;
        if (!((loop_clearach_index) != (20))) goto event_102_10_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(0, 2, 2+loop_clearach_index*2);
    }
    event_102_10_end: ;
}
void Frames::loop_clearach_10()
{
    event_func_1006();
    event_func_1007();
}
void Frames::test_collisions_10()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_1008()
{
    // event 8_10
    {
        if (!(group_gallery_1 && group_gallery_fade_in_1)) goto event_8_10_end;
        fadein_157_instances.clear_selection();
        FrameObject * single_instance_8_10_0; single_instance_8_10_0 = pick_random(fadein_157_instances);
        if (single_instance_8_10_0 == NULL) goto event_8_10_end;
        ((Active*)((Active*)single_instance_8_10_0))->destroy();
    }
    event_8_10_end: ;
}
void Frames::event_func_1009()
{
    // event 12_10
    {
        if (!(group_gallery_1 && group_gallery_fade_in_1)) goto event_12_10_end;
        if (!((fadein_157_instances.size()) == (0))) goto event_12_10_end;
            group_gallery_fade_in_1 = false;
    
        if (!group_gallery_main_menu_select_1) {
            group_gallery_main_menu_select_1 = true;
        }
    }
    event_12_10_end: ;
}
void Frames::event_func_1010()
{
    // event 13_10
    {
        if (!(group_gallery_1 && group_gallery_fade_in_1)) goto event_13_10_end;
        fadein_157_instances.clear_selection();
        for (ObjectIterator it(fadein_157_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) > (1))) { it.deselect(); continue; }
        }
        if (!fadein_157_instances.has_selection()) goto event_13_10_end;
        if (not_always_13_10 > loop_count) {
            not_always_13_10 = loop_count + 2;
            goto event_13_10_end;
        }
        not_always_13_10 = loop_count + 2;
        backgroundsystembox_154_instances.clear_selection();
        for (ObjectIterator it(backgroundsystembox_154_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
    }
    event_13_10_end: ;
}
void Frames::event_func_1011()
{
    // event 15_10
    {
        if (!(group_gallery_1)) goto event_15_10_end;
        checkerpattern_140_instances.clear_selection();
        for (ObjectIterator it(checkerpattern_140_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_global_position(((SystemBox*)*it)->get_x(), 0-((SystemBox*)*it)->alterables->values.get(0));
            ((SystemBox*)*it)->alterables->values.set(0, (((SystemBox*)*it)->alterables->values.get(0)+0.5)%MathHelper()%64);
        }
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(21));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(22));
        }
        global_values->add(3, 1);
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/3+((Active*)*it)->alterables->values.get(0)*0.5)%MathHelper()%40);
        }
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(21));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(22));
        }
        ((Active*)get_instance(header_278_instances))->force_frame(((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(0));
    }
    event_15_10_end: ;
}
void Frames::event_func_1012()
{
    // event 16_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_16_10_end;
        if (once_condition_16_10) goto event_16_10_end;
        once_condition_16_10 = true;
        {
            loop_cards_running = true;
            int times = int(100);
            loop_cards_index = 0;
            while (loop_cards_index < times) {
                loop_cards_10();
                if (!loop_cards_running) break;
                loop_cards_index++;
            }
        }
        // {}
        // {}
    }
    event_16_10_end: ;
}
void Frames::event_func_1013()
{
    // event 18_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_18_10_end;
        if (once_condition_18_10) goto event_18_10_end;
        once_condition_18_10 = true;
        {
            loop_ac_running = true;
            int times = int(100);
            loop_ac_index = 0;
            while (loop_ac_index < times) {
                loop_ac_10();
                if (!loop_ac_running) break;
                loop_ac_index++;
            }
        }
        // {}
        // {}
    }
    event_18_10_end: ;
}
void Frames::event_func_1014()
{
    // event 21_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_21_10_end;
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!stageicon1_224_instances.has_selection()) goto event_21_10_end;
        if (not_always_21_10 > loop_count) {
            not_always_21_10 = loop_count + 2;
            goto event_21_10_end;
        }
        not_always_21_10 = loop_count + 2;
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_21_10_end: ;
}
void Frames::event_func_1015()
{
    // event 22_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_22_10_end;
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!stageicon1_224_instances.has_selection()) goto event_22_10_end;
        if (not_always_22_10 > loop_count) {
            not_always_22_10 = loop_count + 2;
            goto event_22_10_end;
        }
        not_always_22_10 = loop_count + 2;
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 2);
        }
    }
    event_22_10_end: ;
}
void Frames::event_func_1016()
{
    // event 23_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_23_10_end;
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!stageicon1_224_instances.has_selection()) goto event_23_10_end;
        if (not_always_23_10 > loop_count) {
            not_always_23_10 = loop_count + 2;
            goto event_23_10_end;
        }
        not_always_23_10 = loop_count + 2;
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
    }
    event_23_10_end: ;
}
void Frames::event_func_1017()
{
    // event 24_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_24_10_end;
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!stageicon1_224_instances.has_selection()) goto event_24_10_end;
        if (not_always_24_10 > loop_count) {
            not_always_24_10 = loop_count + 2;
            goto event_24_10_end;
        }
        not_always_24_10 = loop_count + 2;
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 8);
        }
    }
    event_24_10_end: ;
}
void Frames::event_func_1018()
{
    // event 25_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_25_10_end;
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!stageicon1_224_instances.has_selection()) goto event_25_10_end;
        if (not_always_25_10 > loop_count) {
            not_always_25_10 = loop_count + 2;
            goto event_25_10_end;
        }
        not_always_25_10 = loop_count + 2;
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 7);
        }
    }
    event_25_10_end: ;
}
void Frames::event_func_1019()
{
    // event 26_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_26_10_end;
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(15);
        }
    }
    event_26_10_end: ;
}
void Frames::event_func_1020()
{
    // event 27_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_27_10_end;
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!stageicon1_224_instances.has_selection()) goto event_27_10_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 1+((Active*)get_single(stageicon1_224_instances, default_active_instance))->alterables->values.get(0)*10)+((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 2+((Active*)get_single(stageicon1_224_instances, default_active_instance))->alterables->values.get(0)*10)+((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 3+((Active*)get_single(stageicon1_224_instances, default_active_instance))->alterables->values.get(0)*10)+((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 4+((Active*)get_single(stageicon1_224_instances, default_active_instance))->alterables->values.get(0)*10)+((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 5+((Active*)get_single(stageicon1_224_instances, default_active_instance))->alterables->values.get(0)*10)+((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 6+((Active*)get_single(stageicon1_224_instances, default_active_instance))->alterables->values.get(0)*10)+((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 7+((Active*)get_single(stageicon1_224_instances, default_active_instance))->alterables->values.get(0)*10)+((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 8+((Active*)get_single(stageicon1_224_instances, default_active_instance))->alterables->values.get(0)*10)+((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 9+((Active*)get_single(stageicon1_224_instances, default_active_instance))->alterables->values.get(0)*10)+((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 10+((Active*)get_single(stageicon1_224_instances, default_active_instance))->alterables->values.get(0)*10)) > (0))) goto event_27_10_end;
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_27_10_end: ;
}
void Frames::event_func_1021()
{
    // event 28_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_28_10_end;
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!stageicon1_224_instances.has_selection()) goto event_28_10_end;
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_28_10_end: ;
}
void Frames::event_func_1022()
{
    // event 29_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_29_10_end;
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((ArrayObject*)get_instance(recorddata_34_instances))->get_value(1, 40)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (8))) { it.deselect(); continue; }
        }
        if (!stageicon1_224_instances.has_selection()) goto event_29_10_end;
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_29_10_end: ;
}
void Frames::event_func_1023()
{
    // event 30_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_30_10_end;
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((ArrayObject*)get_instance(recorddata_34_instances))->get_value(1, 41)))) { it.deselect(); continue; }
        }
        if (!stageicon1_224_instances.has_selection()) goto event_30_10_end;
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_30_10_end: ;
}
void Frames::event_func_1024()
{
    // event 31_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_31_10_end;
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((ArrayObject*)get_instance(recorddata_34_instances))->get_value(1, 42)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (0))) { it.deselect(); continue; }
        }
        if (!stageicon1_224_instances.has_selection()) goto event_31_10_end;
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_31_10_end: ;
}
void Frames::event_func_1025()
{
    // event 32_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_32_10_end;
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((ArrayObject*)get_instance(recorddata_34_instances))->get_value(1, 43)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (7))) { it.deselect(); continue; }
        }
        if (!stageicon1_224_instances.has_selection()) goto event_32_10_end;
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_32_10_end: ;
}
void Frames::event_func_1026()
{
    // event 33_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_33_10_end;
        stageicon1_224_instances.clear_selection();
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) < (((ArrayObject*)get_instance(recorddata_34_instances))->get_value(1, 44)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) != (8))) { it.deselect(); continue; }
        }
        if (!stageicon1_224_instances.has_selection()) goto event_33_10_end;
        for (ObjectIterator it(stageicon1_224_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_33_10_end: ;
}
void Frames::event_func_1027()
{
    // event 34_10
    {
        if (!(group_gallery_1 && group_gallery_content_display_1)) goto event_34_10_end;
        if (!((global_values->get(3)) > (10))) goto event_34_10_end;
            group_gallery_content_display_1 = false;
    
    }
    event_34_10_end: ;
}
void Frames::event_func_1028()
{
    // event 35_10
    {
        if (!(group_gallery_1)) goto event_35_10_end;
        mapicon_277_instances.clear_selection();
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(2))) { it.deselect(); continue; }
        }
        if (!mapicon_277_instances.has_selection()) goto event_35_10_end;
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_35_10_end: ;
}
void Frames::event_func_1029()
{
    // event 36_10
    {
        if (!(group_gallery_1)) goto event_36_10_end;
        mapicon_277_instances.clear_selection();
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (300))) { it.deselect(); continue; }
        }
        if (!mapicon_277_instances.has_selection()) goto event_36_10_end;
        FrameObject * single_instance_36_10_0; single_instance_36_10_0 = pick_random(mapicon_277_instances);
        if (single_instance_36_10_0 == NULL) goto event_36_10_end;
        ((Active*)((Active*)single_instance_36_10_0))->alterables->values.set(3, 0);
        FrameObject * single_instance_36_10_1; single_instance_36_10_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_ringsparkle_147(((Active*)single_instance_36_10_0)->x + 0, ((Active*)single_instance_36_10_0)->y + 0), ((Active*)single_instance_36_10_0)->layer);
            if (single_instance_36_10_1 == NULL)
                single_instance_36_10_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_36_10_1))->set_x(((Active*)single_instance_36_10_1)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_36_10_1))->set_y(((Active*)single_instance_36_10_1)->get_y()-14+randrange_event(29));
        ((Active*)((Active*)single_instance_36_10_1))->alterables->values.set(23, ((Active*)single_instance_36_10_1)->get_x());
        ((Active*)((Active*)single_instance_36_10_1))->alterables->values.set(24, ((Active*)single_instance_36_10_1)->get_y());
        ((Active*)((Active*)single_instance_36_10_1))->alterables->values.set(21, ((Active*)single_instance_36_10_1)->get_x());
        ((Active*)((Active*)single_instance_36_10_1))->alterables->values.set(22, ((Active*)single_instance_36_10_1)->get_y());
    }
    event_36_10_end: ;
}
void Frames::event_func_1030()
{
    // event 37_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_37_10_end;
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(21, (((Active*)*it)->alterables->values.get(21)*7+((Active*)*it)->alterables->values.get(1))*0.125);
            ((Active*)*it)->alterables->values.set(22, (((Active*)*it)->alterables->values.get(22)*7+((Active*)*it)->alterables->values.get(2))*0.125);
        }
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(21, (((Active*)*it)->alterables->values.get(21)*7+((Active*)*it)->alterables->values.get(1))*0.125);
            ((Active*)*it)->alterables->values.set(22, (((Active*)*it)->alterables->values.get(22)*7+((Active*)*it)->alterables->values.get(2))*0.125);
        }
        ((Active*)get_instance(return_118_instances))->alterables->values.set(24, ((Active*)get_instance(header_278_instances))->get_y()-24);
        ((Active*)get_instance(return_118_instances))->set_y(((Active*)get_instance(header_278_instances))->get_y()-24);
    }
    event_37_10_end: ;
}
void Frames::event_func_1031()
{
    // event 38_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_38_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_38_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_38_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) > (-2))) goto event_38_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.sub(3, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(1, -1);
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 30);
        }
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 30);
        }
    }
    event_38_10_end: ;
}
void Frames::event_func_1032()
{
    // event 39_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_39_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_39_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_39_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) < (stageicon1_224_instances.size()-1))) goto event_39_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(1, 1);
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(24, 30);
        }
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(24, 30);
        }
    }
    event_39_10_end: ;
}
void Frames::event_func_1033()
{
    // event 40_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_40_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_40_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_40_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) > (-2))) goto event_40_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.sub(3, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(1, -1);
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 25);
        }
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 25);
        }
    }
    event_40_10_end: ;
}
void Frames::event_func_1034()
{
    // event 41_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_41_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_41_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_41_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) < (achievement_269_instances.size()/MathHelper()/8-1))) goto event_41_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(1, 1);
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(24, 25);
        }
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(24, 25);
        }
    }
    event_41_10_end: ;
}
void Frames::event_func_1035()
{
    // event 42_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_42_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_42_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_42_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) >= (0))) goto event_42_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(8)) < (7))) goto event_42_10_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(8, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
    }
    event_42_10_end: ;
}
void Frames::event_func_1036()
{
    // event 43_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_43_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_43_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_43_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) >= (0))) goto event_43_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(8)) > (0))) goto event_43_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.sub(8, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
    }
    event_43_10_end: ;
}
void Frames::event_func_1037()
{
    // event 44_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_44_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_44_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_44_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) > (-2))) goto event_44_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.sub(3, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(1, -1);
    }
    event_44_10_end: ;
}
void Frames::event_func_1038()
{
    // event 45_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_45_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_45_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_45_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) < (3))) goto event_45_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(1, 1);
    }
    event_45_10_end: ;
}
void Frames::event_func_1039()
{
    // event 46_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_46_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_46_10_end;
        if (!(((Active*)get_instance(return2_286_instances))->alterables->flags.is_on(0))) goto event_46_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) < (1))) goto event_46_10_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(3, 2);
    }
    event_46_10_end: ;
}
void Frames::event_func_1040()
{
    // event 47_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_47_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_47_10_end;
        if (!(((Active*)get_instance(return2_286_instances))->alterables->flags.is_on(0))) goto event_47_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) > (2))) goto event_47_10_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(3, 1);
    }
    event_47_10_end: ;
}
void Frames::event_func_1041()
{
    // event 48_10
    bool or_result_48_10 = false;
    bool or_temp_result_48_10_0 = false;
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto or_event_48_10_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_48_10_0_end;
        or_result_48_10 = true;
        or_temp_result_48_10_0 = true;
    }
    or_event_48_10_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_48_10_0) {
        playerinput_19_instances.save_selection();
    }
    // event 48_10
    bool or_temp_result_48_10_1 = false;
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto or_event_48_10_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_48_10_1_end;
        or_result_48_10 = true;
        or_temp_result_48_10_1 = true;
        or_event_48_10_1_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_48_10_1) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_48_10) goto or_final_or_event_48_10_1_end;
        inputsp1_21_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_48_10_0) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_48_10_1) {
            inputsp1_21_instances.restore_selection();
        }
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_48_10_1_end: ;
}
void Frames::event_func_1042()
{
    // event 49_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_49_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(18)) > (10))) goto event_49_10_end;
        set_display_center(320+randrange_event((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(18)-10)*0.1), -1);
        set_display_center(-1, 120+randrange_event((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(18)-10)*0.1));
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(18, get_min(((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(18), 50));
    }
    event_49_10_end: ;
}
void Frames::event_func_1043()
{
    // event 50_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_50_10_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(18, get_max(((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(18)-1, 0));
    }
    event_50_10_end: ;
}
void Frames::event_func_1044()
{
    // event 51_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_51_10_end;
        if (!(((Active*)get_instance(charname1_150_instances))->alterables->flags.is_on(0))) goto event_51_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_51_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (0))) goto event_51_10_end;
        if (!(((Active*)get_instance(return2_286_instances))->alterables->flags.is_off(0))) goto event_51_10_end;
        if (!((((Active*)get_instance(return2_286_instances))->alterables->values.get(0)) == (1))) goto event_51_10_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(charname1_150_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(return2_286_instances))->alterables->values.set(0, 0);
    }
    event_51_10_end: ;
}
void Frames::event_func_1045()
{
    // event 52_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_52_10_end;
        if (!(((Active*)get_instance(charname1_150_instances))->alterables->flags.is_on(0))) goto event_52_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_52_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (1))) goto event_52_10_end;
        if (!(((Active*)get_instance(return2_286_instances))->alterables->flags.is_off(0))) goto event_52_10_end;
        if (!((((Active*)get_instance(return3_287_instances))->alterables->values.get(0)) == (1))) goto event_52_10_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(charname1_150_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(return3_287_instances))->alterables->values.set(0, 0);
    }
    event_52_10_end: ;
}
void Frames::event_func_1046()
{
    // event 53_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_53_10_end;
        if (!(((Active*)get_instance(charname1_150_instances))->alterables->flags.is_on(0))) goto event_53_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_53_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (2))) goto event_53_10_end;
        if (!(((Active*)get_instance(return2_286_instances))->alterables->flags.is_off(0))) goto event_53_10_end;
        if (!((((Active*)get_instance(return4_288_instances))->alterables->values.get(0)) == (1))) goto event_53_10_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(charname1_150_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(return4_288_instances))->alterables->values.set(0, 0);
    }
    event_53_10_end: ;
}
void Frames::event_func_1047()
{
    // event 54_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_54_10_end;
        if (!(((Active*)get_instance(charname1_150_instances))->alterables->flags.is_on(0))) goto event_54_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_54_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (3))) goto event_54_10_end;
        if (!(((Active*)get_instance(return2_286_instances))->alterables->flags.is_off(0))) goto event_54_10_end;
        if (!((((Active*)get_instance(return5_289_instances))->alterables->values.get(0)) == (1))) goto event_54_10_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(charname1_150_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(return5_289_instances))->alterables->values.set(0, 0);
    }
    event_54_10_end: ;
}
void Frames::event_func_1048()
{
    // event 55_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_55_10_end;
        if (!(((Active*)get_instance(charname1_150_instances))->alterables->flags.is_on(0))) goto event_55_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_55_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) >= (0))) goto event_55_10_end;
        if (!(((Active*)get_instance(return2_286_instances))->alterables->flags.is_off(0))) goto event_55_10_end;
        ((Active*)get_instance(return2_286_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(charname1_150_instances))->alterables->flags.disable(0);
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(return2_286_instances))->set_direction(1);
        ((Active*)get_instance(return3_287_instances))->set_direction(1);
        ((Active*)get_instance(return4_288_instances))->set_direction(1);
        ((Active*)get_instance(return5_289_instances))->set_direction(1);
        ((Active*)get_instance(return2_286_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(return3_287_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(return4_288_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(return5_289_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(return2_286_instances))->alterables->values.set(1, ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(3));
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(3, 2);
    }
    event_55_10_end: ;
}
void Frames::event_func_1049()
{
    // event 56_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_56_10_end;
        if (!(((Active*)get_instance(charname1_150_instances))->alterables->flags.is_on(0))) goto event_56_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_56_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (1))) goto event_56_10_end;
        if (!(((Active*)get_instance(return2_286_instances))->alterables->flags.is_on(0))) goto event_56_10_end;
        if (!((((Active*)get_instance(return2_286_instances))->alterables->values.get(1)) == (0))) goto event_56_10_end;
        ((Active*)get_instance(return2_286_instances))->alterables->values.set(0, 1);
    }
    event_56_10_end: ;
}
void Frames::event_func_1050()
{
    // event 57_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_57_10_end;
        if (!(((Active*)get_instance(charname1_150_instances))->alterables->flags.is_on(0))) goto event_57_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_57_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (1))) goto event_57_10_end;
        if (!(((Active*)get_instance(return2_286_instances))->alterables->flags.is_on(0))) goto event_57_10_end;
        if (!((((Active*)get_instance(return2_286_instances))->alterables->values.get(1)) == (1))) goto event_57_10_end;
        ((Active*)get_instance(return3_287_instances))->alterables->values.set(0, 1);
    }
    event_57_10_end: ;
}
void Frames::event_func_1051()
{
    // event 58_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_58_10_end;
        if (!(((Active*)get_instance(charname1_150_instances))->alterables->flags.is_on(0))) goto event_58_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_58_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (1))) goto event_58_10_end;
        if (!(((Active*)get_instance(return2_286_instances))->alterables->flags.is_on(0))) goto event_58_10_end;
        if (!((((Active*)get_instance(return2_286_instances))->alterables->values.get(1)) == (2))) goto event_58_10_end;
        ((Active*)get_instance(return4_288_instances))->alterables->values.set(0, 1);
    }
    event_58_10_end: ;
}
void Frames::event_func_1052()
{
    // event 59_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_59_10_end;
        if (!(((Active*)get_instance(charname1_150_instances))->alterables->flags.is_on(0))) goto event_59_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_59_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (1))) goto event_59_10_end;
        if (!(((Active*)get_instance(return2_286_instances))->alterables->flags.is_on(0))) goto event_59_10_end;
        if (!((((Active*)get_instance(return2_286_instances))->alterables->values.get(1)) == (3))) goto event_59_10_end;
        ((Active*)get_instance(return5_289_instances))->alterables->values.set(0, 1);
    }
    event_59_10_end: ;
}
void Frames::event_func_1053()
{
    // event 60_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_60_10_end;
        if (!(((Active*)get_instance(charname1_150_instances))->alterables->flags.is_on(0))) goto event_60_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (2))) goto event_60_10_end;
        if (!(((Active*)get_instance(return2_286_instances))->alterables->flags.is_on(0))) goto event_60_10_end;
        ((Active*)get_instance(charname1_150_instances))->alterables->flags.disable(0);
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(3, ((Active*)get_instance(return2_286_instances))->alterables->values.get(1));
        ((Active*)get_instance(return2_286_instances))->set_direction(0);
        ((Active*)get_instance(return2_286_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(return3_287_instances))->set_direction(0);
        ((Active*)get_instance(return3_287_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(return4_288_instances))->set_direction(0);
        ((Active*)get_instance(return4_288_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(return5_289_instances))->set_direction(0);
        ((Active*)get_instance(return5_289_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(return2_286_instances))->alterables->flags.disable(0);
    }
    event_60_10_end: ;
}
void Frames::event_func_1054()
{
    // event 61_10
    bool or_result_61_10 = false;
    bool or_temp_result_61_10_0 = false;
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto or_event_61_10_0_end;
        charname1_150_instances.clear_selection();
        for (ObjectIterator it(charname1_150_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!charname1_150_instances.has_selection()) goto or_event_61_10_0_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_61_10_0_end;
        or_result_61_10 = true;
        or_temp_result_61_10_0 = true;
    }
    or_event_61_10_0_end: ;
    crystalcursor_76_instances.clear_saved_selection();
    charname1_150_instances.clear_saved_selection();
    if (or_temp_result_61_10_0) {
        crystalcursor_76_instances.save_selection();
        charname1_150_instances.save_selection();
    }
    // event 61_10
    bool or_temp_result_61_10_1 = false;
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto or_event_61_10_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_61_10_1_end;
        crystalcursor_76_instances.clear_selection();
        for (ObjectIterator it(crystalcursor_76_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-2))) { it.deselect(); continue; }
        }
        if (!crystalcursor_76_instances.has_selection()) goto or_event_61_10_1_end;
        or_result_61_10 = true;
        or_temp_result_61_10_1 = true;
        or_event_61_10_1_end: ;
        playerinput_19_instances.clear_saved_selection();
        if (or_temp_result_61_10_1) {
            crystalcursor_76_instances.save_selection();
            playerinput_19_instances.save_selection();
        }
        if (!or_result_61_10) goto or_final_or_event_61_10_1_end;
        crystalcursor_76_instances.empty_selection();
        charname1_150_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_61_10_0 || or_temp_result_61_10_1) {
            crystalcursor_76_instances.restore_selection();
        }
        if (or_temp_result_61_10_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_61_10_0) {
            charname1_150_instances.restore_selection();
        }
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
            group_gallery_main_menu_select_1 = false;
    
        if (!group_gallery_transition_1) {
            group_gallery_transition_1 = true;
        }
        media.stop_channel(32-1);
        fade_54_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fade_54(0, 0), 0);
            fade_54_instances.add_back();
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 0);
            fadeedge_57_instances.add_back();
        }
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(240);
        }
        for (ObjectIterator it(fadeedge_57_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_direction(8);
        }
    }
    or_final_or_event_61_10_1_end: ;
}
void Frames::event_func_1055()
{
    // event 62_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_62_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_62_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) != (-2))) goto event_62_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_62_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(3)+2)*30);
        }
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(3)+2)*30);
        }
    }
    event_62_10_end: ;
}
void Frames::event_func_1056()
{
    // event 63_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_63_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_63_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) != (-2))) goto event_63_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_63_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        qualifier_3.clear_selection();
        for (QualifierIterator it(qualifier_3); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(3)+2)*25);
        }
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(3)+2)*25);
        }
    }
    event_63_10_end: ;
}
void Frames::event_func_1057()
{
    // event 64_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_64_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(11)) == (1))) goto event_64_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) != (-2))) goto event_64_10_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(3, -2);
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->flags.enable(3);
    }
    event_64_10_end: ;
}
void Frames::event_func_1058()
{
    // event 65_10
    {
        if (!(group_gallery_1 && group_gallery_main_menu_select_1)) goto event_65_10_end;
        ((Active*)get_instance(return2_286_instances))->alterables->values.set(24, ((Active*)get_instance(header_278_instances))->get_y()+32);
        ((Active*)get_instance(return2_286_instances))->set_y(((Active*)get_instance(header_278_instances))->get_y()+32);
        ((Active*)get_instance(return2_286_instances))->set_direction(((Active*)get_instance(return2_286_instances))->alterables->flags.get(0));
        ((Active*)get_instance(return2_286_instances))->force_frame(((Active*)get_instance(return2_286_instances))->alterables->values.get(0));
        ((Active*)get_instance(return3_287_instances))->alterables->values.set(24, ((Active*)get_instance(header_278_instances))->get_y()+56);
        ((Active*)get_instance(return3_287_instances))->set_y(((Active*)get_instance(header_278_instances))->get_y()+56);
        ((Active*)get_instance(return3_287_instances))->set_direction(((Active*)get_instance(return2_286_instances))->alterables->flags.get(0));
        ((Active*)get_instance(return3_287_instances))->force_frame(((Active*)get_instance(return3_287_instances))->alterables->values.get(0));
        ((Active*)get_instance(return4_288_instances))->alterables->values.set(24, ((Active*)get_instance(header_278_instances))->get_y()+80);
        ((Active*)get_instance(return4_288_instances))->set_y(((Active*)get_instance(header_278_instances))->get_y()+80);
        ((Active*)get_instance(return4_288_instances))->set_direction(((Active*)get_instance(return2_286_instances))->alterables->flags.get(0));
        ((Active*)get_instance(return4_288_instances))->force_frame(((Active*)get_instance(return4_288_instances))->alterables->values.get(0));
        ((Active*)get_instance(return5_289_instances))->alterables->values.set(24, ((Active*)get_instance(header_278_instances))->get_y()+104);
        ((Active*)get_instance(return5_289_instances))->set_y(((Active*)get_instance(header_278_instances))->get_y()+104);
        ((Active*)get_instance(return5_289_instances))->set_direction(((Active*)get_instance(return2_286_instances))->alterables->flags.get(0));
        ((Active*)get_instance(return5_289_instances))->force_frame(((Active*)get_instance(return5_289_instances))->alterables->values.get(0));
    }
    event_65_10_end: ;
}
void Frames::event_func_1059()
{
    // event 66_10
    {
        if (!(group_gallery_1)) goto event_66_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) != (-1))) goto event_66_10_end;
        ((Active*)get_instance(arrow1_282_instances))->set_x(((Active*)get_instance(arrow1_282_instances))->alterables->values.get(0));
        ((Active*)get_instance(arrow2_283_instances))->set_x(((Active*)get_instance(arrow2_283_instances))->alterables->values.get(0));
        ((Active*)get_instance(arrow1_282_instances))->alterables->values.set(3, 0);
        {
            ((Active*)get_instance(arrow1_282_instances))->blend_color.set_semi_transparency(0);
        }
        {
            ((Active*)get_instance(arrow2_283_instances))->blend_color.set_semi_transparency(0);
        }
    }
    event_66_10_end: ;
}
void Frames::event_func_1060()
{
    // event 67_10
    {
        if (!(group_gallery_1)) goto event_67_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (-1))) goto event_67_10_end;
        ((Active*)get_instance(arrow1_282_instances))->set_x(((Active*)get_instance(arrow1_282_instances))->alterables->values.get(0)-((Active*)get_instance(arrow1_282_instances))->alterables->values.get(3));
        ((Active*)get_instance(arrow2_283_instances))->set_x(((Active*)get_instance(arrow2_283_instances))->alterables->values.get(0)+((Active*)get_instance(arrow1_282_instances))->alterables->values.get(3));
        {
            ((Active*)get_instance(arrow1_282_instances))->blend_color.set_semi_transparency(((Active*)get_instance(arrow1_282_instances))->alterables->values.get(3)*2);
        }
        {
            ((Active*)get_instance(arrow2_283_instances))->blend_color.set_semi_transparency(((Active*)get_instance(arrow1_282_instances))->alterables->values.get(3)*2);
        }
        ((Active*)get_instance(arrow1_282_instances))->alterables->values.set(3, (((Active*)get_instance(arrow1_282_instances))->alterables->values.get(3)+2)%MathHelper()%48);
    }
    event_67_10_end: ;
}
void Frames::event_func_1061()
{
    // event 68_10
    {
        if (!(group_gallery_1)) goto event_68_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_68_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (-1))) goto event_68_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 30);
        }
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(0, (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(0)+1)%MathHelper()%3);
    }
    event_68_10_end: ;
}
void Frames::event_func_1062()
{
    // event 69_10
    {
        if (!(group_gallery_1)) goto event_69_10_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_69_10_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(3)) == (-1))) goto event_69_10_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(24, 30);
        }
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(0, (((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get_int(0)+2)%MathHelper()%3);
    }
    event_69_10_end: ;
}
