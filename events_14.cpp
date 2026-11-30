#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_1152()
{
    // event 26_12
    {
        if (!(group_shuffle_tiles_1)) goto event_26_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) >= (62))) goto event_26_12_end;
        if (!((((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)) <= (63))) goto event_26_12_end;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.x_pos = ((Active*)get_instance(discardpile_310_instances))->alterables->values.get(6)-58;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.y_pos = 4;
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->data.z_pos = 3;
    }
    event_26_12_end: ;
}
void Frames::event_func_1153()
{
    // event 27_12
    {
        if (!(group_shuffle_tiles_1)) goto event_27_12_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value()) != (-1))) goto event_27_12_end;
        ((ArrayObject*)get_instance(addtile_299_instances))->clear();
        ((ArrayObject*)get_instance(addtile_299_instances))->data.x_pos = 1;
        if (!group_shuffle_tiles_add_tile_1) {
            group_shuffle_tiles_add_tile_1 = true;
        }
        {
            loop_add_tile_running = true;
            loop_add_tile_index = 0;
            while (true) {
                loop_add_tile_12();
                if (!loop_add_tile_running) break;
                loop_add_tile_index++;
            }
        }
        // {}
        // {}
    }
    event_27_12_end: ;
}
void Frames::loop_shuffle_12()
{
    event_func_1145();
    event_func_1146();
    event_func_1147();
    event_func_1148();
    event_func_1149();
    event_func_1150();
    event_func_1151();
    event_func_1152();
    event_func_1153();
}
void Frames::test_collisions_12()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_1154()
{
    // event 2_12
    {
        // group: Checker pattern
        ((Active*)get_instance(active_258_instances))->alterables->values.set(0, (((Active*)get_instance(active_258_instances))->alterables->values.get(0)+0.5)%MathHelper()%64);
        ((SystemBox*)get_instance(backgroundsystembox_154_instances))->set_global_position(160-((Active*)get_instance(active_258_instances))->alterables->values.get(0), 0-((Active*)get_instance(active_258_instances))->alterables->values.get(0));
    }
    event_2_12_end: ;
}
void Frames::event_func_1155()
{
    // event 4_12
    bool or_result_4_12 = false;
    bool or_temp_result_4_12_0 = false;
    {
        // group: Selection
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_4_12_0_end;
        hand_309_instances.clear_selection();
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) <= (0))) { it.deselect(); continue; }
        }
        if (!hand_309_instances.has_selection()) goto or_event_4_12_0_end;
        or_result_4_12 = true;
        or_temp_result_4_12_0 = true;
    }
    or_event_4_12_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    hand_309_instances.clear_saved_selection();
    if (or_temp_result_4_12_0) {
        playerinput_19_instances.save_selection();
        hand_309_instances.save_selection();
    }
    // event 4_12
    bool or_temp_result_4_12_1 = false;
    {
        // group: Selection
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_4_12_1_end;
        hand_309_instances.clear_selection();
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) <= (0))) { it.deselect(); continue; }
        }
        if (!hand_309_instances.has_selection()) goto or_event_4_12_1_end;
        or_result_4_12 = true;
        or_temp_result_4_12_1 = true;
    }
    or_event_4_12_1_end: ;
    if (or_temp_result_4_12_1) {
        playerinput_19_instances.save_selection();
        hand_309_instances.save_selection();
    }
    // event 4_12
    bool or_temp_result_4_12_2 = false;
    {
        // group: Selection
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_4_12_2_end;
        hand_309_instances.clear_selection();
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) <= (0))) { it.deselect(); continue; }
        }
        if (!hand_309_instances.has_selection()) goto or_event_4_12_2_end;
        or_result_4_12 = true;
        or_temp_result_4_12_2 = true;
        or_event_4_12_2_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_4_12_2) {
            hand_309_instances.save_selection();
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_4_12) goto or_final_or_event_4_12_2_end;
        inputsp1_21_instances.empty_selection();
        hand_309_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_4_12_2) {
            inputsp1_21_instances.restore_selection();
        }
        if (or_temp_result_4_12_0 || or_temp_result_4_12_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_4_12_0 || or_temp_result_4_12_1 || or_temp_result_4_12_2) {
            hand_309_instances.restore_selection();
        }
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_4_12_2_end: ;
}
void Frames::event_func_1156()
{
    // event 5_12
    {
        // group: Selection
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(25)) > (0))) goto event_5_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.sub(25, 1);
    }
    event_5_12_end: ;
}
void Frames::event_func_1157()
{
    // event 6_12
    {
        if (!(group_main_menu_1)) goto event_6_12_end;
        global_values->add(3, 1);
        ((Active*)get_instance(jukebox_301_instances))->force_frame((global_values->get_int(3)%MathHelper()%60)/MathHelper()/30);
    }
    event_6_12_end: ;
}
void Frames::event_func_1158()
{
    // event 7_12
    {
        if (!(group_main_menu_1)) goto event_7_12_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_7_12_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_7_12_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(0, 1);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(option2_315_instances))->alterables->values.set(25, 4);
    }
    event_7_12_end: ;
}
void Frames::event_func_1159()
{
    // event 8_12
    {
        if (!(group_main_menu_1)) goto event_8_12_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_8_12_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_8_12_end;
        ((Active*)get_instance(crystalcursor_76_instances))->alterables->values.set(0, 0);
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(option1_314_instances))->alterables->values.set(25, 4);
    }
    event_8_12_end: ;
}
void Frames::event_func_1160()
{
    // event 9_12
    {
        if (!(group_main_menu_1)) goto event_9_12_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_9_12_end;
        {
            FrameObject * parent = ((Active*)get_instance(option1_314_instances));
            if (parent == NULL) goto pos_end_9_12_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_9_12_0: ;
        }
    }
    event_9_12_end: ;
}
void Frames::event_func_1161()
{
    // event 10_12
    {
        if (!(group_main_menu_1)) goto event_10_12_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_10_12_end;
        {
            FrameObject * parent = ((Active*)get_instance(option2_315_instances));
            if (parent == NULL) goto pos_end_10_12_0;
            ((Active*)get_instance(crystalcursor_76_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_10_12_0: ;
        }
    }
    event_10_12_end: ;
}
void Frames::event_func_1162()
{
    // event 11_12
    {
        if (!(group_main_menu_1)) goto event_11_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_11_12_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (0))) goto event_11_12_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
            group_main_menu_1 = false;
    
        if (!group_get_ready_1) {
            group_get_ready_1 = true;
        }
        global_values->set(3, -200);
        ((Active*)get_instance(active7_312_instances))->get_movement()->start();
        ((Active*)get_instance(active7_312_instances))->get_movement()->set_speed(20);
        ((Active*)get_instance(option1_314_instances))->set_visible(false);
        ((Active*)get_instance(crystalcursor_76_instances))->set_visible(false);
        ((Active*)get_instance(option2_315_instances))->set_visible(false);
        ((Active*)get_instance(hand_309_instances))->set_visible(true);
        ((Active*)get_instance(handshadow_308_instances))->set_visible(true);
        ((Active*)get_instance(active7_312_instances))->set_direction(24);
        ((Active*)get_instance(active2_55_instances))->set_visible(false);
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
    }
    event_11_12_end: ;
}
void Frames::event_func_1163()
{
    // event 12_12
    {
        if (!(group_main_menu_1)) goto event_12_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_12_12_end;
        if (!((((Active*)get_instance(crystalcursor_76_instances))->alterables->values.get(0)) == (1))) goto event_12_12_end;
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        media.stop_channel(32-1);
            group_main_menu_1 = false;
    
        if (!group_transition_1) {
            group_transition_1 = true;
        }
        fade_54_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fade_54(0, 0), 3);
            fade_54_instances.add_back();
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 3);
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
    event_12_12_end: ;
}
void Frames::event_func_1164()
{
    // event 13_12
    {
        if (!(group_get_ready_1)) goto event_13_12_end;
        global_values->add(3, 1);
        ((Active*)get_instance(jukebox_301_instances))->force_frame((global_values->get_int(3)%MathHelper()%60)/MathHelper()/30);
    }
    event_13_12_end: ;
}
void Frames::event_func_1165()
{
    // event 14_12
    {
        if (!(group_get_ready_1)) goto event_14_12_end;
        if (!((global_values->get(3)) == (-150))) goto event_14_12_end;
        ((Counter*)get_instance(countdown_304_instances))->set(3);
        ((Counter*)get_instance(countdown_304_instances))->set_visible(true);
        media.play_id(SOUND_ITEM_HIDDEN_58, -1, 1);
    }
    event_14_12_end: ;
}
void Frames::event_func_1166()
{
    // event 15_12
    {
        if (!(group_get_ready_1)) goto event_15_12_end;
        if (!((global_values->get(3)) == (-100))) goto event_15_12_end;
        media.play_id(SOUND_ITEM_HIDDEN_58, -1, 1);
        ((Counter*)get_instance(countdown_304_instances))->set(2);
    }
    event_15_12_end: ;
}
void Frames::event_func_1167()
{
    // event 16_12
    {
        if (!(group_get_ready_1)) goto event_16_12_end;
        if (!((global_values->get(3)) == (-50))) goto event_16_12_end;
        media.play_id(SOUND_ITEM_HIDDEN_58, -1, 1);
        ((Counter*)get_instance(countdown_304_instances))->set(1);
    }
    event_16_12_end: ;
}
void Frames::event_func_1168()
{
    // event 17_12
    {
        if (!(group_get_ready_1)) goto event_17_12_end;
        if (!((global_values->get(3)) == (0))) goto event_17_12_end;
        media.play_id(SOUND_ITEM_SHIELDWOOD_2_0, -1, 1);
        ((Counter*)get_instance(countdown_304_instances))->set_visible(false);
            group_get_ready_1 = false;
    
        if (!group_shuffle_tiles_1) {
            group_shuffle_tiles_1 = true;
        }
        if (!group_main_game_1) {
            group_main_game_1 = true;
        }
        ((Active*)get_instance(active7_312_instances))->set_visible(false);
        ((Active*)get_instance(active5_250_instances))->set_direction(1);
    }
    event_17_12_end: ;
}
void Frames::event_func_1169()
{
    // event 18_12
    {
        if (!(group_shuffle_tiles_1)) goto event_18_12_end;
        if (not_always_18_12 > loop_count) {
            not_always_18_12 = loop_count + 2;
            goto event_18_12_end;
        }
        not_always_18_12 = loop_count + 2;
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(0, 10);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(1, 10);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(2, 10);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(3, 10);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(4, 10);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(5, 10);
        ((Active*)get_instance(discardpile_310_instances))->alterables->values.set(6, -1);
        {
            loop_shuffle_running = true;
            int times = int(64);
            loop_shuffle_index = 0;
            while (loop_shuffle_index < times) {
                loop_shuffle_12();
                if (!loop_shuffle_running) break;
                loop_shuffle_index++;
            }
        }
        // {}
        // {}
    }
    event_18_12_end: ;
}
void Frames::event_func_1170()
{
    // event 42_12
    {
        if (!(group_shuffle_tiles_1)) goto event_42_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)*it)->alterables->values.get(0)%MathHelper()%8+1, ((Active*)*it)->alterables->values.get(0)/MathHelper()/8+1, 1));
            ((Active*)*it)->alterables->values.set(3, ((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)*it)->alterables->values.get(0)%MathHelper()%8+1, ((Active*)*it)->alterables->values.get(0)/MathHelper()/8+1, 2));
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)*it)->alterables->values.get(0)%MathHelper()%8+1, ((Active*)*it)->alterables->values.get(0)/MathHelper()/8+1, 3));
            ((Active*)*it)->set_visible(false);
        }
    }
    event_42_12_end: ;
}
void Frames::event_func_1171()
{
    // event 43_12
    {
        if (!(group_shuffle_tiles_1)) goto event_43_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_43_12_end;
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_43_12_end: ;
}
void Frames::event_func_1172()
{
    // event 44_12
    {
        if (!(group_shuffle_tiles_1)) goto event_44_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_44_12_end;
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->force_frame(1);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_44_12_end: ;
}
void Frames::event_func_1173()
{
    // event 45_12
    {
        if (!(group_shuffle_tiles_1)) goto event_45_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_45_12_end;
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->force_frame(2);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_45_12_end: ;
}
void Frames::event_func_1174()
{
    // event 46_12
    {
        if (!(group_main_game_1)) goto event_46_12_end;
        global_values->add(3, 1);
        ((Active*)get_instance(jukebox_301_instances))->force_frame((global_values->get_int(3)%MathHelper()%60)/MathHelper()/30);
        ((Active*)get_instance(active6_311_instances))->set_visible(false);
    }
    event_46_12_end: ;
}
void Frames::event_func_1175()
{
    // event 47_12
    {
        if (!(group_main_game_1)) goto event_47_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(10)) == (0))) goto event_47_12_end;
        ((Counter*)get_instance(timemin_303_instances))->set(get_floor(global_values->get_int(3)/MathHelper()/3600));
        ((Counter*)get_instance(timesec_305_instances))->set(get_floor(global_values->get_int(3)/MathHelper()/60)%MathHelper()%60);
    }
    event_47_12_end: ;
}
void Frames::event_func_1176()
{
    // event 48_12
    {
        if (!(group_main_game_1)) goto event_48_12_end;
        if (!((((Counter*)get_instance(timesec_305_instances))->value) < (10))) goto event_48_12_end;
        ((Active*)get_instance(active6_311_instances))->set_visible(true);
    }
    event_48_12_end: ;
}
void Frames::event_func_1177()
{
    // event 49_12
    {
        if (!(group_main_game_1)) goto event_49_12_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_49_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) > (0))) goto event_49_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(0, ((((Active*)get_instance(hand_309_instances))->alterables->values.get(0)+6)%MathHelper()%8)+1);
    }
    event_49_12_end: ;
}
void Frames::event_func_1178()
{
    // event 50_12
    {
        if (!(group_main_game_1)) goto event_50_12_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_50_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) > (0))) goto event_50_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(0, (((Active*)get_instance(hand_309_instances))->alterables->values.get(0)%MathHelper()%8)+1);
    }
    event_50_12_end: ;
}
void Frames::event_func_1179()
{
    // event 51_12
    {
        if (!(group_main_game_1)) goto event_51_12_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(8)) == (1))) goto event_51_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) == (0))) goto event_51_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) > (0))) goto event_51_12_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(hand_309_instances))->alterables->values.sub(3, 1);
    }
    event_51_12_end: ;
}
void Frames::event_func_1180()
{
    // event 52_12
    {
        if (!(group_main_game_1)) goto event_52_12_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(9)) == (1))) goto event_52_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) == (0))) goto event_52_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) < (1))) goto event_52_12_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
        ((Active*)get_instance(hand_309_instances))->alterables->values.add(3, 1);
    }
    event_52_12_end: ;
}
void Frames::event_func_1181()
{
    // event 53_12
    {
        if (!(group_main_game_1)) goto event_53_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) == (0))) goto event_53_12_end;
        if (not_always_53_12 > loop_count) {
            not_always_53_12 = loop_count + 2;
            goto event_53_12_end;
        }
        not_always_53_12 = loop_count + 2;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
    }
    event_53_12_end: ;
}
void Frames::event_func_1182()
{
    // event 54_12
    {
        if (!(group_main_game_1)) goto event_54_12_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(6)) == (1))) goto event_54_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(1, (((Active*)get_instance(hand_309_instances))->alterables->values.get(1)+6)%MathHelper()%7);
    }
    event_54_12_end: ;
}
void Frames::event_func_1183()
{
    // event 55_12
    {
        if (!(group_main_game_1)) goto event_55_12_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(7)) == (1))) goto event_55_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(1, (((Active*)get_instance(hand_309_instances))->alterables->values.get(1)+1)%MathHelper()%7);
    }
    event_55_12_end: ;
}
void Frames::event_func_1184()
{
    // event 56_12
    {
        if (!(group_main_game_1)) goto event_56_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) == (0))) goto event_56_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (0))) goto event_56_12_end;
        {
            FrameObject * parent = ((Active*)get_instance(active5_250_instances));
            if (parent == NULL) goto pos_end_56_12_0;
            ((Active*)get_instance(hand_309_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_56_12_0: ;
        }
    }
    event_56_12_end: ;
}
void Frames::event_func_1185()
{
    // event 57_12
    {
        if (!(group_main_game_1)) goto event_57_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) == (0))) goto event_57_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (1))) goto event_57_12_end;
        {
            FrameObject * parent = ((Active*)get_instance(jukebox_301_instances));
            if (parent == NULL) goto pos_end_57_12_0;
            ((Active*)get_instance(hand_309_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_57_12_0: ;
        }
    }
    event_57_12_end: ;
}
void Frames::event_func_1186()
{
    // event 58_12
    {
        if (!(group_main_game_1)) goto event_58_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) > (0))) goto event_58_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(2, (((Active*)get_instance(hand_309_instances))->alterables->values.get(1)-1)*8+((Active*)get_instance(hand_309_instances))->alterables->values.get(0)-1);
    }
    event_58_12_end: ;
}
void Frames::event_func_1187()
{
    // event 59_12
    {
        if (!(group_main_game_1)) goto event_59_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) > (0))) goto event_59_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(hand_309_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_59_12_end;
        {
            FrameObject * parent = ((Active*)get_single(tile_302_instances));
            if (parent == NULL) goto pos_end_59_12_0;
            ((Active*)get_instance(hand_309_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_59_12_0: ;
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(4, ((Active*)get_single(tile_302_instances, default_active_instance))->get_frame()+1);
    }
    event_59_12_end: ;
}
void Frames::event_func_1188()
{
    // event 60_12
    {
        if (!(group_main_game_1)) goto event_60_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) > (0))) goto event_60_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(0)) <= (2))) goto event_60_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_60_12_end: ;
}
void Frames::event_func_1189()
{
    // event 61_12
    {
        if (!(group_main_game_1)) goto event_61_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) > (0))) goto event_61_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(0)) > (2))) goto event_61_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 1);
    }
    event_61_12_end: ;
}
void Frames::event_func_1190()
{
    // event 62_12
    {
        if (!(group_main_game_1 && group_main_game_select_tile_1)) goto event_62_12_end;
        {
            ((Active*)get_instance(sparkle1_317_instances))->set_global_position(-119, 179);
            pos_end_62_12_0: ;
        }
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(1);
    }
    event_62_12_end: ;
}
void Frames::event_func_1191()
{
    // event 63_12
    bool or_result_63_12 = false;
    bool or_temp_result_63_12_0 = false;
    {
        if (!(group_main_game_1 && group_main_game_select_tile_1)) goto or_event_63_12_0_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(0), ((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(4))) > (0))) goto or_event_63_12_0_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(0)-1, ((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(4))) <= (0))) goto or_event_63_12_0_end;
        or_result_63_12 = true;
        or_temp_result_63_12_0 = true;
    }
    or_event_63_12_0_end: ;
    // event 63_12
    bool or_temp_result_63_12_1 = false;
    {
        if (!(group_main_game_1 && group_main_game_select_tile_1)) goto or_event_63_12_1_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(0), ((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(4))) > (0))) goto or_event_63_12_1_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(0)+1, ((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_instance(hand_309_instances, default_active_instance))->alterables->values.get(4))) <= (0))) goto or_event_63_12_1_end;
        or_result_63_12 = true;
        or_temp_result_63_12_1 = true;
        or_event_63_12_1_end: ;
        if (!or_result_63_12) goto or_final_or_event_63_12_1_end;
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(hand_309_instances, it.current_index));
            if (parent == NULL) goto pos_end_63_12_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_63_12_0: ;
        }
        hand_309_instances.clear_selection();
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_63_12_1_end: ;
}
void Frames::event_func_1192()
{
    // event 64_12
    {
        if (!(group_main_game_1 && group_main_game_select_tile_1)) goto event_64_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(1))) goto event_64_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(hand_309_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_64_12_end;
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_64_12_end: ;
}
void Frames::event_func_1193()
{
    // event 65_12
    {
        if (!(group_main_game_1 && group_main_game_select_tile_1)) goto event_65_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_65_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(1))) goto event_65_12_end;
        media.play_id(SOUND_UI_MOVE_64, -1, 1);
            group_main_game_select_tile_1 = false;
    
        if (!group_main_game_select_second_tile_1) {
            group_main_game_select_second_tile_1 = true;
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(5, ((Active*)get_instance(hand_309_instances))->alterables->values.get(0));
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(6, ((Active*)get_instance(hand_309_instances))->alterables->values.get(1));
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(7, ((Active*)get_instance(hand_309_instances))->alterables->values.get(4));
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(8, ((Active*)get_instance(hand_309_instances))->alterables->values.get(2));
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(25, 10);
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
    }
    event_65_12_end: ;
}
void Frames::event_func_1194()
{
    // event 66_12
    {
        if (!(group_main_game_1 && group_main_game_select_tile_1)) goto event_66_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(9)) >= (60))) goto event_66_12_end;
        ((Active*)get_instance(active_258_instances))->alterables->values.set(1, global_values->get_int(3));
            group_main_game_1 = false;
    
        if (!group_win_1) {
            group_win_1 = true;
        }
            group_shuffle_tiles_1 = false;
    
    }
    event_66_12_end: ;
}
void Frames::event_func_1195()
{
    // event 67_12
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto event_67_12_end;
        {
            ((Active*)get_instance(sparkle1_317_instances))->set_global_position(-119, 179);
            pos_end_67_12_0: ;
        }
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(1);
    }
    event_67_12_end: ;
}
void Frames::event_func_1196()
{
    // event 68_12
    bool or_result_68_12 = false;
    bool or_temp_result_68_12_0 = false;
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto or_event_68_12_0_end;
        hand_309_instances.clear_selection();
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) != (((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!hand_309_instances.has_selection()) goto or_event_68_12_0_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(0), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(4))) == (((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(5), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(6), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(7))))) goto or_event_68_12_0_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(0), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(4))) > (0))) goto or_event_68_12_0_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(0)-1, ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(4))) <= (0))) goto or_event_68_12_0_end;
        or_result_68_12 = true;
        or_temp_result_68_12_0 = true;
    }
    or_event_68_12_0_end: ;
    hand_309_instances.clear_saved_selection();
    if (or_temp_result_68_12_0) {
        hand_309_instances.save_selection();
    }
    // event 68_12
    bool or_temp_result_68_12_1 = false;
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto or_event_68_12_1_end;
        hand_309_instances.clear_selection();
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) != (((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!hand_309_instances.has_selection()) goto or_event_68_12_1_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(0), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(4))) == (((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(5), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(6), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(7))))) goto or_event_68_12_1_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(0), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(4))) > (0))) goto or_event_68_12_1_end;
        if (!((((ArrayObject*)get_instance(mahjongboard_298_instances))->get_value(((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(0)+1, ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(1), ((Active*)get_single(hand_309_instances, default_active_instance))->alterables->values.get(4))) <= (0))) goto or_event_68_12_1_end;
        or_result_68_12 = true;
        or_temp_result_68_12_1 = true;
        or_event_68_12_1_end: ;
        if (or_temp_result_68_12_1) {
            hand_309_instances.save_selection();
        }
        if (!or_result_68_12) goto or_final_or_event_68_12_1_end;
        hand_309_instances.empty_selection();
        if (or_temp_result_68_12_0 || or_temp_result_68_12_1) {
            hand_309_instances.restore_selection();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(hand_309_instances, it.current_index));
            if (parent == NULL) goto pos_end_68_12_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_68_12_0: ;
        }
        for (ObjectIterator it(hand_309_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    or_final_or_event_68_12_1_end: ;
}
void Frames::event_func_1197()
{
    // event 69_12
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto event_69_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(hand_309_instances))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_69_12_end;
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_69_12_end: ;
}
void Frames::event_func_1198()
{
    // event 70_12
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto event_70_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(1))) goto event_70_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(hand_309_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_70_12_end;
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
        }
    }
    event_70_12_end: ;
}
void Frames::event_func_1199()
{
    // event 71_12
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto event_71_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_71_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_off(1))) goto event_71_12_end;
        media.play_id(SOUND_LAND_2_54, -1, 1);
            group_main_game_select_second_tile_1 = false;
    
        if (!group_main_game_select_tile_1) {
            group_main_game_select_tile_1 = true;
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(25, 10);
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
    }
    event_71_12_end: ;
}
void Frames::event_func_1200()
{
    // event 72_12
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto event_72_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_72_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(1))) goto event_72_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(hand_309_instances))->alterables->values.get(8)))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_72_12_end;
        FrameObject * single_instance_72_12_0; single_instance_72_12_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(tile_302_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_72_12_0 == NULL)
                    single_instance_72_12_0 = new_obj;
            }
        }
        if (single_instance_72_12_0 == NULL) {
            single_instance_72_12_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_72_12_0->destroy();
        }
        FrameObject * single_instance_72_12_1; single_instance_72_12_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(tile_302_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_72_12_1 == NULL)
                    single_instance_72_12_1 = new_obj;
            }
        }
        if (single_instance_72_12_1 == NULL) {
            single_instance_72_12_1 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_72_12_1->destroy();
        }
        ((Active*)((Active*)single_instance_72_12_1))->advance_movement(+1);
        ((Active*)get_instance(active_258_instances))->alterables->values.add(2, 1);
    }
    event_72_12_end: ;
}
void Frames::event_func_1201()
{
    // event 73_12
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto event_73_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_73_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(1))) goto event_73_12_end;
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (((Active*)get_instance(hand_309_instances))->alterables->values.get(2)))) { it.deselect(); continue; }
        }
        if (!tile_302_instances.has_selection()) goto event_73_12_end;
        FrameObject * single_instance_73_12_0; single_instance_73_12_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(tile_302_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_73_12_0 == NULL)
                    single_instance_73_12_0 = new_obj;
            }
        }
        if (single_instance_73_12_0 == NULL) {
            single_instance_73_12_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_73_12_0->destroy();
        }
        FrameObject * single_instance_73_12_1; single_instance_73_12_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(tile_302_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectcrystal_296(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_73_12_1 == NULL)
                    single_instance_73_12_1 = new_obj;
            }
        }
        if (single_instance_73_12_1 == NULL) {
            single_instance_73_12_1 = add_object(create_objectcrystal_296(0, 0), 0);
            single_instance_73_12_1->destroy();
        }
        ((Active*)((Active*)single_instance_73_12_1))->advance_movement(+1);
        ((Active*)get_instance(active_258_instances))->alterables->values.add(2, 1);
    }
    event_73_12_end: ;
}
void Frames::event_func_1202()
{
    // event 74_12
    {
        if (!(group_main_game_1 && group_main_game_select_second_tile_1)) goto event_74_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_74_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(1))) goto event_74_12_end;
        media.play_id(SOUND_JETBOOST_2_61, -1, 1);
            group_main_game_select_second_tile_1 = false;
    
        if (!group_main_game_select_tile_1) {
            group_main_game_select_tile_1 = true;
        }
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, ((Active*)get_instance(hand_309_instances))->alterables->values.get(0), ((Active*)get_instance(hand_309_instances))->alterables->values.get(1), ((Active*)get_instance(hand_309_instances))->alterables->values.get(4));
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, ((Active*)get_instance(hand_309_instances))->alterables->values.get(5), ((Active*)get_instance(hand_309_instances))->alterables->values.get(6), ((Active*)get_instance(hand_309_instances))->alterables->values.get(7));
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(25, 10);
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
        ((Active*)get_instance(hand_309_instances))->alterables->values.add(9, 2);
    }
    event_74_12_end: ;
}
void Frames::event_func_1203()
{
    // event 75_12
    {
        if (!(group_main_game_1)) goto event_75_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_75_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) == (0))) goto event_75_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (1))) goto event_75_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(25, 10);
        ((Active*)get_instance(jukebox_301_instances))->set_direction((((Active*)get_instance(jukebox_301_instances))->get_direction()+1)%MathHelper()%2);
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
    }
    event_75_12_end: ;
}
void Frames::event_func_1204()
{
    // event 76_12
    {
        if (!(group_main_game_1)) goto event_76_12_end;
        if (!(((Active*)get_instance(jukebox_301_instances))->test_directions(2))) goto event_76_12_end;
        if (not_always_76_12 > loop_count) {
            not_always_76_12 = loop_count + 2;
            goto event_76_12_end;
        }
        not_always_76_12 = loop_count + 2;
        media.pause_channel(32-1);
    }
    event_76_12_end: ;
}
void Frames::event_func_1205()
{
    // event 77_12
    {
        if (!(group_main_game_1)) goto event_77_12_end;
        if (!(((Active*)get_instance(jukebox_301_instances))->test_directions(1))) goto event_77_12_end;
        if (not_always_77_12 > loop_count) {
            not_always_77_12 = loop_count + 2;
            goto event_77_12_end;
        }
        not_always_77_12 = loop_count + 2;
        media.resume_channel(32-1);
    }
    event_77_12_end: ;
}
void Frames::event_func_1206()
{
    // event 78_12
    {
        if (!(group_main_game_1)) goto event_78_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_78_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(1)) == (0))) goto event_78_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (0))) goto event_78_12_end;
            group_main_game_1 = false;
    
        if (!group_win_1) {
            group_win_1 = true;
        }
        ((Active*)get_instance(active_258_instances))->alterables->values.set(1, 0);
        tile_302_instances.clear_selection();
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
            group_shuffle_tiles_1 = false;
    
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(25, 10);
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
    }
    event_78_12_end: ;
}
void Frames::event_func_1207()
{
    // event 79_12
    {
        if (!(group_main_game_1)) goto event_79_12_end;
        if (!(((Active*)get_instance(hand_309_instances))->alterables->flags.is_on(0))) goto event_79_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
    }
    event_79_12_end: ;
}
void Frames::event_func_1208()
{
    // event 80_12
    {
        if (!(group_win_1)) goto event_80_12_end;
        global_values->add(3, 1);
        ((Active*)get_instance(jukebox_301_instances))->force_frame((global_values->get_int(3)%MathHelper()%60)/MathHelper()/30);
    }
    event_80_12_end: ;
}
void Frames::event_func_1209()
{
    // event 81_12
    {
        if (!(group_win_1)) goto event_81_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(10)) == (0))) goto event_81_12_end;
        objectcrystal_296_instances.clear_selection();
        if (!((objects_in_zone(objectcrystal_296_instances, 161, 1, 482, 239)) == (0))) goto event_81_12_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(active7_312_instances))->set_direction(8);
        media.play_id(SOUND_UI_SCOREDISPLAY_34, -1, 1);
        ((Active*)get_instance(active7_312_instances))->set_visible(true);
        ((Counter*)get_instance(countdown_304_instances))->set(((Active*)get_instance(active_258_instances))->alterables->values.get(2));
        ((Counter*)get_instance(countdown_304_instances))->set_visible(true);
    }
    event_81_12_end: ;
}
void Frames::event_func_1210()
{
    // event 82_12
    {
        if (!(group_win_1)) goto event_82_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(10)) == (1))) goto event_82_12_end;
        if (!((((Active*)get_instance(active_258_instances))->alterables->values.get(1)) == (0))) goto event_82_12_end;
        if (not_always_82_12 > loop_count) {
            not_always_82_12 = loop_count + 2;
            goto event_82_12_end;
        }
        not_always_82_12 = loop_count + 2;
        ((Active*)get_instance(active_258_instances))->alterables->values.set(2, ((Active*)get_instance(active_258_instances))->alterables->values.get(2)*0.5);
    }
    event_82_12_end: ;
}
void Frames::event_func_1211()
{
    // event 83_12
    {
        if (!(group_win_1)) goto event_83_12_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(10)) == (1))) goto event_83_12_end;
        if (!((((Active*)get_instance(active_258_instances))->alterables->values.get(3)) < (60))) goto event_83_12_end;
        ((Active*)get_instance(active_258_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(hand_309_instances))->set_visible(false);
        ((Active*)get_instance(handshadow_308_instances))->set_visible(false);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(0, 5);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(1, 4);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        {
            ((Active*)get_instance(hand_309_instances))->set_global_position(158, 137);
            pos_end_83_12_0: ;
        }
    }
    event_83_12_end: ;
}
void Frames::event_func_1212()
{
    // event 84_12
    {
        if (!(group_win_1)) goto event_84_12_end;
        if (!((((Active*)get_instance(active_258_instances))->alterables->values.get(3)) == (60))) goto event_84_12_end;
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 0);
        ((Active*)get_instance(active_258_instances))->alterables->values.add(3, 1);
    }
    event_84_12_end: ;
}
void Frames::event_func_1213()
{
    // event 85_12
    {
        if (!(group_win_1)) goto event_85_12_end;
        if (!((((Active*)get_instance(active_258_instances))->alterables->values.get(3)) == (61))) goto event_85_12_end;
        if (!((((Counter*)get_instance(countdown_304_instances))->value) > (0))) goto event_85_12_end;
        ((Counter*)get_instance(countdown_304_instances))->subtract(1);
    }
    event_85_12_end: ;
}
void Frames::event_func_1214()
{
    // event 86_12
    {
        if (!(group_win_1)) goto event_86_12_end;
        if (!((((Active*)get_instance(active_258_instances))->alterables->values.get(3)) == (61))) goto event_86_12_end;
        if (!((((Counter*)get_instance(countdown_304_instances))->value) == (0))) goto event_86_12_end;
        ((Active*)get_instance(active_258_instances))->alterables->values.add(3, 1);
        media.stop_sample(SOUND_UI_SCORETALLY_15);
        media.play_id(SOUND_COMMON_RESULT_16, -1, 1);
    }
    event_86_12_end: ;
}
void Frames::event_func_1215()
{
    // event 87_12
    {
        if (!(group_win_1)) goto event_87_12_end;
        if (!((((Active*)get_instance(active_258_instances))->alterables->values.get(3)) > (61))) goto event_87_12_end;
        ((Active*)get_instance(active_258_instances))->alterables->values.add(3, 1);
    }
    event_87_12_end: ;
}
void Frames::event_func_1216()
{
    // event 88_12
    {
        if (!(group_win_1)) goto event_88_12_end;
        if (!((((Active*)get_instance(active_258_instances))->alterables->values.get(3)) > (160))) goto event_88_12_end;
        ((Active*)get_instance(active_258_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(active_258_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(active_258_instances))->alterables->values.set(3, 0);
            group_win_1 = false;
    
        if (!group_main_menu_1) {
            group_main_menu_1 = true;
        }
        ((Active*)get_instance(active7_312_instances))->set_direction(0);
        ((Active*)get_instance(active7_312_instances))->set_y(((Active*)get_instance(active7_312_instances))->alterables->values.get(0));
        ((Active*)get_instance(crystalcursor_76_instances))->set_visible(true);
        ((Active*)get_instance(option1_314_instances))->set_visible(true);
        ((Active*)get_instance(option2_315_instances))->set_visible(true);
        ((Active*)get_instance(active2_55_instances))->set_visible(true);
        ((Active*)get_instance(active5_250_instances))->set_direction(0);
        ((Active*)get_instance(hand_309_instances))->alterables->flags.disable(0);
        ((Counter*)get_instance(countdown_304_instances))->set_visible(false);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(9, 0);
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->clear();
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, 1, 2, 1);
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, 8, 2, 1);
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, 1, 5, 1);
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, 8, 5, 1);
    }
    event_88_12_end: ;
}
void Frames::event_func_1217()
{
    // event 89_12
    {
        // group: Crystals
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_89_12_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->bounce(false);
        }
    }
    event_89_12_end: ;
}
void Frames::event_func_1218()
{
    // event 90_12
    {
        // group: Crystals
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_90_12_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_ITEM_CRYSTAL_27, -1, 1);
        FrameObject * single_instance_90_12_0; single_instance_90_12_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectcrystal_296_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_guilinkbonus_297(parent->x + -20, parent->y + 0), parent->layer);
                if (single_instance_90_12_0 == NULL)
                    single_instance_90_12_0 = new_obj;
            }
        }
        if (single_instance_90_12_0 == NULL) {
            single_instance_90_12_0 = add_object(create_guilinkbonus_297(0, 0), 0);
            single_instance_90_12_0->destroy();
        }
        ((Active*)((Active*)single_instance_90_12_0))->force_animation(7);
        ((Active*)((Active*)single_instance_90_12_0))->set_y(frame_bottom()-15);
    }
    event_90_12_end: ;
}
void Frames::event_func_1219()
{
    // event 91_12
    {
        // group: Crystals
        guilinkbonus_297_instances.clear_selection();
        for (ObjectIterator it(guilinkbonus_297_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!guilinkbonus_297_instances.has_selection()) goto event_91_12_end;
        for (ObjectIterator it(guilinkbonus_297_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_91_12_end: ;
}
void Frames::event_func_1220()
{
    // event 93_12
    {
        if (!(group_transition_1)) goto event_93_12_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_93_12_end;
        next_frame = 3 + 0;    
    
    }
    event_93_12_end: ;
}
void Frames::event_func_1221()
{
    // event 94_12
    {
        ((Active*)get_instance(handshadow_308_instances))->set_x(((Active*)get_instance(hand_309_instances))->get_x()+8);
        ((Active*)get_instance(handshadow_308_instances))->set_y(((Active*)get_instance(hand_309_instances))->get_y()+8);
    }
    event_94_12_end: ;
}
void Frames::handle_frame_13_events()
{
    test_collisions_12();
    event_func_1217();
    if (next_frame != -1) return;
    event_func_1154();
    event_func_1155();
    event_func_1156();
    if (!group_main_menu_1) goto group_main_menu_1_end;
    event_func_1157();
    event_func_1158();
    event_func_1159();
    event_func_1160();
    event_func_1161();
    event_func_1162();
    event_func_1163();
    group_main_menu_1_end: ;
    if (!group_get_ready_1) goto group_get_ready_1_end;
    event_func_1164();
    event_func_1165();
    event_func_1166();
    event_func_1167();
    event_func_1168();
    group_get_ready_1_end: ;
    if (!group_shuffle_tiles_1) goto group_shuffle_tiles_1_end;
    event_func_1169();
    if (!group_shuffle_tiles_add_tile_1) goto group_shuffle_tiles_add_tile_1_end;
    group_shuffle_tiles_add_tile_1_end: ;
    event_func_1170();
    event_func_1171();
    event_func_1172();
    event_func_1173();
    group_shuffle_tiles_1_end: ;
    if (!group_main_game_1) goto group_main_game_1_end;
    event_func_1174();
    event_func_1175();
    event_func_1176();
    event_func_1177();
    event_func_1178();
    event_func_1179();
    event_func_1180();
    event_func_1181();
    event_func_1182();
    event_func_1183();
    event_func_1184();
    event_func_1185();
    event_func_1186();
    event_func_1187();
    event_func_1188();
    event_func_1189();
    if (!group_main_game_select_tile_1) goto group_main_game_select_tile_1_end;
    event_func_1190();
    event_func_1191();
    event_func_1192();
    event_func_1193();
    event_func_1194();
    group_main_game_select_tile_1_end: ;
    if (!group_main_game_select_second_tile_1) goto group_main_game_select_second_tile_1_end;
    event_func_1195();
    event_func_1196();
    event_func_1197();
    event_func_1198();
    event_func_1199();
    event_func_1200();
    event_func_1201();
    event_func_1202();
    group_main_game_select_second_tile_1_end: ;
    event_func_1203();
    event_func_1204();
    event_func_1205();
    event_func_1206();
    event_func_1207();
    group_main_game_1_end: ;
    if (!group_win_1) goto group_win_1_end;
    event_func_1208();
    event_func_1209();
    event_func_1210();
    event_func_1211();
    event_func_1212();
    event_func_1213();
    event_func_1214();
    event_func_1215();
    event_func_1216();
    group_win_1_end: ;
    event_func_1218();
    event_func_1219();
    if (!group_transition_1) goto group_transition_1_end;
    event_func_648();
    event_func_1220();
    group_transition_1_end: ;
    event_func_1221();
    event_func_404();
    event_func_405();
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
void Frames::handle_frame_13_pre_events()
{
}
void Frames::event_func_1222()
{
    // event 1_12
    {
        global_values->set(3, 0);
        media.stop_samples();
        media.set_channel_volume(32-1, 100);
        ((Active*)get_instance(active7_312_instances))->alterables->values.set(0, ((Active*)get_instance(active7_312_instances))->get_y());
        ((Active*)get_instance(handshadow_308_instances))->set_direction(global_values->get(1));
        set_display_center(320, -1);
        media.play(str_data_bgm_m_mahjong_ogg_40, 32-1, 0);
        ((Active*)get_instance(hand_309_instances))->set_direction(global_values->get(1));
    }
    event_1_12_end: ;
}
void Frames::event_func_1223()
{
    // event 3_12
    {
        tile_302_instances.clear_selection();
        spread_value(tile_302_instances, 0, 1);
        for (ObjectIterator it(tile_302_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, tile_302_instances.size()-((Active*)*it)->alterables->values.get(0));
        }
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, 1, 2, 1);
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, 8, 2, 1);
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, 1, 5, 1);
        ((ArrayObject*)get_instance(mahjongboard_298_instances))->set_value(-1, 8, 5, 1);
    }
    event_3_12_end: ;
}
void Frames::on_frame_13_start_events()
{
    event_func_1222();
    event_func_1223();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_13_init()
{
    index = 12;
    width = 640;
    height = 240;
    virtual_width = 640;
    virtual_height = 240;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_13_images();
    flush_image_cache();
    layers.resize(3);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_2_instances[] = {&timemin_303_instances, &countdown_304_instances, &timesec_305_instances, NULL};
    qualifier_2.set(3, &qualifier_2_instances[0]);
    static ObjectList* qualifier_3_instances[] = {&timecolon_306_instances, &active_258_instances, NULL};
    qualifier_3.set(2, &qualifier_3_instances[0]);
    static ObjectList* qualifier_1_instances[] = {&option1_314_instances, &option2_315_instances, NULL};
    qualifier_1.set(2, &qualifier_1_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, NULL};
    qualifier_6.set(1, &qualifier_6_instances[0]);
    add_background_object(create_backdrop_294(160, 0), 0);
    add_background_object(create_backgroundsystembox_295(160, 0), 0);
    add_object(create_layerobject_10(-40, 0), 0);
    add_object(create_mahjongboard_298(-40, 240), 0);
    add_object(create_addtile_299(-40, 272), 0);
    add_background_object(create_separatormasterobjects2_12(-192, 0), 1);
    add_object(create_active5_300(204, 19), 1);
    add_object(create_jukebox_301(296, 8), 1);
    add_object(create_tile_302(205, 53), 1);
    add_object(create_tile_302(237, 53), 1);
    add_object(create_tile_302(269, 53), 1);
    add_object(create_tile_302(301, 53), 1);
    add_object(create_tile_302(333, 53), 1);
    add_object(create_tile_302(365, 53), 1);
    add_object(create_tile_302(397, 53), 1);
    add_object(create_tile_302(429, 53), 1);
    add_object(create_tile_302(205, 85), 1);
    add_object(create_tile_302(237, 85), 1);
    add_object(create_tile_302(269, 85), 1);
    add_object(create_tile_302(301, 85), 1);
    add_object(create_tile_302(333, 85), 1);
    add_object(create_tile_302(365, 85), 1);
    add_object(create_tile_302(397, 85), 1);
    add_object(create_tile_302(429, 85), 1);
    add_object(create_tile_302(205, 117), 1);
    add_object(create_tile_302(237, 117), 1);
    add_object(create_tile_302(269, 117), 1);
    add_object(create_tile_302(301, 117), 1);
    add_object(create_tile_302(333, 117), 1);
    add_object(create_tile_302(365, 117), 1);
    add_object(create_tile_302(397, 117), 1);
    add_object(create_tile_302(429, 117), 1);
    add_object(create_tile_302(205, 149), 1);
    add_object(create_tile_302(237, 149), 1);
    add_object(create_tile_302(269, 149), 1);
    add_object(create_tile_302(301, 149), 1);
    add_object(create_tile_302(333, 149), 1);
    add_object(create_tile_302(365, 149), 1);
    add_object(create_tile_302(397, 149), 1);
    add_object(create_tile_302(429, 149), 1);
    add_object(create_tile_302(205, 181), 1);
    add_object(create_tile_302(237, 181), 1);
    add_object(create_tile_302(269, 181), 1);
    add_object(create_tile_302(301, 181), 1);
    add_object(create_tile_302(333, 181), 1);
    add_object(create_tile_302(365, 181), 1);
    add_object(create_tile_302(397, 181), 1);
    add_object(create_tile_302(429, 181), 1);
    add_object(create_tile_302(205, 213), 1);
    add_object(create_tile_302(237, 213), 1);
    add_object(create_tile_302(269, 213), 1);
    add_object(create_tile_302(301, 213), 1);
    add_object(create_tile_302(333, 213), 1);
    add_object(create_tile_302(365, 213), 1);
    add_object(create_tile_302(397, 213), 1);
    add_object(create_tile_302(429, 213), 1);
    add_object(create_playerinput_19(-176, 24), 1);
    add_object(create_masterinput_20(-152, 24), 1);
    add_object(create_inputsp1_21(-128, 24), 1);
    add_object(create_globalinputdata_22(-104, 24), 1);
    add_object(create_timemin_303(404, 28), 1);
    add_object(create_countdown_304(327, 128), 1);
    add_object(create_timesec_305(444, 28), 1);
    add_object(create_timecolon_306(408, 12), 1);
    add_object(create_active_307(352, 4), 1);
    add_object(create_handshadow_308(328, 146), 1);
    add_object(create_hand_309(320, 138), 1);
    add_object(create_discardpile_310(-27, 213), 1);
    add_object(create_active6_311(416, 12), 1);
    add_object(create_active7_312(320, 48), 1);
    add_object(create_crystalcursor_313(-29, 181), 1);
    add_object(create_option1_314(255, 216), 1);
    add_object(create_option2_315(383, 216), 1);
    add_object(create_active2_316(168, 61), 1);
    add_object(create_sparkle1_317(-90, 182), 1);
    add_object(create_mapdata_30(-144, 80), 1);
    add_object(create_windowcontrol_27(-144, 48), 1);
    add_object(create_mapdata2_32(-144, 88), 1);
    add_background_object(create_quickbackdrop_318(0, 0), 2);
    add_background_object(create_quickbackdrop_318(480, 0), 2);
    add_object(create_fade_54(152, -344), 2);
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_shuffle_running = false;
    loop_shuffle_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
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
    loop_add_tile_running = false;
    loop_add_tile_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
    loop_pick_tile_running = false;
    loop_pick_tile_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loops = NULL;
    not_always_18_12 = loop_count;
    group_transition_1 = false;
    not_always_77_12 = loop_count;
    group_main_game_select_second_tile_1 = false;
    group_sound_events_torque_1 = false;
    not_always_121_0 = loop_count;
    group_debug_mode_debugging_1 = false;
    group_main_game_1 = false;
    group_sound_events_spade_1 = false;
    not_always_95_0 = loop_count;
    group_mac_controls_1 = false;
    group_sound_events_milla_1 = false;
    group_main_game_select_tile_1 = true;
    group_sound_events_carol_1 = false;
    not_always_97_0 = loop_count;
    group_sound_events_lilac_1 = false;
    once_condition_138_0 = false;
    not_always_99_0 = loop_count;
    not_always_96_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_53_12 = loop_count;
    once_condition_63_0 = false;
    group_win_1 = false;
    group_shuffle_tiles_add_tile_1 = false;
    group_debug_mode_1 = false;
    not_always_66_0 = loop_count;
    not_always_98_0 = loop_count;
    group_shuffle_tiles_1 = false;
    not_always_150_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_101_0 = loop_count;
    not_always_103_0 = loop_count;
    not_always_64_0 = loop_count;
    not_always_130_0 = loop_count;
    not_always_100_0 = loop_count;
    not_always_65_0 = loop_count;
    not_always_140_0 = loop_count;
    group_main_menu_1 = true;
    not_always_82_12 = loop_count;
    not_always_102_0 = loop_count;
    not_always_168_0 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_76_12 = loop_count;
    group_get_ready_1 = false;
}
void Frames::event_func_1224()
{
    // event 1186_13
    {
        if (!(group_main_engine_1)) goto event_1186_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_itm_index+1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1186_13_end;
        FrameObject * single_instance_1186_13_0; single_instance_1186_13_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_19); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1186_13_0 == NULL)
                    single_instance_1186_13_0 = new_obj;
            }
        }
        if (single_instance_1186_13_0 == NULL) {
            single_instance_1186_13_0 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1186_13_0->destroy();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1186_13_0))->force_frame(((Active*)get_single(qualifier_19, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1186_13_0))->set_direction(((Active*)get_single(qualifier_19, default_active_instance))->get_direction());
    }
    event_1186_13_end: ;
}
void Frames::loop_itm_13()
{
    event_func_1224();
}
void Frames::event_func_1225()
{
    // event 1195_13
    {
        if (!(group_main_engine_1)) goto event_1195_13_end;
        if (!((loop_spawn_rings_index) == (5))) goto event_1195_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1195_13_end;
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1195_13_end: ;
}
void Frames::event_func_1226()
{
    // event 1196_13
    {
        if (!(group_main_engine_1)) goto event_1196_13_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1196_13_end;
        FrameObject * single_instance_1196_13_0; single_instance_1196_13_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 16, parent->y + 10), parent->layer);
                if (single_instance_1196_13_0 == NULL)
                    single_instance_1196_13_0 = new_obj;
            }
        }
        if (single_instance_1196_13_0 == NULL) {
            single_instance_1196_13_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1196_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1196_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1196_13_0))->set_direction(5+loop_spawn_rings_index);
        ((Active*)((Active*)single_instance_1196_13_0))->alterables->values.set(0, 2);
    }
    event_1196_13_end: ;
}
void Frames::loop_spawn_rings_13()
{
    event_func_1225();
    event_func_1226();
}
void Frames::event_func_1227()
{
    // event 1297_13
    bool or_result_1297_13 = false;
    bool or_temp_result_1297_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1297_13_0_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1297_13_0_end;
        if (!(test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2)-1, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)-2))) goto or_event_1297_13_0_end;
        or_result_1297_13 = true;
        or_temp_result_1297_13_0 = true;
    }
    or_event_1297_13_0_end: ;
    qualifier_14.clear_saved_selection();
    if (or_temp_result_1297_13_0) {
        qualifier_14.save_selection();
    }
    // event 1297_13
    bool or_temp_result_1297_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1297_13_1_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1297_13_1_end;
        if (!(test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2)-1, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(1)))) goto or_event_1297_13_1_end;
        or_result_1297_13 = true;
        or_temp_result_1297_13_1 = true;
        or_event_1297_13_1_end: ;
        if (or_temp_result_1297_13_1) {
            qualifier_14.save_selection();
        }
        if (!or_result_1297_13) goto or_final_or_event_1297_13_1_end;
        qualifier_14.clear_selection();
        if (or_temp_result_1297_13_0 || or_temp_result_1297_13_1) {
            qualifier_14.restore_selection();
        }
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-1);
        }
    }
    or_final_or_event_1297_13_1_end: ;
}
void Frames::event_func_1228()
{
    // event 1298_13
    bool or_result_1298_13 = false;
    bool or_temp_result_1298_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1298_13_0_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1298_13_0_end;
        if (!(test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0), ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)-2))) goto or_event_1298_13_0_end;
        or_result_1298_13 = true;
        or_temp_result_1298_13_0 = true;
    }
    or_event_1298_13_0_end: ;
    qualifier_14.clear_saved_selection();
    if (or_temp_result_1298_13_0) {
        qualifier_14.save_selection();
    }
    // event 1298_13
    bool or_temp_result_1298_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1298_13_1_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1298_13_1_end;
        if (!(test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0), ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(1)))) goto or_event_1298_13_1_end;
        or_result_1298_13 = true;
        or_temp_result_1298_13_1 = true;
        or_event_1298_13_1_end: ;
        if (or_temp_result_1298_13_1) {
            qualifier_14.save_selection();
        }
        if (!or_result_1298_13) goto or_final_or_event_1298_13_1_end;
        qualifier_14.clear_selection();
        if (or_temp_result_1298_13_0 || or_temp_result_1298_13_1) {
            qualifier_14.restore_selection();
        }
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
        }
    }
    or_final_or_event_1298_13_1_end: ;
}
void Frames::event_func_1229()
{
    // event 1299_13
    bool or_result_1299_13 = false;
    bool or_temp_result_1299_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1299_13_0_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1299_13_0_end;
        if (!(test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0), ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)))) goto or_event_1299_13_0_end;
        or_result_1299_13 = true;
        or_temp_result_1299_13_0 = true;
    }
    or_event_1299_13_0_end: ;
    qualifier_14.clear_saved_selection();
    if (or_temp_result_1299_13_0) {
        qualifier_14.save_selection();
    }
    // event 1299_13
    bool or_temp_result_1299_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1299_13_1_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1299_13_1_end;
        if (!(test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2)-1, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)))) goto or_event_1299_13_1_end;
        or_result_1299_13 = true;
        or_temp_result_1299_13_1 = true;
    }
    or_event_1299_13_1_end: ;
    if (or_temp_result_1299_13_1) {
        qualifier_14.save_selection();
    }
    // event 1299_13
    bool or_temp_result_1299_13_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1299_13_2_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1299_13_2_end;
        if (!(test_obstacle(((((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2)+((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0))*0.5+((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2))*0.5, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)))) goto or_event_1299_13_2_end;
        or_result_1299_13 = true;
        or_temp_result_1299_13_2 = true;
    }
    or_event_1299_13_2_end: ;
    if (or_temp_result_1299_13_2) {
        qualifier_14.save_selection();
    }
    // event 1299_13
    bool or_temp_result_1299_13_3 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1299_13_3_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1299_13_3_end;
        if (!(test_obstacle(((((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2)+((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0))*0.5+((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0))*0.5, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)))) goto or_event_1299_13_3_end;
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1299_13_3_end;
        or_result_1299_13 = true;
        or_temp_result_1299_13_3 = true;
        or_event_1299_13_3_end: ;
        if (or_temp_result_1299_13_3) {
            qualifier_14.save_selection();
        }
        if (!or_result_1299_13) goto or_final_or_event_1299_13_3_end;
        qualifier_14.clear_selection();
        if (or_temp_result_1299_13_0 || or_temp_result_1299_13_1 || or_temp_result_1299_13_2 || or_temp_result_1299_13_3) {
            qualifier_14.restore_selection();
        }
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    or_final_or_event_1299_13_3_end: ;
}
void Frames::event_func_1230()
{
    // event 1300_13
    bool or_result_1300_13 = false;
    bool or_temp_result_1300_13_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1300_13_0_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1300_13_0_end;
        if (!(test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0), ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)+1))) goto or_event_1300_13_0_end;
        if (test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(0), ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3))) goto or_event_1300_13_0_end;
        or_result_1300_13 = true;
        or_temp_result_1300_13_0 = true;
    }
    or_event_1300_13_0_end: ;
    qualifier_14.clear_saved_selection();
    if (or_temp_result_1300_13_0) {
        qualifier_14.save_selection();
    }
    // event 1300_13
    bool or_temp_result_1300_13_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1300_13_1_end;
        qualifier_14.clear_selection();
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_iterate_pushables_index))) { it.deselect(); continue; }
        }
        if (!qualifier_14.has_selection()) goto or_event_1300_13_1_end;
        if (!(test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2)-1, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3)+1))) goto or_event_1300_13_1_end;
        if (test_obstacle(((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(2)-1, ((Active*)get_single(qualifier_14, default_active_instance))->get_box_index(3))) goto or_event_1300_13_1_end;
        or_result_1300_13 = true;
        or_temp_result_1300_13_1 = true;
        or_event_1300_13_1_end: ;
        if (or_temp_result_1300_13_1) {
            qualifier_14.save_selection();
        }
        if (!or_result_1300_13) goto or_final_or_event_1300_13_1_end;
        qualifier_14.clear_selection();
        if (or_temp_result_1300_13_0 || or_temp_result_1300_13_1) {
            qualifier_14.restore_selection();
        }
        for (QualifierIterator it(qualifier_14); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    or_final_or_event_1300_13_1_end: ;
}
void Frames::loop_iterate_pushables_13()
{
    event_func_1227();
    event_func_1228();
    event_func_1229();
    event_func_1230();
}
void Frames::event_func_1231()
{
    // event 1396_13
    {
        if (!(group_main_engine_1)) goto event_1396_13_end;
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_1396_13_end: ;
}
void Frames::loop_death_13()
{
    event_func_1231();
}
void Frames::event_func_1232()
{
    // event 1365_13
    {
        if (!(group_main_engine_1)) goto event_1365_13_end;
        if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) {
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
        }
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
    }
    event_1365_13_end: ;
}
void Frames::loop_cutscene_end_13()
{
    event_func_1232();
}
void Frames::event_func_1233()
{
    // event 1540_13
    {
        if (!(group_main_engine_1)) goto event_1540_13_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) > (0))) goto event_1540_13_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_y(((Active*)get_instance(guiscoretimerings_468_instances))->get_y()+1);
        ((Active*)get_instance(guienergy_132_instances))->set_y(((Active*)get_instance(guienergy_132_instances))->get_y()+1);
        ((Counter*)get_instance(guirings_130_instances))->set_y(((Counter*)get_instance(guirings_130_instances))->get_y()+1);
        ((Counter*)get_instance(guilives_471_instances))->set_y(((Counter*)get_instance(guilives_471_instances))->get_y()+1);
        ((Active*)get_instance(guiicon_469_instances))->set_y(((Active*)get_instance(guiicon_469_instances))->get_y()+1);
        ((Active*)get_instance(guiicon_469_instances))->alterables->values.sub(0, 1);
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
        ((Counter*)get_instance(guicrystal_128_instances))->set_y(((Counter*)get_instance(guicrystal_128_instances))->get_y()+1);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(((Counter*)get_instance(guitimerm_381_instances))->get_y()+1);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(((Counter*)get_instance(guitimers_379_instances))->get_y()+1);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(((Counter*)get_instance(guitimermilli_377_instances))->get_y()+1);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(((Counter*)get_instance(guitimermilli2_378_instances))->get_y()+1);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(((Counter*)get_instance(guitimers2_380_instances))->get_y()+1);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(((Counter*)get_instance(guitimerm2_382_instances))->get_y()+1);
    }
    event_1540_13_end: ;
}
void Frames::loop_gui_shiftdown_13()
{
    event_func_1233();
}
void Frames::event_func_1234()
{
    // event 1817_13
    {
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
        media.resume_samples();
        media.stop_samples();
        ((Counter*)get_instance(guicrystal_128_instances))->set(global_values->get(29));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(9, global_values->get(14));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(14, global_values->get(15));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
        set_lives(get_max(global_values->get(28)-1, 1));
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 7)+1, 1, 7);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, 3)+1, 3, 3);
        global_values->set(23, 1);
    }
    event_1817_13_end: ;
}
void Frames::loop_restart_13()
{
    event_func_86();
    event_func_1234();
}
void Frames::event_func_1235()
{
    // event 1596_13
    {
        if (!(group_main_engine_1)) goto event_1596_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
        }
    }
    event_1596_13_end: ;
}
void Frames::loop_process_call_unlock_music_13()
{
    event_func_1235();
}
void Frames::event_func_1236()
{
    // event 1159_13
    {
        if (!(group_main_engine_1)) goto event_1159_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1159_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1159_13_end: ;
}
void Frames::event_func_1237()
{
    // event 1160_13
    {
        if (!(group_main_engine_1)) goto event_1160_13_end;
        qualifier_19.clear_selection();
        // icache destruction
        leveljccollapsingplatformpiece_2552_instances.clear_selection();
        levelthcollapsingplatformpiece_3290_instances.clear_selection();
        customtile18_3956_instances.clear_selection();
        corkscrewdoor_3677_instances.clear_selection();
        pushableblock4_2394_instances.clear_selection();
        gimmickmovingpillar3_1533_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        playerblocker_2881_instances.clear_selection();
        layer0loop6_2094_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        gimmickconveyorbeltright3_2945_instances.clear_selection();
        levelfireplatform2_2864_instances.clear_selection();
        tbpipeloop3_2932_instances.clear_selection();
        customtile21_3959_instances.clear_selection();
        switchdoor_752_instances.clear_selection();
        enemyrocketpunchershield_3287_instances.clear_selection();
        fdlooplayer15_3789_instances.clear_selection();
        levellayer115_1209_instances.clear_selection();
        collapsingsegment2_4055_instances.clear_selection();
        gimmickelevator_2145_instances.clear_selection();
        levelballtunnel2_2390_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        customtile17_3955_instances.clear_selection();
        levellayer03_1629_instances.clear_selection();
        enemytotematic_3228_instances.clear_selection();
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
        floorcandle2_4259_instances.clear_selection();
        customtile14_3952_instances.clear_selection();
        customtile4_3942_instances.clear_selection();
        largecolumn2_1986_instances.clear_selection();
        gimmickaxletunnel_1386_instances.clear_selection();
        tbpipeloop7_2931_instances.clear_selection();
        keyboard_2065_instances.clear_selection();
        bosshatchdoor_3442_instances.clear_selection();
        hazardspikesleft_577_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        sbloop1_2334_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        enemymagnetizercrate_2426_instances.clear_selection();
        fdlooplayer14_3786_instances.clear_selection();
        gimmickelevator2_1522_instances.clear_selection();
        lockeddoorbarrier_2792_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        pllayer11_3082_instances.clear_selection();
        bgloop3_3457_instances.clear_selection();
        levelcrystalspike_2373_instances.clear_selection();
        pushableblock3_1518_instances.clear_selection();
        switchdoor2_771_instances.clear_selection();
        objectexplosiveblock_2833_instances.clear_selection();
        tbpipeloop4_2933_instances.clear_selection();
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
        layer1loop2_1868_instances.clear_selection();
        layer0loop5_2071_instances.clear_selection();
        leveljccollapsingplatform_2569_instances.clear_selection();
        sbloop3_2336_instances.clear_selection();
        gimmicksnowspiremask_3372_instances.clear_selection();
        active4_2398_instances.clear_selection();
        levellayer1loop01_1358_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        enemybullfragmask_2544_instances.clear_selection();
        sbloop6_2350_instances.clear_selection();
        customtile12_3950_instances.clear_selection();
        customtile6_3944_instances.clear_selection();
        rmalternatepath_1544_instances.clear_selection();
        fdlooplayer05_3788_instances.clear_selection();
        objectspiketrap_3975_instances.clear_selection();
        levelscrollingplatform2_2788_instances.clear_selection();
        jcslidingplatform_2539_instances.clear_selection();
        ramp2_1980_instances.clear_selection();
        levelballtunnel3_2391_instances.clear_selection();
        levelicebarrier_2581_instances.clear_selection();
        customtile11_3949_instances.clear_selection();
        hazardspikesdown_576_instances.clear_selection();
        gimmicklanternbridge2_1852_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        gimmicklanternbridge5_1855_instances.clear_selection();
        collapsingplatform_762_instances.clear_selection();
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
        customtile22_3960_instances.clear_selection();
        objectvanishingblock_3159_instances.clear_selection();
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
        tbpipeloop6_2934_instances.clear_selection();
        fdlooplayer01_3783_instances.clear_selection();
        tbpipeloop11_2975_instances.clear_selection();
        customtile26_3964_instances.clear_selection();
        jcloop4_2571_instances.clear_selection();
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
        levelcrusher2_850_instances.clear_selection();
        sbloop4_2349_instances.clear_selection();
        levelcrusher1_789_instances.clear_selection();
        gimmickrotatingpipe_818_instances.clear_selection();
        levellayer001_1361_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        pressuredoor3_3613_instances.clear_selection();
        airlock1_3593_instances.clear_selection();
        pushableblock2_1136_instances.clear_selection();
        slimeraft_860_instances.clear_selection();
        customtile5_3943_instances.clear_selection();
        levellayer016_1114_instances.clear_selection();
        customtile7_3945_instances.clear_selection();
        objectteleblockmask_3371_instances.clear_selection();
        active2_2396_instances.clear_selection();
        levellayer0loop04_1115_instances.clear_selection();
        tbpipeloop1_2928_instances.clear_selection();
        objectswitchblock2_3465_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        lockedlabdoorbarrier_3681_instances.clear_selection();
        gimmicklanternbridge3_1853_instances.clear_selection();
        gimmicklanternbridge8_1858_instances.clear_selection();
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
        gimmickverticalhalfpipe6_1948_instances.clear_selection();
        customtile10_3948_instances.clear_selection();
        levellayer002_1384_instances.clear_selection();
        customtile2_3940_instances.clear_selection();
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        gimmickcannonbase_2323_instances.clear_selection();
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        gimmickconveyorbeltright_2943_instances.clear_selection();
        customtile20_3958_instances.clear_selection();
        gimmickconveyorbeltright2_2944_instances.clear_selection();
        gimmickmovingfloor2_1378_instances.clear_selection();
        layer1loop_1869_instances.clear_selection();
        gimmickmovingfloor1_1377_instances.clear_selection();
        levellayer117_1611_instances.clear_selection();
        gimmickwaterturbine_2976_instances.clear_selection();
        gimmickmovingfloor3_1379_instances.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_7)) goto event_1160_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1160_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1160_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1160_13_end: ;
}
