#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_8844()
{
    // event 27_35
    {
        if (!(group_main_engine_1)) goto event_27_35_end;
        levelparallaxpiece0_482_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0_482_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.99);
            ((SystemBox*)*it)->alterables->values.set(4, 0.99);
        }
        levelparallaxpiece1_2_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_2_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.97);
            ((SystemBox*)*it)->alterables->values.set(4, 0.97);
        }
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(3, 0.98);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(4, 0.98);
        ((SystemBox*)get_instance(levelparallaxpiece3_485_instances))->alterables->values.set(6, -0.05);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(3, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(4, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece4_486_instances))->alterables->values.set(6, -0.2);
        levelparallaxpiece5_527_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece5_527_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.7);
            ((SystemBox*)*it)->alterables->values.set(4, 0.97);
        }
        levelparallaxpiece6_528_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6_528_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.5);
            ((SystemBox*)*it)->alterables->values.set(4, 0.9);
        }
        for (ObjectIterator it(levelparallaxpiece0_482_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -0.01);
        }
        for (ObjectIterator it(levelparallaxpiece1_2_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -0.1);
        }
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(6, -0.4);
        for (ObjectIterator it(levelparallaxpiece5_527_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -3);
        }
        for (ObjectIterator it(levelparallaxpiece6_528_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -6);
        }
        levelparallaxpiece7_781_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece7_781_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.6);
            ((SystemBox*)*it)->alterables->values.set(4, 0.94);
            ((SystemBox*)*it)->alterables->values.set(6, -4.5);
        }
        levelparallaxsbnight2_2167_instances.clear_selection();
        for (ObjectIterator it(levelparallaxsbnight2_2167_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.97);
            ((SystemBox*)*it)->alterables->values.set(4, 0.97);
            ((SystemBox*)*it)->alterables->values.set(6, -0.1);
        }
        levelparallaxsbnight1_2165_instances.clear_selection();
        for (ObjectIterator it(levelparallaxsbnight1_2165_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.99);
            ((SystemBox*)*it)->alterables->values.set(4, 0.99);
            ((SystemBox*)*it)->alterables->values.set(6, -0.01);
        }
    }
    event_27_35_end: ;
}
void Frames::event_func_8845()
{
    // event 1431_35
    {
        if (!(group_main_engine_1)) goto event_1431_35_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        switchdoor_752_instances.clear_selection();
        spread_value(switchdoor_752_instances, 0, 0);
        spread_value(switchplatform_2225_instances, 2, 0);
    }
    event_1431_35_end: ;
}
void Frames::event_func_8846()
{
    // event 1487_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_play_bgm_1)) goto event_1487_35_end;
        if (!((global_values->get(4)) >= (0))) goto event_1487_35_end;
        if (!((global_values->get(4)) < (99))) goto event_1487_35_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1487_35_end: ;
}
void Frames::event_func_8847()
{
    // event 1488_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_play_bgm_1)) goto event_1488_35_end;
        if (!((global_values->get(4)) >= (99))) goto event_1488_35_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1488_35_end: ;
}
void Frames::event_func_8848()
{
    // event 1495_35
    {
        if (!(group_main_engine_1)) goto event_1495_35_end;
        if (!((global_values->get(4)) == (99))) goto event_1495_35_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1) {
            group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 = true;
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
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(guipause_470_instances))->force_frame(2);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(6)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        monitorrings_424_instances.clear_selection();
        for (ObjectIterator it(monitorrings_424_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
            group_main_engine_interface_and_post_processing_methods_all_shields_1 = false;
    
    }
    event_1495_35_end: ;
}
void Frames::event_func_8849()
{
    // event 1610_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_hub_area_1)) goto event_1610_35_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(4))) goto event_1610_35_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!switchplatform_2225_instances.has_selection()) goto event_1610_35_end;
        levelshipname1_2226_instances.clear_selection();
        for (ObjectIterator it(levelshipname1_2226_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(1, 24);
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1610_35_end: ;
}
void Frames::event_func_8850()
{
    // event 1611_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_hub_area_1)) goto event_1611_35_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(5))) goto event_1611_35_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!switchplatform_2225_instances.has_selection()) goto event_1611_35_end;
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(1, 24);
        }
        levelshipname2_2227_instances.clear_selection();
        for (ObjectIterator it(levelshipname2_2227_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1611_35_end: ;
}
void Frames::event_func_8851()
{
    // event 1612_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_hub_area_1)) goto event_1612_35_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(6))) goto event_1612_35_end;
        switchplatform_2225_instances.clear_selection();
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!switchplatform_2225_instances.has_selection()) goto event_1612_35_end;
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(1, 24);
        }
        levelshipname3_2228_instances.clear_selection();
        for (ObjectIterator it(levelshipname3_2228_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(switchplatform_2225_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1612_35_end: ;
}
void Frames::event_func_8852()
{
    // event 1613_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_hub_area_1)) goto event_1613_35_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(4))) goto event_1613_35_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!effectwarning_1189_instances.has_selection()) goto event_1613_35_end;
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1613_35_end: ;
}
void Frames::event_func_8853()
{
    // event 1614_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_hub_area_1)) goto event_1614_35_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(5))) goto event_1614_35_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!effectwarning_1189_instances.has_selection()) goto event_1614_35_end;
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1614_35_end: ;
}
void Frames::event_func_8854()
{
    // event 1615_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_hub_area_1)) goto event_1615_35_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(6))) goto event_1615_35_end;
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (2))) { it.deselect(); continue; }
        }
        if (!effectwarning_1189_instances.has_selection()) goto event_1615_35_end;
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1615_35_end: ;
}
void Frames::event_func_8855()
{
    // event 1616_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1616_35_end;
        bosskujackertail_2229_instances.clear_selection();
        spread_value(bosskujackertail_2229_instances, 0, 0);
        bosskujackerwing1_2235_instances.clear_selection();
        spread_value(bosskujackerwing1_2235_instances, 0, 0);
        bosskujackerwing2_2236_instances.clear_selection();
        spread_value(bosskujackerwing2_2236_instances, 0, 0);
        for (ObjectIterator it(bosskujackertail_2229_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((((Active*)*it)->alterables->values.get_int(0)%MathHelper()%2)*2-1)*((((Active*)*it)->alterables->values.get_int(0)+1)/MathHelper()/2)*20);
        }
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(4, ((Active*)get_instance(bosskujackerbase_2232_instances))->get_x());
        ((Active*)get_instance(bosskujackerbase_2232_instances))->alterables->values.set(5, ((Active*)get_instance(bosskujackerbase_2232_instances))->get_y());
        bosskujackerhead2_2233_instances.clear_selection();
        spread_value(bosskujackerhead2_2233_instances, 0, 0);
        for (ObjectIterator it(bosskujackerhead2_2233_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, bosskujackerhead2_2233_instances.size()-((Active*)*it)->alterables->values.get(0));
        }
        bosskujackertailtarget_2234_instances.clear_selection();
        spread_value(bosskujackertailtarget_2234_instances, 3, 0);
        bosskujackerhead_2238_instances.clear_selection();
        for (ObjectIterator it(bosskujackerhead_2238_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (ObjectIterator it(bosskujackertailtarget_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        global_values->set(23, 1);
    }
    event_1616_35_end: ;
}
void Frames::event_func_8856()
{
    // event 1617_35
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_cannon_fire_1)) goto event_1617_35_end;
        effectwarning_1189_instances.clear_selection();
        spread_value(effectwarning_1189_instances, 0, 0);
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*10);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
        }
        spread_value(effectwarning_1189_instances, 8, 0);
        levelairship1_2184_instances.clear_selection();
        spread_value(levelairship1_2184_instances, 8, 0);
        for (ObjectIterator it(levelairship1_2184_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->values.get(8));
        }
    }
    event_1617_35_end: ;
}
void Frames::event_func_8857()
{
    // event 1969_35
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1969_35_end;
        if (!((global_values->get(4)) > (0))) goto event_1969_35_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(4);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1969_35_end: ;
}
void Frames::on_frame_36_start_events()
{
    event_func_5634();
    event_func_8840();
    event_func_8841();
    event_func_8842();
    event_func_4271();
    event_func_3400();
    event_func_4456();
    event_func_8843();
    event_func_2790();
    event_func_2791();
    event_func_2792();
    event_func_2793();
    event_func_2794();
    event_func_2795();
    event_func_2796();
    event_func_2797();
    event_func_2798();
    event_func_2799();
    event_func_2800();
    event_func_2801();
    event_func_2802();
    event_func_2803();
    event_func_3402();
    event_func_8844();
    event_func_3404();
    event_func_4121();
    event_func_4122();
    event_func_2804();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_3405();
    event_func_2809();
    event_func_2810();
    event_func_2811();
    event_func_2812();
    event_func_2813();
    event_func_2814();
    event_func_2815();
    event_func_2816();
    event_func_3407();
    event_func_3408();
    event_func_8845();
    event_func_2817();
    event_func_8846();
    event_func_8847();
    event_func_8848();
    event_func_8849();
    event_func_8850();
    event_func_8851();
    event_func_8852();
    event_func_8853();
    event_func_8854();
    event_func_8855();
    event_func_8856();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_8857();
    event_func_5834();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_36_init()
{
    index = 35;
    width = 3200;
    height = 2400;
    virtual_width = 3200;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_36_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.25, 0.25, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    layers[4].init(4, 1.0, 1.0, true, false, false);
    layers[5].init(5, 1.0, 1.0, true, false, false);
    layers[6].init(6, 0.0, 0.0, true, false, false);
    layers[7].init(7, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &shipplatform1_2218_instances, &shipplatform2_2219_instances, &shipplatform3_2220_instances, &levelsbplatform1_2221_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &shipplatform1_2218_instances, &shipplatform2_2219_instances, &shipplatform3_2220_instances, &levelsbplatform1_2221_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&bosskujackertailtarget_2234_instances, &bosskujackerhead_2238_instances, NULL};
    qualifier_20.set(2, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxsbnight1_2165_instances, &levelparallaxpiece1_2_instances, &levelparallaxsbnight2_2167_instances, &levelparallaxpiece3_485_instances, &levelparallaxpiece4_486_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, &levelparallaxpiece7_781_instances, NULL};
    qualifier_0.set(10, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &switchdoor_752_instances, &switchplatform_2225_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelsbplatform1_2221_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelsbplatform1_2221_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2164(0, -8), 0);
    add_background_object(create_levelparallaxsbnight1_2165(480, -8), 0);
    add_background_object(create_levelparallaxpiece1_2166(0, 160), 0);
    add_background_object(create_levelparallaxsbnight2_2167(480, 160), 0);
    add_background_object(create_levelparallaxpiece3_2168(0, 80), 0);
    add_background_object(create_levelparallaxpiece4_2169(0, 224), 0);
    add_background_object(create_levelparallaxpiece2_2170(0, 264), 0);
    add_background_object(create_levelparallaxpiece5_2171(0, 192), 0);
    add_background_object(create_levelparallaxpiece6_2172(8, 208), 0);
    add_background_object(create_levelparallaxpiece7_2173(0, 0), 0);
    add_object(create_levelairship1_2184(763, 328), 1);
    add_object(create_levelairship1_2184(259, 320), 1);
    add_object(create_levelairship1_2184(491, 288), 1);
    add_background_object(create_quickbackdrop6_2185(1104, 1176), 2);
    add_background_object(create_sbflagpole_2186(1816, 432), 2);
    add_background_object(create_sbflagpole_2186(2328, 656), 2);
    add_background_object(create_shipmast_2187(1216, 848), 2);
    add_background_object(create_shipmast2_2188(1216, 1040), 2);
    add_background_object(create_shipmast2_2188(1216, 1040), 2);
    add_background_object(create_shipmast_2187(1792, 912), 2);
    add_background_object(create_shipmast_2187(1792, 528), 2);
    add_background_object(create_shipmast2_2188(1792, 1040), 2);
    add_background_object(create_shipmast_2187(672, 656), 2);
    add_background_object(create_shipmast2_2188(672, 952), 2);
    add_background_object(create_shipmast_2187(2304, 880), 2);
    add_background_object(create_shipmast_2187(2304, 752), 2);
    add_background_object(create_shipmast2_2188(2304, 1120), 2);
    add_background_object(create_ship19_2189(960, 336), 2);
    add_background_object(create_ship18_2190(2016, 728), 2);
    add_background_object(create_ship17_2191(496, 688), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(3200, -91), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-108, 519), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_579(-216, 176), 2);
    add_object(create_objectjumppad_547(-104, 576), 2);
    add_object(create_objectfuel_545(-148, 524), 2);
    add_object(create_switchplatformmask_2192(2448, 1152), 2);
    add_object(create_switchplatformmask_2192(872, 1024), 2);
    add_object(create_switchplatformmask_2192(1704, 1152), 2);
    add_object(create_levelzaoflag_2193(695, 574), 2);
    add_object(create_levelzaoflag_2193(1815, 446), 2);
    add_object(create_levelzaoflag_2193(2327, 670), 2);
    add_object(create_leveldarksky_2194(0, 0), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_blimpcable1_2195(1960, 1168), 3);
    add_background_object(create_blimpcable1_2195(944, 1040), 3);
    add_background_object(create_blimpcable1_2195(944, 888), 3);
    add_background_object(create_blimpcable1_2195(928, 952), 3);
    add_background_object(create_blimpcable1_2195(912, 1016), 3);
    add_background_object(create_blimpcable1_2195(896, 1080), 3);
    add_background_object(create_ship24_2196(960, 1096), 3);
    add_background_object(create_ship30_2197(960, 1136), 3);
    add_background_object(create_ship30_2197(960, 1152), 3);
    add_background_object(create_ship24_2196(1024, 1112), 3);
    add_background_object(create_ship31_2198(784, 1176), 3);
    add_background_object(create_ship30_2197(1024, 1152), 3);
    add_background_object(create_ship30_2197(832, 1184), 3);
    add_background_object(create_ship30_2197(896, 1184), 3);
    add_background_object(create_shipbottomsail_2199(960, 1496), 3);
    add_background_object(create_shipbottomsail_2199(1256, 1456), 3);
    add_background_object(create_shipbottomsail_2199(1336, 1432), 3);
    add_background_object(create_shipbottomsail_2199(1024, 1472), 3);
    add_background_object(create_shipbottomsail_2199(768, 1472), 3);
    add_background_object(create_shipbottomsail_2199(1080, 1432), 3);
    add_background_object(create_ship28_2200(1712, 1376), 3);
    add_background_object(create_ship13_2201(1936, 1176), 3);
    add_background_object(create_ship21_2202(2192, 1168), 3);
    add_background_object(create_ship20_2203(608, 1008), 3);
    add_background_object(create_ship24_2196(704, 1032), 3);
    add_background_object(create_ship23_2204(688, 1096), 3);
    add_background_object(create_shipplatformlong_2205(784, 1208), 3);
    add_background_object(create_ship16_2206(1248, 1280), 3);
    add_background_object(create_ship16_2206(1376, 1280), 3);
    add_background_object(create_ship16_2206(1504, 1280), 3);
    add_background_object(create_ship16_2206(1632, 1280), 3);
    add_background_object(create_ship16_2206(1760, 1280), 3);
    add_background_object(create_ship16_2206(1888, 1280), 3);
    add_background_object(create_ship16_2206(2016, 1280), 3);
    add_background_object(create_ship16_2206(2144, 1280), 3);
    add_background_object(create_ship16_2206(1120, 1280), 3);
    add_background_object(create_ship20_2203(640, 1016), 3);
    add_background_object(create_ship24_2196(768, 1048), 3);
    add_background_object(create_ship24_2196(832, 1064), 3);
    add_background_object(create_ship24_2196(896, 1080), 3);
    add_background_object(create_ship26_2207(832, 1560), 3);
    add_background_object(create_ship26_2207(896, 1552), 3);
    add_background_object(create_ship26_2207(960, 1544), 3);
    add_background_object(create_ship26_2207(1024, 1536), 3);
    add_background_object(create_ship26_2207(1088, 1528), 3);
    add_background_object(create_ship26_2207(1152, 1520), 3);
    add_background_object(create_ship26_2207(1216, 1512), 3);
    add_background_object(create_ship28_2200(1512, 1456), 3);
    add_background_object(create_ship27_2208(1280, 1496), 3);
    add_background_object(create_ship28_2200(1552, 1440), 3);
    add_background_object(create_ship28_2200(1592, 1424), 3);
    add_background_object(create_ship28_2200(1632, 1408), 3);
    add_background_object(create_ship28_2200(1672, 1392), 3);
    add_background_object(create_ship29_2209(1736, 1392), 3);
    add_background_object(create_ship26_2207(768, 1568), 3);
    add_background_object(create_shipthrusterfront_2210(1040, 1504), 3);
    add_background_object(create_shipthrusterend_2211(656, 1504), 3);
    add_background_object(create_ship22_2212(776, 1208), 3);
    add_background_object(create_shipthrustermid_2213(752, 1504), 3);
    add_background_object(create_shipbottomsailshadow_2214(968, 1392), 3);
    add_background_object(create_shipthrusterfront_2210(1040, 1392), 3);
    add_background_object(create_shipthrustermid_2213(752, 1392), 3);
    add_background_object(create_shipthrusterend_2211(656, 1392), 3);
    add_background_object(create_ship25_2215(1088, 1128), 3);
    add_background_object(create_ship31_2198(784, 1112), 3);
    add_background_object(create_ship30_2197(832, 1120), 3);
    add_background_object(create_ship30_2197(896, 1120), 3);
    add_background_object(create_sbsigndown_2216(672, -208), 3);
    add_background_object(create_sbmetalshippanel_2217(1688, 2416), 3);
    add_background_object(create_sbflagpole_2186(696, 560), 3);
    add_background_object(create_blimpcable1_2195(2040, 848), 3);
    add_background_object(create_blimpcable1_2195(2024, 912), 3);
    add_background_object(create_blimpcable1_2195(2008, 976), 3);
    add_background_object(create_blimpcable1_2195(1992, 1040), 3);
    add_background_object(create_blimpcable1_2195(1976, 1104), 3);
    add_background_object(create_blimpcable1_2195(2008, 1144), 3);
    add_object(create_playerstartingpoint_375(949, 1189), 3);
    add_object(create_shipplatform1_2218(608, 1008), 3);
    add_object(create_shipplatform1_2218(672, 1024), 3);
    add_object(create_shipplatform1_2218(736, 1040), 3);
    add_object(create_shipplatform1_2218(800, 1056), 3);
    add_object(create_shipplatform2_2219(784, 1208), 3);
    add_object(create_shipplatform1_2218(864, 1072), 3);
    add_object(create_shipplatform1_2218(928, 1088), 3);
    add_object(create_shipplatform1_2218(992, 1104), 3);
    add_object(create_shipplatform1_2218(1048, 1118), 3);
    add_object(create_shipplatform2_2219(912, 1208), 3);
    add_object(create_shipplatform2_2219(1040, 1208), 3);
    add_object(create_shipplatform2_2219(1168, 1208), 3);
    add_object(create_shipplatform2_2219(1296, 1208), 3);
    add_object(create_shipplatform2_2219(1424, 1208), 3);
    add_object(create_shipplatform2_2219(1552, 1208), 3);
    add_object(create_shipplatform2_2219(1680, 1208), 3);
    add_object(create_shipplatform2_2219(1808, 1208), 3);
    add_object(create_shipplatform2_2219(1936, 1208), 3);
    add_object(create_shipplatform2_2219(2064, 1208), 3);
    add_object(create_shipplatform3_2220(2192, 1168), 3);
    add_object(create_levelsbplatform1_2221(1240, 1104), 3);
    add_object(create_levelsbplatformflame1_2222(1239, 1122), 3);
    add_object(create_switchdoor_2224(672, -168), 3);
    add_object(create_switchplatform_2225(2448, 1152), 3);
    add_object(create_levelsbplatform1_2221(1808, 1104), 3);
    add_object(create_levelsbplatformflame1_2222(1807, 1122), 3);
    add_object(create_layerchangeswitch2_1363(744, -136), 3);
    add_object(create_effectwarning_1637(2156, 1192), 3);
    add_object(create_effectwarning_1637(1180, 1192), 3);
    add_object(create_effectwarning_1637(1460, 1192), 3);
    add_object(create_switchplatform_2225(872, 1024), 3);
    add_object(create_switchplatform_2225(1704, 1152), 3);
    add_object(create_levelshipname1_2226(1700, 1087), 3);
    add_object(create_levelshipname2_2227(871, 959), 3);
    add_object(create_levelshipname3_2228(2447, 1079), 3);
    add_object(create_bosskujackertail_2229(1695, -53), 3);
    add_object(create_bosskujackertail_2229(1727, -53), 3);
    add_object(create_bosskujackertail_2229(1759, -53), 3);
    add_object(create_bosskujackertail_2229(1791, -53), 3);
    add_object(create_bosskujackertail_2229(1823, -53), 3);
    add_object(create_bosskujackertail_2229(1855, -53), 3);
    add_object(create_bosskujackertail_2229(1887, -53), 3);
    add_object(create_bosskujackertail_2229(1919, -53), 3);
    add_object(create_bosskujackertail_2229(1951, -53), 3);
    add_object(create_bosskujackerleg2_2230(1847, -288), 3);
    add_object(create_bosskujackerleg1_2231(1784, -288), 3);
    add_object(create_bosskujackerbase_2232(1816, -312), 3);
    add_object(create_bosskujackerhead2_2233(1528, -176), 3);
    add_object(create_bosskujackerhead2_2233(1544, -176), 3);
    add_object(create_bosskujackerhead2_2233(1560, -176), 3);
    add_object(create_bosskujackerhead2_2233(1576, -176), 3);
    add_object(create_bosskujackerhead2_2233(1592, -176), 3);
    add_object(create_bosskujackertailtarget_2234(1692, -207), 3);
    add_object(create_bosskujackertailtarget_2234(1724, -207), 3);
    add_object(create_bosskujackertailtarget_2234(1756, -207), 3);
    add_object(create_bosskujackertailtarget_2234(1788, -207), 3);
    add_object(create_bosskujackertailtarget_2234(1820, -207), 3);
    add_object(create_bosskujackertailtarget_2234(1852, -207), 3);
    add_object(create_bosskujackertailtarget_2234(1884, -207), 3);
    add_object(create_bosskujackertailtarget_2234(1916, -207), 3);
    add_object(create_bosskujackertailtarget_2234(1948, -207), 3);
    add_object(create_bosskujackerwing1_2235(1665, -313), 3);
    add_object(create_bosskujackerwing1_2235(1705, -313), 3);
    add_object(create_bosskujackerwing1_2235(1745, -313), 3);
    add_object(create_bosskujackerwing1_2235(1785, -313), 3);
    add_object(create_bosskujackerwing2_2236(1958, -313), 3);
    add_object(create_bosskujackerwing2_2236(1918, -313), 3);
    add_object(create_bosskujackerwing2_2236(1878, -313), 3);
    add_object(create_bosskujackerwing2_2236(1838, -313), 3);
    add_object(create_bosskujackerpilot_2237(1654, -56), 3);
    add_object(create_bosskujackerhead_2238(1815, -320), 3);
    add_object(create_effectsdust01_349(1297, -199), 3);
    add_object(create_effectschargebeam_2177(1435, -60), 3);
    add_object(create_bosstornado_2239(1400, 1208), 3);
    add_object(create_monitorrings_424(1032, 1176), 3);
    add_object(create_levelsbplatform1_2221(1512, 1048), 3);
    add_object(create_levelsbplatformflame1_2222(1511, 1066), 3);
    add_object(create_sarassteampluginfreedomplanet_26(-72, -128), 3);
    add_object(create_themagister_2240(-184, 734), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_sbflagpole_2186(832, 1112), 4);
    add_background_object(create_blimpcable1_2195(1448, 344), 4);
    add_background_object(create_blimpcable1_2195(1432, 408), 4);
    add_background_object(create_blimpcable1_2195(1416, 472), 4);
    add_background_object(create_blimpcable1_2195(1400, 536), 4);
    add_background_object(create_blimpcable1_2195(1384, 600), 4);
    add_background_object(create_blimpcable1_2195(1368, 664), 4);
    add_background_object(create_blimpcable1_2195(1352, 728), 4);
    add_background_object(create_blimpcable1_2195(1336, 792), 4);
    add_background_object(create_blimpcable1_2195(1320, 856), 4);
    add_background_object(create_blimpcable1_2195(1304, 920), 4);
    add_background_object(create_blimpcable1_2195(1288, 984), 4);
    add_background_object(create_blimpcable1_2195(1272, 1048), 4);
    add_background_object(create_blimpcable1_2195(1256, 1112), 4);
    add_background_object(create_blimpcable1_2195(1248, 1144), 4);
    add_background_object(create_blimpcable1_2195(1152, 504), 4);
    add_background_object(create_blimpcable1_2195(1136, 568), 4);
    add_background_object(create_blimpcable1_2195(1120, 632), 4);
    add_background_object(create_blimpcable1_2195(1104, 696), 4);
    add_background_object(create_blimpcable1_2195(1088, 760), 4);
    add_background_object(create_blimpcable1_2195(1072, 824), 4);
    add_background_object(create_blimpcable1_2195(1056, 888), 4);
    add_background_object(create_blimpcable1_2195(1040, 952), 4);
    add_background_object(create_blimpcable1_2195(1024, 1016), 4);
    add_background_object(create_blimpcable1_2195(1008, 1080), 4);
    add_background_object(create_blimpcable1_2195(992, 1144), 4);
    add_background_object(create_blimpcable1_2195(1008, 696), 4);
    add_background_object(create_blimpcable1_2195(992, 760), 4);
    add_background_object(create_blimpcable1_2195(976, 824), 4);
    add_background_object(create_blimpcable1_2195(960, 888), 4);
    add_background_object(create_blimpcable1_2195(944, 952), 4);
    add_background_object(create_blimpcable1_2195(928, 1016), 4);
    add_background_object(create_blimpcable1_2195(912, 1080), 4);
    add_background_object(create_blimpcable1_2195(896, 1144), 4);
    add_background_object(create_blimpcable1_2195(2168, 728), 4);
    add_background_object(create_blimpcable1_2195(2152, 792), 4);
    add_background_object(create_blimpcable1_2195(2136, 856), 4);
    add_background_object(create_blimpcable1_2195(2120, 920), 4);
    add_background_object(create_blimpcable1_2195(2104, 984), 4);
    add_background_object(create_blimpcable1_2195(2088, 1048), 4);
    add_background_object(create_blimpcable1_2195(2072, 1112), 4);
    add_background_object(create_blimpcable1_2195(2064, 1144), 4);
    add_object(create_levelzaoflag_2193(831, 1126), 4);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_573(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-91, 273), 5);
    add_object(create_playerskincarolbike_399(-104, 264), 5);
    add_object(create_playerskinmilla_463(-91, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_257(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_131(-120, 136), 5);
    add_object(create_playerinput_19(-440, 176), 5);
    add_object(create_player_406(-123, 213), 5);
    add_object(create_playersensorleft_407(-116, 172), 5);
    add_object(create_playersensorleftbig_408(-107, 173), 5);
    add_object(create_playersensorright_409(-92, 172), 5);
    add_object(create_playersensorrightbig_410(-83, 173), 5);
    add_object(create_playersensortop_411(-116, 188), 5);
    add_object(create_playersensortopbig_412(-107, 189), 5);
    add_object(create_playersensorbottom_413(-92, 188), 5);
    add_object(create_playersensorbottombig_414(-83, 189), 5);
    add_object(create_playersensorslopes_415(-67, 173), 5);
    add_object(create_playersensorplatform_416(-67, 189), 5);
    add_object(create_playersensorleftangle_417(-159, 241), 5);
    add_object(create_playersensorrightangle_418(-151, 241), 5);
    add_object(create_playersensorleftedge_419(-159, 209), 5);
    add_object(create_playersensorrightedge_420(-151, 209), 5);
    add_object(create_layerchangeswitch_421(-312, -8), 5);
    add_object(create_layerchangeto0_422(-296, -8), 5);
    add_object(create_layerchangeto1_423(-280, -8), 5);
    add_object(create_objectpetal_319(-295, 81), 5);
    add_object(create_monitorbroken_347(-248, -16), 5);
    add_object(create_monitorrings_424(-248, 16), 5);
    add_object(create_monitorcrystals_341(-248, 48), 5);
    add_object(create_monitorfireshield_345(-248, 80), 5);
    add_object(create_monitormetalshield_346(-248, 112), 5);
    add_object(create_monitorwatershield_344(-248, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_348(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_580(-248, 272), 5);
    add_object(create_effectsdust01_349(-383, 25), 5);
    add_object(create_hazardspikesup_2241(-208, 392), 5);
    add_object(create_hazardspikesdown_2242(-168, 392), 5);
    add_object(create_hazardspikesleft_2243(-128, 392), 5);
    add_object(create_hazardspikesright_2244(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(384, 2007), 5);
    add_object(create_cameralimitbossleft_438(112, 1832), 5);
    add_object(create_cameralimitbossright_439(623, 1840), 5);
    add_object(create_cameralimitbosstop_440(384, 1696), 5);
    add_object(create_cameratriggerboss_441(160, 1520), 5);
    add_object(create_scorevalues_442(-376, -72), 5);
    add_object(create_obj1up_354(-528, 45), 5);
    add_object(create_obj200pts_355(-512, 45), 5);
    add_object(create_obj500pts_443(-488, 45), 5);
    add_object(create_ringsparkle_147(-433, 50), 5);
    add_object(create_sparkle1_317(-433, 103), 5);
    add_object(create_sparkle5_353(-433, 134), 5);
    add_object(create_sparkle2_350(-401, 103), 5);
    add_object(create_sparkle3_351(-369, 103), 5);
    add_object(create_sparkle4_352(-337, 103), 5);
    add_object(create_controllermusic_136(-192, -88), 5);
    add_object(create_stringparser_444(-72, -88), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
    add_object(create_masterinput_20(-464, 176), 5);
    add_object(create_masterlevel_37(-120, -8), 5);
    add_object(create_masterringloss_448(-104, -8), 5);
    add_object(create_thunderspark_356(-400, 40), 5);
    add_object(create_yellowspringupleft_449(-296, 304), 5);
    add_object(create_yellowspringupright_450(-296, 264), 5);
    add_object(create_yellowspringup_451(-296, 184), 5);
    add_object(create_yellowspringright_452(-280, 224), 5);
    add_object(create_yellowspringleft_453(-296, 224), 5);
    add_object(create_yellowspringdown_454(-296, 200), 5);
    add_object(create_redspringupright_455(-336, 264), 5);
    add_object(create_redspringupleft_456(-336, 304), 5);
    add_object(create_redspringup_457(-336, 184), 5);
    add_object(create_redspringright_458(-320, 224), 5);
    add_object(create_redspringleft_459(-336, 224), 5);
    add_object(create_redspringdown_460(-336, 200), 5);
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_inputsp1_21(-416, 176), 5);
    add_object(create_globalinputdata_22(-392, 176), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guienergy_132(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_130(8, 19), 6);
    add_object(create_guiicon_469(135, 12), 6);
    add_object(create_guipause_470(0, 101), 6);
    add_object(create_guilives_471(164, 19), 6);
    add_object(create_guiweaponslot_472(96, -40), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guitimer_581(216, 0), 6);
    add_object(create_dialogbox_583(0, 8), 6);
    add_object(create_dialogbox2_584(-156, 71), 6);
    add_object(create_dialogarrow_585(132, 40), 6);
    add_object(create_dialogtext_586(-148, 8), 6);
    add_object(create_dialogdata_2245(-128, 456), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardactclear4_863(-48, 212), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardactclear1_864(-160, 24), 7);
    add_object(create_levelcardactclear2_865(-88, 88), 7);
    add_object(create_levelcardactclear3_866(-72, 88), 7);
    add_object(create_totalcrystals_871(44, 230), 7);
    add_object(create_levelcardbonus1_867(-12, 109), 7);
    add_object(create_levelcardbonus2_868(76, 109), 7);
    add_object(create_levelcardbonus3_869(-16, -64), 7);
    add_object(create_totalbonus_870(-18, -40), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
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
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_lightning_running = false;
    loop_lightning_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_petal_loss_running = false;
    loop_petal_loss_index = 0;
    loop_player01_interruption_action_running = false;
    loop_player01_interruption_action_index = 0;
    loop_dig_crystals_running = false;
    loop_dig_crystals_index = 0;
    loop_collect_item_running = false;
    loop_collect_item_index = 0;
    loop_iterate_query_me_stop_running = false;
    loop_iterate_query_me_stop_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_reposition_skin_running = false;
    loop_reposition_skin_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_player01detectsensortop_running = false;
    loop_player01detectsensortop_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_process_call_play_music_running = false;
    loop_process_call_play_music_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_cp_running = false;
    loop_cp_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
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
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_tally_running = false;
    loop_tally_index = 0;
    loop_player01detectsensormain_running = false;
    loop_player01detectsensormain_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_link_objects_1_running = false;
    loop_link_objects_1_index = 0;
    loop_rings_ringloss_running = false;
    loop_rings_ringloss_index = 0;
    loop_play_music_0_running = false;
    loop_play_music_0_index = 0;
    loop_play_music_1_running = false;
    loop_play_music_1_index = 0;
    loop_play_music_2_running = false;
    loop_play_music_2_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_play_music_4_running = false;
    loop_play_music_4_index = 0;
    loop_play_music_5_running = false;
    loop_play_music_5_index = 0;
    loop_play_music_6_running = false;
    loop_play_music_6_index = 0;
    loop_play_music_7_running = false;
    loop_play_music_7_index = 0;
    loop_play_music_8_running = false;
    loop_play_music_8_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
    loop_player01detectsensorangles_running = false;
    loop_player01detectsensorangles_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_voice_running = false;
    loop_voice_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_spawn_crystals_running = false;
    loop_spawn_crystals_index = 0;
    loop_player01detectsensorslope_running = false;
    loop_player01detectsensorslope_index = 0;
    loop_start_player_running = false;
    loop_start_player_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_player01down_running = false;
    loop_player01down_index = 0;
    loop_camera_mode2_running = false;
    loop_camera_mode2_index = 0;
    loop_camera_mode1_running = false;
    loop_camera_mode1_index = 0;
    loop_camera_mode0_running = false;
    loop_camera_mode0_index = 0;
    loop_toolsanglecalculator_running = false;
    loop_toolsanglecalculator_index = 0;
    loop_monitorsunstuckfromground_running = false;
    loop_monitorsunstuckfromground_index = 0;
    loop_player01detectsensorleft_running = false;
    loop_player01detectsensorleft_index = 0;
    loop_action_land_running = false;
    loop_action_land_index = 0;
    loop_check_death_running = false;
    loop_check_death_index = 0;
    loop_plaftorms_updateposition_running = false;
    loop_plaftorms_updateposition_index = 0;
    loop_shift_query_me_running = false;
    loop_shift_query_me_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
    loop_stop_player_running = false;
    loop_stop_player_index = 0;
    loop_gui_shiftup_running = false;
    loop_gui_shiftup_index = 0;
    loop_player01wallcollision_running = false;
    loop_player01wallcollision_index = 0;
    loop_rings_ringloss_creation_running = false;
    loop_rings_ringloss_creation_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_weapon_running = false;
    loop_weapon_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_35, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_35, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_35, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_35, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_35, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_35, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_35, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_35, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_35, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_35, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_35, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_35, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_35, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_35, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_35, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_35, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_35, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_35, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_35, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_35, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_35, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_35, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_35, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_35, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_35, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_35, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_35, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_35, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_35, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_35, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_35, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_35, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_35, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_35, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_35, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_35, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_35, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_35, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_35, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_35, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_35, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_35, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_35, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_35, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_35, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_35, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_35, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_35, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_35, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_35, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_35, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_35, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_35, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_35, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1566_35 = loop_count;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    group_main_engine_level_specific_methods_frame_transition_boss_1 = false;
    not_always_1746_14 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1559_35 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_1055_14 = loop_count;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    once_condition_1529_19 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_1483_35 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    once_condition_1643_35 = false;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1051_14 = loop_count;
    not_always_1156_14 = loop_count;
    not_always_1524_19 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1415_35 = loop_count;
    not_always_1533_35 = loop_count;
    not_always_1434_13 = loop_count;
    once_condition_1637_35 = false;
    not_always_1517_19 = loop_count;
    not_always_1457_13 = loop_count;
    once_condition_1538_23 = false;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_1571_35 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    once_condition_1645_35 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_64_0 = loop_count;
    not_always_250_35 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1411_35 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1053_14 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    once_condition_1558_35 = false;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    group_main_engine_interface_and_post_processing_methods_all_shields_1 = true;
    not_always_1591_35 = loop_count;
    once_condition_1461_35 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    not_always_1414_35 = loop_count;
    group_main_engine_level_specific_methods_play_bgm_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_1835_16 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    once_condition_1641_35 = false;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    once_condition_39_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_542_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_voice_acting_1 = false;
    once_condition_1775_35 = false;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    not_always_102_0 = loop_count;
    once_condition_2035_35 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    not_always_1056_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1513_35 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    once_condition_1462_35 = false;
    not_always_1492_35 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    once_condition_1679_35 = false;
    not_always_1852_15 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_1807_35 = false;
    not_always_1522_19 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    not_always_1052_14 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    group_main_engine_level_specific_methods_hub_area_1 = true;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    once_condition_38_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_level_specific_methods_bosses_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    not_always_1606_35 = loop_count;
    not_always_1054_14 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1724_17 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_zao_s_airship_1 = false;
    once_condition_1640_35 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_69_13 = loop_count;
    once_condition_1530_28 = false;
    not_always_1523_19 = loop_count;
    once_condition_41_14 = false;
    once_condition_1638_35 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1521_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_1538_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_1478_35 = loop_count;
    not_always_450_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_zao_s_airship_dialog_system_dialog_voices_blips_1 = false;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    once_condition_1639_35 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_1431_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_66_0 = loop_count;
    once_condition_1529_28 = false;
    not_always_1839_16 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1510_35 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    once_condition_1805_35 = false;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    once_condition_1635_35 = false;
    not_always_562_14 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_140_0 = loop_count;
    not_always_1413_35 = loop_count;
    not_always_608_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_1430_13 = loop_count;
    not_always_1745_14 = loop_count;
    not_always_41_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    once_condition_1524_23 = false;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_1590_35 = loop_count;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    not_always_2039_35 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_main_engine_level_specific_methods_bosses_cannon_fire_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_prince_dail_1 = false;
    once_condition_63_13 = false;
    not_always_1509_35 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    once_condition_66_13 = false;
    not_always_1564_35 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    not_always_178_8 = loop_count;
    not_always_1532_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_176_8 = loop_count;
    not_always_1371_14 = loop_count;
    once_condition_48_13 = false;
    not_always_1412_35 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1538_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_311_14 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_95_0 = loop_count;
    not_always_97_0 = loop_count;
    not_always_180_8 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_1855_15 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1506_35 = loop_count;
    not_always_1340_14 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    not_always_1416_35 = loop_count;
    not_always_1515_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1580_35 = loop_count;
    not_always_103_0 = loop_count;
    once_condition_1642_35 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_1525_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1594_35 = loop_count;
}
void Frames::event_func_8858()
{
    // event 1602_36
    {
        if (!(group_main_engine_1)) goto event_1602_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1602_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.sub(7, 1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1602_36_end: ;
}
void Frames::loop_cacteon_floor_36()
{
    event_func_8858();
}
void Frames::event_func_8859()
{
    // event 1437_36
    {
        if (!(group_main_engine_1)) goto event_1437_36_end;
        gimmickcannonbase_2323_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!gimmickcannonbase_2323_instances.has_selection()) goto event_1437_36_end;
        FrameObject * single_instance_1437_36_0; single_instance_1437_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickcannonbase_2323_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1437_36_0 == NULL)
                    single_instance_1437_36_0 = new_obj;
            }
        }
        if (single_instance_1437_36_0 == NULL) {
            single_instance_1437_36_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1437_36_0->destroy();
        }
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((Active*)((Active*)single_instance_1437_36_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1437_36_0))->force_frame(90+((Active*)get_single(gimmickcannonbase_2323_instances, default_active_instance))->alterables->values.get(0)*-1);
    }
    event_1437_36_end: ;
}
void Frames::event_func_8860()
{
    // event 1511_36
    {
        if (!(group_main_engine_1)) goto event_1511_36_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto event_1511_36_end;
        FrameObject * single_instance_1511_36_0; single_instance_1511_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2347_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1511_36_0 == NULL)
                    single_instance_1511_36_0 = new_obj;
            }
        }
        if (single_instance_1511_36_0 == NULL) {
            single_instance_1511_36_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1511_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1511_36_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1511_36_0))->force_frame(65+((Active*)get_single(enemydrone_2347_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1511_36_end: ;
}
void Frames::event_func_8861()
{
    // event 1554_36
    {
        if (!(group_main_engine_1)) goto event_1554_36_end;
        enemyrotorblade_2330_instances.clear_selection();
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyrotorblade_2330_instances.has_selection()) goto event_1554_36_end;
        FrameObject * single_instance_1554_36_0; single_instance_1554_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyrotorblade_2330_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1554_36_0 == NULL)
                    single_instance_1554_36_0 = new_obj;
            }
        }
        if (single_instance_1554_36_0 == NULL) {
            single_instance_1554_36_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1554_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1554_36_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1554_36_0))->force_frame(75+((Active*)get_single(enemyrotorblade_2330_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemyrotorblade_2330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1554_36_end: ;
}
void Frames::event_func_8862()
{
    // event 1572_36
    {
        if (!(group_main_engine_1)) goto event_1572_36_end;
        enemyhoppermkii_2325_instances.clear_selection();
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyhoppermkii_2325_instances.has_selection()) goto event_1572_36_end;
        FrameObject * single_instance_1572_36_0; single_instance_1572_36_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhoppermkii_2325_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1572_36_0 == NULL)
                    single_instance_1572_36_0 = new_obj;
            }
        }
        if (single_instance_1572_36_0 == NULL) {
            single_instance_1572_36_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1572_36_0->destroy();
        }
        ((Active*)((Active*)single_instance_1572_36_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1572_36_0))->force_frame(85+((Active*)get_single(enemyhoppermkii_2325_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemyhoppermkii_2325_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1572_36_end: ;
}
void Frames::loop_spawndebris_36()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_8859();
    event_func_8860();
    event_func_8861();
    event_func_8862();
}
void Frames::event_func_8863()
{
    // event 1603_36
    {
        if (!(group_main_engine_1)) goto event_1603_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1603_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->alterables->values.set(4, 1.6);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1603_36_end: ;
}
void Frames::event_func_8864()
{
    // event 1604_36
    {
        if (!(group_main_engine_1)) goto event_1604_36_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1604_36_end;
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->alterables->values.set(4, -1.6);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1604_36_end: ;
}
void Frames::loop_cacteon_36()
{
    event_func_8863();
    event_func_8864();
}
void Frames::event_func_8865()
{
    // event 1656_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1656_36_end;
        if (!((global_values->get(26)) == (0))) goto event_1656_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(8)) == (0))) goto event_1656_36_end;
        media.play(str_data_voices_88+global_strings->get(11)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 2)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 8)+str_ogg_90, 20-1);
    }
    event_1656_36_end: ;
}
void Frames::event_func_8866()
{
    // event 1657_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1657_36_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 0);
    }
    event_1657_36_end: ;
}
void Frames::event_func_8867()
{
    // event 1658_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1)) goto event_1658_36_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)) < (6))) goto event_1658_36_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 1);
    }
    event_1658_36_end: ;
}
void Frames::event_func_8868()
{
    // event 1690_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_spade_encounter_1)) goto event_1690_36_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1690_36_end: ;
}
void Frames::loop_voice_36()
{
    event_func_8865();
    event_func_8866();
    event_func_8867();
    event_func_8868();
}
void Frames::loop_wrapper_sound_hurt1_36(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_36(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_36(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_36(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_36(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_36(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_36(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_36(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_36(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_36(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_36(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_36(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_36(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_36(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_36(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_36(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_36(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_36(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_36(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_36(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_36(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_36(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_36(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_36(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_35();
}
void Frames::loop_wrapper_play_music_6_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_35();
}
void Frames::loop_wrapper_sound_go0_36(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_36(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_28();
}
void Frames::loop_wrapper_sound_explode3_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_36(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_36(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_36(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_8869()
{
    // event 1546_36
    {
        if (!(group_main_engine_1)) goto event_1546_36_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.sub(0, 30);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(24, 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(23, ((Active*)col_instance_2)->alterables->values.get(0));
    }
    event_1546_36_end: ;
}
void Frames::col_2_36()
{
    event_func_8869();
}
void Frames::event_func_8870()
{
    // event 1529_36
    {
        if (!(group_main_engine_1)) goto event_1529_36_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(3))) goto event_1529_36_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1529_36_0; single_instance_1529_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1529_36_0 == NULL)
                single_instance_1529_36_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 5);
        ((Active*)((Active*)col_instance_2))->alterables->values.sub(0, 15);
        {
            ((Active*)col_instance_2)->set_shader(Render::INVERT);
        }
    }
    event_1529_36_end: ;
}
void Frames::col_3_36()
{
    event_func_8870();
}
void Frames::event_func_8871()
{
    // event 1760_36
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1760_36_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1760_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1760_36_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(1);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->set_direction(get_direction_int(((Active*)col_instance_2)->x, ((Active*)col_instance_2)->y, ((Active*)get_instance(bosschopper_2341_instances))->x + 0, ((Active*)get_instance(bosschopper_2341_instances))->y + 0));
    }
    event_1760_36_end: ;
}
void Frames::col_7_36()
{
    event_func_8871();
}
void Frames::event_func_8872()
{
    // event 1580_36
    {
        if (!(group_main_engine_1)) goto event_1580_36_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(3))) goto event_1580_36_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1580_36_end;
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(0, 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 5);
        ((Active*)((Active*)col_instance_2))->alterables->values.sub(0, 15);
        {
            ((Active*)col_instance_2)->set_shader(Render::INVERT);
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, ((Active*)col_instance_1)->alterables->values.get(0));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, ((Active*)col_instance_1)->alterables->values.get(1));
        media.play_id(SOUND_COMMON_EXPLODE5_314, -1, 1);
    }
    event_1580_36_end: ;
}
void Frames::col_8_36()
{
    event_func_8872();
}
void Frames::event_func_8873()
{
    // event 1911_36
    {
        if (!(group_main_engine_1)) goto event_1911_36_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(7)) > (10))) goto event_1911_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1911_36_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        media.stop_sample(SOUND_COMMON_MISSILE_195);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 6));
    }
    event_1911_36_end: ;
}
void Frames::col_10_36()
{
    event_func_8873();
}
void Frames::event_func_8874()
{
    // event 1579_36
    {
        if (!(group_main_engine_1)) goto event_1579_36_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1579_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1579_36_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 0-((Active*)col_instance_2)->alterables->values.get(0));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(1, 0-((Active*)col_instance_2)->alterables->values.get(1));
    }
    event_1579_36_end: ;
}
void Frames::col_13_36()
{
    event_func_8874();
}
void Frames::event_func_8875()
{
    // event 1440_36
    {
        if (!(group_main_engine_1)) goto event_1440_36_end;
        FrameObject * single_instance_1440_36_0; single_instance_1440_36_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)col_instance_1)->x + -16, ((Active*)col_instance_1)->y + -16), ((Active*)col_instance_1)->layer);
            if (single_instance_1440_36_0 == NULL)
                single_instance_1440_36_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1440_36_0))->force_frame(9);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_1440_36_end: ;
}
void Frames::col_15_36()
{
    event_func_8875();
}
void Frames::event_func_8876()
{
    // event 1531_36
    {
        if (!(group_main_engine_1)) goto event_1531_36_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1531_36_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1531_36_end;
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->force_frame(2);
        ((Active*)((Active*)col_instance_1))->restore_frame();
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->alterables->values.add(3, 180);
    }
    event_1531_36_end: ;
}
