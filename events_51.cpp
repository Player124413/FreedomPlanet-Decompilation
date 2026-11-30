#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4344()
{
    // event 1521_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1521_19_end;
        if (!(((Active*)get_instance(levelcardactclear1_864_instances))->alterables->flags.is_on(0))) goto event_1521_19_end;
        if (!((((Active*)get_instance(levelcardactclear1_864_instances))->get_movement()->get_speed()) == (0))) goto event_1521_19_end;
        if (not_always_1521_19 > loop_count) {
            not_always_1521_19 = loop_count + 2;
            goto event_1521_19_end;
        }
        not_always_1521_19 = loop_count + 2;
        ((Active*)get_instance(levelcardactclear2_865_instances))->set_visible(true);
        ((Active*)get_instance(levelcardactclear3_866_instances))->force_animation(7);
        ((Active*)get_instance(levelcardactclear3_866_instances))->force_frame(0);
        ((Active*)get_instance(levelcardactclear3_866_instances))->restore_frame();
    }
    event_1521_19_end: ;
}
void Frames::event_func_4345()
{
    // event 1522_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1522_19_end;
        if (!((((Active*)get_instance(levelcardactclear3_866_instances))->get_frame()) == (2))) goto event_1522_19_end;
        if (not_always_1522_19 > loop_count) {
            not_always_1522_19 = loop_count + 2;
            goto event_1522_19_end;
        }
        not_always_1522_19 = loop_count + 2;
        media.play_id(SOUND_UI_SCOREDISPLAY_34, -1, 1);
        ((Active*)get_instance(levelcardactclear3_866_instances))->set_visible(true);
        ((Counter*)get_instance(levelcardbonus1_867_instances))->set_visible(true);
    }
    event_1522_19_end: ;
}
void Frames::event_func_4346()
{
    // event 1523_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1523_19_end;
        if (!((((Active*)get_instance(levelcardactclear3_866_instances))->get_frame()) == (3))) goto event_1523_19_end;
        if (not_always_1523_19 > loop_count) {
            not_always_1523_19 = loop_count + 2;
            goto event_1523_19_end;
        }
        not_always_1523_19 = loop_count + 2;
        media.play_id(SOUND_UI_SCOREDISPLAY_34, -1, 1);
        ((Counter*)get_instance(levelcardbonus2_868_instances))->set_visible(true);
    }
    event_1523_19_end: ;
}
void Frames::event_func_4347()
{
    // event 1524_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1524_19_end;
        if (!((((Active*)get_instance(levelcardactclear3_866_instances))->get_frame()) == (4))) goto event_1524_19_end;
        if (not_always_1524_19 > loop_count) {
            not_always_1524_19 = loop_count + 2;
            goto event_1524_19_end;
        }
        not_always_1524_19 = loop_count + 2;
        media.play_id(SOUND_UI_SCOREDISPLAY_34, -1, 1);
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_866_instances));
            if (parent == NULL) goto pos_end_1524_19_0;
            ((Counter*)get_instance(guitimerm2_382_instances))->set_global_position(parent->get_x() + 85, parent->get_y() + 40);
            pos_end_1524_19_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_866_instances));
            if (parent == NULL) goto pos_end_1524_19_1;
            ((Counter*)get_instance(guitimerm_381_instances))->set_global_position(parent->get_x() + 95, parent->get_y() + 40);
            pos_end_1524_19_1: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_866_instances));
            if (parent == NULL) goto pos_end_1524_19_2;
            ((Counter*)get_instance(guitimers2_380_instances))->set_global_position(parent->get_x() + 111, parent->get_y() + 40);
            pos_end_1524_19_2: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_866_instances));
            if (parent == NULL) goto pos_end_1524_19_3;
            ((Counter*)get_instance(guitimers_379_instances))->set_global_position(parent->get_x() + 121, parent->get_y() + 40);
            pos_end_1524_19_3: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_866_instances));
            if (parent == NULL) goto pos_end_1524_19_4;
            ((Counter*)get_instance(guitimermilli2_378_instances))->set_global_position(parent->get_x() + 138, parent->get_y() + 40);
            pos_end_1524_19_4: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(levelcardactclear3_866_instances));
            if (parent == NULL) goto pos_end_1524_19_5;
            ((Counter*)get_instance(guitimermilli_377_instances))->set_global_position(parent->get_x() + 148, parent->get_y() + 40);
            pos_end_1524_19_5: ;
        }
        ((Counter*)get_instance(guitimermilli_377_instances))->set_layer(((Active*)get_instance(levelcardactclear2_865_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_layer(((Active*)get_instance(levelcardactclear2_865_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimers_379_instances))->set_layer(((Active*)get_instance(levelcardactclear2_865_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimers2_380_instances))->set_layer(((Active*)get_instance(levelcardactclear2_865_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimerm_381_instances))->set_layer(((Active*)get_instance(levelcardactclear2_865_instances))->layer->index+1-1);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_layer(((Active*)get_instance(levelcardactclear2_865_instances))->layer->index+1-1);
    }
    event_1524_19_end: ;
}
void Frames::event_func_4348()
{
    // event 1525_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1525_19_end;
        if (!((((Active*)get_instance(levelcardactclear3_866_instances))->get_frame()) == (5))) goto event_1525_19_end;
        if (not_always_1525_19 > loop_count) {
            not_always_1525_19 = loop_count + 2;
            goto event_1525_19_end;
        }
        not_always_1525_19 = loop_count + 2;
        media.play_id(SOUND_UI_SCOREDISPLAY_34, -1, 1);
        ((Counter*)get_instance(totalcrystals_871_instances))->set_visible(true);
        ((Active*)get_instance(levelcardactclear4_863_instances))->set_visible(true);
    }
    event_1525_19_end: ;
}
void Frames::event_func_4349()
{
    // event 1526_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1526_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (0))) goto event_1526_19_end;
        ((Counter*)get_instance(levelcardbonus1_867_instances))->set(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9));
        ((Counter*)get_instance(levelcardbonus2_868_instances))->set(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(14));
    }
    event_1526_19_end: ;
}
void Frames::event_func_4350()
{
    // event 1527_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1527_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1527_19_end;
        if (once_condition_1527_19) goto event_1527_19_end;
        once_condition_1527_19 = true;
        media.play(str_data_voices_eng_mi_milla_yay_ogg_129, 28-1);
    }
    event_1527_19_end: ;
}
void Frames::event_func_4351()
{
    // event 1528_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1528_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (4))) goto event_1528_19_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(37))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (12))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1528_19_end;
        if (once_condition_1528_19) goto event_1528_19_end;
        once_condition_1528_19 = true;
        media.play(str_data_voices_eng_mi_milla_thatwasfun_ogg_130, 28-1);
    }
    event_1528_19_end: ;
}
void Frames::event_func_4352()
{
    // event 1529_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1529_19_end;
        if (!((global_values->get(0)) > (0))) goto event_1529_19_end;
        if (once_condition_1529_19) goto event_1529_19_end;
        once_condition_1529_19 = true;
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(int(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)), 3, 1);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9), 3, 2);
    }
    event_1529_19_end: ;
}
void Frames::event_func_4353()
{
    // event 1530_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1530_19_end;
        ((Active*)get_instance(scorevalues_442_instances))->alterables->values.add(2, 1);
    }
    event_1530_19_end: ;
}
void Frames::event_func_4354()
{
    // event 1531_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1531_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(2)) == (220))) goto event_1531_19_end;
        ((Active*)get_instance(scorevalues_442_instances))->alterables->values.set(0, 1);
    }
    event_1531_19_end: ;
}
void Frames::event_func_4355()
{
    // event 1532_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1532_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (1))) goto event_1532_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(1)) >= (120))) goto event_1532_19_end;
        if (not_always_1532_19 > loop_count) {
            not_always_1532_19 = loop_count + 2;
            goto event_1532_19_end;
        }
        not_always_1532_19 = loop_count + 2;
        media.play_id(SOUND_UI_SCORETALLY_15, -1, 0);
        ((Active*)get_instance(scorevalues_442_instances))->alterables->values.set(4, get_floor(((Counter*)get_instance(levelcardbonus1_867_instances))->value/MathHelper()/100)+1);
    }
    event_1532_19_end: ;
}
void Frames::event_func_4356()
{
    // event 1533_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1533_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (1))) goto event_1533_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(1)) >= (120))) goto event_1533_19_end;
        {
            loop_tally_running = true;
            int times = int(get_max(((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(4), 1));
            loop_tally_index = 0;
            while (loop_tally_index < times) {
                loop_tally_19();
                if (!loop_tally_running) break;
                loop_tally_index++;
            }
        }
        // {}
        // {}
    }
    event_1533_19_end: ;
}
void Frames::event_func_4357()
{
    // event 1535_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1535_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (1))) goto event_1535_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(1)) >= (120))) goto event_1535_19_end;
        ((Counter*)get_instance(totalcrystals_871_instances))->set(manager.score);
    }
    event_1535_19_end: ;
}
void Frames::event_func_4358()
{
    // event 1536_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1536_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (1))) goto event_1536_19_end;
        ((Active*)get_instance(scorevalues_442_instances))->alterables->values.add(1, 1);
    }
    event_1536_19_end: ;
}
void Frames::event_func_4359()
{
    // event 1537_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1537_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (1))) goto event_1537_19_end;
        if (!((((Counter*)get_instance(levelcardbonus1_867_instances))->value) == (0))) goto event_1537_19_end;
        ((Active*)get_instance(scorevalues_442_instances))->alterables->values.set(0, 2);
    }
    event_1537_19_end: ;
}
void Frames::event_func_4360()
{
    // event 1538_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1538_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (2))) goto event_1538_19_end;
        if (not_always_1538_19 > loop_count) {
            not_always_1538_19 = loop_count + 2;
            goto event_1538_19_end;
        }
        not_always_1538_19 = loop_count + 2;
        media.play_id(SOUND_COMMON_RESULT_16, -1, 1);
        ((Active*)get_instance(levelcardactclear4_863_instances))->force_animation(7);
        media.stop_sample(SOUND_UI_SCORETALLY_15);
    }
    event_1538_19_end: ;
}
void Frames::event_func_4361()
{
    // event 1539_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1539_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(0)) == (2))) goto event_1539_19_end;
        ((Active*)get_instance(scorevalues_442_instances))->alterables->values.add(3, 1);
    }
    event_1539_19_end: ;
}
void Frames::event_func_4362()
{
    // event 1540_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1 && group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1)) goto event_1540_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (150))) goto event_1540_19_end;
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
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 0);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(0, 999);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(23, 0);
        ((Active*)get_instance(levelcardactclear1_864_instances))->alterables->flags.disable(0);
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(-99);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(-99);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(-99);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(-99);
        ((ArrayObject*)get_instance(recorddata_34_instances))->save(str_records_dat_9);
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->upload("./records.dat");
    }
    event_1540_19_end: ;
}
void Frames::event_func_4363()
{
    // event 1541_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1541_19_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(slimeraft_860_instances, default_active_instance))->get_box_index(2)-32))) goto event_1541_19_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 3);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
    }
    event_1541_19_end: ;
}
void Frames::event_func_4364()
{
    // event 1542_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1542_19_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(slimeraft_860_instances, default_active_instance))->get_box_index(2)-32))) goto event_1542_19_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
            group_main_engine_level_specific_methods_bosses_1 = false;
    
        slimeraft_860_instances.clear_selection();
        for (ObjectIterator it(slimeraft_860_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
            ((Active*)*it)->alterables->values.set(1, 300);
        }
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1542_19_end: ;
}
void Frames::event_func_4365()
{
    // event 1543_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1543_19_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(slimeraft_860_instances, default_active_instance))->get_box_index(2)-32))) goto event_1543_19_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-16))) goto event_1543_19_end;
        if (not_always_1543_19 > loop_count) {
            not_always_1543_19 = loop_count + 2;
            goto event_1543_19_end;
        }
        not_always_1543_19 = loop_count + 2;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 6);
            fadeedge_57_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
    }
    event_1543_19_end: ;
}
void Frames::event_func_4366()
{
    // event 1544_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1544_19_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()-16))) goto event_1544_19_end;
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
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
    }
    event_1544_19_end: ;
}
void Frames::event_func_4367()
{
    // event 1545_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_frame_transition_1)) goto event_1545_19_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1545_19_end;
        global_values->set(4, 0);
        next_frame = 8 + 0;    
    
    }
    event_1545_19_end: ;
}
void Frames::event_func_4368()
{
    // event 1548_19
    {
        if (!(group_main_engine_1)) goto event_1548_19_end;
        if (!((((Active*)get_instance(waterjetright_690_instances))->alterables->values.get(0)) < (frame_right()+64))) goto event_1548_19_end;
        ((Active*)get_instance(waterjetright_690_instances))->set_x(((Active*)get_instance(waterjetright_690_instances))->alterables->values.get(0)+(global_values->get_int(3)%MathHelper()%8)*8);
    }
    event_1548_19_end: ;
}
void Frames::event_func_4369()
{
    // event 1549_19
    {
        if (!(group_main_engine_1)) goto event_1549_19_end;
        if (!((((Active*)get_instance(waterjetright_690_instances))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-16))) goto event_1549_19_end;
        if (!((((Active*)get_instance(waterjetright_690_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+16))) goto event_1549_19_end;
        if (!((((Active*)get_instance(waterjetright_690_instances))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()-100))) goto event_1549_19_end;
        if (!((((Active*)get_instance(waterjetright_690_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()+40))) goto event_1549_19_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(24)) != (8))) goto event_1549_19_end;
        if (not_always_1549_19 > loop_count) {
            not_always_1549_19 = loop_count + 2;
            goto event_1549_19_end;
        }
        not_always_1549_19 = loop_count + 2;
        media.stop_sample(SOUND_COMMON_SPLASH_14);
        media.play_id(SOUND_COMMON_SPLASH_14, -1, 1);
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
    }
    event_1549_19_end: ;
}
void Frames::event_func_4370()
{
    // event 1550_19
    {
        if (!(group_main_engine_1)) goto event_1550_19_end;
        if (!((((Active*)get_instance(waterjetright_690_instances))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-16))) goto event_1550_19_end;
        if (!((((Active*)get_instance(waterjetright_690_instances))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+16))) goto event_1550_19_end;
        if (!((((Active*)get_instance(waterjetright_690_instances))->alterables->values.get(0)) > (((Active*)get_instance(player_406_instances))->get_x()-100))) goto event_1550_19_end;
        if (!((((Active*)get_instance(waterjetright_690_instances))->alterables->values.get(0)) < (((Active*)get_instance(player_406_instances))->get_x()+40))) goto event_1550_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1550_19_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 15);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 6);
        FrameObject * single_instance_1550_19_0; single_instance_1550_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_672(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1550_19_0 == NULL)
                    single_instance_1550_19_0 = new_obj;
            }
        }
        if (single_instance_1550_19_0 == NULL) {
            single_instance_1550_19_0 = add_object(create_effectswaterhit_672(0, 0), 0);
            single_instance_1550_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1550_19_0))->alterables->values.set(0, -16+randrange_event(33));
        ((Active*)((Active*)single_instance_1550_19_0))->alterables->values.set(1, -16+randrange_event(33));
        ((Active*)((Active*)single_instance_1550_19_0))->alterables->flags.enable(0);
    }
    event_1550_19_end: ;
}
void Frames::event_func_4371()
{
    // event 1580_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_play_bgm_1)) goto event_1580_19_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1580_19_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (8))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1580_19_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_75+global_strings->get(4)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(4)+str_0_1_123);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_124+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1580_19_end: ;
}
void Frames::event_func_4372()
{
    // event 1585_19
    {
        if (!(group_main_engine_1)) goto event_1585_19_end;
        if (!((global_values->get(4)) < (2))) goto event_1585_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (3264))) goto event_1585_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (3364))) goto event_1585_19_end;
        global_values->set(4, 2);
        global_values->set(5, 3264);
        global_values->set(6, 200);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_1585_19_end: ;
}
void Frames::event_func_4373()
{
    // event 1588_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1588_19_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1588_19_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1588_19_end;
        if (!((global_values->get(4)) < (10))) goto event_1588_19_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1588_19_end: ;
}
void Frames::event_func_4374()
{
    // event 1589_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1589_19_end;
        slimeraft_860_instances.clear_selection();
        for (ObjectIterator it(slimeraft_860_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (360))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (320))) { it.deselect(); continue; }
        }
        if (!slimeraft_860_instances.has_selection()) goto event_1589_19_end;
        for (ObjectIterator it(slimeraft_860_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 1784);
        }
    }
    event_1589_19_end: ;
}
void Frames::event_func_4375()
{
    // event 1590_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1590_19_end;
        slimeraft_860_instances.clear_selection();
        for (ObjectIterator it(slimeraft_860_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (360))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!slimeraft_860_instances.has_selection()) goto event_1590_19_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 = true;
        }
        bosschompersnakesegment_857_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_857_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(bosschompersnake_858_instances))->set_visible(true);
        for (ObjectIterator it(slimeraft_860_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, (1-((SystemBox*)*it)->alterables->values.get(3))*-4);
        }
    }
    event_1590_19_end: ;
}
void Frames::event_func_4376()
{
    // event 1591_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1)) goto event_1591_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) >= (0))) goto event_1591_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) <= (3))) goto event_1591_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) != (2))) goto event_1591_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(5, (((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(5)+5)%MathHelper()%360);
        bosschompersnakesegment_857_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_857_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+5)%MathHelper()%360);
        }
    }
    event_1591_19_end: ;
}
void Frames::event_func_4377()
{
    // event 1592_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1)) goto event_1592_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (2))) goto event_1592_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(5, (((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(5)+2.5)%MathHelper()%360);
        bosschompersnakesegment_857_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_857_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+2.5)%MathHelper()%360);
        }
    }
    event_1592_19_end: ;
}
void Frames::event_func_4378()
{
    // event 1593_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1)) goto event_1593_19_end;
        slimeraft_860_instances.clear_selection();
        for (ObjectIterator it(slimeraft_860_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (400))) { it.deselect(); continue; }
        }
        if (!slimeraft_860_instances.has_selection()) goto event_1593_19_end;
        if (not_always_1593_19 > loop_count) {
            not_always_1593_19 = loop_count + 2;
            goto event_1593_19_end;
        }
        not_always_1593_19 = loop_count + 2;
        for (ObjectIterator it(slimeraft_860_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1593_19_end: ;
}
void Frames::event_func_4379()
{
    // event 1594_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1)) goto event_1594_19_end;
        if (!((monitorbroken_347_instances.size()) > (0))) goto event_1594_19_end;
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1594_19_end: ;
}
void Frames::event_func_4380()
{
    // event 1595_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1595_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (0))) goto event_1595_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->get_x()) > (((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(10)))) goto event_1595_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->set_x(((Active*)get_instance(bosschompersnake_858_instances))->get_x()-3);
    }
    event_1595_19_end: ;
}
void Frames::event_func_4381()
{
    // event 1596_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1596_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (0))) goto event_1596_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->get_x()) <= (((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(10)))) goto event_1596_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.add(8, 1);
    }
    event_1596_19_end: ;
}
void Frames::event_func_4382()
{
    // event 1597_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1597_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (0))) goto event_1597_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(8)) > (3))) goto event_1597_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(8)) < (160))) goto event_1597_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(6, 1);
    }
    event_1597_19_end: ;
}
void Frames::event_func_4383()
{
    // event 1598_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1598_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (0))) goto event_1598_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(8)) == (30))) goto event_1598_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(0)) > (0))) goto event_1598_19_end;
        FrameObject * single_instance_1598_19_0; single_instance_1598_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosschompersnake_858_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbubblebomb_855(parent->x + 34, parent->y + 15), parent->layer);
                if (single_instance_1598_19_0 == NULL)
                    single_instance_1598_19_0 = new_obj;
            }
        }
        if (single_instance_1598_19_0 == NULL) {
            single_instance_1598_19_0 = add_object(create_bossbubblebomb_855(0, 0), 0);
            single_instance_1598_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1598_19_0))->alterables->values.set(0, 4+randrange_event(4));
        ((Active*)((Active*)single_instance_1598_19_0))->alterables->values.set(2, ((Active*)single_instance_1598_19_0)->get_x());
        ((Active*)((Active*)single_instance_1598_19_0))->alterables->values.set(3, ((Active*)single_instance_1598_19_0)->get_y());
        ((Active*)((Active*)single_instance_1598_19_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_1598_19_end: ;
}
void Frames::event_func_4384()
{
    // event 1599_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1599_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (0))) goto event_1599_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(8)) == (60))) goto event_1599_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(0)) > (0))) goto event_1599_19_end;
        FrameObject * single_instance_1599_19_0; single_instance_1599_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosschompersnake_858_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbubblebomb_855(parent->x + 34, parent->y + 15), parent->layer);
                if (single_instance_1599_19_0 == NULL)
                    single_instance_1599_19_0 = new_obj;
            }
        }
        if (single_instance_1599_19_0 == NULL) {
            single_instance_1599_19_0 = add_object(create_bossbubblebomb_855(0, 0), 0);
            single_instance_1599_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1599_19_0))->alterables->values.set(0, 4+randrange_event(4));
        ((Active*)((Active*)single_instance_1599_19_0))->alterables->values.set(2, ((Active*)single_instance_1599_19_0)->get_x());
        ((Active*)((Active*)single_instance_1599_19_0))->alterables->values.set(3, ((Active*)single_instance_1599_19_0)->get_y());
        ((Active*)((Active*)single_instance_1599_19_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
    }
    event_1599_19_end: ;
}
void Frames::event_func_4385()
{
    // event 1600_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1600_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (0))) goto event_1600_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(8)) == (90))) goto event_1600_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(0)) > (0))) goto event_1600_19_end;
        FrameObject * single_instance_1600_19_0; single_instance_1600_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosschompersnake_858_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossbubblebomb_855(parent->x + 34, parent->y + 15), parent->layer);
                if (single_instance_1600_19_0 == NULL)
                    single_instance_1600_19_0 = new_obj;
            }
        }
        if (single_instance_1600_19_0 == NULL) {
            single_instance_1600_19_0 = add_object(create_bossbubblebomb_855(0, 0), 0);
            single_instance_1600_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1600_19_0))->alterables->values.set(0, 4+randrange_event(3));
        ((Active*)((Active*)single_instance_1600_19_0))->alterables->values.set(2, ((Active*)single_instance_1600_19_0)->get_x());
        ((Active*)((Active*)single_instance_1600_19_0))->alterables->values.set(3, ((Active*)single_instance_1600_19_0)->get_y());
        ((Active*)((Active*)single_instance_1600_19_0))->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
        ((Active*)((Active*)single_instance_1600_19_0))->alterables->flags.enable(5);
    }
    event_1600_19_end: ;
}
void Frames::event_func_4386()
{
    // event 1601_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1601_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (0))) goto event_1601_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(8)) == (160))) goto event_1601_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(6, 0);
    }
    event_1601_19_end: ;
}
void Frames::event_func_4387()
{
    // event 1602_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1602_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (0))) goto event_1602_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(8)) > (260))) goto event_1602_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(8, 0);
    }
    event_1602_19_end: ;
}
void Frames::event_func_4388()
{
    // event 1603_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1603_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (1))) goto event_1603_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(5)) > (330))) goto event_1603_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->flags.disable(2);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(6, 1);
    }
    event_1603_19_end: ;
}
void Frames::event_func_4389()
{
    // event 1604_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1604_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (2))) goto event_1604_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(12, get_min(((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(12)+4, 100));
        bosschompersnakesegment_857_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_857_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+4, 100));
        }
    }
    event_1604_19_end: ;
}
void Frames::event_func_4390()
{
    // event 1605_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1605_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (2))) goto event_1605_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(12)) >= (100))) goto event_1605_19_end;
        if (!(((Active*)get_instance(bosschompersnake_858_instances))->alterables->flags.is_off(2))) goto event_1605_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->flags.enable(2);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(13, 0);
    }
    event_1605_19_end: ;
}
void Frames::event_func_4391()
{
    // event 1606_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1606_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (2))) goto event_1606_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(5)) > (150))) goto event_1606_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(13)) == (0))) goto event_1606_19_end;
        media.play_id(SOUND_SLIME_RISE_254, -1, 1);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->flags.enable(3);
    }
    event_1606_19_end: ;
}
void Frames::event_func_4392()
{
    // event 1607_19
    bool or_result_1607_19 = false;
    bool or_temp_result_1607_19_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto or_event_1607_19_0_end;
        bosschompersnake_858_instances.clear_selection();
        for (ObjectIterator it(bosschompersnake_858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (12))) { it.deselect(); continue; }
        }
        if (!bosschompersnake_858_instances.has_selection()) goto or_event_1607_19_0_end;
        or_result_1607_19 = true;
        or_temp_result_1607_19_0 = true;
    }
    or_event_1607_19_0_end: ;
    bosschompersnake_858_instances.clear_saved_selection();
    if (or_temp_result_1607_19_0) {
        bosschompersnake_858_instances.save_selection();
    }
    // event 1607_19
    bool or_temp_result_1607_19_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto or_event_1607_19_1_end;
        bosschompersnake_858_instances.clear_selection();
        for (ObjectIterator it(bosschompersnake_858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (12))) { it.deselect(); continue; }
        }
        if (!bosschompersnake_858_instances.has_selection()) goto or_event_1607_19_1_end;
        or_result_1607_19 = true;
        or_temp_result_1607_19_1 = true;
        or_event_1607_19_1_end: ;
        if (or_temp_result_1607_19_1) {
            bosschompersnake_858_instances.save_selection();
        }
        if (!or_result_1607_19) goto or_final_or_event_1607_19_1_end;
        bosschompersnake_858_instances.empty_selection();
        if (or_temp_result_1607_19_0 || or_temp_result_1607_19_1) {
            bosschompersnake_858_instances.restore_selection();
        }
        FrameObject * single_instance_1607_19_0; single_instance_1607_19_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschompersnake_858_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossacid_675(parent->x + 24, parent->y + 0), parent->layer);
                if (single_instance_1607_19_0 == NULL)
                    single_instance_1607_19_0 = new_obj;
            }
        }
        if (single_instance_1607_19_0 == NULL) {
            single_instance_1607_19_0 = add_object(create_minibossacid_675(0, 0), 0);
            single_instance_1607_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1607_19_0))->set_y(((Active*)get_single(bosschompersnake_858_instances, default_active_instance))->alterables->values.get(4)+32);
        ((Active*)((Active*)single_instance_1607_19_0))->set_x(((Active*)single_instance_1607_19_0)->get_x()-randrange_event(50));
        ((Active*)((Active*)single_instance_1607_19_0))->alterables->values.set(0, (10+randrange_event(20))*-0.1);
        ((Active*)((Active*)single_instance_1607_19_0))->alterables->values.set(1, (-50-randrange_event(20))*0.1);
    }
    or_final_or_event_1607_19_1_end: ;
}
void Frames::event_func_4393()
{
    // event 1608_19
    bool or_result_1608_19 = false;
    bool or_temp_result_1608_19_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto or_event_1608_19_0_end;
        bosschompersnake_858_instances.clear_selection();
        for (ObjectIterator it(bosschompersnake_858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) > (150))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (12))) { it.deselect(); continue; }
        }
        if (!bosschompersnake_858_instances.has_selection()) goto or_event_1608_19_0_end;
        or_result_1608_19 = true;
        or_temp_result_1608_19_0 = true;
    }
    or_event_1608_19_0_end: ;
    bosschompersnake_858_instances.clear_saved_selection();
    if (or_temp_result_1608_19_0) {
        bosschompersnake_858_instances.save_selection();
    }
    // event 1608_19
    bool or_temp_result_1608_19_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto or_event_1608_19_1_end;
        bosschompersnake_858_instances.clear_selection();
        for (ObjectIterator it(bosschompersnake_858_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) < (12))) { it.deselect(); continue; }
        }
        if (!bosschompersnake_858_instances.has_selection()) goto or_event_1608_19_1_end;
        or_result_1608_19 = true;
        or_temp_result_1608_19_1 = true;
        or_event_1608_19_1_end: ;
        if (or_temp_result_1608_19_1) {
            bosschompersnake_858_instances.save_selection();
        }
        if (!or_result_1608_19) goto or_final_or_event_1608_19_1_end;
        bosschompersnake_858_instances.empty_selection();
        if (or_temp_result_1608_19_0 || or_temp_result_1608_19_1) {
            bosschompersnake_858_instances.restore_selection();
        }
        FrameObject * single_instance_1608_19_0; single_instance_1608_19_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosschompersnake_858_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_minibossacid_675(parent->x + 24, parent->y + 0), parent->layer);
                if (single_instance_1608_19_0 == NULL)
                    single_instance_1608_19_0 = new_obj;
            }
        }
        if (single_instance_1608_19_0 == NULL) {
            single_instance_1608_19_0 = add_object(create_minibossacid_675(0, 0), 0);
            single_instance_1608_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1608_19_0))->set_y(((Active*)get_single(bosschompersnake_858_instances, default_active_instance))->alterables->values.get(4)+32);
        ((Active*)((Active*)single_instance_1608_19_0))->set_x(((Active*)single_instance_1608_19_0)->get_x()-randrange_event(50));
        ((Active*)((Active*)single_instance_1608_19_0))->alterables->values.set(0, (10+randrange_event(20))*0.1);
        ((Active*)((Active*)single_instance_1608_19_0))->alterables->values.set(1, (-50-randrange_event(20))*0.1);
        for (ObjectIterator it(bosschompersnake_858_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(13, 1);
        }
    }
    or_final_or_event_1608_19_1_end: ;
}
void Frames::event_func_4394()
{
    // event 1609_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1609_19_end;
        minibossacid_675_instances.clear_selection();
        if (!check_not_overlap(minibossacid_675_instances, slimefloor_856_instances)) goto event_1609_19_end;
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1609_19_end: ;
}
void Frames::event_func_4395()
{
    // event 1610_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1610_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (2))) goto event_1610_19_end;
        if (!(((Active*)get_instance(bosschompersnake_858_instances))->alterables->flags.is_on(2))) goto event_1610_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(5)) > (150))) goto event_1610_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->set_x(((Active*)get_instance(bosschompersnake_858_instances))->get_x()+5);
    }
    event_1610_19_end: ;
}
void Frames::event_func_4396()
{
    // event 1611_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1611_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (2))) goto event_1611_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(5)) <= (4))) goto event_1611_19_end;
        if (!(((Active*)get_instance(bosschompersnake_858_instances))->alterables->flags.is_on(2))) goto event_1611_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(12, 20);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->flags.disable(2);
        bosschompersnakesegment_857_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_857_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_SLIME_FALL_253, -1, 1);
    }
    event_1611_19_end: ;
}
void Frames::event_func_4397()
{
    // event 1612_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1612_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (3))) goto event_1612_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->set_x(((Active*)get_instance(bosschompersnake_858_instances))->get_x()+1);
    }
    event_1612_19_end: ;
}
void Frames::event_func_4398()
{
    // event 1613_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1613_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(3)) == (3))) goto event_1613_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(5)) > (150))) goto event_1613_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(3, 0);
    }
    event_1613_19_end: ;
}
void Frames::event_func_4399()
{
    // event 1614_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1614_19_end;
        bosschompersnakesegment_857_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_857_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (5))) { it.deselect(); continue; }
        }
        if (!bosschompersnakesegment_857_instances.has_selection()) goto event_1614_19_end;
        for (ObjectIterator it(bosschompersnakesegment_857_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 20);
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1614_19_end: ;
}
void Frames::event_func_4400()
{
    // event 1617_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1617_19_end;
        bossbubblebomb_855_instances.clear_selection();
        for (ObjectIterator it(bossbubblebomb_855_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, ((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(3, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-0.05, -8));
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.1, 1));
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1617_19_end: ;
}
void Frames::event_func_4401()
{
    // event 1618_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1618_19_end;
        monitorbomb_580_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(8))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (120))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto event_1618_19_end;
        FrameObject * single_instance_1618_19_0; single_instance_1618_19_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorbomb_580_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1618_19_0 == NULL)
                    single_instance_1618_19_0 = new_obj;
            }
        }
        if (single_instance_1618_19_0 == NULL) {
            single_instance_1618_19_0 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1618_19_0->destroy();
        }
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1618_19_0))->force_frame(((Active*)get_single(monitorbomb_580_instances, default_active_instance))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1618_19_0))->set_direction(((Active*)get_single(monitorbomb_580_instances, default_active_instance))->get_direction());
    }
    event_1618_19_end: ;
}
void Frames::event_func_4402()
{
    // event 1619_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1619_19_end;
        bossbubblebomb_855_instances.clear_selection();
        for (ObjectIterator it(bossbubblebomb_855_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (70))) { it.deselect(); continue; }
        }
        if (!bossbubblebomb_855_instances.has_selection()) goto event_1619_19_end;
        FrameObject * single_instance_1619_19_0; single_instance_1619_19_0 = pick_random(bossbubblebomb_855_instances);
        if (single_instance_1619_19_0 == NULL) goto event_1619_19_end;
        ((Active*)((Active*)single_instance_1619_19_0))->destroy();
        FrameObject * single_instance_1619_19_1; single_instance_1619_19_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)single_instance_1619_19_0)->x + -16, ((Active*)single_instance_1619_19_0)->y + -16), ((Active*)single_instance_1619_19_0)->layer);
            if (single_instance_1619_19_1 == NULL)
                single_instance_1619_19_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1619_19_1))->force_frame(9);
    }
    event_1619_19_end: ;
}
void Frames::event_func_4403()
{
    // event 1620_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1620_19_end;
        bossbubblebomb_855_instances.clear_selection();
        for (ObjectIterator it(bossbubblebomb_855_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (80))) { it.deselect(); continue; }
        }
        if (!bossbubblebomb_855_instances.has_selection()) goto event_1620_19_end;
        FrameObject * single_instance_1620_19_0; single_instance_1620_19_0 = pick_random(bossbubblebomb_855_instances);
        if (single_instance_1620_19_0 == NULL) goto event_1620_19_end;
        ((Active*)((Active*)single_instance_1620_19_0))->destroy();
        FrameObject * single_instance_1620_19_1; single_instance_1620_19_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbomb_580(((Active*)single_instance_1620_19_0)->x + -16, ((Active*)single_instance_1620_19_0)->y + -16), ((Active*)single_instance_1620_19_0)->layer);
            if (single_instance_1620_19_1 == NULL)
                single_instance_1620_19_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1620_19_1))->alterables->values.set(0, 1);
    }
    event_1620_19_end: ;
}
void Frames::event_func_4404()
{
    // event 1621_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1621_19_end;
        playerreflect_464_instances.clear_selection();
        bossbubblebomb_855_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, bossbubblebomb_855_instances)) goto event_1621_19_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_1621_19_end;
        for (ObjectIterator it(bossbubblebomb_855_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1621_19_0; single_instance_1621_19_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossbubblebomb_855_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_348(parent->x + -16, parent->y + -16), parent->layer);
                if (single_instance_1621_19_0 == NULL)
                    single_instance_1621_19_0 = new_obj;
            }
        }
        if (single_instance_1621_19_0 == NULL) {
            single_instance_1621_19_0 = add_object(create_monitoricon_348(0, 0), 0);
            single_instance_1621_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1621_19_0))->force_frame(9);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 3);
    }
    event_1621_19_end: ;
}
void Frames::event_func_4405()
{
    // event 1623_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1623_19_end;
        minibossacid_675_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        if (!check_overlap(minibossacid_675_instances, monitorbomb_580_instances)) goto event_1623_19_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto event_1623_19_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(8);
            ((Active*)*it)->force_animation(7);
        }
        media.play_id(SOUND_COMMON_BOMBACTIVATE_172, -1, 1);
    }
    event_1623_19_end: ;
}
void Frames::event_func_4406()
{
    // event 1624_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1624_19_end;
        monitorbomb_580_instances.clear_selection();
        slimefloor_856_instances.clear_selection();
        if (!check_overlap(monitorbomb_580_instances, slimefloor_856_instances)) goto event_1624_19_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
            ((Active*)*it)->set_layer(3-1);
        }
    }
    event_1624_19_end: ;
}
void Frames::event_func_4407()
{
    // event 1625_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1625_19_end;
        monitorbomb_580_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (frame_left()-200))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto event_1625_19_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1625_19_end: ;
}
void Frames::event_func_4408()
{
    // event 1626_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1626_19_end;
        monitorbomb_580_instances.clear_selection();
        slimeraft_860_instances.clear_selection();
        if (!check_overlap(monitorbomb_580_instances, slimeraft_860_instances)) goto event_1626_19_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1626_19_end: ;
}
void Frames::event_func_4409()
{
    // event 1627_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1627_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(7)) <= (0))) goto event_1627_19_end;
        monitorbomb_580_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosschompersnake_858_instances))->get_box_index(2)-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosschompersnake_858_instances))->get_box_index(0)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(bosschompersnake_858_instances))->get_box_index(3)-16))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(bosschompersnake_858_instances))->get_box_index(1)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!monitorbomb_580_instances.has_selection()) goto event_1627_19_end;
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(7, 150);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.sub(0, 10);
        ((Active*)get_instance(bosschompersnake_858_instances))->force_animation(7);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
    }
    event_1627_19_end: ;
}
void Frames::event_func_4410()
{
    // event 1628_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1628_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(7)) <= (0))) goto event_1628_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(6)) == (1))) goto event_1628_19_end;
        if (!((((Active*)get_instance(bosschompersnakemouth_859_instances))->get_frame()) > (2))) goto event_1628_19_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->get_x()) > (((Active*)get_instance(bosschompersnake_858_instances))->get_box_index(2)-40))) goto event_1628_19_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->get_x()) < (((Active*)get_instance(bosschompersnake_858_instances))->get_box_index(2)))) goto event_1628_19_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->get_y()) < (((Active*)get_instance(bosschompersnake_858_instances))->get_box_index(3)))) goto event_1628_19_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->get_y()) > (((Active*)get_instance(bosschompersnake_858_instances))->get_box_index(1)+32))) goto event_1628_19_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (2))) goto event_1628_19_end;
        monitorbomb_580_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(7, 150);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.sub(0, 5);
        ((Active*)get_instance(bosschompersnakemouth_859_instances))->force_animation(0);
        ((Active*)get_instance(bosschompersnakemouth_859_instances))->force_frame(9);
        ((Active*)get_instance(bosschompersnakemouth_859_instances))->restore_frame();
        ((Active*)get_instance(bosschompersnake_858_instances))->force_animation(7);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
    }
    event_1628_19_end: ;
}
void Frames::event_func_4411()
{
    // event 1629_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1629_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(7)) <= (0))) goto event_1629_19_end;
        minibosschomperhitbox_835_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_835_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!minibosschomperhitbox_835_instances.has_selection()) goto event_1629_19_end;
        monitorbomb_580_instances.clear_selection();
        for (ObjectIterator it(monitorbomb_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(7, 100);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.sub(0, 8);
        ((Active*)get_instance(bosschompersnakemouth_859_instances))->force_animation(0);
        ((Active*)get_instance(bosschompersnakemouth_859_instances))->force_frame(9);
        ((Active*)get_instance(bosschompersnakemouth_859_instances))->restore_frame();
        ((Active*)get_instance(bosschompersnake_858_instances))->force_animation(7);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(false);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
        media.play_id(SOUND_COMMON_BOSSHIT_47, -1, 1);
        media.stop_sample(SOUND_COMMON_STRIKE_23);
    }
    event_1629_19_end: ;
}
void Frames::event_func_4412()
{
    // event 1630_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1630_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(7)) > (1))) goto event_1630_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.sub(7, 1);
        minibosschomperhitbox_835_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1630_19_end: ;
}
void Frames::event_func_4413()
{
    // event 1631_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1631_19_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1631_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(7)) > (1))) goto event_1631_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->set_direction((((Active*)get_instance(bosschompersnake_858_instances))->get_direction()+1)%MathHelper()%2);
        ((Active*)get_instance(bosschompersnakemouth_859_instances))->set_direction(((Active*)get_instance(bosschompersnake_858_instances))->get_direction());
        bosschompersnakesegment_857_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_857_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(bosschompersnake_858_instances))->get_direction());
        }
    }
    event_1631_19_end: ;
}
void Frames::event_func_4414()
{
    // event 1632_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1)) goto event_1632_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(7)) == (1))) goto event_1632_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.sub(7, 1);
        ((Active*)get_instance(bosschompersnake_858_instances))->force_animation(0);
        ((Active*)get_instance(bosschompersnakemouth_859_instances))->set_direction(0);
        ((Active*)get_instance(bosschompersnake_858_instances))->set_direction(0);
        bosschompersnakesegment_857_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_857_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        minibosschomperhitbox_835_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 30);
        }
    }
    event_1632_19_end: ;
}
void Frames::event_func_4415()
{
    // event 1633_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1)) goto event_1633_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(0)) <= (0))) goto event_1633_19_end;
        if (not_always_1633_19 > loop_count) {
            not_always_1633_19 = loop_count + 2;
            goto event_1633_19_end;
        }
        not_always_1633_19 = loop_count + 2;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_83);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 6);
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
            group_main_engine_level_specific_methods_play_bgm_1 = false;
    
            group_pause_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1) {
            group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1 = true;
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_1633_19_end: ;
}
void Frames::event_func_4416()
{
    // event 1634_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1634_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.add(14, 1);
    }
    event_1634_19_end: ;
}
void Frames::event_func_4417()
{
    // event 1635_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1635_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(0)) <= (0))) goto event_1635_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) <= (40))) goto event_1635_19_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 2);
            effectsexplosion06_329_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->set_x(((Active*)get_instance(bosschompersnake_858_instances))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bosschompersnake_858_instances))->get_y()-40+randrange_event(81));
            ((Active*)*it)->force_speed(100);
        }
        {
            if (loops == NULL) goto dynamic_1635_19_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1635_19_1_end;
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
        dynamic_1635_19_1_end: ;
        // {}
        // {(329, 2): 'effectsexplosion06_329_instances'}
    }
    event_1635_19_end: ;
}
void Frames::event_func_4418()
{
    // event 1636_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1636_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(0)) <= (0))) goto event_1636_19_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1636_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) > (40))) goto event_1636_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) < (120))) goto event_1636_19_end;
        effectsexplosion06_329_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(0, 0), 2);
            effectsexplosion06_329_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, -1);
            ((Active*)*it)->set_x(((Active*)get_instance(bosschompersnake_858_instances))->get_x()-40+randrange_event(81));
            ((Active*)*it)->set_y(((Active*)get_instance(bosschompersnake_858_instances))->get_y()-40+randrange_event(81));
        }
        {
            if (loops == NULL) goto dynamic_1636_19_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1636_19_1_end;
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
        dynamic_1636_19_1_end: ;
        // {}
        // {(329, 2): 'effectsexplosion06_329_instances'}
    }
    event_1636_19_end: ;
}
void Frames::event_func_4419()
{
    // event 1637_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1637_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(0)) <= (0))) goto event_1637_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) == (40))) goto event_1637_19_end;
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(2, 0);
    }
    event_1637_19_end: ;
}
void Frames::event_func_4420()
{
    // event 1638_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1638_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) > (40))) goto event_1638_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) < (160))) goto event_1638_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(12, get_max(((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(12)-1, 5));
        bosschompersnakesegment_857_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_857_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-1, 5));
        }
    }
    event_1638_19_end: ;
}
void Frames::event_func_4421()
{
    // event 1639_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1639_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) == (160))) goto event_1639_19_end;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        levelcardfade_478_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_478(0, 0), 7);
            levelcardfade_478_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        bosschompersnakesegment_857_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_857_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bosschompersnake_858_instances))->set_visible(false);
    }
    event_1639_19_end: ;
}
void Frames::event_func_4422()
{
    // event 1640_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1640_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) > (160))) goto event_1640_19_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_1640_19_end: ;
}
void Frames::event_func_4423()
{
    // event 1641_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1641_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) > (160))) goto event_1641_19_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1641_19_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1641_19_end: ;
}
void Frames::event_func_4424()
{
    // event 1642_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1642_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) == (210))) goto event_1642_19_end;
        media.play_id(SOUND_SLIME_RISE_254, -1, 1);
    }
    event_1642_19_end: ;
}
void Frames::event_func_4425()
{
    // event 1643_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1643_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) > (210))) goto event_1643_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) < (230))) goto event_1643_19_end;
        FrameObject * single_instance_1643_19_0; single_instance_1643_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosschompersnake_858_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1643_19_0 == NULL)
                    single_instance_1643_19_0 = new_obj;
            }
        }
        if (single_instance_1643_19_0 == NULL) {
            single_instance_1643_19_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1643_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1643_19_0))->alterables->values.set(5, 99);
        ((Active*)((Active*)single_instance_1643_19_0))->alterables->values.set(1, -3-randrange_event(4));
        ((Active*)((Active*)single_instance_1643_19_0))->alterables->values.set(0, -4+randrange_event(9));
    }
    event_1643_19_end: ;
}
void Frames::event_func_4426()
{
    // event 1644_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1)) goto event_1644_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) > (340))) goto event_1644_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1644_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1644_19_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, slimefloor_856_instances)) goto event_1644_19_end;
        if (not_always_1644_19 > loop_count) {
            not_always_1644_19 = loop_count + 2;
            goto event_1644_19_end;
        }
        not_always_1644_19 = loop_count + 2;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
            group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1 = false;
    
            group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1 = false;
    
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerreflect_464_instances))->alterables->values.set(0, 0);
    }
    event_1644_19_end: ;
}
void Frames::event_func_4427()
{
    // event 1645_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1)) goto event_1645_19_end;
        scrollingbrick_862_instances.clear_selection();
        for (ObjectIterator it(scrollingbrick_862_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)-((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->move_front();
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+4)%MathHelper()%128);
        }
        slimefloor_856_instances.clear_selection();
        for (ObjectIterator it(slimefloor_856_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)+4)%MathHelper()%128);
            ((Active*)*it)->move_front();
        }
    }
    event_1645_19_end: ;
}
void Frames::event_func_4428()
{
    // event 1646_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1)) goto event_1646_19_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1646_19_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1646_19_end: ;
}
void Frames::event_func_4429()
{
    // event 1647_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1647_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->set_y(((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(5))*((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(12));
        bosschompersnakesegment_857_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_857_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(4)+sin_deg(((Active*)*it)->alterables->values.get(2))*((Active*)*it)->alterables->values.get(1));
        }
        ((Active*)get_instance(bosschompersnake_858_instances))->set_angle(sin_deg(((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(5)-45)*((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(12)*0.25, 0);
        {
            FrameObject * parent = ((Active*)get_instance(bosschompersnake_858_instances));
            if (parent == NULL) goto pos_end_1647_19_0;
            ((Active*)get_instance(bosschompersnakemouth_859_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1647_19_0: ;
        }
        ((Active*)get_instance(bosschompersnakemouth_859_instances))->set_angle(sin_deg(((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(5)-45)*((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(12)*0.25, 0);
        for (ObjectIterator it(bosschompersnakesegment_857_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosschompersnake_858_instances))->get_x()-((Active*)*it)->alterables->values.get(0)*56);
        }
        minibosschomperhitbox_835_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_835_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(2000);
        }
    }
    event_1647_19_end: ;
}
void Frames::event_func_4430()
{
    // event 1648_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1648_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (1))) goto event_1648_19_end;
        minibosschomperhitbox_835_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_835_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bosschompersnake_858_instances));
            if (parent == NULL) goto pos_end_1648_19_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -32, parent->get_y() + 6);
            pos_end_1648_19_0: ;
        }
    }
    event_1648_19_end: ;
}
void Frames::event_func_4431()
{
    // event 1649_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1649_19_end;
        minibosschomperhitbox_835_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_835_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1))) { it.deselect(); continue; }
        }
        if (!minibosschomperhitbox_835_instances.has_selection()) goto event_1649_19_end;
        if (not_always_1649_19 > loop_count) {
            not_always_1649_19 = loop_count + 2;
            goto event_1649_19_end;
        }
        not_always_1649_19 = loop_count + 2;
        {
            ((Active*)get_instance(bosschompersnake_858_instances))->set_shader(Render::INVERT);
        }
        {
            ((Active*)get_instance(bosschompersnakemouth_859_instances))->set_shader(Render::INVERT);
        }
    }
    event_1649_19_end: ;
}
void Frames::event_func_4432()
{
    // event 1650_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1650_19_end;
        minibosschomperhitbox_835_instances.clear_selection();
        for (ObjectIterator it(minibosschomperhitbox_835_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (1))) { it.deselect(); continue; }
        }
        if (!minibosschomperhitbox_835_instances.has_selection()) goto event_1650_19_end;
        if (not_always_1650_19 > loop_count) {
            not_always_1650_19 = loop_count + 2;
            goto event_1650_19_end;
        }
        not_always_1650_19 = loop_count + 2;
        {
            ((Active*)get_instance(bosschompersnake_858_instances))->set_shader(Render::NONE);
        }
        {
            ((Active*)get_instance(bosschompersnakemouth_859_instances))->set_shader(Render::NONE);
        }
    }
    event_1650_19_end: ;
}
void Frames::event_func_4433()
{
    // event 1651_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1651_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(6)) == (0))) goto event_1651_19_end;
        if (not_always_1651_19 > loop_count) {
            not_always_1651_19 = loop_count + 2;
            goto event_1651_19_end;
        }
        not_always_1651_19 = loop_count + 2;
        ((Active*)get_instance(bosschompersnakemouth_859_instances))->force_animation(0);
    }
    event_1651_19_end: ;
}
void Frames::event_func_4434()
{
    // event 1652_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1652_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(6)) == (1))) goto event_1652_19_end;
        if (not_always_1652_19 > loop_count) {
            not_always_1652_19 = loop_count + 2;
            goto event_1652_19_end;
        }
        not_always_1652_19 = loop_count + 2;
        ((Active*)get_instance(bosschompersnakemouth_859_instances))->force_animation(10);
    }
    event_1652_19_end: ;
}
void Frames::event_func_4435()
{
    // event 1661_19
    {
        if (!(group_main_engine_1)) goto event_1661_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1661_19_end;
        if (once_condition_1661_19) goto event_1661_19_end;
        once_condition_1661_19 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 45)) == (0))) goto event_1661_19_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (300000))) goto event_1661_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 45);
    }
    event_1661_19_end: ;
}
void Frames::event_func_4436()
{
    // event 1662_19
    {
        if (!(group_main_engine_1)) goto event_1662_19_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1662_19_end;
        if (once_condition_1662_19) goto event_1662_19_end;
        once_condition_1662_19 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 25)) == (0))) goto event_1662_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 21)) > (0))) goto event_1662_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 22)) > (0))) goto event_1662_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 23)) > (0))) goto event_1662_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 24)) > (0))) goto event_1662_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 25)) > (0))) goto event_1662_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 26)) > (0))) goto event_1662_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 27)) > (0))) goto event_1662_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 28)) > (0))) goto event_1662_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 29)) > (0))) goto event_1662_19_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 30)) > (0))) goto event_1662_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 25);
    }
    event_1662_19_end: ;
}
void Frames::event_func_4437()
{
    // event 1663_19
    {
        if (!(group_main_engine_1)) goto event_1663_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) == (1))) goto event_1663_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1663_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_1663_19_end: ;
}
void Frames::event_func_4438()
{
    // event 1664_19
    {
        if (!(group_main_engine_1)) goto event_1664_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) == (1))) goto event_1664_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1664_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_1664_19_end: ;
}
void Frames::event_func_4439()
{
    // event 1665_19
    {
        if (!(group_main_engine_1)) goto event_1665_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) == (1))) goto event_1665_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_1665_19_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1665_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1665_19_end: ;
}
void Frames::event_func_4440()
{
    // event 1666_19
    {
        if (!(group_main_engine_1)) goto event_1666_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) == (1))) goto event_1666_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_1666_19_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1666_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1666_19_end: ;
}
void Frames::event_func_4441()
{
    // event 1667_19
    {
        if (!(group_main_engine_1)) goto event_1667_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) == (1))) goto event_1667_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1667_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (21))) goto event_1667_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_1667_19_end: ;
}
void Frames::event_func_4442()
{
    // event 1668_19
    {
        if (!(group_main_engine_1)) goto event_1668_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) == (1))) goto event_1668_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_1668_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (26))) goto event_1668_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_1668_19_end: ;
}
void Frames::event_func_4443()
{
    // event 1669_19
    {
        if (!(group_main_engine_1)) goto event_1669_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) == (1))) goto event_1669_19_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_1669_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_1669_19_end: ;
}
