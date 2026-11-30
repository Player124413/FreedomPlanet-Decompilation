#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::handle_frame_70_pre_events()
{
    event_func_2781();
}
void Frames::event_func_15202()
{
    // event 1_69
    {
        if (!((global_values->get(4)) == (99))) goto event_1_69_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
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
        if (!group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1) {
            group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 = true;
        }
        ((Active*)get_instance(flashbackbg_3794_instances))->set_x_scale(global_values->get(16)*0.1);
        ((Active*)get_instance(flashbackbg_3794_instances))->set_y_scale(global_values->get(17)*0.1);
        ((Active*)get_instance(flashbackbg_3794_instances))->set_visible(true);
        {
            loop_gui_shiftup_running = true;
            int times = int(50);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_44();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        global_values->set(3, 0);
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
    }
    event_1_69_end: ;
}
void Frames::event_func_15203()
{
    // event 2_69
    {
        if (!((global_values->get(4)) != (99))) goto event_2_69_end;
        enemyelitemask_2636_instances.clear_selection();
        pick_objects_in_zone(enemyelitemask_2636_instances, -72, 754, 705, 2234);
        bosssatellitetop_2371_instances.clear_selection();
        pick_objects_in_zone(bosssatellitetop_2371_instances, -72, 754, 705, 2234);
        bosssatellite_2376_instances.clear_selection();
        pick_objects_in_zone(bosssatellite_2376_instances, -72, 754, 705, 2234);
        bosssatellitearm_2377_instances.clear_selection();
        pick_objects_in_zone(bosssatellitearm_2377_instances, -72, 754, 705, 2234);
        enemyelite_2635_instances.clear_selection();
        pick_objects_in_zone(enemyelite_2635_instances, -72, 754, 705, 2234);
        bosssparkyrightarm_3454_instances.clear_selection();
        pick_objects_in_zone(bosssparkyrightarm_3454_instances, -72, 754, 705, 2234);
        bosssparky_3452_instances.clear_selection();
        pick_objects_in_zone(bosssparky_3452_instances, -72, 754, 705, 2234);
        bosssparkytail_3430_instances.clear_selection();
        pick_objects_in_zone(bosssparkytail_3430_instances, -72, 754, 705, 2234);
        bosssparkyleftarm_3453_instances.clear_selection();
        pick_objects_in_zone(bosssparkyleftarm_3453_instances, -72, 754, 705, 2234);
        bosssatellitethrusters_2375_instances.clear_selection();
        pick_objects_in_zone(bosssatellitethrusters_2375_instances, -72, 754, 705, 2234);
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosssatellitearm_2377_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosssatellitetop_2371_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosssatellitethrusters_2375_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosssparkytail_3430_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosssparky_3452_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosssparkyleftarm_3453_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(bosssparkyrightarm_3454_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2_69_end: ;
}
void Frames::event_func_15204()
{
    // event 7_69
    {
        if (!(group_main_engine_1)) goto event_7_69_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 52);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_7_69_end: ;
}
void Frames::event_func_15205()
{
    // event 24_69
    {
        if (!(group_main_engine_1)) goto event_24_69_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(4, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.set(4, 0.65);
    }
    event_24_69_end: ;
}
void Frames::event_func_15206()
{
    // event 1438_69
    {
        if (!(group_main_engine_1)) goto event_1438_69_end;
        hazardorbitbeam_3784_instances.clear_selection();
        spread_value(hazardorbitbeam_3784_instances, 5, 0);
        for (ObjectIterator it(hazardorbitbeam_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((((Active*)*it)->alterables->values.get_int(5)/MathHelper()/6)%MathHelper()%2)*2-1);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get_int(5)/MathHelper()/6)*180+(((Active*)*it)->alterables->values.get_int(5)%MathHelper()%6+0.5)*24+18.5);
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
        }
        hazardorbitbeambase_3773_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeambase_3773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1438_69_end: ;
}
void Frames::event_func_15207()
{
    // event 1715_69
    {
        if (!(group_main_engine_1)) goto event_1715_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        spread_value(enemygatlinggun_3790_instances, 3, 0);
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, (((Active*)*it)->alterables->values.get(3)*180)-90);
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)*180)+90);
            ((Active*)*it)->alterables->values.set(15, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(17, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(18, 10);
        }
    }
    event_1715_69_end: ;
}
void Frames::event_func_15208()
{
    // event 1811_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1811_69_end;
        bosssatellitearm_2377_instances.clear_selection();
        spread_value(bosssatellitearm_2377_instances, 3, 0);
        spread_value(bosssatellitearm_2377_instances, 4, 0);
        for (ObjectIterator it(bosssatellitearm_2377_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 56+(((Active*)*it)->alterables->values.get_int(3)%MathHelper()%bosssatellitearm_2377_instances.size()/MathHelper()/2)*24);
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)%MathHelper()%2)*180);
        }
        bosssatellite_2376_instances.clear_selection();
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_y());
        }
        for (ObjectIterator it(bosssatellitearm_2377_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->alterables->values.get_int(3));
        }
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->alterables->values.get(6));
            ((Active*)*it)->alterables->values.add(6, 240);
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_x());
        }
    }
    event_1811_69_end: ;
}
void Frames::event_func_15209()
{
    // event 1883_69
    {
        if (!(group_main_engine_1)) goto event_1883_69_end;
        if (!((global_values->get(4)) < (3))) goto event_1883_69_end;
        enemygatlinggun_3790_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
    }
    event_1883_69_end: ;
}
void Frames::event_func_15210()
{
    // event 2047_69
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2047_69_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_44();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(8);
        }
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(13);
        }
    }
    event_2047_69_end: ;
}
void Frames::event_func_15211()
{
    // event 2098_69
    {
        if (!(group_main_engine_1)) goto event_2098_69_end;
        fd3backpillar_3734_instances.clear_selection();
        for (ObjectIterator it(fd3backpillar_3734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->set_y_scale(4);
        }
    }
    event_2098_69_end: ;
}
void Frames::on_frame_70_start_events()
{
    event_func_15202();
    event_func_15203();
    event_func_4117();
    event_func_4271();
    event_func_3400();
    event_func_14372();
    event_func_15204();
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
    event_func_15205();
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
    event_func_3408();
    event_func_4123();
    event_func_4124();
    event_func_15206();
    event_func_10933();
    event_func_13819();
    event_func_11165();
    event_func_11728();
    event_func_9496();
    event_func_14378();
    event_func_10075();
    event_func_10076();
    event_func_15207();
    event_func_14721();
    event_func_2817();
    event_func_2818();
    event_func_15208();
    event_func_15209();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_15210();
    event_func_4136();
    event_func_11592();
    event_func_15211();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_70_init()
{
    index = 69;
    width = 14400;
    height = 2016;
    virtual_width = 14400;
    virtual_height = 2016;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_70_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.800000011921, 0.800000011921, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(9, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, NULL};
    qualifier_9.set(32, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyrotorbladedeath_2251_instances, &enemyrotorblade_2330_instances, &bosssatellite_2376_instances, &enemydnacannon_2389_instances, &enemybubblorbiter_2568_instances, &enemyelitemask_2636_instances, &enemyseeker_2773_instances, &enemytankbot_2946_instances, &bosssparky_3452_instances, &enemypounder_3559_instances, &hazardorbitbeambase_3773_instances, &enemygatlinggun_3790_instances, NULL};
    qualifier_20.set(12, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece7_781_instances, &levelparallaxpiece8_779_instances, &levelparallaxpiece9_780_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, &objecttransporter_3484_instances, &lockedlabdoorbarrier_3681_instances, &fdlooplayer12_3776_instances, &fdlooplayer03_3779_instances, &fdlooplayer11_3780_instances, &fdlooplayer02_3781_instances, &fdlooplayer13_3782_instances, &fdlooplayer01_3783_instances, &fdlooplayer14_3786_instances, &fdlooplayer04_3787_instances, &fdlooplayer05_3788_instances, &fdlooplayer15_3789_instances, NULL};
    qualifier_7.set(38, &qualifier_7_instances[0]);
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
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &fdlooplayer03_3779_instances, &fdlooplayer02_3781_instances, &fdlooplayer01_3783_instances, &fdlooplayer04_3787_instances, &fdlooplayer05_3788_instances, NULL};
    qualifier_10.set(8, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &fdlooplayer12_3776_instances, &fdlooplayer11_3780_instances, &fdlooplayer13_3782_instances, &fdlooplayer14_3786_instances, &fdlooplayer15_3789_instances, NULL};
    qualifier_11.set(8, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3730(0, 8), 0);
    add_background_object(create_levelparallaxpiece1_3731(0, 0), 0);
    add_background_object(create_levelparallaxpiece7_3732(0, 256), 0);
    add_background_object(create_levelparallaxpiece8_3733(64, 432), 0);
    add_object(create_fd3backpillar_3734(160, -32), 0);
    add_object(create_fd3backpillar_3734(744, -32), 0);
    add_object(create_fd3backpillar_3734(424, -32), 0);
    add_object(create_fd3backpillar_3734(1008, -32), 0);
    add_object(create_fd3backpillar_3734(1328, -32), 0);
    add_object(create_fd3backpillar_3734(1592, -32), 0);
    add_object(create_fd3backpillar_3734(1888, -32), 0);
    add_object(create_fd3backpillar_3734(2152, -32), 0);
    add_object(create_fd3backpillar_3734(2440, -32), 0);
    add_object(create_fd3backpillar_3734(2704, -32), 0);
    add_object(create_fd3backpillar_3734(2984, -32), 0);
    add_object(create_fd3backpillar_3734(3248, -32), 0);
    add_object(create_fd3backpillar_3734(3528, -32), 0);
    add_object(create_fd3backpillar_3734(3792, -32), 0);
    add_background_object(create_levelparallaxpiece9_3736(0, 552), 1);
    add_background_object(create_fdsilo1_3737(1088, 632), 1);
    add_background_object(create_fdsilo1_3737(1088, 760), 1);
    add_background_object(create_fdsilo1_3737(1088, 888), 1);
    add_background_object(create_fdsilo1_3737(1088, 504), 1);
    add_background_object(create_fdsilo1_3737(1088, 1016), 1);
    add_background_object(create_fdsilo1_3737(1088, 1144), 1);
    add_background_object(create_fdsilo1_3737(1088, 1272), 1);
    add_background_object(create_fdsilo1_3737(680, 768), 1);
    add_background_object(create_fdsilo1_3737(680, 896), 1);
    add_background_object(create_fdsilo1_3737(680, 1024), 1);
    add_background_object(create_fdsilo1_3737(680, 1152), 1);
    add_background_object(create_fdsilo1_3737(680, 1280), 1);
    add_background_object(create_fdsilo1_3737(680, 640), 1);
    add_background_object(create_fdsilo1_3737(1536, 632), 1);
    add_background_object(create_fdsilo1_3737(1536, 760), 1);
    add_background_object(create_fdsilo1_3737(1536, 888), 1);
    add_background_object(create_fdsilo1_3737(1536, 504), 1);
    add_background_object(create_fdsilo1_3737(1536, 1016), 1);
    add_background_object(create_fdsilo1_3737(1536, 1144), 1);
    add_background_object(create_fdsilo1_3737(1536, 1272), 1);
    add_background_object(create_fdsilo1_3737(0, 768), 1);
    add_background_object(create_fdsilo1_3737(0, 896), 1);
    add_background_object(create_fdsilo1_3737(0, 1024), 1);
    add_background_object(create_fdsilo1_3737(0, 1152), 1);
    add_background_object(create_fdsilo1_3737(0, 1280), 1);
    add_background_object(create_fdsilo1_3737(0, 640), 1);
    add_background_object(create_fdsilo1_3737(384, 768), 1);
    add_background_object(create_fdsilo1_3737(384, 896), 1);
    add_background_object(create_fdsilo1_3737(384, 1024), 1);
    add_background_object(create_fdsilo1_3737(384, 1152), 1);
    add_background_object(create_fdsilo1_3737(384, 1280), 1);
    add_background_object(create_fdsilo1_3737(384, 640), 1);
    add_background_object(create_fdsilo1_3737(0, 1408), 1);
    add_background_object(create_fdsilo1_3737(0, 1536), 1);
    add_background_object(create_fdsilo1_3737(384, 1408), 1);
    add_background_object(create_fdsilo1_3737(384, 1536), 1);
    add_background_object(create_fdsilo1_3737(0, 512), 1);
    add_background_object(create_fdsilo1_3737(0, 384), 1);
    add_background_object(create_fdsilo1_3737(384, 512), 1);
    add_background_object(create_fdsilo1_3737(384, 384), 1);
    add_background_object(create_fdsilo1_3737(0, 256), 1);
    add_background_object(create_fdsilo1_3737(0, 128), 1);
    add_background_object(create_fdsilo1_3737(384, 256), 1);
    add_background_object(create_fdsilo1_3737(384, 128), 1);
    add_background_object(create_fdsilo1_3737(0, 0), 1);
    add_background_object(create_fdsilo1_3737(384, 0), 1);
    add_background_object(create_fdsilo1_3737(680, 384), 1);
    add_background_object(create_fdsilo1_3737(680, 512), 1);
    add_background_object(create_fdsilo1_3737(680, 256), 1);
    add_background_object(create_fdsilo1_3737(680, 128), 1);
    add_background_object(create_fdsilo1_3737(680, 0), 1);
    add_background_object(create_fdsilo1_3737(1088, 120), 1);
    add_background_object(create_fdsilo1_3737(1088, 248), 1);
    add_background_object(create_fdsilo1_3737(1088, 376), 1);
    add_background_object(create_fdsilo1_3737(1088, -8), 1);
    add_background_object(create_fdsilo1_3737(1536, 120), 1);
    add_background_object(create_fdsilo1_3737(1536, 248), 1);
    add_background_object(create_fdsilo1_3737(1536, 376), 1);
    add_background_object(create_fdsilo1_3737(1536, -8), 1);
    add_background_object(create_fdsilo1_3737(2376, 624), 1);
    add_background_object(create_fdsilo1_3737(2376, 752), 1);
    add_background_object(create_fdsilo1_3737(2376, 880), 1);
    add_background_object(create_fdsilo1_3737(2376, 496), 1);
    add_background_object(create_fdsilo1_3737(2376, 1008), 1);
    add_background_object(create_fdsilo1_3737(2376, 1136), 1);
    add_background_object(create_fdsilo1_3737(2376, 1264), 1);
    add_background_object(create_fdsilo1_3737(1968, 760), 1);
    add_background_object(create_fdsilo1_3737(1968, 888), 1);
    add_background_object(create_fdsilo1_3737(1968, 1016), 1);
    add_background_object(create_fdsilo1_3737(1968, 1144), 1);
    add_background_object(create_fdsilo1_3737(1968, 1272), 1);
    add_background_object(create_fdsilo1_3737(1968, 632), 1);
    add_background_object(create_fdsilo1_3737(2824, 624), 1);
    add_background_object(create_fdsilo1_3737(2824, 752), 1);
    add_background_object(create_fdsilo1_3737(2824, 880), 1);
    add_background_object(create_fdsilo1_3737(2824, 496), 1);
    add_background_object(create_fdsilo1_3737(2824, 1008), 1);
    add_background_object(create_fdsilo1_3737(2824, 1136), 1);
    add_background_object(create_fdsilo1_3737(2824, 1264), 1);
    add_background_object(create_fdsilo1_3737(1968, 376), 1);
    add_background_object(create_fdsilo1_3737(1968, 504), 1);
    add_background_object(create_fdsilo1_3737(1968, 248), 1);
    add_background_object(create_fdsilo1_3737(1968, 120), 1);
    add_background_object(create_fdsilo1_3737(1968, -8), 1);
    add_background_object(create_fdsilo1_3737(2376, 112), 1);
    add_background_object(create_fdsilo1_3737(2376, 240), 1);
    add_background_object(create_fdsilo1_3737(2376, 368), 1);
    add_background_object(create_fdsilo1_3737(2376, -16), 1);
    add_background_object(create_fdsilo1_3737(2824, 112), 1);
    add_background_object(create_fdsilo1_3737(2824, 240), 1);
    add_background_object(create_fdsilo1_3737(2824, 368), 1);
    add_background_object(create_fdsilo1_3737(2824, -16), 1);
    add_background_object(create_fdsilo1_3737(3608, 632), 1);
    add_background_object(create_fdsilo1_3737(3608, 760), 1);
    add_background_object(create_fdsilo1_3737(3608, 888), 1);
    add_background_object(create_fdsilo1_3737(3608, 504), 1);
    add_background_object(create_fdsilo1_3737(3608, 1016), 1);
    add_background_object(create_fdsilo1_3737(3608, 1144), 1);
    add_background_object(create_fdsilo1_3737(3608, 1272), 1);
    add_background_object(create_fdsilo1_3737(3200, 760), 1);
    add_background_object(create_fdsilo1_3737(3200, 888), 1);
    add_background_object(create_fdsilo1_3737(3200, 1016), 1);
    add_background_object(create_fdsilo1_3737(3200, 1144), 1);
    add_background_object(create_fdsilo1_3737(3200, 1272), 1);
    add_background_object(create_fdsilo1_3737(3200, 632), 1);
    add_background_object(create_fdsilo1_3737(4056, 632), 1);
    add_background_object(create_fdsilo1_3737(4056, 760), 1);
    add_background_object(create_fdsilo1_3737(4056, 888), 1);
    add_background_object(create_fdsilo1_3737(4056, 504), 1);
    add_background_object(create_fdsilo1_3737(4056, 1016), 1);
    add_background_object(create_fdsilo1_3737(4056, 1144), 1);
    add_background_object(create_fdsilo1_3737(4056, 1272), 1);
    add_background_object(create_fdsilo1_3737(3200, 376), 1);
    add_background_object(create_fdsilo1_3737(3200, 504), 1);
    add_background_object(create_fdsilo1_3737(3200, 248), 1);
    add_background_object(create_fdsilo1_3737(3200, 120), 1);
    add_background_object(create_fdsilo1_3737(3200, -8), 1);
    add_background_object(create_fdsilo1_3737(3608, 120), 1);
    add_background_object(create_fdsilo1_3737(3608, 248), 1);
    add_background_object(create_fdsilo1_3737(3608, 376), 1);
    add_background_object(create_fdsilo1_3737(3608, -8), 1);
    add_background_object(create_fdsilo1_3737(4056, 120), 1);
    add_background_object(create_fdsilo1_3737(4056, 248), 1);
    add_background_object(create_fdsilo1_3737(4056, 376), 1);
    add_background_object(create_fdsilo1_3737(4056, -8), 1);
    add_background_object(create_fdsilo1_3737(4984, 632), 1);
    add_background_object(create_fdsilo1_3737(4984, 760), 1);
    add_background_object(create_fdsilo1_3737(4984, 888), 1);
    add_background_object(create_fdsilo1_3737(4984, 504), 1);
    add_background_object(create_fdsilo1_3737(4984, 1016), 1);
    add_background_object(create_fdsilo1_3737(4984, 1144), 1);
    add_background_object(create_fdsilo1_3737(4984, 1272), 1);
    add_background_object(create_fdsilo1_3737(4576, 760), 1);
    add_background_object(create_fdsilo1_3737(4576, 888), 1);
    add_background_object(create_fdsilo1_3737(4576, 1016), 1);
    add_background_object(create_fdsilo1_3737(4576, 1144), 1);
    add_background_object(create_fdsilo1_3737(4576, 1272), 1);
    add_background_object(create_fdsilo1_3737(4576, 632), 1);
    add_background_object(create_fdsilo1_3737(5432, 632), 1);
    add_background_object(create_fdsilo1_3737(5432, 760), 1);
    add_background_object(create_fdsilo1_3737(5432, 888), 1);
    add_background_object(create_fdsilo1_3737(5432, 504), 1);
    add_background_object(create_fdsilo1_3737(5432, 1016), 1);
    add_background_object(create_fdsilo1_3737(5432, 1144), 1);
    add_background_object(create_fdsilo1_3737(5432, 1272), 1);
    add_background_object(create_fdsilo1_3737(4576, 376), 1);
    add_background_object(create_fdsilo1_3737(4576, 504), 1);
    add_background_object(create_fdsilo1_3737(4576, 248), 1);
    add_background_object(create_fdsilo1_3737(4576, 120), 1);
    add_background_object(create_fdsilo1_3737(4576, -8), 1);
    add_background_object(create_fdsilo1_3737(4984, 120), 1);
    add_background_object(create_fdsilo1_3737(4984, 248), 1);
    add_background_object(create_fdsilo1_3737(4984, 376), 1);
    add_background_object(create_fdsilo1_3737(4984, -8), 1);
    add_background_object(create_fdsilo1_3737(5432, 120), 1);
    add_background_object(create_fdsilo1_3737(5432, 248), 1);
    add_background_object(create_fdsilo1_3737(5432, 376), 1);
    add_background_object(create_fdsilo1_3737(5432, -8), 1);
    add_background_object(create_fdsilo1_3737(6232, 632), 1);
    add_background_object(create_fdsilo1_3737(6232, 760), 1);
    add_background_object(create_fdsilo1_3737(6232, 888), 1);
    add_background_object(create_fdsilo1_3737(6232, 504), 1);
    add_background_object(create_fdsilo1_3737(6232, 1016), 1);
    add_background_object(create_fdsilo1_3737(6232, 1144), 1);
    add_background_object(create_fdsilo1_3737(6232, 1272), 1);
    add_background_object(create_fdsilo1_3737(5824, 760), 1);
    add_background_object(create_fdsilo1_3737(5824, 888), 1);
    add_background_object(create_fdsilo1_3737(5824, 1016), 1);
    add_background_object(create_fdsilo1_3737(5824, 1144), 1);
    add_background_object(create_fdsilo1_3737(5824, 1272), 1);
    add_background_object(create_fdsilo1_3737(5824, 632), 1);
    add_background_object(create_fdsilo1_3737(6680, 632), 1);
    add_background_object(create_fdsilo1_3737(6680, 760), 1);
    add_background_object(create_fdsilo1_3737(6680, 888), 1);
    add_background_object(create_fdsilo1_3737(6680, 504), 1);
    add_background_object(create_fdsilo1_3737(6680, 1016), 1);
    add_background_object(create_fdsilo1_3737(6680, 1144), 1);
    add_background_object(create_fdsilo1_3737(6680, 1272), 1);
    add_background_object(create_fdsilo1_3737(5824, 376), 1);
    add_background_object(create_fdsilo1_3737(5824, 504), 1);
    add_background_object(create_fdsilo1_3737(5824, 248), 1);
    add_background_object(create_fdsilo1_3737(5824, 120), 1);
    add_background_object(create_fdsilo1_3737(5824, -8), 1);
    add_background_object(create_fdsilo1_3737(6232, 120), 1);
    add_background_object(create_fdsilo1_3737(6232, 248), 1);
    add_background_object(create_fdsilo1_3737(6232, 376), 1);
    add_background_object(create_fdsilo1_3737(6232, -8), 1);
    add_background_object(create_fdsilo1_3737(6680, 120), 1);
    add_background_object(create_fdsilo1_3737(6680, 248), 1);
    add_background_object(create_fdsilo1_3737(6680, 376), 1);
    add_background_object(create_fdsilo1_3737(6680, -8), 1);
    add_background_object(create_fdsilo1_3737(7496, 640), 1);
    add_background_object(create_fdsilo1_3737(7496, 768), 1);
    add_background_object(create_fdsilo1_3737(7496, 896), 1);
    add_background_object(create_fdsilo1_3737(7496, 512), 1);
    add_background_object(create_fdsilo1_3737(7496, 1024), 1);
    add_background_object(create_fdsilo1_3737(7496, 1152), 1);
    add_background_object(create_fdsilo1_3737(7496, 1280), 1);
    add_background_object(create_fdsilo1_3737(7088, 768), 1);
    add_background_object(create_fdsilo1_3737(7088, 896), 1);
    add_background_object(create_fdsilo1_3737(7088, 1024), 1);
    add_background_object(create_fdsilo1_3737(7088, 1152), 1);
    add_background_object(create_fdsilo1_3737(7088, 1280), 1);
    add_background_object(create_fdsilo1_3737(7088, 640), 1);
    add_background_object(create_fdsilo1_3737(7944, 640), 1);
    add_background_object(create_fdsilo1_3737(7944, 768), 1);
    add_background_object(create_fdsilo1_3737(7944, 896), 1);
    add_background_object(create_fdsilo1_3737(7944, 512), 1);
    add_background_object(create_fdsilo1_3737(7944, 1024), 1);
    add_background_object(create_fdsilo1_3737(7944, 1152), 1);
    add_background_object(create_fdsilo1_3737(7944, 1280), 1);
    add_background_object(create_fdsilo1_3737(7088, 384), 1);
    add_background_object(create_fdsilo1_3737(7088, 512), 1);
    add_background_object(create_fdsilo1_3737(7088, 256), 1);
    add_background_object(create_fdsilo1_3737(7088, 128), 1);
    add_background_object(create_fdsilo1_3737(7088, 0), 1);
    add_background_object(create_fdsilo1_3737(7496, 128), 1);
    add_background_object(create_fdsilo1_3737(7496, 256), 1);
    add_background_object(create_fdsilo1_3737(7496, 384), 1);
    add_background_object(create_fdsilo1_3737(7496, 0), 1);
    add_background_object(create_fdsilo1_3737(7944, 128), 1);
    add_background_object(create_fdsilo1_3737(7944, 256), 1);
    add_background_object(create_fdsilo1_3737(7944, 384), 1);
    add_background_object(create_fdsilo1_3737(7944, 0), 1);
    add_background_object(create_fdsilo1_3737(8744, 640), 1);
    add_background_object(create_fdsilo1_3737(8744, 768), 1);
    add_background_object(create_fdsilo1_3737(8744, 896), 1);
    add_background_object(create_fdsilo1_3737(8744, 512), 1);
    add_background_object(create_fdsilo1_3737(8744, 1024), 1);
    add_background_object(create_fdsilo1_3737(8744, 1152), 1);
    add_background_object(create_fdsilo1_3737(8744, 1280), 1);
    add_background_object(create_fdsilo1_3737(8336, 768), 1);
    add_background_object(create_fdsilo1_3737(8336, 896), 1);
    add_background_object(create_fdsilo1_3737(8336, 1024), 1);
    add_background_object(create_fdsilo1_3737(8336, 1152), 1);
    add_background_object(create_fdsilo1_3737(8336, 1280), 1);
    add_background_object(create_fdsilo1_3737(8336, 640), 1);
    add_background_object(create_fdsilo1_3737(9192, 640), 1);
    add_background_object(create_fdsilo1_3737(9192, 768), 1);
    add_background_object(create_fdsilo1_3737(9192, 896), 1);
    add_background_object(create_fdsilo1_3737(9192, 512), 1);
    add_background_object(create_fdsilo1_3737(9192, 1024), 1);
    add_background_object(create_fdsilo1_3737(9192, 1152), 1);
    add_background_object(create_fdsilo1_3737(9192, 1280), 1);
    add_background_object(create_fdsilo1_3737(8336, 384), 1);
    add_background_object(create_fdsilo1_3737(8336, 512), 1);
    add_background_object(create_fdsilo1_3737(8336, 256), 1);
    add_background_object(create_fdsilo1_3737(8336, 128), 1);
    add_background_object(create_fdsilo1_3737(8336, 0), 1);
    add_background_object(create_fdsilo1_3737(8744, 128), 1);
    add_background_object(create_fdsilo1_3737(8744, 256), 1);
    add_background_object(create_fdsilo1_3737(8744, 384), 1);
    add_background_object(create_fdsilo1_3737(8744, 0), 1);
    add_background_object(create_fdsilo1_3737(9192, 128), 1);
    add_background_object(create_fdsilo1_3737(9192, 256), 1);
    add_background_object(create_fdsilo1_3737(9192, 384), 1);
    add_background_object(create_fdsilo1_3737(9192, 0), 1);
    add_background_object(create_fdcoreback1_3738(11968, 656), 2);
    add_background_object(create_fdcoreback1_3738(5728, 272), 2);
    add_background_object(create_fdcoreback1_3738(3360, 656), 2);
    add_background_object(create_fdcoreback1_3738(3488, 656), 2);
    add_background_object(create_fdcoreback1_3738(3360, 528), 2);
    add_background_object(create_fdcoreback1_3738(3488, 528), 2);
    add_background_object(create_fdcoreback1_3738(3360, 336), 2);
    add_background_object(create_fdcoreback1_3738(3488, 336), 2);
    add_background_object(create_fdcoreback1_3738(3360, 208), 2);
    add_background_object(create_fdcoreback1_3738(3488, 208), 2);
    add_background_object(create_fdcoreback1_3738(3744, 1040), 2);
    add_background_object(create_fdcoreback1_3738(3872, 1040), 2);
    add_background_object(create_fdcoreback1_3738(3744, 912), 2);
    add_background_object(create_fdcoreback1_3738(3872, 912), 2);
    add_background_object(create_fdcoreback1_3738(4000, 1040), 2);
    add_background_object(create_fdcoreback2_3739(4128, 1040), 2);
    add_background_object(create_fdcoreback1_3738(4000, 912), 2);
    add_background_object(create_fdcoreback2_3739(4128, 912), 2);
    add_background_object(create_fdcoreback2_3739(2880, 976), 2);
    add_background_object(create_fdcoreback1_3738(2752, 976), 2);
    add_background_object(create_fdcoreback1_3738(2624, 976), 2);
    add_background_object(create_fdcoreback1_3738(2496, 976), 2);
    add_background_object(create_fdcoreback2_3739(2472, 1000), 2);
    add_background_object(create_fdorbitbeamring1_3740(4592, 304), 2);
    add_background_object(create_fdorbitbeamring3_3741(4592, 544), 2);
    add_background_object(create_fdorbitbeamring2_3742(4832, 304), 2);
    add_background_object(create_fdorbitbeamring4_3743(4832, 544), 2);
    add_background_object(create_fdorbitbeamring1_3740(4144, 872), 2);
    add_background_object(create_fdorbitbeamring3_3741(4144, 1112), 2);
    add_background_object(create_fdorbitbeamring2_3742(4384, 872), 2);
    add_background_object(create_fdorbitbeamring4_3743(4384, 1112), 2);
    add_background_object(create_fdcoreback1_3738(5856, 1040), 2);
    add_background_object(create_fdcoreback1_3738(5856, 912), 2);
    add_background_object(create_fdcoreback1_3738(5728, 912), 2);
    add_background_object(create_fdcoreback1_3738(5728, 1040), 2);
    add_background_object(create_fdcoreback1_3738(5728, 1424), 2);
    add_background_object(create_fdcoreback1_3738(5728, 1296), 2);
    add_background_object(create_fdcoreback1_3738(5856, 1424), 2);
    add_background_object(create_fdcoreback1_3738(11744, 336), 2);
    add_background_object(create_fdcoreback1_3738(11744, 208), 2);
    add_background_object(create_fdcoreback1_3738(11872, 208), 2);
    add_background_object(create_fdcoreback1_3738(11872, 336), 2);
    add_background_object(create_fdcoreback1_3738(11744, 656), 2);
    add_background_object(create_fdcoreback1_3738(11744, 528), 2);
    add_background_object(create_fdcoreback1_3738(11872, 528), 2);
    add_background_object(create_fdcoreback1_3738(11872, 656), 2);
    add_background_object(create_fdcoreback1_3738(6144, 912), 2);
    add_background_object(create_fdcoreback1_3738(6272, 912), 2);
    add_background_object(create_fdcoreback1_3738(6400, 912), 2);
    add_background_object(create_fdcoreback1_3738(6400, 720), 2);
    add_background_object(create_fdcoreback1_3738(6272, 720), 2);
    add_background_object(create_fdcoreback1_3738(6144, 720), 2);
    add_background_object(create_fdcoreback2_3739(6528, 912), 2);
    add_background_object(create_fdcoreback2_3739(6528, 720), 2);
    add_background_object(create_fdcoreback1_3738(5696, 112), 2);
    add_background_object(create_fdcoreback1_3738(5824, 112), 2);
    add_background_object(create_fdcoreback1_3738(5952, 112), 2);
    add_background_object(create_fdcoreback1_3738(6080, 112), 2);
    add_background_object(create_fdcoreback1_3738(6208, 112), 2);
    add_background_object(create_fdcoreback1_3738(6048, 224), 2);
    add_background_object(create_fdcoreback1_3738(6048, 400), 2);
    add_background_object(create_fdcoreback2_3739(6024, 272), 2);
    add_background_object(create_fdcoreback2_3739(6176, 272), 2);
    add_background_object(create_fdcoreback2_3739(6176, 400), 2);
    add_background_object(create_fdcoreback2_3739(6024, 400), 2);
    add_background_object(create_fdcoreback1_3738(5728, 400), 2);
    add_background_object(create_fdcoreback2_3739(5856, 272), 2);
    add_background_object(create_fdcoreback2_3739(5856, 400), 2);
    add_background_object(create_fdcoreback1_3738(6336, 112), 2);
    add_background_object(create_fdcoreback1_3738(6464, 112), 2);
    add_background_object(create_fdcoreback1_3738(6592, 112), 2);
    add_background_object(create_fdcoreback1_3738(6848, 304), 2);
    add_background_object(create_fdcoreback2_3739(7464, 400), 2);
    add_background_object(create_fdcoreback1_3738(7488, 144), 2);
    add_background_object(create_fdcoreback1_3738(7488, 272), 2);
    add_background_object(create_fdcoreback1_3738(7488, 400), 2);
    add_background_object(create_fdcoreback2_3739(7616, 400), 2);
    add_background_object(create_fdcoreback1_3738(6336, 1424), 2);
    add_background_object(create_fdcoreback2_3739(6464, 1424), 2);
    add_background_object(create_fdcoreback2_3739(6312, 1424), 2);
    add_background_object(create_fdcoreback2_3739(6312, 1552), 2);
    add_background_object(create_fdcoreback2_3739(6464, 1552), 2);
    add_background_object(create_fdcoreback1_3738(6336, 1624), 2);
    add_background_object(create_fdcoreback1_3738(5312, 1184), 2);
    add_background_object(create_fdcoreback2_3739(5440, 1184), 2);
    add_background_object(create_fdcoreback2_3739(5288, 1184), 2);
    add_background_object(create_fdcoreback2_3739(5288, 1312), 2);
    add_background_object(create_fdcoreback2_3739(5440, 1312), 2);
    add_background_object(create_fdcoreback1_3738(5312, 1384), 2);
    add_background_object(create_fdcoreback1_3738(4840, 912), 2);
    add_background_object(create_fdcoreback2_3739(4968, 912), 2);
    add_background_object(create_fdcoreback2_3739(4816, 912), 2);
    add_background_object(create_fdcoreback2_3739(4816, 1040), 2);
    add_background_object(create_fdcoreback2_3739(4968, 1040), 2);
    add_background_object(create_fdcoreback1_3738(4840, 1112), 2);
    add_background_object(create_fdcoreback1_3738(7488, 528), 2);
    add_background_object(create_fdcoreback2_3739(7464, 528), 2);
    add_background_object(create_fdcoreback2_3739(7616, 528), 2);
    add_background_object(create_fdcoreback2_3739(7464, 656), 2);
    add_background_object(create_fdcoreback2_3739(7616, 656), 2);
    add_background_object(create_fdcoreback1_3738(7488, 688), 2);
    add_background_object(create_fdcoreback1_3738(6568, 224), 2);
    add_background_object(create_fdcoreback1_3738(6568, 448), 2);
    add_background_object(create_fdcoreback2_3739(6544, 272), 2);
    add_background_object(create_fdcoreback2_3739(6544, 400), 2);
    add_background_object(create_fdcoreback2_3739(6696, 400), 2);
    add_background_object(create_fdcoreback2_3739(6696, 272), 2);
    add_background_object(create_fdcoreback1_3738(7232, 848), 2);
    add_background_object(create_fdcoreback2_3739(7208, 848), 2);
    add_background_object(create_fdcoreback2_3739(7616, 976), 2);
    add_background_object(create_fdcoreback1_3738(7000, 936), 2);
    add_background_object(create_fdcoreback1_3738(7000, 760), 2);
    add_background_object(create_fdcoreback2_3739(7128, 912), 2);
    add_background_object(create_fdcoreback2_3739(7128, 784), 2);
    add_background_object(create_fdcoreback2_3739(6976, 912), 2);
    add_background_object(create_fdcoreback2_3739(6976, 784), 2);
    add_background_object(create_fdcoreback1_3738(7360, 848), 2);
    add_background_object(create_fdcoreback1_3738(7360, 976), 2);
    add_background_object(create_fdcoreback1_3738(7488, 976), 2);
    add_background_object(create_fdcoreback1_3738(7232, 976), 2);
    add_background_object(create_fdcoreback1_3738(6848, 432), 2);
    add_background_object(create_fdcoreback1_3738(6848, 560), 2);
    add_background_object(create_fdcoreback1_3738(6848, 688), 2);
    add_background_object(create_fdcoreback2_3739(6976, 512), 2);
    add_background_object(create_fdcoreback1_3738(6848, 816), 2);
    add_background_object(create_fdcoreback1_3738(6848, 944), 2);
    add_background_object(create_fdcoreback1_3738(8032, 976), 2);
    add_background_object(create_fdcoreback1_3738(7904, 976), 2);
    add_background_object(create_fdcoreback2_3739(7880, 976), 2);
    add_background_object(create_fdcoreback1_3738(8032, 848), 2);
    add_background_object(create_fdcoreback1_3738(8032, 720), 2);
    add_background_object(create_fdcoreback1_3738(8160, 896), 2);
    add_background_object(create_fdcoreback1_3738(8160, 672), 2);
    add_background_object(create_fdcoreback1_3738(8288, 848), 2);
    add_background_object(create_fdcoreback1_3738(8288, 720), 2);
    add_background_object(create_fdcoreback1_3738(8416, 848), 2);
    add_background_object(create_fdcoreback1_3738(8416, 720), 2);
    add_background_object(create_fdcoreback1_3738(8544, 848), 2);
    add_background_object(create_fdcoreback1_3738(8544, 672), 2);
    add_background_object(create_fdcoreback1_3738(8032, 528), 2);
    add_background_object(create_fdcoreback1_3738(8160, 544), 2);
    add_background_object(create_fdcoreback1_3738(8288, 592), 2);
    add_background_object(create_fdcoreback1_3738(8416, 592), 2);
    add_background_object(create_fdcoreback1_3738(8032, 400), 2);
    add_background_object(create_fdcoreback1_3738(8288, 464), 2);
    add_background_object(create_fdcoreback1_3738(8160, 416), 2);
    add_background_object(create_fdcoreback1_3738(8032, 272), 2);
    add_background_object(create_fdcoreback1_3738(8032, 144), 2);
    add_background_object(create_fdcoreback1_3738(5408, 208), 2);
    add_background_object(create_fdcoreback2_3739(5384, 208), 2);
    add_background_object(create_fdcoreback1_3738(4384, 208), 2);
    add_background_object(create_fdcoreback1_3738(4512, 208), 2);
    add_background_object(create_fdcoreback1_3738(4384, 80), 2);
    add_background_object(create_fdcoreback1_3738(4512, 80), 2);
    add_background_object(create_fdcoreback2_3739(8992, 784), 2);
    add_background_object(create_fdcoreback2_3739(8992, 656), 2);
    add_background_object(create_fdcoreback2_3739(9160, 784), 2);
    add_background_object(create_fdcoreback2_3739(9160, 656), 2);
    add_background_object(create_fdorbitbeamring1_3740(10304, 104), 2);
    add_background_object(create_fdorbitbeamring3_3741(10304, 344), 2);
    add_background_object(create_fdorbitbeamring2_3742(10544, 104), 2);
    add_background_object(create_fdorbitbeamring4_3743(10544, 344), 2);
    add_background_object(create_fdcoreback2_3739(10720, 568), 2);
    add_background_object(create_fdcoreback2_3739(10760, 568), 2);
    add_background_object(create_fdcoreback2_3739(10720, 696), 2);
    add_background_object(create_fdcoreback2_3739(10760, 696), 2);
    add_background_object(create_fdcoreback2_3739(10976, 568), 2);
    add_background_object(create_fdcoreback2_3739(11016, 568), 2);
    add_background_object(create_fdcoreback2_3739(10720, 824), 2);
    add_background_object(create_fdcoreback2_3739(9920, 440), 2);
    add_background_object(create_fdcoreback2_3739(9960, 440), 2);
    add_background_object(create_fdcoreback2_3739(9920, 568), 2);
    add_background_object(create_fdcoreback2_3739(9960, 568), 2);
    add_background_object(create_fdcoreback2_3739(9920, 696), 2);
    add_background_object(create_fdcoreback2_3739(9960, 696), 2);
    add_background_object(create_fdcoreback2_3739(9920, 824), 2);
    add_background_object(create_fdcoreback2_3739(9960, 824), 2);
    add_background_object(create_fdcoreback2_3739(9920, 952), 2);
    add_background_object(create_fdcoreback2_3739(9960, 952), 2);
    add_background_object(create_fdcoreback2_3739(9920, 1080), 2);
    add_background_object(create_fdcoreback2_3739(9960, 1080), 2);
    add_background_object(create_fdcoreback2_3739(10048, 568), 2);
    add_background_object(create_fdcoreback2_3739(10088, 568), 2);
    add_background_object(create_fdcoreback2_3739(10048, 696), 2);
    add_background_object(create_fdcoreback2_3739(10088, 696), 2);
    add_background_object(create_fdcoreback2_3739(10304, 568), 2);
    add_background_object(create_fdcoreback2_3739(10344, 568), 2);
    add_background_object(create_fdcoreback2_3739(10304, 696), 2);
    add_background_object(create_fdcoreback2_3739(10344, 696), 2);
    add_background_object(create_fdcoreback2_3739(10048, 824), 2);
    add_background_object(create_fdcoreback2_3739(10088, 824), 2);
    add_background_object(create_fdcoreback2_3739(10048, 952), 2);
    add_background_object(create_fdcoreback2_3739(10088, 952), 2);
    add_background_object(create_fdcoreback2_3739(10304, 824), 2);
    add_background_object(create_fdcoreback2_3739(10344, 824), 2);
    add_background_object(create_fdcoreback2_3739(10304, 952), 2);
    add_background_object(create_fdcoreback2_3739(10344, 952), 2);
    add_background_object(create_fdcoreback2_3739(10048, 1080), 2);
    add_background_object(create_fdcoreback2_3739(10088, 1080), 2);
    add_background_object(create_fdcoreback2_3739(10304, 1080), 2);
    add_background_object(create_fdcoreback2_3739(10344, 1080), 2);
    add_background_object(create_fdcoreback2_3739(9536, 184), 2);
    add_background_object(create_fdcoreback2_3739(9536, 312), 2);
    add_background_object(create_fdcoreback1_3738(9440, 376), 2);
    add_background_object(create_fdcoreback2_3739(9568, 376), 2);
    add_background_object(create_fdcoreback1_3738(14272, 144), 2);
    add_background_object(create_fdcoreback2_3739(14248, 144), 2);
    add_background_object(create_fdcoreback1_3738(12096, 656), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(14456, 197), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-244, 727), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_579(-216, 176), 2);
    add_object(create_objectjumppad_547(-232, 728), 2);
    add_object(create_objectfuel_545(-212, 716), 2);
    add_object(create_bosssatellitetop_2371(256, 2108), 2);
    add_object(create_bosssatellitethrusters_2375(256, 2104), 2);
    add_object(create_bosssatellite_2376(256, 2112), 2);
    add_object(create_bosssatellitearm_2377(132, 2112), 2);
    add_object(create_bosssatellitearm_2377(156, 2112), 2);
    add_object(create_bosssatellitearm_2377(180, 2112), 2);
    add_object(create_bosssatellitearm_2377(204, 2112), 2);
    add_object(create_bosssatellitearm_2377(308, 2112), 2);
    add_object(create_bosssatellitearm_2377(332, 2112), 2);
    add_object(create_bosssatellitearm_2377(356, 2112), 2);
    add_object(create_bosssatellitearm_2377(380, 2112), 2);
    add_object(create_lockedlabdoorback_3646(3784, 1040), 2);
    add_object(create_enemygatlingguntable_3744(6256, 1712), 2);
    add_object(create_enemygatlingguntable_3744(6432, 1456), 2);
    add_object(create_enemygatlingguntable_3744(6464, 1072), 2);
    add_object(create_enemygatlingguntable_3744(5976, 240), 2);
    add_object(create_enemygatlingguntable_3744(6240, 560), 2);
    add_object(create_enemygatlingguntable_3744(7360, 432), 2);
    add_object(create_enemygatlingguntable_3744(7072, 1072), 2);
    add_object(create_enemygatlingguntable_3744(7672, 432), 2);
    add_object(create_enemygatlingguntable_3744(5368, 1480), 2);
    add_object(create_enemygatlingguntable_3744(4024, 944), 2);
    add_object(create_enemygatlingguntable_3744(7416, 880), 2);
    add_object(create_enemygatlingguntable_3744(8192, 1008), 2);
    add_object(create_enemygatlingguntable_3744(9760, 816), 2);
    add_object(create_enemygatlingguntable_3744(9600, 152), 2);
    add_object(create_enemygatlingguntable_3744(10208, 816), 2);
    add_object(create_enemygatlingguntable_3744(13696, 96), 2);
    add_object(create_enemygatlingguntable_3744(13440, 368), 2);
    add_object(create_enemygatlingguntable_3744(14240, 824), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_fdcoreloop2_3745(12328, 664), 3);
    add_background_object(create_fdcore1_3746(1344, 536), 3);
    add_background_object(create_fdcore1_3746(11072, 728), 3);
    add_background_object(create_fdcore4_3747(7264, 368), 3);
    add_background_object(create_fdcore4_3747(7264, 432), 3);
    add_background_object(create_fdcorefloor2_3748(8000, 112), 3);
    add_background_object(create_fdcorefloor2_3748(8000, 624), 3);
    add_background_object(create_fdcore1_3746(7232, 624), 3);
    add_background_object(create_fdcorefloor4_3749(7488, 536), 3);
    add_background_object(create_fdcorefloor2_3748(7584, 536), 3);
    add_background_object(create_fdcoreloop2_3745(8040, 984), 3);
    add_background_object(create_fdcorefloor4_3749(7200, 1008), 3);
    add_background_object(create_fdcoreback1_3738(6336, 1296), 3);
    add_background_object(create_fdcoreback2_3739(6464, 1296), 3);
    add_background_object(create_fdcoreback1_3738(5824, 112), 3);
    add_background_object(create_fdcoreback1_3738(5952, 112), 3);
    add_background_object(create_fdcore4_3747(6848, 432), 3);
    add_background_object(create_fdcore2_3750(6720, 432), 3);
    add_background_object(create_fdcore4_3747(5760, 432), 3);
    add_background_object(create_fdcore4_3747(5696, 432), 3);
    add_background_object(create_fdcore1_3746(5824, 432), 3);
    add_background_object(create_fdcorefloor3_3751(5696, 240), 3);
    add_background_object(create_fdcore1_3746(6656, 688), 3);
    add_background_object(create_fdcore2_3750(6784, 688), 3);
    add_background_object(create_fdcore2_3750(6656, 816), 3);
    add_background_object(create_fdcore1_3746(6656, 944), 3);
    add_background_object(create_fdcore2_3750(11584, 272), 3);
    add_background_object(create_fdcoreloop2_3745(808, 320), 3);
    add_background_object(create_fdcore4_3747(1344, 472), 3);
    add_background_object(create_fdcore6_3752(1344, 408), 3);
    add_background_object(create_fdcore6_3752(1408, 472), 3);
    add_background_object(create_fdcore2_3750(3904, 496), 3);
    add_background_object(create_fdcore1_3746(4032, 496), 3);
    add_background_object(create_fdcore1_3746(3392, 1392), 3);
    add_background_object(create_fdcore2_3750(3520, 1392), 3);
    add_background_object(create_fdcore6_3752(3200, 1264), 3);
    add_background_object(create_fdcore1_3746(2112, 1648), 3);
    add_background_object(create_fdcore2_3750(2112, 1520), 3);
    add_background_object(create_fdcore1_3746(2112, 1904), 3);
    add_background_object(create_fdcore2_3750(2112, 1776), 3);
    add_background_object(create_fdcore1_3746(2112, 1392), 3);
    add_background_object(create_fdcore2_3750(2112, 1264), 3);
    add_background_object(create_fdcore7_3753(2368, 1136), 3);
    add_background_object(create_fdcore5_3754(2304, 1200), 3);
    add_background_object(create_fdcore1_3746(2240, 1264), 3);
    add_background_object(create_fdcore2_3750(2368, 1264), 3);
    add_background_object(create_fdcore1_3746(960, 1344), 3);
    add_background_object(create_fdcore2_3750(960, 1472), 3);
    add_background_object(create_fdcorefloor2_3748(3904, 1136), 3);
    add_background_object(create_fdcore1_3746(3648, 272), 3);
    add_background_object(create_fdcorefloor2_3748(2880, 600), 3);
    add_background_object(create_fdcorefloor3_3751(128, 1344), 3);
    add_background_object(create_fdcore1_3746(1600, 600), 3);
    add_background_object(create_fdcore2_3750(1728, 600), 3);
    add_background_object(create_fdcore6_3752(1472, 536), 3);
    add_background_object(create_fdcorefloor1_3755(64, 440), 3);
    add_background_object(create_fdcorefloor1_3755(128, 440), 3);
    add_background_object(create_fdcoreslope1_3756(1216, 312), 3);
    add_background_object(create_fdcoreslope3_3757(1760, 440), 3);
    add_background_object(create_fdcoreslope5_3758(1440, 480), 3);
    add_background_object(create_fdcorefloor1_3755(1472, 248), 3);
    add_background_object(create_fdcorefloor1_3755(1536, 248), 3);
    add_background_object(create_fdcorefloor1_3755(1600, 248), 3);
    add_background_object(create_fdcorefloor1_3755(1664, 248), 3);
    add_background_object(create_fdcorefloor1_3755(1728, 248), 3);
    add_background_object(create_fdcorefloor1_3755(1856, 248), 3);
    add_background_object(create_fdcorefloor1_3755(0, 1952), 3);
    add_background_object(create_fdcorefloor1_3755(64, 1952), 3);
    add_background_object(create_fdcorefloor1_3755(128, 1952), 3);
    add_background_object(create_fdcorefloor1_3755(320, 1952), 3);
    add_background_object(create_fdcorefloor1_3755(384, 1952), 3);
    add_background_object(create_fdcorefloor1_3755(448, 1952), 3);
    add_background_object(create_fdcorefloor1_3755(512, 1952), 3);
    add_background_object(create_fdcorefloor1_3755(576, 1952), 3);
    add_background_object(create_fdcorefloor1_3755(352, 1760), 3);
    add_background_object(create_fdcorefloor1_3755(416, 1760), 3);
    add_background_object(create_fdcorefloor1_3755(480, 1760), 3);
    add_background_object(create_fdcorefloor1_3755(0, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(64, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(128, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(320, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(384, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(448, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(192, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(256, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(544, 1760), 3);
    add_background_object(create_fdcorefloor1_3755(608, 1760), 3);
    add_background_object(create_fdcorefloor1_3755(512, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(-64, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(0, 1016), 3);
    add_background_object(create_fdcorefloor1_3755(448, 1016), 3);
    add_background_object(create_fdcorefloor1_3755(512, 1016), 3);
    add_background_object(create_fdcorefloor1_3755(-64, 1016), 3);
    add_background_object(create_fdcorefloor1_3755(576, 1016), 3);
    add_background_object(create_fdcore1_3746(64, 472), 3);
    add_background_object(create_fdcore1_3746(-96, 1728), 3);
    add_background_object(create_fdcore2_3750(32, 1728), 3);
    add_background_object(create_fdcorefloor1_3755(-96, 1696), 3);
    add_background_object(create_fdcorefloor1_3755(-32, 1696), 3);
    add_background_object(create_fdcorefloor1_3755(32, 1696), 3);
    add_background_object(create_fdcorefloor1_3755(96, 1696), 3);
    add_background_object(create_fdcorefloor5_3759(160, 1696), 3);
    add_background_object(create_fdcorefloor6_3760(160, 1824), 3);
    add_background_object(create_fdcorefloor8_3761(-128, 1696), 3);
    add_background_object(create_fdcorefloor7_3762(-128, 1824), 3);
    add_background_object(create_fdcorefloor2_3748(160, 1728), 3);
    add_background_object(create_fdcorefloor3_3751(96, 1824), 3);
    add_background_object(create_fdcorefloor4_3749(-128, 1760), 3);
    add_background_object(create_fdcorefloor4_3749(-128, 1728), 3);
    add_background_object(create_fdcorefloor2_3748(160, 1760), 3);
    add_background_object(create_fdcore1_3746(-64, 1984), 3);
    add_background_object(create_fdcore2_3750(64, 1984), 3);
    add_background_object(create_fdcore1_3746(320, 1984), 3);
    add_background_object(create_fdcore2_3750(448, 1984), 3);
    add_background_object(create_fdcore1_3746(576, 1984), 3);
    add_background_object(create_fdcorefloor3_3751(32, 1824), 3);
    add_background_object(create_fdcorefloor3_3751(-32, 1824), 3);
    add_background_object(create_fdcorefloor3_3751(-96, 1824), 3);
    add_background_object(create_fdcorefloor8_3761(320, 1760), 3);
    add_background_object(create_fdcorefloor7_3762(320, 1792), 3);
    add_background_object(create_fdcorefloor3_3751(544, 1792), 3);
    add_background_object(create_fdcorefloor3_3751(480, 1792), 3);
    add_background_object(create_fdcorefloor3_3751(416, 1792), 3);
    add_background_object(create_fdcorefloor3_3751(352, 1792), 3);
    add_background_object(create_fdcorefloor3_3751(608, 1792), 3);
    add_background_object(create_fdcorefloor8_3761(320, 1568), 3);
    add_background_object(create_fdcorefloor7_3762(320, 1600), 3);
    add_background_object(create_fdcorefloor5_3759(160, 1504), 3);
    add_background_object(create_fdcorefloor6_3760(160, 1536), 3);
    add_background_object(create_fdcore1_3746(-64, 600), 3);
    add_background_object(create_fdcore7_3753(1728, 472), 3);
    add_background_object(create_fdcore3_3763(1216, 344), 3);
    add_background_object(create_fdcore4_3747(-64, 760), 3);
    add_background_object(create_fdcore5_3754(1664, 536), 3);
    add_background_object(create_fdcore2_3750(1472, 600), 3);
    add_background_object(create_fdcoreslope2_3764(1504, 544), 3);
    add_background_object(create_fdcorefloor1_3755(2048, 440), 3);
    add_background_object(create_fdcorefloor1_3755(1984, 440), 3);
    add_background_object(create_fdcorefloor1_3755(1920, 440), 3);
    add_background_object(create_fdcorefloor1_3755(1856, 440), 3);
    add_background_object(create_fdcore1_3746(1856, 600), 3);
    add_background_object(create_fdcore2_3750(1984, 600), 3);
    add_background_object(create_fdcoreslope4_3765(1600, 544), 3);
    add_background_object(create_fdcoreslope6_3766(1696, 480), 3);
    add_background_object(create_fdcorefloor2_3748(192, 1984), 3);
    add_background_object(create_fdcorefloor2_3748(192, 2048), 3);
    add_background_object(create_fdcorefloor4_3749(288, 1984), 3);
    add_background_object(create_fdcorefloor4_3749(288, 2048), 3);
    add_background_object(create_fdcorefloor8_3761(288, 1952), 3);
    add_background_object(create_fdcorefloor5_3759(192, 1952), 3);
    add_background_object(create_fdfloor1_3710(224, 1952), 3);
    add_background_object(create_fdcorefloor5_3759(352, 1568), 3);
    add_background_object(create_fdcorefloor6_3760(352, 1600), 3);
    add_background_object(create_fdfloor1_3710(384, 1568), 3);
    add_background_object(create_fdfloor1_3710(448, 1568), 3);
    add_background_object(create_fdfloor1_3710(512, 1568), 3);
    add_background_object(create_fdfloor1_3710(576, 1568), 3);
    add_background_object(create_fdcore2_3750(704, 1984), 3);
    add_background_object(create_fdcore1_3746(704, 1856), 3);
    add_background_object(create_fdcore2_3750(704, 1728), 3);
    add_background_object(create_fdcore1_3746(704, 1600), 3);
    add_background_object(create_fdcorefloor1_3755(640, 1952), 3);
    add_background_object(create_fdcorefloor4_3749(672, 1600), 3);
    add_background_object(create_fdcorefloor4_3749(672, 1664), 3);
    add_background_object(create_fdcorefloor4_3749(672, 1728), 3);
    add_background_object(create_fdcorefloor4_3749(672, 1792), 3);
    add_background_object(create_fdcorefloor4_3749(672, 1856), 3);
    add_background_object(create_fdcorefloor4_3749(672, 1920), 3);
    add_background_object(create_fdcorefloor8_3761(128, 1504), 3);
    add_background_object(create_fdcorefloor7_3762(128, 1536), 3);
    add_background_object(create_fdfloor1_3710(0, 1504), 3);
    add_background_object(create_fdfloor1_3710(64, 1504), 3);
    add_background_object(create_fdfloor1_3710(-64, 1504), 3);
    add_background_object(create_fdcorefloor1_3755(-64, 1952), 3);
    add_background_object(create_fdcorefloor9_3767(672, 1952), 3);
    add_background_object(create_fdcorefloor9_3767(672, 1760), 3);
    add_background_object(create_fdcorefloor9_3767(672, 1792), 3);
    add_background_object(create_fdcore2_3750(704, 1472), 3);
    add_background_object(create_fdcore1_3746(704, 1344), 3);
    add_background_object(create_fdcorefloor4_3749(672, 1344), 3);
    add_background_object(create_fdcorefloor4_3749(672, 1408), 3);
    add_background_object(create_fdcorefloor4_3749(672, 1472), 3);
    add_background_object(create_fdcorefloor4_3749(672, 1536), 3);
    add_background_object(create_fdcorefloor5_3759(576, 1312), 3);
    add_background_object(create_fdcorefloor6_3760(576, 1344), 3);
    add_background_object(create_fdcorefloor7_3762(544, 1344), 3);
    add_background_object(create_fdcorefloor9_3767(640, 1568), 3);
    add_background_object(create_fdcorefloor9_3767(640, 1600), 3);
    add_background_object(create_fdcorefloor8_3761(672, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(704, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(768, 1312), 3);
    add_background_object(create_fdcorefloor3_3751(128, 728), 3);
    add_background_object(create_fdcorefloor3_3751(64, 728), 3);
    add_background_object(create_fdcorefloor3_3751(0, 728), 3);
    add_background_object(create_fdcorefloor3_3751(320, 728), 3);
    add_background_object(create_fdcorefloor3_3751(512, 728), 3);
    add_background_object(create_fdcorefloor3_3751(448, 728), 3);
    add_background_object(create_fdcorefloor3_3751(384, 728), 3);
    add_background_object(create_fdcorefloor3_3751(704, 728), 3);
    add_background_object(create_fdcorefloor3_3751(640, 728), 3);
    add_background_object(create_fdcorefloor3_3751(576, 728), 3);
    add_background_object(create_fdcorefloor3_3751(896, 728), 3);
    add_background_object(create_fdcorefloor3_3751(832, 728), 3);
    add_background_object(create_fdcorefloor3_3751(768, 728), 3);
    add_background_object(create_fdcorefloor3_3751(1024, 728), 3);
    add_background_object(create_fdcorefloor6_3760(192, 728), 3);
    add_background_object(create_fdcorefloor7_3762(288, 728), 3);
    add_background_object(create_fdcorefloor3_3751(960, 728), 3);
    add_background_object(create_fdcore2_3750(64, 600), 3);
    add_background_object(create_fdcore2_3750(-64, 472), 3);
    add_background_object(create_fdcorefloor3_3751(-64, 728), 3);
    add_background_object(create_fdcorefloor5_3759(192, 440), 3);
    add_background_object(create_fdcorefloor8_3761(288, 440), 3);
    add_background_object(create_fdcorefloor4_3749(288, 664), 3);
    add_background_object(create_fdcorefloor4_3749(288, 600), 3);
    add_background_object(create_fdcorefloor4_3749(288, 536), 3);
    add_background_object(create_fdcorefloor4_3749(288, 472), 3);
    add_background_object(create_fdcorefloor2_3748(192, 472), 3);
    add_background_object(create_fdcorefloor2_3748(192, 664), 3);
    add_background_object(create_fdcorefloor2_3748(192, 600), 3);
    add_background_object(create_fdcorefloor2_3748(192, 536), 3);
    add_background_object(create_fdfloor1_3710(224, 440), 3);
    add_background_object(create_fdcorefloor5_3759(640, 1016), 3);
    add_background_object(create_fdcorefloor6_3760(640, 1048), 3);
    add_background_object(create_fdcorefloor7_3762(608, 1048), 3);
    add_background_object(create_fdcore2_3750(832, 1344), 3);
    add_background_object(create_fdcore1_3746(832, 1472), 3);
    add_background_object(create_fdcore2_3750(832, 1600), 3);
    add_background_object(create_fdcore1_3746(832, 1728), 3);
    add_background_object(create_fdcore2_3750(832, 1856), 3);
    add_background_object(create_fdcore1_3746(832, 1984), 3);
    add_background_object(create_fdcorefloor1_3755(832, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(896, 1312), 3);
    add_background_object(create_fdcorefloor8_3761(1440, 248), 3);
    add_background_object(create_fdcorefloor7_3762(1440, 280), 3);
    add_background_object(create_fdcorefloor6_3760(1472, 280), 3);
    add_background_object(create_fdcorefloor5_3759(96, 1312), 3);
    add_background_object(create_fdcorefloor8_3761(192, 1312), 3);
    add_background_object(create_fdcorefloor9_3767(192, 1344), 3);
    add_background_object(create_fdcorefloor9_3767(96, 1344), 3);
    add_background_object(create_fdcorefloor5_3759(288, 1312), 3);
    add_background_object(create_fdcorefloor8_3761(384, 1312), 3);
    add_background_object(create_fdcorefloor3_3751(320, 1344), 3);
    add_background_object(create_fdcorefloor9_3767(384, 1344), 3);
    add_background_object(create_fdcorefloor9_3767(288, 1344), 3);
    add_background_object(create_fdcorefloor3_3751(128, 1048), 3);
    add_background_object(create_fdcorefloor1_3755(64, 1016), 3);
    add_background_object(create_fdcorefloor1_3755(128, 1016), 3);
    add_background_object(create_fdcorefloor1_3755(320, 1016), 3);
    add_background_object(create_fdcorefloor1_3755(384, 1016), 3);
    add_background_object(create_fdcorefloor1_3755(192, 1016), 3);
    add_background_object(create_fdcorefloor1_3755(256, 1016), 3);
    add_background_object(create_fdcorefloor5_3759(96, 1016), 3);
    add_background_object(create_fdcorefloor8_3761(192, 1016), 3);
    add_background_object(create_fdcorefloor9_3767(192, 1048), 3);
    add_background_object(create_fdcorefloor9_3767(96, 1048), 3);
    add_background_object(create_fdcorefloor5_3759(288, 1016), 3);
    add_background_object(create_fdcorefloor8_3761(384, 1016), 3);
    add_background_object(create_fdcorefloor3_3751(320, 1048), 3);
    add_background_object(create_fdcorefloor9_3767(384, 1048), 3);
    add_background_object(create_fdcorefloor9_3767(288, 1048), 3);
    add_background_object(create_fdcorefloor1_3755(64, 408), 3);
    add_background_object(create_fdcorefloor6_3760(32, 440), 3);
    add_background_object(create_fdcorefloor5_3759(32, 408), 3);
    add_background_object(create_fdcorefloor1_3755(-32, 408), 3);
    add_background_object(create_fdcorefloor3_3751(-32, 440), 3);
    add_background_object(create_fdcorefloor1_3755(-64, 472), 3);
    add_background_object(create_fdcorefloor1_3755(0, 472), 3);
    add_background_object(create_fdcorefloor8_3761(64, 440), 3);
    add_background_object(create_fdcore6_3752(2240, 536), 3);
    add_background_object(create_fdcoreslope1_3756(2112, 440), 3);
    add_background_object(create_fdcoreslope5_3758(2208, 480), 3);
    add_background_object(create_fdcore3_3763(2112, 472), 3);
    add_background_object(create_fdcore1_3746(2112, 600), 3);
    add_background_object(create_fdcore2_3750(2240, 600), 3);
    add_background_object(create_fdcoreslope2_3764(2272, 544), 3);
    add_background_object(create_fdcoreslope3_3757(2528, 440), 3);
    add_background_object(create_fdcore7_3753(2496, 472), 3);
    add_background_object(create_fdcore5_3754(2432, 536), 3);
    add_background_object(create_fdcore1_3746(2368, 600), 3);
    add_background_object(create_fdcore2_3750(2496, 600), 3);
    add_background_object(create_fdcoreslope4_3765(2368, 544), 3);
    add_background_object(create_fdcoreslope6_3766(2464, 480), 3);
    add_background_object(create_fdcore6_3752(2752, 536), 3);
    add_background_object(create_fdcoreslope1_3756(2624, 440), 3);
    add_background_object(create_fdcoreslope5_3758(2720, 480), 3);
    add_background_object(create_fdcore3_3763(2624, 472), 3);
    add_background_object(create_fdcore1_3746(2624, 600), 3);
    add_background_object(create_fdcore2_3750(2752, 600), 3);
    add_background_object(create_fdcoreslope2_3764(2784, 544), 3);
    add_background_object(create_fdcorefloor5_3759(1984, 248), 3);
    add_background_object(create_fdcorefloor1_3755(1920, 248), 3);
    add_background_object(create_fdcorefloor7_3762(1952, 280), 3);
    add_background_object(create_fdcorefloor6_3760(1984, 280), 3);
    add_background_object(create_fdcorefloor1_3755(1792, 248), 3);
    add_background_object(create_fdcorefloor1_3755(2880, 592), 3);
    add_background_object(create_fdcorefloor1_3755(2944, 592), 3);
    add_background_object(create_fdcorefloor1_3755(3008, 592), 3);
    add_background_object(create_fdcorefloor1_3755(3072, 592), 3);
    add_background_object(create_fdcore1_3746(2752, 728), 3);
    add_background_object(create_fdcore2_3750(2624, 728), 3);
    add_background_object(create_fdcore1_3746(2368, 856), 3);
    add_background_object(create_fdcore2_3750(2752, 856), 3);
    add_background_object(create_fdcore1_3746(2496, 728), 3);
    add_background_object(create_fdcore2_3750(2368, 728), 3);
    add_background_object(create_fdcore1_3746(2624, 856), 3);
    add_background_object(create_fdcore2_3750(2496, 856), 3);
    add_background_object(create_fdcore1_3746(2112, 856), 3);
    add_background_object(create_fdcore1_3746(2240, 728), 3);
    add_background_object(create_fdcore2_3750(2112, 728), 3);
    add_background_object(create_fdcore2_3750(2240, 856), 3);
    add_background_object(create_fdcorefloor4_3749(1056, 920), 3);
    add_background_object(create_fdcorefloor4_3749(1056, 856), 3);
    add_background_object(create_fdcorefloor4_3749(1056, 792), 3);
    add_background_object(create_fdcorefloor4_3749(1056, 728), 3);
    add_background_object(create_fdcorefloor9_3767(1056, 728), 3);
    add_background_object(create_fdcorefloor3_3751(2112, 984), 3);
    add_background_object(create_fdcorefloor3_3751(2304, 984), 3);
    add_background_object(create_fdcorefloor3_3751(2240, 984), 3);
    add_background_object(create_fdcorefloor3_3751(2176, 984), 3);
    add_background_object(create_fdcorefloor3_3751(2368, 984), 3);
    add_background_object(create_fdcorefloor7_3762(1056, 984), 3);
    add_background_object(create_fdcorefloor3_3751(2432, 984), 3);
    add_background_object(create_fdcorefloor3_3751(2624, 984), 3);
    add_background_object(create_fdcorefloor3_3751(2560, 984), 3);
    add_background_object(create_fdcorefloor3_3751(2496, 984), 3);
    add_background_object(create_fdcorefloor3_3751(2688, 984), 3);
    add_background_object(create_fdcorefloor3_3751(2752, 984), 3);
    add_background_object(create_fdcorefloor3_3751(2816, 984), 3);
    add_background_object(create_fdcore2_3750(1856, 472), 3);
    add_background_object(create_fdcore1_3746(1984, 472), 3);
    add_background_object(create_fdcoreloop1_3768(3360, 208), 3);
    add_background_object(create_fdcoreloop2_3745(3488, 656), 3);
    add_background_object(create_fdcoreloop3_3769(3424, 592), 3);
    add_background_object(create_fdcorefloor1_3755(3264, 592), 3);
    add_background_object(create_fdcorefloor5_3759(3328, 592), 3);
    add_background_object(create_fdcorefloor6_3760(3328, 624), 3);
    add_background_object(create_fdcorefloor3_3751(3264, 624), 3);
    add_background_object(create_fdcorefloor3_3751(3072, 624), 3);
    add_background_object(create_fdcorefloor3_3751(3008, 624), 3);
    add_background_object(create_fdcorefloor3_3751(2944, 624), 3);
    add_background_object(create_fdcorefloor3_3751(2880, 624), 3);
    add_background_object(create_fdcore4_3747(3424, 464), 3);
    add_background_object(create_fdcore4_3747(3488, 464), 3);
    add_background_object(create_fdcoreloop3_3769(3424, 272), 3);
    add_background_object(create_fdcorefloor1_3755(3648, 272), 3);
    add_background_object(create_fdcorefloor3_3751(3648, 368), 3);
    add_background_object(create_fdcorefloor7_3762(3616, 368), 3);
    add_background_object(create_fdcorefloor8_3761(3616, 272), 3);
    add_background_object(create_fdcorefloor1_3755(3712, 272), 3);
    add_background_object(create_fdcorefloor3_3751(3712, 368), 3);
    add_background_object(create_fdcorefloor1_3755(3648, 464), 3);
    add_background_object(create_fdcorefloor8_3761(3616, 464), 3);
    add_background_object(create_fdcorefloor1_3755(3712, 464), 3);
    add_background_object(create_fdcorefloor4_3749(3616, 496), 3);
    add_background_object(create_fdcorefloor4_3749(3616, 560), 3);
    add_background_object(create_fdcorefloor4_3749(3616, 624), 3);
    add_background_object(create_fdcorefloor4_3749(3616, 688), 3);
    add_background_object(create_fdcorefloor4_3749(3616, 752), 3);
    add_background_object(create_fdcore2_3750(3648, 496), 3);
    add_background_object(create_fdcore1_3746(3776, 496), 3);
    add_background_object(create_fdcorefloor1_3755(3776, 464), 3);
    add_background_object(create_fdcorefloor1_3755(3840, 464), 3);
    add_background_object(create_fdcore1_3746(3648, 624), 3);
    add_background_object(create_fdcore2_3750(3776, 624), 3);
    add_background_object(create_fdcore2_3750(3648, 816), 3);
    add_background_object(create_fdcore1_3746(3776, 752), 3);
    add_background_object(create_fdcorefloor1_3755(3552, 784), 3);
    add_background_object(create_fdcorefloor1_3755(3488, 784), 3);
    add_background_object(create_fdcorefloor9_3767(3616, 784), 3);
    add_background_object(create_fdcorefloor1_3755(3424, 784), 3);
    add_background_object(create_fdcorefloor1_3755(3360, 784), 3);
    add_background_object(create_fdcorefloor1_3755(3296, 784), 3);
    add_background_object(create_fdcorefloor1_3755(3232, 784), 3);
    add_background_object(create_fdcorefloor1_3755(3168, 784), 3);
    add_background_object(create_fdcore2_3750(3392, 816), 3);
    add_background_object(create_fdcore1_3746(3520, 816), 3);
    add_background_object(create_fdcore2_3750(3136, 816), 3);
    add_background_object(create_fdcore1_3746(3264, 816), 3);
    add_background_object(create_fdcorefloor1_3755(3104, 784), 3);
    add_background_object(create_fdcorefloor8_3761(3104, 784), 3);
    add_background_object(create_fdcorefloor4_3749(3104, 816), 3);
    add_background_object(create_fdcorefloor4_3749(3104, 880), 3);
    add_background_object(create_fdcorefloor6_3760(2880, 984), 3);
    add_background_object(create_fdcorefloor9_3767(2880, 624), 3);
    add_background_object(create_fdcorefloor2_3748(2880, 920), 3);
    add_background_object(create_fdcorefloor2_3748(2880, 856), 3);
    add_background_object(create_fdcorefloor2_3748(2880, 792), 3);
    add_background_object(create_fdcorefloor2_3748(2880, 728), 3);
    add_background_object(create_fdcorefloor2_3748(2880, 664), 3);
    add_background_object(create_fdcorefloor1_3755(3200, 592), 3);
    add_background_object(create_fdcorefloor3_3751(3200, 624), 3);
    add_background_object(create_fdcorefloor1_3755(3136, 592), 3);
    add_background_object(create_fdcorefloor3_3751(3136, 624), 3);
    add_background_object(create_fdcorefloor3_3751(3584, 176), 3);
    add_background_object(create_fdcorefloor3_3751(3520, 176), 3);
    add_background_object(create_fdcorefloor3_3751(3456, 176), 3);
    add_background_object(create_fdcorefloor3_3751(3392, 176), 3);
    add_background_object(create_fdcorefloor3_3751(3328, 176), 3);
    add_background_object(create_fdcorefloor3_3751(3264, 176), 3);
    add_background_object(create_fdcorefloor6_3760(3648, 176), 3);
    add_background_object(create_fdcore2_3750(3392, 48), 3);
    add_background_object(create_fdcore1_3746(3520, 48), 3);
    add_background_object(create_fdcorefloor2_3748(3648, 112), 3);
    add_background_object(create_fdcorefloor2_3748(3648, 48), 3);
    add_background_object(create_fdcorefloor2_3748(3648, -16), 3);
    add_background_object(create_fdcore2_3750(3520, -80), 3);
    add_background_object(create_fdcorefloor2_3748(3648, -80), 3);
    add_background_object(create_fdcore1_3746(3392, -80), 3);
    add_background_object(create_fdcore1_3746(3264, 48), 3);
    add_background_object(create_fdcore2_3750(3264, -80), 3);
    add_background_object(create_fdcorefloor5_3759(3328, 208), 3);
    add_background_object(create_fdcorefloor8_3761(3296, 208), 3);
    add_background_object(create_fdcorefloor2_3748(3328, 240), 3);
    add_background_object(create_fdcorefloor4_3749(3296, 240), 3);
    add_background_object(create_fdcorefloor2_3748(3328, 304), 3);
    add_background_object(create_fdcorefloor4_3749(3296, 304), 3);
    add_background_object(create_fdcorefloor2_3748(3328, 368), 3);
    add_background_object(create_fdcorefloor4_3749(3296, 368), 3);
    add_background_object(create_fdcorefloor2_3748(3328, 432), 3);
    add_background_object(create_fdcorefloor4_3749(3296, 432), 3);
    add_background_object(create_fdcorefloor6_3760(3328, 496), 3);
    add_background_object(create_fdcorefloor7_3762(3296, 496), 3);
    add_background_object(create_fdcorefloor3_3751(3200, 176), 3);
    add_background_object(create_fdcorefloor3_3751(3136, 176), 3);
    add_background_object(create_fdcore2_3750(3136, 48), 3);
    add_background_object(create_fdcore1_3746(3136, -80), 3);
    add_background_object(create_fdcorefloor4_3749(3104, 48), 3);
    add_background_object(create_fdcorefloor4_3749(3104, 112), 3);
    add_background_object(create_fdcorefloor7_3762(3104, 176), 3);
    add_background_object(create_fdcorefloor4_3749(3104, -16), 3);
    add_background_object(create_fdcorefloor4_3749(3104, -80), 3);
    add_background_object(create_fdcorefloor4_3749(3616, 304), 3);
    add_background_object(create_fdcorefloor5_3759(3904, 336), 3);
    add_background_object(create_fdcorefloor2_3748(3776, 304), 3);
    add_background_object(create_fdcorefloor6_3760(3904, 368), 3);
    add_background_object(create_fdcorefloor1_3755(3776, 336), 3);
    add_background_object(create_fdcorefloor3_3751(3776, 368), 3);
    add_background_object(create_fdcorefloor1_3755(3840, 336), 3);
    add_background_object(create_fdcorefloor3_3751(3840, 368), 3);
    add_background_object(create_fdcorefloor7_3762(3104, 944), 3);
    add_background_object(create_fdcorefloor3_3751(3136, 944), 3);
    add_background_object(create_fdcorefloor3_3751(3200, 944), 3);
    add_background_object(create_fdcorefloor3_3751(3264, 944), 3);
    add_background_object(create_fdcorefloor3_3751(3328, 944), 3);
    add_background_object(create_fdcorefloor3_3751(3392, 944), 3);
    add_background_object(create_fdcorefloor3_3751(3456, 944), 3);
    add_background_object(create_fdcorefloor3_3751(3520, 944), 3);
    add_background_object(create_fdcorefloor3_3751(3584, 944), 3);
    add_background_object(create_fdcore2_3750(3648, 1136), 3);
    add_background_object(create_fdcore1_3746(2880, 1136), 3);
    add_background_object(create_fdcorefloor1_3755(3648, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(2944, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(2880, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(3712, 1104), 3);
    add_background_object(create_fdcore2_3750(3904, 1200), 3);
    add_background_object(create_fdcore1_3746(3776, 1136), 3);
    add_background_object(create_fdcorefloor1_3755(3904, 1168), 3);
    add_background_object(create_fdcorefloor1_3755(3840, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(3776, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(3968, 1168), 3);
    add_background_object(create_fdcore2_3750(2752, 1136), 3);
    add_background_object(create_fdcorefloor1_3755(2752, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(2816, 1104), 3);
    add_background_object(create_fdcorefloor9_3767(3904, 1168), 3);
    add_background_object(create_fdcorefloor5_3759(3904, 1104), 3);
    add_background_object(create_fdcore2_3750(3776, 1264), 3);
    add_background_object(create_fdcore1_3746(3648, 1264), 3);
    add_background_object(create_fdcore2_3750(2880, 1264), 3);
    add_background_object(create_fdcore1_3746(2752, 1264), 3);
    add_background_object(create_fdcore1_3746(3904, 1328), 3);
    add_background_object(create_fdcore1_3746(4032, 1200), 3);
    add_background_object(create_fdcore2_3750(4032, 1328), 3);
    add_background_object(create_fdcorefloor1_3755(4032, 1168), 3);
    add_background_object(create_fdcorefloor1_3755(4096, 1168), 3);
    add_background_object(create_fdcore1_3746(2624, 1136), 3);
    add_background_object(create_fdcorefloor1_3755(2688, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(2624, 1104), 3);
    add_background_object(create_fdcore2_3750(2496, 1136), 3);
    add_background_object(create_fdcorefloor1_3755(2496, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(2560, 1104), 3);
    add_background_object(create_fdcore2_3750(2624, 1264), 3);
    add_background_object(create_fdcore1_3746(2496, 1264), 3);
    add_background_object(create_fdcorefloor1_3755(3904, 464), 3);
    add_background_object(create_fdcorefloor1_3755(4032, 464), 3);
    add_background_object(create_fdcorefloor1_3755(4096, 464), 3);
    add_background_object(create_fdcoreslope3_3757(2400, 1104), 3);
    add_background_object(create_fdcoreslope4_3765(2240, 1208), 3);
    add_background_object(create_fdcoreslope6_3766(2336, 1144), 3);
    add_background_object(create_fdcorefloor1_3755(2144, 1256), 3);
    add_background_object(create_fdcorefloor1_3755(2176, 1256), 3);
    add_background_object(create_fdcorefloor1_3755(960, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(992, 1312), 3);
    add_background_object(create_fdcorefloor5_3759(1056, 1312), 3);
    add_background_object(create_fdcorefloor8_3761(2112, 1256), 3);
    add_background_object(create_fdcorefloor4_3749(2112, 1416), 3);
    add_background_object(create_fdcorefloor4_3749(2112, 1352), 3);
    add_background_object(create_fdcorefloor4_3749(2112, 1288), 3);
    add_background_object(create_fdcorefloor2_3748(1056, 1344), 3);
    add_background_object(create_fdcorefloor2_3748(1056, 1408), 3);
    add_background_object(create_fdcore1_3746(960, 1600), 3);
    add_background_object(create_fdcore2_3750(960, 1728), 3);
    add_background_object(create_fdcore1_3746(960, 1856), 3);
    add_background_object(create_fdcore2_3750(960, 1984), 3);
    add_background_object(create_fdcorefloor2_3748(1056, 1472), 3);
    add_background_object(create_fdcorefloor2_3748(1056, 1536), 3);
    add_background_object(create_fdcorefloor2_3748(1056, 1600), 3);
    add_background_object(create_fdcorefloor2_3748(1056, 1664), 3);
    add_background_object(create_fdcorefloor2_3748(1056, 1728), 3);
    add_background_object(create_fdcorefloor2_3748(1056, 1792), 3);
    add_background_object(create_fdcorefloor2_3748(1056, 1856), 3);
    add_background_object(create_fdcorefloor2_3748(1056, 1920), 3);
    add_background_object(create_fdcorefloor2_3748(1056, 1984), 3);
    add_background_object(create_fdcorefloor2_3748(1056, 2048), 3);
    add_background_object(create_fdcorefloor4_3749(2112, 1608), 3);
    add_background_object(create_fdcorefloor4_3749(2112, 1544), 3);
    add_background_object(create_fdcorefloor4_3749(2112, 1480), 3);
    add_background_object(create_fdcorefloor4_3749(2112, 1800), 3);
    add_background_object(create_fdcorefloor4_3749(2112, 1736), 3);
    add_background_object(create_fdcorefloor4_3749(2112, 1672), 3);
    add_background_object(create_fdcorefloor4_3749(2112, 1928), 3);
    add_background_object(create_fdcorefloor4_3749(2112, 1864), 3);
    add_background_object(create_fdcorefloor4_3749(2112, 1992), 3);
    add_background_object(create_fdcore2_3750(2240, 1392), 3);
    add_background_object(create_fdcore2_3750(2496, 1392), 3);
    add_background_object(create_fdcore1_3746(2368, 1392), 3);
    add_background_object(create_fdcore1_3746(2240, 1520), 3);
    add_background_object(create_fdcore2_3750(2368, 1520), 3);
    add_background_object(create_fdcore1_3746(2496, 1520), 3);
    add_background_object(create_fdcore2_3750(2240, 1648), 3);
    add_background_object(create_fdcore2_3750(2496, 1648), 3);
    add_background_object(create_fdcore1_3746(2368, 1648), 3);
    add_background_object(create_fdcore1_3746(2240, 1776), 3);
    add_background_object(create_fdcore2_3750(2368, 1776), 3);
    add_background_object(create_fdcore1_3746(2496, 1776), 3);
    add_background_object(create_fdcore2_3750(2240, 1904), 3);
    add_background_object(create_fdcore2_3750(2496, 1904), 3);
    add_background_object(create_fdcore1_3746(2368, 1904), 3);
    add_background_object(create_fdcore2_3750(3648, 1392), 3);
    add_background_object(create_fdcore1_3746(2880, 1392), 3);
    add_background_object(create_fdcore2_3750(2752, 1392), 3);
    add_background_object(create_fdcore1_3746(2624, 1392), 3);
    add_background_object(create_fdcore1_3746(3776, 1392), 3);
    add_background_object(create_fdcorefloor5_3759(2944, 656), 3);
    add_background_object(create_fdcorefloor8_3761(2912, 656), 3);
    add_background_object(create_fdcorefloor7_3762(2912, 688), 3);
    add_background_object(create_fdcorefloor6_3760(2944, 688), 3);
    add_background_object(create_fdcore4_3747(3648, 752), 3);
    add_background_object(create_fdcore4_3747(3712, 752), 3);
    add_background_object(create_fdcore4_3747(3776, 880), 3);
    add_background_object(create_fdcore4_3747(3840, 880), 3);
    add_background_object(create_fdcorefloor3_3751(3648, 944), 3);
    add_background_object(create_fdcorefloor3_3751(3712, 944), 3);
    add_background_object(create_fdcorefloor3_3751(3776, 944), 3);
    add_background_object(create_fdcorefloor3_3751(3840, 944), 3);
    add_background_object(create_fdcore2_3750(3904, 816), 3);
    add_background_object(create_fdcore1_3746(3904, 688), 3);
    add_background_object(create_fdcorefloor3_3751(3904, 944), 3);
    add_background_object(create_fdcorefloor3_3751(3968, 944), 3);
    add_background_object(create_fdcore6_3752(3136, 1200), 3);
    add_background_object(create_fdcoreslope1_3756(3008, 1104), 3);
    add_background_object(create_fdcore3_3763(3008, 1136), 3);
    add_background_object(create_fdcore1_3746(3008, 1264), 3);
    add_background_object(create_fdcore2_3750(3008, 1392), 3);
    add_background_object(create_fdcore1_3746(3136, 1328), 3);
    add_background_object(create_fdcore6_3752(3264, 1328), 3);
    add_background_object(create_fdcore4_3747(3136, 1264), 3);
    add_background_object(create_fdcore4_3747(3136, 1456), 3);
    add_background_object(create_fdcore4_3747(3200, 1456), 3);
    add_background_object(create_fdcore2_3750(3264, 1392), 3);
    add_background_object(create_fdcoreslope5_3758(3168, 1208), 3);
    add_background_object(create_fdcoreslope5_3758(3104, 1144), 3);
    add_background_object(create_fdcoreslope5_3758(3232, 1272), 3);
    add_background_object(create_fdcoreslope2_3764(3296, 1336), 3);
    add_background_object(create_fdcore1_3746(3264, 1520), 3);
    add_background_object(create_fdcore2_3750(3136, 1520), 3);
    add_background_object(create_fdcore1_3746(3008, 1520), 3);
    add_background_object(create_fdcore2_3750(2880, 1520), 3);
    add_background_object(create_fdcore1_3746(2752, 1520), 3);
    add_background_object(create_fdcore2_3750(2624, 1520), 3);
    add_background_object(create_fdcore2_3750(3392, 1520), 3);
    add_background_object(create_fdcore1_3746(3520, 1520), 3);
    add_background_object(create_fdcore2_3750(3648, 1520), 3);
    add_background_object(create_fdcore2_3750(3776, 1520), 3);
    add_background_object(create_fdcorefloor1_3755(3392, 1384), 3);
    add_background_object(create_fdcorefloor1_3755(3456, 1384), 3);
    add_background_object(create_fdcorefloor1_3755(3520, 1384), 3);
    add_background_object(create_fdcorefloor1_3755(3584, 1384), 3);
    add_background_object(create_fdcorefloor8_3761(3616, 1104), 3);
    add_background_object(create_fdcorefloor4_3749(3616, 1136), 3);
    add_background_object(create_fdcorefloor4_3749(3616, 1200), 3);
    add_background_object(create_fdcorefloor4_3749(3616, 1264), 3);
    add_background_object(create_fdcorefloor4_3749(3616, 1328), 3);
    add_background_object(create_fdcorefloor9_3767(3616, 1384), 3);
    add_background_object(create_fdcoreloop2_3745(3488, 1256), 3);
    add_background_object(create_fdcorefloor5_3759(3936, 464), 3);
    add_background_object(create_fdcorefloor8_3761(4032, 464), 3);
    add_background_object(create_fdcorefloor1_3755(3968, 496), 3);
    add_background_object(create_fdcorefloor9_3767(3936, 496), 3);
    add_background_object(create_fdcorefloor9_3767(4032, 496), 3);
    add_background_object(create_fdcore4_3747(3904, 624), 3);
    add_background_object(create_fdcore4_3747(3968, 624), 3);
    add_background_object(create_fdcore1_3746(4032, 816), 3);
    add_background_object(create_fdcore4_3747(4032, 752), 3);
    add_background_object(create_fdcore4_3747(4096, 752), 3);
    add_background_object(create_fdcore2_3750(4032, 624), 3);
    add_background_object(create_fdcorefloor1_3755(3968, 464), 3);
    add_background_object(create_fdcorefloor3_3751(4032, 944), 3);
    add_background_object(create_fdcorefloor3_3751(4096, 944), 3);
    add_background_object(create_fdcore1_3746(320, 600), 3);
    add_background_object(create_fdcore2_3750(320, 472), 3);
    add_background_object(create_fdcore1_3746(448, 472), 3);
    add_background_object(create_fdcore2_3750(448, 600), 3);
    add_background_object(create_fdcore1_3746(576, 600), 3);
    add_background_object(create_fdcore2_3750(576, 472), 3);
    add_background_object(create_fdcore1_3746(704, 472), 3);
    add_background_object(create_fdcore2_3750(704, 600), 3);
    add_background_object(create_fdcore1_3746(832, 600), 3);
    add_background_object(create_fdcore2_3750(832, 472), 3);
    add_background_object(create_fdcore1_3746(960, 472), 3);
    add_background_object(create_fdcore2_3750(960, 600), 3);
    add_background_object(create_fdcore1_3746(1088, 600), 3);
    add_background_object(create_fdcore2_3750(1088, 472), 3);
    add_background_object(create_fdcore1_3746(1216, 472), 3);
    add_background_object(create_fdcore2_3750(1216, 600), 3);
    add_background_object(create_fdcore1_3746(1088, 856), 3);
    add_background_object(create_fdcore2_3750(1088, 728), 3);
    add_background_object(create_fdcore1_3746(1216, 728), 3);
    add_background_object(create_fdcore2_3750(1216, 856), 3);
    add_background_object(create_fdcorefloor3_3751(1152, 984), 3);
    add_background_object(create_fdcorefloor3_3751(1088, 984), 3);
    add_background_object(create_fdcorefloor3_3751(1216, 984), 3);
    add_background_object(create_fdcorefloor3_3751(1280, 984), 3);
    add_background_object(create_fdcorefloor1_3755(320, 440), 3);
    add_background_object(create_fdcorefloor1_3755(384, 440), 3);
    add_background_object(create_fdcorefloor1_3755(448, 440), 3);
    add_background_object(create_fdcorefloor1_3755(512, 440), 3);
    add_background_object(create_fdcoreslope5_3758(1376, 416), 3);
    add_background_object(create_fdcoreslope5_3758(1312, 352), 3);
    add_background_object(create_fdcore2_3750(1344, 664), 3);
    add_background_object(create_fdcore1_3746(1344, 856), 3);
    add_background_object(create_fdcore4_3747(1344, 792), 3);
    add_background_object(create_fdcore4_3747(1408, 792), 3);
    add_background_object(create_fdcore1_3746(1472, 728), 3);
    add_background_object(create_fdcore2_3750(1472, 856), 3);
    add_background_object(create_fdcorefloor3_3751(1344, 984), 3);
    add_background_object(create_fdcorefloor3_3751(1408, 984), 3);
    add_background_object(create_fdcorefloor3_3751(1472, 984), 3);
    add_background_object(create_fdcorefloor3_3751(1536, 984), 3);
    add_background_object(create_fdcore1_3746(1088, 344), 3);
    add_background_object(create_fdcore2_3750(960, 344), 3);
    add_background_object(create_fdcorefloor1_3755(960, 312), 3);
    add_background_object(create_fdcorefloor1_3755(1024, 312), 3);
    add_background_object(create_fdcorefloor1_3755(1088, 312), 3);
    add_background_object(create_fdcorefloor1_3755(1152, 312), 3);
    add_background_object(create_fdcorefloor1_3755(576, 440), 3);
    add_background_object(create_fdcorefloor1_3755(640, 440), 3);
    add_background_object(create_fdcorefloor1_3755(704, 440), 3);
    add_background_object(create_fdcorefloor1_3755(768, 440), 3);
    add_background_object(create_fdcorefloor1_3755(832, 440), 3);
    add_background_object(create_fdcorefloor1_3755(896, 440), 3);
    add_background_object(create_fdcorefloor8_3761(928, 312), 3);
    add_background_object(create_fdcorefloor4_3749(928, 344), 3);
    add_background_object(create_fdcorefloor4_3749(928, 408), 3);
    add_background_object(create_fdcorefloor9_3767(928, 440), 3);
    add_background_object(create_fdcorefloor1_3755(320, 312), 3);
    add_background_object(create_fdcorefloor1_3755(384, 312), 3);
    add_background_object(create_fdcorefloor1_3755(448, 312), 3);
    add_background_object(create_fdcorefloor1_3755(512, 312), 3);
    add_background_object(create_fdcorefloor1_3755(576, 312), 3);
    add_background_object(create_fdcorefloor8_3761(288, 312), 3);
    add_background_object(create_fdcorefloor7_3762(288, 344), 3);
    add_background_object(create_fdcorefloor6_3760(320, 344), 3);
    add_background_object(create_fdcorefloor5_3759(768, 312), 3);
    add_background_object(create_fdcorefloor1_3755(704, 312), 3);
    add_background_object(create_fdcorefloor7_3762(736, 344), 3);
    add_background_object(create_fdcorefloor6_3760(768, 344), 3);
    add_background_object(create_fdcorefloor1_3755(640, 312), 3);
    add_background_object(create_fdfloor1_3710(1088, 152), 3);
    add_background_object(create_fdcorefloor8_3761(1024, 152), 3);
    add_background_object(create_fdcorefloor7_3762(1024, 184), 3);
    add_background_object(create_fdcorefloor6_3760(1056, 184), 3);
    add_background_object(create_fdcorefloor5_3759(1056, 152), 3);
    add_background_object(create_fdfloor1_3710(1152, 152), 3);
    add_background_object(create_fdcorefloor8_3761(1216, 152), 3);
    add_background_object(create_fdcorefloor7_3762(1216, 184), 3);
    add_background_object(create_fdcorefloor6_3760(1248, 184), 3);
    add_background_object(create_fdcorefloor5_3759(1248, 152), 3);
    add_background_object(create_fdcorefloor1_3755(416, 184), 3);
    add_background_object(create_fdcorefloor1_3755(480, 184), 3);
    add_background_object(create_fdcorefloor1_3755(544, 184), 3);
    add_background_object(create_fdcorefloor8_3761(384, 184), 3);
    add_background_object(create_fdcorefloor7_3762(384, 216), 3);
    add_background_object(create_fdcorefloor6_3760(416, 216), 3);
    add_background_object(create_fdcorefloor1_3755(608, 184), 3);
    add_background_object(create_fdcorefloor1_3755(672, 184), 3);
    add_background_object(create_fdcorefloor5_3759(736, 184), 3);
    add_background_object(create_fdcorefloor7_3762(704, 216), 3);
    add_background_object(create_fdcorefloor6_3760(736, 216), 3);
    add_background_object(create_sbrotorbladetunnel_2303(512, 480), 3);
    add_background_object(create_fdcorefloor8_3761(576, 440), 3);
    add_background_object(create_fdcorefloor5_3759(480, 440), 3);
    add_background_object(create_fdcorefloor2_3748(480, 472), 3);
    add_background_object(create_fdcorefloor4_3749(576, 472), 3);
    add_background_object(create_fdcorefloor4_3749(576, 536), 3);
    add_background_object(create_fdcorefloor2_3748(480, 536), 3);
    add_background_object(create_fdcorefloor1_3755(512, 568), 3);
    add_background_object(create_fdcorefloor9_3767(480, 568), 3);
    add_background_object(create_fdcorefloor9_3767(576, 568), 3);
    add_background_object(create_fdcorefloor1_3755(4096, 336), 3);
    add_background_object(create_fdcorefloor1_3755(4160, 336), 3);
    add_background_object(create_fdcorefloor8_3761(4064, 336), 3);
    add_background_object(create_fdcorefloor7_3762(4064, 368), 3);
    add_background_object(create_fdcorefloor6_3760(4096, 368), 3);
    add_background_object(create_fdcorefloor1_3755(4224, 336), 3);
    add_background_object(create_fdcorefloor5_3759(4288, 336), 3);
    add_background_object(create_fdcorefloor7_3762(4256, 368), 3);
    add_background_object(create_fdcorefloor6_3760(4288, 368), 3);
    add_background_object(create_fdcorefloor5_3759(3776, 272), 3);
    add_background_object(create_fdcorefloor9_3767(3776, 336), 3);
    add_background_object(create_fdcore1_3746(4160, 624), 3);
    add_background_object(create_fdcore2_3750(4160, 752), 3);
    add_background_object(create_fdcore2_3750(4288, 624), 3);
    add_background_object(create_fdcore1_3746(4288, 752), 3);
    add_background_object(create_fdcore2_3750(4416, 752), 3);
    add_background_object(create_fdcore1_3746(4544, 752), 3);
    add_background_object(create_fdcore2_3750(4672, 752), 3);
    add_background_object(create_fdcorefloor1_3755(4672, 272), 3);
    add_background_object(create_fdcorefloor1_3755(4864, 272), 3);
    add_background_object(create_fdcorefloor1_3755(4928, 272), 3);
    add_background_object(create_fdcorefloor5_3759(4992, 272), 3);
    add_background_object(create_fdcorefloor6_3760(4992, 304), 3);
    add_background_object(create_fdcore1_3746(4800, 752), 3);
    add_background_object(create_fdcore2_3750(4928, 752), 3);
    add_background_object(create_fdcore1_3746(5056, 752), 3);
    add_background_object(create_fdcore2_3750(5184, 752), 3);
    add_background_object(create_fdcorefloor4_3749(5152, 368), 3);
    add_background_object(create_fdcorefloor4_3749(5152, 560), 3);
    add_background_object(create_fdcorefloor4_3749(5152, 624), 3);
    add_background_object(create_fdcorefloor4_3749(5152, 688), 3);
    add_background_object(create_fdcorefloor1_3755(5184, 336), 3);
    add_background_object(create_fdcorefloor1_3755(5248, 336), 3);
    add_background_object(create_fdcorefloor8_3761(5152, 336), 3);
    add_background_object(create_fdcorefloor1_3755(5312, 336), 3);
    add_background_object(create_fdcorefloor1_3755(5376, 336), 3);
    add_background_object(create_fdcore2_3750(5312, 624), 3);
    add_background_object(create_fdcore1_3746(5440, 624), 3);
    add_background_object(create_fdcore1_3746(5312, 752), 3);
    add_background_object(create_fdcore2_3750(5440, 752), 3);
    add_background_object(create_fdcore2_3750(5312, 368), 3);
    add_background_object(create_fdcore1_3746(5440, 368), 3);
    add_background_object(create_fdcore1_3746(5312, 496), 3);
    add_background_object(create_fdcore2_3750(5440, 496), 3);
    add_background_object(create_fdcorefloor1_3755(5440, 336), 3);
    add_background_object(create_fdcorefloor1_3755(5504, 336), 3);
    add_background_object(create_fdcore2_3750(5568, 624), 3);
    add_background_object(create_fdcore1_3746(5696, 624), 3);
    add_background_object(create_fdcore2_3750(5568, 368), 3);
    add_background_object(create_fdcore1_3746(5568, 496), 3);
    add_background_object(create_fdcore2_3750(5696, 496), 3);
    add_background_object(create_fdcore2_3750(5696, -16), 3);
    add_background_object(create_fdcorefloor4_3749(5536, 112), 3);
    add_background_object(create_fdcorefloor4_3749(5536, 176), 3);
    add_background_object(create_fdcorefloor4_3749(5536, 240), 3);
    add_background_object(create_fdcorefloor4_3749(5536, 304), 3);
    add_background_object(create_fdcorefloor9_3767(5536, 336), 3);
    add_background_object(create_fdcore1_3746(5568, -16), 3);
    add_background_object(create_fdcore1_3746(5312, -16), 3);
    add_background_object(create_fdcore2_3750(5440, -16), 3);
    add_background_object(create_fdcore1_3746(5056, -16), 3);
    add_background_object(create_fdcore2_3750(5184, -16), 3);
    add_background_object(create_fdcore1_3746(4800, -16), 3);
    add_background_object(create_fdcorefloor3_3751(5504, 112), 3);
    add_background_object(create_fdcorefloor3_3751(5440, 112), 3);
    add_background_object(create_fdcorefloor3_3751(5376, 112), 3);
    add_background_object(create_fdcorefloor3_3751(5312, 112), 3);
    add_background_object(create_fdcorefloor9_3767(5536, 112), 3);
    add_background_object(create_fdcorefloor3_3751(5248, 112), 3);
    add_background_object(create_fdcorefloor3_3751(5184, 112), 3);
    add_background_object(create_fdcorefloor3_3751(5120, 112), 3);
    add_background_object(create_fdcorefloor3_3751(5056, 112), 3);
    add_background_object(create_fdcorefloor3_3751(4992, 112), 3);
    add_background_object(create_fdcorefloor3_3751(4928, 112), 3);
    add_background_object(create_fdcorefloor3_3751(4736, 112), 3);
    add_background_object(create_fdcorefloor3_3751(4672, 112), 3);
    add_background_object(create_fdcorefloor1_3755(4736, 272), 3);
    add_background_object(create_fdcoreloop2_3745(5024, 488), 3);
    add_background_object(create_fdcorefloor2_3748(4160, 1200), 3);
    add_background_object(create_fdcorefloor5_3759(4160, 1168), 3);
    add_background_object(create_fdcorefloor2_3748(4160, 1264), 3);
    add_background_object(create_fdcorefloor2_3748(4160, 1328), 3);
    add_background_object(create_fdcorefloor2_3748(4160, 1392), 3);
    add_background_object(create_fdfloor1_3710(4192, 1168), 3);
    add_background_object(create_fdfloor1_3710(4256, 1168), 3);
    add_background_object(create_fdfloor1_3710(4320, 1168), 3);
    add_background_object(create_fdfloor1_3710(4384, 1168), 3);
    add_background_object(create_fdfloor1_3710(4448, 1168), 3);
    add_background_object(create_fdfloor1_3710(4512, 1168), 3);
    add_background_object(create_fdcore1_3746(4608, 1200), 3);
    add_background_object(create_fdcore2_3750(4608, 1328), 3);
    add_background_object(create_fdcore2_3750(4736, 1200), 3);
    add_background_object(create_fdcore1_3746(4736, 1328), 3);
    add_background_object(create_fdcorefloor4_3749(4576, 1200), 3);
    add_background_object(create_fdcorefloor4_3749(4576, 1264), 3);
    add_background_object(create_fdcorefloor1_3755(4608, 1168), 3);
    add_background_object(create_fdcorefloor1_3755(4672, 1168), 3);
    add_background_object(create_fdcorefloor8_3761(4576, 1168), 3);
    add_background_object(create_fdcorefloor4_3749(4576, 1328), 3);
    add_background_object(create_fdcorefloor4_3749(4576, 1392), 3);
    add_background_object(create_fdcorefloor1_3755(4736, 1168), 3);
    add_background_object(create_fdcorefloor1_3755(4800, 1168), 3);
    add_background_object(create_fdcorefloor6_3760(4160, 944), 3);
    add_background_object(create_fdcorefloor2_3748(4160, 880), 3);
    add_background_object(create_fdcorefloor3_3751(4160, 880), 3);
    add_background_object(create_fdcorefloor9_3767(4160, 880), 3);
    add_background_object(create_fdcorefloor3_3751(4224, 880), 3);
    add_background_object(create_fdcorefloor3_3751(4288, 880), 3);
    add_background_object(create_fdcorefloor3_3751(4352, 880), 3);
    add_background_object(create_fdcorefloor3_3751(4416, 880), 3);
    add_background_object(create_fdcorefloor3_3751(4480, 880), 3);
    add_background_object(create_fdcorefloor3_3751(4544, 880), 3);
    add_background_object(create_fdcorefloor3_3751(4608, 880), 3);
    add_background_object(create_fdcorefloor3_3751(4672, 880), 3);
    add_background_object(create_fdcorefloor3_3751(4736, 880), 3);
    add_background_object(create_fdcorefloor3_3751(4800, 880), 3);
    add_background_object(create_fdcorefloor3_3751(4864, 880), 3);
    add_background_object(create_fdcorefloor3_3751(4928, 880), 3);
    add_background_object(create_backdrop_3770(4216, -352), 3);
    add_background_object(create_fdcore6_3752(4288, 560), 3);
    add_background_object(create_fdcoreslope1_3756(4160, 464), 3);
    add_background_object(create_fdcoreslope5_3758(4256, 504), 3);
    add_background_object(create_fdcore3_3763(4160, 496), 3);
    add_background_object(create_fdcoreslope2_3764(4320, 568), 3);
    add_background_object(create_fdcorefloor1_3755(5120, 744), 3);
    add_background_object(create_fdcorefloor1_3755(5056, 744), 3);
    add_background_object(create_fdcorefloor1_3755(4992, 744), 3);
    add_background_object(create_fdcorefloor1_3755(4928, 744), 3);
    add_background_object(create_fdcorefloor1_3755(4864, 744), 3);
    add_background_object(create_fdcorefloor1_3755(4800, 744), 3);
    add_background_object(create_fdcorefloor1_3755(4736, 744), 3);
    add_background_object(create_fdcorefloor1_3755(4416, 744), 3);
    add_background_object(create_fdcorefloor1_3755(4672, 744), 3);
    add_background_object(create_fdcorefloor9_3767(5152, 744), 3);
    add_background_object(create_fdcorefloor2_3748(4672, 240), 3);
    add_background_object(create_fdcorefloor2_3748(4672, 176), 3);
    add_background_object(create_fdcorefloor2_3748(4672, 112), 3);
    add_background_object(create_fdcorefloor5_3759(4416, 616), 3);
    add_background_object(create_fdcorefloor2_3748(4416, 648), 3);
    add_background_object(create_fdcorefloor2_3748(4416, 712), 3);
    add_background_object(create_fdcorefloor9_3767(4416, 744), 3);
    add_background_object(create_fdfloor1_3710(4640, 616), 3);
    add_background_object(create_fdfloor1_3710(4704, 616), 3);
    add_background_object(create_fdfloor1_3710(4768, 616), 3);
    add_background_object(create_fdfloor1_3710(4832, 616), 3);
    add_background_object(create_fdfloor1_3710(4896, 616), 3);
    add_background_object(create_fdfloor1_3710(4960, 616), 3);
    add_background_object(create_fdfloor1_3710(5024, 616), 3);
    add_background_object(create_fdfloor1_3710(5088, 616), 3);
    add_background_object(create_fdcorefloor4_3749(5152, 496), 3);
    add_background_object(create_fdcorefloor4_3749(5152, 432), 3);
    add_background_object(create_fdcorefloor9_3767(4672, 272), 3);
    add_background_object(create_fdcorefloor9_3767(4672, 112), 3);
    add_background_object(create_fdcorefloor7_3762(4960, 304), 3);
    add_background_object(create_fdcorefloor6_3760(4672, 368), 3);
    add_background_object(create_fdcore6_3752(5184, 1328), 3);
    add_background_object(create_fdcore6_3752(5120, 1264), 3);
    add_background_object(create_fdcoreslope1_3756(4992, 1168), 3);
    add_background_object(create_fdcore3_3763(4992, 1200), 3);
    add_background_object(create_fdcore1_3746(4992, 1328), 3);
    add_background_object(create_fdcore2_3750(4992, 1456), 3);
    add_background_object(create_fdcore1_3746(5120, 1392), 3);
    add_background_object(create_fdcore6_3752(5248, 1392), 3);
    add_background_object(create_fdcore4_3747(5120, 1328), 3);
    add_background_object(create_fdcore4_3747(5120, 1520), 3);
    add_background_object(create_fdcore4_3747(5184, 1520), 3);
    add_background_object(create_fdcore2_3750(5248, 1456), 3);
    add_background_object(create_fdcoreslope5_3758(5152, 1272), 3);
    add_background_object(create_fdcoreslope5_3758(5088, 1208), 3);
    add_background_object(create_fdcoreslope5_3758(5216, 1336), 3);
    add_background_object(create_fdcoreslope2_3764(5280, 1400), 3);
    add_background_object(create_fdcore1_3746(4864, 1200), 3);
    add_background_object(create_fdcore2_3750(4864, 1328), 3);
    add_background_object(create_fdcorefloor1_3755(4864, 1168), 3);
    add_background_object(create_fdcorefloor1_3755(4928, 1168), 3);
    add_background_object(create_fdcorefloor3_3751(4992, 880), 3);
    add_background_object(create_fdcorefloor3_3751(5056, 880), 3);
    add_background_object(create_fdcorefloor3_3751(5120, 880), 3);
    add_background_object(create_fdcorefloor3_3751(5184, 880), 3);
    add_background_object(create_fdcorefloor3_3751(5248, 880), 3);
    add_background_object(create_fdcorefloor3_3751(5312, 880), 3);
    add_background_object(create_fdcorefloor3_3751(5376, 880), 3);
    add_background_object(create_fdcorefloor3_3751(5440, 880), 3);
    add_background_object(create_fdcorefloor3_3751(5504, 880), 3);
    add_background_object(create_fdcore7_3753(5504, 1328), 3);
    add_background_object(create_fdcore5_3754(5440, 1392), 3);
    add_background_object(create_fdcore1_3746(5376, 1456), 3);
    add_background_object(create_fdcore2_3750(5504, 1456), 3);
    add_background_object(create_fdcoreslope3_3757(5536, 1296), 3);
    add_background_object(create_fdcoreslope4_3765(5376, 1400), 3);
    add_background_object(create_fdcoreslope6_3766(5472, 1336), 3);
    add_background_object(create_fdcorefloor1_3755(5248, 1152), 3);
    add_background_object(create_fdcorefloor1_3755(5312, 1152), 3);
    add_background_object(create_fdcorefloor1_3755(5376, 1152), 3);
    add_background_object(create_fdcorefloor8_3761(5216, 1152), 3);
    add_background_object(create_fdcorefloor7_3762(5216, 1184), 3);
    add_background_object(create_fdcorefloor6_3760(5248, 1184), 3);
    add_background_object(create_fdcorefloor1_3755(5440, 1152), 3);
    add_background_object(create_fdcorefloor5_3759(5504, 1152), 3);
    add_background_object(create_fdcorefloor7_3762(5472, 1184), 3);
    add_background_object(create_fdcorefloor6_3760(5504, 1184), 3);
    add_background_object(create_fdcorefloor5_3759(5632, 1296), 3);
    add_background_object(create_fdcorefloor2_3748(5632, 1328), 3);
    add_background_object(create_fdcorefloor2_3748(5632, 1392), 3);
    add_background_object(create_fdcorefloor2_3748(5632, 1456), 3);
    add_background_object(create_fdcorefloor2_3748(5632, 1520), 3);
    add_background_object(create_fdcorefloor8_3761(5664, 1296), 3);
    add_background_object(create_fdcorefloor5_3759(5696, 1296), 3);
    add_background_object(create_fdcorefloor4_3749(5664, 1328), 3);
    add_background_object(create_fdcorefloor4_3749(5664, 1392), 3);
    add_background_object(create_fdcorefloor4_3749(5664, 1456), 3);
    add_background_object(create_fdcorefloor2_3748(5696, 1328), 3);
    add_background_object(create_fdcorefloor2_3748(5696, 1392), 3);
    add_background_object(create_fdcorefloor2_3748(5696, 1456), 3);
    add_background_object(create_fdcore1_3746(5504, 1584), 3);
    add_background_object(create_fdcore2_3750(5376, 1584), 3);
    add_background_object(create_fdcore1_3746(5248, 1584), 3);
    add_background_object(create_fdcore2_3750(5120, 1584), 3);
    add_background_object(create_fdcore1_3746(5760, 1584), 3);
    add_background_object(create_fdcore2_3750(5632, 1584), 3);
    add_background_object(create_fdcore1_3746(5632, 1712), 3);
    add_background_object(create_fdcore2_3750(5504, 1712), 3);
    add_background_object(create_fdcore2_3750(5760, 1712), 3);
    add_background_object(create_fdcore1_3746(5376, 1712), 3);
    add_background_object(create_fdcore2_3750(5248, 1712), 3);
    add_background_object(create_fdcore1_3746(6016, 1840), 3);
    add_background_object(create_fdcore2_3750(5888, 1584), 3);
    add_background_object(create_fdcore1_3746(5888, 1712), 3);
    add_background_object(create_fdcore2_3750(6016, 1712), 3);
    add_background_object(create_fdcorefloor1_3755(5632, 1552), 3);
    add_background_object(create_fdcorefloor9_3767(5632, 1552), 3);
    add_background_object(create_fdcorefloor1_3755(5696, 1552), 3);
    add_background_object(create_fdcorefloor1_3755(5760, 1552), 3);
    add_background_object(create_fdcorefloor1_3755(5824, 1552), 3);
    add_background_object(create_fdcorefloor7_3762(5664, 1520), 3);
    add_background_object(create_fdcorefloor6_3760(5696, 1520), 3);
    add_background_object(create_fdcorefloor1_3755(5888, 1552), 3);
    add_background_object(create_fdcorefloor1_3755(5952, 1552), 3);
    add_background_object(create_fdcorefloor1_3755(6016, 1680), 3);
    add_background_object(create_fdcoreloop4_3771(5728, 1424), 3);
    add_background_object(create_fdcoreloop5_3772(5856, 912), 3);
    add_background_object(create_fdcore1_3746(5568, 752), 3);
    add_background_object(create_fdcore2_3750(5696, 752), 3);
    add_background_object(create_fdcore1_3746(5824, 752), 3);
    add_background_object(create_fdcore2_3750(5952, 752), 3);
    add_background_object(create_fdcorefloor3_3751(5568, 880), 3);
    add_background_object(create_fdcorefloor3_3751(5632, 880), 3);
    add_background_object(create_fdcorefloor3_3751(5696, 880), 3);
    add_background_object(create_fdcorefloor3_3751(5760, 880), 3);
    add_background_object(create_fdcorefloor3_3751(5824, 880), 3);
    add_background_object(create_fdcorefloor3_3751(5888, 880), 3);
    add_background_object(create_fdcorefloor3_3751(5952, 880), 3);
    add_background_object(create_fdcoreloop2_3745(5856, 1040), 3);
    add_background_object(create_fdcorefloor8_3761(5792, 1168), 3);
    add_background_object(create_fdcorefloor7_3762(5792, 1200), 3);
    add_background_object(create_fdcorefloor1_3755(5824, 1168), 3);
    add_background_object(create_fdcorefloor3_3751(5824, 1200), 3);
    add_background_object(create_fdcorefloor1_3755(5888, 1168), 3);
    add_background_object(create_fdcorefloor3_3751(5888, 1200), 3);
    add_background_object(create_fdcorefloor4_3749(5984, 1104), 3);
    add_background_object(create_fdcorefloor4_3749(5984, 1040), 3);
    add_background_object(create_fdcorefloor4_3749(5984, 976), 3);
    add_background_object(create_fdcorefloor4_3749(5984, 912), 3);
    add_background_object(create_fdcore1_3746(6080, 752), 3);
    add_background_object(create_fdcore2_3750(5824, 560), 3);
    add_background_object(create_fdcore1_3746(5952, 624), 3);
    add_background_object(create_fdcore2_3750(6080, 560), 3);
    add_background_object(create_fdcore2_3750(6016, 880), 3);
    add_background_object(create_fdcorefloor3_3751(5952, 1200), 3);
    add_background_object(create_fdcorefloor3_3751(11968, 176), 3);
    add_background_object(create_fdcorefloor9_3767(5984, 880), 3);
    add_background_object(create_fdcorefloor8_3761(5664, 1168), 3);
    add_background_object(create_fdcorefloor7_3762(5664, 1200), 3);
    add_background_object(create_fdcorefloor5_3759(5696, 1168), 3);
    add_background_object(create_fdcorefloor6_3760(5696, 1200), 3);
    add_background_object(create_fdcorefloor1_3755(5952, 1168), 3);
    add_background_object(create_fdcorefloor9_3767(5984, 1168), 3);
    add_background_object(create_fdcore2_3750(5792, 1296), 3);
    add_background_object(create_fdcore1_3746(5920, 1296), 3);
    add_background_object(create_fdcorefloor8_3761(5792, 1296), 3);
    add_background_object(create_fdcorefloor7_3762(5792, 1392), 3);
    add_background_object(create_fdcorefloor4_3749(5792, 1328), 3);
    add_background_object(create_fdcorefloor1_3755(5824, 1296), 3);
    add_background_object(create_fdcorefloor1_3755(5888, 1296), 3);
    add_background_object(create_fdcorefloor1_3755(5952, 1296), 3);
    add_background_object(create_fdcorefloor3_3751(5824, 1392), 3);
    add_background_object(create_fdcorefloor3_3751(5888, 1392), 3);
    add_background_object(create_fdcorefloor3_3751(5952, 1392), 3);
    add_background_object(create_fdcorefloor6_3760(12032, 176), 3);
    add_background_object(create_fdcorefloor1_3755(6080, 1680), 3);
    add_background_object(create_fdcorefloor1_3755(11648, 272), 3);
    add_background_object(create_fdcorefloor3_3751(11648, 368), 3);
    add_background_object(create_fdcorefloor6_3760(11712, 368), 3);
    add_background_object(create_fdcorefloor5_3759(11712, 272), 3);
    add_background_object(create_fdcorefloor2_3748(11712, 304), 3);
    add_background_object(create_fdcorefloor5_3759(12032, 208), 3);
    add_background_object(create_fdcorefloor8_3761(12000, 208), 3);
    add_background_object(create_fdcorefloor2_3748(12032, 240), 3);
    add_background_object(create_fdcorefloor4_3749(12000, 240), 3);
    add_background_object(create_fdcorefloor2_3748(12032, 304), 3);
    add_background_object(create_fdcorefloor4_3749(12000, 304), 3);
    add_background_object(create_fdcorefloor2_3748(12032, 368), 3);
    add_background_object(create_fdcorefloor4_3749(12000, 368), 3);
    add_background_object(create_fdcorefloor2_3748(12032, 432), 3);
    add_background_object(create_fdcorefloor4_3749(12000, 432), 3);
    add_background_object(create_fdcorefloor6_3760(12032, 496), 3);
    add_background_object(create_fdcorefloor7_3762(12000, 496), 3);
    add_background_object(create_fdcoreloop5_3772(11872, 208), 3);
    add_background_object(create_fdcore2_3750(6400, 1072), 3);
    add_background_object(create_fdcorefloor3_3751(11712, 176), 3);
    add_background_object(create_fdcorefloor3_3751(11776, 176), 3);
    add_background_object(create_fdcorefloor3_3751(11840, 176), 3);
    add_background_object(create_fdcorefloor3_3751(11904, 176), 3);
    add_background_object(create_fdcoreloop3_3769(11808, 592), 3);
    add_background_object(create_fdcore4_3747(11808, 464), 3);
    add_background_object(create_fdcore4_3747(11872, 464), 3);
    add_background_object(create_fdcoreloop3_3769(11808, 272), 3);
    add_background_object(create_fdcoreloop4_3771(11744, 656), 3);
    add_background_object(create_fdcorefloor8_3761(12000, 592), 3);
    add_background_object(create_fdcorefloor7_3762(12000, 624), 3);
    add_background_object(create_fdcorefloor1_3755(12032, 592), 3);
    add_background_object(create_fdcorefloor3_3751(12032, 624), 3);
    add_background_object(create_fdcorefloor5_3759(11712, 464), 3);
    add_background_object(create_fdcorefloor1_3755(11648, 464), 3);
    add_background_object(create_fdcorefloor2_3748(11712, 496), 3);
    add_background_object(create_fdcorefloor2_3748(11712, 560), 3);
    add_background_object(create_fdcorefloor2_3748(11712, 624), 3);
    add_background_object(create_fdcorefloor2_3748(11712, 688), 3);
    add_background_object(create_fdcorefloor2_3748(11712, 752), 3);
    add_background_object(create_fdcorefloor9_3767(11712, 784), 3);
    add_background_object(create_fdcorefloor1_3755(11744, 784), 3);
    add_background_object(create_fdcorefloor1_3755(11808, 784), 3);
    add_background_object(create_fdcorefloor1_3755(11872, 784), 3);
    add_background_object(create_fdcorefloor1_3755(11936, 784), 3);
    add_background_object(create_fdcorefloor1_3755(12000, 784), 3);
    add_background_object(create_fdcorefloor1_3755(12064, 784), 3);
    add_background_object(create_fdcorefloor1_3755(12096, 592), 3);
    add_background_object(create_fdcorefloor3_3751(12096, 624), 3);
    add_background_object(create_fdcore1_3746(11584, 496), 3);
    add_background_object(create_fdcore2_3750(11584, 688), 3);
    add_background_object(create_fdcore1_3746(11584, 816), 3);
    add_background_object(create_fdcore2_3750(11712, 816), 3);
    add_background_object(create_fdcore1_3746(11840, 816), 3);
    add_background_object(create_fdcore2_3750(11968, 816), 3);
    add_background_object(create_fdcore1_3746(12096, 816), 3);
    add_background_object(create_fdcorefloor1_3755(12128, 784), 3);
    add_background_object(create_fdcorefloor1_3755(11584, 464), 3);
    add_background_object(create_fdcorefloor1_3755(11584, 272), 3);
    add_background_object(create_fdcorefloor3_3751(11584, 368), 3);
    add_background_object(create_fdcore2_3750(11456, 496), 3);
    add_background_object(create_fdcore1_3746(11456, 624), 3);
    add_background_object(create_fdcore2_3750(11456, 816), 3);
    add_background_object(create_fdcore4_3747(11456, 752), 3);
    add_background_object(create_fdcore4_3747(11520, 752), 3);
    add_background_object(create_fdcore4_3747(11584, 624), 3);
    add_background_object(create_fdcore4_3747(11648, 624), 3);
    add_background_object(create_fdcorefloor1_3755(11520, 464), 3);
    add_background_object(create_fdcorefloor1_3755(11456, 464), 3);
    add_background_object(create_fdcorefloor5_3759(6016, 1296), 3);
    add_background_object(create_fdcorefloor2_3748(6016, 1328), 3);
    add_background_object(create_fdcorefloor3_3751(6016, 1200), 3);
    add_background_object(create_fdcorefloor3_3751(6080, 1200), 3);
    add_background_object(create_fdcorefloor3_3751(6144, 1200), 3);
    add_background_object(create_fdcorefloor3_3751(6208, 1200), 3);
    add_background_object(create_fdcoreloop5_3772(6176, 1232), 3);
    add_background_object(create_fdcorefloor3_3751(6272, 1200), 3);
    add_background_object(create_fdcorefloor3_3751(6336, 1456), 3);
    add_background_object(create_fdcorefloor3_3751(6400, 1456), 3);
    add_background_object(create_fdcoreloop3_3769(6112, 1296), 3);
    add_background_object(create_fdcore1_3746(6016, 1072), 3);
    add_background_object(create_fdcore2_3750(6144, 1072), 3);
    add_background_object(create_fdcore4_3747(6080, 1008), 3);
    add_background_object(create_fdcore4_3747(6016, 1008), 3);
    add_background_object(create_fdcore1_3746(6272, 1072), 3);
    add_background_object(create_fdcorefloor3_3751(6016, 1392), 3);
    add_background_object(create_fdcorefloor3_3751(6080, 1392), 3);
    add_background_object(create_fdcorefloor3_3751(6112, 1392), 3);
    add_background_object(create_fdcorefloor9_3767(6016, 1360), 3);
    add_background_object(create_fdcorefloor5_3759(6016, 1552), 3);
    add_background_object(create_fdcorefloor2_3748(6016, 1584), 3);
    add_background_object(create_fdcorefloor2_3748(6016, 1648), 3);
    add_background_object(create_fdcorefloor9_3767(6016, 1680), 3);
    add_background_object(create_fdcore1_3746(5760, 1840), 3);
    add_background_object(create_fdcore2_3750(5888, 1840), 3);
    add_background_object(create_fdcore2_3750(5632, 1840), 3);
    add_background_object(create_fdcore1_3746(6272, 1840), 3);
    add_background_object(create_fdcore2_3750(6144, 1840), 3);
    add_background_object(create_fdcore1_3746(6144, 1712), 3);
    add_background_object(create_fdcore2_3750(6272, 1712), 3);
    add_background_object(create_fdcorefloor1_3755(6144, 1680), 3);
    add_background_object(create_fdcorefloor1_3755(6208, 1680), 3);
    add_background_object(create_fdcorefloor1_3755(6272, 1680), 3);
    add_background_object(create_fdcorefloor1_3755(6336, 1680), 3);
    add_background_object(create_fdcoreloop4_3771(6048, 1552), 3);
    add_background_object(create_fdcorefloor4_3749(6304, 1392), 3);
    add_background_object(create_fdcorefloor4_3749(6304, 1328), 3);
    add_background_object(create_fdcorefloor4_3749(6304, 1264), 3);
    add_background_object(create_fdcorefloor4_3749(6304, 1200), 3);
    add_background_object(create_fdcorefloor9_3767(6304, 1200), 3);
    add_background_object(create_fdcorefloor7_3762(6304, 1456), 3);
    add_background_object(create_fdcorefloor6_3760(6464, 1456), 3);
    add_background_object(create_fdcorefloor2_3748(6336, 1392), 3);
    add_background_object(create_fdcorefloor2_3748(6336, 1328), 3);
    add_background_object(create_fdcorefloor2_3748(6336, 1264), 3);
    add_background_object(create_fdcorefloor9_3767(6336, 1264), 3);
    add_background_object(create_fdcore1_3746(6528, 1840), 3);
    add_background_object(create_fdcore2_3750(6400, 1840), 3);
    add_background_object(create_fdcore1_3746(6400, 1712), 3);
    add_background_object(create_fdcore2_3750(6528, 1712), 3);
    add_background_object(create_fdcorefloor1_3755(6400, 1680), 3);
    add_background_object(create_fdcorefloor1_3755(6464, 1680), 3);
    add_background_object(create_fdcorefloor1_3755(6528, 1680), 3);
    add_background_object(create_fdcorefloor1_3755(6592, 1680), 3);
    add_background_object(create_fdcore1_3746(6784, 1840), 3);
    add_background_object(create_fdcore2_3750(6656, 1840), 3);
    add_background_object(create_fdcore1_3746(6656, 1712), 3);
    add_background_object(create_fdcore2_3750(6784, 1712), 3);
    add_background_object(create_fdcore1_3746(6784, 1584), 3);
    add_background_object(create_fdcore2_3750(6656, 1584), 3);
    add_background_object(create_fdcore1_3746(6656, 1456), 3);
    add_background_object(create_fdcore2_3750(6784, 1456), 3);
    add_background_object(create_fdcorefloor4_3749(6624, 1648), 3);
    add_background_object(create_fdcorefloor4_3749(6624, 1584), 3);
    add_background_object(create_fdcorefloor4_3749(6624, 1520), 3);
    add_background_object(create_fdcorefloor4_3749(6624, 1456), 3);
    add_background_object(create_fdcorefloor9_3767(6624, 1680), 3);
    add_background_object(create_fdcore1_3746(6528, 1136), 3);
    add_background_object(create_fdcorefloor3_3751(6496, 1264), 3);
    add_background_object(create_fdcorefloor3_3751(6560, 1264), 3);
    add_background_object(create_fdcore1_3746(6784, 1328), 3);
    add_background_object(create_fdcore2_3750(6656, 1328), 3);
    add_background_object(create_fdcore1_3746(6656, 1200), 3);
    add_background_object(create_fdcore2_3750(6784, 1200), 3);
    add_background_object(create_fdcorefloor4_3749(6624, 1392), 3);
    add_background_object(create_fdcorefloor4_3749(6624, 1328), 3);
    add_background_object(create_fdcorefloor4_3749(6624, 1264), 3);
    add_background_object(create_fdcorefloor9_3767(6624, 1264), 3);
    add_background_object(create_fdcore1_3746(6784, 1072), 3);
    add_background_object(create_fdcore2_3750(6656, 1072), 3);
    add_background_object(create_fdcoreloop2_3745(6496, 1552), 3);
    add_background_object(create_fdcore4_3747(6464, 1200), 3);
    add_background_object(create_fdcorefloor1_3755(6208, 1040), 3);
    add_background_object(create_fdcorefloor1_3755(6272, 1040), 3);
    add_background_object(create_fdcorefloor1_3755(6336, 1040), 3);
    add_background_object(create_fdcorefloor1_3755(6592, 1040), 3);
    add_background_object(create_fdcore4_3747(6528, 1072), 3);
    add_background_object(create_fdcore4_3747(6592, 1072), 3);
    add_background_object(create_fdcorefloor1_3755(6144, 1040), 3);
    add_background_object(create_fdcorefloor4_3749(6656, 720), 3);
    add_background_object(create_fdcorefloor4_3749(6656, 976), 3);
    add_background_object(create_fdcorefloor9_3767(6112, 1040), 3);
    add_background_object(create_fdcorefloor9_3767(6112, 880), 3);
    add_background_object(create_fdcorefloor3_3751(6144, 880), 3);
    add_background_object(create_fdcorefloor3_3751(6208, 688), 3);
    add_background_object(create_fdcorefloor3_3751(6272, 688), 3);
    add_background_object(create_fdcorefloor3_3751(6336, 688), 3);
    add_background_object(create_fdcorefloor3_3751(6592, 688), 3);
    add_background_object(create_fdcore1_3746(6208, 560), 3);
    add_background_object(create_fdcore2_3750(6336, 560), 3);
    add_background_object(create_fdcore1_3746(6464, 560), 3);
    add_background_object(create_fdcorefloor9_3767(6208, 1040), 3);
    add_background_object(create_fdcorefloor9_3767(6656, 1040), 3);
    add_background_object(create_fdcorefloor9_3767(6656, 688), 3);
    add_background_object(create_fdcorefloor2_3748(6112, 912), 3);
    add_background_object(create_fdcorefloor2_3748(6112, 976), 3);
    add_background_object(create_fdcore2_3750(6784, 944), 3);
    add_background_object(create_fdcore1_3746(6784, 816), 3);
    add_background_object(create_fdcore2_3750(6592, 560), 3);
    add_background_object(create_fdcorefloor1_3755(6400, 1040), 3);
    add_background_object(create_fdcorefloor1_3755(6464, 1040), 3);
    add_background_object(create_fdcorefloor3_3751(6400, 688), 3);
    add_background_object(create_fdcorefloor3_3751(6464, 688), 3);
    add_background_object(create_fdcorefloor1_3755(6528, 1040), 3);
    add_background_object(create_fdcorefloor3_3751(6528, 688), 3);
    add_background_object(create_fdcorefloor4_3749(6656, 784), 3);
    add_background_object(create_fdcorefloor9_3767(6208, 688), 3);
    add_background_object(create_fdcorefloor6_3760(6528, 880), 3);
    add_background_object(create_fdcore1_3746(6720, 560), 3);
    add_background_object(create_fdcorefloor4_3749(6656, 848), 3);
    add_background_object(create_fdcorefloor4_3749(6656, 912), 3);
    add_background_object(create_fdcore4_3747(6016, 560), 3);
    add_background_object(create_fdcore4_3747(5952, 560), 3);
    add_background_object(create_fdcore4_3747(5888, 688), 3);
    add_background_object(create_fdcore4_3747(5824, 688), 3);
    add_background_object(create_fdcorefloor2_3748(6208, 720), 3);
    add_background_object(create_fdcorefloor2_3748(6208, 784), 3);
    add_background_object(create_fdcore4_3747(6144, 688), 3);
    add_background_object(create_fdcore4_3747(6080, 688), 3);
    add_background_object(create_fdcorefloor3_3751(6208, 880), 3);
    add_background_object(create_fdcorefloor3_3751(6272, 880), 3);
    add_background_object(create_fdcorefloor3_3751(6336, 880), 3);
    add_background_object(create_fdcorefloor3_3751(6400, 880), 3);
    add_background_object(create_fdcorefloor3_3751(6464, 880), 3);
    add_background_object(create_fdcorefloor1_3755(6272, 848), 3);
    add_background_object(create_fdcorefloor1_3755(6336, 848), 3);
    add_background_object(create_fdcorefloor1_3755(6400, 848), 3);
    add_background_object(create_fdcorefloor1_3755(6464, 848), 3);
    add_background_object(create_fdcorefloor5_3759(6528, 848), 3);
    add_background_object(create_fdcorefloor1_3755(6208, 848), 3);
    add_background_object(create_fdcorefloor9_3767(6208, 848), 3);
    add_background_object(create_fdcoreloop2_3745(6528, 912), 3);
    add_background_object(create_fdcoreloop5_3772(6528, 720), 3);
    add_background_object(create_fdcorefloor1_3755(6080, 528), 3);
    add_background_object(create_fdcorefloor9_3767(6016, 528), 3);
    add_background_object(create_fdcorefloor9_3767(6048, 528), 3);
    add_background_object(create_fdcorefloor5_3759(6048, 496), 3);
    add_background_object(create_fdcorefloor8_3761(6016, 496), 3);
    add_background_object(create_fdcorefloor2_3748(5984, 496), 3);
    add_background_object(create_fdcorefloor4_3749(5952, 496), 3);
    add_background_object(create_fdcorefloor5_3759(5984, 464), 3);
    add_background_object(create_fdcorefloor8_3761(5952, 464), 3);
    add_background_object(create_fdcorefloor9_3767(5952, 528), 3);
    add_background_object(create_fdcorefloor9_3767(5984, 528), 3);
    add_background_object(create_fdcorefloor2_3748(5920, 464), 3);
    add_background_object(create_fdcorefloor5_3759(5920, 432), 3);
    add_background_object(create_fdcorefloor9_3767(5696, 432), 3);
    add_background_object(create_fdcorefloor9_3767(5920, 528), 3);
    add_background_object(create_fdcorefloor1_3755(5728, 432), 3);
    add_background_object(create_fdcorefloor2_3748(5696, 368), 3);
    add_background_object(create_fdcorefloor2_3748(5696, 304), 3);
    add_background_object(create_fdcore1_3746(5824, -16), 3);
    add_background_object(create_fdcore2_3750(5952, -16), 3);
    add_background_object(create_fdcore1_3746(6080, -16), 3);
    add_background_object(create_fdcore2_3750(6208, -16), 3);
    add_background_object(create_fdcorefloor2_3748(5696, 240), 3);
    add_background_object(create_fdcorefloor9_3767(5696, 240), 3);
    add_background_object(create_fdcorefloor3_3751(5760, 240), 3);
    add_background_object(create_fdcorefloor3_3751(5952, 240), 3);
    add_background_object(create_fdcorefloor3_3751(6016, 240), 3);
    add_background_object(create_fdcorefloor3_3751(6080, 240), 3);
    add_background_object(create_fdcorefloor3_3751(6144, 240), 3);
    add_background_object(create_fdcorefloor3_3751(6208, 240), 3);
    add_background_object(create_fdcorefloor3_3751(6272, 240), 3);
    add_background_object(create_fdcorefloor1_3755(6080, 496), 3);
    add_background_object(create_fdcorefloor1_3755(5792, 432), 3);
    add_background_object(create_fdcorefloor3_3751(5824, 240), 3);
    add_background_object(create_fdcorefloor1_3755(5856, 432), 3);
    add_background_object(create_fdcorefloor3_3751(5888, 240), 3);
    add_background_object(create_fdcorefloor1_3755(6144, 208), 3);
    add_background_object(create_fdcorefloor1_3755(6208, 208), 3);
    add_background_object(create_fdcorefloor1_3755(6272, 208), 3);
    add_background_object(create_fdcorefloor1_3755(5952, 208), 3);
    add_background_object(create_fdcorefloor1_3755(6016, 208), 3);
    add_background_object(create_fdcorefloor1_3755(6080, 208), 3);
    add_background_object(create_fdcorefloor1_3755(5760, 208), 3);
    add_background_object(create_fdcorefloor1_3755(5824, 208), 3);
    add_background_object(create_fdcorefloor1_3755(5888, 208), 3);
    add_background_object(create_fdcorefloor1_3755(5696, 208), 3);
    add_background_object(create_fdcorefloor2_3748(5696, 112), 3);
    add_background_object(create_fdcorefloor2_3748(5696, 176), 3);
    add_background_object(create_fdcorefloor9_3767(5696, 208), 3);
    add_background_object(create_fdcorefloor3_3751(5760, 112), 3);
    add_background_object(create_fdcorefloor3_3751(5952, 112), 3);
    add_background_object(create_fdcorefloor3_3751(6016, 112), 3);
    add_background_object(create_fdcorefloor3_3751(6080, 112), 3);
    add_background_object(create_fdcorefloor3_3751(6144, 112), 3);
    add_background_object(create_fdcorefloor3_3751(6208, 112), 3);
    add_background_object(create_fdcorefloor3_3751(6272, 112), 3);
    add_background_object(create_fdcorefloor3_3751(5824, 112), 3);
    add_background_object(create_fdcorefloor3_3751(5888, 112), 3);
    add_background_object(create_fdcorefloor3_3751(5696, 112), 3);
    add_background_object(create_fdcorefloor9_3767(5696, 112), 3);
    add_background_object(create_fdcorefloor1_3755(6464, 528), 3);
    add_background_object(create_fdcorefloor1_3755(6464, 496), 3);
    add_background_object(create_fdcorefloor1_3755(6528, 528), 3);
    add_background_object(create_fdcorefloor1_3755(6592, 528), 3);
    add_background_object(create_fdcorefloor1_3755(6656, 528), 3);
    add_background_object(create_fdcore1_3746(6336, -16), 3);
    add_background_object(create_fdcore2_3750(6464, -16), 3);
    add_background_object(create_fdcorefloor3_3751(6336, 240), 3);
    add_background_object(create_fdcorefloor3_3751(6400, 240), 3);
    add_background_object(create_fdcorefloor3_3751(6464, 240), 3);
    add_background_object(create_fdcorefloor3_3751(6528, 240), 3);
    add_background_object(create_fdcorefloor1_3755(6400, 208), 3);
    add_background_object(create_fdcorefloor1_3755(6464, 208), 3);
    add_background_object(create_fdcorefloor1_3755(6528, 208), 3);
    add_background_object(create_fdcorefloor1_3755(6336, 208), 3);
    add_background_object(create_fdcorefloor3_3751(6336, 112), 3);
    add_background_object(create_fdcorefloor3_3751(6400, 112), 3);
    add_background_object(create_fdcorefloor3_3751(6464, 112), 3);
    add_background_object(create_fdcorefloor3_3751(6528, 112), 3);
    add_background_object(create_fdcore1_3746(6592, -16), 3);
    add_background_object(create_fdcorefloor3_3751(6592, 112), 3);
    add_background_object(create_fdcorefloor3_3751(6656, 112), 3);
    add_background_object(create_fdcorefloor3_3751(6592, 240), 3);
    add_background_object(create_fdcorefloor1_3755(6592, 208), 3);
    add_background_object(create_fdcorefloor3_3751(6656, 240), 3);
    add_background_object(create_fdcorefloor1_3755(6656, 208), 3);
    add_background_object(create_fdcorefloor4_3749(6720, 144), 3);
    add_background_object(create_fdcorefloor9_3767(6720, 112), 3);
    add_background_object(create_fdcorefloor9_3767(6720, 208), 3);
    add_background_object(create_fdcorefloor9_3767(6720, 240), 3);
    add_background_object(create_fdcorefloor4_3749(6720, 272), 3);
    add_background_object(create_fdcore2_3750(6720, -16), 3);
    add_background_object(create_fdcore1_3746(6752, 112), 3);
    add_background_object(create_fdcore2_3750(6752, 240), 3);
    add_background_object(create_fdcorefloor4_3749(6720, 464), 3);
    add_background_object(create_fdcorefloor9_3767(6720, 528), 3);
    add_background_object(create_fdcorefloor9_3767(6656, 528), 3);
    add_background_object(create_fdcorefloor9_3767(6560, 528), 3);
    add_background_object(create_fdcore1_3746(6848, -16), 3);
    add_background_object(create_fdcorefloor8_3761(6720, 432), 3);
    add_background_object(create_fdcorefloor7_3762(6720, 336), 3);
    add_background_object(create_fdcorefloor3_3751(6752, 336), 3);
    add_background_object(create_fdcorefloor3_3751(6816, 336), 3);
    add_background_object(create_fdcorefloor1_3755(6752, 432), 3);
    add_background_object(create_fdcorefloor1_3755(6816, 432), 3);
    add_background_object(create_fdcore1_3746(6880, 240), 3);
    add_background_object(create_fdcore2_3750(6880, 112), 3);
    add_background_object(create_fdcorefloor3_3751(6880, 336), 3);
    add_background_object(create_fdcorefloor3_3751(6944, 336), 3);
    add_background_object(create_fdcore1_3746(7008, 368), 3);
    add_background_object(create_fdcore2_3750(7008, 240), 3);
    add_background_object(create_fdcore1_3746(6976, 624), 3);
    add_background_object(create_fdcore2_3750(7104, 624), 3);
    add_background_object(create_fdcore2_3750(6976, -16), 3);
    add_background_object(create_fdcore1_3746(7104, -16), 3);
    add_background_object(create_fdcore2_3750(7232, -16), 3);
    add_background_object(create_fdcore1_3746(7360, -16), 3);
    add_background_object(create_fdcore1_3746(7392, 240), 3);
    add_background_object(create_fdcore2_3750(7136, 368), 3);
    add_background_object(create_fdcorefloor3_3751(7488, 112), 3);
    add_background_object(create_fdcorefloor3_3751(7552, 112), 3);
    add_background_object(create_fdcore2_3750(7488, -16), 3);
    add_background_object(create_fdcore2_3750(7264, 240), 3);
    add_background_object(create_fdcorefloor2_3748(7488, 240), 3);
    add_background_object(create_fdcorefloor2_3748(7488, 304), 3);
    add_background_object(create_fdcore1_3746(7616, -16), 3);
    add_background_object(create_fdcore2_3750(7616, 112), 3);
    add_background_object(create_fdcore1_3746(7616, 240), 3);
    add_background_object(create_fdcorefloor4_3749(7584, 304), 3);
    add_background_object(create_fdcorefloor4_3749(7584, 240), 3);
    add_background_object(create_fdcorefloor4_3749(7584, 176), 3);
    add_background_object(create_fdcorefloor4_3749(7584, 112), 3);
    add_background_object(create_fdcorefloor9_3767(7584, 112), 3);
    add_background_object(create_fdcorefloor3_3751(7296, 368), 3);
    add_background_object(create_fdcorefloor3_3751(7424, 368), 3);
    add_background_object(create_fdcorefloor3_3751(7744, 368), 3);
    add_background_object(create_fdcorefloor3_3751(7680, 368), 3);
    add_background_object(create_fdcorefloor6_3760(7488, 368), 3);
    add_background_object(create_fdcorefloor7_3762(7584, 368), 3);
    add_background_object(create_fdcorefloor2_3748(7296, 400), 3);
    add_background_object(create_fdcorefloor2_3748(7296, 464), 3);
    add_background_object(create_fdcorefloor2_3748(7328, 624), 3);
    add_background_object(create_fdcorefloor9_3767(7296, 368), 3);
    add_background_object(create_fdcore2_3750(7232, 752), 3);
    add_background_object(create_fdcore1_3746(7360, 752), 3);
    add_background_object(create_fdcorefloor2_3748(7328, 688), 3);
    add_background_object(create_fdcorefloor1_3755(7488, 720), 3);
    add_background_object(create_fdcorefloor1_3755(7424, 720), 3);
    add_background_object(create_fdcorefloor9_3767(7328, 720), 3);
    add_background_object(create_fdcore2_3750(7488, 752), 3);
    add_background_object(create_fdcorefloor1_3755(7616, 720), 3);
    add_background_object(create_fdcorefloor1_3755(7552, 720), 3);
    add_background_object(create_fdcore1_3746(7488, 880), 3);
    add_background_object(create_fdcore2_3750(7744, 240), 3);
    add_background_object(create_fdcore1_3746(7744, 112), 3);
    add_background_object(create_fdcore2_3750(7744, -16), 3);
    add_background_object(create_fdcore1_3746(7744, 624), 3);
    add_background_object(create_fdcore2_3750(7744, 752), 3);
    add_background_object(create_fdcore1_3746(7616, 752), 3);
    add_background_object(create_fdcore2_3750(7616, 880), 3);
    add_background_object(create_fdcore1_3746(7744, 880), 3);
    add_background_object(create_fdcorefloor1_3755(7680, 720), 3);
    add_background_object(create_fdcorefloor4_3749(7744, 688), 3);
    add_background_object(create_fdcorefloor4_3749(7744, 624), 3);
    add_background_object(create_fdcorefloor4_3749(7840, 528), 3);
    add_background_object(create_fdcorefloor4_3749(7776, 432), 3);
    add_background_object(create_fdcorefloor4_3749(7776, 368), 3);
    add_background_object(create_fdcorefloor9_3767(7776, 368), 3);
    add_background_object(create_fdcorefloor9_3767(7744, 720), 3);
    add_background_object(create_fdcorefloor3_3751(7520, 600), 3);
    add_background_object(create_fdcorefloor6_3760(7584, 600), 3);
    add_background_object(create_fdcorefloor7_3762(7488, 600), 3);
    add_background_object(create_fdcorefloor9_3767(7488, 504), 3);
    add_background_object(create_fdcorefloor9_3767(7584, 504), 3);
    add_background_object(create_fdcorefloor1_3755(7520, 568), 3);
    add_background_object(create_fdcorefloor5_3759(7328, 592), 3);
    add_background_object(create_fdcorefloor8_3761(7744, 592), 3);
    add_background_object(create_fdcorefloor1_3755(7776, 592), 3);
    add_background_object(create_fdcorefloor9_3767(7840, 496), 3);
    add_background_object(create_fdcorefloor9_3767(7840, 592), 3);
    add_background_object(create_fdcorefloor7_3762(7776, 560), 3);
    add_background_object(create_fdcorefloor6_3760(7808, 560), 3);
    add_background_object(create_fdcorefloor5_3759(7808, 528), 3);
    add_background_object(create_fdcorefloor8_3761(7776, 528), 3);
    add_background_object(create_fdcore2_3750(7872, 112), 3);
    add_background_object(create_fdcore1_3746(7872, -16), 3);
    add_background_object(create_fdcore2_3750(7872, 368), 3);
    add_background_object(create_fdcore1_3746(7872, 240), 3);
    add_background_object(create_fdcore2_3750(7872, 624), 3);
    add_background_object(create_fdcore1_3746(7872, 496), 3);
    add_background_object(create_fdcore2_3750(7872, 880), 3);
    add_background_object(create_fdcore1_3746(7872, 752), 3);
    add_background_object(create_fdcore4_3747(6848, 496), 3);
    add_background_object(create_fdcore4_3747(6848, 560), 3);
    add_background_object(create_fdcore4_3747(6848, 624), 3);
    add_background_object(create_fdcorefloor2_3748(6880, 528), 3);
    add_background_object(create_fdcorefloor2_3748(6880, 592), 3);
    add_background_object(create_fdcorefloor2_3748(6880, 656), 3);
    add_background_object(create_fdcorefloor2_3748(6880, 720), 3);
    add_background_object(create_fdcorefloor2_3748(6880, 912), 3);
    add_background_object(create_fdcorefloor4_3749(6976, 624), 3);
    add_background_object(create_fdcorefloor4_3749(6976, 688), 3);
    add_background_object(create_fdcorefloor2_3748(6880, 976), 3);
    add_background_object(create_fdcorefloor1_3755(6912, 1040), 3);
    add_background_object(create_fdcorefloor1_3755(6976, 1040), 3);
    add_background_object(create_fdcorefloor9_3767(6880, 1040), 3);
    add_background_object(create_fdcore1_3746(7040, 1072), 3);
    add_background_object(create_fdcore2_3750(6912, 1072), 3);
    add_background_object(create_fdcore1_3746(6912, 1200), 3);
    add_background_object(create_fdcore2_3750(7040, 1200), 3);
    add_background_object(create_fdcorefloor1_3755(7040, 1040), 3);
    add_background_object(create_fdcorefloor1_3755(7104, 1040), 3);
    add_background_object(create_fdcorefloor1_3755(6912, 1008), 3);
    add_background_object(create_fdcore4_3747(6400, 1200), 3);
    add_background_object(create_fdcore4_3747(6336, 1200), 3);
    add_background_object(create_fdcorefloor3_3751(6368, 1264), 3);
    add_background_object(create_fdcorefloor3_3751(6432, 1264), 3);
    add_background_object(create_fdcorefloor1_3755(6336, 1424), 3);
    add_background_object(create_fdcorefloor1_3755(6400, 1424), 3);
    add_background_object(create_fdcorefloor9_3767(6336, 1424), 3);
    add_background_object(create_fdcorefloor5_3759(6464, 1424), 3);
    add_background_object(create_fdcore4_3747(7168, 1072), 3);
    add_background_object(create_fdcore1_3746(7168, 1136), 3);
    add_background_object(create_fdcorefloor2_3748(6880, 784), 3);
    add_background_object(create_fdcorefloor2_3748(6880, 848), 3);
    add_background_object(create_fdcorefloor1_3755(7168, 1040), 3);
    add_background_object(create_fdcore2_3750(7296, 1136), 3);
    add_background_object(create_fdcorefloor9_3767(7200, 1040), 3);
    add_background_object(create_fdcorefloor1_3755(7232, 976), 3);
    add_background_object(create_fdcorefloor8_3761(7200, 976), 3);
    add_background_object(create_fdcorefloor1_3755(7296, 976), 3);
    add_background_object(create_fdcorefloor3_3751(7008, 752), 3);
    add_background_object(create_fdcorefloor7_3762(6976, 752), 3);
    add_background_object(create_fdcorefloor3_3751(7072, 752), 3);
    add_background_object(create_fdcorefloor3_3751(7136, 752), 3);
    add_background_object(create_fdcorefloor4_3749(7200, 752), 3);
    add_background_object(create_fdcorefloor4_3749(7200, 816), 3);
    add_background_object(create_fdcorefloor9_3767(7200, 752), 3);
    add_background_object(create_fdcorefloor3_3751(7232, 880), 3);
    add_background_object(create_fdcorefloor7_3762(7200, 880), 3);
    add_background_object(create_fdcorefloor3_3751(7296, 880), 3);
    add_background_object(create_fdcorefloor3_3751(7360, 880), 3);
    add_background_object(create_fdcorefloor3_3751(7424, 880), 3);
    add_background_object(create_fdcorefloor4_3749(7456, 912), 3);
    add_background_object(create_fdcorefloor9_3767(7456, 880), 3);
    add_background_object(create_fdcorefloor3_3751(7488, 976), 3);
    add_background_object(create_fdcorefloor7_3762(7456, 976), 3);
    add_background_object(create_fdcorefloor3_3751(7552, 976), 3);
    add_background_object(create_fdcorefloor2_3748(7232, 1008), 3);
    add_background_object(create_fdcorefloor5_3759(7360, 976), 3);
    add_background_object(create_fdcore1_3746(7424, 1136), 3);
    add_background_object(create_fdcore2_3750(7552, 1136), 3);
    add_background_object(create_fdcorefloor1_3755(7552, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(7616, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(7488, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(7424, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(7232, 1104), 3);
    add_background_object(create_fdcorefloor9_3767(7232, 1200), 3);
    add_background_object(create_fdcorefloor3_3751(7616, 976), 3);
    add_background_object(create_fdcore2_3750(7424, 1264), 3);
    add_background_object(create_fdcore1_3746(7552, 1264), 3);
    add_background_object(create_fdcore2_3750(7168, 1264), 3);
    add_background_object(create_fdcore1_3746(7296, 1264), 3);
    add_background_object(create_fdcorefloor3_3751(7680, 976), 3);
    add_background_object(create_fdcorefloor3_3751(7744, 976), 3);
    add_background_object(create_fdcorefloor3_3751(7808, 976), 3);
    add_background_object(create_fdcorefloor3_3751(7872, 976), 3);
    add_background_object(create_fdcorefloor3_3751(7936, 976), 3);
    add_background_object(create_fdcore1_3746(7680, 1136), 3);
    add_background_object(create_fdcore2_3750(7808, 1136), 3);
    add_background_object(create_fdcorefloor1_3755(7808, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(7872, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(7744, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(7680, 1104), 3);
    add_background_object(create_fdcore2_3750(7680, 1264), 3);
    add_background_object(create_fdcore1_3746(7808, 1264), 3);
    add_background_object(create_fdcore1_3746(7936, 1136), 3);
    add_background_object(create_fdcore2_3750(8064, 1136), 3);
    add_background_object(create_fdcorefloor1_3755(8064, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(8128, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(8000, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(7936, 1104), 3);
    add_background_object(create_fdcore2_3750(7936, 1264), 3);
    add_background_object(create_fdcore1_3746(8064, 1264), 3);
    add_background_object(create_fdcorefloor1_3755(7360, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(7296, 1104), 3);
    add_background_object(create_fdcorefloor7_3762(7328, 1008), 3);
    add_background_object(create_fdcorefloor6_3760(7360, 1008), 3);
    add_background_object(create_fdcore1_3746(8192, 1136), 3);
    add_background_object(create_fdcore2_3750(8320, 1136), 3);
    add_background_object(create_fdcore2_3750(8192, 1264), 3);
    add_background_object(create_fdcore1_3746(8320, 1264), 3);
    add_background_object(create_fdcore2_3750(8192, 1008), 3);
    add_background_object(create_fdcore1_3746(8320, 1008), 3);
    add_background_object(create_fdcorefloor4_3749(8160, 1072), 3);
    add_background_object(create_fdcorefloor4_3749(8160, 1008), 3);
    add_background_object(create_fdcorefloor9_3767(8160, 1104), 3);
    add_background_object(create_fdcorefloor1_3755(8192, 976), 3);
    add_background_object(create_fdcorefloor8_3761(8160, 976), 3);
    add_background_object(create_fdcorefloor1_3755(8256, 976), 3);
    add_background_object(create_fdcorefloor1_3755(8320, 976), 3);
    add_background_object(create_fdcorefloor1_3755(8384, 976), 3);
    add_background_object(create_fdcorefloor1_3755(7360, 720), 3);
    add_background_object(create_fdcorefloor6_3760(8000, 976), 3);
    add_background_object(create_fdcorefloor2_3748(8000, 912), 3);
    add_background_object(create_fdcorefloor2_3748(8000, 848), 3);
    add_background_object(create_fdcorefloor2_3748(8000, 784), 3);
    add_background_object(create_fdcorefloor2_3748(8000, 720), 3);
    add_background_object(create_fdcorefloor1_3755(8032, 656), 3);
    add_background_object(create_fdcorefloor1_3755(8096, 656), 3);
    add_background_object(create_fdcorefloor1_3755(8160, 656), 3);
    add_background_object(create_fdcorefloor9_3767(8000, 688), 3);
    add_background_object(create_fdcorefloor9_3767(8000, 656), 3);
    add_background_object(create_fdcorefloor2_3748(8000, 560), 3);
    add_background_object(create_fdcorefloor2_3748(8000, 496), 3);
    add_background_object(create_fdcorefloor3_3751(8160, 688), 3);
    add_background_object(create_fdcorefloor3_3751(8096, 688), 3);
    add_background_object(create_fdcorefloor3_3751(8032, 688), 3);
    add_background_object(create_fdcorefloor6_3760(8224, 688), 3);
    add_background_object(create_fdcorefloor5_3759(8224, 656), 3);
    add_background_object(create_fdcorefloor2_3748(8000, 432), 3);
    add_background_object(create_fdcore1_3746(8448, 1136), 3);
    add_background_object(create_fdcore2_3750(8448, 1264), 3);
    add_background_object(create_fdcore2_3750(8448, 1008), 3);
    add_background_object(create_fdcore2_3750(8576, 1072), 3);
    add_background_object(create_fdcore1_3746(8576, 1200), 3);
    add_background_object(create_fdcore1_3746(8576, 944), 3);
    add_background_object(create_fdcorefloor1_3755(8448, 976), 3);
    add_background_object(create_fdcorefloor1_3755(8512, 976), 3);
    add_background_object(create_fdcorefloor6_3760(8448, 880), 3);
    add_background_object(create_fdcorefloor5_3759(8448, 784), 3);
    add_background_object(create_fdcorefloor8_3761(8416, 784), 3);
    add_background_object(create_fdcorefloor7_3762(8416, 880), 3);
    add_background_object(create_fdcorefloor4_3749(8416, 816), 3);
    add_background_object(create_fdcorefloor2_3748(8448, 816), 3);
    add_background_object(create_fdcorefloor1_3755(8576, 912), 3);
    add_background_object(create_fdcorefloor1_3755(8640, 912), 3);
    add_background_object(create_fdcorefloor8_3761(8544, 912), 3);
    add_background_object(create_fdcorefloor4_3749(8544, 944), 3);
    add_background_object(create_fdcorefloor9_3767(8544, 976), 3);
    add_background_object(create_fdcorefloor2_3748(6880, 464), 3);
    add_background_object(create_fdcorefloor5_3759(6880, 432), 3);
    add_background_object(create_fdcorefloor4_3749(6976, 432), 3);
    add_background_object(create_fdcore2_3750(6976, 496), 3);
    add_background_object(create_fdcore1_3746(7168, 496), 3);
    add_background_object(create_fdcorefloor4_3749(6976, 496), 3);
    add_background_object(create_fdcorefloor4_3749(6976, 560), 3);
    add_background_object(create_fdcorefloor2_3748(7296, 528), 3);
    add_background_object(create_fdcorefloor9_3767(7296, 592), 3);
    add_background_object(create_fdcore4_3747(7104, 496), 3);
    add_background_object(create_fdcore4_3747(7104, 560), 3);
    add_background_object(create_fdcorefloor1_3755(6336, 528), 3);
    add_background_object(create_fdcorefloor1_3755(6400, 528), 3);
    add_background_object(create_fdcorefloor1_3755(6208, 528), 3);
    add_background_object(create_fdcorefloor1_3755(6272, 528), 3);
    add_background_object(create_fdcorefloor1_3755(6144, 528), 3);
    add_background_object(create_fdcore2_3750(8704, 944), 3);
    add_background_object(create_fdcore1_3746(8704, 1072), 3);
    add_background_object(create_fdcore2_3750(8704, 1200), 3);
    add_background_object(create_fdcore2_3750(8704, 688), 3);
    add_background_object(create_fdcore1_3746(8704, 816), 3);
    add_background_object(create_fdcorefloor4_3749(8672, 688), 3);
    add_background_object(create_fdcorefloor4_3749(8672, 752), 3);
    add_background_object(create_fdcorefloor4_3749(8672, 816), 3);
    add_background_object(create_fdcorefloor4_3749(8672, 880), 3);
    add_background_object(create_fdcorefloor9_3767(8672, 912), 3);
    add_background_object(create_fdcore1_3746(8704, 560), 3);
    add_background_object(create_fdcore2_3750(8576, 560), 3);
    add_background_object(create_fdcore1_3746(8576, 432), 3);
    add_background_object(create_fdcore2_3750(8704, 432), 3);
    add_background_object(create_fdcorefloor3_3751(8576, 688), 3);
    add_background_object(create_fdcorefloor3_3751(8640, 688), 3);
    add_background_object(create_fdcorefloor9_3767(8672, 688), 3);
    add_background_object(create_fdcorefloor7_3762(8544, 688), 3);
    add_background_object(create_fdcorefloor4_3749(8544, 624), 3);
    add_background_object(create_fdcorefloor4_3749(8544, 560), 3);
    add_background_object(create_fdcorefloor4_3749(8416, 496), 3);
    add_background_object(create_fdcorefloor4_3749(8416, 432), 3);
    add_background_object(create_fdcore2_3750(8448, 432), 3);
    add_background_object(create_fdcorefloor3_3751(8448, 560), 3);
    add_background_object(create_fdcorefloor3_3751(8512, 560), 3);
    add_background_object(create_fdcorefloor7_3762(8416, 560), 3);
    add_background_object(create_fdcorefloor9_3767(8544, 560), 3);
    add_background_object(create_fdcorefloor4_3749(6976, 368), 3);
    add_background_object(create_fdcorefloor9_3767(6976, 336), 3);
    add_background_object(create_fdcore1_3746(7008, 112), 3);
    add_background_object(create_fdcore2_3750(7136, 112), 3);
    add_background_object(create_fdcore1_3746(7264, 112), 3);
    add_background_object(create_fdcore2_3750(7392, 112), 3);
    add_background_object(create_fdcorefloor2_3748(7488, 112), 3);
    add_background_object(create_fdcorefloor9_3767(7488, 112), 3);
    add_background_object(create_fdcorefloor2_3748(7488, 176), 3);
    add_background_object(create_fdcore1_3746(7136, 240), 3);
    add_background_object(create_fdcore1_3746(8448, 304), 3);
    add_background_object(create_fdcore2_3750(8320, 304), 3);
    add_background_object(create_fdcore1_3746(8192, 304), 3);
    add_background_object(create_fdcorefloor3_3751(8192, 432), 3);
    add_background_object(create_fdcorefloor3_3751(8256, 432), 3);
    add_background_object(create_fdcorefloor3_3751(8320, 432), 3);
    add_background_object(create_fdcorefloor3_3751(8384, 432), 3);
    add_background_object(create_fdcorefloor9_3767(8416, 432), 3);
    add_background_object(create_fdcorefloor9_3767(8000, 112), 3);
    add_background_object(create_fdcore1_3746(8320, 112), 3);
    add_background_object(create_fdcore2_3750(8192, 176), 3);
    add_background_object(create_fdcorefloor4_3749(8160, 176), 3);
    add_background_object(create_fdcorefloor4_3749(8160, 112), 3);
    add_background_object(create_fdcorefloor7_3762(8160, 432), 3);
    add_background_object(create_fdcorefloor2_3748(8000, 176), 3);
    add_background_object(create_fdcorefloor3_3751(8032, 112), 3);
    add_background_object(create_fdcorefloor3_3751(8096, 112), 3);
    add_background_object(create_fdcorefloor9_3767(8160, 112), 3);
    add_background_object(create_fdcore1_3746(8128, -16), 3);
    add_background_object(create_fdcore2_3750(8000, -16), 3);
    add_background_object(create_fdcore2_3750(8256, -16), 3);
    add_background_object(create_fdcore1_3746(8384, -16), 3);
    add_background_object(create_fdcore4_3747(8192, 112), 3);
    add_background_object(create_fdcore4_3747(8256, 112), 3);
    add_background_object(create_fdcore4_3747(8320, 240), 3);
    add_background_object(create_fdcore4_3747(8384, 240), 3);
    add_background_object(create_fdcorefloor4_3749(8160, 240), 3);
    add_background_object(create_fdcorefloor2_3748(8000, 240), 3);
    add_background_object(create_fdcorefloor4_3749(8160, 304), 3);
    add_background_object(create_fdcorefloor2_3748(8000, 304), 3);
    add_background_object(create_fdcorefloor4_3749(8160, 368), 3);
    add_background_object(create_fdcorefloor2_3748(8000, 368), 3);
    add_background_object(create_fdcorefloor2_3748(8832, 496), 3);
    add_background_object(create_fdcorefloor2_3748(8832, 560), 3);
    add_background_object(create_fdcorefloor2_3748(8832, 624), 3);
    add_background_object(create_fdcore1_3746(8704, 304), 3);
    add_background_object(create_fdcore2_3750(8576, 304), 3);
    add_background_object(create_fdcore1_3746(8576, 176), 3);
    add_background_object(create_fdcore2_3750(8448, 176), 3);
    add_background_object(create_fdcore2_3750(8704, 176), 3);
    add_background_object(create_fdcore1_3746(8704, 48), 3);
    add_background_object(create_fdcore2_3750(8576, 48), 3);
    add_background_object(create_fdcore4_3747(8448, 112), 3);
    add_background_object(create_fdcore4_3747(8512, 112), 3);
    add_background_object(create_fdcore4_3747(8512, 48), 3);
    add_background_object(create_fdcore4_3747(8512, -16), 3);
    add_background_object(create_fdcore4_3747(8576, -16), 3);
    add_background_object(create_fdcore4_3747(8640, -16), 3);
    add_background_object(create_fdcore4_3747(8704, -16), 3);
    add_background_object(create_fdcore4_3747(8768, -16), 3);
    add_background_object(create_fdcore2_3750(8832, 368), 3);
    add_background_object(create_fdcore1_3746(8832, 176), 3);
    add_background_object(create_fdcore1_3746(8960, 304), 3);
    add_background_object(create_fdcore2_3750(8960, 176), 3);
    add_background_object(create_fdcore1_3746(8960, 560), 3);
    add_background_object(create_fdcore2_3750(8960, 432), 3);
    add_background_object(create_fdcore4_3747(8832, 304), 3);
    add_background_object(create_fdcore4_3747(8896, 304), 3);
    add_background_object(create_fdcorefloor3_3751(8864, 496), 3);
    add_background_object(create_fdcorefloor4_3749(8928, 496), 3);
    add_background_object(create_fdcorefloor4_3749(8928, 560), 3);
    add_background_object(create_fdcorefloor4_3749(8928, 624), 3);
    add_background_object(create_fdcorefloor9_3767(8832, 496), 3);
    add_background_object(create_fdcorefloor9_3767(8928, 496), 3);
    add_background_object(create_fdcorefloor3_3751(8960, 688), 3);
    add_background_object(create_fdcorefloor3_3751(9024, 688), 3);
    add_background_object(create_fdcorefloor7_3762(8928, 688), 3);
    add_background_object(create_fdcorefloor2_3748(8832, 688), 3);
    add_background_object(create_fdcorefloor2_3748(8832, 752), 3);
    add_background_object(create_fdcorefloor2_3748(8832, 816), 3);
    add_background_object(create_fdcore1_3746(8832, 944), 3);
    add_background_object(create_fdcore2_3750(8960, 944), 3);
    add_background_object(create_fdcorefloor2_3748(8832, 880), 3);
    add_background_object(create_fdcore2_3750(8832, 1072), 3);
    add_background_object(create_fdcore1_3746(8960, 1072), 3);
    add_background_object(create_fdcorefloor1_3755(9024, 912), 3);
    add_background_object(create_fdcorefloor1_3755(8960, 912), 3);
    add_background_object(create_fdcorefloor1_3755(8896, 912), 3);
    add_background_object(create_fdcorefloor1_3755(8832, 912), 3);
    add_background_object(create_fdcorefloor9_3767(8832, 912), 3);
    add_background_object(create_fdcorefloor1_3755(8864, 880), 3);
    add_background_object(create_fdcore1_3746(9088, 944), 3);
    add_background_object(create_fdcore2_3750(9216, 880), 3);
    add_background_object(create_fdcore2_3750(9088, 1072), 3);
    add_background_object(create_fdcore1_3746(9216, 1008), 3);
    add_background_object(create_fdcorefloor1_3755(9280, 848), 3);
    add_background_object(create_fdcorefloor1_3755(9216, 848), 3);
    add_background_object(create_fdcorefloor1_3755(9152, 912), 3);
    add_background_object(create_fdcorefloor1_3755(9088, 912), 3);
    add_background_object(create_fdcore1_3746(8832, 1200), 3);
    add_background_object(create_fdcore2_3750(8960, 1200), 3);
    add_background_object(create_fdcore1_3746(9088, 1200), 3);
    add_background_object(create_fdcore2_3750(9216, 1136), 3);
    add_background_object(create_fdcore1_3746(9088, 432), 3);
    add_background_object(create_fdcore2_3750(9088, 304), 3);
    add_background_object(create_fdcore2_3750(9088, 560), 3);
    add_background_object(create_fdcore1_3746(9088, 176), 3);
    add_background_object(create_fdcorefloor3_3751(9088, 688), 3);
    add_background_object(create_fdcorefloor3_3751(9152, 688), 3);
    add_background_object(create_fdcorefloor3_3751(7360, 368), 3);
    add_background_object(create_fdcore4_3747(7808, 368), 3);
    add_background_object(create_fdcore4_3747(7808, 432), 3);
    add_background_object(create_fdcorefloor3_3751(7776, 496), 3);
    add_background_object(create_fdcorefloor7_3762(7776, 496), 3);
    add_background_object(create_fdcorefloor3_3751(7616, 368), 3);
    add_background_object(create_fdcore2_3750(4928, -16), 3);
    add_background_object(create_fdcorefloor3_3751(4864, 112), 3);
    add_background_object(create_fdcorefloor3_3751(4800, 112), 3);
    add_background_object(create_fdcorefloor1_3755(4800, 272), 3);
    add_background_object(create_fdcorefloor1_3755(4608, 744), 3);
    add_background_object(create_fdcorefloor1_3755(4544, 744), 3);
    add_background_object(create_fdcorefloor1_3755(4480, 744), 3);
    add_background_object(create_fdfloor1_3710(4448, 616), 3);
    add_background_object(create_fdfloor1_3710(4512, 616), 3);
    add_background_object(create_fdfloor1_3710(4576, 616), 3);
    add_background_object(create_fdcoreloop5_3772(4512, 80), 3);
    add_background_object(create_fdcorefloor3_3751(4288, 48), 3);
    add_background_object(create_fdcorefloor3_3751(4352, 48), 3);
    add_background_object(create_fdcorefloor3_3751(4416, 48), 3);
    add_background_object(create_fdcorefloor3_3751(4480, 48), 3);
    add_background_object(create_fdcorefloor3_3751(4544, 48), 3);
    add_background_object(create_fdcorefloor3_3751(4608, 48), 3);
    add_background_object(create_fdcoreloop2_3745(4512, 208), 3);
    add_background_object(create_fdcorefloor8_3761(4448, 336), 3);
    add_background_object(create_fdcorefloor7_3762(4448, 368), 3);
    add_background_object(create_fdcorefloor1_3755(4480, 336), 3);
    add_background_object(create_fdcorefloor3_3751(4480, 368), 3);
    add_background_object(create_fdcorefloor1_3755(4544, 336), 3);
    add_background_object(create_fdcorefloor3_3751(4544, 368), 3);
    add_background_object(create_fdcorefloor4_3749(4640, 272), 3);
    add_background_object(create_fdcorefloor4_3749(4640, 208), 3);
    add_background_object(create_fdcorefloor4_3749(4640, 144), 3);
    add_background_object(create_fdcorefloor4_3749(4640, 80), 3);
    add_background_object(create_fdcorefloor3_3751(4608, 368), 3);
    add_background_object(create_fdcorefloor9_3767(4640, 48), 3);
    add_background_object(create_fdcorefloor8_3761(4320, 336), 3);
    add_background_object(create_fdcorefloor7_3762(4320, 368), 3);
    add_background_object(create_fdcorefloor5_3759(4352, 336), 3);
    add_background_object(create_fdcorefloor6_3760(4352, 368), 3);
    add_background_object(create_fdcorefloor1_3755(4608, 336), 3);
    add_background_object(create_fdcorefloor9_3767(4640, 336), 3);
    add_background_object(create_fdcorefloor7_3762(4256, 48), 3);
    add_background_object(create_fdcorefloor4_3749(4256, -16), 3);
    add_background_object(create_fdcore2_3750(4672, -16), 3);
    add_background_object(create_fdcore1_3746(4544, -80), 3);
    add_background_object(create_fdcore2_3750(4416, -80), 3);
    add_background_object(create_fdcorefloor2_3748(4672, 304), 3);
    add_background_object(create_fdcore1_3746(4288, -80), 3);
    add_background_object(create_fdcorefloor4_3749(4256, -80), 3);
    add_background_object(create_fdcore1_3746(5184, 624), 3);
    add_background_object(create_fdcore1_3746(5184, 368), 3);
    add_background_object(create_fdcore2_3750(5184, 496), 3);
    add_background_object(create_fdcore2_3750(5568, 112), 3);
    add_background_object(create_fdcore1_3746(5568, 240), 3);
    add_background_object(create_fdcore1_3746(1856, 856), 3);
    add_background_object(create_fdcore1_3746(1984, 728), 3);
    add_background_object(create_fdcore2_3750(1856, 728), 3);
    add_background_object(create_fdcore2_3750(1984, 856), 3);
    add_background_object(create_fdcore1_3746(1856, 1112), 3);
    add_background_object(create_fdcore1_3746(1984, 984), 3);
    add_background_object(create_fdcore2_3750(1856, 984), 3);
    add_background_object(create_fdcore2_3750(1984, 1112), 3);
    add_background_object(create_fdcore1_3746(1856, 1368), 3);
    add_background_object(create_fdcore1_3746(1984, 1240), 3);
    add_background_object(create_fdcore2_3750(1856, 1240), 3);
    add_background_object(create_fdcore2_3750(1984, 1368), 3);
    add_background_object(create_fdcore1_3746(1728, 728), 3);
    add_background_object(create_fdcore2_3750(1728, 856), 3);
    add_background_object(create_fdcore1_3746(1728, 984), 3);
    add_background_object(create_fdcore2_3750(1728, 1112), 3);
    add_background_object(create_fdcore1_3746(1728, 1240), 3);
    add_background_object(create_fdcore2_3750(1728, 1368), 3);
    add_background_object(create_fdcore1_3746(1600, 856), 3);
    add_background_object(create_fdcore2_3750(1600, 728), 3);
    add_background_object(create_fdcorefloor3_3751(1600, 984), 3);
    add_background_object(create_fdcorefloor3_3751(1664, 984), 3);
    add_background_object(create_fdcorefloor2_3748(2080, 1432), 3);
    add_background_object(create_fdcorefloor2_3748(2080, 1368), 3);
    add_background_object(create_fdcorefloor2_3748(2080, 1304), 3);
    add_background_object(create_fdcorefloor2_3748(2080, 1240), 3);
    add_background_object(create_fdcorefloor2_3748(2080, 1176), 3);
    add_background_object(create_fdcorefloor2_3748(2080, 1112), 3);
    add_background_object(create_fdcorefloor2_3748(2080, 1048), 3);
    add_background_object(create_fdcorefloor2_3748(2080, 984), 3);
    add_background_object(create_fdcorefloor9_3767(2080, 984), 3);
    add_background_object(create_fdcore1_3746(1856, 1624), 3);
    add_background_object(create_fdcore1_3746(1984, 1496), 3);
    add_background_object(create_fdcore2_3750(1856, 1496), 3);
    add_background_object(create_fdcore2_3750(1984, 1624), 3);
    add_background_object(create_fdcore1_3746(1728, 1496), 3);
    add_background_object(create_fdcore2_3750(1728, 1624), 3);
    add_background_object(create_fdcorefloor2_3748(2080, 1688), 3);
    add_background_object(create_fdcorefloor2_3748(2080, 1624), 3);
    add_background_object(create_fdcorefloor2_3748(2080, 1560), 3);
    add_background_object(create_fdcorefloor2_3748(2080, 1496), 3);
    add_background_object(create_fdcore1_3746(1856, 1880), 3);
    add_background_object(create_fdcore1_3746(1984, 1752), 3);
    add_background_object(create_fdcore2_3750(1856, 1752), 3);
    add_background_object(create_fdcore2_3750(1984, 1880), 3);
    add_background_object(create_fdcore1_3746(1728, 1752), 3);
    add_background_object(create_fdcore2_3750(1728, 1880), 3);
    add_background_object(create_fdcorefloor2_3748(2080, 1944), 3);
    add_background_object(create_fdcorefloor2_3748(2080, 1880), 3);
    add_background_object(create_fdcorefloor2_3748(2080, 1816), 3);
    add_background_object(create_fdcorefloor2_3748(2080, 1752), 3);
    add_background_object(create_fdcorefloor8_3761(2176, 1112), 3);
    add_background_object(create_fdfloor1_3710(2112, 1112), 3);
    add_background_object(create_fdcorefloor7_3762(2176, 1144), 3);
    add_background_object(create_fdcorefloor6_3760(2208, 1144), 3);
    add_background_object(create_fdcorefloor5_3759(2208, 1112), 3);
    add_background_object(create_fdcorefloor6_3760(9216, 688), 3);
    add_background_object(create_fdcorefloor2_3748(9216, 624), 3);
    add_background_object(create_fdcorefloor2_3748(9216, 560), 3);
    add_background_object(create_fdcorefloor2_3748(9216, 496), 3);
    add_background_object(create_fdcorefloor2_3748(9216, 432), 3);
    add_background_object(create_fdcorefloor2_3748(9216, 368), 3);
    add_background_object(create_fdcorefloor2_3748(9216, 304), 3);
    add_background_object(create_fdcorefloor2_3748(9216, 240), 3);
    add_background_object(create_fdcorefloor2_3748(9216, 176), 3);
    add_background_object(create_fdcorefloor5_3759(9344, 848), 3);
    add_background_object(create_fdcorefloor2_3748(9344, 1136), 3);
    add_background_object(create_fdcorefloor2_3748(9344, 1072), 3);
    add_background_object(create_fdcorefloor2_3748(9344, 1008), 3);
    add_background_object(create_fdcorefloor2_3748(9344, 944), 3);
    add_background_object(create_fdcorefloor2_3748(9344, 880), 3);
    add_background_object(create_fdcorefloor2_3748(9344, 1200), 3);
    add_background_object(create_fdfloor1_3710(9376, 848), 3);
    add_background_object(create_fdfloor1_3710(9440, 848), 3);
    add_background_object(create_fdfloor1_3710(9504, 848), 3);
    add_background_object(create_fdfloor1_3710(9568, 848), 3);
    add_background_object(create_fdfloor1_3710(9632, 848), 3);
    add_background_object(create_fdfloor1_3710(9696, 848), 3);
    add_background_object(create_fdcorefloor5_3759(9792, 848), 3);
    add_background_object(create_fdcorefloor2_3748(9792, 1136), 3);
    add_background_object(create_fdcorefloor2_3748(9792, 1072), 3);
    add_background_object(create_fdcorefloor2_3748(9792, 1008), 3);
    add_background_object(create_fdcorefloor2_3748(9792, 944), 3);
    add_background_object(create_fdcorefloor2_3748(9792, 880), 3);
    add_background_object(create_fdcorefloor2_3748(9792, 1200), 3);
    add_background_object(create_fdcorefloor8_3761(9760, 848), 3);
    add_background_object(create_fdcorefloor4_3749(9760, 880), 3);
    add_background_object(create_fdcorefloor4_3749(9760, 944), 3);
    add_background_object(create_fdcorefloor4_3749(9760, 1008), 3);
    add_background_object(create_fdcorefloor4_3749(9760, 1072), 3);
    add_background_object(create_fdcorefloor4_3749(9760, 1136), 3);
    add_background_object(create_fdcorefloor4_3749(9760, 1200), 3);
    add_background_object(create_fdfloor1_3710(9824, 848), 3);
    add_background_object(create_fdfloor1_3710(9888, 848), 3);
    add_background_object(create_fdfloor1_3710(9952, 848), 3);
    add_background_object(create_fdfloor1_3710(10016, 848), 3);
    add_background_object(create_fdfloor1_3710(10080, 848), 3);
    add_background_object(create_fdfloor1_3710(10144, 848), 3);
    add_background_object(create_fdcorefloor5_3759(10240, 848), 3);
    add_background_object(create_fdcorefloor2_3748(10240, 1136), 3);
    add_background_object(create_fdcorefloor2_3748(10240, 1072), 3);
    add_background_object(create_fdcorefloor2_3748(10240, 1008), 3);
    add_background_object(create_fdcorefloor2_3748(10240, 944), 3);
    add_background_object(create_fdcorefloor2_3748(10240, 880), 3);
    add_background_object(create_fdcorefloor2_3748(10240, 1200), 3);
    add_background_object(create_fdcorefloor8_3761(10208, 848), 3);
    add_background_object(create_fdcorefloor4_3749(10208, 880), 3);
    add_background_object(create_fdcorefloor4_3749(10208, 944), 3);
    add_background_object(create_fdcorefloor4_3749(10208, 1008), 3);
    add_background_object(create_fdcorefloor4_3749(10208, 1072), 3);
    add_background_object(create_fdcorefloor4_3749(10208, 1136), 3);
    add_background_object(create_fdcorefloor4_3749(10208, 1200), 3);
    add_background_object(create_fdfloor1_3710(10272, 848), 3);
    add_background_object(create_fdfloor1_3710(10336, 848), 3);
    add_background_object(create_fdfloor1_3710(10400, 848), 3);
    add_background_object(create_fdfloor1_3710(10464, 848), 3);
    add_background_object(create_fdfloor1_3710(10528, 848), 3);
    add_background_object(create_fdfloor1_3710(10592, 848), 3);
    add_background_object(create_fdcorefloor8_3761(10656, 848), 3);
    add_background_object(create_fdcorefloor4_3749(10656, 880), 3);
    add_background_object(create_fdcorefloor4_3749(10656, 944), 3);
    add_background_object(create_fdcorefloor4_3749(10656, 1008), 3);
    add_background_object(create_fdcorefloor4_3749(10656, 1072), 3);
    add_background_object(create_fdcorefloor4_3749(10656, 1136), 3);
    add_background_object(create_fdcorefloor4_3749(10656, 1200), 3);
    add_background_object(create_fdcore7_3753(10816, 728), 3);
    add_background_object(create_fdcore5_3754(10752, 792), 3);
    add_background_object(create_fdcore1_3746(10688, 856), 3);
    add_background_object(create_fdcore2_3750(10816, 856), 3);
    add_background_object(create_fdcoreslope3_3757(10848, 696), 3);
    add_background_object(create_fdcoreslope4_3765(10688, 800), 3);
    add_background_object(create_fdcoreslope6_3766(10784, 736), 3);
    add_background_object(create_fdcore1_3746(10816, 984), 3);
    add_background_object(create_fdcore2_3750(10688, 984), 3);
    add_background_object(create_fdcore2_3750(10816, 1112), 3);
    add_background_object(create_fdcore1_3746(10688, 1112), 3);
    add_background_object(create_fdcore1_3746(10944, 856), 3);
    add_background_object(create_fdcore2_3750(10944, 984), 3);
    add_background_object(create_fdcore1_3746(10944, 1112), 3);
    add_background_object(create_fdcore2_3750(10944, 728), 3);
    add_background_object(create_fdcorefloor1_3755(11072, 728), 3);
    add_background_object(create_fdcorefloor1_3755(11136, 728), 3);
    add_background_object(create_fdcore2_3750(11072, 856), 3);
    add_background_object(create_fdcore1_3746(11072, 984), 3);
    add_background_object(create_fdcore2_3750(11072, 1112), 3);
    add_background_object(create_fdcore2_3750(11200, 408), 3);
    add_background_object(create_fdcore1_3746(11200, 536), 3);
    add_background_object(create_fdcorefloor8_3761(9184, 848), 3);
    add_background_object(create_fdcorefloor4_3749(9184, 880), 3);
    add_background_object(create_fdcorefloor9_3767(9184, 912), 3);
    add_background_object(create_fdcore1_3746(8832, -80), 3);
    add_background_object(create_fdcore1_3746(8960, 48), 3);
    add_background_object(create_fdcore2_3750(8960, -80), 3);
    add_background_object(create_fdcore2_3750(9088, 48), 3);
    add_background_object(create_fdcore1_3746(9088, -80), 3);
    add_background_object(create_fdcorefloor2_3748(9216, 112), 3);
    add_background_object(create_fdcorefloor2_3748(9216, 48), 3);
    add_background_object(create_fdcorefloor2_3748(9216, -16), 3);
    add_background_object(create_fdcorefloor2_3748(9216, -80), 3);
    add_background_object(create_fdcore2_3750(8832, 48), 3);
    add_background_object(create_fdcorefloor4_3749(11168, 344), 3);
    add_background_object(create_fdcorefloor4_3749(11168, 408), 3);
    add_background_object(create_fdcorefloor4_3749(11168, 600), 3);
    add_background_object(create_fdcorefloor4_3749(11168, 664), 3);
    add_background_object(create_fdcorefloor9_3767(11168, 728), 3);
    add_background_object(create_fdcorefloor3_3751(11072, 344), 3);
    add_background_object(create_fdcorefloor3_3751(11136, 344), 3);
    add_background_object(create_fdcorefloor9_3767(11168, 344), 3);
    add_background_object(create_fdcorefloor4_3749(11168, 536), 3);
    add_background_object(create_fdcorefloor4_3749(11168, 472), 3);
    add_background_object(create_fdcorefloor1_3755(10944, 696), 3);
    add_background_object(create_fdcorefloor1_3755(11008, 696), 3);
    add_background_object(create_fdcore1_3746(11200, 792), 3);
    add_background_object(create_fdcore2_3750(11200, 984), 3);
    add_background_object(create_fdcore1_3746(11200, 1112), 3);
    add_background_object(create_fdcore2_3750(11200, 664), 3);
    add_background_object(create_fdcorefloor3_3751(10944, 344), 3);
    add_background_object(create_fdcorefloor3_3751(11008, 344), 3);
    add_background_object(create_fdcore1_3746(10880, 216), 3);
    add_background_object(create_fdcorefloor3_3751(10816, 344), 3);
    add_background_object(create_fdcorefloor3_3751(10880, 344), 3);
    add_background_object(create_fdcorefloor7_3762(10528, 344), 3);
    add_background_object(create_fdcorefloor4_3749(10848, 280), 3);
    add_background_object(create_fdcorefloor4_3749(10848, 216), 3);
    add_background_object(create_fdfloor1_3710(10912, 504), 3);
    add_background_object(create_fdcorefloor7_3762(10976, 536), 3);
    add_background_object(create_fdcorefloor8_3761(10976, 504), 3);
    add_background_object(create_fdcorefloor5_3759(11008, 504), 3);
    add_background_object(create_fdcorefloor6_3760(11008, 536), 3);
    add_background_object(create_fdfloor1_3710(10848, 504), 3);
    add_background_object(create_fdfloor1_3710(10784, 504), 3);
    add_background_object(create_fdcorefloor7_3762(10720, 536), 3);
    add_background_object(create_fdcorefloor8_3761(10720, 504), 3);
    add_background_object(create_fdcorefloor5_3759(10752, 504), 3);
    add_background_object(create_fdcorefloor6_3760(10752, 536), 3);
    add_background_object(create_fdcorefloor8_3761(10848, 184), 3);
    add_background_object(create_fdcorefloor1_3755(10880, 184), 3);
    add_background_object(create_fdcorefloor1_3755(10944, 184), 3);
    add_background_object(create_fdcorefloor1_3755(11008, 184), 3);
    add_background_object(create_fdcore6_3752(11264, 344), 3);
    add_background_object(create_fdcore6_3752(11200, 280), 3);
    add_background_object(create_fdcoreslope1_3756(11072, 184), 3);
    add_background_object(create_fdcore3_3763(11072, 216), 3);
    add_background_object(create_fdcore6_3752(11328, 408), 3);
    add_background_object(create_fdcore4_3747(11200, 344), 3);
    add_background_object(create_fdcore2_3750(11328, 472), 3);
    add_background_object(create_fdcoreslope5_3758(11232, 288), 3);
    add_background_object(create_fdcoreslope5_3758(11168, 224), 3);
    add_background_object(create_fdcoreslope5_3758(11296, 352), 3);
    add_background_object(create_fdcoreslope2_3764(11360, 416), 3);
    add_background_object(create_fdcore4_3747(11200, 920), 3);
    add_background_object(create_fdcore4_3747(11264, 920), 3);
    add_background_object(create_fdcorefloor3_3751(10688, 344), 3);
    add_background_object(create_fdcorefloor3_3751(10752, 344), 3);
    add_background_object(create_fdcorefloor3_3751(10624, 344), 3);
    add_background_object(create_fdcorefloor3_3751(10560, 344), 3);
    add_background_object(create_fdcorefloor8_3761(10528, 312), 3);
    add_background_object(create_fdcorefloor1_3755(10560, 312), 3);
    add_background_object(create_fdcorefloor1_3755(10624, 312), 3);
    add_background_object(create_fdcorefloor1_3755(10688, 312), 3);
    add_background_object(create_fdcorefloor1_3755(10816, 312), 3);
    add_background_object(create_fdcorefloor9_3767(10848, 312), 3);
    add_background_object(create_fdfloor1_3710(10240, 504), 3);
    add_background_object(create_fdcorefloor7_3762(10304, 536), 3);
    add_background_object(create_fdcorefloor8_3761(10304, 504), 3);
    add_background_object(create_fdcorefloor5_3759(10336, 504), 3);
    add_background_object(create_fdcorefloor6_3760(10336, 536), 3);
    add_background_object(create_fdfloor1_3710(10176, 504), 3);
    add_background_object(create_fdfloor1_3710(10112, 504), 3);
    add_background_object(create_fdcorefloor7_3762(10048, 536), 3);
    add_background_object(create_fdcorefloor8_3761(10048, 504), 3);
    add_background_object(create_fdcorefloor5_3759(10080, 504), 3);
    add_background_object(create_fdcorefloor6_3760(10080, 536), 3);
    add_background_object(create_fdcorefloor7_3762(9920, 408), 3);
    add_background_object(create_fdcorefloor8_3761(9920, 120), 3);
    add_background_object(create_fdcorefloor5_3759(9952, 120), 3);
    add_background_object(create_fdcorefloor6_3760(9952, 408), 3);
    add_background_object(create_fdfloor1_3710(10176, 312), 3);
    add_background_object(create_fdcorefloor7_3762(10112, 344), 3);
    add_background_object(create_fdcorefloor8_3761(10112, 312), 3);
    add_background_object(create_fdcorefloor5_3759(10144, 312), 3);
    add_background_object(create_fdcorefloor6_3760(10144, 344), 3);
    add_background_object(create_fdcorefloor7_3762(10240, 344), 3);
    add_background_object(create_fdcorefloor8_3761(10240, 312), 3);
    add_background_object(create_fdcorefloor5_3759(10272, 312), 3);
    add_background_object(create_fdcorefloor6_3760(10272, 344), 3);
    add_background_object(create_fdcorefloor8_3761(9920, 376), 3);
    add_background_object(create_fdcorefloor5_3759(9952, 376), 3);
    add_background_object(create_fdcorefloor7_3762(9920, 152), 3);
    add_background_object(create_fdcorefloor6_3760(9952, 152), 3);
    add_background_object(create_fdfloor1_3710(9920, 312), 3);
    add_background_object(create_fdfloor1_3710(9920, 248), 3);
    add_background_object(create_fdfloor1_3710(9920, 184), 3);
    add_background_object(create_fdcorefloor5_3759(5504, 144), 3);
    add_background_object(create_fdcorefloor6_3760(5504, 176), 3);
    add_background_object(create_fdcorefloor7_3762(5376, 176), 3);
    add_background_object(create_fdcorefloor8_3761(5376, 144), 3);
    add_background_object(create_fdcorefloor3_3751(5440, 176), 3);
    add_background_object(create_fdcorefloor1_3755(5440, 144), 3);
    add_background_object(create_fdcorefloor3_3751(5408, 176), 3);
    add_background_object(create_fdcorefloor1_3755(5408, 144), 3);
    add_background_object(create_fdcorefloor7_3762(10784, 280), 3);
    add_background_object(create_fdcorefloor8_3761(10784, 248), 3);
    add_background_object(create_fdcorefloor5_3759(10816, 248), 3);
    add_background_object(create_fdcorefloor6_3760(10816, 280), 3);
    add_background_object(create_fdcorefloor1_3755(10752, 312), 3);
    add_background_object(create_fdcore4_3747(11008, 280), 3);
    add_background_object(create_fdcore4_3747(11008, 216), 3);
    add_background_object(create_fdcorefloor8_3761(9440, 120), 3);
    add_background_object(create_fdcorefloor5_3759(9536, 120), 3);
    add_background_object(create_fdcorefloor6_3760(9536, 152), 3);
    add_background_object(create_fdcorefloor4_3749(9440, 152), 3);
    add_background_object(create_fdcorefloor4_3749(9440, 216), 3);
    add_background_object(create_fdcorefloor1_3755(9472, 120), 3);
    add_background_object(create_fdcorefloor3_3751(9472, 152), 3);
    add_background_object(create_fdcorefloor2_3748(9472, 216), 3);
    add_background_object(create_fdcorefloor2_3748(9472, 152), 3);
    add_background_object(create_fdcorefloor9_3767(9472, 152), 3);
    add_background_object(create_fdcorefloor4_3749(9440, 408), 3);
    add_background_object(create_fdcorefloor2_3748(9472, 408), 3);
    add_background_object(create_fdcorefloor4_3749(9440, 472), 3);
    add_background_object(create_fdcorefloor2_3748(9472, 472), 3);
    add_background_object(create_fdcorefloor7_3762(9440, 536), 3);
    add_background_object(create_fdcorefloor3_3751(9472, 536), 3);
    add_background_object(create_fdcorefloor3_3751(9536, 536), 3);
    add_background_object(create_fdcorefloor3_3751(9600, 536), 3);
    add_background_object(create_fdcorefloor6_3760(9664, 536), 3);
    add_background_object(create_fdcorefloor5_3759(9664, 504), 3);
    add_background_object(create_fdcorefloor1_3755(9600, 504), 3);
    add_background_object(create_fdcorefloor1_3755(9536, 504), 3);
    add_background_object(create_fdcorefloor1_3755(9472, 504), 3);
    add_background_object(create_fdcorefloor9_3767(9472, 504), 3);
    add_background_object(create_fdcorefloor4_3749(9440, 344), 3);
    add_background_object(create_fdcorefloor2_3748(9472, 344), 3);
    add_background_object(create_fdcorefloor6_3760(9568, 408), 3);
    add_background_object(create_fdcorefloor5_3759(9568, 376), 3);
    add_background_object(create_fdcorefloor4_3749(9440, 280), 3);
    add_background_object(create_fdcorefloor2_3748(9472, 280), 3);
    add_background_object(create_fdcorefloor1_3755(9504, 376), 3);
    add_background_object(create_fdcorefloor3_3751(9504, 408), 3);
    add_background_object(create_fdcorefloor9_3767(9472, 408), 3);
    add_background_object(create_fdcorefloor9_3767(9472, 376), 3);
    add_background_object(create_fdcore1_3746(11328, 600), 3);
    add_background_object(create_fdcore2_3750(11328, 728), 3);
    add_background_object(create_fdcore1_3746(11328, 856), 3);
    add_background_object(create_fdcore2_3750(11328, 984), 3);
    add_background_object(create_fdcore1_3746(11328, 1112), 3);
    add_background_object(create_fdcorefloor5_3759(11040, 696), 3);
    add_background_object(create_fdcorefloor9_3767(11040, 728), 3);
    add_background_object(create_fdcorefloor2_3748(7232, 1136), 3);
    add_background_object(create_fdcorefloor2_3748(7232, 1072), 3);
    add_background_object(create_fdcorefloor8_3761(7328, 1104), 3);
    add_background_object(create_fdcorefloor4_3749(7328, 1136), 3);
    add_background_object(create_fdcorefloor9_3767(7328, 1200), 3);
    add_background_object(create_fdcorefloor1_3755(7264, 1200), 3);
    add_background_object(create_fdcore1_3746(9552, 1432), 3);
    add_background_object(create_fdcore2_3750(9696, 1432), 3);
    add_background_object(create_fdcore3_3763(9840, 1432), 3);
    add_background_object(create_fdcore4_3747(9984, 1496), 3);
    add_background_object(create_fdcore5_3754(10064, 1496), 3);
    add_background_object(create_fdcore6_3752(10144, 1496), 3);
    add_background_object(create_fdcore7_3753(9552, 1576), 3);
    add_background_object(create_fdcorefloor1_3755(9696, 1576), 3);
    add_background_object(create_fdcorefloor2_3748(9776, 1576), 3);
    add_background_object(create_fdcorefloor3_3751(9824, 1576), 3);
    add_background_object(create_fdcorefloor4_3749(9904, 1576), 3);
    add_background_object(create_fdcorefloor5_3759(9952, 1576), 3);
    add_background_object(create_fdcorefloor6_3760(10000, 1576), 3);
    add_background_object(create_fdcorefloor7_3762(10048, 1576), 3);
    add_background_object(create_fdcorefloor8_3761(10096, 1576), 3);
    add_background_object(create_fdcorefloor9_3767(10144, 1576), 3);
    add_background_object(create_fdcoreloop1_3768(9712, 1664), 3);
    add_background_object(create_fdcoreloop3_3769(9864, 1664), 3);
    add_background_object(create_fdcoreslope1_3756(10008, 1664), 3);
    add_background_object(create_fdcoreslope2_3764(10128, 1656), 3);
    add_background_object(create_fdcoreslope3_3757(10008, 1760), 3);
    add_background_object(create_fdcoreslope4_3765(10128, 1760), 3);
    add_background_object(create_fdcoreslope5_3758(9552, 1720), 3);
    add_background_object(create_fdcoreslope6_3766(9632, 1720), 3);
    add_background_object(create_fdcorefloor7_3762(11680, 176), 3);
    add_background_object(create_fdcore2_3750(11712, 48), 3);
    add_background_object(create_fdcorefloor4_3749(11552, 304), 3);
    add_background_object(create_fdcorefloor4_3749(11680, 112), 3);
    add_background_object(create_fdcorefloor4_3749(11680, 48), 3);
    add_background_object(create_fdcore1_3746(11904, 48), 3);
    add_background_object(create_fdcore1_3746(11712, -80), 3);
    add_background_object(create_fdcore2_3750(11840, -80), 3);
    add_background_object(create_fdcorefloor2_3748(12032, 112), 3);
    add_background_object(create_fdcorefloor2_3748(12032, 48), 3);
    add_background_object(create_fdcorefloor2_3748(12032, -16), 3);
    add_background_object(create_fdcorefloor4_3749(11680, -16), 3);
    add_background_object(create_fdcorefloor4_3749(11680, -80), 3);
    add_background_object(create_fdcorefloor2_3748(12032, -80), 3);
    add_background_object(create_fdcore4_3747(11968, -16), 3);
    add_background_object(create_fdcore4_3747(11968, -80), 3);
    add_background_object(create_fdcore4_3747(11840, 112), 3);
    add_background_object(create_fdcore4_3747(11840, 48), 3);
    add_background_object(create_fdcorefloor8_3761(11552, 272), 3);
    add_background_object(create_fdcorefloor7_3762(11552, 368), 3);
    add_background_object(create_fdcorefloor5_3759(12160, 592), 3);
    add_background_object(create_fdcorefloor3_3751(12160, 624), 3);
    add_background_object(create_fdcorefloor3_3751(12224, 624), 3);
    add_background_object(create_fdcorefloor6_3760(12288, 624), 3);
    add_background_object(create_fdcorefloor5_3759(12288, 592), 3);
    add_background_object(create_fdcorefloor8_3761(12256, 592), 3);
    add_background_object(create_fdcore2_3750(12224, 816), 3);
    add_background_object(create_fdcore1_3746(12352, 816), 3);
    add_background_object(create_fdcorefloor1_3755(12192, 784), 3);
    add_background_object(create_fdcorefloor1_3755(12256, 784), 3);
    add_background_object(create_fdcorefloor1_3755(12320, 784), 3);
    add_background_object(create_fdcorefloor1_3755(12384, 784), 3);
    add_background_object(create_fdcore1_3746(11456, 944), 3);
    add_background_object(create_fdcore2_3750(11584, 944), 3);
    add_background_object(create_fdcore1_3746(11712, 944), 3);
    add_background_object(create_fdcore2_3750(11840, 944), 3);
    add_background_object(create_fdcore1_3746(11968, 944), 3);
    add_background_object(create_fdcore2_3750(12096, 944), 3);
    add_background_object(create_fdcore1_3746(12224, 944), 3);
    add_background_object(create_fdcore2_3750(12352, 944), 3);
    add_background_object(create_fdcore2_3750(12480, 816), 3);
    add_background_object(create_fdcore1_3746(12864, 816), 3);
    add_background_object(create_fdcore1_3746(12480, 944), 3);
    add_background_object(create_fdcore2_3750(12864, 944), 3);
    add_background_object(create_fdcore2_3750(12992, 816), 3);
    add_background_object(create_fdcore1_3746(12992, 944), 3);
    add_background_object(create_fdcore1_3746(12864, 496), 3);
    add_background_object(create_fdcore1_3746(12480, 688), 3);
    add_background_object(create_fdcore2_3750(12864, 688), 3);
    add_background_object(create_fdcore2_3750(12992, 560), 3);
    add_background_object(create_fdcore1_3746(12992, 688), 3);
    add_background_object(create_fdcore1_3746(12992, 432), 3);
    add_background_object(create_fdcorefloor4_3749(12448, 688), 3);
    add_background_object(create_fdcorefloor4_3749(12448, 752), 3);
    add_background_object(create_fdcorefloor4_3749(12832, 496), 3);
    add_background_object(create_fdcorefloor4_3749(12576, 624), 3);
    add_background_object(create_fdcorefloor8_3761(12448, 656), 3);
    add_background_object(create_fdcorefloor1_3755(12480, 656), 3);
    add_background_object(create_fdcorefloor1_3755(12544, 656), 3);
    add_background_object(create_fdcorefloor8_3761(12832, 464), 3);
    add_background_object(create_fdcorefloor1_3755(12864, 464), 3);
    add_background_object(create_fdcorefloor1_3755(12928, 464), 3);
    add_background_object(create_fdcorefloor9_3767(12448, 784), 3);
    add_background_object(create_fdcorefloor9_3767(12576, 656), 3);
    add_background_object(create_fdcorefloor4_3749(12960, 432), 3);
    add_background_object(create_fdcorefloor8_3761(12960, 400), 3);
    add_background_object(create_fdcorefloor1_3755(12992, 400), 3);
    add_background_object(create_fdcorefloor1_3755(13056, 400), 3);
    add_background_object(create_fdcorefloor9_3767(12960, 464), 3);
    add_background_object(create_fdcore4_3747(12928, 624), 3);
    add_background_object(create_fdcore4_3747(12864, 624), 3);
    add_background_object(create_fdcorefloor8_3761(12704, 528), 3);
    add_background_object(create_fdcorefloor1_3755(12736, 528), 3);
    add_background_object(create_fdcorefloor1_3755(12800, 528), 3);
    add_background_object(create_fdcorefloor9_3767(12832, 528), 3);
    add_background_object(create_fdcore1_3746(12736, 688), 3);
    add_background_object(create_fdcore2_3750(12736, 816), 3);
    add_background_object(create_fdcore2_3750(12736, 560), 3);
    add_background_object(create_fdcore1_3746(12736, 944), 3);
    add_background_object(create_fdcore1_3746(12608, 624), 3);
    add_background_object(create_fdcore2_3750(12608, 944), 3);
    add_background_object(create_fdcore1_3746(12608, 816), 3);
    add_background_object(create_fdcore4_3747(12672, 752), 3);
    add_background_object(create_fdcore4_3747(12608, 752), 3);
    add_background_object(create_fdcorefloor4_3749(12704, 560), 3);
    add_background_object(create_fdcorefloor1_3755(12608, 592), 3);
    add_background_object(create_fdcorefloor1_3755(12672, 592), 3);
    add_background_object(create_fdcorefloor9_3767(12704, 592), 3);
    add_background_object(create_fdcorefloor8_3761(12576, 592), 3);
    add_background_object(create_fdcore1_3746(13120, 816), 3);
    add_background_object(create_fdcore2_3750(13120, 944), 3);
    add_background_object(create_fdcore2_3750(13248, 816), 3);
    add_background_object(create_fdcore1_3746(13248, 944), 3);
    add_background_object(create_fdcore2_3750(13120, 688), 3);
    add_background_object(create_fdcore1_3746(13248, 688), 3);
    add_background_object(create_fdcore1_3746(13120, 560), 3);
    add_background_object(create_fdcore2_3750(13248, 560), 3);
    add_background_object(create_fdcore2_3750(13120, 368), 3);
    add_background_object(create_fdcore1_3746(13248, 432), 3);
    add_background_object(create_fdcore4_3747(13184, 496), 3);
    add_background_object(create_fdcore4_3747(13120, 496), 3);
    add_background_object(create_fdcore2_3750(13248, 304), 3);
    add_background_object(create_fdcorefloor4_3749(13088, 368), 3);
    add_background_object(create_fdcorefloor8_3761(13088, 336), 3);
    add_background_object(create_fdcorefloor1_3755(13120, 336), 3);
    add_background_object(create_fdcorefloor1_3755(13184, 336), 3);
    add_background_object(create_fdcorefloor9_3767(13088, 400), 3);
    add_background_object(create_fdcorefloor4_3749(13216, 304), 3);
    add_background_object(create_fdcorefloor8_3761(13216, 272), 3);
    add_background_object(create_fdcorefloor1_3755(13248, 272), 3);
    add_background_object(create_fdcorefloor1_3755(13312, 272), 3);
    add_background_object(create_fdcorefloor9_3767(13216, 336), 3);
    add_background_object(create_fdcore2_3750(13760, 560), 3);
    add_background_object(create_fdcore1_3746(13760, 432), 3);
    add_background_object(create_fdcore2_3750(13760, 304), 3);
    add_background_object(create_fdcorefloor1_3755(13760, 272), 3);
    add_background_object(create_fdcorefloor1_3755(13824, 272), 3);
    add_background_object(create_fdcore2_3750(14272, 560), 3);
    add_background_object(create_fdcore1_3746(14272, 432), 3);
    add_background_object(create_fdcore2_3750(14272, 304), 3);
    add_background_object(create_fdcore2_3750(14400, 432), 3);
    add_background_object(create_fdcore1_3746(14400, 304), 3);
    add_background_object(create_fdcore1_3746(14400, 560), 3);
    add_background_object(create_fdcorefloor1_3755(14272, 272), 3);
    add_background_object(create_fdcorefloor1_3755(14336, 272), 3);
    add_background_object(create_fdcorefloor1_3755(14400, 272), 3);
    add_background_object(create_fdcorefloor1_3755(14464, 272), 3);
    add_background_object(create_fdcorefloor8_3761(14240, 272), 3);
    add_background_object(create_fdcorefloor5_3759(13888, 272), 3);
    add_background_object(create_fdcorefloor4_3749(14240, 304), 3);
    add_background_object(create_fdcorefloor2_3748(13888, 304), 3);
    add_background_object(create_fdcorefloor4_3749(14240, 368), 3);
    add_background_object(create_fdcorefloor2_3748(13888, 368), 3);
    add_background_object(create_fdcorefloor4_3749(14240, 432), 3);
    add_background_object(create_fdcorefloor2_3748(13888, 432), 3);
    add_background_object(create_fdcorefloor4_3749(14240, 496), 3);
    add_background_object(create_fdcorefloor2_3748(13888, 496), 3);
    add_background_object(create_fdcorefloor4_3749(14240, 560), 3);
    add_background_object(create_fdcorefloor2_3748(13888, 560), 3);
    add_background_object(create_fdcorefloor4_3749(14240, 624), 3);
    add_background_object(create_fdcorefloor2_3748(13888, 624), 3);
    add_background_object(create_fdfloor1_3710(13920, 272), 3);
    add_background_object(create_fdfloor1_3710(13984, 272), 3);
    add_background_object(create_fdfloor1_3710(14048, 272), 3);
    add_background_object(create_fdfloor1_3710(14112, 272), 3);
    add_background_object(create_fdfloor1_3710(14176, 272), 3);
    add_background_object(create_fdcorefloor8_3761(13728, 272), 3);
    add_background_object(create_fdcorefloor5_3759(13376, 272), 3);
    add_background_object(create_fdcorefloor4_3749(13728, 304), 3);
    add_background_object(create_fdcorefloor2_3748(13376, 304), 3);
    add_background_object(create_fdcorefloor4_3749(13728, 368), 3);
    add_background_object(create_fdcorefloor2_3748(13376, 368), 3);
    add_background_object(create_fdcorefloor4_3749(13728, 432), 3);
    add_background_object(create_fdcorefloor2_3748(13376, 432), 3);
    add_background_object(create_fdcorefloor4_3749(13728, 496), 3);
    add_background_object(create_fdcorefloor2_3748(13376, 496), 3);
    add_background_object(create_fdcorefloor4_3749(13728, 560), 3);
    add_background_object(create_fdcorefloor2_3748(13376, 560), 3);
    add_background_object(create_fdcorefloor4_3749(13728, 624), 3);
    add_background_object(create_fdcorefloor2_3748(13376, 624), 3);
    add_background_object(create_fdfloor1_3710(13408, 272), 3);
    add_background_object(create_fdfloor1_3710(13472, 272), 3);
    add_background_object(create_fdfloor1_3710(13536, 272), 3);
    add_background_object(create_fdfloor1_3710(13600, 272), 3);
    add_background_object(create_fdfloor1_3710(13664, 272), 3);
    add_background_object(create_fdcore2_3750(13504, -32), 3);
    add_background_object(create_fdcorefloor4_3749(13472, -32), 3);
    add_background_object(create_fdcorefloor4_3749(13472, 32), 3);
    add_background_object(create_fdcorefloor2_3748(13632, -32), 3);
    add_background_object(create_fdcorefloor2_3748(13632, 32), 3);
    add_background_object(create_fdcorefloor6_3760(13632, 96), 3);
    add_background_object(create_fdcorefloor7_3762(13472, 96), 3);
    add_background_object(create_fdcorefloor3_3751(13504, 96), 3);
    add_background_object(create_fdcorefloor3_3751(13568, 96), 3);
    add_background_object(create_fdcore2_3750(14272, -16), 3);
    add_background_object(create_fdcorefloor4_3749(14240, -16), 3);
    add_background_object(create_fdcorefloor4_3749(14240, 48), 3);
    add_background_object(create_fdcorefloor2_3748(14400, -16), 3);
    add_background_object(create_fdcorefloor2_3748(14400, 48), 3);
    add_background_object(create_fdcorefloor6_3760(14400, 112), 3);
    add_background_object(create_fdcorefloor7_3762(14240, 112), 3);
    add_background_object(create_fdcorefloor3_3751(14272, 112), 3);
    add_background_object(create_fdcorefloor3_3751(14336, 112), 3);
    add_background_object(create_fdcorefloor6_3760(12384, 208), 3);
    add_background_object(create_fdcorefloor5_3759(12384, 176), 3);
    add_background_object(create_fdcorefloor8_3761(12160, 176), 3);
    add_background_object(create_fdcorefloor7_3762(12160, 208), 3);
    add_background_object(create_fdcorefloor6_3760(12640, 208), 3);
    add_background_object(create_fdcorefloor5_3759(12640, 176), 3);
    add_background_object(create_fdcorefloor8_3761(12608, 176), 3);
    add_background_object(create_fdcorefloor7_3762(12608, 208), 3);
    add_background_object(create_fdfloor1_3710(12416, 176), 3);
    add_background_object(create_fdfloor1_3710(12544, 176), 3);
    add_background_object(create_fdfloor1_3710(12480, 176), 3);
    add_background_object(create_fdcorefloor1_3755(12192, 176), 3);
    add_background_object(create_fdcorefloor1_3755(12256, 176), 3);
    add_background_object(create_fdcorefloor1_3755(12320, 176), 3);
    add_background_object(create_fdcorefloor3_3751(12192, 208), 3);
    add_background_object(create_fdcorefloor3_3751(12256, 208), 3);
    add_background_object(create_fdcorefloor3_3751(12320, 208), 3);
    add_object(create_monitorcrate_426(7168, 1008), 3);
    add_object(create_monitorcrate_426(7136, 1008), 3);
    add_object(create_monitorcrate_426(7104, 1008), 3);
    add_object(create_hazardorbitbeambase_3773(4832, 544), 3);
    add_object(create_hazardorbitbeambase_3773(4832, 544), 3);
    add_object(create_hazardorbitbeambase_3773(4832, 544), 3);
    add_object(create_hazardorbitbeambase_3773(4832, 544), 3);
    add_object(create_hazardorbitbeambase_3773(4832, 544), 3);
    add_object(create_hazardorbitbeambase_3773(4832, 544), 3);
    add_object(create_hazardorbitbeambase_3773(4832, 544), 3);
    add_object(create_hazardorbitbeambase_3773(4832, 544), 3);
    add_object(create_hazardorbitbeambase_3773(4832, 544), 3);
    add_object(create_hazardorbitbeambase_3773(4832, 544), 3);
    add_object(create_hazardorbitbeambase_3773(4832, 544), 3);
    add_object(create_hazardorbitbeambase_3773(4832, 544), 3);
    add_object(create_hazardorbitbeambase_3773(4384, 1112), 3);
    add_object(create_hazardorbitbeambase_3773(4384, 1112), 3);
    add_object(create_hazardorbitbeambase_3773(4384, 1112), 3);
    add_object(create_hazardorbitbeambase_3773(4384, 1112), 3);
    add_object(create_hazardorbitbeambase_3773(4384, 1112), 3);
    add_object(create_hazardorbitbeambase_3773(4384, 1112), 3);
    add_object(create_hazardorbitbeambase_3773(4384, 1112), 3);
    add_object(create_hazardorbitbeambase_3773(4384, 1112), 3);
    add_object(create_hazardorbitbeambase_3773(4384, 1112), 3);
    add_object(create_hazardorbitbeambase_3773(4384, 1112), 3);
    add_object(create_hazardorbitbeambase_3773(4384, 1112), 3);
    add_object(create_hazardorbitbeambase_3773(4384, 1112), 3);
    add_object(create_hazardorbitbeambase_3773(10544, 344), 3);
    add_object(create_hazardorbitbeambase_3773(10544, 344), 3);
    add_object(create_hazardorbitbeambase_3773(10544, 344), 3);
    add_object(create_hazardorbitbeambase_3773(10544, 344), 3);
    add_object(create_hazardorbitbeambase_3773(10544, 344), 3);
    add_object(create_hazardorbitbeambase_3773(10544, 344), 3);
    add_object(create_hazardorbitbeambase_3773(10544, 344), 3);
    add_object(create_hazardorbitbeambase_3773(10544, 344), 3);
    add_object(create_hazardorbitbeambase_3773(10544, 344), 3);
    add_object(create_hazardorbitbeambase_3773(10544, 344), 3);
    add_object(create_hazardorbitbeambase_3773(10544, 344), 3);
    add_object(create_hazardorbitbeambase_3773(10544, 344), 3);
    add_object(create_objecttransporterstart_3552(-352, 1312), 3);
    add_object(create_objecttransporterstart_3552(3488, 1048), 3);
    add_object(create_objecttransporterstart_3552(256, 1984), 3);
    add_object(create_objecttransporterstart_3552(6432, 1360), 3);
    add_object(create_objecttransporterstart_3552(6304, 784), 3);
    add_object(create_objecttransporterstart_3552(5792, 352), 3);
    add_object(create_objecttransporterstart_3552(6752, 400), 3);
    add_object(create_objecttransporterstart_3552(7360, 560), 3);
    add_object(create_objecttransporterstart_3552(7744, 560), 3);
    add_object(create_objecttransporterstart_3552(8096, 176), 3);
    add_object(create_objecttransporterstart_3552(4752, 176), 3);
    add_object(create_enemygatlinggunright_3774(6232, 1728), 3);
    add_object(create_enemygatlinggunright_3774(6408, 1472), 3);
    add_object(create_enemygatlinggunright_3774(6440, 1088), 3);
    add_object(create_enemygatlinggunright_3774(5952, 256), 3);
    add_object(create_enemygatlinggunright_3774(6216, 576), 3);
    add_object(create_enemygatlinggunright_3774(7352, 384), 3);
    add_object(create_enemygatlinggunright_3774(7048, 1088), 3);
    add_object(create_enemygatlinggunright_3774(7704, 384), 3);
    add_object(create_enemygatlinggunright_3774(5344, 1496), 3);
    add_object(create_enemygatlinggunright_3774(4000, 960), 3);
    add_object(create_enemygatlinggunleft_3775(6232, 1696), 3);
    add_object(create_enemygatlinggunleft_3775(6408, 1440), 3);
    add_object(create_enemygatlinggunleft_3775(6440, 1056), 3);
    add_object(create_enemygatlinggunleft_3775(5952, 224), 3);
    add_object(create_enemygatlinggunleft_3775(6216, 544), 3);
    add_object(create_enemygatlinggunleft_3775(7352, 352), 3);
    add_object(create_enemygatlinggunleft_3775(7048, 1056), 3);
    add_object(create_enemygatlinggunleft_3775(7704, 352), 3);
    add_object(create_enemygatlinggunleft_3775(5344, 1464), 3);
    add_object(create_enemygatlinggunleft_3775(4000, 928), 3);
    add_object(create_fdlooplayer12_3776(3424, 592), 3);
    add_object(create_fdlooplayer12_3776(3424, 400), 3);
    add_object(create_enemyrotorbladespikes_2329(-265, 1024), 3);
    add_object(create_enemyrotorblade_2330(-264, 1024), 3);
    add_object(create_enemydronelaser_2252(-332, 974), 3);
    add_object(create_playerstartingpoint_375(93, 389), 3);
    add_object(create_enemytankbot_2946(-410, 1106), 3);
    add_object(create_enemytankbot_2946(479, 1529), 3);
    add_object(create_enemyelitemask_2636(404, 1760), 3);
    add_object(create_enemyelite_2635(407, 1759), 3);
    add_object(create_enemyelitemask_2636(156, 1952), 3);
    add_object(create_enemyelite_2635(159, 1951), 3);
    add_object(create_enemyelitemask_2636(332, 1952), 3);
    add_object(create_enemyelite_2635(335, 1951), 3);
    add_object(create_enemytankbot_2946(127, 1465), 3);
    add_object(create_enemyelitemask_2636(356, 1312), 3);
    add_object(create_enemyelite_2635(359, 1311), 3);
    add_object(create_enemyelitemask_2636(132, 1312), 3);
    add_object(create_enemyelite_2635(135, 1311), 3);
    add_object(create_enemyelitemask_2636(244, 1312), 3);
    add_object(create_enemyelite_2635(247, 1311), 3);
    add_object(create_enemyelitemask_2636(460, 1312), 3);
    add_object(create_enemyelite_2635(463, 1311), 3);
    add_object(create_enemyelitemask_2636(84, 1696), 3);
    add_object(create_enemyelite_2635(87, 1695), 3);
    add_object(create_enemyelitemask_2636(508, 1760), 3);
    add_object(create_enemyelite_2635(511, 1759), 3);
    add_object(create_enemylimiter_367(5, 1490), 3);
    add_object(create_enemylimiter_367(213, 1490), 3);
    add_object(create_enemylimiter_367(325, 1554), 3);
    add_object(create_enemylimiter_367(597, 1554), 3);
    add_object(create_enemylimiter_367(5, 1298), 3);
    add_object(create_enemylimiter_367(597, 1298), 3);
    add_object(create_enemylimiter_367(5, 1938), 3);
    add_object(create_enemylimiter_367(661, 1938), 3);
    add_object(create_dialogdata_3777(-168, 464), 3);
    add_object(create_enemylimiter_367(661, 1746), 3);
    add_object(create_enemylimiter_367(325, 1746), 3);
    add_object(create_enemylimiter_367(5, 1682), 3);
    add_object(create_enemylimiter_367(213, 1682), 3);
    add_object(create_enemyelitemask_2636(60, 1312), 3);
    add_object(create_enemyelite_2635(63, 1311), 3);
    add_object(create_enemyelitemask_2636(540, 1312), 3);
    add_object(create_enemyelite_2635(543, 1311), 3);
    add_object(create_enemyseeker_2773(455, 1856), 3);
    add_object(create_enemyseeker_2773(519, 1480), 3);
    add_object(create_bosssparkytail_3430(256, 1744), 3);
    add_object(create_bosssparkytail_3430(256, 1720), 3);
    add_object(create_bosssparkytail_3430(256, 1696), 3);
    add_object(create_bosssparkytail_3430(256, 1672), 3);
    add_object(create_bosssparky_3452(256, 1616), 3);
    add_object(create_bosssparkyleftarm_3453(256, 1616), 3);
    add_object(create_bosssparkyrightarm_3454(256, 1616), 3);
    add_object(create_enemyelitemask_2636(372, 1016), 3);
    add_object(create_enemyelite_2635(375, 1015), 3);
    add_object(create_enemyelitemask_2636(164, 1016), 3);
    add_object(create_enemyelite_2635(167, 1015), 3);
    add_object(create_enemyelitemask_2636(260, 1016), 3);
    add_object(create_enemyelite_2635(263, 1015), 3);
    add_object(create_enemyelitemask_2636(476, 1016), 3);
    add_object(create_enemyelite_2635(479, 1015), 3);
    add_object(create_enemylimiter_367(5, 1002), 3);
    add_object(create_enemylimiter_367(661, 1002), 3);
    add_object(create_enemyelitemask_2636(60, 1016), 3);
    add_object(create_enemyelite_2635(63, 1015), 3);
    add_object(create_enemyelitemask_2636(596, 1016), 3);
    add_object(create_enemyelite_2635(599, 1015), 3);
    add_object(create_enemyseeker_2773(495, 880), 3);
    add_object(create_enemyseeker_2773(519, 1184), 3);
    add_object(create_enemyseeker_2773(543, 816), 3);
    add_object(create_objecttransporternode90_3568(-352, 1248), 3);
    add_object(create_objecttransporternode180_3566(-416, 1312), 3);
    add_object(create_objecttransporternode270_3557(-352, 1376), 3);
    add_object(create_objecttransporternode0_3555(-288, 1312), 3);
    add_object(create_objecttransporterstart2_3556(-354, 1318), 3);
    add_object(create_objecttransporter_3484(-352, 1416), 3);
    add_object(create_enemyelitespawner_3485(-474, 1470), 3);
    add_object(create_objecttransporter_3484(160, 1312), 3);
    add_object(create_objecttransporter_3484(352, 1312), 3);
    add_object(create_objecttransporter_3484(160, 1016), 3);
    add_object(create_objecttransporter_3484(352, 1016), 3);
    add_object(create_objecttransporter_3484(96, 408), 3);
    add_object(create_gimmickspeedbooster_3778(1935, 391), 3);
    add_object(create_gimmickspeedbooster_3778(1999, 391), 3);
    add_object(create_gimmickspeedbooster_3778(1487, 199), 3);
    add_object(create_gimmickspeedbooster_3778(1551, 199), 3);
    add_object(create_fdlooplayer03_3779(3488, 528), 3);
    add_object(create_fdlooplayer11_3780(3488, 208), 3);
    add_object(create_fdlooplayer12_3776(3616, 208), 3);
    add_object(create_fdlooplayer02_3781(3360, 464), 3);
    add_object(create_fdlooplayer02_3781(3360, 592), 3);
    add_object(create_fdlooplayer02_3781(3424, 592), 3);
    add_object(create_fdlooplayer02_3781(3552, 464), 3);
    add_object(create_fdlooplayer02_3781(3488, 272), 3);
    add_object(create_fdlooplayer02_3781(3552, 272), 3);
    add_object(create_fdlooplayer12_3776(3616, 400), 3);
    add_object(create_fdlooplayer13_3782(3360, 656), 3);
    add_object(create_fdlooplayer12_3776(3296, 528), 3);
    add_object(create_fdlooplayer12_3776(3424, 528), 3);
    add_object(create_layerchangeswitch_421(3552, 696), 3);
    add_object(create_fdlooplayer12_3776(3424, 336), 3);
    add_object(create_layerchangeswitch2_1363(3416, 248), 3);
    add_object(create_gimmickspeedbooster_3778(3215, 543), 3);
    add_object(create_gimmickspeedbooster_3778(3151, 543), 3);
    add_object(create_layerchangeswitch2_1363(3272, 536), 3);
    add_object(create_layerchangeswitch_421(3696, 216), 3);
    add_object(create_layerchangeswitch_421(3696, 408), 3);
    add_object(create_gimmickspeedbooster_3778(3791, 415), 3);
    add_object(create_gimmickspeedbooster_3778(3727, 415), 3);
    add_object(create_fdlooplayer12_3776(3296, 720), 3);
    add_object(create_fdlooplayer12_3776(3296, 656), 3);
    add_object(create_layerchangeswitch2_1363(3264, 672), 3);
    add_object(create_layerchangeswitch2_1363(3264, 728), 3);
    add_object(create_lockeddoorterminal_2731(3640, 1104), 3);
    add_object(create_lockedlabdoorbarrier_3681(3784, 976), 3);
    add_object(create_objectkeycard_2768(5496, 312), 3);
    add_object(create_gimmickspeedbooster_3778(3215, 735), 3);
    add_object(create_gimmickspeedbooster_3778(3151, 735), 3);
    add_object(create_fdlooplayer01_3783(3360, 336), 3);
    add_object(create_yellowspringright_452(2912, 760), 3);
    add_object(create_yellowspringright_452(2912, 792), 3);
    add_object(create_yellowspringleft_453(3088, 784), 3);
    add_object(create_yellowspringleft_453(3088, 816), 3);
    add_object(create_yellowspringleft_453(3088, 848), 3);
    add_object(create_yellowspringleft_453(3088, 880), 3);
    add_object(create_yellowspringleft_453(3088, 912), 3);
    add_object(create_yellowspringleft_453(3088, 944), 3);
    add_object(create_yellowspringright_452(2912, 824), 3);
    add_object(create_yellowspringright_452(2912, 856), 3);
    add_object(create_yellowspringright_452(2912, 888), 3);
    add_object(create_yellowspringright_452(2912, 920), 3);
    add_object(create_yellowspringright_452(2912, 952), 3);
    add_object(create_yellowspringright_452(2912, 984), 3);
    add_object(create_yellowspringright_452(2912, 728), 3);
    add_object(create_objecttransporterstart2_3556(3486, 1046), 3);
    add_object(create_objecttransporternode0_3555(3488, 336), 3);
    add_object(create_objecttransporternode270_3557(4000, 336), 3);
    add_object(create_objecttransporter_3484(4000, 464), 3);
    add_object(create_objecttransporterwave_3554(-464, 1512), 3);
    add_object(create_enemydnacannonbase_2387(1158, 115), 3);
    add_object(create_enemydnacannon_2389(1159, 116), 3);
    add_object(create_effectwarning_1637(1212, 128), 3);
    add_object(create_enemydnalaser_2361(-512, 1680), 3);
    add_object(create_gimmickspeedbooster_3778(1071, 263), 3);
    add_object(create_gimmickspeedbooster_3778(1135, 263), 3);
    add_object(create_objectcrystal_296(469, 234), 3);
    add_object(create_objectcrystal_296(501, 234), 3);
    add_object(create_objectcrystal_296(533, 234), 3);
    add_object(create_objectcrystal_296(621, 234), 3);
    add_object(create_objectcrystal_296(653, 234), 3);
    add_object(create_objectcrystal_296(685, 234), 3);
    add_object(create_objectcrystal_296(373, 362), 3);
    add_object(create_objectcrystal_296(405, 362), 3);
    add_object(create_objectcrystal_296(437, 362), 3);
    add_object(create_objectcrystal_296(653, 362), 3);
    add_object(create_objectcrystal_296(685, 362), 3);
    add_object(create_objectcrystal_296(717, 362), 3);
    add_object(create_objectcrystal_296(469, 362), 3);
    add_object(create_objectcrystal_296(501, 362), 3);
    add_object(create_objectcrystal_296(589, 362), 3);
    add_object(create_objectcrystal_296(621, 362), 3);
    add_object(create_objectpetal_319(577, 233), 3);
    add_object(create_objectpetal_319(545, 361), 3);
    add_object(create_enemyseeker_2773(431, 248), 3);
    add_object(create_enemyseeker_2773(551, 368), 3);
    add_object(create_enemyseeker_2773(551, 120), 3);
    add_object(create_enemyseeker_2773(983, 264), 3);
    add_object(create_enemydnacannonbase_2387(734, 147), 3);
    add_object(create_enemydnacannon_2389(735, 148), 3);
    add_object(create_effectwarning_1637(788, 160), 3);
    add_object(create_enemydnacannonbase_2387(3982, 1131), 3);
    add_object(create_enemydnacannon_2389(3983, 1132), 3);
    add_object(create_effectwarning_1637(4036, 1144), 3);
    add_object(create_enemyrotorbladespikes_2329(543, 472), 3);
    add_object(create_enemyrotorblade_2330(544, 472), 3);
    add_object(create_enemyspawntube_2320(544, 484), 3);
    add_object(create_enemyseeker_2773(575, 240), 3);
    add_object(create_enemyseeker_2773(743, 240), 3);
    add_object(create_enemylimiter_367(141, 426), 3);
    add_object(create_enemylimiter_367(941, 426), 3);
    add_object(create_enemylimiter_367(21, 370), 3);
    add_object(create_enemylimiter_367(309, 354), 3);
    add_object(create_enemylimiter_367(405, 218), 3);
    add_object(create_enemypounder_3559(4192, 232), 3);
    add_object(create_enemylimiter_367(4085, 242), 3);
    add_object(create_enemylimiter_367(4325, 242), 3);
    add_object(create_hazardorbitbeam_3784(4832, 544), 3);
    add_object(create_hazardorbitbeam_3784(4832, 544), 3);
    add_object(create_hazardorbitbeam_3784(4832, 544), 3);
    add_object(create_hazardorbitbeam_3784(4832, 544), 3);
    add_object(create_hazardorbitbeam_3784(4832, 544), 3);
    add_object(create_hazardorbitbeam_3784(4832, 544), 3);
    add_object(create_hazardorbitbeam_3784(4832, 544), 3);
    add_object(create_hazardorbitbeam_3784(4832, 544), 3);
    add_object(create_hazardorbitbeam_3784(4832, 544), 3);
    add_object(create_hazardorbitbeam_3784(4832, 544), 3);
    add_object(create_hazardorbitbeam_3784(4832, 544), 3);
    add_object(create_hazardorbitbeam_3784(4832, 544), 3);
    add_object(create_hazardorbitbeamscan_3785(4816, 488), 3);
    add_object(create_hazardorbitbeamscan_3785(4824, 488), 3);
    add_object(create_hazardorbitbeamscan_3785(4832, 488), 3);
    add_object(create_hazardorbitbeamscan_3785(4840, 488), 3);
    add_object(create_hazardorbitbeamscan_3785(4816, 472), 3);
    add_object(create_hazardorbitbeamscan_3785(4816, 480), 3);
    add_object(create_hazardorbitbeamscan_3785(4824, 472), 3);
    add_object(create_hazardorbitbeamscan_3785(4824, 480), 3);
    add_object(create_hazardorbitbeamscan_3785(4832, 472), 3);
    add_object(create_hazardorbitbeamscan_3785(4832, 480), 3);
    add_object(create_hazardorbitbeamscan_3785(4840, 472), 3);
    add_object(create_hazardorbitbeamscan_3785(4840, 480), 3);
    add_object(create_hazardorbitbeam_3784(4384, 1112), 3);
    add_object(create_hazardorbitbeam_3784(4384, 1112), 3);
    add_object(create_hazardorbitbeam_3784(4384, 1112), 3);
    add_object(create_hazardorbitbeam_3784(4384, 1112), 3);
    add_object(create_hazardorbitbeam_3784(4384, 1112), 3);
    add_object(create_hazardorbitbeam_3784(4384, 1112), 3);
    add_object(create_hazardorbitbeam_3784(4384, 1112), 3);
    add_object(create_hazardorbitbeam_3784(4384, 1112), 3);
    add_object(create_hazardorbitbeam_3784(4384, 1112), 3);
    add_object(create_hazardorbitbeam_3784(4384, 1112), 3);
    add_object(create_hazardorbitbeam_3784(4384, 1112), 3);
    add_object(create_hazardorbitbeam_3784(4384, 1112), 3);
    add_object(create_hazardorbitbeamscan_3785(4368, 1056), 3);
    add_object(create_hazardorbitbeamscan_3785(4376, 1056), 3);
    add_object(create_hazardorbitbeamscan_3785(4384, 1056), 3);
    add_object(create_hazardorbitbeamscan_3785(4392, 1056), 3);
    add_object(create_hazardorbitbeamscan_3785(4368, 1040), 3);
    add_object(create_hazardorbitbeamscan_3785(4368, 1048), 3);
    add_object(create_hazardorbitbeamscan_3785(4376, 1040), 3);
    add_object(create_hazardorbitbeamscan_3785(4376, 1048), 3);
    add_object(create_hazardorbitbeamscan_3785(4384, 1040), 3);
    add_object(create_hazardorbitbeamscan_3785(4384, 1048), 3);
    add_object(create_hazardorbitbeamscan_3785(4392, 1040), 3);
    add_object(create_hazardorbitbeamscan_3785(4392, 1048), 3);
    add_object(create_objecttransporterstart2_3556(254, 1982), 3);
    add_object(create_objecttransporternode180_3566(256, 152), 3);
    add_object(create_objecttransporternode270_3557(96, 152), 3);
    add_object(create_enemybubblorbiter_2568(5344, 312), 3);
    add_object(create_gimmickspeedbooster_3778(4783, 1119), 3);
    add_object(create_gimmickspeedbooster_3778(4719, 1119), 3);
    add_object(create_gimmickspeedbooster_3778(5391, 1103), 3);
    add_object(create_gimmickspeedbooster_3778(5327, 1103), 3);
    add_object(create_fdlooplayer14_3786(5728, 912), 3);
    add_object(create_fdlooplayer12_3776(5664, 912), 3);
    add_object(create_fdlooplayer12_3776(5664, 976), 3);
    add_object(create_fdlooplayer12_3776(5664, 1040), 3);
    add_object(create_fdlooplayer12_3776(5664, 1104), 3);
    add_object(create_fdlooplayer12_3776(5664, 1232), 3);
    add_object(create_fdlooplayer12_3776(5664, 1296), 3);
    add_object(create_fdlooplayer12_3776(5664, 1360), 3);
    add_object(create_fdlooplayer12_3776(5664, 1424), 3);
    add_object(create_fdlooplayer12_3776(5664, 1488), 3);
    add_object(create_fdlooplayer02_3781(5728, 1168), 3);
    add_object(create_fdlooplayer02_3781(5728, 1296), 3);
    add_object(create_layerchangeto0_422(5496, 920), 3);
    add_object(create_layerchangeto0_422(5496, 1232), 3);
    add_object(create_layerchangeto0_422(5496, 1296), 3);
    add_object(create_layerchangeto0_422(5496, 976), 3);
    add_object(create_layerchangeto0_422(5496, 1032), 3);
    add_object(create_layerchangeto0_422(5496, 1096), 3);
    add_object(create_layerchangeswitch_421(5848, 920), 3);
    add_object(create_layerchangeswitch_421(5840, 1240), 3);
    add_object(create_fdlooplayer14_3786(11744, 208), 3);
    add_object(create_fdlooplayer12_3776(11680, 208), 3);
    add_object(create_fdlooplayer12_3776(11872, 400), 3);
    add_object(create_fdlooplayer02_3781(11744, 464), 3);
    add_object(create_fdlooplayer02_3781(11872, 592), 3);
    add_object(create_fdlooplayer02_3781(11936, 592), 3);
    add_object(create_fdlooplayer02_3781(11936, 464), 3);
    add_object(create_fdlooplayer02_3781(11744, 272), 3);
    add_object(create_fdlooplayer02_3781(11808, 272), 3);
    add_object(create_fdlooplayer12_3776(11872, 528), 3);
    add_object(create_fdlooplayer12_3776(11872, 336), 3);
    add_object(create_fdlooplayer04_3787(11872, 336), 3);
    add_object(create_fdlooplayer12_3776(11680, 400), 3);
    add_object(create_fdlooplayer05_3788(11744, 528), 3);
    add_object(create_fdlooplayer15_3789(11872, 656), 3);
    add_object(create_fdlooplayer12_3776(12000, 720), 3);
    add_object(create_fdlooplayer12_3776(12000, 656), 3);
    add_object(create_layerchangeswitch2_1363(11624, 408), 3);
    add_object(create_layerchangeswitch_421(11928, 240), 3);
    add_object(create_layerchangeswitch2_1363(11792, 696), 3);
    add_object(create_layerchangeswitch2_1363(11624, 216), 3);
    add_object(create_layerchangeswitch_421(12088, 536), 3);
    add_object(create_fdlooplayer12_3776(12000, 528), 3);
    add_object(create_layerchangeswitch_421(12088, 664), 3);
    add_object(create_layerchangeswitch_421(12088, 728), 3);
    add_object(create_fdlooplayer12_3776(5984, 1232), 3);
    add_object(create_layerchangeto0_422(5928, 1240), 3);
    add_object(create_fdlooplayer02_3781(6048, 1296), 3);
    add_object(create_fdlooplayer02_3781(6112, 1296), 3);
    add_object(create_fdlooplayer12_3776(5984, 1424), 3);
    add_object(create_fdlooplayer12_3776(5984, 1488), 3);
    add_object(create_fdlooplayer14_3786(6048, 1424), 3);
    add_object(create_layerchangeswitch2_1363(5872, 1432), 3);
    add_object(create_layerchangeswitch2_1363(5872, 1496), 3);
    add_object(create_layerchangeswitch_421(6240, 1272), 3);
    add_object(create_objecttransporterstart2_3556(6430, 1358), 3);
    add_object(create_objecttransporternode90_3568(6176, 1360), 3);
    add_object(create_gimmickspeedbooster_3778(6319, 991), 3);
    add_object(create_gimmickspeedbooster_3778(6255, 991), 3);
    add_object(create_objecttransporter_3484(6176, 1040), 3);
    add_object(create_objecttransporternode180_3566(6400, 1360), 3);
    add_object(create_objecttransporterstart2_3556(6302, 782), 3);
    add_object(create_objecttransporternode180_3566(6304, 304), 3);
    add_object(create_objecttransporternode270_3557(6112, 304), 3);
    add_object(create_objecttransporter_3484(6112, 496), 3);
    add_object(create_objecttransporterstart2_3556(5790, 350), 3);
    add_object(create_objecttransporternode0_3555(5792, 176), 3);
    add_object(create_objecttransporter_3484(6496, 496), 3);
    add_object(create_enemyelitespawner_3485(6495, 495), 3);
    add_object(create_objecttransporter_3484(6624, 528), 3);
    add_object(create_objecttransporternode270_3557(6624, 176), 3);
    add_object(create_objecttransporterstart2_3556(6750, 398), 3);
    add_object(create_objecttransporternode0_3555(6784, 400), 3);
    add_object(create_objecttransporter_3484(7552, 568), 3);
    add_object(create_objecttransporternode270_3557(7552, 176), 3);
    add_object(create_objecttransporterstart2_3556(7358, 558), 3);
    add_object(create_objecttransporterstart2_3556(7742, 558), 3);
    add_object(create_objecttransporternode270_3557(6944, 400), 3);
    add_object(create_enemygatlinggun_3790(6256, 1712), 3);
    add_object(create_enemygatlinggun_3790(6432, 1456), 3);
    add_object(create_enemygatlinggun_3790(6464, 1072), 3);
    add_object(create_enemygatlinggun_3790(5976, 240), 3);
    add_object(create_enemygatlinggun_3790(6240, 560), 3);
    add_object(create_enemygatlinggun_3790(7376, 368), 3);
    add_object(create_enemygatlinggun_3790(7072, 1072), 3);
    add_object(create_enemygatlinggun_3790(7728, 368), 3);
    add_object(create_objectsiren_3462(-297, 911), 3);
    add_object(create_objecttransporter_3484(6944, 1008), 3);
    add_object(create_enemygatlinggun_3790(5368, 1480), 3);
    add_object(create_enemygatlinggun_3790(4024, 944), 3);
    add_object(create_enemygatlinggunright_3774(8168, 1024), 3);
    add_object(create_enemygatlinggunleft_3775(8168, 992), 3);
    add_object(create_enemygatlinggun_3790(8192, 1008), 3);
    add_object(create_enemyrotorbladespikes_2329(7295, 1136), 3);
    add_object(create_enemyrotorblade_2330(7296, 1136), 3);
    add_object(create_enemyspawntube_2320(7296, 1148), 3);
    add_object(create_enemylimiter_367(7269, 1090), 3);
    add_object(create_enemylimiter_367(8181, 1090), 3);
    add_object(create_enemygatlinggunright_3774(7392, 896), 3);
    add_object(create_enemygatlinggunleft_3775(7392, 864), 3);
    add_object(create_enemygatlinggun_3790(7416, 880), 3);
    add_object(create_yellowspringup_451(8064, 640), 3);
    add_object(create_yellowspringup_451(8032, 640), 3);
    add_object(create_yellowspringup_451(8096, 640), 3);
    add_object(create_yellowspringup_451(8128, 640), 3);
    add_object(create_objecttransporterstart2_3556(8094, 174), 3);
    add_object(create_objecttransporternode180_3566(8064, 176), 3);
    add_object(create_objecttransporternode0_3555(7784, 560), 3);
    add_object(create_monitorrings_424(7536, 688), 3);
    add_object(create_objecttransporternode270_3557(8896, 560), 3);
    add_object(create_objecttransporter_3484(8896, 880), 3);
    add_object(create_yellowspringupleft_449(8640, 880), 3);
    add_object(create_enemybubblorbiter_2568(9072, 888), 3);
    add_object(create_enemygatlinggunbarrel_3791(7416, 880), 3);
    add_object(create_enemygatlinggunbarrel_3791(8192, 1008), 3);
    add_object(create_enemygatlinggunbarrel_3791(6256, 1712), 3);
    add_object(create_enemygatlinggunbarrel_3791(6432, 1456), 3);
    add_object(create_enemygatlinggunbarrel_3791(6464, 1072), 3);
    add_object(create_enemygatlinggunbarrel_3791(5976, 240), 3);
    add_object(create_enemygatlinggunbarrel_3791(6240, 560), 3);
    add_object(create_enemygatlinggunbarrel_3791(7376, 368), 3);
    add_object(create_enemygatlinggunbarrel_3791(7072, 1072), 3);
    add_object(create_enemygatlinggunbarrel_3791(7728, 368), 3);
    add_object(create_enemygatlinggunbarrel_3791(5368, 1480), 3);
    add_object(create_enemygatlinggunbarrel_3791(4024, 944), 3);
    add_object(create_enemygatlinggun2_3792(7416, 880), 3);
    add_object(create_enemygatlinggun2_3792(8192, 1008), 3);
    add_object(create_enemygatlinggun2_3792(6256, 1712), 3);
    add_object(create_enemygatlinggun2_3792(6432, 1456), 3);
    add_object(create_enemygatlinggun2_3792(6464, 1072), 3);
    add_object(create_enemygatlinggun2_3792(5976, 240), 3);
    add_object(create_enemygatlinggun2_3792(6240, 560), 3);
    add_object(create_enemygatlinggun2_3792(7376, 368), 3);
    add_object(create_enemygatlinggun2_3792(7072, 1072), 3);
    add_object(create_enemygatlinggun2_3792(7728, 368), 3);
    add_object(create_enemygatlinggun2_3792(5368, 1480), 3);
    add_object(create_enemygatlinggun2_3792(4024, 944), 3);
    add_object(create_objectcrystal_296(2365, 562), 3);
    add_object(create_objectcrystal_296(2333, 554), 3);
    add_object(create_objectcrystal_296(2397, 554), 3);
    add_object(create_objectcrystal_296(2301, 538), 3);
    add_object(create_objectcrystal_296(2429, 538), 3);
    add_object(create_objectcrystal_296(2277, 514), 3);
    add_object(create_objectcrystal_296(2453, 514), 3);
    add_object(create_objectcrystal_296(2477, 490), 3);
    add_object(create_objectcrystal_296(2253, 490), 3);
    add_object(create_objectcrystal_296(4813, 490), 3);
    add_object(create_objectcrystal_296(4845, 490), 3);
    add_object(create_objectcrystal_296(4789, 506), 3);
    add_object(create_objectcrystal_296(4869, 506), 3);
    add_object(create_objectcrystal_296(4773, 530), 3);
    add_object(create_objectcrystal_296(4885, 530), 3);
    add_object(create_objectcrystal_296(4773, 562), 3);
    add_object(create_objectcrystal_296(4885, 562), 3);
    add_object(create_objectcrystal_296(4789, 586), 3);
    add_object(create_objectcrystal_296(4869, 586), 3);
    add_object(create_objectcrystal_296(7661, 1074), 3);
    add_object(create_objectcrystal_296(7853, 1074), 3);
    add_object(create_objectcrystal_296(7693, 1074), 3);
    add_object(create_objectcrystal_296(7725, 1074), 3);
    add_object(create_objectcrystal_296(7757, 1074), 3);
    add_object(create_objectcrystal_296(7789, 1074), 3);
    add_object(create_objectcrystal_296(7821, 1074), 3);
    add_object(create_objectpetal_319(8513, 881), 3);
    add_object(create_objectpetal_319(8513, 841), 3);
    add_object(create_objectcrystal_296(8077, 362), 3);
    add_object(create_objectcrystal_296(8093, 378), 3);
    add_object(create_objectcrystal_296(8109, 394), 3);
    add_object(create_objectcrystal_296(8109, 362), 3);
    add_object(create_objectcrystal_296(8077, 394), 3);
    add_object(create_objectcrystal_296(8077, 426), 3);
    add_object(create_objectcrystal_296(8093, 442), 3);
    add_object(create_objectcrystal_296(8109, 426), 3);
    add_object(create_objectcrystal_296(8077, 330), 3);
    add_object(create_objectcrystal_296(8109, 330), 3);
    add_object(create_objectcrystal_296(8093, 314), 3);
    add_object(create_objectcrystal_296(8109, 466), 3);
    add_object(create_objectcrystal_296(8077, 466), 3);
    add_object(create_objectcrystal_296(8077, 498), 3);
    add_object(create_objectcrystal_296(8093, 514), 3);
    add_object(create_objectcrystal_296(8109, 498), 3);
    add_object(create_objectcrystal_296(2973, 794), 3);
    add_object(create_objectcrystal_296(3005, 794), 3);
    add_object(create_objectcrystal_296(3037, 794), 3);
    add_object(create_objectcrystal_296(3589, 1122), 3);
    add_object(create_objectcrystal_296(3589, 1154), 3);
    add_object(create_objectcrystal_296(3589, 1186), 3);
    add_object(create_objectcrystal_296(3589, 1218), 3);
    add_object(create_objectcrystal_296(3589, 1250), 3);
    add_object(create_objectcrystal_296(4365, 1058), 3);
    add_object(create_objectcrystal_296(4397, 1058), 3);
    add_object(create_objectcrystal_296(4341, 1074), 3);
    add_object(create_objectcrystal_296(4421, 1074), 3);
    add_object(create_objectcrystal_296(4325, 1098), 3);
    add_object(create_objectcrystal_296(4437, 1098), 3);
    add_object(create_objectcrystal_296(4325, 1130), 3);
    add_object(create_objectcrystal_296(4437, 1130), 3);
    add_object(create_objectcrystal_296(5749, 1042), 3);
    add_object(create_objectcrystal_296(5965, 1042), 3);
    add_object(create_objectcrystal_296(5957, 1010), 3);
    add_object(create_objectcrystal_296(5757, 1010), 3);
    add_object(create_objectcrystal_296(5941, 978), 3);
    add_object(create_objectcrystal_296(5773, 978), 3);
    add_object(create_objectcrystal_296(5917, 954), 3);
    add_object(create_objectcrystal_296(5797, 954), 3);
    add_object(create_objectcrystal_296(5821, 938), 3);
    add_object(create_objectcrystal_296(5893, 938), 3);
    add_object(create_objectcrystal_296(5861, 930), 3);
    add_object(create_objectcrystal_296(5957, 1074), 3);
    add_object(create_objectcrystal_296(5941, 1098), 3);
    add_object(create_objectcrystal_296(5917, 1122), 3);
    add_object(create_objectcrystal_296(5893, 1138), 3);
    add_object(create_objectcrystal_296(5861, 1146), 3);
    add_object(create_objectcrystal_296(2973, 842), 3);
    add_object(create_objectcrystal_296(3005, 842), 3);
    add_object(create_objectcrystal_296(3037, 842), 3);
    add_object(create_objectcrystal_296(4813, 602), 3);
    add_object(create_objectcrystal_296(4845, 602), 3);
    add_object(create_objectcrystal_296(4341, 1154), 3);
    add_object(create_objectcrystal_296(4421, 1154), 3);
    add_object(create_objecttransporternode0_3555(7400, 560), 3);
    add_object(create_enemypounder_3559(3880, 184), 3);
    add_object(create_enemylimiter_367(3821, 194), 3);
    add_object(create_enemylimiter_367(3957, 194), 3);
    add_object(create_fdlooplayer14_3786(4384, 80), 3);
    add_object(create_fdlooplayer12_3776(4320, 80), 3);
    add_object(create_fdlooplayer12_3776(4320, 144), 3);
    add_object(create_fdlooplayer12_3776(4320, 208), 3);
    add_object(create_fdlooplayer12_3776(4320, 272), 3);
    add_object(create_fdlooplayer02_3781(4384, 336), 3);
    add_object(create_layerchangeswitch_421(4504, 88), 3);
    add_object(create_objectcrystal_296(4405, 210), 3);
    add_object(create_objectcrystal_296(4621, 210), 3);
    add_object(create_objectcrystal_296(4613, 178), 3);
    add_object(create_objectcrystal_296(4413, 178), 3);
    add_object(create_objectcrystal_296(4597, 146), 3);
    add_object(create_objectcrystal_296(4429, 146), 3);
    add_object(create_objectcrystal_296(4573, 122), 3);
    add_object(create_objectcrystal_296(4453, 122), 3);
    add_object(create_objectcrystal_296(4477, 106), 3);
    add_object(create_objectcrystal_296(4549, 106), 3);
    add_object(create_objectcrystal_296(4517, 98), 3);
    add_object(create_objectcrystal_296(4613, 242), 3);
    add_object(create_objectcrystal_296(4597, 266), 3);
    add_object(create_objectcrystal_296(4573, 290), 3);
    add_object(create_objectcrystal_296(4549, 306), 3);
    add_object(create_objectcrystal_296(4517, 314), 3);
    add_object(create_layerchangeto0_422(4256, 272), 3);
    add_object(create_layerchangeto0_422(4256, 208), 3);
    add_object(create_layerchangeto0_422(4256, 144), 3);
    add_object(create_layerchangeto0_422(4256, 80), 3);
    add_object(create_objecttransporternode270_3557(4000, 176), 3);
    add_object(create_objecttransporternode180_3566(4720, 176), 3);
    add_object(create_objecttransporterstart2_3556(4750, 174), 3);
    add_object(create_monitorkeystone_579(2112, 1224), 3);
    add_object(create_monitorkeystone_579(2144, 1224), 3);
    add_object(create_enemyseeker_2773(2319, 1064), 3);
    add_object(create_enemyseeker_2773(3423, 1176), 3);
    add_object(create_enemyseeker_2773(8255, 560), 3);
    add_object(create_gimmickspeedbooster_3778(9295, 799), 3);
    add_object(create_gimmickspeedbooster_3778(9231, 799), 3);
    add_object(create_enemypounder_3559(10016, 736), 3);
    add_object(create_enemylimiter_367(9829, 746), 3);
    add_object(create_enemylimiter_367(10229, 746), 3);
    add_object(create_enemypounder_3559(10464, 736), 3);
    add_object(create_enemylimiter_367(10277, 746), 3);
    add_object(create_enemylimiter_367(10677, 746), 3);
    add_object(create_hazardorbitbeam_3784(10544, 344), 3);
    add_object(create_hazardorbitbeam_3784(10544, 344), 3);
    add_object(create_hazardorbitbeam_3784(10544, 344), 3);
    add_object(create_hazardorbitbeam_3784(10544, 344), 3);
    add_object(create_hazardorbitbeam_3784(10544, 344), 3);
    add_object(create_hazardorbitbeam_3784(10544, 344), 3);
    add_object(create_hazardorbitbeam_3784(10544, 344), 3);
    add_object(create_hazardorbitbeam_3784(10544, 344), 3);
    add_object(create_hazardorbitbeam_3784(10544, 344), 3);
    add_object(create_hazardorbitbeam_3784(10544, 344), 3);
    add_object(create_hazardorbitbeam_3784(10544, 344), 3);
    add_object(create_hazardorbitbeam_3784(10544, 344), 3);
    add_object(create_hazardorbitbeamscan_3785(10528, 288), 3);
    add_object(create_hazardorbitbeamscan_3785(10536, 288), 3);
    add_object(create_hazardorbitbeamscan_3785(10544, 288), 3);
    add_object(create_hazardorbitbeamscan_3785(10552, 288), 3);
    add_object(create_hazardorbitbeamscan_3785(10528, 272), 3);
    add_object(create_hazardorbitbeamscan_3785(10528, 280), 3);
    add_object(create_hazardorbitbeamscan_3785(10536, 272), 3);
    add_object(create_hazardorbitbeamscan_3785(10536, 280), 3);
    add_object(create_hazardorbitbeamscan_3785(10544, 272), 3);
    add_object(create_hazardorbitbeamscan_3785(10544, 280), 3);
    add_object(create_hazardorbitbeamscan_3785(10552, 272), 3);
    add_object(create_hazardorbitbeamscan_3785(10552, 280), 3);
    add_object(create_gimmickspeedbooster_3778(10863, 455), 3);
    add_object(create_gimmickspeedbooster_3778(10863, 391), 3);
    add_object(create_monitorfireshield_345(9920, 88), 3);
    add_object(create_gimmickspeedbooster_3778(10895, 135), 3);
    add_object(create_gimmickspeedbooster_3778(10959, 135), 3);
    add_object(create_fdlooplayer12_3776(9920, 184), 3);
    add_object(create_fdlooplayer12_3776(9920, 248), 3);
    add_object(create_fdlooplayer12_3776(9920, 312), 3);
    add_object(create_fdlooplayer02_3781(10176, 312), 3);
    add_object(create_objectpetal_319(3905, 425), 3);
    add_object(create_objectpetal_319(3921, 441), 3);
    add_object(create_objectpetal_319(3889, 441), 3);
    add_object(create_monitorkeystone_579(4736, 240), 3);
    add_object(create_enemygatlinggunright_3774(9768, 896), 3);
    add_object(create_enemygatlinggunleft_3775(9768, 864), 3);
    add_object(create_enemygatlinggun_3790(9792, 880), 3);
    add_object(create_enemygatlinggunbarrel_3791(9792, 880), 3);
    add_object(create_enemygatlinggun2_3792(9792, 880), 3);
    add_object(create_enemygatlinggunright_3774(9512, 168), 3);
    add_object(create_enemygatlinggunleft_3775(9512, 136), 3);
    add_object(create_enemygatlinggun_3790(9536, 152), 3);
    add_object(create_enemygatlinggunbarrel_3791(9536, 152), 3);
    add_object(create_enemygatlinggun2_3792(9536, 152), 3);
    add_object(create_enemygatlinggunright_3774(10216, 896), 3);
    add_object(create_enemygatlinggunleft_3775(10216, 864), 3);
    add_object(create_enemygatlinggun_3790(10240, 880), 3);
    add_object(create_enemygatlinggunbarrel_3791(10240, 880), 3);
    add_object(create_enemygatlinggun2_3792(10240, 880), 3);
    add_object(create_enemyseeker_2773(10207, 224), 3);
    add_object(create_enemyseeker_2773(9047, 816), 3);
    add_object(create_enemyseeker_2773(9095, 760), 3);
    add_object(create_monitor1up_427(9520, 472), 3);
    add_object(create_enemygatlinggunright_3774(13544, 112), 3);
    add_object(create_enemygatlinggunleft_3775(13544, 80), 3);
    add_object(create_enemygatlinggun_3790(13568, 96), 3);
    add_object(create_enemygatlinggunbarrel_3791(13568, 96), 3);
    add_object(create_enemygatlinggun2_3792(13568, 96), 3);
    add_object(create_monitorwatershield_344(9152, 880), 3);
    add_object(create_yellowspringup_451(11072, 712), 3);
    add_object(create_yellowspringup_451(11104, 712), 3);
    add_object(create_yellowspringup_451(11136, 712), 3);
    add_object(create_fdlooplayer02_3781(9560, 1848), 3);
    add_object(create_fdlooplayer12_3776(9648, 1848), 3);
    add_object(create_layerchangeswitch2_1363(11640, 160), 3);
    add_object(create_redspringupright_455(12192, 592), 3);
    add_object(create_redspringupright_455(12224, 592), 3);
    add_object(create_objectcrystal_296(10629, 426), 3);
    add_object(create_objectcrystal_296(10589, 426), 3);
    add_object(create_objectcrystal_296(10549, 426), 3);
    add_object(create_objectcrystal_296(10509, 426), 3);
    add_object(create_objectcrystal_296(10469, 426), 3);
    add_object(create_objectcrystal_296(10429, 426), 3);
    add_object(create_objectcrystal_296(10669, 426), 3);
    add_object(create_objectcrystal_296(10013, 322), 3);
    add_object(create_objectcrystal_296(10013, 362), 3);
    add_object(create_objectcrystal_296(10053, 322), 3);
    add_object(create_objectcrystal_296(10053, 362), 3);
    add_object(create_objectcrystal_296(10829, 170), 3);
    add_object(create_objectcrystal_296(10797, 170), 3);
    add_object(create_objectcrystal_296(10829, 138), 3);
    add_object(create_objectcrystal_296(10797, 138), 3);
    add_object(create_objectcrystal_296(11013, 474), 3);
    add_object(create_objectcrystal_296(10989, 450), 3);
    add_object(create_objectcrystal_296(11013, 426), 3);
    add_object(create_objectcrystal_296(10989, 402), 3);
    add_object(create_objectcrystal_296(10629, 218), 3);
    add_object(create_objectcrystal_296(10589, 218), 3);
    add_object(create_objectcrystal_296(10549, 218), 3);
    add_object(create_objectcrystal_296(10509, 218), 3);
    add_object(create_objectcrystal_296(10469, 218), 3);
    add_object(create_objectcrystal_296(10429, 218), 3);
    add_object(create_objectcrystal_296(10669, 218), 3);
    add_object(create_objectcrystal_296(5509, 250), 3);
    add_object(create_objectcrystal_296(5509, 274), 3);
    add_object(create_objectcrystal_296(5509, 298), 3);
    add_object(create_objectcrystal_296(5501, 282), 3);
    add_object(create_objectcrystal_296(5493, 266), 3);
    add_object(create_objectcrystal_296(5525, 266), 3);
    add_object(create_objectcrystal_296(5517, 282), 3);
    add_object(create_objectcrystal_296(5509, 226), 3);
    add_object(create_enemypounder_3559(12640, 440), 3);
    add_object(create_enemylimiter_367(12581, 450), 3);
    add_object(create_enemylimiter_367(12717, 450), 3);
    add_object(create_enemypounder_3559(12896, 312), 3);
    add_object(create_enemylimiter_367(12837, 322), 3);
    add_object(create_enemylimiter_367(12973, 322), 3);
    add_object(create_enemydnacannonbase_2387(13278, 235), 3);
    add_object(create_enemydnacannon_2389(13279, 236), 3);
    add_object(create_effectwarning_1637(13332, 248), 3);
    add_object(create_enemydnacannonbase_2387(13150, 299), 3);
    add_object(create_enemydnacannon_2389(13151, 300), 3);
    add_object(create_effectwarning_1637(13204, 312), 3);
    add_object(create_enemydnacannonbase_2387(13022, 363), 3);
    add_object(create_enemydnacannon_2389(13023, 364), 3);
    add_object(create_effectwarning_1637(13076, 376), 3);
    add_object(create_gimmickspeedbooster_3778(13775, 223), 3);
    add_object(create_gimmickspeedbooster_3778(13839, 223), 3);
    add_object(create_enemygatlinggunright_3774(13352, 320), 3);
    add_object(create_enemygatlinggunleft_3775(13352, 288), 3);
    add_object(create_enemygatlinggun_3790(13376, 304), 3);
    add_object(create_enemygatlinggunbarrel_3791(13376, 304), 3);
    add_object(create_enemygatlinggun2_3792(13376, 304), 3);
    add_object(create_enemygatlinggunright_3774(14296, 768), 3);
    add_object(create_enemygatlinggunleft_3775(14296, 736), 3);
    add_object(create_enemygatlinggun_3790(14320, 752), 3);
    add_object(create_enemygatlinggunbarrel_3791(14320, 752), 3);
    add_object(create_enemygatlinggun2_3792(14320, 752), 3);
    add_object(create_gimmickspeedbooster_3778(12239, 127), 3);
    add_object(create_gimmickspeedbooster_3778(12303, 127), 3);
    add_object(create_gimmickspeedboosterfront_3793(12367, 127), 3);
    add_object(create_gimmickspeedboosterfront_3793(12207, 127), 3);
    add_object(create_objectcrystal_296(12085, 186), 3);
    add_object(create_objectcrystal_296(12101, 210), 3);
    add_object(create_objectcrystal_296(12085, 234), 3);
    add_object(create_objectcrystal_296(12101, 258), 3);
    add_object(create_objectcrystal_296(12085, 282), 3);
    add_object(create_objectcrystal_296(12085, 138), 3);
    add_object(create_objectcrystal_296(12101, 162), 3);
    add_object(create_objectfuel_545(340, 300), 3);
    add_object(create_objectfuel_545(1836, 236), 3);
    add_object(create_objectfuel_545(4076, 1156), 3);
    add_object(create_objectfuel_545(5244, 1140), 3);
    add_object(create_objectfuel_545(5980, 452), 3);
    add_object(create_monitor1up_427(2128, 1080), 3);
    add_object(create_objectcrystal_296(10189, 394), 3);
    add_object(create_objectcrystal_296(10189, 426), 3);
    add_object(create_objectcrystal_296(10141, 394), 3);
    add_object(create_objectcrystal_296(10141, 426), 3);
    add_object(create_objectcrystal_296(10261, 394), 3);
    add_object(create_objectcrystal_296(10261, 426), 3);
    add_object(create_objectcrystal_296(10213, 394), 3);
    add_object(create_objectcrystal_296(10213, 426), 3);
    add_object(create_objectcrystal_296(10237, 394), 3);
    add_object(create_objectcrystal_296(10237, 426), 3);
    add_object(create_objectcrystal_296(10165, 394), 3);
    add_object(create_objectcrystal_296(10165, 426), 3);
    add_object(create_objectpetal_319(11985, 569), 3);
    add_object(create_objectpetal_319(11953, 569), 3);
    add_object(create_labdoorback_3640(-400, 1656), 3);
    add_object(create_labdoorfront_3647(-400, 1656), 3);
    add_object(create_enemybubblorbiter_2568(4904, 248), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_fdcorefloor3_3751(3328, 496), 4);
    add_background_object(create_fdcorefloor3_3751(3392, 496), 4);
    add_background_object(create_fdcorefloor3_3751(3456, 496), 4);
    add_background_object(create_fdcorefloor3_3751(3520, 496), 4);
    add_background_object(create_fdcorefloor1_3755(3456, 464), 4);
    add_background_object(create_fdcorefloor1_3755(3520, 464), 4);
    add_background_object(create_fdcorefloor1_3755(3392, 464), 4);
    add_background_object(create_fdcorefloor1_3755(3328, 464), 4);
    add_background_object(create_fdcorefloor9_3767(3328, 464), 4);
    add_background_object(create_fdfloor1_3710(224, 1952), 4);
    add_background_object(create_fdcorefloor1_3755(11968, 464), 4);
    add_background_object(create_fdcorefloor1_3755(11904, 464), 4);
    add_background_object(create_fdcorefloor1_3755(11840, 464), 4);
    add_background_object(create_fdcorefloor1_3755(11776, 464), 4);
    add_background_object(create_fdcorefloor9_3767(12000, 464), 4);
    add_background_object(create_fdcorefloor3_3751(11968, 496), 4);
    add_background_object(create_fdcorefloor3_3751(11904, 496), 4);
    add_background_object(create_fdcorefloor3_3751(11840, 496), 4);
    add_background_object(create_fdcorefloor3_3751(11776, 496), 4);
    add_background_object(create_fdcorefloor3_3751(11712, 496), 4);
    add_background_object(create_fdcorefloor1_3755(11712, 464), 4);
    add_background_object(create_fdcorefloor9_3767(11712, 496), 4);
    add_background_object(create_fdcorefloor1_3755(3584, 464), 4);
    add_background_object(create_fdcorefloor3_3751(3584, 496), 4);
    add_background_object(create_fdcorefloor9_3767(3616, 496), 4);
    add_background_object(create_fdcoreloop3_3769(6112, 1296), 4);
    add_background_object(create_fdcorefloor3_3751(6112, 1392), 4);
    add_background_object(create_fdcorefloor8_3761(4320, 336), 4);
    add_background_object(create_fdcorefloor7_3762(4320, 368), 4);
    add_background_object(create_fdcorefloor5_3759(4352, 336), 4);
    add_background_object(create_fdcorefloor6_3760(4352, 368), 4);
    add_object(create_gimmickspeedboosterfront_3793(1903, 391), 4);
    add_object(create_gimmickspeedboosterfront_3793(2063, 391), 4);
    add_object(create_gimmickspeedboosterfront_3793(1455, 199), 4);
    add_object(create_gimmickspeedboosterfront_3793(1615, 199), 4);
    add_object(create_fdlooplayer02_3781(3360, 592), 4);
    add_object(create_fdlooplayer02_3781(3424, 592), 4);
    add_object(create_gimmickspeedboosterfront_3793(3119, 543), 4);
    add_object(create_gimmickspeedboosterfront_3793(3279, 543), 4);
    add_object(create_gimmickspeedboosterfront_3793(3695, 415), 4);
    add_object(create_gimmickspeedboosterfront_3793(3855, 415), 4);
    add_object(create_lockedlabdoorfront_3684(3784, 1040), 4);
    add_object(create_lockeddoorseal_2797(3788, 1056), 4);
    add_object(create_gimmickspeedboosterfront_3793(3119, 735), 4);
    add_object(create_gimmickspeedboosterfront_3793(3279, 735), 4);
    add_object(create_fdlooplayer02_3781(3488, 272), 4);
    add_object(create_fdlooplayer02_3781(3552, 272), 4);
    add_object(create_fdlooplayer01_3783(3360, 336), 4);
    add_object(create_fdlooplayer03_3779(3488, 528), 4);
    add_object(create_gimmickspeedboosterfront_3793(1039, 263), 4);
    add_object(create_gimmickspeedboosterfront_3793(1199, 263), 4);
    add_object(create_gimmickspeedboosterfront_3793(4847, 1119), 4);
    add_object(create_gimmickspeedboosterfront_3793(5455, 1103), 4);
    add_object(create_gimmickspeedboosterfront_3793(4687, 1119), 4);
    add_object(create_gimmickspeedboosterfront_3793(5295, 1103), 4);
    add_object(create_fdlooplayer02_3781(11744, 272), 4);
    add_object(create_fdlooplayer02_3781(11808, 272), 4);
    add_object(create_fdlooplayer02_3781(11872, 592), 4);
    add_object(create_fdlooplayer02_3781(11936, 592), 4);
    add_object(create_fdlooplayer04_3787(11872, 336), 4);
    add_object(create_fdlooplayer05_3788(11744, 528), 4);
    add_object(create_objecttransporternode90_3568(6176, 1360), 4);
    add_object(create_gimmickspeedboosterfront_3793(6383, 991), 4);
    add_object(create_gimmickspeedboosterfront_3793(6223, 991), 4);
    add_object(create_fdlooplayer14_3786(4384, 80), 4);
    add_object(create_fdlooplayer12_3776(4320, 80), 4);
    add_object(create_fdlooplayer12_3776(4320, 144), 4);
    add_object(create_fdlooplayer12_3776(4320, 208), 4);
    add_object(create_fdlooplayer12_3776(4320, 272), 4);
    add_object(create_gimmickspeedboosterfront_3793(9359, 799), 4);
    add_object(create_gimmickspeedboosterfront_3793(9199, 799), 4);
    add_object(create_gimmickspeedboosterfront_3793(10927, 391), 4);
    add_object(create_gimmickspeedboosterfront_3793(10927, 455), 4);
    add_object(create_gimmickspeedboosterfront_3793(10831, 391), 4);
    add_object(create_gimmickspeedboosterfront_3793(10831, 455), 4);
    add_object(create_gimmickspeedboosterfront_3793(11023, 135), 4);
    add_object(create_gimmickspeedboosterfront_3793(10863, 135), 4);
    add_object(create_gimmickspeedboosterfront_3793(13903, 223), 4);
    add_object(create_gimmickspeedboosterfront_3793(13743, 223), 4);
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
    add_background_object(create_fdcoreloop3_3769(3424, 592), 5);
    add_background_object(create_fdcoreloop3_3769(3424, 272), 5);
    add_background_object(create_fdcoreloop3_3769(11808, 592), 5);
    add_background_object(create_fdcoreloop3_3769(11808, 272), 5);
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
    add_object(create_hazardspikesup_2551(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(1872, -305), 5);
    add_object(create_cameralimitbossleft_438(1704, -424), 5);
    add_object(create_cameralimitbossright_439(2031, -424), 5);
    add_object(create_cameralimitbosstop_440(1872, -544), 5);
    add_object(create_cameratriggerboss_441(1728, -432), 5);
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
    add_object(create_flashbackbg_3794(0, 0), 5);
    add_object(create_objecttransporternode90_3568(3488, 656), 5);
    add_object(create_objecttransporternode0_3555(3488, 336), 5);
    add_object(create_objecttransporternode90_3568(11872, 656), 5);
    add_object(create_objecttransporternode90_3568(11872, 336), 5);
    add_object(create_alarmlight_3616(0, 0), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guiweaponslot_472(160, -40), 6);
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
    add_object(create_guiweaponslot_472(144, -40), 6);
    add_object(create_guiweaponslot_472(128, -40), 6);
    add_object(create_guiweaponslot_472(112, -40), 6);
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
    add_object(create_dialogbox2_584(-152, 70), 6);
    add_object(create_dialogarrow_585(136, 40), 6);
    add_object(create_dialogtext_586(-144, 8), 6);
    add_object(create_guikeycards_2798(38, 231), 6);
    add_object(create_guikeycardicon_2799(16, 228), 6);
    add_object(create_subtitletext_3573(-160, 176), 6);
    add_object(create_subtitledata_3795(-168, 512), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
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
    loop_gd_running = false;
    loop_gd_index = 0;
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
    loop_bbls_running = false;
    loop_bbls_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_69, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_69, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_69, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_69, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_69, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_69, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_69, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_69, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_69, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_69, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_69, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_69, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_69, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_69, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_69, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_69, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_69, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_69, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_69, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_69, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_69, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_69, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_69, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_69, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_69, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_69, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_69, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_69, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_69, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_69, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_69, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_69, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_69, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_69, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_69, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_69, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_69, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_69, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_69, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_69, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_69, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_69, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_69, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_69, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_69, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_69, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_69, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_69, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_69, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_69, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_69, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_69, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_69, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1703_16 = loop_count;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_1055_14 = loop_count;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_1790_69 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1051_14 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_2145_46 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1705_16 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_1457_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_1557_16 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_1768_69 = loop_count;
    not_always_68_13 = loop_count;
    once_condition_1803_69 = false;
    not_always_1839_69 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1843_69 = loop_count;
    not_always_1441_69 = loop_count;
    not_always_64_0 = loop_count;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1053_14 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1752_47 = loop_count;
    not_always_1751_47 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    once_condition_1806_69 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_1835_16 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_96_0 = loop_count;
    not_always_1846_69 = loop_count;
    once_condition_39_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_542_13 = loop_count;
    not_always_1429_13 = loop_count;
    not_always_1769_69 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1704_16 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_180_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_1821_69 = false;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    not_always_1056_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1842_69 = loop_count;
    not_always_746_13 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    not_always_1052_14 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1702_16 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    once_condition_38_14 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    not_always_1054_14 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_66_0 = loop_count;
    once_condition_41_14 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = true;
    not_always_1865_69 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_57_13 = loop_count;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_1431_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_101_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_562_14 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_140_0 = loop_count;
    not_always_608_14 = loop_count;
    not_always_130_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_138_0 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1538_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_2144_46 = loop_count;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_311_14 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1340_14 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_blips_1 = false;
    once_condition_50_13 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
}
void Frames::loop_cacteon_floor_70()
{
    event_func_8858();
    event_func_4744();
}
void Frames::loop_cacteon_70()
{
    event_func_8863();
    event_func_8864();
    event_func_4748();
    event_func_4749();
}
void Frames::event_func_15212()
{
    // event 2496_70
    {
        if (!(group_main_engine_1)) goto event_2496_70_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage10c_ogg_236, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2496_70_end: ;
}
void Frames::loop_play_music_5_70()
{
    event_func_15212();
}
void Frames::event_func_15213()
{
    // event 1973_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto event_1973_70_end;
        if (!((global_values->get(26)) == (0))) goto event_1973_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(8)) == (0))) goto event_1973_70_end;
        media.play(str_data_voices_88+global_strings->get(11)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 2)+str__89+mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 6, 8)+str_ogg_90, 20-1);
    }
    event_1973_70_end: ;
}
void Frames::event_func_15214()
{
    // event 1974_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto event_1974_70_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 0);
    }
    event_1974_70_end: ;
}
void Frames::event_func_15215()
{
    // event 1975_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1)) goto event_1975_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)) < (6))) goto event_1975_70_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(9, 1);
    }
    event_1975_70_end: ;
}
void Frames::event_func_15216()
{
    // event 2011_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_2011_70_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_2011_70_end: ;
}
void Frames::loop_voice_70()
{
    event_func_15213();
    event_func_15214();
    event_func_15215();
    event_func_15216();
}
void Frames::loop_wrapper_sound_hurt1_70(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_70(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_70(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_70(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_70(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_70(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_70(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_70(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_70(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_70(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_70(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_70(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_70(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_70(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_70(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_70(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_70(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_70(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_70(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_70(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_70(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_70(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_70(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_70(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_70(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_70(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_70(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_70(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_sound_attack1_70(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_70(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_70(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_70(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_70(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_70(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_70(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_70(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_70(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_70(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_70(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_70(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_70(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_70(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_55();
}
void Frames::loop_wrapper_play_music_5_70(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_70();
}
void Frames::loop_wrapper_play_music_6_70(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_go0_70(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_70(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_70(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_70(void * frame)
{
    ((Frames*)frame)->loop_play_music_7_15();
}
void Frames::loop_wrapper_sound_explode3_70(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_70(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_70(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_70(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_70(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::test_collisions_70()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(playerreflect_464_instances, enemydnalaser_2361_instances, 1, 1, (EventFunction)&Frames::col_9_37);
    test_collisions(enemyrotorbladespikes_2329_instances, enemyseeker_2773_instances, 1, 1, (EventFunction)&Frames::col_29_36);
    test_collisions(enemytrooperlaser_2633_instances, enemyelite_2635_instances, 1, 1, (EventFunction)&Frames::col_3_43);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(enemyrotorbladespikes_2329_instances, hazardspikesup_575_instances, 2, 1, (EventFunction)&Frames::col_5_69);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 536870912, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, enemyhomingbullet_2693_instances, 134217728, 1, (EventFunction)&Frames::col_18_44);
    test_collisions(qualifier_8, objectcrystal_296_instances, 67108864, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(shieldwater_335_instances, badnikgolemshot_1321_instances, 1, 1, (EventFunction)&Frames::col_8_40);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 2, (EventFunction)&Frames::col_11_21);
    test_collisions(enemylimiter_367_instances, enemypounder_3559_instances, 1, 1, (EventFunction)&Frames::col_13_65);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2693_instances, 2, 2, (EventFunction)&Frames::col_15_44);
    test_collisions(qualifier_20, playerprojectile_337_instances, 33554432, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 16777216, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, minibossboomerang_1747_instances, 4, 1, (EventFunction)&Frames::col_13_29);
    test_collisions(qualifier_19, hazardshockwave_1648_instances, 536870912, 1, (EventFunction)&Frames::col_5_51);
    test_collisions(hazardshockwave_1648_instances, enemyseeker_2773_instances, 2, 2, (EventFunction)&Frames::col_23_65);
    test_collisions(player_406_instances, gimmickspeedbooster_3778_instances, 1, 1, (EventFunction)&Frames::col_19_69);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2636_instances, 2, 1, (EventFunction)&Frames::col_18_43);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(playerreflect_464_instances, badnikgolemshot_1321_instances, 8, 2, (EventFunction)&Frames::col_22_40);
    test_collisions(hazardshockwave_1648_instances, enemymagmeon_2333_instances, 4, 1, (EventFunction)&Frames::col_23_65);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(hazardshockwave_1648_instances, enemyelitemask_2636_instances, 8, 2, (EventFunction)&Frames::col_23_65);
    test_collisions(playercharactersensor_400_instances, badnikgolemshot_1321_instances, 8, 4, (EventFunction)&Frames::col_25_69);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 16, 4, (EventFunction)&Frames::col_18_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 2097152, 8, (EventFunction)&Frames::col_11_20);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2693_instances, 32, 4, (EventFunction)&Frames::col_10_44);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 1048576, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2633_instances, 64, 2, (EventFunction)&Frames::col_4_29);
    test_collisions(enemyrotorbladespikes_2329_instances, enemyelitemask_2636_instances, 4, 4, (EventFunction)&Frames::col_29_36);
    test_collisions(enemylimiter_367_instances, enemyrotorblade_2330_instances, 4, 1, (EventFunction)&Frames::col_32_69);
    test_collisions(enemyrotorbladespikes_2329_instances, enemymagmeon_2333_instances, 8, 2, (EventFunction)&Frames::col_29_36);
    ObjectList::iterator it1, it2;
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
    for (it1 = enemyhomingbullet_2693_instances.begin(); it1 != enemyhomingbullet_2693_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_24_44();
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
    for (it1 = minibossboomerang_1747_instances.begin(); it1 != minibossboomerang_1747_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_29();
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
}
void Frames::event_func_15217()
{
    // event 1751_70
    {
        if (!(group_main_engine_1)) goto event_1751_70_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1751_70_end;
        {
            loop_cacteon_running = true;
            int times = int(1);
            loop_cacteon_index = 0;
            while (loop_cacteon_index < times) {
                loop_cacteon_70();
                if (!loop_cacteon_running) break;
                loop_cacteon_index++;
            }
        }
        // {}
        // {(2333, 2): 'enemymagmeon_2333_instances'}
    }
    event_1751_70_end: ;
}
void Frames::event_func_15218()
{
    // event 1768_70
    {
        if (!(group_main_engine_1)) goto event_1768_70_end;
        enemymagmeon_2333_instances.clear_selection();
        for (ObjectIterator it(enemymagmeon_2333_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemymagmeon_2333_instances.has_selection()) goto event_1768_70_end;
        {
            loop_cacteon_floor_running = true;
            int times = int(get_max(get_ceil(((Active*)get_single(enemymagmeon_2333_instances, default_active_instance))->alterables->values.get(5)), 2));
            loop_cacteon_floor_index = 0;
            while (loop_cacteon_floor_index < times) {
                loop_cacteon_floor_70();
                if (!loop_cacteon_floor_running) break;
                loop_cacteon_floor_index++;
            }
        }
        // {}
        // {(2333, 2): 'enemymagmeon_2333_instances'}
    }
    event_1768_70_end: ;
}
void Frames::event_func_15219()
{
    // event 1783_70
    {
        if (!(group_main_engine_1)) goto event_1783_70_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1783_70_end;
        {
            loop_cacteon_running = true;
            int times = int(1);
            loop_cacteon_index = 0;
            while (loop_cacteon_index < times) {
                loop_cacteon_70();
                if (!loop_cacteon_running) break;
                loop_cacteon_index++;
            }
        }
        // {}
        // {(1106, 2): 'enemycacteon_1106_instances'}
    }
    event_1783_70_end: ;
}
void Frames::event_func_15220()
{
    // event 1801_70
    {
        if (!(group_main_engine_1)) goto event_1801_70_end;
        enemycacteon_1106_instances.clear_selection();
        for (ObjectIterator it(enemycacteon_1106_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (0))) { it.deselect(); continue; }
        }
        if (!enemycacteon_1106_instances.has_selection()) goto event_1801_70_end;
        {
            loop_cacteon_floor_running = true;
            int times = int(get_max(get_ceil(((Active*)get_single(enemycacteon_1106_instances, default_active_instance))->alterables->values.get(5)), 2));
            loop_cacteon_floor_index = 0;
            while (loop_cacteon_floor_index < times) {
                loop_cacteon_floor_70();
                if (!loop_cacteon_floor_running) break;
                loop_cacteon_floor_index++;
            }
        }
        // {}
        // {(1106, 2): 'enemycacteon_1106_instances'}
    }
    event_1801_70_end: ;
}
void Frames::event_func_15221()
{
    // event 1876_70
    {
        if (!(group_main_engine_1)) goto event_1876_70_end;
        enemytrooperlaser_2633_instances.clear_selection();
        enemyterreon_3110_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2633_instances, enemyterreon_3110_instances)) goto event_1876_70_end;
        for (ObjectIterator it(enemyterreon_3110_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyterreon_3110_instances.has_selection()) goto event_1876_70_end;
        FrameObject * single_instance_1876_70_0; single_instance_1876_70_0 = pick_random(enemyterreon_3110_instances);
        if (single_instance_1876_70_0 == NULL) goto event_1876_70_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1876_70_1; single_instance_1876_70_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1876_70_1 == NULL)
                    single_instance_1876_70_1 = new_obj;
            }
        }
        if (single_instance_1876_70_1 == NULL) {
            single_instance_1876_70_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1876_70_1->destroy();
        }
        media.play_id(SOUND_COMMON_HIT_2_24, -1, 1);
        ((Active*)((Active*)single_instance_1876_70_0))->alterables->values.set(2, 5);
        ((Active*)((Active*)single_instance_1876_70_0))->alterables->values.set(23, 0);
        ((Active*)((Active*)single_instance_1876_70_0))->alterables->values.set(24, 0);
        ((Active*)((Active*)single_instance_1876_70_0))->alterables->values.sub(0, 10);
        {
            ((Active*)single_instance_1876_70_0)->set_shader(Render::INVERT);
        }
    }
    event_1876_70_end: ;
}
void Frames::event_func_15222()
{
    // event 1877_70
    {
        if (!(group_main_engine_1)) goto event_1877_70_end;
        enemytrooperlaser_2633_instances.clear_selection();
        enemyterreonleftleg_3108_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2633_instances, enemyterreonleftleg_3108_instances)) goto event_1877_70_end;
        for (ObjectIterator it(enemyterreonleftleg_3108_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!enemyterreonleftleg_3108_instances.has_selection()) goto event_1877_70_end;
        FrameObject * single_instance_1877_70_0; single_instance_1877_70_0 = pick_random(enemyterreonleftleg_3108_instances);
        if (single_instance_1877_70_0 == NULL) goto event_1877_70_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1877_70_1; single_instance_1877_70_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1877_70_1 == NULL)
                    single_instance_1877_70_1 = new_obj;
            }
        }
        if (single_instance_1877_70_1 == NULL) {
            single_instance_1877_70_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1877_70_1->destroy();
        }
        ((Active*)((Active*)single_instance_1877_70_0))->alterables->values.set(2, 5);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1877_70_end: ;
}
void Frames::event_func_15223()
{
    // event 1878_70
    {
        if (!(group_main_engine_1)) goto event_1878_70_end;
        enemytrooperlaser_2633_instances.clear_selection();
        enemyterreonrightleg_3109_instances.clear_selection();
        if (!check_overlap(enemytrooperlaser_2633_instances, enemyterreonrightleg_3109_instances)) goto event_1878_70_end;
        for (ObjectIterator it(enemyterreonrightleg_3109_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(5))) { it.deselect(); continue; }
        }
        if (!enemyterreonrightleg_3109_instances.has_selection()) goto event_1878_70_end;
        FrameObject * single_instance_1878_70_0; single_instance_1878_70_0 = pick_random(enemyterreonrightleg_3109_instances);
        if (single_instance_1878_70_0 == NULL) goto event_1878_70_end;
        for (ObjectIterator it(enemytrooperlaser_2633_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1878_70_1; single_instance_1878_70_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytrooperlaser_2633_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1878_70_1 == NULL)
                    single_instance_1878_70_1 = new_obj;
            }
        }
        if (single_instance_1878_70_1 == NULL) {
            single_instance_1878_70_1 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1878_70_1->destroy();
        }
        ((Active*)((Active*)single_instance_1878_70_0))->alterables->values.set(2, 5);
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1878_70_end: ;
}
void Frames::event_func_15224()
{
    // event 1920_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1)) goto event_1920_70_end;
        if (!((((Active*)get_instance(sign_368_instances))->alterables->values.get(1)) >= (150))) goto event_1920_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (0))) goto event_1920_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1920_70_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 48);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8+1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8+1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8+1);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8+1);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8+1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)-1)*8+1);
        }
    }
    event_1920_70_end: ;
}
void Frames::event_func_15225()
{
    // event 1952_70
    {
        if (!(group_main_engine_1)) goto event_1952_70_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_on(2))) goto event_1952_70_end;
        if (not_always_1952_70 > loop_count) {
            not_always_1952_70 = loop_count + 2;
            goto event_1952_70_end;
        }
        not_always_1952_70 = loop_count + 2;
        ((Active*)get_instance(kingdomstone_1711_instances))->set_visible(false);
    }
    event_1952_70_end: ;
}
void Frames::event_func_15226()
{
    // event 1953_70
    {
        if (!(group_main_engine_1)) goto event_1953_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (1024))) goto event_1953_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(kingdomstone_1711_instances))->get_x()-200))) goto event_1953_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(kingdomstone_1711_instances))->get_x()+200))) goto event_1953_70_end;
        if (!((global_values->get(1)) != (4))) goto event_1953_70_end;
        if (once_condition_1953_70) goto event_1953_70_end;
        once_condition_1953_70 = true;
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_brevon_appears_1) {
            group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 = true;
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_69);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_unqueue_music_70);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_71);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1953_70_end: ;
}
void Frames::event_func_15227()
{
    // event 1954_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1954_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_1954_70_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1954_70_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(0, 2);
        FrameObject * single_instance_1954_70_0; single_instance_1954_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectbike_339(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1954_70_0 == NULL)
                    single_instance_1954_70_0 = new_obj;
            }
        }
        if (single_instance_1954_70_0 == NULL) {
            single_instance_1954_70_0 = add_object(create_objectbike_339(0, 0), 0);
            single_instance_1954_70_0->destroy();
        }
        ((Active*)((Active*)single_instance_1954_70_0))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_1954_70_0))->set_direction(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_direction());
        ((Active*)((Active*)single_instance_1954_70_0))->set_angle(((Active*)get_instance(playerskincarolbike_399_instances, default_active_instance))->get_angle(), 0);
        global_values->set(1, 2);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(14, 0);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 25);
        }
        ((Active*)((Active*)single_instance_1954_70_0))->alterables->flags.enable(1);
    }
    event_1954_70_end: ;
}
void Frames::event_func_15228()
{
    // event 1955_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1955_70_end;
        if (!((playerskinsash_435_instances.size()) == (0))) goto event_1955_70_end;
        FrameObject * single_instance_1955_70_0; single_instance_1955_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsash_435(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1955_70_0 == NULL)
                    single_instance_1955_70_0 = new_obj;
            }
        }
        if (single_instance_1955_70_0 == NULL) {
            single_instance_1955_70_0 = add_object(create_playerskinsash_435(0, 0), 0);
            single_instance_1955_70_0->destroy();
        }
    }
    event_1955_70_end: ;
}
void Frames::event_func_15229()
{
    // event 1956_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1956_70_end;
        if (!((playerskinspade_436_instances.size()) == (0))) goto event_1956_70_end;
        FrameObject * single_instance_1956_70_0; single_instance_1956_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinspade_436(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1956_70_0 == NULL)
                    single_instance_1956_70_0 = new_obj;
            }
        }
        if (single_instance_1956_70_0 == NULL) {
            single_instance_1956_70_0 = add_object(create_playerskinspade_436(0, 0), 0);
            single_instance_1956_70_0->destroy();
        }
    }
    event_1956_70_end: ;
}
void Frames::event_func_15230()
{
    // event 1957_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1957_70_end;
        if (!((playerskincarol_462_instances.size()) == (0))) goto event_1957_70_end;
        FrameObject * single_instance_1957_70_0; single_instance_1957_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarol_462(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1957_70_0 == NULL)
                    single_instance_1957_70_0 = new_obj;
            }
        }
        if (single_instance_1957_70_0 == NULL) {
            single_instance_1957_70_0 = add_object(create_playerskincarol_462(0, 0), 0);
            single_instance_1957_70_0->destroy();
        }
    }
    event_1957_70_end: ;
}
void Frames::event_func_15231()
{
    // event 1958_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1958_70_end;
        if (!((playerskincarolbike_399_instances.size()) == (0))) goto event_1958_70_end;
        FrameObject * single_instance_1958_70_0; single_instance_1958_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincarolbike_399(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1958_70_0 == NULL)
                    single_instance_1958_70_0 = new_obj;
            }
        }
        if (single_instance_1958_70_0 == NULL) {
            single_instance_1958_70_0 = add_object(create_playerskincarolbike_399(0, 0), 0);
            single_instance_1958_70_0->destroy();
        }
    }
    event_1958_70_end: ;
}
void Frames::event_func_15232()
{
    // event 1959_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1959_70_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1959_70_end;
        FrameObject * single_instance_1959_70_0; single_instance_1959_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmilla_463(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1959_70_0 == NULL)
                    single_instance_1959_70_0 = new_obj;
            }
        }
        if (single_instance_1959_70_0 == NULL) {
            single_instance_1959_70_0 = add_object(create_playerskinmilla_463(0, 0), 0);
            single_instance_1959_70_0->destroy();
        }
    }
    event_1959_70_end: ;
}
void Frames::event_func_15233()
{
    // event 1960_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1960_70_end;
        if (!((playerskintorque_467_instances.size()) == (0))) goto event_1960_70_end;
        FrameObject * single_instance_1960_70_0; single_instance_1960_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskintorque_467(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1960_70_0 == NULL)
                    single_instance_1960_70_0 = new_obj;
            }
        }
        if (single_instance_1960_70_0 == NULL) {
            single_instance_1960_70_0 = add_object(create_playerskintorque_467(0, 0), 0);
            single_instance_1960_70_0->destroy();
        }
    }
    event_1960_70_end: ;
}
void Frames::event_func_15234()
{
    // event 1961_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1961_70_end;
        if (!((playerskinsashhair_434_instances.size()) == (0))) goto event_1961_70_end;
        FrameObject * single_instance_1961_70_0; single_instance_1961_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinsashhair_434(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1961_70_0 == NULL)
                    single_instance_1961_70_0 = new_obj;
            }
        }
        if (single_instance_1961_70_0 == NULL) {
            single_instance_1961_70_0 = add_object(create_playerskinsashhair_434(0, 0), 0);
            single_instance_1961_70_0->destroy();
        }
    }
    event_1961_70_end: ;
}
void Frames::event_func_15235()
{
    // event 1962_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1962_70_end;
        if (!((playerskincaroltail_461_instances.size()) == (0))) goto event_1962_70_end;
        FrameObject * single_instance_1962_70_0; single_instance_1962_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskincaroltail_461(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1962_70_0 == NULL)
                    single_instance_1962_70_0 = new_obj;
            }
        }
        if (single_instance_1962_70_0 == NULL) {
            single_instance_1962_70_0 = add_object(create_playerskincaroltail_461(0, 0), 0);
            single_instance_1962_70_0->destroy();
        }
    }
    event_1962_70_end: ;
}
void Frames::event_func_15236()
{
    // event 1963_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1963_70_end;
        if (!((playerskinmillatail_398_instances.size()) == (0))) goto event_1963_70_end;
        FrameObject * single_instance_1963_70_0; single_instance_1963_70_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerskinmillatail_398(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1963_70_0 == NULL)
                    single_instance_1963_70_0 = new_obj;
            }
        }
        if (single_instance_1963_70_0 == NULL) {
            single_instance_1963_70_0 = add_object(create_playerskinmillatail_398(0, 0), 0);
            single_instance_1963_70_0->destroy();
        }
    }
    event_1963_70_end: ;
}
void Frames::event_func_15237()
{
    // event 1964_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1964_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(7)) == (1))) goto event_1964_70_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->strings.set(0, ((Text*)get_instance(dialogdata_582_instances))->get_paragraph(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(4)));
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 1);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(7, 0);
    }
    event_1964_70_end: ;
}
void Frames::event_func_15238()
{
    // event 1965_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1965_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (0))) goto event_1965_70_end;
        if (not_always_1965_70 > loop_count) {
            not_always_1965_70 = loop_count + 2;
            goto event_1965_70_end;
        }
        not_always_1965_70 = loop_count + 2;
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(false);
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(false);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(false);
    }
    event_1965_70_end: ;
}
void Frames::event_func_15239()
{
    // event 1966_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1966_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (1))) goto event_1966_70_end;
        ((Active*)get_instance(dialogbox_583_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox2_584_instances))->set_visible(true);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(1, string_size(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0))-15);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(3, string_to_number(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 0, 2)));
        ((Active*)get_instance(dialogbox2_584_instances))->force_frame(((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(3));
        ((Active*)get_instance(dialogarrow_585_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.set(5, 2);
        {
            loop_voice_running = true;
            int times = int(1);
            loop_voice_index = 0;
            while (loop_voice_index < times) {
                loop_voice_70();
                if (!loop_voice_running) break;
                loop_voice_index++;
            }
        }
        // {}
        // {}
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_visible(true);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(empty_string);
    }
    event_1966_70_end: ;
}
void Frames::event_func_15240()
{
    // event 1967_70
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_brevon_appears_1)) goto event_1967_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(5)) == (2))) goto event_1967_70_end;
        if (!((((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)) < (((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(1)))) goto event_1967_70_end;
        ((Active*)get_instance(dialogbox_583_instances))->alterables->values.add(2, 1);
        ((TextBlitter*)get_instance(dialogtext_586_instances))->set_text(mid_string(((Active*)get_instance(dialogbox_583_instances))->alterables->strings.get(0), 15, ((Active*)get_instance(dialogbox_583_instances))->alterables->values.get(2)+2));
    }
    event_1967_70_end: ;
}
