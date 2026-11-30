#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4118()
{
    // event 3_16
    {
        if (!(group_main_engine_1)) goto event_3_16_end;
        ((Active*)get_instance(guipause_470_instances))->set_x(((Active*)get_instance(guipause_470_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(crystal_473_instances))->set_x(((Active*)get_instance(guipause_470_instances))->get_action_x());
        ((Active*)get_instance(levelcardgameover_479_instances))->set_x(((Active*)get_instance(levelcardgameover_479_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(guitimer_581_instances))->set_x(((Active*)get_instance(guitimer_581_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_x(((Counter*)get_instance(guitimermilli_377_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_x(((Counter*)get_instance(guitimermilli2_378_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimers_379_instances))->set_x(((Counter*)get_instance(guitimers_379_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimers2_380_instances))->set_x(((Counter*)get_instance(guitimers2_380_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimerm_381_instances))->set_x(((Counter*)get_instance(guitimerm_381_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_x(((Counter*)get_instance(guitimerm2_382_instances))->get_x()+(global_values->get(16)*0.5-160)*2);
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5);
        }
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 3);
    }
    event_3_16_end: ;
}
void Frames::event_func_4119()
{
    // event 4_16
    {
        if (!(group_main_engine_1)) goto event_4_16_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 1200);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 21);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 8);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_4_16_end: ;
}
void Frames::event_func_4120()
{
    // event 21_16
    {
        if (!(group_main_engine_1)) goto event_21_16_end;
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(4, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(3, 0.75);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(4, 0.75);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.55);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.55);
    }
    event_21_16_end: ;
}
void Frames::event_func_4121()
{
    // event 23_16
    {
        if (!(group_main_engine_1)) goto event_23_16_end;
        if (!((global_values->get(4)) < (0))) goto event_23_16_end;
        global_values->set(13, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
        global_values->set(14, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9));
        global_values->set(15, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(14));
        global_values->set(29, ((Counter*)get_instance(guicrystal_128_instances))->value);
        global_values->set(28, manager.lives);
        global_values->set(30, ((Counter*)get_instance(guirings_130_instances))->value);
    }
    event_23_16_end: ;
}
void Frames::event_func_4122()
{
    // event 24_16
    {
        if (!(group_main_engine_1)) goto event_24_16_end;
        if (!((global_values->get(4)) >= (0))) goto event_24_16_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(9, global_values->get(14));
        global_values->set(15, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(14));
        global_values->set(29, ((Counter*)get_instance(guicrystal_128_instances))->value);
        global_values->set(28, manager.lives);
        global_values->set(30, ((Counter*)get_instance(guirings_130_instances))->value);
    }
    event_24_16_end: ;
}
void Frames::event_func_4123()
{
    // event 1407_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1407_16_end;
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!qualifier_23.has_selection()) goto event_1407_16_end;
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1407_16_end: ;
}
void Frames::event_func_4124()
{
    // event 1408_16
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1)) goto event_1408_16_end;
        if (!((qualifier_23.size()) == (0))) goto event_1408_16_end;
            group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = false;
    
    }
    event_1408_16_end: ;
}
void Frames::event_func_4125()
{
    // event 1439_16
    {
        if (!(group_main_engine_1)) goto event_1439_16_end;
        switchdoor_752_instances.clear_selection();
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->layer->index+1);
        }
        switchpressureplate_769_instances.clear_selection();
        spread_value(switchpressureplate_769_instances, 0, 0);
        ((Active*)get_instance(switchdoor2_771_instances))->alterables->values.set(1, ((Active*)get_instance(switchdoor2_771_instances))->layer->index+1);
    }
    event_1439_16_end: ;
}
void Frames::event_func_4126()
{
    // event 1494_16
    {
        if (!(group_main_engine_1)) goto event_1494_16_end;
        waterjetright_690_instances.clear_selection();
        for (ObjectIterator it(waterjetright_690_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
    }
    event_1494_16_end: ;
}
void Frames::event_func_4127()
{
    // event 1542_16
    {
        if (!(group_main_engine_1)) goto event_1542_16_end;
        objectdigspot_751_instances.clear_selection();
        spread_value(objectdigspot_751_instances, 0, 0);
    }
    event_1542_16_end: ;
}
void Frames::event_func_4128()
{
    // event 1560_16
    {
        if (!(group_main_engine_1)) goto event_1560_16_end;
        if (!((global_values->get(1)) != (4))) goto event_1560_16_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 7579, 732, 7789, 1130);
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1560_16_end: ;
}
void Frames::event_func_4129()
{
    // event 1561_16
    {
        if (!(group_main_engine_1)) goto event_1561_16_end;
        if (!((global_values->get(1)) == (4))) goto event_1561_16_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 7790, 929, 8051, 1134);
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1561_16_end: ;
}
void Frames::event_func_4130()
{
    // event 1566_16
    {
        if (!(group_main_engine_1)) goto event_1566_16_end;
        minibossironwormsegment_691_instances.clear_selection();
        spread_value(minibossironwormsegment_691_instances, 3, 1);
        for (ObjectIterator it(minibossironwormsegment_691_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(3)*-20);
        }
        minibossironworm_692_instances.clear_selection();
        for (ObjectIterator it(minibossironworm_692_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (minibossironwormsegment_691_instances.size()+1)*-20);
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1566_16_end: ;
}
void Frames::event_func_4131()
{
    // event 1698_16
    {
        if (!(group_main_engine_1)) goto event_1698_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(23, (frame_right()-frame_left())/MathHelper()/2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(24, (frame_bottom()-frame_top())/MathHelper()/2);
    }
    event_1698_16_end: ;
}
void Frames::event_func_4132()
{
    // event 1699_16
    {
        if (!(group_main_engine_1)) goto event_1699_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()+((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x())/MathHelper()/2);
            ((Active*)*it)->alterables->values.set(1, (((Active*)get_instance(cameralimitbosstop_440_instances, it.current_index, default_active_instance))->get_y()+((Active*)get_instance(cameralimitbossbottom_437_instances, it.current_index, default_active_instance))->get_y())/MathHelper()/2);
        }
    }
    event_1699_16_end: ;
}
void Frames::event_func_4133()
{
    // event 1700_16
    {
        if (!(group_main_engine_1)) goto event_1700_16_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24));
    }
    event_1700_16_end: ;
}
void Frames::event_func_4134()
{
    // event 1774_16
    {
        if (!(group_main_engine_1)) goto event_1774_16_end;
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_box_index(1));
        }
    }
    event_1774_16_end: ;
}
void Frames::event_func_4135()
{
    // event 1779_16
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1779_16_end;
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
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1779_16_end: ;
}
void Frames::event_func_4136()
{
    // event 1780_16
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1780_16_end;
        if (!((global_values->get(4)) == (0))) goto event_1780_16_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1) {
            group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = true;
        }
    }
    event_1780_16_end: ;
}
void Frames::on_frame_17_start_events()
{
    event_func_4116();
    event_func_4117();
    event_func_4118();
    event_func_4119();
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
    event_func_4120();
    event_func_3404();
    event_func_4121();
    event_func_4122();
    event_func_2804();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_2808();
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
    event_func_4125();
    event_func_4126();
    event_func_4127();
    event_func_2817();
    event_func_2818();
    event_func_4128();
    event_func_4129();
    event_func_4130();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_4134();
    event_func_4135();
    event_func_4136();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_17_init()
{
    index = 16;
    width = 12512;
    height = 1864;
    virtual_width = 12512;
    virtual_height = 1864;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_17_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelaxelplatform1_670_instances, &levelaxelplatform2_671_instances, &gimmickcollapsingplatformleftbrick02_684_instances, &aquabrickplatform_761_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &levelaxelplatform1_670_instances, &levelaxelplatform2_671_instances, &gimmickcollapsingplatformleftbrick02_684_instances, &aquabrickplatform_761_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&minibossironworm_692_instances, &enemyslime_758_instances, &enemyfirefly_759_instances, NULL};
    qualifier_20.set(3, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece6_528_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &switchdoor_752_instances, &jellyspring_756_instances, &breakableaquabrick_760_instances, &collapsingplatform_762_instances, &switchdoor2_771_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, NULL};
    qualifier_7.set(31, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingmovingsensor_754_instances, &gimmickhangingidlesensor_757_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelaxelplatform1_670_instances, &levelaxelplatform2_671_instances, &gimmickhangingmovingchasis_755_instances, NULL};
    qualifier_12.set(5, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelaxelplatform1_670_instances, &levelaxelplatform2_671_instances, &gimmickhangingmovingbar2_753_instances, &gimmickhangingmovingsensor_754_instances, &gimmickhangingmovingchasis_755_instances, NULL};
    qualifier_13.set(6, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece6_665(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_666(32, 0), 0);
    add_background_object(create_levelparallaxpiece5_667(104, 0), 0);
    add_background_object(create_lightray1_676(1376, 440), 1);
    add_background_object(create_aquabrickback6_677(3840, 512), 1);
    add_background_object(create_aquabrickback1_678(3968, 512), 1);
    add_background_object(create_aquabrickback1_678(3456, 896), 1);
    add_background_object(create_aquabrickback1_678(3840, 896), 1);
    add_background_object(create_aquabrickback1_678(2560, 896), 1);
    add_background_object(create_aquabrickback1_678(256, 768), 1);
    add_background_object(create_aquabrickback1_678(512, 768), 1);
    add_background_object(create_aquabrickback1_678(0, 768), 1);
    add_background_object(create_aquabrickback1_678(256, 896), 1);
    add_background_object(create_aquabrickback1_678(512, 896), 1);
    add_background_object(create_aquabrickback1_678(0, 896), 1);
    add_background_object(create_aquabrickback7_679(-400, 912), 1);
    add_background_object(create_aquabrickback8_680(-400, 928), 1);
    add_background_object(create_aquabrickback10_681(-232, 864), 1);
    add_background_object(create_aquabrickback6_677(-312, 1024), 1);
    add_background_object(create_aquabrickback1_678(768, 768), 1);
    add_background_object(create_aquabrickback1_678(768, 896), 1);
    add_background_object(create_aquabrickback1_678(2176, 896), 1);
    add_background_object(create_aquabrickback1_678(2304, 896), 1);
    add_background_object(create_aquabrickback1_678(2432, 768), 1);
    add_background_object(create_aquabrickback1_678(2432, 896), 1);
    add_background_object(create_aquabrickback1_678(2432, 640), 1);
    add_background_object(create_aquabrickback1_678(2688, 896), 1);
    add_background_object(create_aquabrickback1_678(2688, 640), 1);
    add_background_object(create_aquabrickback1_678(2816, 896), 1);
    add_background_object(create_aquabrickback1_678(2944, 896), 1);
    add_background_object(create_aquabrickback1_678(2688, 512), 1);
    add_background_object(create_aquabrickback1_678(3072, 768), 1);
    add_background_object(create_aquabrickback1_678(3072, 896), 1);
    add_background_object(create_aquabrickback1_678(2304, 768), 1);
    add_background_object(create_aquabrickback1_678(3200, 768), 1);
    add_background_object(create_aquabrickback1_678(3200, 896), 1);
    add_background_object(create_aquabrickback1_678(3584, 768), 1);
    add_background_object(create_aquabrickback1_678(3584, 896), 1);
    add_background_object(create_aquabrickback1_678(3584, 576), 1);
    add_background_object(create_aquabrickback1_678(3712, 768), 1);
    add_background_object(create_aquabrickback1_678(3712, 896), 1);
    add_background_object(create_aquabrickback1_678(3328, 768), 1);
    add_background_object(create_aquabrickback1_678(3328, 896), 1);
    add_background_object(create_aquabrickback1_678(3200, 512), 1);
    add_background_object(create_aquabrickback1_678(3456, 832), 1);
    add_background_object(create_aquabrickback1_678(3456, 704), 1);
    add_background_object(create_aquabrickback1_678(3584, 640), 1);
    add_background_object(create_aquabrickback1_678(3328, 640), 1);
    add_background_object(create_aquabrickback1_678(2560, 512), 1);
    add_background_object(create_aquabrickback1_678(2176, 640), 1);
    add_background_object(create_aquabrickback1_678(3968, 768), 1);
    add_background_object(create_aquabrickback1_678(3968, 896), 1);
    add_background_object(create_aquabrickback1_678(4096, 768), 1);
    add_background_object(create_aquabrickback1_678(4096, 896), 1);
    add_background_object(create_aquabrickback1_678(4096, 512), 1);
    add_background_object(create_aquabrickback1_678(3840, 768), 1);
    add_background_object(create_aquabrickback1_678(4096, 640), 1);
    add_background_object(create_aquabrickback1_678(4224, 768), 1);
    add_background_object(create_aquabrickback1_678(4224, 896), 1);
    add_background_object(create_aquabrickback1_678(4224, 512), 1);
    add_background_object(create_aquabrickback1_678(4224, 640), 1);
    add_background_object(create_aquabrickback1_678(2816, 512), 1);
    add_background_object(create_aquabrickback10_681(2688, 768), 1);
    add_background_object(create_aquabrickback6_677(2944, 768), 1);
    add_background_object(create_aquabrickback10_681(2816, 640), 1);
    add_background_object(create_aquabrickback6_677(3200, 640), 1);
    add_background_object(create_aquabrickback7_679(2848, 640), 1);
    add_background_object(create_aquabrickback7_679(3168, 640), 1);
    add_background_object(create_aquabrickback8_680(2816, 880), 1);
    add_background_object(create_aquabrickback7_679(2720, 768), 1);
    add_background_object(create_aquabrickback8_680(3072, 752), 1);
    add_background_object(create_aquabrickback9_682(128, 640), 1);
    add_background_object(create_aquabrickback9_682(384, 704), 1);
    add_background_object(create_aquabrickback9_682(640, 640), 1);
    add_background_object(create_aquabrickback9_682(3456, 576), 1);
    add_background_object(create_aquabrickback1_678(2176, 768), 1);
    add_background_object(create_aquabrickback9_682(2304, 640), 1);
    add_background_object(create_aquabrickback9_682(2560, 640), 1);
    add_background_object(create_aquabrickback1_678(2560, 768), 1);
    add_background_object(create_aquabrickback1_678(3328, 512), 1);
    add_background_object(create_aquabrickback6_677(3072, 512), 1);
    add_background_object(create_aquabrickback10_681(2944, 512), 1);
    add_background_object(create_aquabrickback7_679(2816, 656), 1);
    add_background_object(create_aquabrickback6_677(3968, 640), 1);
    add_background_object(create_aquabrickback10_681(3712, 576), 1);
    add_background_object(create_aquabrickback10_681(3712, 640), 1);
    add_background_object(create_aquabrickback7_679(3744, 576), 1);
    add_background_object(create_aquabrickback7_679(3712, 656), 1);
    add_background_object(create_aquabrickback8_680(3904, 752), 1);
    add_background_object(create_aquabrickback10_681(4352, 768), 1);
    add_background_object(create_aquabrickback10_681(4352, 896), 1);
    add_background_object(create_aquabrickback10_681(4352, 640), 1);
    add_background_object(create_aquabrickback1_678(5248, 864), 1);
    add_background_object(create_aquabrickback1_678(5248, 608), 1);
    add_background_object(create_aquabrickback6_677(4992, 864), 1);
    add_background_object(create_aquabrickback1_678(5120, 864), 1);
    add_background_object(create_aquabrickback1_678(5376, 864), 1);
    add_background_object(create_aquabrickback1_678(5376, 736), 1);
    add_background_object(create_aquabrickback1_678(5376, 608), 1);
    add_background_object(create_aquabrickback1_678(5376, 480), 1);
    add_background_object(create_aquabrickback1_678(5248, 352), 1);
    add_background_object(create_aquabrickback1_678(5376, 352), 1);
    add_background_object(create_aquabrickback1_678(5504, 352), 1);
    add_background_object(create_aquabrickback1_678(5632, 352), 1);
    add_background_object(create_aquabrickback1_678(5504, 480), 1);
    add_background_object(create_aquabrickback1_678(5632, 480), 1);
    add_background_object(create_aquabrickback1_678(5504, 608), 1);
    add_background_object(create_aquabrickback1_678(5632, 608), 1);
    add_background_object(create_aquabrickback1_678(5504, 736), 1);
    add_background_object(create_aquabrickback1_678(5632, 736), 1);
    add_background_object(create_aquabrickback1_678(5504, 864), 1);
    add_background_object(create_aquabrickback1_678(5632, 864), 1);
    add_background_object(create_aquabrickback1_678(256, 640), 1);
    add_background_object(create_aquabrickback1_678(512, 640), 1);
    add_background_object(create_aquabrickback1_678(0, 640), 1);
    add_background_object(create_aquabrickback1_678(768, 640), 1);
    add_background_object(create_aquabrickback1_678(2176, 512), 1);
    add_background_object(create_aquabrickback1_678(384, 576), 1);
    add_background_object(create_aquabrickback1_678(256, 512), 1);
    add_background_object(create_aquabrickback1_678(512, 512), 1);
    add_background_object(create_aquabrickback1_678(128, 512), 1);
    add_background_object(create_aquabrickback1_678(0, 512), 1);
    add_background_object(create_aquabrickback1_678(640, 512), 1);
    add_background_object(create_aquabrickback1_678(768, 512), 1);
    add_background_object(create_aquabrickback1_678(2304, 512), 1);
    add_background_object(create_aquabrickback1_678(2432, 512), 1);
    add_background_object(create_aquabrickback1_678(2432, 384), 1);
    add_background_object(create_aquabrickback1_678(2560, 384), 1);
    add_background_object(create_aquabrickback1_678(2688, 384), 1);
    add_background_object(create_aquabrickback1_678(2688, 256), 1);
    add_background_object(create_aquabrickback1_678(2816, 384), 1);
    add_background_object(create_aquabrickback1_678(2816, 256), 1);
    add_background_object(create_aquabrickback1_678(3072, 384), 1);
    add_background_object(create_aquabrickback1_678(3072, 256), 1);
    add_background_object(create_aquabrickback1_678(2944, 384), 1);
    add_background_object(create_aquabrickback1_678(2944, 256), 1);
    add_background_object(create_aquabrickback1_678(3200, 384), 1);
    add_background_object(create_aquabrickback1_678(3200, 256), 1);
    add_background_object(create_aquabrickback1_678(3328, 384), 1);
    add_background_object(create_aquabrickback1_678(3456, 448), 1);
    add_background_object(create_aquabrickback1_678(3456, 320), 1);
    add_background_object(create_aquabrickback1_678(3328, 256), 1);
    add_background_object(create_aquabrickback1_678(3584, 448), 1);
    add_background_object(create_aquabrickback1_678(3584, 320), 1);
    add_background_object(create_aquabrickback1_678(3712, 448), 1);
    add_background_object(create_aquabrickback1_678(3712, 320), 1);
    add_background_object(create_aquabrickback1_678(3840, 448), 1);
    add_background_object(create_aquabrickback1_678(3840, 320), 1);
    add_background_object(create_aquabrickback1_678(3968, 256), 1);
    add_background_object(create_aquabrickback1_678(4096, 256), 1);
    add_background_object(create_aquabrickback1_678(4224, 256), 1);
    add_background_object(create_aquabrickback1_678(5120, 736), 1);
    add_background_object(create_aquabrickback1_678(5120, 608), 1);
    add_background_object(create_aquabrickback1_678(5120, 480), 1);
    add_background_object(create_aquabrickback1_678(5120, 352), 1);
    add_background_object(create_aquabrickback1_678(3968, 384), 1);
    add_background_object(create_aquabrickback1_678(4096, 384), 1);
    add_background_object(create_aquabrickback1_678(4224, 384), 1);
    add_background_object(create_aquabrickback1_678(3584, 192), 1);
    add_background_object(create_aquabrickback1_678(3712, 192), 1);
    add_background_object(create_aquabrickback1_678(3840, 192), 1);
    add_background_object(create_aquabrickback1_678(3456, 192), 1);
    add_background_object(create_aquabrickback9_682(5248, 480), 1);
    add_background_object(create_aquabrickback9_682(5248, 736), 1);
    add_background_object(create_aquabrickback1_678(5760, 352), 1);
    add_background_object(create_aquabrickback1_678(5888, 352), 1);
    add_background_object(create_aquabrickback1_678(5760, 480), 1);
    add_background_object(create_aquabrickback1_678(5888, 480), 1);
    add_background_object(create_aquabrickback1_678(5760, 608), 1);
    add_background_object(create_aquabrickback1_678(5888, 608), 1);
    add_background_object(create_aquabrickback1_678(5760, 736), 1);
    add_background_object(create_aquabrickback1_678(5888, 736), 1);
    add_background_object(create_aquabrickback1_678(5760, 864), 1);
    add_background_object(create_aquabrickback1_678(5888, 864), 1);
    add_background_object(create_aquabrickback1_678(6016, 352), 1);
    add_background_object(create_aquabrickback1_678(6144, 352), 1);
    add_background_object(create_aquabrickback1_678(6016, 480), 1);
    add_background_object(create_aquabrickback1_678(6144, 480), 1);
    add_background_object(create_aquabrickback1_678(6016, 608), 1);
    add_background_object(create_aquabrickback1_678(6144, 608), 1);
    add_background_object(create_aquabrickback1_678(6016, 736), 1);
    add_background_object(create_aquabrickback1_678(6144, 736), 1);
    add_background_object(create_aquabrickback1_678(6016, 864), 1);
    add_background_object(create_aquabrickback1_678(6144, 864), 1);
    add_background_object(create_aquabrickback1_678(6272, 352), 1);
    add_background_object(create_aquabrickback1_678(6400, 352), 1);
    add_background_object(create_aquabrickback1_678(6272, 480), 1);
    add_background_object(create_aquabrickback1_678(6400, 480), 1);
    add_background_object(create_aquabrickback1_678(6272, 608), 1);
    add_background_object(create_aquabrickback1_678(6400, 608), 1);
    add_background_object(create_aquabrickback1_678(6272, 736), 1);
    add_background_object(create_aquabrickback1_678(6400, 736), 1);
    add_background_object(create_aquabrickback1_678(6272, 864), 1);
    add_background_object(create_aquabrickback1_678(6400, 864), 1);
    add_background_object(create_aquabrickback1_678(6528, 480), 1);
    add_background_object(create_aquabrickback1_678(6528, 608), 1);
    add_background_object(create_aquabrickback1_678(6528, 736), 1);
    add_background_object(create_aquabrickback1_678(6528, 864), 1);
    add_background_object(create_aquabrickback1_678(384, 1024), 1);
    add_background_object(create_aquabrickback1_678(256, 1024), 1);
    add_background_object(create_aquabrickback1_678(384, 1024), 1);
    add_background_object(create_aquabrickback1_678(128, 1024), 1);
    add_background_object(create_aquabrickback1_678(0, 1024), 1);
    add_background_object(create_aquabrickback1_678(640, 1024), 1);
    add_background_object(create_aquabrickback1_678(512, 1024), 1);
    add_background_object(create_aquabrickback1_678(768, 1024), 1);
    add_background_object(create_aquabrickback1_678(2176, 1024), 1);
    add_background_object(create_aquabrickback1_678(2304, 1024), 1);
    add_background_object(create_aquabrickback1_678(256, 1152), 1);
    add_background_object(create_aquabrickback1_678(384, 1152), 1);
    add_background_object(create_aquabrickback1_678(128, 1152), 1);
    add_background_object(create_aquabrickback1_678(0, 1152), 1);
    add_background_object(create_aquabrickback1_678(640, 1152), 1);
    add_background_object(create_aquabrickback1_678(512, 1152), 1);
    add_background_object(create_aquabrickback1_678(768, 1152), 1);
    add_background_object(create_aquabrickback1_678(2176, 1152), 1);
    add_background_object(create_aquabrickback1_678(2304, 1152), 1);
    add_background_object(create_aquabrickback1_678(1664, 896), 1);
    add_background_object(create_aquabrickback1_678(1664, 576), 1);
    add_background_object(create_aquabrickback1_678(1664, 1024), 1);
    add_background_object(create_aquabrickback1_678(1664, 1152), 1);
    add_background_object(create_aquabrickback1_678(384, 448), 1);
    add_background_object(create_aquabrickback1_678(256, 384), 1);
    add_background_object(create_aquabrickback1_678(128, 384), 1);
    add_background_object(create_aquabrickback1_678(0, 384), 1);
    add_background_object(create_aquabrickback1_678(384, 320), 1);
    add_background_object(create_aquabrickback1_678(256, 256), 1);
    add_background_object(create_aquabrickback1_678(128, 256), 1);
    add_background_object(create_aquabrickback1_678(0, 256), 1);
    add_background_object(create_aquabrickback1_678(384, 192), 1);
    add_background_object(create_aquabrickback1_678(256, 128), 1);
    add_background_object(create_aquabrickback1_678(128, 128), 1);
    add_background_object(create_aquabrickback1_678(0, 128), 1);
    add_background_object(create_aquabrickback1_678(384, 64), 1);
    add_background_object(create_aquabrickback1_678(256, 0), 1);
    add_background_object(create_aquabrickback1_678(128, 0), 1);
    add_background_object(create_aquabrickback1_678(0, 0), 1);
    add_background_object(create_aquabrickback1_678(384, 896), 1);
    add_background_object(create_aquabrickback1_678(128, 896), 1);
    add_background_object(create_aquabrickback1_678(640, 896), 1);
    add_background_object(create_aquabrickback1_678(384, 832), 1);
    add_background_object(create_aquabrickback1_678(640, 768), 1);
    add_background_object(create_aquabrickback9_682(1664, 704), 1);
    add_background_object(create_aquabrickback1_678(128, 768), 1);
    add_background_object(create_aquabrickback7_679(5088, 992), 1);
    add_background_object(create_aquabrickback7_679(5344, 992), 1);
    add_background_object(create_aquabrickback7_679(5536, 992), 1);
    add_background_object(create_aquabrickback1_678(1024, 768), 1);
    add_background_object(create_aquabrickback1_678(1024, 896), 1);
    add_background_object(create_aquabrickback9_682(896, 640), 1);
    add_background_object(create_aquabrickback1_678(1024, 640), 1);
    add_background_object(create_aquabrickback1_678(896, 512), 1);
    add_background_object(create_aquabrickback1_678(1024, 576), 1);
    add_background_object(create_aquabrickback1_678(896, 1024), 1);
    add_background_object(create_aquabrickback1_678(1024, 1024), 1);
    add_background_object(create_aquabrickback1_678(896, 1152), 1);
    add_background_object(create_aquabrickback1_678(1024, 1152), 1);
    add_background_object(create_aquabrickback1_678(896, 896), 1);
    add_background_object(create_aquabrickback1_678(896, 768), 1);
    add_background_object(create_aquabrickback1_678(1280, 768), 1);
    add_background_object(create_aquabrickback1_678(1280, 896), 1);
    add_background_object(create_aquabrickback9_682(1152, 704), 1);
    add_background_object(create_aquabrickback1_678(1280, 640), 1);
    add_background_object(create_aquabrickback1_678(1152, 1024), 1);
    add_background_object(create_aquabrickback1_678(1280, 1024), 1);
    add_background_object(create_aquabrickback1_678(1152, 1152), 1);
    add_background_object(create_aquabrickback1_678(1280, 1152), 1);
    add_background_object(create_aquabrickback1_678(1152, 896), 1);
    add_background_object(create_aquabrickback1_678(1152, 576), 1);
    add_background_object(create_aquabrickback1_678(1536, 768), 1);
    add_background_object(create_aquabrickback1_678(1536, 896), 1);
    add_background_object(create_aquabrickback9_682(1408, 704), 1);
    add_background_object(create_aquabrickback1_678(1536, 640), 1);
    add_background_object(create_aquabrickback1_678(1408, 1024), 1);
    add_background_object(create_aquabrickback1_678(1536, 1024), 1);
    add_background_object(create_aquabrickback1_678(1408, 1152), 1);
    add_background_object(create_aquabrickback1_678(1536, 1152), 1);
    add_background_object(create_aquabrickback1_678(1408, 896), 1);
    add_background_object(create_aquabrickback1_678(1408, 576), 1);
    add_background_object(create_aquabrickback1_678(1152, 832), 1);
    add_background_object(create_aquabrickback1_678(1408, 832), 1);
    add_background_object(create_aquabrickback1_678(1664, 832), 1);
    add_background_object(create_aquabrickback1_678(1920, 896), 1);
    add_background_object(create_aquabrickback1_678(1920, 576), 1);
    add_background_object(create_aquabrickback1_678(1920, 512), 1);
    add_background_object(create_aquabrickback1_678(1920, 1024), 1);
    add_background_object(create_aquabrickback1_678(1920, 1152), 1);
    add_background_object(create_aquabrickback9_682(1920, 704), 1);
    add_background_object(create_aquabrickback1_678(1792, 768), 1);
    add_background_object(create_aquabrickback1_678(1792, 896), 1);
    add_background_object(create_aquabrickback1_678(1792, 640), 1);
    add_background_object(create_aquabrickback1_678(1792, 512), 1);
    add_background_object(create_aquabrickback1_678(1792, 1024), 1);
    add_background_object(create_aquabrickback1_678(1792, 1152), 1);
    add_background_object(create_aquabrickback1_678(1920, 832), 1);
    add_background_object(create_aquabrickback1_678(2048, 768), 1);
    add_background_object(create_aquabrickback1_678(2048, 896), 1);
    add_background_object(create_aquabrickback1_678(2048, 640), 1);
    add_background_object(create_aquabrickback1_678(2048, 512), 1);
    add_background_object(create_aquabrickback1_678(2048, 1024), 1);
    add_background_object(create_aquabrickback1_678(2048, 1152), 1);
    add_background_object(create_aquabrickback1_678(1664, 320), 1);
    add_background_object(create_aquabrickback9_682(1664, 448), 1);
    add_background_object(create_aquabrickback9_682(1024, 448), 1);
    add_background_object(create_aquabrickback1_678(1280, 576), 1);
    add_background_object(create_aquabrickback1_678(1152, 320), 1);
    add_background_object(create_aquabrickback1_678(1536, 512), 1);
    add_background_object(create_aquabrickback1_678(1408, 320), 1);
    add_background_object(create_aquabrickback1_678(1280, 320), 1);
    add_background_object(create_aquabrickback1_678(1536, 384), 1);
    add_background_object(create_aquabrickback1_678(1024, 320), 1);
    add_background_object(create_aquabrickback1_678(1024, 256), 1);
    add_background_object(create_aquabrickback1_678(1280, 256), 1);
    add_background_object(create_aquabrickback1_678(1536, 256), 1);
    add_background_object(create_aquabrickback1_678(1920, 384), 1);
    add_background_object(create_aquabrickback1_678(1792, 384), 1);
    add_background_object(create_aquabrickback1_678(1920, 256), 1);
    add_background_object(create_aquabrickback1_678(1792, 256), 1);
    add_background_object(create_aquabrickback1_678(1152, 256), 1);
    add_background_object(create_aquabrickback1_678(1408, 256), 1);
    add_background_object(create_aquabrickback1_678(896, 384), 1);
    add_background_object(create_aquabrickback1_678(896, 256), 1);
    add_background_object(create_aquabrickback1_678(1664, 256), 1);
    add_background_object(create_aquabrickback1_678(768, 384), 1);
    add_background_object(create_aquabrickback1_678(768, 256), 1);
    add_background_object(create_aquabrickback1_678(1024, 128), 1);
    add_background_object(create_aquabrickback1_678(1280, 128), 1);
    add_background_object(create_aquabrickback1_678(1536, 128), 1);
    add_background_object(create_aquabrickback1_678(1920, 128), 1);
    add_background_object(create_aquabrickback1_678(1792, 128), 1);
    add_background_object(create_aquabrickback1_678(1152, 128), 1);
    add_background_object(create_aquabrickback1_678(1408, 128), 1);
    add_background_object(create_aquabrickback1_678(896, 128), 1);
    add_background_object(create_aquabrickback1_678(1664, 128), 1);
    add_background_object(create_aquabrickback1_678(768, 128), 1);
    add_background_object(create_aquabrickback1_678(2176, 384), 1);
    add_background_object(create_aquabrickback1_678(2304, 384), 1);
    add_background_object(create_aquabrickback1_678(2048, 384), 1);
    add_background_object(create_aquabrickback10_681(1152, 448), 1);
    add_background_object(create_aquabrickback6_677(1408, 448), 1);
    add_background_object(create_aquabrickback7_679(1440, 448), 1);
    add_background_object(create_lightray1_676(1360, 472), 1);
    add_background_object(create_lightray2_683(1344, 504), 1);
    add_background_object(create_aquabrickback7_679(1184, 448), 1);
    add_background_object(create_aquabrickback1_678(6400, 1120), 1);
    add_background_object(create_aquabrickback1_678(6528, 992), 1);
    add_background_object(create_aquabrickback1_678(6528, 1120), 1);
    add_background_object(create_aquabrickback1_678(6656, 736), 1);
    add_background_object(create_aquabrickback1_678(6656, 864), 1);
    add_background_object(create_aquabrickback1_678(6784, 736), 1);
    add_background_object(create_aquabrickback1_678(6784, 864), 1);
    add_background_object(create_aquabrickback1_678(6656, 992), 1);
    add_background_object(create_aquabrickback1_678(6656, 1120), 1);
    add_background_object(create_aquabrickback1_678(6784, 1120), 1);
    add_background_object(create_aquabrickback1_678(6912, 736), 1);
    add_background_object(create_aquabrickback1_678(6912, 864), 1);
    add_background_object(create_aquabrickback1_678(6912, 992), 1);
    add_background_object(create_aquabrickback1_678(6912, 1120), 1);
    add_background_object(create_aquabrickback1_678(6144, 992), 1);
    add_background_object(create_aquabrickback1_678(6144, 1120), 1);
    add_background_object(create_aquabrickback1_678(6272, 992), 1);
    add_background_object(create_aquabrickback1_678(6272, 1120), 1);
    add_background_object(create_aquabrickback9_682(6400, 992), 1);
    add_background_object(create_aquabrickback1_678(7040, 736), 1);
    add_background_object(create_aquabrickback1_678(7040, 992), 1);
    add_background_object(create_aquabrickback1_678(7040, 1120), 1);
    add_background_object(create_aquabrickback1_678(7168, 736), 1);
    add_background_object(create_aquabrickback1_678(7168, 864), 1);
    add_background_object(create_aquabrickback1_678(7296, 736), 1);
    add_background_object(create_aquabrickback1_678(7296, 864), 1);
    add_background_object(create_aquabrickback1_678(7168, 992), 1);
    add_background_object(create_aquabrickback1_678(7168, 1120), 1);
    add_background_object(create_aquabrickback1_678(7296, 1120), 1);
    add_background_object(create_aquabrickback1_678(7680, 736), 1);
    add_background_object(create_aquabrickback1_678(7680, 864), 1);
    add_background_object(create_aquabrickback1_678(7680, 992), 1);
    add_background_object(create_aquabrickback1_678(7680, 1120), 1);
    add_background_object(create_aquabrickback9_682(6784, 992), 1);
    add_background_object(create_aquabrickback9_682(7040, 864), 1);
    add_background_object(create_aquabrickback9_682(7296, 992), 1);
    add_background_object(create_aquabrickback10_681(7808, 736), 1);
    add_background_object(create_aquabrickback10_681(7808, 864), 1);
    add_background_object(create_aquabrickback10_681(7808, 992), 1);
    add_background_object(create_aquabrickback10_681(7808, 1120), 1);
    add_background_object(create_aquabrickback1_678(8616, 320), 1);
    add_background_object(create_aquabrickback1_678(8616, 448), 1);
    add_background_object(create_aquabrickback1_678(8744, 448), 1);
    add_background_object(create_aquabrickback9_682(8744, 320), 1);
    add_background_object(create_aquabrickback1_678(8616, 192), 1);
    add_background_object(create_aquabrickback1_678(8744, 192), 1);
    add_background_object(create_aquabrickback1_678(8872, 448), 1);
    add_background_object(create_aquabrickback1_678(8872, 320), 1);
    add_background_object(create_aquabrickback10_681(8872, 192), 1);
    add_background_object(create_aquabrickback1_678(9000, 384), 1);
    add_background_object(create_aquabrickback1_678(9000, 320), 1);
    add_background_object(create_aquabrickback1_678(8616, 64), 1);
    add_background_object(create_aquabrickback1_678(8744, 64), 1);
    add_background_object(create_aquabrickback1_678(8872, 64), 1);
    add_background_object(create_aquabrickback1_678(9000, 64), 1);
    add_background_object(create_aquabrickback7_679(8904, 192), 1);
    add_background_object(create_lightray1_676(8944, 208), 1);
    add_background_object(create_lightray2_683(8928, 240), 1);
    add_background_object(create_aquabrickback1_678(5248, 224), 1);
    add_background_object(create_aquabrickback1_678(5376, 224), 1);
    add_background_object(create_aquabrickback1_678(5504, 224), 1);
    add_background_object(create_aquabrickback1_678(5632, 224), 1);
    add_background_object(create_aquabrickback1_678(5120, 224), 1);
    add_background_object(create_aquabrickback1_678(5760, 224), 1);
    add_background_object(create_aquabrickback1_678(5888, 224), 1);
    add_background_object(create_aquabrickback1_678(6016, 224), 1);
    add_background_object(create_aquabrickback1_678(6144, 224), 1);
    add_background_object(create_aquabrickback1_678(6272, 224), 1);
    add_background_object(create_aquabrickback1_678(6400, 224), 1);
    add_background_object(create_aquabrickback1_678(7424, 736), 1);
    add_background_object(create_aquabrickback1_678(7424, 864), 1);
    add_background_object(create_aquabrickback1_678(7424, 992), 1);
    add_background_object(create_aquabrickback1_678(7424, 1120), 1);
    add_background_object(create_aquabrickback1_678(7552, 736), 1);
    add_background_object(create_aquabrickback1_678(7552, 992), 1);
    add_background_object(create_aquabrickback1_678(7552, 1120), 1);
    add_background_object(create_aquabrickback9_682(7552, 864), 1);
    add_background_object(create_atsewerpipe9_685(11512, 928), 2);
    add_background_object(create_aquabrickarch1_686(2192, 976), 2);
    add_background_object(create_aquaplant1_687(11952, 840), 2);
    add_background_object(create_atsewerpipe1_688(11384, 880), 2);
    add_background_object(create_atsewerpipe6_689(11368, 896), 2);
    add_background_object(create_atsewerpipe6_689(11368, 928), 2);
    add_background_object(create_atsewerpipe6_689(11368, 960), 2);
    add_background_object(create_atsewerpipe6_689(11368, 992), 2);
    add_background_object(create_atsewerpipe1_688(11512, 880), 2);
    add_background_object(create_atsewerpipe9_685(11512, 1088), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(12480, -51), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_objectfuel_545(-284, 132), 2);
    add_object(create_objectjumppad_547(-384, 288), 2);
    add_object(create_objectcrystal_296(509, 954), 2);
    add_object(create_objectcrystal_296(605, 954), 2);
    add_object(create_waterjetright_690(1008, 992), 2);
    add_object(create_waterjetright_690(1008, 1024), 2);
    add_object(create_waterjetright_690(1136, 992), 2);
    add_object(create_waterjetright_690(1136, 1024), 2);
    add_object(create_waterjetright_690(1264, 992), 2);
    add_object(create_waterjetright_690(1264, 1024), 2);
    add_object(create_waterjetright_690(1392, 992), 2);
    add_object(create_waterjetright_690(1392, 1024), 2);
    add_object(create_waterjetright_690(1520, 992), 2);
    add_object(create_waterjetright_690(1520, 1024), 2);
    add_object(create_waterjetright_690(1648, 992), 2);
    add_object(create_waterjetright_690(1648, 1024), 2);
    add_object(create_waterjetright_690(1776, 992), 2);
    add_object(create_waterjetright_690(1776, 1024), 2);
    add_object(create_waterjetright_690(1904, 992), 2);
    add_object(create_waterjetright_690(1904, 1024), 2);
    add_object(create_waterjetright_690(2032, 992), 2);
    add_object(create_waterjetright_690(2032, 1024), 2);
    add_object(create_waterjetright_690(2160, 992), 2);
    add_object(create_waterjetright_690(2160, 1024), 2);
    add_object(create_waterjetright_690(2288, 992), 2);
    add_object(create_waterjetright_690(2288, 1024), 2);
    add_object(create_waterjetright_690(11264, 1136), 2);
    add_object(create_waterjetright_690(11264, 1168), 2);
    add_object(create_waterjetright_690(11392, 1136), 2);
    add_object(create_waterjetright_690(11392, 1168), 2);
    add_object(create_waterjetright_690(11520, 1136), 2);
    add_object(create_waterjetright_690(11520, 1168), 2);
    add_object(create_waterjetright_690(11648, 1136), 2);
    add_object(create_waterjetright_690(11648, 1168), 2);
    add_object(create_waterjetright_690(11776, 1136), 2);
    add_object(create_waterjetright_690(11776, 1168), 2);
    add_object(create_waterjetright_690(11904, 1136), 2);
    add_object(create_waterjetright_690(11904, 1168), 2);
    add_object(create_waterjetright_690(11008, 1136), 2);
    add_object(create_waterjetright_690(11008, 1168), 2);
    add_object(create_waterjetright_690(12032, 1136), 2);
    add_object(create_waterjetright_690(12032, 1168), 2);
    add_object(create_waterjetright_690(12160, 1136), 2);
    add_object(create_waterjetright_690(12160, 1168), 2);
    add_object(create_waterjetright_690(12288, 1136), 2);
    add_object(create_waterjetright_690(12288, 1168), 2);
    add_object(create_waterjetright_690(12416, 1136), 2);
    add_object(create_waterjetright_690(12416, 1168), 2);
    add_object(create_minibossironwormsegment_691(11967, 744), 2);
    add_object(create_minibossironwormsegment_691(11959, 768), 2);
    add_object(create_minibossironwormsegment_691(11951, 792), 2);
    add_object(create_minibossironwormsegment_691(11951, 816), 2);
    add_object(create_minibossironwormsegment_691(11959, 840), 2);
    add_object(create_minibossironwormsegment_691(11967, 864), 2);
    add_object(create_minibossironworm_692(11967, 704), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_aquabrick1_693(10336, 1120), 3);
    add_background_object(create_aquabrick1_693(10000, 1104), 3);
    add_background_object(create_aquabrick1_693(9808, 1104), 3);
    add_background_object(create_aquabrick1_693(3456, 1024), 3);
    add_background_object(create_aquabrick10_694(9024, 752), 3);
    add_background_object(create_aquabrick10_694(9152, 752), 3);
    add_background_object(create_aquabrick10_694(9088, 752), 3);
    add_background_object(create_aquadirt6_695(9088, 736), 3);
    add_background_object(create_atsewerpipe11_696(9232, 1184), 3);
    add_background_object(create_atsewerpipe9_685(8976, 1184), 3);
    add_background_object(create_atsewerpipe9_685(9104, 1184), 3);
    add_background_object(create_atsewerpipe9_685(9360, 1328), 3);
    add_background_object(create_atsewerpipe9_685(9488, 1328), 3);
    add_background_object(create_atsewerpipe9_685(8720, 1328), 3);
    add_background_object(create_atsewerpipe9_685(8848, 1328), 3);
    add_background_object(create_atsewerpipe9_685(8976, 1328), 3);
    add_background_object(create_atsewerpipe9_685(9104, 1328), 3);
    add_background_object(create_atsewerpipe9_685(9232, 1328), 3);
    add_background_object(create_atsewerpipe6_689(8832, 1016), 3);
    add_background_object(create_lightray1_676(8736, 1008), 3);
    add_background_object(create_atsewerpipe8_697(8080, 1360), 3);
    add_background_object(create_atsewerpipe11_696(8080, 1200), 3);
    add_background_object(create_atsewerpipe9_685(7952, 1200), 3);
    add_background_object(create_atsewerpipe9_685(7824, 1200), 3);
    add_background_object(create_atsewerpipe6_689(8184, 944), 3);
    add_background_object(create_atsewerpipe6_689(8544, 1080), 3);
    add_background_object(create_atsewerpipe6_689(8544, 1016), 3);
    add_background_object(create_atwaterfaucet3_698(9320, 944), 3);
    add_background_object(create_atwaterfaucet3_698(9320, 880), 3);
    add_background_object(create_atwaterfaucet3_698(9320, 1264), 3);
    add_background_object(create_atwaterfaucet3_698(9320, 1200), 3);
    add_background_object(create_atwaterfaucet3_698(9320, 1136), 3);
    add_background_object(create_atwaterfaucet3_698(9320, 1072), 3);
    add_background_object(create_atwaterfaucet3_698(9320, 1008), 3);
    add_background_object(create_atsewerpipe1_688(8288, 960), 3);
    add_background_object(create_atsewerpipe1_688(8416, 976), 3);
    add_background_object(create_atsewerpipe6_689(8272, 1016), 3);
    add_background_object(create_atsewerpipe6_689(8272, 952), 3);
    add_background_object(create_aquabrick5_699(11168, 1168), 3);
    add_background_object(create_aquadirt6_695(11136, 1120), 3);
    add_background_object(create_aquabrick21_700(384, 688), 3);
    add_background_object(create_aquabrick1_693(11648, 1088), 3);
    add_background_object(create_aquabrick16_701(10312, 1136), 3);
    add_background_object(create_aquabrick15_702(10368, 1136), 3);
    add_background_object(create_aquatree2_703(12104, 728), 3);
    add_background_object(create_aquabrickarch1_686(11224, 1056), 3);
    add_background_object(create_aquadirt6_695(11136, 1088), 3);
    add_background_object(create_switchbase_704(11592, 864), 3);
    add_background_object(create_aquabrick11_705(11264, 1088), 3);
    add_background_object(create_aquabrick11_705(11456, 1056), 3);
    add_background_object(create_aquabrick1_693(11264, 1056), 3);
    add_background_object(create_aquabrick1_693(11456, 1088), 3);
    add_background_object(create_aquadirt6_695(11008, 1120), 3);
    add_background_object(create_aquatree2_703(11616, 736), 3);
    add_background_object(create_aquadirt_706(11648, 880), 3);
    add_background_object(create_aquabrickarch1_686(11264, 928), 3);
    add_background_object(create_aquabrickarch1_686(11264, 992), 3);
    add_background_object(create_aquabrickarch1_686(11264, 864), 3);
    add_background_object(create_aquabrickarch2_707(11264, 672), 3);
    add_background_object(create_aquabrickarch1_686(11264, 800), 3);
    add_background_object(create_aquabrick3_708(12416, 352), 3);
    add_background_object(create_aquabrick3_708(12416, 416), 3);
    add_background_object(create_aquabrick21_700(12416, 480), 3);
    add_background_object(create_aquabrickarch1_686(11224, 992), 3);
    add_background_object(create_aquabrickarch1_686(11224, 928), 3);
    add_background_object(create_aquadirt2_709(12272, 872), 3);
    add_background_object(create_aquadirt_706(11776, 880), 3);
    add_background_object(create_aquabrickarch1_686(10688, 672), 3);
    add_background_object(create_aquabrickarch1_686(10688, 544), 3);
    add_background_object(create_aquabrickarch1_686(10688, 608), 3);
    add_background_object(create_aquabrick11_705(10496, 736), 3);
    add_background_object(create_aquabrick1_693(10496, 704), 3);
    add_background_object(create_aquabrick1_693(10496, 768), 3);
    add_background_object(create_aquabrick14_710(10736, 416), 3);
    add_background_object(create_aquabrick14_710(10736, 480), 3);
    add_background_object(create_aquabrick5_699(10880, 128), 3);
    add_background_object(create_aquabrick21_700(11264, 160), 3);
    add_background_object(create_aquabrick1_693(10752, 608), 3);
    add_background_object(create_aquabrick1_693(10816, 608), 3);
    add_background_object(create_aquabrick1_693(10752, 512), 3);
    add_background_object(create_aquabrick1_693(10816, 512), 3);
    add_background_object(create_aquatree2_703(10536, 544), 3);
    add_background_object(create_aquabrick3_708(10752, 320), 3);
    add_background_object(create_aquabrick21_700(10752, 384), 3);
    add_background_object(create_aquaplant1_687(10800, 1096), 3);
    add_background_object(create_aquatree2_703(10896, 960), 3);
    add_background_object(create_aquadirt2_709(10720, 1128), 3);
    add_background_object(create_aquadirt2_709(10872, 1112), 3);
    add_background_object(create_aquabrickarch1_686(9168, 1248), 3);
    add_background_object(create_aquabrickarch1_686(10208, 1056), 3);
    add_background_object(create_aquabrickarch1_686(9648, 480), 3);
    add_background_object(create_aquabrickarch1_686(9408, 672), 3);
    add_background_object(create_aquaplant2_711(10424, 144), 3);
    add_background_object(create_aquabrick3_708(7424, 1136), 3);
    add_background_object(create_aquaplant1_687(9528, 648), 3);
    add_background_object(create_aquadirt2_709(10272, 1112), 3);
    add_background_object(create_aquadirt2_709(10472, 1128), 3);
    add_background_object(create_aquadirt5_712(10392, 1120), 3);
    add_background_object(create_aquadirt_706(10560, 1136), 3);
    add_background_object(create_aquabrick16_701(10376, 1136), 3);
    add_background_object(create_aquadirt6_695(10192, 1136), 3);
    add_background_object(create_aquabrick15_702(10304, 1136), 3);
    add_background_object(create_atwaterfaucet5_713(9792, 888), 3);
    add_background_object(create_atwaterfaucet5_713(9984, 888), 3);
    add_background_object(create_atwaterfaucet5_713(10320, 776), 3);
    add_background_object(create_aquabrick3_708(9728, 1280), 3);
    add_background_object(create_aquabrick3_708(8768, 960), 3);
    add_background_object(create_aquabrick3_708(8768, 896), 3);
    add_background_object(create_aquabrick21_700(8896, 1152), 3);
    add_background_object(create_aquabrick21_700(8896, 1024), 3);
    add_background_object(create_aquabrick5_699(8576, 1248), 3);
    add_background_object(create_aquabrick3_708(8448, 1120), 3);
    add_background_object(create_aquabrick3_708(8448, 1184), 3);
    add_background_object(create_aquabrick10_694(8416, 960), 3);
    add_background_object(create_aquabrickslope1_714(8256, 912), 3);
    add_background_object(create_aquabrickslope2_715(8384, 944), 3);
    add_background_object(create_aquabrick3_708(8320, 1120), 3);
    add_background_object(create_aquabrick10_694(8288, 1088), 3);
    add_background_object(create_aquabrick14_710(8176, 1056), 3);
    add_background_object(create_aquatree2_703(9360, 96), 3);
    add_background_object(create_aquadirt4_716(9424, 224), 3);
    add_background_object(create_atsewerpipe6_689(10144, 552), 3);
    add_background_object(create_atsewerpipe4_717(10120, 552), 3);
    add_background_object(create_atsewerpipe6_689(10144, 680), 3);
    add_background_object(create_atsewerpipe6_689(10144, 648), 3);
    add_background_object(create_atsewerpipe6_689(10144, 584), 3);
    add_background_object(create_atsewerpipe6_689(10144, 616), 3);
    add_background_object(create_atsewerpipe10_718(9792, 248), 3);
    add_background_object(create_atsewerpipe11_696(9952, 248), 3);
    add_background_object(create_atsewerpipe8_697(9792, 408), 3);
    add_background_object(create_aquatree1_719(10104, 544), 3);
    add_background_object(create_aquadirt_706(10176, 688), 3);
    add_background_object(create_aquadirt2_709(10096, 680), 3);
    add_background_object(create_atsewerpipe1_688(9888, 552), 3);
    add_background_object(create_atsewerpipe6_689(10016, 648), 3);
    add_background_object(create_aquabrick21_700(9888, 424), 3);
    add_background_object(create_aquadirt6_695(9856, 688), 3);
    add_background_object(create_atsewerpipe1_688(9760, 552), 3);
    add_background_object(create_atsewerpipe1_688(9632, 552), 3);
    add_background_object(create_atsewerpipe6_689(9616, 584), 3);
    add_background_object(create_atsewerpipe6_689(9616, 616), 3);
    add_background_object(create_atsewerpipe6_689(9616, 648), 3);
    add_background_object(create_atsewerpipe6_689(9616, 552), 3);
    add_background_object(create_aquadirt2_709(9592, 664), 3);
    add_background_object(create_aquadirt6_695(9728, 688), 3);
    add_background_object(create_aquadirt3_720(9088, 728), 3);
    add_background_object(create_atsewerpipe9_685(8960, 784), 3);
    add_background_object(create_atsewerpipe9_685(9088, 784), 3);
    add_background_object(create_aquabrick10_694(8960, 752), 3);
    add_background_object(create_aquabrick15_702(1760, 288), 3);
    add_background_object(create_aquatree2_703(9184, 544), 3);
    add_background_object(create_aquatree2_703(8184, 336), 3);
    add_background_object(create_atsewerpipe10_718(8304, 432), 3);
    add_background_object(create_aquabrick21_700(9216, 704), 3);
    add_background_object(create_aquabrick1_693(3200, 1024), 3);
    add_background_object(create_aquabrick11_705(3264, 1024), 3);
    add_background_object(create_aquaplant2_711(3544, 464), 3);
    add_background_object(create_atsewerpipe8_697(6480, 1552), 3);
    add_background_object(create_atsewerpipe10_718(6480, 1392), 3);
    add_background_object(create_atsewerpipe9_685(6640, 1392), 3);
    add_background_object(create_atsewerpipe8_697(6864, 1488), 3);
    add_background_object(create_atsewerpipe8_697(6864, 1616), 3);
    add_background_object(create_atsewerpipe8_697(7184, 1568), 3);
    add_background_object(create_atsewerpipe8_697(7184, 1440), 3);
    add_background_object(create_atsewerpipe8_697(6864, 1360), 3);
    add_background_object(create_atcolumn_721(6592, 1584), 3);
    add_background_object(create_aquabrick21_700(7040, 1456), 3);
    add_background_object(create_aquabrick1_693(7040, 1712), 3);
    add_background_object(create_aquabrick1_693(6976, 1712), 3);
    add_background_object(create_aquabrick5_699(6080, 1360), 3);
    add_background_object(create_aquabrick21_700(2944, 1024), 3);
    add_background_object(create_atsewerpipe11_696(6864, 1200), 3);
    add_background_object(create_atsewerpipe9_685(6736, 1200), 3);
    add_background_object(create_atsewerpipe9_685(6608, 1200), 3);
    add_background_object(create_atsewerpipe9_685(6480, 1200), 3);
    add_background_object(create_atsewerpipe9_685(6352, 1200), 3);
    add_background_object(create_atsewerpipe9_685(6224, 1200), 3);
    add_background_object(create_aquabrick21_700(256, 1088), 3);
    add_background_object(create_aquabrick21_700(256, 960), 3);
    add_background_object(create_aquabrick5_699(-64, 1088), 3);
    add_background_object(create_aquabrick5_699(-64, 960), 3);
    add_background_object(create_aquabrick1_693(192, 1184), 3);
    add_background_object(create_atsewerpipe8_697(8720, 720), 3);
    add_background_object(create_aquatree2_703(8520, 712), 3);
    add_background_object(create_aquabrick10_694(8480, 928), 3);
    add_background_object(create_aquabrick3_708(8576, 896), 3);
    add_background_object(create_atsewerpipe1_688(8320, 784), 3);
    add_background_object(create_aquabrick21_700(9600, 1280), 3);
    add_background_object(create_aquabrick1_693(8960, 1504), 3);
    add_background_object(create_aquabrick1_693(8896, 1504), 3);
    add_background_object(create_aquabrick1_693(9088, 1472), 3);
    add_background_object(create_aquabrick1_693(9152, 1504), 3);
    add_background_object(create_aquabrick1_693(9024, 1504), 3);
    add_background_object(create_aquabrick11_705(9024, 1472), 3);
    add_background_object(create_aquabrick1_693(9216, 1472), 3);
    add_background_object(create_aquabrick1_693(9344, 1504), 3);
    add_background_object(create_aquabrick1_693(9280, 1504), 3);
    add_background_object(create_aquabrick11_705(9152, 1472), 3);
    add_background_object(create_aquabrick3_708(9344, 1536), 3);
    add_background_object(create_aquabrick10_694(7424, 1136), 3);
    add_background_object(create_aquabrick5_699(7680, 1168), 3);
    add_background_object(create_aquatree2_703(5704, 656), 3);
    add_background_object(create_aquatree1_719(5672, 760), 3);
    add_background_object(create_aquatree2_703(5712, 800), 3);
    add_background_object(create_aquatree1_719(5936, 728), 3);
    add_background_object(create_aquabrick21_700(7296, 1232), 3);
    add_background_object(create_aquabrick21_700(7296, 1264), 3);
    add_background_object(create_aquabrick21_700(7296, 1104), 3);
    add_background_object(create_atsewerpipe1_688(6208, 800), 3);
    add_background_object(create_aquabrick21_700(5696, 976), 3);
    add_background_object(create_aquabrick21_700(5696, 912), 3);
    add_background_object(create_atcolumn_721(7136, 1296), 3);
    add_background_object(create_aquabrick5_699(6336, 1104), 3);
    add_background_object(create_atsewerpipe6_689(6144, 408), 3);
    add_background_object(create_atsewerpipe6_689(5984, 416), 3);
    add_background_object(create_atsewerpipe6_689(5664, 424), 3);
    add_background_object(create_atsewerpipe6_689(4512, 592), 3);
    add_background_object(create_aquabrick1_693(5440, 464), 3);
    add_background_object(create_aquabrick1_693(5440, 432), 3);
    add_background_object(create_aquabrick1_693(5504, 464), 3);
    add_background_object(create_aquabrick1_693(5504, 432), 3);
    add_background_object(create_aquabrickarch1_686(5248, 752), 3);
    add_background_object(create_aquabrickarch1_686(5008, 752), 3);
    add_background_object(create_aquabrickarch1_686(5248, 816), 3);
    add_background_object(create_aquabrickarch1_686(5008, 816), 3);
    add_background_object(create_aquabrickarch1_686(5248, 848), 3);
    add_background_object(create_aquabrickarch2_707(5008, 624), 3);
    add_background_object(create_aquabrickarch3_722(5120, 624), 3);
    add_background_object(create_aquabrick1_693(5376, 432), 3);
    add_background_object(create_atsewerpipe1_688(5440, 464), 3);
    add_background_object(create_atsewerpipe1_688(5312, 432), 3);
    add_background_object(create_aquabrick10_694(5440, 608), 3);
    add_background_object(create_aquabrick2_723(5280, 744), 3);
    add_background_object(create_aquabrick5_699(6336, 432), 3);
    add_background_object(create_aquabrick5_699(6336, 368), 3);
    add_background_object(create_aquabrick5_699(6336, 704), 3);
    add_background_object(create_aquabrick3_708(6080, 944), 3);
    add_background_object(create_aquabrick1_693(5952, 912), 3);
    add_background_object(create_aquabrick1_693(6016, 912), 3);
    add_background_object(create_aquabrick5_699(4864, 432), 3);
    add_background_object(create_atsewerpipe6_689(3880, 824), 3);
    add_background_object(create_atsewerpipe6_689(3832, 824), 3);
    add_background_object(create_aquabrick11_705(3864, 616), 3);
    add_background_object(create_aquabrick14_710(3848, 584), 3);
    add_background_object(create_aquabrick11_705(3864, 584), 3);
    add_background_object(create_aquabrick4_724(3920, 584), 3);
    add_background_object(create_aquabrick3_708(3712, 1152), 3);
    add_background_object(create_aquabrick1_693(3200, 960), 3);
    add_background_object(create_aquabrick11_705(3264, 960), 3);
    add_background_object(create_aquabrick11_705(3200, 992), 3);
    add_background_object(create_aquabrick1_693(3264, 992), 3);
    add_background_object(create_aquabrick10_694(672, 992), 3);
    add_background_object(create_aquabrick3_708(768, 960), 3);
    add_background_object(create_atladder_725(-152, 968), 3);
    add_background_object(create_aquabrick11_705(4608, 896), 3);
    add_background_object(create_aquabrick2_723(896, 912), 3);
    add_background_object(create_aquabrick2_723(960, 912), 3);
    add_background_object(create_aquabrick6_726(4160, 784), 3);
    add_background_object(create_aquabrick3_708(4544, 960), 3);
    add_background_object(create_aquabrick3_708(4672, 960), 3);
    add_background_object(create_aquabrick2_723(4672, 880), 3);
    add_background_object(create_aquabrick2_723(4608, 880), 3);
    add_background_object(create_aquabrick14_710(-136, 1032), 3);
    add_background_object(create_aquabrick3_708(4800, 960), 3);
    add_background_object(create_aquabrick2_723(4864, 880), 3);
    add_background_object(create_aquabrick2_723(4800, 880), 3);
    add_background_object(create_aquabrick1_693(896, 928), 3);
    add_background_object(create_aquabrick1_693(4544, 896), 3);
    add_background_object(create_aquabrick1_693(4672, 896), 3);
    add_background_object(create_aquabrick1_693(4800, 896), 3);
    add_background_object(create_aquabrick3_708(4160, 960), 3);
    add_background_object(create_aquabrick3_708(896, 1088), 3);
    add_background_object(create_aquabrick3_708(4544, 1024), 3);
    add_background_object(create_aquabrick3_708(4672, 1024), 3);
    add_background_object(create_aquabrick3_708(4800, 1024), 3);
    add_background_object(create_aquabrick3_708(4160, 1024), 3);
    add_background_object(create_aquabrick3_708(896, 1152), 3);
    add_background_object(create_aquabrick11_705(4864, 896), 3);
    add_background_object(create_aquabrick11_705(960, 928), 3);
    add_background_object(create_aquabrick3_708(2432, 1088), 3);
    add_background_object(create_aquabrick3_708(2432, 1152), 3);
    add_background_object(create_aquabrick3_708(896, 1216), 3);
    add_background_object(create_aquabrick3_708(2432, 1216), 3);
    add_background_object(create_aquabrick1_693(4224, 560), 3);
    add_background_object(create_aquabrick1_693(4160, 560), 3);
    add_background_object(create_aquabrick1_693(4352, 560), 3);
    add_background_object(create_aquabrick1_693(4288, 560), 3);
    add_background_object(create_aquabrick3_708(4416, 496), 3);
    add_background_object(create_aquabrick3_708(4416, 432), 3);
    add_background_object(create_aquabrick1_693(4480, 560), 3);
    add_background_object(create_aquabrick1_693(4416, 560), 3);
    add_background_object(create_aquabrick3_708(4544, 496), 3);
    add_background_object(create_aquabrick3_708(4544, 432), 3);
    add_background_object(create_aquabrick1_693(4608, 560), 3);
    add_background_object(create_aquabrick1_693(4544, 560), 3);
    add_background_object(create_aquabrick1_693(4736, 560), 3);
    add_background_object(create_aquabrick1_693(4672, 560), 3);
    add_background_object(create_lightray1_676(3064, 656), 3);
    add_background_object(create_lightray1_676(3048, 688), 3);
    add_background_object(create_lightray1_676(3032, 720), 3);
    add_background_object(create_lightray1_676(4280, 592), 3);
    add_background_object(create_lightray1_676(4264, 624), 3);
    add_background_object(create_lightray2_683(4248, 656), 3);
    add_background_object(create_lightray2_683(3000, 784), 3);
    add_background_object(create_lightray1_676(4832, 592), 3);
    add_background_object(create_lightray1_676(4816, 624), 3);
    add_background_object(create_lightray2_683(4800, 656), 3);
    add_background_object(create_aquabrickarch1_686(3344, 528), 3);
    add_background_object(create_aquabrickarch2_707(3344, 400), 3);
    add_background_object(create_aquabrickslope3_727(640, 944), 3);
    add_background_object(create_aquabrick3_708(768, 1024), 3);
    add_background_object(create_aquabrick3_708(768, 1088), 3);
    add_background_object(create_aquabrick3_708(768, 1152), 3);
    add_background_object(create_aquabrick3_708(768, 1216), 3);
    add_background_object(create_aquabrick3_708(640, 1024), 3);
    add_background_object(create_aquabrick3_708(640, 1088), 3);
    add_background_object(create_aquabrick3_708(640, 1152), 3);
    add_background_object(create_aquabrick3_708(640, 1216), 3);
    add_background_object(create_aquabrick3_708(512, 1024), 3);
    add_background_object(create_aquabrick2_723(512, 976), 3);
    add_background_object(create_aquabrick2_723(576, 976), 3);
    add_background_object(create_aquabrick1_693(512, 992), 3);
    add_background_object(create_aquabrick3_708(512, 1088), 3);
    add_background_object(create_aquabrick3_708(512, 1152), 3);
    add_background_object(create_aquabrick3_708(512, 1216), 3);
    add_background_object(create_aquabrick11_705(576, 992), 3);
    add_background_object(create_aquabrickslope4_728(768, 736), 3);
    add_background_object(create_aquabrickslope3_727(640, 768), 3);
    add_background_object(create_aquabrick3_708(512, 752), 3);
    add_background_object(create_aquabrick3_708(512, 688), 3);
    add_background_object(create_aquabrick1_693(576, 816), 3);
    add_background_object(create_aquabrick1_693(512, 816), 3);
    add_background_object(create_aquabrick3_708(512, 624), 3);
    add_background_object(create_aquabrick3_708(768, 624), 3);
    add_background_object(create_aquabrick3_708(640, 624), 3);
    add_background_object(create_aquabrick3_708(768, 688), 3);
    add_background_object(create_aquabrick3_708(640, 688), 3);
    add_background_object(create_aquabrick3_708(640, 752), 3);
    add_background_object(create_aquabrick10_694(800, 752), 3);
    add_background_object(create_aquabrick10_694(736, 752), 3);
    add_background_object(create_aquabrick3_708(384, 1024), 3);
    add_background_object(create_aquabrick3_708(384, 1088), 3);
    add_background_object(create_aquabrick3_708(384, 1152), 3);
    add_background_object(create_aquabrick3_708(384, 1216), 3);
    add_background_object(create_aquabrick3_708(384, 688), 3);
    add_background_object(create_aquabrick3_708(384, 624), 3);
    add_background_object(create_aquabrick3_708(256, 1216), 3);
    add_background_object(create_aquabrick3_708(256, 624), 3);
    add_background_object(create_lightray1_676(952, 784), 3);
    add_background_object(create_lightray1_676(936, 816), 3);
    add_background_object(create_aquabrick2_723(2816, 1040), 3);
    add_background_object(create_aquabrick1_693(2816, 1056), 3);
    add_background_object(create_aquabrick3_708(2816, 1216), 3);
    add_background_object(create_aquabrick3_708(2816, 1280), 3);
    add_background_object(create_aquabrick2_723(2944, 976), 3);
    add_background_object(create_aquabrick2_723(3008, 976), 3);
    add_background_object(create_aquabrick1_693(2944, 992), 3);
    add_background_object(create_aquabrick1_693(3008, 992), 3);
    add_background_object(create_aquabrick1_693(3008, 1024), 3);
    add_background_object(create_aquabrick1_693(3008, 1056), 3);
    add_background_object(create_aquabrick3_708(2944, 1216), 3);
    add_background_object(create_aquabrick3_708(2944, 1280), 3);
    add_background_object(create_aquabrick13_729(2928, 976), 3);
    add_background_object(create_aquabrick4_724(3064, 992), 3);
    add_background_object(create_aquabrick6_726(3072, 976), 3);
    add_background_object(create_aquabrick14_710(2928, 992), 3);
    add_background_object(create_aquabrick1_693(2880, 688), 3);
    add_background_object(create_aquabrick2_723(3072, 1040), 3);
    add_background_object(create_aquabrick1_693(3072, 1056), 3);
    add_background_object(create_aquabrick1_693(3136, 1056), 3);
    add_background_object(create_aquabrick3_708(3072, 1088), 3);
    add_background_object(create_aquabrick3_708(3072, 1152), 3);
    add_background_object(create_aquabrick3_708(3072, 1216), 3);
    add_background_object(create_aquabrick3_708(3072, 1280), 3);
    add_background_object(create_aquabrick1_693(3200, 896), 3);
    add_background_object(create_aquabrick3_708(3200, 1088), 3);
    add_background_object(create_aquabrick3_708(3200, 1152), 3);
    add_background_object(create_aquabrick3_708(3200, 1216), 3);
    add_background_object(create_aquabrick11_705(3264, 896), 3);
    add_background_object(create_aquabrick3_708(3200, 1280), 3);
    add_background_object(create_aquabrick13_729(3184, 880), 3);
    add_background_object(create_aquabrick4_724(3320, 992), 3);
    add_background_object(create_aquabrick6_726(3328, 880), 3);
    add_background_object(create_aquabrick14_710(3184, 992), 3);
    add_background_object(create_aquabrick2_723(3328, 1040), 3);
    add_background_object(create_aquabrick1_693(3328, 1056), 3);
    add_background_object(create_aquabrick1_693(3392, 1056), 3);
    add_background_object(create_aquabrick3_708(3328, 1088), 3);
    add_background_object(create_aquabrick3_708(3328, 1152), 3);
    add_background_object(create_aquabrick3_708(3328, 1216), 3);
    add_background_object(create_aquabrick3_708(3328, 1280), 3);
    add_background_object(create_aquabrick2_723(3136, 1040), 3);
    add_background_object(create_aquabrick11_705(3200, 928), 3);
    add_background_object(create_aquabrick1_693(3264, 928), 3);
    add_background_object(create_aquabrick4_724(3320, 928), 3);
    add_background_object(create_aquabrick14_710(3184, 928), 3);
    add_background_object(create_aquabrick4_724(3320, 896), 3);
    add_background_object(create_aquabrick14_710(3184, 896), 3);
    add_background_object(create_aquabrick3_708(896, 144), 3);
    add_background_object(create_aquabrick3_708(512, 560), 3);
    add_background_object(create_aquabrick3_708(768, 560), 3);
    add_background_object(create_aquabrick3_708(640, 560), 3);
    add_background_object(create_aquabrick3_708(384, 560), 3);
    add_background_object(create_aquabrick3_708(320, 560), 3);
    add_background_object(create_aquabrick3_708(896, 80), 3);
    add_background_object(create_aquabrick3_708(768, 432), 3);
    add_background_object(create_aquabrick3_708(2880, 560), 3);
    add_background_object(create_aquabrick1_693(3008, 624), 3);
    add_background_object(create_aquabrick3_708(2880, 496), 3);
    add_background_object(create_aquabrick3_708(2880, 432), 3);
    add_background_object(create_aquabrick3_708(3008, 560), 3);
    add_background_object(create_aquabrick1_693(3136, 624), 3);
    add_background_object(create_aquabrick1_693(3072, 624), 3);
    add_background_object(create_aquabrick3_708(3008, 496), 3);
    add_background_object(create_aquabrick3_708(3008, 432), 3);
    add_background_object(create_aquabrick3_708(3136, 560), 3);
    add_background_object(create_aquabrick1_693(3264, 624), 3);
    add_background_object(create_aquabrick1_693(3200, 624), 3);
    add_background_object(create_aquabrick3_708(3136, 496), 3);
    add_background_object(create_aquabrick3_708(3136, 432), 3);
    add_background_object(create_lightray1_676(3016, 752), 3);
    add_background_object(create_lightray1_676(3256, 656), 3);
    add_background_object(create_lightray2_683(3224, 720), 3);
    add_background_object(create_lightray1_676(3240, 688), 3);
    add_background_object(create_aquabrick16_701(2936, 688), 3);
    add_background_object(create_aquabrick1_693(3456, 960), 3);
    add_background_object(create_aquabrick11_705(3520, 960), 3);
    add_background_object(create_aquabrick11_705(3456, 992), 3);
    add_background_object(create_aquabrick1_693(3520, 992), 3);
    add_background_object(create_aquabrick2_723(3456, 528), 3);
    add_background_object(create_aquabrick2_723(3520, 528), 3);
    add_background_object(create_aquabrick3_708(3456, 1088), 3);
    add_background_object(create_aquabrick3_708(3456, 1216), 3);
    add_background_object(create_aquabrick3_708(3456, 1280), 3);
    add_background_object(create_aquabrick13_729(3440, 528), 3);
    add_background_object(create_aquabrick14_710(3440, 992), 3);
    add_background_object(create_aquabrick2_723(3392, 1040), 3);
    add_background_object(create_aquabrick1_693(3520, 928), 3);
    add_background_object(create_aquabrick11_705(3456, 928), 3);
    add_background_object(create_aquabrick14_710(3440, 928), 3);
    add_background_object(create_aquabrick1_693(3456, 896), 3);
    add_background_object(create_aquabrick11_705(3520, 896), 3);
    add_background_object(create_aquabrick1_693(3520, 864), 3);
    add_background_object(create_aquabrick11_705(3456, 864), 3);
    add_background_object(create_aquabrick14_710(3440, 864), 3);
    add_background_object(create_aquabrick1_693(3456, 576), 3);
    add_background_object(create_aquabrick11_705(3520, 576), 3);
    add_background_object(create_aquabrick1_693(3520, 544), 3);
    add_background_object(create_aquabrick11_705(3456, 544), 3);
    add_background_object(create_aquabrick14_710(3440, 544), 3);
    add_background_object(create_aquabrick6_726(3584, 528), 3);
    add_background_object(create_aquabrick17_730(3584, 920), 3);
    add_background_object(create_aquabrick19_731(3840, 920), 3);
    add_background_object(create_aquabrick18_732(3584, 920), 3);
    add_background_object(create_aquabrick20_733(3840, 920), 3);
    add_background_object(create_aquabrick4_724(3576, 544), 3);
    add_background_object(create_aquabrick1_693(2816, 688), 3);
    add_background_object(create_aquabrick1_693(2880, 656), 3);
    add_background_object(create_aquabrick4_724(2936, 624), 3);
    add_background_object(create_aquabrick1_693(2880, 624), 3);
    add_background_object(create_aquabrick1_693(2944, 624), 3);
    add_background_object(create_aquabrick3_708(3136, 368), 3);
    add_background_object(create_aquabrick3_708(3136, 304), 3);
    add_background_object(create_aquabrick3_708(3008, 368), 3);
    add_background_object(create_aquabrick3_708(3008, 304), 3);
    add_background_object(create_aquabrick3_708(3392, 304), 3);
    add_background_object(create_aquabrick3_708(3264, 304), 3);
    add_background_object(create_aquabrick3_708(3136, 240), 3);
    add_background_object(create_aquabrick3_708(3008, 240), 3);
    add_background_object(create_aquabrick3_708(3392, 240), 3);
    add_background_object(create_aquabrick3_708(3264, 240), 3);
    add_background_object(create_aquabrick1_693(3456, 368), 3);
    add_background_object(create_aquabrick1_693(3392, 368), 3);
    add_background_object(create_aquabrick3_708(2880, 368), 3);
    add_background_object(create_aquabrick3_708(2752, 368), 3);
    add_background_object(create_aquabrick3_708(2880, 304), 3);
    add_background_object(create_aquabrick3_708(2752, 304), 3);
    add_background_object(create_aquabrick3_708(2880, 240), 3);
    add_background_object(create_aquabrick3_708(2752, 240), 3);
    add_background_object(create_aquabrick2_723(3776, 1104), 3);
    add_background_object(create_aquabrick3_708(3584, 1216), 3);
    add_background_object(create_aquabrick3_708(3712, 1216), 3);
    add_background_object(create_aquabrick3_708(3584, 1280), 3);
    add_background_object(create_aquabrick3_708(3712, 1280), 3);
    add_background_object(create_aquabrick1_693(3776, 1120), 3);
    add_background_object(create_aquabrick1_693(3712, 1120), 3);
    add_background_object(create_aquabrick3_708(3840, 1152), 3);
    add_background_object(create_aquabrick3_708(3840, 1280), 3);
    add_background_object(create_aquabrick1_693(3840, 1120), 3);
    add_background_object(create_aquabrick3_708(3904, 1216), 3);
    add_background_object(create_aquabrick3_708(3904, 1280), 3);
    add_background_object(create_aquabrick3_708(3840, 1216), 3);
    add_background_object(create_aquabrick3_708(4032, 1216), 3);
    add_background_object(create_aquabrick3_708(4032, 1280), 3);
    add_background_object(create_aquabrick3_708(4032, 1088), 3);
    add_background_object(create_aquabrick4_724(3576, 864), 3);
    add_background_object(create_aquabrick14_710(4016, 864), 3);
    add_background_object(create_aquabrick1_693(4096, 800), 3);
    add_background_object(create_aquabrick11_705(4032, 800), 3);
    add_background_object(create_aquabrick14_710(4016, 800), 3);
    add_background_object(create_aquabrick2_723(4096, 784), 3);
    add_background_object(create_aquabrick2_723(4032, 784), 3);
    add_background_object(create_aquabrick13_729(4016, 784), 3);
    add_background_object(create_aquabrick5_699(3200, 368), 3);
    add_background_object(create_aquabrick5_699(3200, 496), 3);
    add_background_object(create_aquabrick4_724(3320, 368), 3);
    add_background_object(create_aquabrick4_724(3320, 560), 3);
    add_background_object(create_aquabrick4_724(3320, 432), 3);
    add_background_object(create_aquabrick4_724(3320, 496), 3);
    add_background_object(create_aquabrick1_693(3328, 368), 3);
    add_background_object(create_aquabrick3_708(3136, 176), 3);
    add_background_object(create_aquabrick3_708(3008, 176), 3);
    add_background_object(create_aquabrick3_708(3392, 176), 3);
    add_background_object(create_aquabrick3_708(3264, 176), 3);
    add_background_object(create_aquabrick3_708(2880, 176), 3);
    add_background_object(create_aquabrick3_708(3136, 112), 3);
    add_background_object(create_aquabrick3_708(3008, 112), 3);
    add_background_object(create_aquabrick3_708(3392, 112), 3);
    add_background_object(create_aquabrick3_708(3264, 112), 3);
    add_background_object(create_aquabrick3_708(3520, 304), 3);
    add_background_object(create_aquabrick3_708(3520, 240), 3);
    add_background_object(create_aquabrick1_693(3584, 368), 3);
    add_background_object(create_aquabrick1_693(3520, 368), 3);
    add_background_object(create_aquabrick3_708(3520, 176), 3);
    add_background_object(create_aquabrick3_708(3520, 112), 3);
    add_background_object(create_aquaplant1_687(2992, 944), 3);
    add_background_object(create_aquaplant2_711(3216, 816), 3);
    add_background_object(create_aquaplant1_687(3264, 848), 3);
    add_background_object(create_aquaplant1_687(992, 880), 3);
    add_background_object(create_aquaplant2_711(928, 848), 3);
    add_background_object(create_lightray2_683(920, 848), 3);
    add_background_object(create_aquaplant1_687(32, 880), 3);
    add_background_object(create_aquaplant1_687(256, 880), 3);
    add_background_object(create_aquabrick2_723(3768, 840), 3);
    add_background_object(create_aquabrick2_723(3832, 840), 3);
    add_background_object(create_aquabrick13_729(3752, 840), 3);
    add_background_object(create_aquabrick1_693(3832, 856), 3);
    add_background_object(create_aquabrick11_705(3768, 856), 3);
    add_background_object(create_aquabrick6_726(3896, 840), 3);
    add_background_object(create_aquabrick16_701(3888, 856), 3);
    add_background_object(create_aquabrick15_702(3752, 856), 3);
    add_background_object(create_aquabrick1_693(4096, 560), 3);
    add_background_object(create_aquabrick21_700(4288, 432), 3);
    add_background_object(create_aquabrick13_729(4080, 544), 3);
    add_background_object(create_aquabrick15_702(4080, 560), 3);
    add_background_object(create_aquabrick14_710(4272, 432), 3);
    add_background_object(create_aquabrick14_710(4272, 496), 3);
    add_background_object(create_aquabrick2_723(4224, 544), 3);
    add_background_object(create_aquabrick21_700(4288, 368), 3);
    add_background_object(create_aquabrick14_710(4272, 368), 3);
    add_background_object(create_aquabrick3_708(3520, 48), 3);
    add_background_object(create_aquabrick3_708(3008, -16), 3);
    add_background_object(create_aquabrick3_708(3136, 48), 3);
    add_background_object(create_aquabrick3_708(3008, 48), 3);
    add_background_object(create_aquabrick3_708(3392, 48), 3);
    add_background_object(create_aquabrick3_708(3264, 48), 3);
    add_background_object(create_aquabrick3_708(2624, -16), 3);
    add_background_object(create_aquabrick3_708(2496, -16), 3);
    add_background_object(create_aquabrick3_708(2880, -16), 3);
    add_background_object(create_aquabrick3_708(2752, -16), 3);
    add_background_object(create_aquabrick3_708(4160, 1152), 3);
    add_background_object(create_aquabrick3_708(4160, 1216), 3);
    add_background_object(create_aquabrick3_708(4160, 1280), 3);
    add_background_object(create_aquabrick3_708(4160, 1088), 3);
    add_background_object(create_aquabrick3_708(4544, 1152), 3);
    add_background_object(create_aquabrick3_708(4672, 1152), 3);
    add_background_object(create_aquabrick3_708(4800, 1152), 3);
    add_background_object(create_aquabrick1_693(4800, 560), 3);
    add_background_object(create_aquabrick3_708(768, 496), 3);
    add_background_object(create_aquabrick2_723(3736, 568), 3);
    add_background_object(create_aquabrick2_723(3864, 568), 3);
    add_background_object(create_aquabrick13_729(3720, 568), 3);
    add_background_object(create_aquabrick1_693(3800, 584), 3);
    add_background_object(create_aquabrick11_705(3736, 584), 3);
    add_background_object(create_aquabrick6_726(3928, 568), 3);
    add_background_object(create_aquabrick15_702(3720, 584), 3);
    add_background_object(create_aquabrick2_723(3800, 568), 3);
    add_background_object(create_aquabrickarch1_686(3344, 592), 3);
    add_background_object(create_aquabrick1_693(4032, 832), 3);
    add_background_object(create_aquabrick11_705(4096, 832), 3);
    add_background_object(create_aquabrick1_693(4096, 864), 3);
    add_background_object(create_aquabrick11_705(4032, 864), 3);
    add_background_object(create_aquabrick1_693(4032, 896), 3);
    add_background_object(create_aquabrick11_705(4096, 896), 3);
    add_background_object(create_aquabrick1_693(4096, 928), 3);
    add_background_object(create_aquabrick11_705(4032, 928), 3);
    add_background_object(create_aquabrick4_724(4152, 800), 3);
    add_background_object(create_aquabrick1_693(4160, 896), 3);
    add_background_object(create_aquabrick11_705(4224, 896), 3);
    add_background_object(create_aquabrick1_693(4224, 928), 3);
    add_background_object(create_aquabrick11_705(4160, 928), 3);
    add_background_object(create_aquabrick1_693(4224, 864), 3);
    add_background_object(create_aquabrick11_705(4160, 864), 3);
    add_background_object(create_aquabrick2_723(4160, 848), 3);
    add_background_object(create_aquabrick2_723(4224, 848), 3);
    add_background_object(create_aquabrick3_708(4288, 960), 3);
    add_background_object(create_aquabrick3_708(4288, 1024), 3);
    add_background_object(create_aquabrick3_708(4288, 1152), 3);
    add_background_object(create_aquabrick3_708(4288, 1216), 3);
    add_background_object(create_aquabrick3_708(4288, 1280), 3);
    add_background_object(create_aquabrick3_708(4288, 1088), 3);
    add_background_object(create_aquabrick1_693(4288, 896), 3);
    add_background_object(create_aquabrick11_705(4352, 896), 3);
    add_background_object(create_aquabrick1_693(4352, 928), 3);
    add_background_object(create_aquabrick11_705(4288, 928), 3);
    add_background_object(create_aquabrick1_693(4352, 864), 3);
    add_background_object(create_aquabrick11_705(4288, 864), 3);
    add_background_object(create_aquabrick2_723(4288, 848), 3);
    add_background_object(create_aquabrick2_723(4352, 848), 3);
    add_background_object(create_aquabrick3_708(4416, 960), 3);
    add_background_object(create_aquabrick3_708(4416, 1024), 3);
    add_background_object(create_aquabrick3_708(4416, 1152), 3);
    add_background_object(create_aquabrick3_708(4416, 1216), 3);
    add_background_object(create_aquabrick3_708(4416, 1280), 3);
    add_background_object(create_aquabrick3_708(4416, 1088), 3);
    add_background_object(create_aquabrick1_693(4416, 896), 3);
    add_background_object(create_aquabrick11_705(4480, 896), 3);
    add_background_object(create_aquabrick1_693(4480, 928), 3);
    add_background_object(create_aquabrick11_705(4416, 928), 3);
    add_background_object(create_aquabrick1_693(4480, 864), 3);
    add_background_object(create_aquabrick11_705(4416, 864), 3);
    add_background_object(create_aquabrick2_723(4416, 848), 3);
    add_background_object(create_aquabrick2_723(4480, 848), 3);
    add_background_object(create_aquabrick2_723(4344, 712), 3);
    add_background_object(create_aquabrick2_723(4536, 712), 3);
    add_background_object(create_aquabrick13_729(4328, 712), 3);
    add_background_object(create_aquabrick1_693(4536, 728), 3);
    add_background_object(create_aquabrick11_705(4344, 728), 3);
    add_background_object(create_aquabrick6_726(4600, 712), 3);
    add_background_object(create_aquabrick16_701(4592, 728), 3);
    add_background_object(create_aquabrick15_702(4328, 728), 3);
    add_background_object(create_aquabrick2_723(4408, 712), 3);
    add_background_object(create_aquabrick1_693(4408, 728), 3);
    add_background_object(create_aquabrick2_723(4472, 712), 3);
    add_background_object(create_aquabrick11_705(4472, 728), 3);
    add_background_object(create_aquabrick1_693(4928, 592), 3);
    add_background_object(create_aquabrick1_693(4928, 656), 3);
    add_background_object(create_aquabrick1_693(4928, 720), 3);
    add_background_object(create_aquabrick11_705(4928, 624), 3);
    add_background_object(create_aquabrick11_705(4928, 688), 3);
    add_background_object(create_aquabrick4_724(4984, 624), 3);
    add_background_object(create_aquabrick4_724(4984, 688), 3);
    add_background_object(create_aquabrick1_693(4928, 752), 3);
    add_background_object(create_atsewerpipe1_688(6208, 560), 3);
    add_background_object(create_atsewerpipe2_734(4736, 784), 3);
    add_background_object(create_atsewerpipe4_717(4832, 784), 3);
    add_background_object(create_atsewerpipe3_735(4768, 800), 3);
    add_background_object(create_aquabrick16_701(4984, 752), 3);
    add_background_object(create_aquabrick1_693(4864, 752), 3);
    add_background_object(create_aquabrick1_693(4800, 752), 3);
    add_background_object(create_aquabrick1_693(4736, 752), 3);
    add_background_object(create_aquabrick2_723(4800, 736), 3);
    add_background_object(create_aquabrick2_723(4736, 736), 3);
    add_background_object(create_aquabrick13_729(4720, 736), 3);
    add_background_object(create_aquabrick15_702(4720, 752), 3);
    add_background_object(create_aquabrick6_726(4544, 848), 3);
    add_background_object(create_aquabrick14_710(4912, 624), 3);
    add_background_object(create_aquabrick14_710(4912, 688), 3);
    add_background_object(create_aquabrick14_710(4912, 560), 3);
    add_background_object(create_aquabrick1_693(4928, 560), 3);
    add_background_object(create_aquabrick1_693(4864, 560), 3);
    add_background_object(create_aquabrick4_724(4984, 560), 3);
    add_background_object(create_aquabrick2_723(4864, 736), 3);
    add_background_object(create_aquabrick3_708(4928, 960), 3);
    add_background_object(create_aquabrick2_723(4992, 880), 3);
    add_background_object(create_aquabrick2_723(4928, 880), 3);
    add_background_object(create_aquabrick1_693(4928, 896), 3);
    add_background_object(create_aquabrick3_708(4928, 1024), 3);
    add_background_object(create_aquabrick11_705(7552, 1136), 3);
    add_background_object(create_aquabrick3_708(4928, 1152), 3);
    add_background_object(create_atladder_725(4040, 544), 3);
    add_background_object(create_atladder_725(4040, 576), 3);
    add_background_object(create_atladder_725(4040, 608), 3);
    add_background_object(create_atladder_725(4040, 640), 3);
    add_background_object(create_atladder_725(4040, 672), 3);
    add_background_object(create_aquabrick3_708(3648, 304), 3);
    add_background_object(create_aquabrick3_708(3648, 240), 3);
    add_background_object(create_aquabrick1_693(3712, 368), 3);
    add_background_object(create_aquabrick1_693(3648, 368), 3);
    add_background_object(create_aquabrick3_708(3648, 176), 3);
    add_background_object(create_aquabrick3_708(3776, 304), 3);
    add_background_object(create_aquabrick3_708(3776, 240), 3);
    add_background_object(create_aquabrick1_693(3840, 368), 3);
    add_background_object(create_aquabrick1_693(3776, 368), 3);
    add_background_object(create_aquabrick3_708(3776, 176), 3);
    add_background_object(create_aquabrick3_708(3904, 304), 3);
    add_background_object(create_aquabrick3_708(3904, 240), 3);
    add_background_object(create_aquabrick1_693(3968, 368), 3);
    add_background_object(create_aquabrick1_693(3904, 368), 3);
    add_background_object(create_aquabrick3_708(3904, 176), 3);
    add_background_object(create_aquabrick3_708(4160, 304), 3);
    add_background_object(create_aquabrick3_708(4160, 240), 3);
    add_background_object(create_aquabrick1_693(4224, 368), 3);
    add_background_object(create_aquabrick1_693(4160, 368), 3);
    add_background_object(create_aquabrick3_708(4160, 176), 3);
    add_background_object(create_aquabrick3_708(4288, 304), 3);
    add_background_object(create_aquabrick3_708(4288, 240), 3);
    add_background_object(create_aquabrick3_708(4288, 176), 3);
    add_background_object(create_aquabrickarch1_686(4224, 480), 3);
    add_background_object(create_aquabrickarch3_722(4096, 400), 3);
    add_background_object(create_aquabrickarch2_707(4080, 592), 3);
    add_background_object(create_aquabrickarch1_686(4080, 720), 3);
    add_background_object(create_lightray1_676(3576, 400), 3);
    add_background_object(create_lightray2_683(3528, 496), 3);
    add_background_object(create_lightray1_676(3560, 432), 3);
    add_background_object(create_lightray2_683(3688, 432), 3);
    add_background_object(create_lightray1_676(3704, 400), 3);
    add_background_object(create_lightray1_676(3544, 464), 3);
    add_background_object(create_aquaplant2_711(4872, 672), 3);
    add_background_object(create_aquaplant1_687(4728, 704), 3);
    add_background_object(create_aquabrick11_705(4544, 928), 3);
    add_background_object(create_aquabrick1_693(4608, 928), 3);
    add_background_object(create_aquabrick1_693(4736, 928), 3);
    add_background_object(create_aquabrick11_705(4672, 928), 3);
    add_background_object(create_aquabrick11_705(4800, 928), 3);
    add_background_object(create_aquabrick1_693(4864, 928), 3);
    add_background_object(create_aquabrick11_705(4928, 928), 3);
    add_background_object(create_aquabrick1_693(4992, 928), 3);
    add_background_object(create_aquabrick16_701(4536, 864), 3);
    add_background_object(create_aquabrick2_723(4544, 880), 3);
    add_background_object(create_aquabrick6_726(4736, 880), 3);
    add_background_object(create_aquabrick16_701(4728, 896), 3);
    add_background_object(create_aquabrick13_729(4784, 880), 3);
    add_background_object(create_aquabrick15_702(4784, 896), 3);
    add_background_object(create_aquabrick2_723(4736, 912), 3);
    add_background_object(create_aquabrick16_701(3920, 616), 3);
    add_background_object(create_aquabrick21_700(6208, 704), 3);
    add_background_object(create_aquabrick14_710(6192, 736), 3);
    add_background_object(create_atsewerpipe3_735(4800, 800), 3);
    add_background_object(create_atsewerpipe2_734(3752, 616), 3);
    add_background_object(create_atsewerpipe3_735(3784, 632), 3);
    add_background_object(create_atsewerpipe7_736(3816, 632), 3);
    add_background_object(create_atsewerpipe6_689(3832, 664), 3);
    add_background_object(create_atsewerpipe6_689(3832, 696), 3);
    add_background_object(create_atsewerpipe6_689(3832, 728), 3);
    add_background_object(create_atsewerpipe6_689(3832, 792), 3);
    add_background_object(create_atsewerpipe4_717(3912, 648), 3);
    add_background_object(create_atsewerpipe5_737(3880, 664), 3);
    add_background_object(create_atsewerpipe6_689(3880, 696), 3);
    add_background_object(create_atsewerpipe6_689(3880, 728), 3);
    add_background_object(create_atsewerpipe6_689(3880, 792), 3);
    add_background_object(create_atsewerpipe5_737(4496, 816), 3);
    add_background_object(create_atsewerpipe3_735(4528, 816), 3);
    add_background_object(create_atsewerpipe7_736(4560, 816), 3);
    add_background_object(create_atsewerpipe6_689(4576, 848), 3);
    add_background_object(create_atsewerpipe4_717(4216, 768), 3);
    add_background_object(create_atsewerpipe3_735(4176, 784), 3);
    add_background_object(create_atsewerpipe5_737(4232, 736), 3);
    add_background_object(create_atsewerpipe3_735(4264, 736), 3);
    add_background_object(create_atsewerpipe3_735(4296, 736), 3);
    add_background_object(create_atsewerpipe3_735(4184, 784), 3);
    add_background_object(create_aquabrick13_729(6192, 688), 3);
    add_background_object(create_aquabrick2_723(6208, 688), 3);
    add_background_object(create_aquabrick2_723(6272, 688), 3);
    add_background_object(create_atsewerpipe1_688(6336, 560), 3);
    add_background_object(create_aquabrick2_723(6336, 688), 3);
    add_background_object(create_aquabrick2_723(6400, 688), 3);
    add_background_object(create_aquabrick1_693(6400, 560), 3);
    add_background_object(create_aquabrick1_693(6336, 560), 3);
    add_background_object(create_aquabrick1_693(6272, 560), 3);
    add_background_object(create_aquabrick1_693(6208, 560), 3);
    add_background_object(create_aquabrick15_702(6192, 560), 3);
    add_background_object(create_aquabrick21_700(6208, 432), 3);
    add_background_object(create_aquabrick14_710(6192, 496), 3);
    add_background_object(create_aquabrick14_710(6192, 432), 3);
    add_background_object(create_aquabrick1_693(6400, 704), 3);
    add_background_object(create_aquabrick1_693(6336, 704), 3);
    add_background_object(create_aquabrick1_693(6272, 704), 3);
    add_background_object(create_aquabrick1_693(6208, 704), 3);
    add_background_object(create_aquabrick14_710(6192, 704), 3);
    add_background_object(create_aquabrickslope1_714(5952, 864), 3);
    add_background_object(create_aquabrickslope2_715(6080, 896), 3);
    add_background_object(create_aquabrick3_708(4672, 496), 3);
    add_background_object(create_aquabrick3_708(4672, 432), 3);
    add_background_object(create_aquabrick3_708(4800, 496), 3);
    add_background_object(create_aquabrick3_708(4800, 432), 3);
    add_background_object(create_aquabrick4_724(4984, 432), 3);
    add_background_object(create_aquabrick4_724(4984, 496), 3);
    add_background_object(create_aquabrick1_693(4992, 400), 3);
    add_background_object(create_aquabrick1_693(6016, 400), 3);
    add_background_object(create_aquabrick1_693(6144, 400), 3);
    add_background_object(create_aquabrick21_700(6208, 304), 3);
    add_background_object(create_aquabrick3_708(6336, 304), 3);
    add_background_object(create_aquabrick3_708(6208, 304), 3);
    add_background_object(create_aquabrick3_708(6080, 304), 3);
    add_background_object(create_aquabrick11_705(6144, 368), 3);
    add_background_object(create_aquabrick1_693(6080, 368), 3);
    add_background_object(create_aquabrick11_705(6080, 400), 3);
    add_background_object(create_aquabrick11_705(6016, 368), 3);
    add_background_object(create_aquabrick11_705(5952, 400), 3);
    add_background_object(create_aquabrick11_705(4992, 368), 3);
    add_background_object(create_aquabrick1_693(5952, 368), 3);
    add_background_object(create_aquabrick5_699(4864, 304), 3);
    add_background_object(create_aquabrick3_708(5952, 304), 3);
    add_background_object(create_aquabrick3_708(4928, 304), 3);
    add_background_object(create_aquabrick3_708(4416, 368), 3);
    add_background_object(create_aquabrick3_708(4416, 304), 3);
    add_background_object(create_aquabrick3_708(4544, 368), 3);
    add_background_object(create_aquabrick3_708(4544, 304), 3);
    add_background_object(create_aquabrick3_708(4672, 368), 3);
    add_background_object(create_aquabrick3_708(4672, 304), 3);
    add_background_object(create_aquabrick3_708(4736, 368), 3);
    add_background_object(create_aquabrick3_708(4736, 304), 3);
    add_background_object(create_aquabrick3_708(4416, 176), 3);
    add_background_object(create_aquabrick3_708(4544, 176), 3);
    add_background_object(create_aquabrick3_708(4672, 176), 3);
    add_background_object(create_aquabrick3_708(4800, 176), 3);
    add_background_object(create_aquabrick3_708(4928, 176), 3);
    add_background_object(create_aquabrick3_708(5952, 176), 3);
    add_background_object(create_aquabrick3_708(6080, 176), 3);
    add_background_object(create_aquabrick3_708(6208, 176), 3);
    add_background_object(create_aquabrick3_708(6336, 176), 3);
    add_background_object(create_atsewerpipe1_688(6336, 800), 3);
    add_background_object(create_aquabrick2_723(6208, 928), 3);
    add_background_object(create_aquabrick2_723(6272, 928), 3);
    add_background_object(create_aquabrick2_723(6336, 928), 3);
    add_background_object(create_aquabrick2_723(6400, 928), 3);
    add_background_object(create_aquabrick1_693(6400, 944), 3);
    add_background_object(create_aquabrick1_693(6272, 944), 3);
    add_background_object(create_aquabrick1_693(4992, 896), 3);
    add_background_object(create_aquabrick11_705(6336, 944), 3);
    add_background_object(create_aquabrick3_708(5952, 944), 3);
    add_background_object(create_aquabrick3_708(5952, 1008), 3);
    add_background_object(create_aquabrick3_708(5952, 1072), 3);
    add_background_object(create_aquabrick3_708(6080, 1008), 3);
    add_background_object(create_aquabrick3_708(6080, 1072), 3);
    add_background_object(create_aquabrick3_708(6208, 976), 3);
    add_background_object(create_aquabrick3_708(6208, 1040), 3);
    add_background_object(create_aquabrick3_708(6208, 1104), 3);
    add_background_object(create_aquabrick3_708(6080, 1136), 3);
    add_background_object(create_aquabrick3_708(5952, 1136), 3);
    add_background_object(create_aquabrick3_708(4544, 1088), 3);
    add_background_object(create_aquabrick3_708(4672, 1088), 3);
    add_background_object(create_aquabrick3_708(4800, 1088), 3);
    add_background_object(create_aquabrick3_708(4928, 1088), 3);
    add_background_object(create_aquabrick6_726(6464, 688), 3);
    add_background_object(create_aquabrick4_724(6456, 704), 3);
    add_background_object(create_aquabrick4_724(6456, 736), 3);
    add_background_object(create_aquabrick16_701(6456, 560), 3);
    add_background_object(create_aquabrick4_724(6456, 496), 3);
    add_background_object(create_aquabrick4_724(6456, 432), 3);
    add_background_object(create_aquabrick3_708(6464, 304), 3);
    add_background_object(create_aquabrick3_708(6464, 176), 3);
    add_background_object(create_aquabrick3_708(4416, 240), 3);
    add_background_object(create_aquabrick3_708(4544, 240), 3);
    add_background_object(create_aquabrick3_708(4672, 240), 3);
    add_background_object(create_aquabrick3_708(4800, 240), 3);
    add_background_object(create_aquabrick3_708(4928, 240), 3);
    add_background_object(create_aquabrick3_708(5952, 240), 3);
    add_background_object(create_aquabrick3_708(6080, 240), 3);
    add_background_object(create_aquabrick3_708(6208, 240), 3);
    add_background_object(create_aquabrick3_708(6336, 240), 3);
    add_background_object(create_aquabrick3_708(6464, 240), 3);
    add_background_object(create_aquabrick3_708(6592, 304), 3);
    add_background_object(create_aquabrick3_708(6592, 176), 3);
    add_background_object(create_aquabrick3_708(6592, 240), 3);
    add_background_object(create_aquabrick3_708(6720, 176), 3);
    add_background_object(create_aquabrick3_708(6720, 240), 3);
    add_background_object(create_aquabrick1_693(5056, 928), 3);
    add_background_object(create_aquabrick6_726(5056, 880), 3);
    add_background_object(create_aquabrick16_701(5048, 896), 3);
    add_background_object(create_aquabrick2_723(5056, 912), 3);
    add_background_object(create_aquabrick11_705(5120, 928), 3);
    add_background_object(create_aquabrick2_723(5120, 912), 3);
    add_background_object(create_aquabrick3_708(5056, 960), 3);
    add_background_object(create_aquabrick3_708(5056, 1024), 3);
    add_background_object(create_aquabrick3_708(5056, 1152), 3);
    add_background_object(create_aquabrick3_708(5184, 960), 3);
    add_background_object(create_aquabrick3_708(5184, 1024), 3);
    add_background_object(create_aquabrick3_708(5184, 1152), 3);
    add_background_object(create_aquabrick3_708(5056, 1088), 3);
    add_background_object(create_aquabrick3_708(5184, 1088), 3);
    add_background_object(create_aquabrick3_708(5312, 960), 3);
    add_background_object(create_aquabrick3_708(5312, 1024), 3);
    add_background_object(create_aquabrick3_708(5312, 1152), 3);
    add_background_object(create_aquabrick3_708(5312, 1088), 3);
    add_background_object(create_aquabrick11_705(5248, 928), 3);
    add_background_object(create_aquabrick21_700(5312, 832), 3);
    add_background_object(create_aquabrick21_700(5312, 704), 3);
    add_background_object(create_aquabrick14_710(5296, 672), 3);
    add_background_object(create_aquabrick14_710(5296, 800), 3);
    add_background_object(create_aquabrick14_710(5296, 864), 3);
    add_background_object(create_aquabrick2_723(5248, 912), 3);
    add_background_object(create_aquabrick1_693(5056, 400), 3);
    add_background_object(create_aquabrick1_693(5056, 368), 3);
    add_background_object(create_aquabrick3_708(5056, 304), 3);
    add_background_object(create_aquabrick3_708(5056, 176), 3);
    add_background_object(create_aquabrick3_708(5056, 240), 3);
    add_background_object(create_aquabrick1_693(5120, 400), 3);
    add_background_object(create_aquabrick11_705(5120, 368), 3);
    add_background_object(create_aquabrick21_700(5312, 576), 3);
    add_background_object(create_aquabrick14_710(5296, 544), 3);
    add_background_object(create_aquabrick14_710(5296, 608), 3);
    add_background_object(create_aquabrick13_729(5264, 744), 3);
    add_background_object(create_aquabrickslope1_714(5312, 528), 3);
    add_background_object(create_aquabrickslope2_715(5440, 560), 3);
    add_background_object(create_aquabrick13_729(5296, 528), 3);
    add_background_object(create_aquabrick5_699(5440, 640), 3);
    add_background_object(create_aquabrickslope1_714(5312, 416), 3);
    add_background_object(create_aquabrickslope2_715(5440, 448), 3);
    add_background_object(create_aquabrick1_693(5184, 400), 3);
    add_background_object(create_aquabrick1_693(5184, 368), 3);
    add_background_object(create_aquabrick3_708(5184, 304), 3);
    add_background_object(create_aquabrick3_708(5184, 176), 3);
    add_background_object(create_aquabrick3_708(5184, 240), 3);
    add_background_object(create_aquabrick1_693(5248, 400), 3);
    add_background_object(create_aquabrick11_705(5248, 368), 3);
    add_background_object(create_aquabrick1_693(5312, 400), 3);
    add_background_object(create_aquabrick1_693(5312, 368), 3);
    add_background_object(create_aquabrick3_708(5312, 304), 3);
    add_background_object(create_aquabrick3_708(5312, 176), 3);
    add_background_object(create_aquabrick3_708(5312, 240), 3);
    add_background_object(create_aquabrick1_693(5376, 400), 3);
    add_background_object(create_aquabrick11_705(5376, 368), 3);
    add_background_object(create_aquabrick3_708(5440, 304), 3);
    add_background_object(create_aquabrick3_708(5440, 176), 3);
    add_background_object(create_aquabrick3_708(5440, 240), 3);
    add_background_object(create_atsewerpipe6_689(5304, 464), 3);
    add_background_object(create_atsewerpipe6_689(5304, 496), 3);
    add_background_object(create_aquabrick11_705(5824, 880), 3);
    add_background_object(create_aquabrick2_723(5824, 864), 3);
    add_background_object(create_aquabrick2_723(5888, 864), 3);
    add_background_object(create_aquabrick1_693(5888, 880), 3);
    add_background_object(create_aquabrick3_708(5824, 912), 3);
    add_background_object(create_aquabrick3_708(5824, 976), 3);
    add_background_object(create_aquabrick3_708(5824, 1040), 3);
    add_background_object(create_aquabrick4_724(5560, 672), 3);
    add_background_object(create_aquabrick1_693(5440, 400), 3);
    add_background_object(create_aquabrick1_693(5440, 368), 3);
    add_background_object(create_aquabrick1_693(5504, 368), 3);
    add_background_object(create_aquabrick11_705(5504, 400), 3);
    add_background_object(create_aquabrick16_701(5560, 496), 3);
    add_background_object(create_aquabrick4_724(5560, 432), 3);
    add_background_object(create_aquabrick1_693(5888, 400), 3);
    add_background_object(create_aquabrick11_705(5888, 368), 3);
    add_background_object(create_aquabrick11_705(5824, 400), 3);
    add_background_object(create_aquabrick1_693(5824, 368), 3);
    add_background_object(create_aquabrick3_708(5824, 304), 3);
    add_background_object(create_aquabrick3_708(5824, 176), 3);
    add_background_object(create_aquabrick3_708(5824, 240), 3);
    add_background_object(create_aquabrick1_693(5760, 400), 3);
    add_background_object(create_aquabrick11_705(5760, 368), 3);
    add_background_object(create_aquabrick11_705(5696, 400), 3);
    add_background_object(create_aquabrick1_693(5696, 368), 3);
    add_background_object(create_aquabrick3_708(5696, 304), 3);
    add_background_object(create_aquabrick3_708(5696, 176), 3);
    add_background_object(create_aquabrick3_708(5696, 240), 3);
    add_background_object(create_aquabrick1_693(5632, 400), 3);
    add_background_object(create_aquabrick11_705(5632, 368), 3);
    add_background_object(create_aquabrick11_705(5568, 400), 3);
    add_background_object(create_aquabrick1_693(5568, 368), 3);
    add_background_object(create_aquabrick3_708(5568, 304), 3);
    add_background_object(create_aquabrick3_708(5568, 176), 3);
    add_background_object(create_aquabrick3_708(5568, 240), 3);
    add_background_object(create_aquabrick3_708(5824, 1104), 3);
    add_background_object(create_aquabrick3_708(5824, 1168), 3);
    add_background_object(create_aquabrick11_705(5696, 880), 3);
    add_background_object(create_aquabrick2_723(5696, 864), 3);
    add_background_object(create_aquabrick9_738(5568, 600), 3);
    add_background_object(create_aquabrick2_723(5760, 864), 3);
    add_background_object(create_aquabrick1_693(5760, 880), 3);
    add_background_object(create_aquabrick3_708(5568, 1120), 3);
    add_background_object(create_aquabrick3_708(5440, 1120), 3);
    add_background_object(create_aquabrick3_708(5568, 1184), 3);
    add_background_object(create_aquabrick3_708(5440, 1184), 3);
    add_background_object(create_aquabrick15_702(5296, 432), 3);
    add_background_object(create_aquabrick5_699(5440, 768), 3);
    add_background_object(create_aquabrick4_724(5560, 736), 3);
    add_background_object(create_aquabrick4_724(5560, 800), 3);
    add_background_object(create_aquabrick5_699(5440, 896), 3);
    add_background_object(create_aquabrick5_699(5440, 992), 3);
    add_background_object(create_aquabrick3_708(5312, 1216), 3);
    add_background_object(create_aquabrick3_708(5440, 1248), 3);
    add_background_object(create_aquabrick3_708(5568, 1248), 3);
    add_background_object(create_aquabrick1_693(5568, 1088), 3);
    add_background_object(create_aquabrick1_693(5632, 1088), 3);
    add_background_object(create_aquabrick4_724(5560, 864), 3);
    add_background_object(create_aquabrick4_724(5560, 928), 3);
    add_background_object(create_aquabrick4_724(5560, 992), 3);
    add_background_object(create_aquabrick16_701(5560, 1056), 3);
    add_background_object(create_aquabrick2_723(5568, 1072), 3);
    add_background_object(create_aquabrick2_723(5632, 1072), 3);
    add_background_object(create_aquabrick13_729(5680, 864), 3);
    add_background_object(create_aquabrick14_710(5680, 880), 3);
    add_background_object(create_atsewerpipe3_735(4616, 720), 3);
    add_background_object(create_atsewerpipe4_717(4648, 704), 3);
    add_background_object(create_atsewerpipe6_689(4664, 672), 3);
    add_background_object(create_atsewerpipe6_689(4664, 640), 3);
    add_background_object(create_atsewerpipe5_737(4664, 608), 3);
    add_background_object(create_atsewerpipe3_735(4696, 608), 3);
    add_background_object(create_atsewerpipe4_717(4728, 592), 3);
    add_background_object(create_atsewerpipe2_734(4624, 736), 3);
    add_background_object(create_atsewerpipe3_735(4656, 752), 3);
    add_background_object(create_atsewerpipe3_735(4688, 752), 3);
    add_background_object(create_atsewerpipe6_689(4624, 688), 3);
    add_background_object(create_atsewerpipe6_689(4624, 672), 3);
    add_background_object(create_atsewerpipe7_736(4608, 640), 3);
    add_background_object(create_atsewerpipe3_735(4576, 640), 3);
    add_background_object(create_atsewerpipe3_735(4544, 640), 3);
    add_background_object(create_atsewerpipe2_734(4512, 624), 3);
    add_background_object(create_atsewerpipe2_734(4408, 760), 3);
    add_background_object(create_atsewerpipe3_735(4440, 776), 3);
    add_background_object(create_atsewerpipe3_735(4472, 776), 3);
    add_background_object(create_atsewerpipe4_717(4504, 760), 3);
    add_background_object(create_aquabrick9_738(5592, 608), 3);
    add_background_object(create_atsewerpipe3_735(5584, 504), 3);
    add_background_object(create_atsewerpipe3_735(5616, 504), 3);
    add_background_object(create_atsewerpipe4_717(5648, 488), 3);
    add_background_object(create_atsewerpipe6_689(5664, 456), 3);
    add_background_object(create_atsewerpipe2_734(5632, 432), 3);
    add_background_object(create_atsewerpipe3_735(5680, 448), 3);
    add_background_object(create_atsewerpipe3_735(5712, 448), 3);
    add_background_object(create_atsewerpipe3_735(5744, 448), 3);
    add_background_object(create_atsewerpipe4_717(5776, 432), 3);
    add_background_object(create_atsewerpipe3_735(6160, 704), 3);
    add_background_object(create_atsewerpipe3_735(6128, 704), 3);
    add_background_object(create_atsewerpipe2_734(6096, 688), 3);
    add_background_object(create_atsewerpipe6_689(6096, 656), 3);
    add_background_object(create_atsewerpipe6_689(6096, 624), 3);
    add_background_object(create_atsewerpipe6_689(6096, 592), 3);
    add_background_object(create_atsewerpipe6_689(6096, 560), 3);
    add_background_object(create_atsewerpipe7_736(6080, 528), 3);
    add_background_object(create_atsewerpipe3_735(6048, 528), 3);
    add_background_object(create_atsewerpipe2_734(5984, 512), 3);
    add_background_object(create_atsewerpipe6_689(5984, 480), 3);
    add_background_object(create_atsewerpipe6_689(5984, 448), 3);
    add_background_object(create_atsewerpipe3_735(6160, 568), 3);
    add_background_object(create_atsewerpipe3_735(6128, 568), 3);
    add_background_object(create_atsewerpipe3_735(6096, 568), 3);
    add_background_object(create_atsewerpipe3_735(6064, 568), 3);
    add_background_object(create_atsewerpipe2_734(6032, 552), 3);
    add_background_object(create_atsewerpipe6_689(6032, 520), 3);
    add_background_object(create_atsewerpipe3_735(6016, 528), 3);
    add_background_object(create_atsewerpipe5_737(6032, 488), 3);
    add_background_object(create_atsewerpipe3_735(6064, 488), 3);
    add_background_object(create_atsewerpipe3_735(6096, 488), 3);
    add_background_object(create_atsewerpipe4_717(6128, 472), 3);
    add_background_object(create_atsewerpipe6_689(6144, 440), 3);
    add_background_object(create_aquabrick3_708(512, 496), 3);
    add_background_object(create_aquabrick3_708(640, 496), 3);
    add_background_object(create_aquabrick3_708(384, 496), 3);
    add_background_object(create_aquabrick3_708(256, 496), 3);
    add_background_object(create_aquabrick3_708(768, 496), 3);
    add_background_object(create_aquabrick3_708(640, 432), 3);
    add_background_object(create_aquabrick3_708(768, 368), 3);
    add_background_object(create_atcolumn_721(6592, 432), 3);
    add_background_object(create_atcolumn_721(6592, 528), 3);
    add_background_object(create_atcolumn_721(6592, 624), 3);
    add_background_object(create_atcolumn_721(6592, 720), 3);
    add_background_object(create_atcolumn_721(6592, 816), 3);
    add_background_object(create_atcolumn_721(6592, 912), 3);
    add_background_object(create_atcolumn_721(6592, 1008), 3);
    add_background_object(create_atcolumn_721(6592, 1104), 3);
    add_background_object(create_atcolumn_721(6592, 1200), 3);
    add_background_object(create_atcolumn_721(6592, 1296), 3);
    add_background_object(create_aquabrick21_700(6912, 432), 3);
    add_background_object(create_aquabrick14_710(6896, 496), 3);
    add_background_object(create_aquabrick21_700(6784, 304), 3);
    add_background_object(create_aquabrick3_708(6848, 176), 3);
    add_background_object(create_aquabrick3_708(6848, 240), 3);
    add_background_object(create_aquabrick14_710(6896, 432), 3);
    add_background_object(create_aquabrick21_700(6784, 560), 3);
    add_background_object(create_aquabrick14_710(6768, 624), 3);
    add_background_object(create_aquabrick14_710(6768, 560), 3);
    add_background_object(create_aquabrick21_700(6784, 688), 3);
    add_background_object(create_aquabrick14_710(6768, 752), 3);
    add_background_object(create_aquabrick14_710(6768, 688), 3);
    add_background_object(create_aquabrick21_700(6784, 816), 3);
    add_background_object(create_aquabrick14_710(6768, 880), 3);
    add_background_object(create_aquabrick14_710(6768, 816), 3);
    add_background_object(create_aquabrick21_700(6784, 944), 3);
    add_background_object(create_aquabrick14_710(6768, 1008), 3);
    add_background_object(create_aquabrick14_710(6768, 944), 3);
    add_background_object(create_aquabrick5_699(6336, 976), 3);
    add_background_object(create_aquabrick3_708(6208, 1168), 3);
    add_background_object(create_aquabrick6_726(6464, 928), 3);
    add_background_object(create_aquabrick4_724(6456, 944), 3);
    add_background_object(create_aquabrick4_724(6456, 1008), 3);
    add_background_object(create_aquabrick4_724(6456, 1072), 3);
    add_background_object(create_aquabrick4_724(6456, 1136), 3);
    add_background_object(create_aquabrick1_693(6208, 800), 3);
    add_background_object(create_aquabrick15_702(6192, 800), 3);
    add_background_object(create_aquabrick1_693(6272, 800), 3);
    add_background_object(create_aquabrick1_693(6336, 800), 3);
    add_background_object(create_aquabrick1_693(6400, 800), 3);
    add_background_object(create_aquabrick16_701(6456, 800), 3);
    add_background_object(create_aquabrick1_693(6400, 1232), 3);
    add_background_object(create_aquabrick1_693(6336, 1232), 3);
    add_background_object(create_aquabrick1_693(6272, 1232), 3);
    add_background_object(create_aquabrick1_693(6208, 1232), 3);
    add_background_object(create_aquabrick4_724(6456, 1200), 3);
    add_background_object(create_aquabrick16_701(6456, 1232), 3);
    add_background_object(create_aquabrick21_700(6784, 1072), 3);
    add_background_object(create_aquabrick14_710(6768, 1072), 3);
    add_background_object(create_aquabrick5_699(6080, 1232), 3);
    add_background_object(create_aquabrick3_708(6080, 1168), 3);
    add_background_object(create_aquabrick3_708(5952, 1200), 3);
    add_background_object(create_aquabrick3_708(5824, 1232), 3);
    add_background_object(create_aquabrick3_708(5952, 1264), 3);
    add_background_object(create_aquabrick3_708(5952, 1328), 3);
    add_background_object(create_aquabrick3_708(5952, 1392), 3);
    add_background_object(create_aquabrick4_724(6200, 1264), 3);
    add_background_object(create_aquabrick4_724(6200, 1328), 3);
    add_background_object(create_aquabrick4_724(6200, 1392), 3);
    add_background_object(create_aquabrick2_723(6336, 1440), 3);
    add_background_object(create_aquabrick2_723(6272, 1440), 3);
    add_background_object(create_aquabrick2_723(6208, 1440), 3);
    add_background_object(create_aquabrick2_723(6400, 1440), 3);
    add_background_object(create_aquabrick6_726(6464, 1440), 3);
    add_background_object(create_aquabrick5_699(6848, 1072), 3);
    add_background_object(create_aquabrick5_699(6848, 944), 3);
    add_background_object(create_aquabrick5_699(6848, 816), 3);
    add_background_object(create_aquabrick5_699(6848, 688), 3);
    add_background_object(create_aquabrick3_708(6912, 368), 3);
    add_background_object(create_aquabrick3_708(6912, 624), 3);
    add_background_object(create_aquabrick3_708(6912, 560), 3);
    add_background_object(create_aquabrick3_708(7040, 496), 3);
    add_background_object(create_aquabrick3_708(7040, 432), 3);
    add_background_object(create_aquabrick3_708(7040, 368), 3);
    add_background_object(create_aquabrick3_708(7040, 624), 3);
    add_background_object(create_aquabrick3_708(7040, 560), 3);
    add_background_object(create_aquabrick3_708(6848, 304), 3);
    add_background_object(create_aquabrick3_708(6720, 304), 3);
    add_background_object(create_aquabrick13_729(6768, 544), 3);
    add_background_object(create_aquabrick2_723(6784, 544), 3);
    add_background_object(create_aquabrick2_723(6848, 544), 3);
    add_background_object(create_aquabrick1_693(7104, 1360), 3);
    add_background_object(create_aquabrick1_693(7040, 1360), 3);
    add_background_object(create_aquabrick13_729(7024, 1344), 3);
    add_background_object(create_aquabrick2_723(7040, 1344), 3);
    add_background_object(create_aquabrick15_702(7024, 1360), 3);
    add_background_object(create_aquabrick2_723(7104, 1344), 3);
    add_background_object(create_aquabrick4_724(6968, 1072), 3);
    add_background_object(create_aquabrick4_724(6968, 1008), 3);
    add_background_object(create_aquabrick4_724(6968, 944), 3);
    add_background_object(create_aquabrick4_724(6968, 880), 3);
    add_background_object(create_aquabrick4_724(6968, 816), 3);
    add_background_object(create_aquabrick4_724(6968, 752), 3);
    add_background_object(create_aquabrick4_724(6968, 688), 3);
    add_background_object(create_atcolumn_721(7136, 1104), 3);
    add_background_object(create_atcolumn_721(7136, 1200), 3);
    add_background_object(create_aquabrick3_708(7168, 1392), 3);
    add_background_object(create_aquabrick1_693(7232, 1360), 3);
    add_background_object(create_aquabrick1_693(7168, 1360), 3);
    add_background_object(create_aquabrick2_723(7168, 1344), 3);
    add_background_object(create_aquabrick2_723(7232, 1344), 3);
    add_background_object(create_atcolumn_721(7136, 1008), 3);
    add_background_object(create_atcolumn_721(7136, 912), 3);
    add_background_object(create_atcolumn_721(7136, 816), 3);
    add_background_object(create_atcolumn_721(7136, 720), 3);
    add_background_object(create_aquabrick1_693(6976, 688), 3);
    add_background_object(create_aquabrick3_708(7168, 496), 3);
    add_background_object(create_aquabrick3_708(7168, 432), 3);
    add_background_object(create_aquabrick3_708(7168, 368), 3);
    add_background_object(create_aquabrick3_708(7168, 624), 3);
    add_background_object(create_aquabrick3_708(7168, 560), 3);
    add_background_object(create_lightray1_676(5880, 432), 3);
    add_background_object(create_lightray1_676(5864, 464), 3);
    add_background_object(create_lightray2_683(5832, 528), 3);
    add_background_object(create_lightray1_676(5848, 496), 3);
    add_background_object(create_lightray1_676(6776, 432), 3);
    add_background_object(create_lightray1_676(6760, 464), 3);
    add_background_object(create_lightray2_683(6744, 496), 3);
    add_background_object(create_aquaplant1_687(6776, 512), 3);
    add_background_object(create_aquabrick3_708(5696, 1104), 3);
    add_background_object(create_aquabrick3_708(5696, 1168), 3);
    add_background_object(create_aquabrick3_708(5696, 1232), 3);
    add_background_object(create_aquabrick14_710(5680, 944), 3);
    add_background_object(create_aquabrick14_710(5680, 1008), 3);
    add_background_object(create_aquabrick1_693(6848, 1168), 3);
    add_background_object(create_aquabrick1_693(6784, 1168), 3);
    add_background_object(create_aquabrick1_693(6912, 1168), 3);
    add_background_object(create_aquabrick4_724(6968, 1136), 3);
    add_background_object(create_aquabrick14_710(6768, 1136), 3);
    add_background_object(create_lightray1_676(6048, 432), 3);
    add_background_object(create_lightray1_676(6032, 464), 3);
    add_background_object(create_lightray2_683(6016, 496), 3);
    add_background_object(create_aquabrick3_708(7296, 1392), 3);
    add_background_object(create_aquabrick14_710(7280, 1296), 3);
    add_background_object(create_aquabrick14_710(7280, 1232), 3);
    add_background_object(create_aquabrick3_708(7424, 1648), 3);
    add_background_object(create_aquabrick3_708(7424, 1584), 3);
    add_background_object(create_aquabrick14_710(7280, 1168), 3);
    add_background_object(create_aquabrick14_710(7280, 1104), 3);
    add_background_object(create_aquabrick1_693(7296, 688), 3);
    add_background_object(create_aquabrick1_693(7360, 688), 3);
    add_background_object(create_aquabrick3_708(7296, 496), 3);
    add_background_object(create_aquabrick3_708(7296, 432), 3);
    add_background_object(create_aquabrick3_708(7296, 368), 3);
    add_background_object(create_aquabrick3_708(7296, 624), 3);
    add_background_object(create_aquabrick3_708(7296, 560), 3);
    add_background_object(create_aquabrick3_708(6976, 176), 3);
    add_background_object(create_aquabrick3_708(6976, 240), 3);
    add_background_object(create_aquabrick3_708(6976, 304), 3);
    add_background_object(create_aquabrick3_708(7104, 176), 3);
    add_background_object(create_aquabrick3_708(7104, 240), 3);
    add_background_object(create_aquabrick3_708(7104, 304), 3);
    add_background_object(create_aquabrick3_708(7232, 176), 3);
    add_background_object(create_aquabrick3_708(7232, 240), 3);
    add_background_object(create_aquabrick3_708(7232, 304), 3);
    add_background_object(create_aquabrick3_708(3648, 112), 3);
    add_background_object(create_aquabrick3_708(3776, 112), 3);
    add_background_object(create_aquabrick3_708(3904, 112), 3);
    add_background_object(create_aquabrick3_708(4160, 112), 3);
    add_background_object(create_aquabrick3_708(4288, 112), 3);
    add_background_object(create_aquabrick3_708(4416, 112), 3);
    add_background_object(create_aquabrick3_708(4544, 112), 3);
    add_background_object(create_aquabrick3_708(4672, 112), 3);
    add_background_object(create_aquabrick3_708(4800, 112), 3);
    add_background_object(create_aquabrick3_708(4928, 112), 3);
    add_background_object(create_aquabrick3_708(5952, 112), 3);
    add_background_object(create_aquabrick3_708(6080, 112), 3);
    add_background_object(create_aquabrick3_708(6208, 112), 3);
    add_background_object(create_aquabrick3_708(6336, 112), 3);
    add_background_object(create_aquabrick3_708(6464, 112), 3);
    add_background_object(create_aquabrick3_708(6592, 112), 3);
    add_background_object(create_aquabrick3_708(6720, 112), 3);
    add_background_object(create_aquabrick3_708(5056, 112), 3);
    add_background_object(create_aquabrick3_708(5184, 112), 3);
    add_background_object(create_aquabrick3_708(5312, 112), 3);
    add_background_object(create_aquabrick3_708(5440, 112), 3);
    add_background_object(create_aquabrick3_708(5824, 112), 3);
    add_background_object(create_aquabrick3_708(5696, 112), 3);
    add_background_object(create_aquabrick3_708(5568, 112), 3);
    add_background_object(create_aquabrick3_708(6848, 112), 3);
    add_background_object(create_aquabrick3_708(6976, 112), 3);
    add_background_object(create_aquabrick3_708(7104, 112), 3);
    add_background_object(create_aquabrick3_708(7232, 112), 3);
    add_background_object(create_aquabrickslope1_714(7296, 1056), 3);
    add_background_object(create_aquabrickslope2_715(7424, 1088), 3);
    add_background_object(create_aquabrick14_710(7280, 1072), 3);
    add_background_object(create_aquabrick13_729(7280, 1056), 3);
    add_background_object(create_aquabrick3_708(7424, 1712), 3);
    add_background_object(create_aquabrick3_708(5824, 1296), 3);
    add_background_object(create_aquabrick3_708(5824, 1360), 3);
    add_background_object(create_aquabrick3_708(5696, 1296), 3);
    add_background_object(create_aquabrick3_708(7424, 1776), 3);
    add_background_object(create_aquabrick3_708(7424, 1808), 3);
    add_background_object(create_aquabrick3_708(4544, 1216), 3);
    add_background_object(create_aquabrick3_708(4672, 1216), 3);
    add_background_object(create_aquabrick3_708(4800, 1216), 3);
    add_background_object(create_aquabrick3_708(4928, 1216), 3);
    add_background_object(create_aquabrick3_708(5056, 1216), 3);
    add_background_object(create_aquabrick3_708(5184, 1216), 3);
    add_background_object(create_aquabrick3_708(4544, 1280), 3);
    add_background_object(create_aquabrick3_708(4672, 1280), 3);
    add_background_object(create_aquabrick3_708(4800, 1280), 3);
    add_background_object(create_aquabrick3_708(4928, 1280), 3);
    add_background_object(create_aquabrick3_708(5056, 1280), 3);
    add_background_object(create_aquabrick3_708(5184, 1280), 3);
    add_background_object(create_aquabrick3_708(5312, 1280), 3);
    add_background_object(create_aquabrick3_708(5440, 1312), 3);
    add_background_object(create_aquabrick3_708(5568, 1312), 3);
    add_background_object(create_aquabrick3_708(5696, 1360), 3);
    add_background_object(create_aquabrick2_723(7552, 1120), 3);
    add_background_object(create_aquabrick1_693(7616, 1136), 3);
    add_background_object(create_aquabrick2_723(7616, 1120), 3);
    add_background_object(create_aquabrick11_705(7680, 1136), 3);
    add_background_object(create_aquabrick2_723(7680, 1120), 3);
    add_background_object(create_aquabrick11_705(7808, 1136), 3);
    add_background_object(create_aquabrick2_723(7808, 1120), 3);
    add_background_object(create_aquabrick1_693(7872, 1136), 3);
    add_background_object(create_aquabrick2_723(7872, 1120), 3);
    add_background_object(create_atwaterfaucet_739(7760, 856), 3);
    add_background_object(create_atwaterfaucet4_740(1040, 1000), 3);
    add_background_object(create_atwaterfaucet2_741(7808, 856), 3);
    add_background_object(create_atwaterfaucet3_698(7904, 784), 3);
    add_background_object(create_aquabrick13_729(7792, 1120), 3);
    add_background_object(create_aquabrick6_726(7744, 1120), 3);
    add_background_object(create_aquabrick15_702(7792, 1136), 3);
    add_background_object(create_aquabrick16_701(7736, 1136), 3);
    add_background_object(create_aquabrick2_723(7744, 1168), 3);
    add_background_object(create_watervent_742(7744, 1168), 3);
    add_background_object(create_aquabrick2_723(7872, 848), 3);
    add_background_object(create_aquabrick13_729(7856, 848), 3);
    add_background_object(create_aquabrick11_705(7872, 864), 3);
    add_background_object(create_aquabrick15_702(7856, 864), 3);
    add_background_object(create_aquabrick1_693(7424, 688), 3);
    add_background_object(create_aquabrick1_693(7488, 688), 3);
    add_background_object(create_aquabrick3_708(7424, 496), 3);
    add_background_object(create_aquabrick3_708(7424, 432), 3);
    add_background_object(create_aquabrick3_708(7424, 368), 3);
    add_background_object(create_aquabrick3_708(7424, 624), 3);
    add_background_object(create_aquabrick3_708(7424, 560), 3);
    add_background_object(create_aquabrick3_708(7424, 624), 3);
    add_background_object(create_aquabrick1_693(7552, 688), 3);
    add_background_object(create_aquabrick1_693(7616, 688), 3);
    add_background_object(create_aquabrick3_708(7552, 496), 3);
    add_background_object(create_aquabrick3_708(7552, 432), 3);
    add_background_object(create_aquabrick3_708(7552, 368), 3);
    add_background_object(create_aquabrick3_708(7552, 624), 3);
    add_background_object(create_aquabrick3_708(7552, 560), 3);
    add_background_object(create_aquabrick1_693(7680, 688), 3);
    add_background_object(create_aquabrick1_693(7744, 688), 3);
    add_background_object(create_aquabrick3_708(7680, 496), 3);
    add_background_object(create_aquabrick3_708(7680, 432), 3);
    add_background_object(create_aquabrick3_708(7680, 368), 3);
    add_background_object(create_aquabrick3_708(7680, 624), 3);
    add_background_object(create_aquabrick3_708(7680, 560), 3);
    add_background_object(create_aquabrick3_708(7680, 624), 3);
    add_background_object(create_aquabrick3_708(7552, 624), 3);
    add_background_object(create_atwaterfaucet3_698(7904, 720), 3);
    add_background_object(create_aquabrick1_693(7808, 688), 3);
    add_background_object(create_aquabrick1_693(7872, 688), 3);
    add_background_object(create_aquabrick3_708(7808, 496), 3);
    add_background_object(create_aquabrick3_708(7808, 432), 3);
    add_background_object(create_aquabrick3_708(7808, 368), 3);
    add_background_object(create_aquabrick3_708(7808, 624), 3);
    add_background_object(create_aquabrick3_708(7808, 560), 3);
    add_background_object(create_aquabrick3_708(7936, 496), 3);
    add_background_object(create_aquabrick3_708(7936, 432), 3);
    add_background_object(create_aquabrick3_708(7936, 368), 3);
    add_background_object(create_aquabrick3_708(7936, 624), 3);
    add_background_object(create_aquabrick3_708(7936, 560), 3);
    add_background_object(create_aquabrick3_708(7808, 624), 3);
    add_background_object(create_aquabrick11_705(7936, 1136), 3);
    add_background_object(create_aquabrick2_723(7936, 1120), 3);
    add_background_object(create_aquabrick1_693(8000, 1136), 3);
    add_background_object(create_aquabrick2_723(8000, 1120), 3);
    add_background_object(create_aquabrickslope1_714(7936, 848), 3);
    add_background_object(create_aquabrickslope2_715(8064, 880), 3);
    add_background_object(create_aquabrick2_723(8192, 912), 3);
    add_background_object(create_aquabrick11_705(8256, 928), 3);
    add_background_object(create_aquabrick2_723(8256, 912), 3);
    add_background_object(create_aquabrick11_705(8384, 928), 3);
    add_background_object(create_aquabrick21_700(8192, 1088), 3);
    add_background_object(create_aquabrick2_723(7872, 1328), 3);
    add_background_object(create_aquabrick1_693(7808, 1344), 3);
    add_background_object(create_aquabrick2_723(7808, 1328), 3);
    add_background_object(create_aquabrick1_693(7936, 1344), 3);
    add_background_object(create_aquabrick2_723(7936, 1328), 3);
    add_background_object(create_aquabrick14_710(8176, 1120), 3);
    add_background_object(create_aquabrick11_705(8000, 1344), 3);
    add_background_object(create_aquabrick1_693(8000, 1168), 3);
    add_background_object(create_aquabrick1_693(7936, 1168), 3);
    add_background_object(create_aquabrick6_726(8064, 1120), 3);
    add_background_object(create_aquabrick4_724(8056, 1136), 3);
    add_background_object(create_aquabrick1_693(7872, 1168), 3);
    add_background_object(create_aquabrick1_693(7808, 1168), 3);
    add_background_object(create_aquabrick5_699(7680, 1296), 3);
    add_background_object(create_aquabrick4_724(7800, 1200), 3);
    add_background_object(create_aquabrick4_724(7800, 1264), 3);
    add_background_object(create_aquabrick4_724(8696, 1248), 3);
    add_background_object(create_aquabrick11_705(7872, 1344), 3);
    add_background_object(create_aquabrickslope3_727(8896, 1456), 3);
    add_background_object(create_aquabrickslope1_714(9152, 1424), 3);
    add_background_object(create_aquabrickslope4_728(9024, 1424), 3);
    add_background_object(create_aquabrickslope2_715(9280, 1456), 3);
    add_background_object(create_aquabrick11_705(8832, 1504), 3);
    add_background_object(create_aquabrick3_708(8704, 1504), 3);
    add_background_object(create_aquabrick3_708(8704, 1568), 3);
    add_background_object(create_aquabrick3_708(8832, 1536), 3);
    add_background_object(create_aquabrick3_708(8832, 1600), 3);
    add_background_object(create_aquabrick3_708(8704, 1632), 3);
    add_background_object(create_aquabrick3_708(8960, 1664), 3);
    add_background_object(create_aquabrick3_708(8960, 1536), 3);
    add_background_object(create_aquabrick3_708(8960, 1600), 3);
    add_background_object(create_aquabrick3_708(9024, 1536), 3);
    add_background_object(create_aquabrick3_708(9152, 1536), 3);
    add_background_object(create_aquabrick3_708(9088, 1600), 3);
    add_background_object(create_aquabrick3_708(9216, 1600), 3);
    add_background_object(create_aquabrick3_708(9088, 1664), 3);
    add_background_object(create_aquabrick3_708(9216, 1664), 3);
    add_background_object(create_aquabrick3_708(9216, 1536), 3);
    add_background_object(create_aquabrick3_708(8832, 1664), 3);
    add_background_object(create_aquabrick3_708(9344, 1600), 3);
    add_background_object(create_aquabrick3_708(9344, 1664), 3);
    add_background_object(create_aquabrick11_705(9216, 1504), 3);
    add_background_object(create_aquabrick11_705(9088, 1504), 3);
    add_background_object(create_aquabrick3_708(7936, 1376), 3);
    add_background_object(create_aquabrick3_708(7808, 1376), 3);
    add_background_object(create_aquabrick3_708(8064, 1376), 3);
    add_background_object(create_aquabrick3_708(8192, 1376), 3);
    add_background_object(create_aquabrick3_708(8192, 1344), 3);
    add_background_object(create_aquabrick19_731(9408, 1304), 3);
    add_background_object(create_aquabrick20_733(9408, 1304), 3);
    add_background_object(create_aquabrick1_693(9408, 1504), 3);
    add_background_object(create_aquabrick3_708(9600, 1504), 3);
    add_background_object(create_aquabrick3_708(9472, 1504), 3);
    add_background_object(create_aquabrick3_708(9472, 1568), 3);
    add_background_object(create_aquabrick3_708(9472, 1632), 3);
    add_background_object(create_aquabrick3_708(9600, 1568), 3);
    add_background_object(create_aquabrick3_708(9600, 1632), 3);
    add_background_object(create_aquabrick14_710(9584, 1248), 3);
    add_background_object(create_aquabrick2_723(8320, 912), 3);
    add_background_object(create_aquabrick2_723(8384, 912), 3);
    add_background_object(create_aquabrick1_693(8192, 928), 3);
    add_background_object(create_aquabrick1_693(8320, 928), 3);
    add_background_object(create_aquabrick11_705(6208, 944), 3);
    add_background_object(create_aquabrickslope1_714(7936, 672), 3);
    add_background_object(create_aquabrickslope2_715(8064, 704), 3);
    add_background_object(create_aquabrick3_708(7936, 624), 3);
    add_background_object(create_atsewerpipe1_688(8192, 784), 3);
    add_background_object(create_aquabrick1_693(8256, 752), 3);
    add_background_object(create_aquabrick11_705(8192, 752), 3);
    add_background_object(create_aquabrick3_708(8192, 496), 3);
    add_background_object(create_aquabrick3_708(8192, 560), 3);
    add_background_object(create_aquabrick3_708(8192, 624), 3);
    add_background_object(create_aquabrick3_708(8064, 688), 3);
    add_background_object(create_aquabrick3_708(8192, 688), 3);
    add_background_object(create_aquabrick1_693(8384, 752), 3);
    add_background_object(create_aquabrick11_705(8320, 752), 3);
    add_background_object(create_aquabrick10_694(7968, 688), 3);
    add_background_object(create_aquabrick3_708(8064, 496), 3);
    add_background_object(create_aquabrick3_708(8064, 560), 3);
    add_background_object(create_aquabrick3_708(8064, 624), 3);
    add_background_object(create_aquabrick5_699(8320, 624), 3);
    add_background_object(create_aquabrick5_699(8320, 496), 3);
    add_background_object(create_aquabrick5_699(8064, 368), 3);
    add_background_object(create_aquabrick16_701(8440, 752), 3);
    add_background_object(create_aquabrick4_724(8440, 688), 3);
    add_background_object(create_aquabrick4_724(8440, 624), 3);
    add_background_object(create_aquabrick4_724(8440, 560), 3);
    add_background_object(create_aquabrick4_724(8440, 496), 3);
    add_background_object(create_lightray1_676(7800, 720), 3);
    add_background_object(create_lightray1_676(7784, 752), 3);
    add_background_object(create_lightray2_683(7768, 784), 3);
    add_background_object(create_aquabrick3_708(8576, 960), 3);
    add_background_object(create_aquabrick11_705(8768, 864), 3);
    add_background_object(create_aquabrick2_723(8704, 848), 3);
    add_background_object(create_aquabrick1_693(8704, 864), 3);
    add_background_object(create_aquabrick3_708(8704, 960), 3);
    add_background_object(create_aquabrickslope3_727(8448, 880), 3);
    add_background_object(create_aquabrickslope4_728(8576, 848), 3);
    add_background_object(create_aquabrick3_708(8704, 896), 3);
    add_background_object(create_aquabrick21_700(8832, 768), 3);
    add_background_object(create_aquabrick14_710(8816, 768), 3);
    add_background_object(create_aquabrick15_702(8816, 832), 3);
    add_background_object(create_aquabrick2_723(8768, 848), 3);
    add_background_object(create_aquaplant1_687(7816, 824), 3);
    add_background_object(create_atsewerpipe6_689(5560, 528), 3);
    add_background_object(create_atsewerpipe6_689(5560, 560), 3);
    add_background_object(create_atsewerpipe6_689(6200, 592), 3);
    add_background_object(create_atsewerpipe6_689(6200, 624), 3);
    add_background_object(create_atsewerpipe6_689(6200, 656), 3);
    add_background_object(create_atsewerpipe6_689(6456, 592), 3);
    add_background_object(create_atsewerpipe6_689(6456, 624), 3);
    add_background_object(create_atsewerpipe6_689(6456, 656), 3);
    add_background_object(create_atsewerpipe6_689(6200, 832), 3);
    add_background_object(create_atsewerpipe6_689(6200, 864), 3);
    add_background_object(create_atsewerpipe6_689(6200, 896), 3);
    add_background_object(create_atsewerpipe6_689(6456, 832), 3);
    add_background_object(create_atsewerpipe6_689(6456, 864), 3);
    add_background_object(create_atsewerpipe6_689(6456, 896), 3);
    add_background_object(create_atsewerpipe6_689(8184, 816), 3);
    add_background_object(create_atsewerpipe6_689(8184, 848), 3);
    add_background_object(create_atsewerpipe6_689(8184, 880), 3);
    add_background_object(create_atsewerpipe6_689(8440, 816), 3);
    add_background_object(create_atsewerpipe6_689(8440, 848), 3);
    add_background_object(create_atsewerpipe6_689(8440, 880), 3);
    add_background_object(create_atsewerpipe6_689(8440, 784), 3);
    add_background_object(create_atsewerpipe6_689(8184, 784), 3);
    add_background_object(create_aquabrick13_729(8816, 752), 3);
    add_background_object(create_atsewerpipe8_697(8720, 592), 3);
    add_background_object(create_atsewerpipe11_696(8720, 432), 3);
    add_background_object(create_atsewerpipe9_685(8592, 432), 3);
    add_background_object(create_atsewerpipe9_685(8464, 432), 3);
    add_background_object(create_aquabrick3_708(8960, 800), 3);
    add_background_object(create_aquabrick3_708(8960, 832), 3);
    add_background_object(create_aquabrick3_708(9088, 800), 3);
    add_background_object(create_aquadirt_706(8832, 752), 3);
    add_background_object(create_aquadirt2_709(8848, 744), 3);
    add_background_object(create_aquabrick3_708(9088, 832), 3);
    add_background_object(create_aquatree1_719(8992, 608), 3);
    add_background_object(create_aquabrick3_708(320, 688), 3);
    add_background_object(create_aquabrick10_694(384, 992), 3);
    add_background_object(create_aquabrickslope1_714(256, 912), 3);
    add_background_object(create_aquabrickslope2_715(384, 944), 3);
    add_background_object(create_aquabrick3_708(192, 688), 3);
    add_background_object(create_aquabrick3_708(192, 624), 3);
    add_background_object(create_aquabrick1_693(192, 752), 3);
    add_background_object(create_aquabrick3_708(192, 560), 3);
    add_background_object(create_aquabrick3_708(192, 496), 3);
    add_background_object(create_aquabrick3_708(0, 688), 3);
    add_background_object(create_aquabrick3_708(0, 624), 3);
    add_background_object(create_aquabrick1_693(64, 752), 3);
    add_background_object(create_aquabrick1_693(0, 752), 3);
    add_background_object(create_aquabrick3_708(0, 560), 3);
    add_background_object(create_aquabrick3_708(0, 496), 3);
    add_background_object(create_aquabrick1_693(128, 1184), 3);
    add_background_object(create_aquabrick3_708(128, 1216), 3);
    add_background_object(create_aquabrick2_723(-64, 912), 3);
    add_background_object(create_aquabrick2_723(0, 912), 3);
    add_background_object(create_aquabrick1_693(-64, 928), 3);
    add_background_object(create_aquabrick11_705(0, 928), 3);
    add_background_object(create_aquabrick3_708(0, 1216), 3);
    add_background_object(create_lightray1_676(56, 784), 3);
    add_background_object(create_lightray2_683(40, 816), 3);
    add_background_object(create_aquabrick16_701(120, 752), 3);
    add_background_object(create_aquabrick15_702(176, 752), 3);
    add_background_object(create_aquabrick14_710(176, 688), 3);
    add_background_object(create_aquabrick4_724(120, 688), 3);
    add_background_object(create_aquabrick4_724(120, 624), 3);
    add_background_object(create_aquabrick14_710(176, 624), 3);
    add_background_object(create_aquabrick4_724(120, 560), 3);
    add_background_object(create_aquabrick14_710(176, 560), 3);
    add_background_object(create_aquabrick4_724(120, 496), 3);
    add_background_object(create_aquabrick14_710(176, 496), 3);
    add_background_object(create_aquabrick3_708(384, 432), 3);
    add_background_object(create_aquabrick3_708(320, 432), 3);
    add_background_object(create_aquabrick3_708(384, 368), 3);
    add_background_object(create_aquabrick3_708(256, 368), 3);
    add_background_object(create_aquabrick3_708(192, 432), 3);
    add_background_object(create_aquabrick3_708(192, 368), 3);
    add_background_object(create_aquabrick3_708(0, 432), 3);
    add_background_object(create_aquabrick3_708(0, 368), 3);
    add_background_object(create_aquabrick4_724(120, 432), 3);
    add_background_object(create_aquabrick14_710(176, 432), 3);
    add_background_object(create_aquabrick4_724(120, 368), 3);
    add_background_object(create_aquabrick14_710(176, 368), 3);
    add_background_object(create_aquabrick3_708(384, 304), 3);
    add_background_object(create_aquabrick3_708(320, 304), 3);
    add_background_object(create_aquabrick3_708(192, 304), 3);
    add_background_object(create_aquabrick3_708(0, 304), 3);
    add_background_object(create_aquabrick4_724(120, 304), 3);
    add_background_object(create_aquabrick14_710(176, 304), 3);
    add_background_object(create_aquabrick3_708(384, 240), 3);
    add_background_object(create_aquabrick3_708(256, 240), 3);
    add_background_object(create_aquabrick3_708(192, 240), 3);
    add_background_object(create_aquabrick3_708(0, 240), 3);
    add_background_object(create_aquabrick4_724(120, 240), 3);
    add_background_object(create_aquabrick14_710(176, 240), 3);
    add_background_object(create_aquabrick3_708(384, 176), 3);
    add_background_object(create_aquabrick3_708(320, 176), 3);
    add_background_object(create_aquabrick3_708(384, 112), 3);
    add_background_object(create_aquabrick3_708(256, 112), 3);
    add_background_object(create_aquabrick3_708(192, 176), 3);
    add_background_object(create_aquabrick3_708(192, 112), 3);
    add_background_object(create_aquabrick3_708(0, 176), 3);
    add_background_object(create_aquabrick3_708(0, 112), 3);
    add_background_object(create_aquabrick4_724(120, 176), 3);
    add_background_object(create_aquabrick14_710(176, 176), 3);
    add_background_object(create_aquabrick4_724(120, 112), 3);
    add_background_object(create_aquabrick14_710(176, 112), 3);
    add_background_object(create_aquabrick3_708(384, 48), 3);
    add_background_object(create_aquabrick3_708(256, 48), 3);
    add_background_object(create_aquabrick3_708(192, 48), 3);
    add_background_object(create_aquabrick3_708(0, 48), 3);
    add_background_object(create_aquabrick4_724(120, 48), 3);
    add_background_object(create_aquabrick14_710(176, 48), 3);
    add_background_object(create_aquabrick3_708(384, -16), 3);
    add_background_object(create_aquabrick3_708(256, -16), 3);
    add_background_object(create_aquabrick3_708(192, -16), 3);
    add_background_object(create_aquabrick3_708(0, -16), 3);
    add_background_object(create_aquabrick4_724(120, -16), 3);
    add_background_object(create_aquabrick14_710(176, -16), 3);
    add_background_object(create_aquabrick6_726(64, 912), 3);
    add_background_object(create_aquabrick4_724(56, 928), 3);
    add_background_object(create_aquabrick4_724(56, 992), 3);
    add_background_object(create_aquabrick4_724(56, 1120), 3);
    add_background_object(create_aquabrick2_723(128, 1168), 3);
    add_background_object(create_aquabrick13_729(240, 912), 3);
    add_background_object(create_aquabrick14_710(240, 928), 3);
    add_background_object(create_aquabrick14_710(240, 992), 3);
    add_background_object(create_aquabrick14_710(240, 1120), 3);
    add_background_object(create_aquabrick2_723(192, 1168), 3);
    add_background_object(create_aquabrick3_708(896, 1280), 3);
    add_background_object(create_aquabrick3_708(2432, 1280), 3);
    add_background_object(create_aquabrick3_708(896, 1344), 3);
    add_background_object(create_aquabrick3_708(2432, 1344), 3);
    add_background_object(create_aquabrick3_708(768, 1280), 3);
    add_background_object(create_aquabrick3_708(768, 1344), 3);
    add_background_object(create_aquabrick3_708(640, 1280), 3);
    add_background_object(create_aquabrick3_708(640, 1344), 3);
    add_background_object(create_aquabrick3_708(512, 1280), 3);
    add_background_object(create_aquabrick3_708(512, 1344), 3);
    add_background_object(create_aquabrick3_708(384, 1280), 3);
    add_background_object(create_aquabrick3_708(384, 1344), 3);
    add_background_object(create_aquabrick3_708(256, 1280), 3);
    add_background_object(create_aquabrick3_708(256, 1344), 3);
    add_background_object(create_aquabrick3_708(128, 1280), 3);
    add_background_object(create_aquabrick3_708(128, 1344), 3);
    add_background_object(create_aquabrick3_708(0, 1280), 3);
    add_background_object(create_aquabrick3_708(0, 1344), 3);
    add_background_object(create_aquabrick4_724(56, 1056), 3);
    add_background_object(create_aquabrick14_710(240, 1056), 3);
    add_background_object(create_aquabrick1_693(64, 1184), 3);
    add_background_object(create_aquabrick2_723(64, 1168), 3);
    add_background_object(create_aquabrick3_708(2688, 1088), 3);
    add_background_object(create_aquabrick3_708(2688, 1152), 3);
    add_background_object(create_aquabrick3_708(2688, 1216), 3);
    add_background_object(create_aquabrick3_708(2688, 1280), 3);
    add_background_object(create_aquabrick11_705(2752, 1056), 3);
    add_background_object(create_aquabrick3_708(2560, 1088), 3);
    add_background_object(create_aquabrick3_708(2560, 1152), 3);
    add_background_object(create_aquabrick3_708(2560, 1216), 3);
    add_background_object(create_aquabrick3_708(2560, 1280), 3);
    add_background_object(create_aquabrick1_693(2752, 688), 3);
    add_background_object(create_lightray1_676(2800, 720), 3);
    add_background_object(create_lightray1_676(2784, 752), 3);
    add_background_object(create_lightray1_676(2768, 784), 3);
    add_background_object(create_lightray2_683(2736, 848), 3);
    add_background_object(create_lightray1_676(2752, 816), 3);
    add_background_object(create_aquaplant1_687(1216, 608), 3);
    add_background_object(create_aquabrick1_693(3456, 640), 3);
    add_background_object(create_aquabrick11_705(3520, 640), 3);
    add_background_object(create_aquabrick1_693(3520, 608), 3);
    add_background_object(create_aquabrick11_705(3456, 608), 3);
    add_background_object(create_aquabrick14_710(3440, 608), 3);
    add_background_object(create_aquabrick4_724(3576, 608), 3);
    add_background_object(create_aquabrick1_693(3456, 704), 3);
    add_background_object(create_aquabrick11_705(3520, 704), 3);
    add_background_object(create_aquabrick1_693(3520, 672), 3);
    add_background_object(create_aquabrick11_705(3456, 672), 3);
    add_background_object(create_aquabrick14_710(3440, 672), 3);
    add_background_object(create_aquabrick4_724(3576, 672), 3);
    add_background_object(create_aquabrick16_701(3320, 624), 3);
    add_background_object(create_aquabrickarch1_686(3344, 656), 3);
    add_background_object(create_aquabrickarch1_686(3344, 720), 3);
    add_background_object(create_aquabrickarch1_686(3344, 784), 3);
    add_background_object(create_aquabrickarch1_686(3344, 848), 3);
    add_background_object(create_aquabrickarch1_686(3344, 912), 3);
    add_background_object(create_aquabrickarch1_686(3344, 976), 3);
    add_background_object(create_aquabrick1_693(7488, 720), 3);
    add_background_object(create_aquabrick1_693(7488, 752), 3);
    add_background_object(create_aquabrick1_693(7488, 816), 3);
    add_background_object(create_aquabrick1_693(7488, 848), 3);
    add_background_object(create_aquabrick1_693(7488, 880), 3);
    add_background_object(create_aquabrick1_693(7488, 912), 3);
    add_background_object(create_aquabrick1_693(7424, 912), 3);
    add_background_object(create_aquabrick1_693(7360, 912), 3);
    add_background_object(create_aquabrick13_729(7344, 896), 3);
    add_background_object(create_aquabrick2_723(7360, 896), 3);
    add_background_object(create_aquabrick14_710(7472, 720), 3);
    add_background_object(create_aquabrick15_702(7344, 912), 3);
    add_background_object(create_aquabrick4_724(7544, 720), 3);
    add_background_object(create_aquabrick4_724(7544, 848), 3);
    add_background_object(create_aquabrick6_726(3584, 848), 3);
    add_background_object(create_aquabrick13_729(3440, 848), 3);
    add_background_object(create_aquabrick2_723(3456, 848), 3);
    add_background_object(create_aquabrick2_723(3520, 848), 3);
    add_background_object(create_aquabrick2_723(1088, 1040), 3);
    add_background_object(create_aquabrick1_693(1024, 1056), 3);
    add_background_object(create_aquabrick11_705(1088, 1056), 3);
    add_background_object(create_aquabrick2_723(1152, 1040), 3);
    add_background_object(create_aquabrick2_723(1216, 1040), 3);
    add_background_object(create_aquabrick1_693(1152, 1056), 3);
    add_background_object(create_aquabrick11_705(1216, 1056), 3);
    add_background_object(create_aquabrick2_723(1280, 1040), 3);
    add_background_object(create_aquabrick2_723(1344, 1040), 3);
    add_background_object(create_aquabrick1_693(1280, 1056), 3);
    add_background_object(create_aquabrick11_705(1344, 1056), 3);
    add_background_object(create_aquabrick2_723(1408, 1040), 3);
    add_background_object(create_aquabrick2_723(1472, 1040), 3);
    add_background_object(create_aquabrick1_693(1408, 1056), 3);
    add_background_object(create_aquabrick11_705(1472, 1056), 3);
    add_background_object(create_aquabrick2_723(1536, 1040), 3);
    add_background_object(create_aquabrick2_723(1600, 1040), 3);
    add_background_object(create_aquabrick1_693(1536, 1056), 3);
    add_background_object(create_aquabrick11_705(1600, 1056), 3);
    add_background_object(create_aquabrick3_708(1024, 1088), 3);
    add_background_object(create_aquabrick3_708(1024, 1152), 3);
    add_background_object(create_aquabrick3_708(1024, 1216), 3);
    add_background_object(create_aquabrick3_708(1024, 1280), 3);
    add_background_object(create_aquabrick3_708(1024, 1344), 3);
    add_background_object(create_aquabrick3_708(1152, 1088), 3);
    add_background_object(create_aquabrick3_708(1152, 1152), 3);
    add_background_object(create_aquabrick3_708(1152, 1216), 3);
    add_background_object(create_aquabrick3_708(1152, 1280), 3);
    add_background_object(create_aquabrick3_708(1152, 1344), 3);
    add_background_object(create_aquabrick3_708(1280, 1088), 3);
    add_background_object(create_aquabrick3_708(1280, 1152), 3);
    add_background_object(create_aquabrick3_708(1280, 1216), 3);
    add_background_object(create_aquabrick3_708(1280, 1280), 3);
    add_background_object(create_aquabrick3_708(1280, 1344), 3);
    add_background_object(create_aquabrick3_708(1408, 1088), 3);
    add_background_object(create_aquabrick3_708(1408, 1152), 3);
    add_background_object(create_aquabrick3_708(1408, 1216), 3);
    add_background_object(create_aquabrick3_708(1408, 1280), 3);
    add_background_object(create_aquabrick3_708(1408, 1344), 3);
    add_background_object(create_aquabrick3_708(1536, 1088), 3);
    add_background_object(create_aquabrick3_708(1536, 1152), 3);
    add_background_object(create_aquabrick3_708(1536, 1216), 3);
    add_background_object(create_aquabrick3_708(1536, 1280), 3);
    add_background_object(create_aquabrick3_708(1536, 1344), 3);
    add_background_object(create_aquabrick3_708(2176, 1088), 3);
    add_background_object(create_aquabrick3_708(2176, 1152), 3);
    add_background_object(create_aquabrick3_708(2176, 1216), 3);
    add_background_object(create_aquabrick3_708(2176, 1280), 3);
    add_background_object(create_aquabrick3_708(2176, 1344), 3);
    add_background_object(create_aquabrick3_708(2304, 1088), 3);
    add_background_object(create_aquabrick3_708(2304, 1152), 3);
    add_background_object(create_aquabrick3_708(2304, 1216), 3);
    add_background_object(create_aquabrick3_708(2304, 1280), 3);
    add_background_object(create_aquabrick3_708(2304, 1344), 3);
    add_background_object(create_aquabrick3_708(1024, 80), 3);
    add_background_object(create_aquabrick3_708(1024, 208), 3);
    add_background_object(create_aquabrick1_693(1088, 272), 3);
    add_background_object(create_aquabrick1_693(1024, 272), 3);
    add_background_object(create_aquabrick3_708(1024, 144), 3);
    add_background_object(create_aquabrick3_708(1152, 80), 3);
    add_background_object(create_aquabrick3_708(1152, 208), 3);
    add_background_object(create_aquabrick1_693(1216, 272), 3);
    add_background_object(create_aquabrick1_693(1152, 272), 3);
    add_background_object(create_aquabrick3_708(1152, 144), 3);
    add_background_object(create_aquabrick21_700(1792, 816), 3);
    add_background_object(create_aquabrick6_726(1024, 912), 3);
    add_background_object(create_aquabrick5_699(2496, 704), 3);
    add_background_object(create_aquabrick4_724(2616, 704), 3);
    add_background_object(create_aquabrick5_699(2496, 832), 3);
    add_background_object(create_aquabrick4_724(2616, 768), 3);
    add_background_object(create_aquabrick1_693(1856, 944), 3);
    add_background_object(create_aquabrick3_708(1280, 208), 3);
    add_background_object(create_aquabrick1_693(1344, 272), 3);
    add_background_object(create_aquabrick1_693(1280, 272), 3);
    add_background_object(create_aquabrick3_708(1280, 144), 3);
    add_background_object(create_aquabrick21_700(1792, 688), 3);
    add_background_object(create_aquabrick5_699(896, 656), 3);
    add_background_object(create_aquabrick3_708(896, 208), 3);
    add_background_object(create_aquabrick5_699(896, 960), 3);
    add_background_object(create_aquabrickslope4_728(768, 912), 3);
    add_background_object(create_aquabrick4_724(1016, 992), 3);
    add_background_object(create_aquabrick16_701(1016, 928), 3);
    add_background_object(create_aquabrick4_724(1016, 960), 3);
    add_background_object(create_atwaterfaucet4_740(1040, 968), 3);
    add_background_object(create_aquabrick2_723(1024, 1040), 3);
    add_background_object(create_aquabrick2_723(1664, 1040), 3);
    add_background_object(create_aquabrick2_723(1728, 1040), 3);
    add_background_object(create_aquabrick1_693(1664, 1056), 3);
    add_background_object(create_aquabrick11_705(1728, 1056), 3);
    add_background_object(create_aquabrick3_708(1664, 1088), 3);
    add_background_object(create_aquabrick3_708(1664, 1152), 3);
    add_background_object(create_aquabrick3_708(1664, 1216), 3);
    add_background_object(create_aquabrick3_708(1664, 1280), 3);
    add_background_object(create_aquabrick3_708(1664, 1344), 3);
    add_background_object(create_aquabrick2_723(1792, 1040), 3);
    add_background_object(create_aquabrick2_723(1856, 1040), 3);
    add_background_object(create_aquabrick1_693(1792, 1056), 3);
    add_background_object(create_aquabrick11_705(1856, 1056), 3);
    add_background_object(create_aquabrick3_708(1792, 1088), 3);
    add_background_object(create_aquabrick3_708(1792, 1152), 3);
    add_background_object(create_aquabrick3_708(1792, 1216), 3);
    add_background_object(create_aquabrick3_708(1792, 1280), 3);
    add_background_object(create_aquabrick3_708(1792, 1344), 3);
    add_background_object(create_aquabrick2_723(1920, 1040), 3);
    add_background_object(create_aquabrick2_723(1984, 1040), 3);
    add_background_object(create_aquabrick1_693(1920, 1056), 3);
    add_background_object(create_aquabrick11_705(1984, 1056), 3);
    add_background_object(create_aquabrick3_708(1920, 1088), 3);
    add_background_object(create_aquabrick3_708(1920, 1152), 3);
    add_background_object(create_aquabrick3_708(1920, 1216), 3);
    add_background_object(create_aquabrick3_708(1920, 1280), 3);
    add_background_object(create_aquabrick3_708(1920, 1344), 3);
    add_background_object(create_aquabrick3_708(1920, 624), 3);
    add_background_object(create_aquabrick3_708(1920, 560), 3);
    add_background_object(create_aquabrick3_708(1920, 752), 3);
    add_background_object(create_aquabrick3_708(1920, 688), 3);
    add_background_object(create_aquabrick3_708(1920, 816), 3);
    add_background_object(create_aquabrick1_693(1920, 944), 3);
    add_background_object(create_aquabrick1_693(1984, 944), 3);
    add_background_object(create_aquabrick2_723(2048, 1040), 3);
    add_background_object(create_aquabrick2_723(2112, 1040), 3);
    add_background_object(create_aquabrick1_693(2048, 1056), 3);
    add_background_object(create_aquabrick11_705(2112, 1056), 3);
    add_background_object(create_aquabrick11_705(2176, 1056), 3);
    add_background_object(create_aquabrick3_708(2048, 1088), 3);
    add_background_object(create_aquabrick3_708(2048, 1152), 3);
    add_background_object(create_aquabrick3_708(2048, 1216), 3);
    add_background_object(create_aquabrick3_708(2048, 1280), 3);
    add_background_object(create_aquabrick3_708(2048, 1344), 3);
    add_background_object(create_aquabrick1_693(2048, 944), 3);
    add_background_object(create_aquabrick1_693(2112, 944), 3);
    add_background_object(create_aquabrick5_699(896, 272), 3);
    add_background_object(create_aquabrick5_699(896, 400), 3);
    add_background_object(create_aquabrick5_699(896, 528), 3);
    add_background_object(create_aquabrick4_724(1016, 304), 3);
    add_background_object(create_aquabrick4_724(1016, 368), 3);
    add_background_object(create_aquabrick4_724(1016, 432), 3);
    add_background_object(create_aquabrick4_724(1016, 496), 3);
    add_background_object(create_aquabrick4_724(1016, 560), 3);
    add_background_object(create_aquabrick4_724(1016, 688), 3);
    add_background_object(create_aquabrick16_701(1016, 752), 3);
    add_background_object(create_aquabrick3_708(1280, 80), 3);
    add_background_object(create_aquabrick3_708(1408, 208), 3);
    add_background_object(create_aquabrick1_693(1472, 272), 3);
    add_background_object(create_aquabrick1_693(1408, 272), 3);
    add_background_object(create_aquabrick3_708(1408, 144), 3);
    add_background_object(create_aquabrick3_708(1408, 80), 3);
    add_background_object(create_aquabrick3_708(1664, 208), 3);
    add_background_object(create_aquabrick1_693(1728, 272), 3);
    add_background_object(create_aquabrick1_693(1664, 272), 3);
    add_background_object(create_aquabrick3_708(1664, 144), 3);
    add_background_object(create_aquabrick3_708(1664, 80), 3);
    add_background_object(create_aquabrick21_700(1792, 304), 3);
    add_background_object(create_aquabrick14_710(1776, 304), 3);
    add_background_object(create_aquabrick14_710(1776, 688), 3);
    add_background_object(create_aquabrick14_710(1776, 368), 3);
    add_background_object(create_aquabrick3_708(1792, 240), 3);
    add_background_object(create_aquabrick3_708(1920, 496), 3);
    add_background_object(create_aquabrick3_708(1792, 176), 3);
    add_background_object(create_aquabrick3_708(1920, 432), 3);
    add_background_object(create_aquabrick3_708(1792, 112), 3);
    add_background_object(create_aquabrick3_708(1920, 368), 3);
    add_background_object(create_aquabrick14_710(1776, 752), 3);
    add_background_object(create_aquabrick14_710(1776, 816), 3);
    add_background_object(create_aquabrick2_723(1344, 864), 3);
    add_background_object(create_aquabrick1_693(1344, 944), 3);
    add_background_object(create_aquabrick11_705(1408, 944), 3);
    add_background_object(create_aquabrick13_729(1328, 864), 3);
    add_background_object(create_aquabrick15_702(1328, 944), 3);
    add_background_object(create_aquabrick2_723(1408, 864), 3);
    add_background_object(create_aquabrick2_723(1216, 640), 3);
    add_background_object(create_aquabrick1_693(1024, 656), 3);
    add_background_object(create_aquabrick1_693(1216, 656), 3);
    add_background_object(create_aquabrick11_705(1152, 656), 3);
    add_background_object(create_aquabrick6_726(1280, 640), 3);
    add_background_object(create_aquabrick16_701(1272, 656), 3);
    add_background_object(create_aquabrick2_723(1152, 640), 3);
    add_background_object(create_aquabrick3_708(2048, 368), 3);
    add_background_object(create_aquabrick3_708(2176, 368), 3);
    add_background_object(create_aquabrick3_708(1536, 208), 3);
    add_background_object(create_aquabrick1_693(1600, 272), 3);
    add_background_object(create_aquabrick1_693(1536, 272), 3);
    add_background_object(create_aquabrick3_708(1536, 144), 3);
    add_background_object(create_aquabrick3_708(1536, 80), 3);
    add_background_object(create_aquabrick1_693(1792, 944), 3);
    add_background_object(create_aquabrick1_693(1664, 944), 3);
    add_background_object(create_aquabrick2_723(1664, 864), 3);
    add_background_object(create_aquabrick2_723(1728, 864), 3);
    add_background_object(create_aquabrick1_693(1464, 656), 3);
    add_background_object(create_aquabrick1_693(1656, 656), 3);
    add_background_object(create_aquabrick11_705(1592, 656), 3);
    add_background_object(create_aquabrick13_729(1448, 640), 3);
    add_background_object(create_aquabrick6_726(1720, 640), 3);
    add_background_object(create_aquabrick16_701(1712, 656), 3);
    add_background_object(create_aquabrick15_702(1448, 656), 3);
    add_background_object(create_aquabrick3_708(512, 432), 3);
    add_background_object(create_aquabrick3_708(640, 368), 3);
    add_background_object(create_aquabrick3_708(512, 368), 3);
    add_background_object(create_aquabrick3_708(768, 240), 3);
    add_background_object(create_aquabrick3_708(512, 304), 3);
    add_background_object(create_aquabrick3_708(640, 304), 3);
    add_background_object(create_aquabrick3_708(768, 304), 3);
    add_background_object(create_aquabrick3_708(640, 240), 3);
    add_background_object(create_aquabrick3_708(768, 176), 3);
    add_background_object(create_aquabrick3_708(512, 240), 3);
    add_background_object(create_aquabrick3_708(640, 176), 3);
    add_background_object(create_aquabrick3_708(512, 176), 3);
    add_background_object(create_aquabrick3_708(768, 112), 3);
    add_background_object(create_aquabrick3_708(640, 112), 3);
    add_background_object(create_aquabrick3_708(768, 48), 3);
    add_background_object(create_aquabrick3_708(512, 112), 3);
    add_background_object(create_aquabrick3_708(640, 48), 3);
    add_background_object(create_aquabrick3_708(512, 48), 3);
    add_background_object(create_aquabrick21_700(1792, 432), 3);
    add_background_object(create_aquabrick14_710(1776, 496), 3);
    add_background_object(create_aquabrick21_700(1792, 560), 3);
    add_background_object(create_aquabrick14_710(1776, 560), 3);
    add_background_object(create_aquabrick14_710(1776, 624), 3);
    add_background_object(create_aquabrick3_708(2176, 304), 3);
    add_background_object(create_aquabrick3_708(1920, 304), 3);
    add_background_object(create_aquabrick3_708(2048, 304), 3);
    add_background_object(create_aquabrick3_708(1920, 240), 3);
    add_background_object(create_aquabrick3_708(1920, 176), 3);
    add_background_object(create_aquabrick3_708(1920, 112), 3);
    add_background_object(create_aquabrick3_708(2048, 240), 3);
    add_background_object(create_aquabrick3_708(2048, 176), 3);
    add_background_object(create_aquabrick3_708(2048, 112), 3);
    add_background_object(create_aquabrick3_708(2176, 240), 3);
    add_background_object(create_aquabrick3_708(2176, 176), 3);
    add_background_object(create_aquabrick3_708(2176, 112), 3);
    add_background_object(create_aquabrick3_708(896, 16), 3);
    add_background_object(create_aquabrick3_708(1024, 16), 3);
    add_background_object(create_aquabrick3_708(1152, 16), 3);
    add_background_object(create_aquabrick3_708(1280, 16), 3);
    add_background_object(create_aquabrick3_708(1408, 16), 3);
    add_background_object(create_aquabrick3_708(1664, 16), 3);
    add_background_object(create_aquabrick3_708(1792, 48), 3);
    add_background_object(create_aquabrick3_708(1536, 16), 3);
    add_background_object(create_aquabrick3_708(1920, 48), 3);
    add_background_object(create_aquabrick3_708(2048, 48), 3);
    add_background_object(create_aquabrick3_708(2176, 48), 3);
    add_background_object(create_aquabrick16_701(1016, 624), 3);
    add_background_object(create_aquabrick2_723(1024, 640), 3);
    add_background_object(create_atladder_725(1736, 640), 3);
    add_background_object(create_atladder_725(1736, 672), 3);
    add_background_object(create_atladder_725(1736, 704), 3);
    add_background_object(create_atladder_725(1736, 736), 3);
    add_background_object(create_atladder_725(1736, 768), 3);
    add_background_object(create_atladder_725(1736, 784), 3);
    add_background_object(create_aquabrick11_705(1728, 944), 3);
    add_background_object(create_aquabrick11_705(1088, 656), 3);
    add_background_object(create_aquabrick2_723(1088, 640), 3);
    add_background_object(create_aquabrick2_723(1536, 448), 3);
    add_background_object(create_aquabrick1_693(1536, 464), 3);
    add_background_object(create_aquabrick11_705(1728, 464), 3);
    add_background_object(create_aquabrick13_729(1520, 448), 3);
    add_background_object(create_aquabrick15_702(1520, 464), 3);
    add_background_object(create_aquabrick15_702(1776, 432), 3);
    add_background_object(create_aquabrick2_723(1728, 448), 3);
    add_background_object(create_aquabrick11_705(1600, 464), 3);
    add_background_object(create_aquabrick2_723(1600, 448), 3);
    add_background_object(create_aquabrick2_723(1664, 448), 3);
    add_background_object(create_aquabrick1_693(1664, 464), 3);
    add_background_object(create_lightray1_676(1464, 304), 3);
    add_background_object(create_lightray1_676(1448, 336), 3);
    add_background_object(create_lightray2_683(1432, 368), 3);
    add_background_object(create_lightray1_676(1272, 304), 3);
    add_background_object(create_lightray1_676(1224, 400), 3);
    add_background_object(create_lightray2_683(1208, 432), 3);
    add_background_object(create_lightray1_676(1256, 336), 3);
    add_background_object(create_lightray1_676(1240, 368), 3);
    add_background_object(create_aquabrick11_705(1528, 656), 3);
    add_background_object(create_aquabrick21_700(2368, 832), 3);
    add_background_object(create_aquabrick21_700(2368, 704), 3);
    add_background_object(create_aquabrick16_701(2616, 832), 3);
    add_background_object(create_aquabrick17_730(2624, 856), 3);
    add_background_object(create_aquabrick18_732(2624, 856), 3);
    add_background_object(create_aquabrick15_702(2352, 832), 3);
    add_background_object(create_aquabrick20_733(2176, 856), 3);
    add_background_object(create_aquabrick19_731(2176, 856), 3);
    add_background_object(create_aquabrick14_710(2352, 768), 3);
    add_background_object(create_aquabrick14_710(2352, 704), 3);
    add_background_object(create_aquabrick22_743(2368, 576), 3);
    add_background_object(create_aquabrick23_744(2496, 576), 3);
    add_background_object(create_aquabrick21_700(2752, 560), 3);
    add_background_object(create_aquabrick21_700(2752, 432), 3);
    add_background_object(create_aquabrick5_699(2048, 816), 3);
    add_background_object(create_aquabrick5_699(2048, 688), 3);
    add_background_object(create_aquabrick5_699(2048, 560), 3);
    add_background_object(create_aquabrick3_708(2624, 368), 3);
    add_background_object(create_aquabrick3_708(2624, 304), 3);
    add_background_object(create_aquabrick3_708(2624, 240), 3);
    add_background_object(create_aquabrick3_708(2752, 176), 3);
    add_background_object(create_aquabrick3_708(2624, 176), 3);
    add_background_object(create_aquabrick3_708(2496, 368), 3);
    add_background_object(create_aquabrick3_708(2496, 304), 3);
    add_background_object(create_aquabrick3_708(2496, 240), 3);
    add_background_object(create_aquabrick3_708(2368, 368), 3);
    add_background_object(create_aquabrick3_708(2368, 304), 3);
    add_background_object(create_aquabrick3_708(2368, 240), 3);
    add_background_object(create_aquabrick3_708(2496, 176), 3);
    add_background_object(create_aquabrick3_708(2368, 176), 3);
    add_background_object(create_aquabrick3_708(2304, 368), 3);
    add_background_object(create_aquabrick3_708(2304, 304), 3);
    add_background_object(create_aquabrick3_708(2304, 240), 3);
    add_background_object(create_aquabrick3_708(2304, 176), 3);
    add_background_object(create_aquabrick1_693(2688, 432), 3);
    add_background_object(create_aquabrick1_693(2624, 432), 3);
    add_background_object(create_aquabrick1_693(2560, 432), 3);
    add_background_object(create_aquabrick1_693(2496, 432), 3);
    add_background_object(create_aquabrick1_693(2432, 432), 3);
    add_background_object(create_aquabrick1_693(2368, 432), 3);
    add_background_object(create_aquabrick1_693(2304, 432), 3);
    add_background_object(create_aquabrick1_693(2240, 432), 3);
    add_background_object(create_aquabrick1_693(2176, 432), 3);
    add_background_object(create_aquabrick5_699(2048, 432), 3);
    add_background_object(create_aquabrick16_701(2168, 944), 3);
    add_background_object(create_aquabrick4_724(2168, 752), 3);
    add_background_object(create_aquabrick4_724(2168, 816), 3);
    add_background_object(create_aquabrick4_724(2168, 624), 3);
    add_background_object(create_aquabrick4_724(2168, 688), 3);
    add_background_object(create_aquabrick4_724(2168, 496), 3);
    add_background_object(create_aquabrick4_724(2168, 560), 3);
    add_background_object(create_aquabrick7_745(2352, 560), 3);
    add_background_object(create_aquabrick8_746(2496, 560), 3);
    add_background_object(create_aquabrick4_724(2168, 464), 3);
    add_background_object(create_aquabrick5_699(2752, 1088), 3);
    add_background_object(create_aquabrick3_708(2944, 1152), 3);
    add_background_object(create_aquabrick3_708(2816, 1152), 3);
    add_background_object(create_aquabrick14_710(2928, 1056), 3);
    add_background_object(create_aquabrick1_693(2880, 1120), 3);
    add_background_object(create_aquabrick6_726(2880, 1040), 3);
    add_background_object(create_aquabrick4_724(2872, 1056), 3);
    add_background_object(create_aquabrick2_723(2880, 1104), 3);
    add_background_object(create_aquabrick15_702(2736, 688), 3);
    add_background_object(create_aquabrick14_710(2736, 624), 3);
    add_background_object(create_aquabrick14_710(2736, 560), 3);
    add_background_object(create_aquabrick14_710(2736, 496), 3);
    add_background_object(create_aquabrick14_710(2736, 464), 3);
    add_background_object(create_aquabrick4_724(2168, 880), 3);
    add_background_object(create_aquabrick3_708(1920, 880), 3);
    add_background_object(create_aquabrick1_693(1408, 912), 3);
    add_background_object(create_aquabrick11_705(1344, 912), 3);
    add_background_object(create_aquabrick1_693(1664, 912), 3);
    add_background_object(create_aquabrick11_705(1408, 880), 3);
    add_background_object(create_aquabrick1_693(1728, 880), 3);
    add_background_object(create_aquabrick11_705(1664, 880), 3);
    add_background_object(create_aquabrick11_705(1728, 912), 3);
    add_background_object(create_aquabrick1_693(1344, 880), 3);
    add_background_object(create_aquabrick14_710(1328, 880), 3);
    add_background_object(create_aquabrick3_708(5824, 1424), 3);
    add_background_object(create_aquabrick3_708(5952, 1456), 3);
    add_background_object(create_aquabrick3_708(6080, 1488), 3);
    add_background_object(create_aquabrick3_708(5824, 1488), 3);
    add_background_object(create_aquabrick3_708(5952, 1520), 3);
    add_background_object(create_aquabrick3_708(6208, 1488), 3);
    add_background_object(create_aquabrick3_708(6080, 1552), 3);
    add_background_object(create_aquabrick3_708(6208, 1552), 3);
    add_background_object(create_aquabrick1_693(6400, 1456), 3);
    add_background_object(create_aquabrick1_693(6336, 1456), 3);
    add_background_object(create_aquabrick1_693(6272, 1456), 3);
    add_background_object(create_aquabrick1_693(6208, 1456), 3);
    add_background_object(create_aquabrick5_699(6336, 1488), 3);
    add_background_object(create_aquabrick4_724(6456, 1456), 3);
    add_background_object(create_aquabrick4_724(6456, 1520), 3);
    add_background_object(create_aquabrick21_700(7040, 1392), 3);
    add_background_object(create_aquabrick14_710(7024, 1456), 3);
    add_background_object(create_aquabrick14_710(7024, 1392), 3);
    add_background_object(create_aquabrick21_700(7360, 1456), 3);
    add_background_object(create_aquabrick21_700(7360, 1584), 3);
    add_background_object(create_aquabrick1_693(7168, 1456), 3);
    add_background_object(create_aquabrick1_693(7232, 1456), 3);
    add_background_object(create_aquabrick1_693(7296, 1456), 3);
    add_background_object(create_aquabrick3_708(5952, 1584), 3);
    add_background_object(create_aquabrick3_708(6080, 1616), 3);
    add_background_object(create_aquabrick3_708(6208, 1616), 3);
    add_background_object(create_aquabrick3_708(6080, 1680), 3);
    add_background_object(create_aquabrick3_708(6208, 1680), 3);
    add_background_object(create_aquabrick5_699(6336, 1616), 3);
    add_background_object(create_aquabrick4_724(6456, 1584), 3);
    add_background_object(create_aquabrick1_693(6464, 1648), 3);
    add_background_object(create_aquabrick1_693(6464, 1712), 3);
    add_background_object(create_aquabrick1_693(6528, 1712), 3);
    add_background_object(create_aquabrick1_693(6528, 1680), 3);
    add_background_object(create_aquabrick2_723(6464, 1632), 3);
    add_background_object(create_aquabrick2_723(6528, 1632), 3);
    add_background_object(create_aquabrick1_693(6592, 1648), 3);
    add_background_object(create_aquabrick1_693(6592, 1712), 3);
    add_background_object(create_aquabrick1_693(6656, 1680), 3);
    add_background_object(create_aquabrick2_723(6592, 1632), 3);
    add_background_object(create_aquabrick2_723(6656, 1632), 3);
    add_background_object(create_aquabrick11_705(6464, 1680), 3);
    add_background_object(create_aquabrick11_705(6528, 1648), 3);
    add_background_object(create_aquabrick11_705(6592, 1680), 3);
    add_background_object(create_aquabrick11_705(6656, 1648), 3);
    add_background_object(create_aquabrick1_693(6656, 1712), 3);
    add_background_object(create_aquabrick1_693(6720, 1648), 3);
    add_background_object(create_aquabrick1_693(6720, 1712), 3);
    add_background_object(create_aquabrick1_693(6784, 1680), 3);
    add_background_object(create_aquabrick2_723(6720, 1632), 3);
    add_background_object(create_aquabrick2_723(6784, 1632), 3);
    add_background_object(create_aquabrick11_705(6720, 1680), 3);
    add_background_object(create_aquabrick11_705(6784, 1648), 3);
    add_background_object(create_aquabrick1_693(6784, 1712), 3);
    add_background_object(create_aquabrick3_708(6208, 1744), 3);
    add_background_object(create_aquabrick3_708(6208, 1808), 3);
    add_background_object(create_aquabrick3_708(6336, 1744), 3);
    add_background_object(create_aquabrick3_708(6336, 1808), 3);
    add_background_object(create_aquabrick3_708(6464, 1744), 3);
    add_background_object(create_aquabrick3_708(6464, 1808), 3);
    add_background_object(create_aquabrick3_708(6592, 1744), 3);
    add_background_object(create_aquabrick3_708(6592, 1808), 3);
    add_background_object(create_aquabrick3_708(6720, 1744), 3);
    add_background_object(create_aquabrick3_708(6720, 1808), 3);
    add_background_object(create_aquabrick3_708(6848, 1744), 3);
    add_background_object(create_aquabrick3_708(6848, 1808), 3);
    add_background_object(create_aquabrick1_693(6848, 1712), 3);
    add_background_object(create_aquabrick11_705(6848, 1680), 3);
    add_background_object(create_aquabrick1_693(6912, 1680), 3);
    add_background_object(create_aquabrick1_693(6912, 1712), 3);
    add_background_object(create_aquabrickslope1_714(6848, 1632), 3);
    add_background_object(create_aquabrickslope2_715(6976, 1664), 3);
    add_background_object(create_aquabrick3_708(6976, 1744), 3);
    add_background_object(create_aquabrick3_708(6976, 1808), 3);
    add_background_object(create_aquabrick3_708(7104, 1744), 3);
    add_background_object(create_aquabrick3_708(7104, 1808), 3);
    add_background_object(create_aquabrick3_708(7232, 1744), 3);
    add_background_object(create_aquabrick3_708(7232, 1808), 3);
    add_background_object(create_aquabrick1_693(7040, 1584), 3);
    add_background_object(create_aquabrick1_693(7104, 1584), 3);
    add_background_object(create_aquabrick15_702(7024, 1584), 3);
    add_background_object(create_aquabrick14_710(7024, 1520), 3);
    add_background_object(create_aquabrick1_693(7168, 1584), 3);
    add_background_object(create_aquabrick3_708(7360, 1808), 3);
    add_background_object(create_aquabrick3_708(7360, 1744), 3);
    add_background_object(create_aquabrick1_693(7104, 1712), 3);
    add_background_object(create_aquabrick2_723(7104, 1696), 3);
    add_background_object(create_aquabrick1_693(7168, 1712), 3);
    add_background_object(create_aquabrick2_723(7168, 1696), 3);
    add_background_object(create_aquabrick1_693(7232, 1712), 3);
    add_background_object(create_aquabrick2_723(7232, 1696), 3);
    add_background_object(create_aquabrick1_693(7296, 1712), 3);
    add_background_object(create_aquabrick21_700(7360, 1616), 3);
    add_background_object(create_aquabrick6_726(7232, 1568), 3);
    add_background_object(create_aquabrick16_701(7224, 1584), 3);
    add_background_object(create_aquabrick14_710(7344, 1616), 3);
    add_background_object(create_aquabrick14_710(7344, 1552), 3);
    add_background_object(create_aquabrick14_710(7344, 1488), 3);
    add_background_object(create_aquabrick15_702(7344, 1680), 3);
    add_background_object(create_aquabrick2_723(7296, 1696), 3);
    add_background_object(create_aquabrick4_724(7160, 1488), 3);
    add_background_object(create_aquabrick16_701(7160, 1552), 3);
    add_background_object(create_aquabrick2_723(7168, 1568), 3);
    add_background_object(create_atcolumn_721(6592, 1392), 3);
    add_background_object(create_atcolumn_721(6592, 1488), 3);
    add_background_object(create_atsewerpipe9_685(6896, 1392), 3);
    add_background_object(create_atsewerpipe9_685(6768, 1392), 3);
    add_background_object(create_aquabrick3_708(4032, 304), 3);
    add_background_object(create_aquabrick3_708(4032, 240), 3);
    add_background_object(create_aquabrick1_693(4096, 368), 3);
    add_background_object(create_aquabrick1_693(4032, 368), 3);
    add_background_object(create_aquabrick3_708(4032, 176), 3);
    add_background_object(create_aquabrick3_708(4032, 112), 3);
    add_background_object(create_aquabrick2_723(4160, 544), 3);
    add_background_object(create_aquabrick2_723(4096, 544), 3);
    add_background_object(create_lightray2_683(4120, 464), 3);
    add_background_object(create_lightray1_676(4152, 400), 3);
    add_background_object(create_aquaplant1_687(3480, 496), 3);
    add_background_object(create_aquaplant1_687(4104, 512), 3);
    add_background_object(create_lightray1_676(4136, 432), 3);
    add_background_object(create_aquaplant2_711(1152, 576), 3);
    add_background_object(create_aquaplant1_687(1112, 608), 3);
    add_background_object(create_aquaplant1_687(1408, 832), 3);
    add_background_object(create_aquaplant1_687(1704, 832), 3);
    add_background_object(create_aquaplant1_687(1480, 608), 3);
    add_background_object(create_aquabrickarch2_707(2192, 464), 3);
    add_background_object(create_aquabrickarch1_686(2192, 592), 3);
    add_background_object(create_aquabrickarch1_686(2192, 656), 3);
    add_background_object(create_aquabrickarch1_686(2192, 720), 3);
    add_background_object(create_aquabrickarch1_686(2192, 784), 3);
    add_background_object(create_aquabrickarch1_686(2192, 848), 3);
    add_background_object(create_aquabrickarch1_686(2192, 912), 3);
    add_background_object(create_atwaterfaucet2_741(5248, 760), 3);
    add_background_object(create_atwaterfaucet_739(5200, 760), 3);
    add_background_object(create_aquabrick14_710(5296, 736), 3);
    add_background_object(create_aquabrick1_693(5184, 960), 3);
    add_background_object(create_aquabrick11_705(5120, 960), 3);
    add_background_object(create_aquabrick11_705(5248, 960), 3);
    add_background_object(create_aquabrick6_726(5184, 912), 3);
    add_background_object(create_aquabrick16_701(5176, 928), 3);
    add_background_object(create_aquabrick15_702(5232, 928), 3);
    add_background_object(create_aquabrick13_729(5232, 912), 3);
    add_background_object(create_aquabrick2_723(5184, 944), 3);
    add_background_object(create_watervent_742(5184, 944), 3);
    add_background_object(create_aquabrick14_710(3536, 880), 3);
    add_background_object(create_aquabrick4_724(3480, 880), 3);
    add_background_object(create_watervent_742(3488, 944), 3);
    add_background_object(create_aquabrick14_710(3536, 640), 3);
    add_background_object(create_aquabrick4_724(3480, 640), 3);
    add_background_object(create_watervent_742(3488, 704), 3);
    add_background_object(create_aquabrick14_710(3024, 1008), 3);
    add_background_object(create_aquabrick4_724(2968, 1008), 3);
    add_background_object(create_watervent_742(2976, 1072), 3);
    add_background_object(create_aquabrick14_710(4112, 816), 3);
    add_background_object(create_aquabrick4_724(4056, 816), 3);
    add_background_object(create_watervent_742(4064, 880), 3);
    add_background_object(create_aquabrick14_710(4368, 448), 3);
    add_background_object(create_aquabrick4_724(4312, 448), 3);
    add_background_object(create_watervent_742(4320, 512), 3);
    add_background_object(create_aquabrick14_710(4368, 384), 3);
    add_background_object(create_aquabrick4_724(4312, 384), 3);
    add_background_object(create_aquabrick14_710(6352, 960), 3);
    add_background_object(create_aquabrick4_724(6296, 960), 3);
    add_background_object(create_watervent_742(6304, 1024), 3);
    add_background_object(create_aquabrick14_710(6352, 736), 3);
    add_background_object(create_aquabrick4_724(6296, 736), 3);
    add_background_object(create_watervent_742(6304, 800), 3);
    add_background_object(create_aquabrick14_710(6352, 496), 3);
    add_background_object(create_aquabrick4_724(6296, 496), 3);
    add_background_object(create_watervent_742(6304, 560), 3);
    add_background_object(create_aquabrick14_710(6352, 432), 3);
    add_background_object(create_aquabrick4_724(6296, 432), 3);
    add_background_object(create_aquabrick24_747(1472, 880), 3);
    add_background_object(create_aquabrick25_748(1472, 864), 3);
    add_background_object(create_aquabrick13_729(1648, 864), 3);
    add_background_object(create_aquabrick14_710(1648, 880), 3);
    add_background_object(create_aquabrick15_702(1648, 944), 3);
    add_background_object(create_aquabrick3_708(2240, 1056), 3);
    add_background_object(create_aquabrick3_708(2368, 1056), 3);
    add_background_object(create_aquabrick3_708(2496, 1056), 3);
    add_background_object(create_aquabrick3_708(2624, 1056), 3);
    add_background_object(create_aquabrick11_705(3200, 1056), 3);
    add_background_object(create_aquabrick1_693(3264, 1056), 3);
    add_background_object(create_aquabrick6_726(8832, 752), 3);
    add_background_object(create_aquadirt_706(8896, 752), 3);
    add_background_object(create_aquadirt2_709(8920, 744), 3);
    add_background_object(create_aquabrick3_708(9216, 768), 3);
    add_background_object(create_aquabrick3_708(9216, 832), 3);
    add_background_object(create_aquabrick14_710(9200, 704), 3);
    add_background_object(create_aquabrick13_729(9200, 688), 3);
    add_background_object(create_aquabrick3_708(9344, 704), 3);
    add_background_object(create_aquabrick3_708(9344, 768), 3);
    add_background_object(create_aquabrick3_708(9344, 832), 3);
    add_background_object(create_aquadirt_706(9216, 688), 3);
    add_background_object(create_aquadirt2_709(9232, 680), 3);
    add_background_object(create_aquadirt_706(9280, 688), 3);
    add_background_object(create_aquadirt2_709(9304, 680), 3);
    add_background_object(create_aquabrick5_699(8064, 240), 3);
    add_background_object(create_aquabrick4_724(8184, 304), 3);
    add_background_object(create_aquabrick4_724(8184, 240), 3);
    add_background_object(create_aquabrick3_708(7936, 304), 3);
    add_background_object(create_aquabrick3_708(7936, 240), 3);
    add_background_object(create_aquabrick5_699(8064, 112), 3);
    add_background_object(create_aquabrick4_724(8184, 176), 3);
    add_background_object(create_aquabrick4_724(8184, 112), 3);
    add_background_object(create_aquabrick3_708(7936, 176), 3);
    add_background_object(create_aquabrick3_708(7936, 112), 3);
    add_background_object(create_aquabrick5_699(8064, -16), 3);
    add_background_object(create_aquabrick4_724(8184, 48), 3);
    add_background_object(create_aquabrick4_724(8184, -16), 3);
    add_background_object(create_aquabrick3_708(7936, 48), 3);
    add_background_object(create_aquabrick3_708(7936, -16), 3);
    add_background_object(create_aquabrick1_693(8384, 496), 3);
    add_background_object(create_aquabrick1_693(8320, 496), 3);
    add_background_object(create_aquabrick1_693(8256, 496), 3);
    add_background_object(create_aquabrick1_693(8192, 496), 3);
    add_background_object(create_aquabrick5_699(8064, 400), 3);
    add_background_object(create_aquabrick4_724(8184, 368), 3);
    add_background_object(create_aquabrick6_726(8448, 480), 3);
    add_background_object(create_aquabrick6_726(9216, 688), 3);
    add_background_object(create_aquadirt_706(8384, 480), 3);
    add_background_object(create_aquadirt_706(8320, 480), 3);
    add_background_object(create_aquadirt_706(8256, 480), 3);
    add_background_object(create_aquadirt_706(8192, 480), 3);
    add_background_object(create_aquabrick4_724(8184, 432), 3);
    add_background_object(create_aquabrick13_729(8432, 480), 3);
    add_background_object(create_aquadirt2_709(8368, 472), 3);
    add_background_object(create_aquadirt2_709(8304, 472), 3);
    add_background_object(create_aquadirt2_709(8224, 472), 3);
    add_background_object(create_aquabrick3_708(9472, 704), 3);
    add_background_object(create_aquabrick3_708(9472, 768), 3);
    add_background_object(create_aquabrick3_708(9472, 832), 3);
    add_background_object(create_aquadirt2_709(9432, 680), 3);
    add_background_object(create_atsewerpipe6_689(2416, 464), 3);
    add_background_object(create_atsewerpipe2_734(2416, 496), 3);
    add_background_object(create_atsewerpipe3_735(2448, 512), 3);
    add_background_object(create_atsewerpipe3_735(2480, 512), 3);
    add_background_object(create_atsewerpipe3_735(2512, 512), 3);
    add_background_object(create_atsewerpipe3_735(2544, 512), 3);
    add_background_object(create_atsewerpipe4_717(2576, 496), 3);
    add_background_object(create_atsewerpipe5_737(2592, 464), 3);
    add_background_object(create_atsewerpipe7_736(2624, 464), 3);
    add_background_object(create_atsewerpipe6_689(2640, 496), 3);
    add_background_object(create_atsewerpipe6_689(2640, 528), 3);
    add_background_object(create_atsewerpipe2_734(2640, 560), 3);
    add_background_object(create_atsewerpipe3_735(2704, 576), 3);
    add_background_object(create_atsewerpipe3_735(2704, 536), 3);
    add_background_object(create_atsewerpipe5_737(2672, 536), 3);
    add_background_object(create_atsewerpipe6_689(2672, 568), 3);
    add_background_object(create_atsewerpipe6_689(2672, 600), 3);
    add_background_object(create_atsewerpipe6_689(2672, 632), 3);
    add_background_object(create_atsewerpipe2_734(2672, 664), 3);
    add_background_object(create_atsewerpipe3_735(2704, 680), 3);
    add_background_object(create_atsewerpipe3_735(2672, 576), 3);
    add_background_object(create_aquadirt_706(1464, 640), 3);
    add_background_object(create_aquadirt_706(1528, 640), 3);
    add_background_object(create_aquadirt_706(1592, 640), 3);
    add_background_object(create_aquadirt_706(1656, 640), 3);
    add_background_object(create_aquaplant1_687(1664, 608), 3);
    add_background_object(create_aquaplant2_711(1624, 576), 3);
    add_background_object(create_aquadirt_706(3200, 880), 3);
    add_background_object(create_aquadirt_706(3264, 880), 3);
    add_background_object(create_aquadirt2_709(3200, 872), 3);
    add_background_object(create_aquadirt2_709(3264, 872), 3);
    add_background_object(create_aquabrick1_693(7488, 784), 3);
    add_background_object(create_aquabrick4_724(7544, 784), 3);
    add_background_object(create_aquabrick14_710(7472, 784), 3);
    add_background_object(create_aquabrick14_710(7472, 848), 3);
    add_background_object(create_aquabrick2_723(7424, 896), 3);
    add_background_object(create_aquabrick16_701(7544, 912), 3);
    add_background_object(create_aquadirt3_720(9344, 680), 3);
    add_background_object(create_aquadirt4_716(9472, 672), 3);
    add_background_object(create_aquadirt5_712(9728, 656), 3);
    add_background_object(create_aquadirt4_716(9600, 656), 3);
    add_background_object(create_aquadirt6_695(9600, 688), 3);
    add_background_object(create_aquadirt4_716(8960, 736), 3);
    add_background_object(create_aquabrick3_708(9600, 704), 3);
    add_background_object(create_aquabrick3_708(9728, 704), 3);
    add_background_object(create_aquabrick3_708(9600, 768), 3);
    add_background_object(create_aquabrick2_723(9632, 536), 3);
    add_background_object(create_aquabrick13_729(9616, 536), 3);
    add_background_object(create_aquabrick2_723(9696, 536), 3);
    add_background_object(create_aquabrick2_723(9760, 536), 3);
    add_background_object(create_aquabrick3_708(9728, 768), 3);
    add_background_object(create_aquabrick3_708(9600, 832), 3);
    add_background_object(create_aquabrick3_708(9728, 832), 3);
    add_background_object(create_aquadirt3_720(9856, 664), 3);
    add_background_object(create_aquabrick3_708(9856, 704), 3);
    add_background_object(create_aquabrick3_708(9856, 768), 3);
    add_background_object(create_aquabrick3_708(9856, 832), 3);
    add_background_object(create_aquabrick1_693(9888, 520), 3);
    add_background_object(create_aquabrick1_693(9952, 520), 3);
    add_background_object(create_aquabrick14_710(9872, 488), 3);
    add_background_object(create_aquabrick2_723(9824, 536), 3);
    add_background_object(create_aquadirt5_712(9984, 672), 3);
    add_background_object(create_aquabrick2_723(9888, 408), 3);
    add_background_object(create_aquabrick13_729(9872, 408), 3);
    add_background_object(create_aquabrick2_723(9952, 408), 3);
    add_background_object(create_aquabrick1_693(9952, 424), 3);
    add_background_object(create_aquabrick1_693(9888, 424), 3);
    add_background_object(create_aquabrick14_710(9872, 424), 3);
    add_background_object(create_aquabrick3_708(10016, 456), 3);
    add_background_object(create_aquabrick1_693(10016, 520), 3);
    add_background_object(create_aquabrick1_693(10080, 520), 3);
    add_background_object(create_aquabrick1_693(10016, 424), 3);
    add_background_object(create_aquabrick1_693(10080, 424), 3);
    add_background_object(create_aquabrick2_723(10016, 408), 3);
    add_background_object(create_aquabrick2_723(10080, 408), 3);
    add_background_object(create_atsewerpipe6_689(10016, 584), 3);
    add_background_object(create_atsewerpipe6_689(10016, 616), 3);
    add_background_object(create_atsewerpipe6_689(10016, 552), 3);
    add_background_object(create_aquabrick3_708(9984, 704), 3);
    add_background_object(create_aquabrick3_708(9984, 768), 3);
    add_background_object(create_aquadirt_706(10112, 688), 3);
    add_background_object(create_aquabrick6_726(10240, 688), 3);
    add_background_object(create_aquabrick13_729(10224, 688), 3);
    add_background_object(create_aquadirt2_709(10160, 680), 3);
    add_background_object(create_aquabrick5_699(10112, 704), 3);
    add_background_object(create_aquabrick4_724(10232, 704), 3);
    add_background_object(create_aquabrick6_726(10144, 408), 3);
    add_background_object(create_aquabrick4_724(10136, 424), 3);
    add_background_object(create_aquabrick4_724(10136, 488), 3);
    add_background_object(create_atsewerpipe2_734(10024, 552), 3);
    add_background_object(create_atsewerpipe3_735(10088, 568), 3);
    add_background_object(create_atsewerpipe3_735(10056, 568), 3);
    add_background_object(create_aquabrick13_729(9408, 240), 3);
    add_background_object(create_aquabrick6_726(9424, 240), 3);
    add_background_object(create_aquadirt5_712(9552, 224), 3);
    add_background_object(create_aquabrick6_726(9680, 240), 3);
    add_background_object(create_aquabrick13_729(9664, 240), 3);
    add_background_object(create_aquabrick1_693(9424, 256), 3);
    add_background_object(create_aquabrick1_693(9488, 256), 3);
    add_background_object(create_aquabrick1_693(9552, 256), 3);
    add_background_object(create_aquabrick1_693(9616, 256), 3);
    add_background_object(create_aquabrick16_701(9672, 256), 3);
    add_background_object(create_aquabrick15_702(9408, 256), 3);
    add_background_object(create_aquabrick5_699(9024, 896), 3);
    add_background_object(create_aquabrick1_693(9152, 896), 3);
    add_background_object(create_aquabrick1_693(9216, 896), 3);
    add_background_object(create_aquabrick1_693(9280, 896), 3);
    add_background_object(create_aquabrick1_693(9344, 896), 3);
    add_background_object(create_aquabrick1_693(9408, 896), 3);
    add_background_object(create_aquabrick1_693(9088, 992), 3);
    add_background_object(create_aquabrick1_693(8768, 992), 3);
    add_background_object(create_aquabrick1_693(8704, 992), 3);
    add_background_object(create_aquabrick4_724(9144, 928), 3);
    add_background_object(create_aquabrick1_693(8640, 992), 3);
    add_background_object(create_aquabrick1_693(8576, 992), 3);
    add_background_object(create_aquabrick1_693(8512, 992), 3);
    add_background_object(create_aquabrick2_723(8192, 1040), 3);
    add_background_object(create_aquabrick1_693(8192, 1056), 3);
    add_background_object(create_aquabrick13_729(8176, 1040), 3);
    add_background_object(create_aquabrickslope1_714(8256, 1040), 3);
    add_background_object(create_aquabrickslope2_715(8384, 1072), 3);
    add_background_object(create_aquabrick10_694(8480, 960), 3);
    add_background_object(create_aquabrick3_708(7424, 1520), 3);
    add_background_object(create_aquabrick3_708(7424, 1456), 3);
    add_background_object(create_aquabrick3_708(7424, 1392), 3);
    add_background_object(create_aquabrick23_744(8576, 1120), 3);
    add_background_object(create_aquabrick11_705(8512, 1120), 3);
    add_background_object(create_aquabrick2_723(8512, 1104), 3);
    add_background_object(create_aquabrick11_705(8576, 1120), 3);
    add_background_object(create_aquabrick8_746(8576, 1104), 3);
    add_background_object(create_aquabrick3_708(8320, 1184), 3);
    add_background_object(create_aquabrick3_708(8576, 1504), 3);
    add_background_object(create_aquabrick3_708(8320, 1248), 3);
    add_background_object(create_aquabrick3_708(8320, 1312), 3);
    add_background_object(create_aquabrick3_708(8320, 1376), 3);
    add_background_object(create_aquabrick3_708(8448, 1248), 3);
    add_background_object(create_aquabrick3_708(8448, 1312), 3);
    add_background_object(create_aquabrick3_708(8448, 1376), 3);
    add_background_object(create_aquabrick3_708(8576, 1568), 3);
    add_background_object(create_aquabrick3_708(8576, 1632), 3);
    add_background_object(create_aquabrick3_708(8448, 1440), 3);
    add_background_object(create_aquabrick3_708(8448, 1504), 3);
    add_background_object(create_aquabrick3_708(8448, 1568), 3);
    add_background_object(create_aquabrick3_708(8448, 1632), 3);
    add_background_object(create_aquabrickslope3_727(8896, 1296), 3);
    add_background_object(create_aquabrickslope4_728(9024, 1264), 3);
    add_background_object(create_aquabrickslope2_715(9280, 1296), 3);
    add_background_object(create_aquabrick16_701(9400, 1344), 3);
    add_background_object(create_aquabrick15_702(8880, 1344), 3);
    add_background_object(create_aquabrick1_693(8960, 1312), 3);
    add_background_object(create_aquabrick1_693(8896, 1312), 3);
    add_background_object(create_aquabrick11_705(8896, 1280), 3);
    add_background_object(create_aquabrick1_693(8960, 1280), 3);
    add_background_object(create_aquabrick14_710(8880, 1280), 3);
    add_background_object(create_aquabrick14_710(8880, 1216), 3);
    add_background_object(create_aquabrick14_710(8880, 1152), 3);
    add_background_object(create_aquabrick14_710(8880, 1088), 3);
    add_background_object(create_aquabrick14_710(8880, 1024), 3);
    add_background_object(create_aquabrick5_699(9024, 1024), 3);
    add_background_object(create_aquabrick5_699(9024, 1152), 3);
    add_background_object(create_aquabrick1_693(9024, 1280), 3);
    add_background_object(create_aquabrick1_693(9088, 1280), 3);
    add_background_object(create_aquabrick3_708(8896, 960), 3);
    add_background_object(create_aquabrick3_708(8896, 896), 3);
    add_background_object(create_aquabrick1_693(8832, 992), 3);
    add_background_object(create_aquabrick4_724(9144, 992), 3);
    add_background_object(create_aquabrick4_724(9144, 1056), 3);
    add_background_object(create_aquabrick4_724(9144, 1120), 3);
    add_background_object(create_aquabrick4_724(9144, 1184), 3);
    add_background_object(create_aquabrick16_701(9144, 1248), 3);
    add_background_object(create_aquabrickslope1_714(9152, 1264), 3);
    add_background_object(create_aquabrick6_726(9408, 1328), 3);
    add_background_object(create_aquabrick21_700(9600, 1152), 3);
    add_background_object(create_aquabrick14_710(9584, 1120), 3);
    add_background_object(create_aquabrick14_710(9584, 1184), 3);
    add_background_object(create_aquabrick3_708(9728, 1408), 3);
    add_background_object(create_aquabrick3_708(9728, 1472), 3);
    add_background_object(create_aquabrick3_708(9728, 1344), 3);
    add_background_object(create_aquabrick3_708(9728, 1600), 3);
    add_background_object(create_aquabrick3_708(9728, 1664), 3);
    add_background_object(create_aquabrick3_708(9728, 1536), 3);
    add_background_object(create_aquabrick1_693(9472, 896), 3);
    add_background_object(create_aquabrick1_693(9536, 896), 3);
    add_background_object(create_aquabrick1_693(9600, 896), 3);
    add_background_object(create_aquabrick1_693(9664, 896), 3);
    add_background_object(create_aquabrick1_693(9728, 896), 3);
    add_background_object(create_aquabrick1_693(9792, 896), 3);
    add_background_object(create_aquabrick1_693(9856, 896), 3);
    add_background_object(create_aquabrick1_693(9920, 896), 3);
    add_background_object(create_aquabrick1_693(9600, 1120), 3);
    add_background_object(create_aquabrick1_693(9664, 1120), 3);
    add_background_object(create_aquabrick2_723(9600, 1104), 3);
    add_background_object(create_aquabrick13_729(9584, 1104), 3);
    add_background_object(create_aquabrick2_723(9664, 1104), 3);
    add_background_object(create_aquabrick3_708(9728, 1216), 3);
    add_background_object(create_aquabrick3_708(9728, 1152), 3);
    add_background_object(create_aquabrick1_693(9728, 1120), 3);
    add_background_object(create_aquabrick2_723(9728, 1104), 3);
    add_background_object(create_aquabrick1_693(9368, 1152), 3);
    add_background_object(create_aquabrick1_693(9304, 1152), 3);
    add_background_object(create_aquabrick13_729(9288, 1136), 3);
    add_background_object(create_aquabrick2_723(9304, 1136), 3);
    add_background_object(create_aquabrick15_702(9288, 1152), 3);
    add_background_object(create_aquabrick2_723(9368, 1136), 3);
    add_background_object(create_aquabrick16_701(9424, 1152), 3);
    add_background_object(create_aquabrick6_726(9432, 1136), 3);
    add_background_object(create_aquabrick3_708(10624, 0), 3);
    add_background_object(create_aquabrick3_708(10624, 64), 3);
    add_background_object(create_aquabrick21_700(10496, 0), 3);
    add_background_object(create_aquabrick3_708(10624, 128), 3);
    add_background_object(create_aquabrick3_708(10624, 192), 3);
    add_background_object(create_aquabrick21_700(10496, 128), 3);
    add_background_object(create_aquabrick1_693(10368, 224), 3);
    add_background_object(create_aquabrick1_693(10432, 224), 3);
    add_background_object(create_aquabrick14_710(10480, 0), 3);
    add_background_object(create_aquabrick14_710(10480, 64), 3);
    add_background_object(create_aquabrick14_710(10480, 128), 3);
    add_background_object(create_aquabrick15_702(10480, 192), 3);
    add_background_object(create_aquabrick15_702(10352, 224), 3);
    add_background_object(create_aquabrick13_729(10352, 208), 3);
    add_background_object(create_aquabrick5_699(10112, 768), 3);
    add_background_object(create_aquabrick4_724(10232, 768), 3);
    add_background_object(create_aquabrick4_724(10232, 832), 3);
    add_background_object(create_aquabrick1_693(9984, 896), 3);
    add_background_object(create_aquabrick1_693(10048, 896), 3);
    add_background_object(create_aquabrick1_693(10112, 896), 3);
    add_background_object(create_aquabrick1_693(10176, 896), 3);
    add_background_object(create_aquabrick16_701(10232, 896), 3);
    add_background_object(create_aquabrick3_708(9984, 832), 3);
    add_background_object(create_aquabrick3_708(9856, 1280), 3);
    add_background_object(create_aquabrick3_708(9856, 1216), 3);
    add_background_object(create_aquabrick3_708(9856, 1152), 3);
    add_background_object(create_aquabrick1_693(9856, 1120), 3);
    add_background_object(create_aquabrick1_693(9920, 1120), 3);
    add_background_object(create_aquabrick2_723(9856, 1104), 3);
    add_background_object(create_aquabrick2_723(9920, 1104), 3);
    add_background_object(create_aquabrick3_708(9984, 1280), 3);
    add_background_object(create_aquabrick3_708(9984, 1216), 3);
    add_background_object(create_aquabrick3_708(9984, 1152), 3);
    add_background_object(create_aquabrick1_693(10048, 1120), 3);
    add_background_object(create_aquabrick2_723(10048, 1104), 3);
    add_background_object(create_aquabrick3_708(10112, 1280), 3);
    add_background_object(create_aquabrick3_708(10112, 1216), 3);
    add_background_object(create_aquabrick3_708(10112, 1152), 3);
    add_background_object(create_aquabrick1_693(10112, 1120), 3);
    add_background_object(create_aquabrick2_723(10112, 1104), 3);
    add_background_object(create_aquabrick6_726(9792, 1104), 3);
    add_background_object(create_aquabrick13_729(9840, 1104), 3);
    add_background_object(create_aquabrick15_702(9840, 1120), 3);
    add_background_object(create_aquabrick16_701(9784, 1120), 3);
    add_background_object(create_aquabrick6_726(9984, 1104), 3);
    add_background_object(create_aquabrick13_729(10032, 1104), 3);
    add_background_object(create_aquabrick15_702(10032, 1120), 3);
    add_background_object(create_aquabrick16_701(9976, 1120), 3);
    add_background_object(create_aquabrick2_723(9984, 1136), 3);
    add_background_object(create_aquabrick2_723(9792, 1136), 3);
    add_background_object(create_watervent_742(9792, 1136), 3);
    add_background_object(create_watervent_742(9984, 1136), 3);
    add_background_object(create_atwaterfaucet2_741(10256, 776), 3);
    add_background_object(create_aquabrick6_726(10176, 1104), 3);
    add_background_object(create_aquabrick16_701(10168, 1120), 3);
    add_background_object(create_aquabrick3_708(10240, 1280), 3);
    add_background_object(create_aquabrick3_708(10240, 1216), 3);
    add_background_object(create_aquabrick3_708(10240, 1152), 3);
    add_background_object(create_aquadirt5_712(10192, 1104), 3);
    add_background_object(create_aquabrick13_729(10304, 1120), 3);
    add_background_object(create_aquabrick6_726(10320, 1120), 3);
    add_background_object(create_aquabrick13_729(10368, 1120), 3);
    add_background_object(create_aquabrick6_726(10384, 1120), 3);
    add_background_object(create_aquabrick3_708(10368, 1280), 3);
    add_background_object(create_aquabrick3_708(10368, 1216), 3);
    add_background_object(create_aquabrick3_708(10368, 1152), 3);
    add_background_object(create_aquadirt_706(10496, 1136), 3);
    add_background_object(create_aquabrick3_708(10496, 1280), 3);
    add_background_object(create_aquabrick3_708(10496, 1216), 3);
    add_background_object(create_aquabrick3_708(10496, 1152), 3);
    add_background_object(create_aquadirt2_709(10560, 1128), 3);
    add_background_object(create_aquaplant1_687(8904, 720), 3);
    add_background_object(create_aquaplant2_711(9712, 592), 3);
    add_background_object(create_aquaplant1_687(9896, 632), 3);
    add_background_object(create_aquabrick3_708(10624, 1280), 3);
    add_background_object(create_aquabrick3_708(10624, 1216), 3);
    add_background_object(create_aquabrick3_708(10624, 1152), 3);
    add_background_object(create_aquabrick3_708(10752, 1280), 3);
    add_background_object(create_aquabrick3_708(10752, 1216), 3);
    add_background_object(create_aquabrick3_708(10752, 1152), 3);
    add_background_object(create_aquabrick3_708(9856, 1408), 3);
    add_background_object(create_aquabrick3_708(9856, 1344), 3);
    add_background_object(create_aquabrick3_708(9984, 1408), 3);
    add_background_object(create_aquabrick3_708(9984, 1344), 3);
    add_background_object(create_aquabrick3_708(10112, 1408), 3);
    add_background_object(create_aquabrick3_708(10112, 1344), 3);
    add_background_object(create_aquabrick3_708(10240, 1408), 3);
    add_background_object(create_aquabrick3_708(10240, 1344), 3);
    add_background_object(create_aquabrick3_708(10368, 1408), 3);
    add_background_object(create_aquabrick3_708(10368, 1344), 3);
    add_background_object(create_aquabrick3_708(10496, 1408), 3);
    add_background_object(create_aquabrick3_708(10496, 1344), 3);
    add_background_object(create_aquabrick3_708(10624, 1408), 3);
    add_background_object(create_aquabrick3_708(10624, 1344), 3);
    add_background_object(create_aquabrick3_708(10752, 1408), 3);
    add_background_object(create_aquabrick3_708(10752, 1344), 3);
    add_background_object(create_aquabrick3_708(9856, 1472), 3);
    add_background_object(create_aquabrick3_708(9984, 1472), 3);
    add_background_object(create_aquabrick3_708(10112, 1472), 3);
    add_background_object(create_aquabrick3_708(10240, 1472), 3);
    add_background_object(create_aquabrick3_708(10368, 1472), 3);
    add_background_object(create_aquabrick3_708(10496, 1472), 3);
    add_background_object(create_aquabrick3_708(10624, 1472), 3);
    add_background_object(create_aquabrick3_708(10752, 1472), 3);
    add_background_object(create_aquabrick3_708(9856, 1600), 3);
    add_background_object(create_aquabrick3_708(9856, 1536), 3);
    add_background_object(create_aquabrick3_708(9984, 1600), 3);
    add_background_object(create_aquabrick3_708(9984, 1536), 3);
    add_background_object(create_aquabrick3_708(10112, 1600), 3);
    add_background_object(create_aquabrick3_708(10112, 1536), 3);
    add_background_object(create_aquabrick3_708(10240, 1600), 3);
    add_background_object(create_aquabrick3_708(10240, 1536), 3);
    add_background_object(create_aquabrick3_708(10368, 1600), 3);
    add_background_object(create_aquabrick3_708(10368, 1536), 3);
    add_background_object(create_aquabrick3_708(10496, 1600), 3);
    add_background_object(create_aquabrick3_708(10496, 1536), 3);
    add_background_object(create_aquabrick3_708(10624, 1600), 3);
    add_background_object(create_aquabrick3_708(10624, 1536), 3);
    add_background_object(create_aquabrick3_708(10752, 1600), 3);
    add_background_object(create_aquabrick3_708(10752, 1536), 3);
    add_background_object(create_aquabrick3_708(7936, 1440), 3);
    add_background_object(create_aquabrick3_708(7808, 1440), 3);
    add_background_object(create_aquabrick3_708(8064, 1440), 3);
    add_background_object(create_aquabrick3_708(8192, 1440), 3);
    add_background_object(create_aquabrick3_708(7680, 1424), 3);
    add_background_object(create_aquabrick3_708(7552, 1424), 3);
    add_background_object(create_aquabrick3_708(8320, 1440), 3);
    add_background_object(create_aquabrick3_708(7936, 1504), 3);
    add_background_object(create_aquabrick3_708(7808, 1504), 3);
    add_background_object(create_aquabrick3_708(8064, 1504), 3);
    add_background_object(create_aquabrick3_708(8192, 1504), 3);
    add_background_object(create_aquabrick3_708(7680, 1488), 3);
    add_background_object(create_aquabrick3_708(7552, 1488), 3);
    add_background_object(create_aquabrick3_708(8320, 1504), 3);
    add_background_object(create_aquabrick3_708(7936, 1568), 3);
    add_background_object(create_aquabrick3_708(7808, 1568), 3);
    add_background_object(create_aquabrick3_708(8064, 1568), 3);
    add_background_object(create_aquabrick3_708(8192, 1568), 3);
    add_background_object(create_aquabrick3_708(7680, 1552), 3);
    add_background_object(create_aquabrick3_708(7552, 1552), 3);
    add_background_object(create_aquabrick3_708(8320, 1568), 3);
    add_background_object(create_aquabrick3_708(7936, 1632), 3);
    add_background_object(create_aquabrick3_708(7808, 1632), 3);
    add_background_object(create_aquabrick3_708(8064, 1632), 3);
    add_background_object(create_aquabrick3_708(8192, 1632), 3);
    add_background_object(create_aquabrick3_708(7680, 1616), 3);
    add_background_object(create_aquabrick3_708(7552, 1616), 3);
    add_background_object(create_aquabrick3_708(8320, 1632), 3);
    add_background_object(create_aquabrick3_708(7936, 1696), 3);
    add_background_object(create_aquabrick3_708(7808, 1696), 3);
    add_background_object(create_aquabrick3_708(8064, 1696), 3);
    add_background_object(create_aquabrick3_708(8192, 1696), 3);
    add_background_object(create_aquabrick3_708(7680, 1680), 3);
    add_background_object(create_aquabrick3_708(7552, 1680), 3);
    add_background_object(create_aquabrick3_708(8320, 1696), 3);
    add_background_object(create_aquabrick3_708(7936, 1760), 3);
    add_background_object(create_aquabrick3_708(7808, 1760), 3);
    add_background_object(create_aquabrick3_708(8064, 1760), 3);
    add_background_object(create_aquabrick3_708(8192, 1760), 3);
    add_background_object(create_aquabrick3_708(7680, 1744), 3);
    add_background_object(create_aquabrick3_708(7552, 1744), 3);
    add_background_object(create_aquabrick3_708(8320, 1760), 3);
    add_background_object(create_aquabrick3_708(8704, 1696), 3);
    add_background_object(create_aquabrick3_708(8576, 1696), 3);
    add_background_object(create_aquabrick3_708(8448, 1696), 3);
    add_background_object(create_aquabrick3_708(8704, 1760), 3);
    add_background_object(create_aquabrick3_708(8576, 1760), 3);
    add_background_object(create_aquabrick3_708(8448, 1760), 3);
    add_background_object(create_aquabrick3_708(7424, 1328), 3);
    add_background_object(create_aquabrick3_708(7424, 1264), 3);
    add_background_object(create_aquabrick3_708(7424, 1200), 3);
    add_background_object(create_aquabrick6_726(10368, 208), 3);
    add_background_object(create_aquadirt_706(10384, 208), 3);
    add_background_object(create_aquadirt_706(10416, 208), 3);
    add_background_object(create_aquadirt2_709(10400, 200), 3);
    add_background_object(create_lightray1_676(10344, 0), 3);
    add_background_object(create_lightray1_676(10328, 32), 3);
    add_background_object(create_lightray1_676(10312, 64), 3);
    add_background_object(create_lightray2_683(10296, 96), 3);
    add_background_object(create_lightray1_676(10104, 0), 3);
    add_background_object(create_lightray1_676(10088, 32), 3);
    add_background_object(create_lightray1_676(10072, 64), 3);
    add_background_object(create_lightray2_683(10024, 160), 3);
    add_background_object(create_lightray1_676(10056, 96), 3);
    add_background_object(create_lightray1_676(10040, 128), 3);
    add_background_object(create_lightray2_683(9888, 64), 3);
    add_background_object(create_lightray1_676(9920, 0), 3);
    add_background_object(create_lightray1_676(9904, 32), 3);
    add_background_object(create_lightray1_676(9792, 0), 3);
    add_background_object(create_lightray1_676(9776, 32), 3);
    add_background_object(create_lightray2_683(9728, 128), 3);
    add_background_object(create_lightray1_676(9760, 64), 3);
    add_background_object(create_lightray1_676(9744, 96), 3);
    add_background_object(create_lightray2_683(9512, 64), 3);
    add_background_object(create_lightray1_676(9544, 0), 3);
    add_background_object(create_lightray1_676(9528, 32), 3);
    add_background_object(create_lightray1_676(9200, 0), 3);
    add_background_object(create_lightray1_676(9184, 32), 3);
    add_background_object(create_lightray1_676(9168, 64), 3);
    add_background_object(create_lightray2_683(9120, 160), 3);
    add_background_object(create_lightray1_676(9152, 96), 3);
    add_background_object(create_lightray1_676(9136, 128), 3);
    add_background_object(create_lightray2_683(8984, 64), 3);
    add_background_object(create_lightray1_676(9016, 0), 3);
    add_background_object(create_lightray1_676(9000, 32), 3);
    add_background_object(create_lightray1_676(8888, 0), 3);
    add_background_object(create_lightray1_676(8872, 32), 3);
    add_background_object(create_lightray2_683(8824, 128), 3);
    add_background_object(create_lightray1_676(8856, 64), 3);
    add_background_object(create_lightray1_676(8840, 96), 3);
    add_background_object(create_aquabrick21_700(10496, 256), 3);
    add_background_object(create_aquabrick3_708(10624, 256), 3);
    add_background_object(create_aquabrick3_708(10624, 320), 3);
    add_background_object(create_aquabrick14_710(10480, 256), 3);
    add_background_object(create_aquabrick14_710(10480, 320), 3);
    add_background_object(create_aquabrickarch2_707(9408, 288), 3);
    add_background_object(create_aquabrickarch3_722(9520, 288), 3);
    add_background_object(create_aquabrickarch1_686(9408, 416), 3);
    add_background_object(create_aquabrickarch1_686(9408, 480), 3);
    add_background_object(create_aquabrickarch1_686(9408, 544), 3);
    add_background_object(create_aquabrickarch1_686(9408, 608), 3);
    add_background_object(create_aquabrickarch1_686(9648, 416), 3);
    add_background_object(create_aquabrickarch3_722(10080, 928), 3);
    add_background_object(create_aquabrickarch2_707(9168, 928), 3);
    add_background_object(create_aquabrickarch1_686(9168, 1056), 3);
    add_background_object(create_aquabrickarch1_686(9168, 1120), 3);
    add_background_object(create_aquabrickarch1_686(9168, 1184), 3);
    add_background_object(create_lightray1_676(9400, 928), 3);
    add_background_object(create_lightray1_676(9384, 960), 3);
    add_background_object(create_lightray2_683(9368, 992), 3);
    add_background_object(create_lightray1_676(9720, 928), 3);
    add_background_object(create_lightray1_676(9704, 960), 3);
    add_background_object(create_lightray2_683(9688, 992), 3);
    add_background_object(create_lightray1_676(9912, 928), 3);
    add_background_object(create_lightray1_676(9896, 960), 3);
    add_background_object(create_lightray2_683(9880, 992), 3);
    add_background_object(create_aquadirt4_716(10752, 1120), 3);
    add_background_object(create_aquadirt4_716(10880, 1104), 3);
    add_background_object(create_aquadirt3_720(10624, 1128), 3);
    add_background_object(create_aquadirt6_695(10880, 1136), 3);
    add_background_object(create_aquabrick3_708(10880, 1280), 3);
    add_background_object(create_aquabrick3_708(10880, 1216), 3);
    add_background_object(create_aquabrick3_708(10880, 1152), 3);
    add_background_object(create_aquabrick3_708(10880, 1408), 3);
    add_background_object(create_aquabrick3_708(10880, 1344), 3);
    add_background_object(create_aquabrick3_708(10880, 1472), 3);
    add_background_object(create_aquabrick3_708(10880, 1600), 3);
    add_background_object(create_aquabrick3_708(10880, 1536), 3);
    add_background_object(create_aquadirt4_716(11008, 1088), 3);
    add_background_object(create_aquabrick3_708(11008, 1280), 3);
    add_background_object(create_aquabrick3_708(11008, 1216), 3);
    add_background_object(create_aquabrick3_708(11008, 1152), 3);
    add_background_object(create_aquabrick3_708(11008, 1408), 3);
    add_background_object(create_aquabrick3_708(11008, 1344), 3);
    add_background_object(create_aquabrick3_708(11008, 1472), 3);
    add_background_object(create_aquabrick3_708(11008, 1600), 3);
    add_background_object(create_aquabrick3_708(11008, 1536), 3);
    add_background_object(create_aquabrick3_708(7936, 1824), 3);
    add_background_object(create_aquabrick3_708(7808, 1824), 3);
    add_background_object(create_aquabrick3_708(8064, 1824), 3);
    add_background_object(create_aquabrick3_708(8192, 1824), 3);
    add_background_object(create_aquabrick3_708(7680, 1808), 3);
    add_background_object(create_aquabrick3_708(7552, 1808), 3);
    add_background_object(create_aquabrick3_708(8320, 1824), 3);
    add_background_object(create_aquabrick3_708(8704, 1824), 3);
    add_background_object(create_aquabrick3_708(8576, 1824), 3);
    add_background_object(create_aquabrick3_708(8448, 1824), 3);
    add_background_object(create_aquabrick3_708(8960, 1728), 3);
    add_background_object(create_aquabrick3_708(9088, 1728), 3);
    add_background_object(create_aquabrick3_708(9216, 1728), 3);
    add_background_object(create_aquabrick3_708(8832, 1728), 3);
    add_background_object(create_aquabrick3_708(9344, 1728), 3);
    add_background_object(create_aquabrick3_708(9472, 1696), 3);
    add_background_object(create_aquabrick3_708(9600, 1696), 3);
    add_background_object(create_aquabrick3_708(9728, 1728), 3);
    add_background_object(create_aquabrick3_708(8960, 1792), 3);
    add_background_object(create_aquabrick3_708(9088, 1792), 3);
    add_background_object(create_aquabrick3_708(9216, 1792), 3);
    add_background_object(create_aquabrick3_708(8832, 1792), 3);
    add_background_object(create_aquabrick3_708(9344, 1792), 3);
    add_background_object(create_aquabrick3_708(9472, 1760), 3);
    add_background_object(create_aquabrick3_708(9600, 1760), 3);
    add_background_object(create_aquabrick3_708(9728, 1792), 3);
    add_background_object(create_aquabrick3_708(8960, 1856), 3);
    add_background_object(create_aquabrick3_708(9088, 1856), 3);
    add_background_object(create_aquabrick3_708(9216, 1856), 3);
    add_background_object(create_aquabrick3_708(8832, 1856), 3);
    add_background_object(create_aquabrick3_708(9344, 1856), 3);
    add_background_object(create_aquabrick3_708(9472, 1824), 3);
    add_background_object(create_aquabrick3_708(9600, 1824), 3);
    add_background_object(create_aquabrick3_708(9728, 1856), 3);
    add_background_object(create_aquabrick3_708(9856, 1664), 3);
    add_background_object(create_aquabrick3_708(9984, 1664), 3);
    add_background_object(create_aquabrick3_708(10112, 1664), 3);
    add_background_object(create_aquabrick3_708(10240, 1664), 3);
    add_background_object(create_aquabrick3_708(10368, 1664), 3);
    add_background_object(create_aquabrick3_708(10496, 1664), 3);
    add_background_object(create_aquabrick3_708(10624, 1664), 3);
    add_background_object(create_aquabrick3_708(10752, 1664), 3);
    add_background_object(create_aquabrick3_708(9856, 1792), 3);
    add_background_object(create_aquabrick3_708(9856, 1728), 3);
    add_background_object(create_aquabrick3_708(9984, 1792), 3);
    add_background_object(create_aquabrick3_708(9984, 1728), 3);
    add_background_object(create_aquabrick3_708(10112, 1792), 3);
    add_background_object(create_aquabrick3_708(10112, 1728), 3);
    add_background_object(create_aquabrick3_708(10240, 1792), 3);
    add_background_object(create_aquabrick3_708(10240, 1728), 3);
    add_background_object(create_aquabrick3_708(10368, 1792), 3);
    add_background_object(create_aquabrick3_708(10368, 1728), 3);
    add_background_object(create_aquabrick3_708(10496, 1792), 3);
    add_background_object(create_aquabrick3_708(10496, 1728), 3);
    add_background_object(create_aquabrick3_708(10624, 1792), 3);
    add_background_object(create_aquabrick3_708(10624, 1728), 3);
    add_background_object(create_aquabrick3_708(10752, 1792), 3);
    add_background_object(create_aquabrick3_708(10752, 1728), 3);
    add_background_object(create_aquabrick3_708(10880, 1664), 3);
    add_background_object(create_aquabrick3_708(10880, 1792), 3);
    add_background_object(create_aquabrick3_708(10880, 1728), 3);
    add_background_object(create_aquabrick3_708(11008, 1664), 3);
    add_background_object(create_aquabrick3_708(11008, 1792), 3);
    add_background_object(create_aquabrick3_708(11008, 1728), 3);
    add_background_object(create_aquabrick3_708(9856, 1856), 3);
    add_background_object(create_aquabrick3_708(9984, 1856), 3);
    add_background_object(create_aquabrick3_708(10112, 1856), 3);
    add_background_object(create_aquabrick3_708(10240, 1856), 3);
    add_background_object(create_aquabrick3_708(10368, 1856), 3);
    add_background_object(create_aquabrick3_708(10496, 1856), 3);
    add_background_object(create_aquabrick3_708(10624, 1856), 3);
    add_background_object(create_aquabrick3_708(10752, 1856), 3);
    add_background_object(create_aquabrick3_708(10880, 1856), 3);
    add_background_object(create_aquabrick3_708(11008, 1856), 3);
    add_background_object(create_aquatree1_719(10472, 992), 3);
    add_background_object(create_aquadirt3_720(11136, 1080), 3);
    add_background_object(create_aquabrick3_708(11136, 1280), 3);
    add_background_object(create_aquabrick3_708(11136, 1216), 3);
    add_background_object(create_aquabrick3_708(11136, 1408), 3);
    add_background_object(create_aquabrick3_708(11136, 1344), 3);
    add_background_object(create_aquabrick3_708(11136, 1472), 3);
    add_background_object(create_aquabrick3_708(11136, 1600), 3);
    add_background_object(create_aquabrick3_708(11136, 1536), 3);
    add_background_object(create_aquabrick3_708(11136, 1664), 3);
    add_background_object(create_aquabrick3_708(11136, 1792), 3);
    add_background_object(create_aquabrick3_708(11136, 1728), 3);
    add_background_object(create_aquabrick3_708(11136, 1856), 3);
    add_background_object(create_aquabrick1_693(10496, 384), 3);
    add_background_object(create_aquabrick1_693(10560, 384), 3);
    add_background_object(create_aquabrick15_702(10480, 384), 3);
    add_background_object(create_aquabrick1_693(10624, 384), 3);
    add_background_object(create_aquabrick1_693(10688, 384), 3);
    add_background_object(create_aquabrick21_700(10752, 640), 3);
    add_background_object(create_aquabrick3_708(10752, 256), 3);
    add_background_object(create_aquabrick3_708(10752, 192), 3);
    add_background_object(create_aquabrick3_708(11008, 192), 3);
    add_background_object(create_aquabrick3_708(10752, 128), 3);
    add_background_object(create_aquabrick3_708(11008, 128), 3);
    add_background_object(create_aquabrick3_708(10752, 64), 3);
    add_background_object(create_aquabrick3_708(11008, 64), 3);
    add_background_object(create_aquabrick3_708(10752, 0), 3);
    add_background_object(create_aquabrick3_708(11008, 0), 3);
    add_background_object(create_aquabrick14_710(10736, 608), 3);
    add_background_object(create_aquabrick1_693(10688, 736), 3);
    add_background_object(create_aquabrick15_702(10736, 672), 3);
    add_background_object(create_aquabrick11_705(10688, 704), 3);
    add_background_object(create_aquabrick11_705(10624, 736), 3);
    add_background_object(create_aquabrick1_693(10624, 704), 3);
    add_background_object(create_aquabrick1_693(10560, 736), 3);
    add_background_object(create_aquabrick11_705(10560, 704), 3);
    add_background_object(create_aquabrick14_710(10480, 704), 3);
    add_background_object(create_aquabrick13_729(10480, 688), 3);
    add_background_object(create_aquabrick6_726(10496, 688), 3);
    add_background_object(create_aquadirt_706(10672, 688), 3);
    add_background_object(create_aquadirt_706(10624, 688), 3);
    add_background_object(create_aquadirt_706(10512, 688), 3);
    add_background_object(create_aquadirt2_709(10520, 680), 3);
    add_background_object(create_aquadirt2_709(10664, 680), 3);
    add_background_object(create_aquabrick1_693(10560, 768), 3);
    add_background_object(create_aquabrick1_693(10624, 768), 3);
    add_background_object(create_aquabrick1_693(10688, 768), 3);
    add_background_object(create_aquabrick15_702(10480, 768), 3);
    add_background_object(create_aquabrick1_693(10752, 768), 3);
    add_background_object(create_aquabrick1_693(10816, 768), 3);
    add_background_object(create_aquabrick1_693(11008, 768), 3);
    add_background_object(create_aquabrick1_693(11072, 768), 3);
    add_background_object(create_aquabrick3_708(11008, 640), 3);
    add_background_object(create_aquabrick3_708(11008, 704), 3);
    add_background_object(create_aquabrick1_693(11008, 608), 3);
    add_background_object(create_aquabrick1_693(11072, 608), 3);
    add_background_object(create_aquabrick1_693(11136, 768), 3);
    add_background_object(create_aquabrick1_693(11200, 768), 3);
    add_background_object(create_aquabrick3_708(11136, 192), 3);
    add_background_object(create_aquabrick3_708(11136, 128), 3);
    add_background_object(create_aquabrick3_708(11136, 64), 3);
    add_background_object(create_aquabrick3_708(11136, 0), 3);
    add_background_object(create_aquabrick21_700(11136, 512), 3);
    add_background_object(create_aquabrick14_710(11120, 512), 3);
    add_background_object(create_aquabrick2_723(11008, 592), 3);
    add_background_object(create_aquabrick2_723(10816, 592), 3);
    add_background_object(create_aquabrick2_723(10752, 592), 3);
    add_background_object(create_aquabrick3_708(10880, 160), 3);
    add_background_object(create_aquabrick3_708(10880, 128), 3);
    add_background_object(create_aquabrick3_708(10880, 64), 3);
    add_background_object(create_aquabrick3_708(10880, 0), 3);
    add_background_object(create_aquabrick1_693(10880, 768), 3);
    add_background_object(create_aquabrick1_693(10944, 768), 3);
    add_background_object(create_aquabrick3_708(10880, 640), 3);
    add_background_object(create_aquabrick3_708(10880, 704), 3);
    add_background_object(create_aquabrick1_693(10880, 512), 3);
    add_background_object(create_aquabrick1_693(10944, 512), 3);
    add_background_object(create_aquabrick1_693(10880, 608), 3);
    add_background_object(create_aquabrick1_693(10944, 608), 3);
    add_background_object(create_aquabrick2_723(10944, 592), 3);
    add_background_object(create_aquabrick2_723(10880, 592), 3);
    add_background_object(create_aquabrick1_693(11328, 640), 3);
    add_background_object(create_aquabrick3_708(11264, 576), 3);
    add_background_object(create_aquabrick3_708(11264, 512), 3);
    add_background_object(create_aquabrick3_708(11264, 448), 3);
    add_background_object(create_aquabrick3_708(11264, 384), 3);
    add_background_object(create_aquabrick3_708(11264, 160), 3);
    add_background_object(create_aquabrick3_708(11264, 128), 3);
    add_background_object(create_aquabrick3_708(11264, 64), 3);
    add_background_object(create_aquabrick3_708(11264, 0), 3);
    add_background_object(create_aquabrick21_700(11136, 384), 3);
    add_background_object(create_aquabrick14_710(11120, 448), 3);
    add_background_object(create_aquabrick1_693(11136, 384), 3);
    add_background_object(create_aquabrick1_693(11200, 384), 3);
    add_background_object(create_aquabrick14_710(11120, 384), 3);
    add_background_object(create_aquabrick13_729(11120, 368), 3);
    add_background_object(create_aquabrick2_723(11136, 368), 3);
    add_background_object(create_aquabrick21_700(11264, 288), 3);
    add_background_object(create_aquabrick14_710(11248, 256), 3);
    add_background_object(create_aquabrick14_710(11248, 320), 3);
    add_background_object(create_aquabrick2_723(11200, 368), 3);
    add_background_object(create_aquabrick1_693(11200, 224), 3);
    add_background_object(create_aquabrick1_693(11136, 224), 3);
    add_background_object(create_aquabrick1_693(11072, 224), 3);
    add_background_object(create_aquabrick1_693(11008, 224), 3);
    add_background_object(create_aquabrick5_699(10880, 384), 3);
    add_background_object(create_aquabrick5_699(10880, 256), 3);
    add_background_object(create_aquabrick4_724(11000, 256), 3);
    add_background_object(create_aquabrick4_724(11000, 320), 3);
    add_background_object(create_aquabrick4_724(11000, 384), 3);
    add_background_object(create_aquabrick4_724(11000, 448), 3);
    add_background_object(create_aquabrick16_701(11000, 512), 3);
    add_background_object(create_aquabrick15_702(11120, 576), 3);
    add_background_object(create_aquabrick2_723(11072, 592), 3);
    add_background_object(create_atladder_725(11080, 368), 3);
    add_background_object(create_atladder_725(11080, 400), 3);
    add_background_object(create_atladder_725(11080, 432), 3);
    add_background_object(create_atladder_725(11080, 464), 3);
    add_background_object(create_atladder_725(11080, 496), 3);
    add_background_object(create_atsewerpipe3_735(11024, 312), 3);
    add_background_object(create_atsewerpipe4_717(11056, 296), 3);
    add_background_object(create_atsewerpipe5_737(11072, 264), 3);
    add_background_object(create_atsewerpipe3_735(11104, 264), 3);
    add_background_object(create_atsewerpipe3_735(11136, 264), 3);
    add_background_object(create_atsewerpipe3_735(11168, 264), 3);
    add_background_object(create_atsewerpipe3_735(11200, 264), 3);
    add_background_object(create_atsewerpipe3_735(11216, 264), 3);
    add_background_object(create_atsewerpipe6_689(11184, 256), 3);
    add_background_object(create_atsewerpipe2_734(11184, 288), 3);
    add_background_object(create_atsewerpipe3_735(11216, 304), 3);
    add_background_object(create_aquadirt_706(10576, 688), 3);
    add_background_object(create_aquadirt2_709(10584, 680), 3);
    add_background_object(create_switchbase_704(10560, 672), 3);
    add_background_object(create_aquabrickarch3_722(10560, 416), 3);
    add_background_object(create_aquabrick13_729(10736, 592), 3);
    add_background_object(create_aquabrick1_693(11392, 640), 3);
    add_background_object(create_aquabrick1_693(11456, 640), 3);
    add_background_object(create_aquabrick14_710(6896, 1104), 3);
    add_background_object(create_aquabrick4_724(6840, 1104), 3);
    add_background_object(create_watervent_742(6848, 1168), 3);
    add_background_object(create_aquabrick14_710(6896, 1040), 3);
    add_background_object(create_aquabrick4_724(6840, 1040), 3);
    add_background_object(create_aquabrick14_710(6896, 880), 3);
    add_background_object(create_aquabrick4_724(6840, 880), 3);
    add_background_object(create_watervent_742(6848, 944), 3);
    add_background_object(create_aquabrick14_710(6896, 816), 3);
    add_background_object(create_aquabrick4_724(6840, 816), 3);
    add_background_object(create_aquabrick14_710(6896, 656), 3);
    add_background_object(create_aquabrick4_724(6840, 656), 3);
    add_background_object(create_watervent_742(6848, 720), 3);
    add_background_object(create_aquabrick14_710(6896, 592), 3);
    add_background_object(create_aquabrick4_724(6840, 592), 3);
    add_background_object(create_aquabrick3_708(11264, 1280), 3);
    add_background_object(create_aquabrick3_708(11264, 1216), 3);
    add_background_object(create_aquabrick3_708(11264, 1408), 3);
    add_background_object(create_aquabrick3_708(11264, 1344), 3);
    add_background_object(create_aquabrick3_708(11264, 1472), 3);
    add_background_object(create_aquabrick3_708(11264, 1600), 3);
    add_background_object(create_aquabrick3_708(11264, 1536), 3);
    add_background_object(create_aquabrick3_708(11264, 1664), 3);
    add_background_object(create_aquabrick3_708(11264, 1792), 3);
    add_background_object(create_aquabrick3_708(11264, 1728), 3);
    add_background_object(create_aquabrick3_708(11264, 1856), 3);
    add_background_object(create_aquabrick3_708(11520, 1280), 3);
    add_background_object(create_aquabrick3_708(11520, 1216), 3);
    add_background_object(create_aquabrick3_708(11520, 1344), 3);
    add_background_object(create_aquabrick3_708(11520, 1472), 3);
    add_background_object(create_aquabrick3_708(11520, 1408), 3);
    add_background_object(create_aquabrick3_708(11520, 1536), 3);
    add_background_object(create_aquabrick3_708(11520, 1664), 3);
    add_background_object(create_aquabrick3_708(11520, 1600), 3);
    add_background_object(create_aquabrick3_708(11520, 1728), 3);
    add_background_object(create_aquabrick1_693(11264, 1024), 3);
    add_background_object(create_aquabrick1_693(11328, 1024), 3);
    add_background_object(create_aquabrick2_723(11264, 1008), 3);
    add_background_object(create_aquabrick13_729(11248, 1008), 3);
    add_background_object(create_aquabrick14_710(11248, 1024), 3);
    add_background_object(create_aquabrick2_723(11512, 880), 3);
    add_background_object(create_aquabrick2_723(11576, 880), 3);
    add_background_object(create_aquabrick6_726(11640, 880), 3);
    add_background_object(create_aquadirt_706(11840, 880), 3);
    add_background_object(create_aquadirt_706(11968, 880), 3);
    add_background_object(create_aquabrick3_708(11904, 896), 3);
    add_background_object(create_aquabrick3_708(11904, 960), 3);
    add_background_object(create_aquadirt2_709(11992, 872), 3);
    add_background_object(create_aquadirt4_716(12032, 864), 3);
    add_background_object(create_aquabrick3_708(12032, 896), 3);
    add_background_object(create_aquabrick3_708(12032, 960), 3);
    add_background_object(create_aquadirt5_712(12160, 864), 3);
    add_background_object(create_aquabrick3_708(12160, 896), 3);
    add_background_object(create_aquabrick3_708(12160, 960), 3);
    add_background_object(create_aquabrickarch3_722(11096, 800), 3);
    add_background_object(create_aquabrick5_699(11392, 512), 3);
    add_background_object(create_aquabrick5_699(11392, 384), 3);
    add_background_object(create_aquabrick5_699(11392, 256), 3);
    add_background_object(create_aquabrick5_699(11392, 128), 3);
    add_background_object(create_aquabrick5_699(11392, 0), 3);
    add_background_object(create_aquabrick16_701(11512, 640), 3);
    add_background_object(create_aquabrick4_724(11512, 576), 3);
    add_background_object(create_aquabrick4_724(11512, 512), 3);
    add_background_object(create_aquabrick4_724(11512, 448), 3);
    add_background_object(create_aquabrick4_724(11512, 384), 3);
    add_background_object(create_aquabrick4_724(11512, 320), 3);
    add_background_object(create_aquabrick4_724(11512, 256), 3);
    add_background_object(create_aquabrick4_724(11512, 192), 3);
    add_background_object(create_aquabrick4_724(11512, 128), 3);
    add_background_object(create_aquabrick4_724(11512, 64), 3);
    add_background_object(create_aquabrick4_724(11512, 0), 3);
    add_background_object(create_aquabrick2_723(11384, 880), 3);
    add_background_object(create_aquabrick2_723(11448, 880), 3);
    add_background_object(create_aquabrick3_708(11392, 1280), 3);
    add_background_object(create_aquabrick3_708(11392, 1216), 3);
    add_background_object(create_aquabrick3_708(11392, 1408), 3);
    add_background_object(create_aquabrick3_708(11392, 1344), 3);
    add_background_object(create_aquabrick3_708(11392, 1472), 3);
    add_background_object(create_aquabrick3_708(11392, 1600), 3);
    add_background_object(create_aquabrick3_708(11392, 1536), 3);
    add_background_object(create_aquabrick3_708(11392, 1664), 3);
    add_background_object(create_aquabrick3_708(11392, 1792), 3);
    add_background_object(create_aquabrick3_708(11392, 1728), 3);
    add_background_object(create_aquabrick3_708(11392, 1856), 3);
    add_background_object(create_aquabrick21_700(12416, 768), 3);
    add_background_object(create_aquabrick14_710(12400, 768), 3);
    add_background_object(create_aquabrick21_700(12416, 640), 3);
    add_background_object(create_aquabrick14_710(12400, 640), 3);
    add_background_object(create_aquabrick14_710(12400, 704), 3);
    add_background_object(create_aquabrick21_700(12416, 512), 3);
    add_background_object(create_aquabrick14_710(12400, 512), 3);
    add_background_object(create_aquabrick14_710(12400, 576), 3);
    add_background_object(create_aquabrick3_708(12416, 896), 3);
    add_background_object(create_aquabrick3_708(12416, 960), 3);
    add_background_object(create_aquabrick3_708(12288, 352), 3);
    add_background_object(create_aquabrick3_708(12288, 416), 3);
    add_background_object(create_aquabrick1_693(12352, 480), 3);
    add_background_object(create_aquabrick1_693(12288, 480), 3);
    add_background_object(create_aquabrick3_708(12160, 352), 3);
    add_background_object(create_aquabrick3_708(12160, 416), 3);
    add_background_object(create_aquabrick1_693(12224, 480), 3);
    add_background_object(create_aquabrick1_693(12160, 480), 3);
    add_background_object(create_aquabrick21_700(12032, 352), 3);
    add_background_object(create_aquabrick1_693(12096, 480), 3);
    add_background_object(create_aquabrick1_693(12032, 480), 3);
    add_background_object(create_aquabrick15_702(12016, 480), 3);
    add_background_object(create_aquabrick14_710(12016, 416), 3);
    add_background_object(create_aquabrick14_710(12016, 352), 3);
    add_background_object(create_aquabrick3_708(12416, 224), 3);
    add_background_object(create_aquabrick3_708(12416, 288), 3);
    add_background_object(create_aquabrick3_708(12288, 224), 3);
    add_background_object(create_aquabrick3_708(12288, 288), 3);
    add_background_object(create_aquabrick3_708(12160, 224), 3);
    add_background_object(create_aquabrick3_708(12160, 288), 3);
    add_background_object(create_aquabrick21_700(12032, 224), 3);
    add_background_object(create_aquabrick14_710(12016, 288), 3);
    add_background_object(create_aquabrick14_710(12016, 224), 3);
    add_background_object(create_aquabrick3_708(12416, 96), 3);
    add_background_object(create_aquabrick3_708(12416, 160), 3);
    add_background_object(create_aquabrick3_708(12288, 96), 3);
    add_background_object(create_aquabrick3_708(12288, 160), 3);
    add_background_object(create_aquabrick3_708(12160, 96), 3);
    add_background_object(create_aquabrick3_708(12160, 160), 3);
    add_background_object(create_aquabrick21_700(12032, 96), 3);
    add_background_object(create_aquabrick14_710(12016, 160), 3);
    add_background_object(create_aquabrick14_710(12016, 96), 3);
    add_background_object(create_aquabrick3_708(12416, -32), 3);
    add_background_object(create_aquabrick3_708(12416, 32), 3);
    add_background_object(create_aquabrick3_708(12288, -32), 3);
    add_background_object(create_aquabrick3_708(12288, 32), 3);
    add_background_object(create_aquabrick3_708(12160, -32), 3);
    add_background_object(create_aquabrick3_708(12160, 32), 3);
    add_background_object(create_aquabrick21_700(12032, -32), 3);
    add_background_object(create_aquabrick14_710(12016, 32), 3);
    add_background_object(create_aquabrick14_710(12016, -32), 3);
    add_background_object(create_aquabrick3_708(11904, 1024), 3);
    add_background_object(create_aquabrick3_708(12032, 1024), 3);
    add_background_object(create_aquabrick3_708(12160, 1024), 3);
    add_background_object(create_aquabrick3_708(12416, 1024), 3);
    add_background_object(create_aquabrick5_699(11136, 640), 3);
    add_background_object(create_aquabrick4_724(11256, 704), 3);
    add_background_object(create_aquabrick4_724(11256, 640), 3);
    add_background_object(create_aquabrick1_693(11264, 640), 3);
    add_background_object(create_aquabrick16_701(11256, 768), 3);
    add_background_object(create_aquabrick3_708(12288, 896), 3);
    add_background_object(create_aquabrick3_708(12288, 960), 3);
    add_background_object(create_aquabrick3_708(12288, 1024), 3);
    add_background_object(create_aquabrick13_729(11368, 880), 3);
    add_background_object(create_aquabrick2_723(11328, 1008), 3);
    add_background_object(create_aquadirt_706(12288, 880), 3);
    add_background_object(create_aquadirt_706(12352, 880), 3);
    add_background_object(create_aquabrick14_710(12400, 832), 3);
    add_background_object(create_aquadirt2_709(12320, 872), 3);
    add_background_object(create_aquabrick3_708(11648, 896), 3);
    add_background_object(create_aquabrick3_708(11648, 960), 3);
    add_background_object(create_aquabrick3_708(11776, 896), 3);
    add_background_object(create_aquabrick3_708(11776, 960), 3);
    add_background_object(create_aquabrick3_708(11648, 1024), 3);
    add_background_object(create_aquabrick3_708(11776, 1024), 3);
    add_background_object(create_aquadirt_706(11712, 880), 3);
    add_background_object(create_aquadirt2_709(11664, 872), 3);
    add_background_object(create_aquadirt2_709(11744, 872), 3);
    add_background_object(create_aquadirt2_709(11816, 872), 3);
    add_background_object(create_aquabrick1_693(11392, 1024), 3);
    add_background_object(create_aquabrick2_723(11392, 1008), 3);
    add_background_object(create_aquabrick1_693(11456, 1024), 3);
    add_background_object(create_aquabrick2_723(11456, 1008), 3);
    add_background_object(create_aquabrick6_726(11520, 1008), 3);
    add_background_object(create_aquabrick4_724(11512, 1024), 3);
    add_background_object(create_aquabrick14_710(11640, 896), 3);
    add_background_object(create_aquabrick14_710(11640, 960), 3);
    add_background_object(create_aquabrick14_710(11640, 1024), 3);
    add_background_object(create_atwaterfaucet4_740(11408, 1120), 3);
    add_background_object(create_atwaterfaucet4_740(11408, 1144), 3);
    add_background_object(create_aquabrick2_723(10896, 1152), 3);
    add_background_object(create_aquabrick2_723(10832, 1152), 3);
    add_background_object(create_aquabrick2_723(10768, 1152), 3);
    add_background_object(create_aquabrick2_723(10704, 1152), 3);
    add_background_object(create_aquabrick2_723(10640, 1152), 3);
    add_background_object(create_aquabrick2_723(10576, 1152), 3);
    add_background_object(create_aquabrick2_723(10512, 1152), 3);
    add_background_object(create_aquabrick2_723(10448, 1152), 3);
    add_background_object(create_aquabrick2_723(10384, 1152), 3);
    add_background_object(create_aquabrick2_723(10320, 1152), 3);
    add_background_object(create_aquabrick2_723(10256, 1152), 3);
    add_background_object(create_aquabrick2_723(10192, 1152), 3);
    add_background_object(create_aquabrick3_708(11648, 1216), 3);
    add_background_object(create_aquabrick3_708(11776, 1216), 3);
    add_background_object(create_aquabrick3_708(11904, 1216), 3);
    add_background_object(create_aquabrick2_723(10960, 1152), 3);
    add_background_object(create_aquabrick1_693(11392, 1056), 3);
    add_background_object(create_aquabrick1_693(11328, 1088), 3);
    add_background_object(create_aquabrick11_705(11328, 1056), 3);
    add_background_object(create_aquabrick11_705(11392, 1088), 3);
    add_background_object(create_aquabrick16_701(11512, 1088), 3);
    add_background_object(create_aquabrick15_702(11640, 1088), 3);
    add_background_object(create_watervent_742(10320, 1152), 3);
    add_background_object(create_aquaplant1_687(10280, 744), 3);
    add_background_object(create_aquadirt_706(11904, 880), 3);
    add_background_object(create_aquabrick3_708(11648, 1280), 3);
    add_background_object(create_aquabrick3_708(11776, 1280), 3);
    add_background_object(create_aquabrick3_708(11904, 1280), 3);
    add_background_object(create_aquabrick3_708(11648, 1344), 3);
    add_background_object(create_aquabrick3_708(11776, 1344), 3);
    add_background_object(create_aquabrick3_708(11904, 1344), 3);
    add_background_object(create_aquabrick3_708(12032, 1216), 3);
    add_background_object(create_aquabrick3_708(12160, 1216), 3);
    add_background_object(create_aquabrick3_708(12288, 1216), 3);
    add_background_object(create_aquabrick3_708(12032, 1280), 3);
    add_background_object(create_aquabrick3_708(12160, 1280), 3);
    add_background_object(create_aquabrick3_708(12288, 1280), 3);
    add_background_object(create_aquabrick3_708(12032, 1344), 3);
    add_background_object(create_aquabrick3_708(12160, 1344), 3);
    add_background_object(create_aquabrick3_708(12288, 1344), 3);
    add_background_object(create_aquabrick3_708(12416, 1216), 3);
    add_background_object(create_aquabrick3_708(12416, 1280), 3);
    add_background_object(create_aquabrick3_708(12416, 1344), 3);
    add_background_object(create_aquabrick1_693(11712, 1088), 3);
    add_background_object(create_aquabrick1_693(11776, 1088), 3);
    add_background_object(create_aquabrick1_693(11840, 1088), 3);
    add_background_object(create_aquabrick1_693(11904, 1088), 3);
    add_background_object(create_aquabrick1_693(11968, 1088), 3);
    add_background_object(create_aquabrick1_693(12032, 1088), 3);
    add_background_object(create_aquabrick1_693(12096, 1088), 3);
    add_background_object(create_aquabrick1_693(12160, 1088), 3);
    add_background_object(create_aquabrick1_693(12224, 1088), 3);
    add_background_object(create_aquabrick1_693(12288, 1088), 3);
    add_background_object(create_aquabrick1_693(12352, 1088), 3);
    add_background_object(create_aquabrick1_693(12416, 1088), 3);
    add_background_object(create_aquabrick1_693(12480, 1088), 3);
    add_background_object(create_aquabrick1_693(11264, 1184), 3);
    add_background_object(create_aquabrick1_693(11328, 1184), 3);
    add_background_object(create_aquabrick1_693(11392, 1184), 3);
    add_background_object(create_aquabrick1_693(11456, 1184), 3);
    add_background_object(create_aquabrick1_693(11520, 1184), 3);
    add_background_object(create_aquabrick1_693(11584, 1184), 3);
    add_background_object(create_aquabrick1_693(11648, 1184), 3);
    add_background_object(create_aquabrick1_693(11712, 1184), 3);
    add_background_object(create_aquabrick1_693(11776, 1184), 3);
    add_background_object(create_aquabrick1_693(11840, 1184), 3);
    add_background_object(create_aquabrick1_693(11904, 1184), 3);
    add_background_object(create_aquabrick1_693(11968, 1184), 3);
    add_background_object(create_aquabrick1_693(12032, 1184), 3);
    add_background_object(create_aquabrick1_693(12096, 1184), 3);
    add_background_object(create_aquabrick1_693(12160, 1184), 3);
    add_background_object(create_aquabrick1_693(12224, 1184), 3);
    add_background_object(create_aquabrick1_693(12288, 1184), 3);
    add_background_object(create_aquabrick1_693(12352, 1184), 3);
    add_background_object(create_aquabrick1_693(12416, 1184), 3);
    add_background_object(create_aquabrick1_693(12480, 1184), 3);
    add_background_object(create_aquabrick1_693(448, 816), 3);
    add_background_object(create_aquabrick1_693(384, 816), 3);
    add_background_object(create_aquabrick1_693(256, 752), 3);
    add_background_object(create_aquabrick1_693(320, 752), 3);
    add_background_object(create_aquabrick14_710(368, 784), 3);
    add_background_object(create_aquabrick1_693(11328, 1152), 3);
    add_background_object(create_aquabrick11_705(11328, 1120), 3);
    add_background_object(create_aquabrick14_710(11248, 1088), 3);
    add_background_object(create_aquabrick4_724(11384, 1120), 3);
    add_background_object(create_aquabrick1_693(11264, 1120), 3);
    add_background_object(create_aquabrick2_723(11024, 1152), 3);
    add_background_object(create_aquabrick2_723(11088, 1152), 3);
    add_background_object(create_aquabrick2_723(11152, 1152), 3);
    add_background_object(create_aquabrick2_723(11216, 1152), 3);
    add_background_object(create_aquabrick11_705(11264, 1152), 3);
    add_background_object(create_aquabrick3_708(11104, 1168), 3);
    add_background_object(create_atsewerpipe6_689(3832, 760), 3);
    add_background_object(create_atsewerpipe6_689(3880, 760), 3);
    add_background_object(create_aquabrick3_708(7552, 1296), 3);
    add_background_object(create_aquabrick3_708(7552, 1360), 3);
    add_background_object(create_aquabrick3_708(7552, 1168), 3);
    add_background_object(create_aquabrick3_708(7552, 1232), 3);
    add_background_object(create_aquabrick21_700(8192, 1216), 3);
    add_background_object(create_aquabrick14_710(8176, 1184), 3);
    add_background_object(create_aquabrick14_710(8176, 1248), 3);
    add_background_object(create_aquabrick2_723(8000, 1328), 3);
    add_background_object(create_aquabrick14_710(8176, 1312), 3);
    add_background_object(create_aquabrick6_726(8064, 1328), 3);
    add_background_object(create_aquabrick16_701(8056, 1344), 3);
    add_background_object(create_aquabrick2_723(8064, 1376), 3);
    add_background_object(create_aquabrick2_723(8128, 1376), 3);
    add_background_object(create_atsewerpipe6_689(8272, 984), 3);
    add_background_object(create_atsewerpipe6_689(8544, 1048), 3);
    add_background_object(create_atsewerpipe5_737(7968, 1088), 3);
    add_background_object(create_atsewerpipe3_735(8000, 1088), 3);
    add_background_object(create_atsewerpipe3_735(8064, 1088), 3);
    add_background_object(create_atsewerpipe4_717(8096, 1072), 3);
    add_background_object(create_atsewerpipe5_737(8112, 1040), 3);
    add_background_object(create_atsewerpipe3_735(8144, 1040), 3);
    add_background_object(create_atsewerpipe6_689(8040, 1088), 3);
    add_background_object(create_atsewerpipe6_689(8040, 1056), 3);
    add_background_object(create_atsewerpipe6_689(8040, 1024), 3);
    add_background_object(create_atsewerpipe5_737(8040, 992), 3);
    add_background_object(create_atsewerpipe3_735(8072, 992), 3);
    add_background_object(create_atsewerpipe3_735(8104, 992), 3);
    add_background_object(create_atsewerpipe3_735(8136, 992), 3);
    add_background_object(create_atsewerpipe4_717(8168, 976), 3);
    add_background_object(create_atsewerpipe3_735(8032, 1088), 3);
    add_background_object(create_atsewerpipe3_735(8848, 1280), 3);
    add_background_object(create_atsewerpipe3_735(8816, 1280), 3);
    add_background_object(create_atsewerpipe2_734(8784, 1264), 3);
    add_background_object(create_atsewerpipe6_689(8784, 1232), 3);
    add_background_object(create_atsewerpipe6_689(8784, 1200), 3);
    add_background_object(create_atsewerpipe6_689(8784, 1168), 3);
    add_background_object(create_atsewerpipe6_689(8784, 1136), 3);
    add_background_object(create_atsewerpipe7_736(8768, 1104), 3);
    add_background_object(create_atsewerpipe3_735(8736, 1104), 3);
    add_background_object(create_atsewerpipe2_734(8672, 1088), 3);
    add_background_object(create_atsewerpipe6_689(8672, 1056), 3);
    add_background_object(create_atsewerpipe6_689(8672, 1024), 3);
    add_background_object(create_atsewerpipe3_735(8848, 1144), 3);
    add_background_object(create_atsewerpipe3_735(8816, 1144), 3);
    add_background_object(create_atsewerpipe3_735(8784, 1144), 3);
    add_background_object(create_atsewerpipe3_735(8752, 1144), 3);
    add_background_object(create_atsewerpipe2_734(8720, 1128), 3);
    add_background_object(create_atsewerpipe6_689(8720, 1096), 3);
    add_background_object(create_atsewerpipe3_735(8704, 1104), 3);
    add_background_object(create_atsewerpipe5_737(8720, 1064), 3);
    add_background_object(create_atsewerpipe3_735(8752, 1064), 3);
    add_background_object(create_atsewerpipe3_735(8784, 1064), 3);
    add_background_object(create_atsewerpipe4_717(8816, 1048), 3);
    add_background_object(create_lightray1_676(8720, 1040), 3);
    add_background_object(create_lightray2_683(8704, 1072), 3);
    add_background_object(create_aquadirt2_709(11888, 872), 3);
    add_background_object(create_aquabrick3_708(12416, 1800), 3);
    add_background_object(create_aquabrick21_700(2368, 960), 3);
    add_background_object(create_aquabrick5_699(2496, 960), 3);
    add_background_object(create_aquabrick1_693(2688, 1056), 3);
    add_background_object(create_aquabrick1_693(2624, 1056), 3);
    add_background_object(create_aquabrick1_693(2304, 1056), 3);
    add_background_object(create_aquabrick1_693(2240, 1056), 3);
    add_background_object(create_aquabrick21_700(9600, 1408), 3);
    add_background_object(create_aquabrick1_693(9472, 1504), 3);
    add_background_object(create_aquabrick1_693(9536, 1504), 3);
    add_background_object(create_aquabrick5_699(8576, 1376), 3);
    add_background_object(create_aquabrick5_699(8576, 1408), 3);
    add_background_object(create_aquabrick1_693(8768, 1504), 3);
    add_background_object(create_aquabrick11_705(8704, 1504), 3);
    add_background_object(create_aquabrick2_723(8832, 1488), 3);
    add_background_object(create_aquabrick2_723(8768, 1488), 3);
    add_background_object(create_aquabrick4_724(8696, 1312), 3);
    add_background_object(create_aquabrick4_724(8696, 1376), 3);
    add_background_object(create_aquabrick4_724(8696, 1440), 3);
    add_background_object(create_aquabrick2_723(8704, 1488), 3);
    add_background_object(create_aquabrick32_749(8720, 1424), 3);
    add_background_object(create_aquabrick3_708(7680, 1376), 3);
    add_background_object(create_aquabrick11_705(3520, 1024), 3);
    add_background_object(create_aquabrick11_705(3456, 1056), 3);
    add_background_object(create_aquabrick1_693(3520, 1056), 3);
    add_background_object(create_aquabrick21_700(4032, 960), 3);
    add_background_object(create_aquabrick21_700(3968, 1088), 3);
    add_background_object(create_aquabrick3_708(4032, 1152), 3);
    add_background_object(create_aquabrick3_708(3904, 1152), 3);
    add_background_object(create_aquabrick1_693(3904, 1120), 3);
    add_background_object(create_aquabrick1_693(3648, 1120), 3);
    add_background_object(create_aquabrick5_699(3520, 1088), 3);
    add_background_object(create_aquabrick3_708(3584, 1152), 3);
    add_background_object(create_aquabrick3_708(3456, 1152), 3);
    add_background_object(create_athandlebar_750(3104, 656), 3);
    add_background_object(create_athandlebar_750(3232, 656), 3);
    add_background_object(create_aquabrick3_708(5952, 48), 3);
    add_background_object(create_aquabrick3_708(6080, 48), 3);
    add_background_object(create_aquabrick3_708(6208, 48), 3);
    add_background_object(create_aquabrick3_708(6336, 48), 3);
    add_background_object(create_aquabrick3_708(6464, 48), 3);
    add_background_object(create_aquabrick3_708(6592, 48), 3);
    add_background_object(create_aquabrick3_708(6720, 48), 3);
    add_background_object(create_aquabrick3_708(5824, 48), 3);
    add_background_object(create_aquabrick3_708(5696, 48), 3);
    add_background_object(create_aquabrick3_708(6848, 48), 3);
    add_background_object(create_aquabrick3_708(6976, 48), 3);
    add_background_object(create_aquabrick3_708(7104, 48), 3);
    add_background_object(create_aquabrick3_708(7232, 48), 3);
    add_background_object(create_aquabrick3_708(5952, -16), 3);
    add_background_object(create_aquabrick3_708(6080, -16), 3);
    add_background_object(create_aquabrick3_708(6208, -16), 3);
    add_background_object(create_aquabrick3_708(6336, -16), 3);
    add_background_object(create_aquabrick3_708(6464, -16), 3);
    add_background_object(create_aquabrick3_708(6592, -16), 3);
    add_background_object(create_aquabrick3_708(6720, -16), 3);
    add_background_object(create_aquabrick3_708(5824, -16), 3);
    add_background_object(create_aquabrick3_708(5696, -16), 3);
    add_background_object(create_aquabrick3_708(6848, -16), 3);
    add_background_object(create_aquabrick3_708(6976, -16), 3);
    add_background_object(create_aquabrick3_708(7104, -16), 3);
    add_background_object(create_aquabrick3_708(7232, -16), 3);
    add_object(create_objectdigspot_751(10544, 1104), 3);
    add_object(create_objectdigspot_751(10688, 656), 3);
    add_object(create_objectdigspot_751(10424, 176), 3);
    add_object(create_objectdigspot_751(10144, 656), 3);
    add_object(create_objectdigspot_751(8328, 448), 3);
    add_object(create_objectdigspot_751(3248, 848), 3);
    add_object(create_switchdoor_752(10352, 688), 3);
    add_object(create_switchdoor_752(10256, 688), 3);
    add_object(create_monitorwoodshield_342(8256, 448), 3);
    add_object(create_monitorrings_424(9312, 552), 3);
    add_object(create_playerstartingpoint_375(157, 45), 3);
    add_object(create_laddertop_374(-132, 991), 3);
    add_object(create_gimmickhangingmovingbar2_753(3816, 40), 3);
    add_object(create_gimmickhangingmovingsensor_754(3841, 69), 3);
    add_object(create_gimmickhangingmovingchasis_755(3840, 32), 3);
    add_object(create_jellyspring_756(5624, 1071), 3);
    add_object(create_gimmickhangingidlesensor_757(3137, 680), 3);
    add_object(create_objectcrystal_296(861, 890), 3);
    add_object(create_objectcrystal_296(781, 914), 3);
    add_object(create_objectcrystal_296(3677, 514), 3);
    add_object(create_objectcrystal_296(3845, 514), 3);
    add_object(create_objectcrystal_296(3757, 514), 3);
    add_object(create_objectcrystal_296(3717, 514), 3);
    add_object(create_objectcrystal_296(3141, 858), 3);
    add_object(create_objectcrystal_296(3133, 818), 3);
    add_object(create_objectcrystal_296(3141, 778), 3);
    add_object(create_objectcrystal_296(3133, 738), 3);
    add_object(create_objectcrystal_296(701, 954), 3);
    add_object(create_enemylimiter_367(4213, 834), 3);
    add_object(create_enemylimiter_367(4533, 834), 3);
    add_object(create_enemylimiter_367(4565, 834), 3);
    add_object(create_enemylimiter_367(4245, 834), 3);
    add_object(create_enemyslime_758(4503, 701), 3);
    add_object(create_enemylimiter_367(4589, 698), 3);
    add_object(create_enemylimiter_367(4557, 698), 3);
    add_object(create_enemylimiter_367(4373, 698), 3);
    add_object(create_enemylimiter_367(4405, 698), 3);
    add_object(create_enemyslime_758(4223, 837), 3);
    add_object(create_enemyfirefly_759(3743, 746), 3);
    add_object(create_monitorrings_424(4800, 704), 3);
    add_object(create_objectcrystal_296(4773, 714), 3);
    add_object(create_objectcrystal_296(4797, 682), 3);
    add_object(create_objectcrystal_296(4837, 682), 3);
    add_object(create_objectcrystal_296(4861, 714), 3);
    add_object(create_enemylimiter_367(4581, 866), 3);
    add_object(create_enemylimiter_367(4613, 866), 3);
    add_object(create_enemylimiter_367(5021, 866), 3);
    add_object(create_enemylimiter_367(5053, 866), 3);
    add_object(create_enemyslime_758(4935, 869), 3);
    add_object(create_laddertop_374(4060, 567), 3);
    add_object(create_monitorbomb_580(4752, 880), 3);
    add_object(create_objectpetal_319(3681, 1049), 3);
    add_object(create_objectpetal_319(3937, 1049), 3);
    add_object(create_objectpetal_319(3761, 1081), 3);
    add_object(create_objectpetal_319(3857, 1081), 3);
    add_object(create_breakableaquabrick_760(3848, 648), 3);
    add_object(create_breakableaquabrick_760(3848, 776), 3);
    add_object(create_breakableaquabrick_760(3848, 712), 3);
    add_object(create_objectcrystal_296(4469, 658), 3);
    add_object(create_objectcrystal_296(4509, 658), 3);
    add_object(create_objectcrystal_296(4429, 658), 3);
    add_object(create_yellowspringupright_450(5072, 880), 3);
    add_object(create_yellowspringupleft_449(5264, 712), 3);
    add_object(create_aquabrickplatform_761(5072, 608), 3);
    add_object(create_aquabrickplatform_761(5136, 608), 3);
    add_object(create_aquabrickplatform_761(5200, 608), 3);
    add_object(create_aquabrickplatform_761(5008, 608), 3);
    add_object(create_yellowspringright_452(5008, 576), 3);
    add_object(create_aquabrickplatform_761(5232, 608), 3);
    add_object(create_collapsingplatform_762(5568, 671), 3);
    add_object(create_axelplatformmaker1_763(6624, 352), 3);
    add_object(create_axelplatformmaker2_764(7168, 1360), 3);
    add_object(create_monitorwatershield_344(6824, 512), 3);
    add_object(create_waterjet_765(7776, 1104), 3);
    add_object(create_waterjet_765(7776, 1040), 3);
    add_object(create_waterjet_765(7776, 976), 3);
    add_object(create_waterjet_765(7776, 912), 3);
    add_object(create_objectcrystal_296(5341, 506), 3);
    add_object(create_objectcrystal_296(5365, 498), 3);
    add_object(create_objectcrystal_296(5389, 514), 3);
    add_object(create_objectcrystal_296(5421, 514), 3);
    add_object(create_objectcrystal_296(5445, 538), 3);
    add_object(create_objectcrystal_296(5477, 538), 3);
    add_object(create_objectcrystal_296(5493, 562), 3);
    add_object(create_objectcrystal_296(5517, 554), 3);
    add_object(create_objectcrystal_296(5541, 570), 3);
    add_object(create_objectpetal_319(5273, 585), 3);
    add_object(create_objectpetal_319(5201, 585), 3);
    add_object(create_objectpetal_319(5129, 585), 3);
    add_object(create_enemyfirefly_759(3799, 514), 3);
    add_object(create_enemyfirefly_759(8943, 706), 3);
    add_object(create_enemyfirefly_759(9063, 666), 3);
    add_object(create_enemyfirefly_759(9191, 626), 3);
    add_object(create_enemyfirefly_759(5119, 498), 3);
    add_object(create_jellyspring_756(152, 1167), 3);
    add_object(create_jellyspring_756(3128, 1039), 3);
    add_object(create_enemyfirefly_759(3399, 794), 3);
    add_object(create_objectpetal_319(2977, 953), 3);
    add_object(create_objectpetal_319(3041, 953), 3);
    add_object(create_enemyfirefly_759(5191, 482), 3);
    add_object(create_objectcrystal_296(3885, 514), 3);
    add_object(create_objectcrystal_296(3925, 514), 3);
    add_object(create_monitorcrystals_341(7440, 864), 3);
    add_object(create_breakableaquabrick_760(2160, 976), 3);
    add_object(create_breakableaquabrick_760(2096, 976), 3);
    add_object(create_breakableaquabrick_760(2032, 976), 3);
    add_object(create_breakableaquabrick_760(1968, 976), 3);
    add_object(create_enemyfirefly_759(1431, 778), 3);
    add_object(create_laddertop_374(1756, 663), 3);
    add_object(create_redspringupright_455(1040, 608), 3);
    add_object(create_breakableaquabrick_760(1904, 976), 3);
    add_object(create_breakableaquabrick_760(1840, 976), 3);
    add_object(create_yellowspringup_451(2896, 1088), 3);
    add_object(create_objectcrystal_296(7197, 1514), 3);
    add_object(create_objectcrystal_296(7197, 1554), 3);
    add_object(create_objectcrystal_296(7229, 1514), 3);
    add_object(create_objectcrystal_296(7229, 1554), 3);
    add_object(create_objectcrystal_296(7261, 1514), 3);
    add_object(create_objectcrystal_296(7261, 1554), 3);
    add_object(create_objectcrystal_296(7293, 1514), 3);
    add_object(create_objectcrystal_296(7293, 1554), 3);
    add_object(create_objectcrystal_296(7325, 1514), 3);
    add_object(create_objectcrystal_296(7325, 1554), 3);
    add_object(create_objectcrystal_296(7261, 1594), 3);
    add_object(create_objectcrystal_296(7261, 1634), 3);
    add_object(create_objectcrystal_296(7293, 1594), 3);
    add_object(create_objectcrystal_296(7293, 1634), 3);
    add_object(create_objectcrystal_296(7325, 1594), 3);
    add_object(create_objectcrystal_296(7325, 1634), 3);
    add_object(create_objectcrystal_296(7261, 1674), 3);
    add_object(create_objectcrystal_296(7293, 1674), 3);
    add_object(create_objectcrystal_296(7325, 1674), 3);
    add_object(create_objectcrystal_296(7165, 1634), 3);
    add_object(create_objectcrystal_296(7197, 1634), 3);
    add_object(create_objectcrystal_296(7229, 1634), 3);
    add_object(create_objectcrystal_296(7165, 1674), 3);
    add_object(create_objectcrystal_296(7197, 1674), 3);
    add_object(create_objectcrystal_296(7229, 1674), 3);
    add_object(create_objectcrystal_296(7101, 1634), 3);
    add_object(create_objectcrystal_296(7133, 1634), 3);
    add_object(create_objectcrystal_296(7101, 1674), 3);
    add_object(create_objectcrystal_296(7133, 1674), 3);
    add_object(create_redspringright_458(6480, 1600), 3);
    add_object(create_monitorcrystals_341(4160, 512), 3);
    add_object(create_waterjet_765(5216, 816), 3);
    add_object(create_waterjet_765(5216, 880), 3);
    add_object(create_waterjetback_766(3008, 1008), 3);
    add_object(create_objectcrystal_296(7685, 1002), 3);
    add_object(create_objectcrystal_296(7693, 962), 3);
    add_object(create_objectcrystal_296(7701, 922), 3);
    add_object(create_objectcrystal_296(7717, 882), 3);
    add_object(create_objectcrystal_296(7741, 850), 3);
    add_object(create_objectcrystal_296(1517, 850), 3);
    add_object(create_objectcrystal_296(1549, 866), 3);
    add_object(create_objectcrystal_296(1573, 890), 3);
    add_object(create_objectcrystal_296(1589, 922), 3);
    add_object(create_objectcrystal_296(1597, 954), 3);
    add_object(create_waterjetback_766(3520, 640), 3);
    add_object(create_waterjetback_766(3520, 880), 3);
    add_object(create_waterjetback_766(4096, 816), 3);
    add_object(create_waterjetback_766(4352, 384), 3);
    add_object(create_waterjetback_766(4352, 448), 3);
    add_object(create_waterjetback_766(6336, 432), 3);
    add_object(create_waterjetback_766(6336, 496), 3);
    add_object(create_waterjetback_766(6336, 736), 3);
    add_object(create_waterjetback_766(6336, 960), 3);
    add_object(create_aquatreeoverlay_767(8328, 386), 3);
    add_object(create_aquatreeoverlay_767(9328, 594), 3);
    add_object(create_gimmickhangingidlesensor_757(3265, 680), 3);
    add_object(create_objectcrystal_296(1293, 386), 3);
    add_object(create_objectcrystal_296(1333, 362), 3);
    add_object(create_objectcrystal_296(1373, 346), 3);
    add_object(create_objectcrystal_296(1413, 330), 3);
    add_object(create_objectcrystal_296(1453, 322), 3);
    add_object(create_objectcrystal_296(1501, 322), 3);
    add_object(create_objectcrystal_296(1541, 330), 3);
    add_object(create_objectcrystal_296(1581, 338), 3);
    add_object(create_objectcrystal_296(1621, 346), 3);
    add_object(create_objectcrystal_296(1661, 354), 3);
    add_object(create_objectcodec_371(1570, 421), 3);
    add_object(create_redspringleft_459(1760, 416), 3);
    add_object(create_redspringleft_459(1760, 384), 3);
    add_object(create_redspringleft_459(1760, 352), 3);
    add_object(create_redspringleft_459(1760, 320), 3);
    add_object(create_objectpetal_319(9057, 793), 3);
    add_object(create_objectpetal_319(9121, 793), 3);
    add_object(create_objectpetal_319(8993, 793), 3);
    add_object(create_objectpetal_319(9185, 793), 3);
    add_object(create_jellyspring_756(9456, 687), 3);
    add_object(create_objectwhispmaker_768(8984, 640), 3);
    add_object(create_objectwhispmaker_768(8624, 776), 3);
    add_object(create_objectwhispmaker_768(9432, 568), 3);
    add_object(create_objectwhispmaker_768(8384, 368), 3);
    add_object(create_objectwhispmaker_768(5952, 720), 3);
    add_object(create_objectwhispmaker_768(8688, 544), 3);
    add_object(create_objectwhispmaker_768(9584, 408), 3);
    add_object(create_enemyfirefly_759(9839, 610), 3);
    add_object(create_objectwhispmaker_768(9552, 120), 3);
    add_object(create_objectcrystal_296(9653, 218), 3);
    add_object(create_objectcrystal_296(9621, 210), 3);
    add_object(create_objectcrystal_296(9581, 202), 3);
    add_object(create_objectcrystal_296(9541, 202), 3);
    add_object(create_objectcrystal_296(9501, 210), 3);
    add_object(create_objectcrystal_296(9461, 218), 3);
    add_object(create_objectcrystal_296(9437, 306), 3);
    add_object(create_objectcrystal_296(9629, 306), 3);
    add_object(create_objectcrystal_296(9485, 306), 3);
    add_object(create_objectcrystal_296(9581, 306), 3);
    add_object(create_objectcrystal_296(9533, 306), 3);
    add_object(create_objectcrystal_296(9677, 306), 3);
    add_object(create_waterjet_765(9824, 1072), 3);
    add_object(create_waterjet_765(9824, 1008), 3);
    add_object(create_waterjet_765(9824, 944), 3);
    add_object(create_waterjet_765(10016, 1072), 3);
    add_object(create_waterjet_765(10016, 1008), 3);
    add_object(create_waterjet_765(10016, 944), 3);
    add_object(create_waterjet_765(10352, 832), 3);
    add_object(create_waterjet_765(10352, 896), 3);
    add_object(create_waterjet_765(10352, 960), 3);
    add_object(create_waterjet_765(10352, 1024), 3);
    add_object(create_waterjet_765(10352, 1088), 3);
    add_object(create_monitorcrate_426(7824, 1296), 3);
    add_object(create_monitorcrystals_341(7888, 1296), 3);
    add_object(create_monitorkeystone_579(7856, 1296), 3);
    add_object(create_objectwhispmaker_768(10328, 584), 3);
    add_object(create_objectwhispmaker_768(10288, 336), 3);
    add_object(create_enemyfirefly_759(10735, 1082), 3);
    add_object(create_enemyfirefly_759(10799, 994), 3);
    add_object(create_enemyfirefly_759(10863, 1066), 3);
    add_object(create_enemyfirefly_759(10927, 1010), 3);
    add_object(create_enemyfirefly_759(11015, 1042), 3);
    add_object(create_objectwhispmaker_768(10608, 1048), 3);
    add_object(create_objectwhispmaker_768(10864, 1016), 3);
    add_object(create_monitorkeystone_579(10392, 176), 3);
    add_object(create_objectcrystal_296(10565, 594), 3);
    add_object(create_objectcrystal_296(10605, 570), 3);
    add_object(create_objectcrystal_296(10645, 594), 3);
    add_object(create_objectcrystal_296(10141, 586), 3);
    add_object(create_objectcrystal_296(10213, 570), 3);
    add_object(create_objectcrystal_296(10253, 586), 3);
    add_object(create_objectcrystal_296(10181, 602), 3);
    add_object(create_objectcrystal_296(10517, 1034), 3);
    add_object(create_objectcrystal_296(10549, 1058), 3);
    add_object(create_objectcrystal_296(10589, 1018), 3);
    add_object(create_objectcrystal_296(10637, 1034), 3);
    add_object(create_objectcrystal_296(9437, 122), 3);
    add_object(create_objectcrystal_296(9485, 146), 3);
    add_object(create_objectcrystal_296(9405, 146), 3);
    add_object(create_objectcrystal_296(10685, 586), 3);
    add_object(create_laddertop_374(11100, 391), 3);
    add_object(create_objectcodec_371(11170, 301), 3);
    add_object(create_monitor1up_427(11216, 336), 3);
    add_object(create_switchpressureplate_769(10560, 672), 3);
    add_object(create_waterjetback_766(6880, 1104), 3);
    add_object(create_waterjetback_766(6880, 1040), 3);
    add_object(create_waterjetback_766(6880, 880), 3);
    add_object(create_waterjetback_766(6880, 816), 3);
    add_object(create_waterjetback_766(6880, 656), 3);
    add_object(create_waterjetback_766(6880, 592), 3);
    add_object(create_enemyslime_758(9727, 1093), 3);
    add_object(create_enemylimiter_367(9813, 1090), 3);
    add_object(create_enemylimiter_367(9781, 1090), 3);
    add_object(create_enemylimiter_367(9605, 1090), 3);
    add_object(create_enemylimiter_367(9637, 1090), 3);
    add_object(create_enemyslime_758(9783, 525), 3);
    add_object(create_enemylimiter_367(9877, 522), 3);
    add_object(create_enemylimiter_367(9845, 522), 3);
    add_object(create_enemylimiter_367(9637, 522), 3);
    add_object(create_enemylimiter_367(9669, 522), 3);
    add_object(create_enemyslime_758(10079, 397), 3);
    add_object(create_enemylimiter_367(10165, 394), 3);
    add_object(create_enemylimiter_367(10133, 394), 3);
    add_object(create_enemylimiter_367(9925, 394), 3);
    add_object(create_enemylimiter_367(9893, 394), 3);
    add_object(create_minibossironwormbase_770(11968, 896), 3);
    add_object(create_switchdoor2_771(11488, 896), 3);
    add_object(create_switchpressureplate_769(11592, 864), 3);
    add_object(create_cameratriggerboss_441(11704, 672), 3);
    add_object(create_breakableaquabrick_760(12480, 1120), 3);
    add_object(create_breakableaquabrick_760(12448, 1120), 3);
    add_object(create_yellowspringupleft_449(3816, 808), 3);
    add_object(create_yellowspringupright_450(3600, 656), 3);
    add_object(create_yellowspringup_451(3408, 1024), 3);
    add_object(create_yellowspringup_451(3376, 1024), 3);
    add_object(create_yellowspringup_451(3344, 1024), 3);
    add_object(create_yellowspringup_451(8080, 1360), 3);
    add_object(create_yellowspringup_451(8112, 1360), 3);
    add_object(create_yellowspringup_451(8144, 1360), 3);
    add_object(create_objectcrystal_296(8333, 1026), 3);
    add_object(create_objectcrystal_296(8365, 1042), 3);
    add_object(create_objectcrystal_296(8397, 1058), 3);
    add_object(create_objectcrystal_296(8429, 1074), 3);
    add_object(create_objectcrystal_296(8461, 1082), 3);
    add_object(create_objectcrystal_296(8493, 1082), 3);
    add_object(create_objectcrystal_296(8525, 1082), 3);
    add_object(create_objectcrystal_296(8301, 1018), 3);
    add_object(create_objectcrystal_296(9157, 1394), 3);
    add_object(create_objectcrystal_296(9117, 1394), 3);
    add_object(create_objectcrystal_296(9197, 1394), 3);
    add_object(create_objectcrystal_296(9077, 1402), 3);
    add_object(create_objectcrystal_296(9237, 1402), 3);
    add_object(create_objectcrystal_296(9037, 1418), 3);
    add_object(create_objectcrystal_296(9277, 1418), 3);
    add_object(create_objectcrystal_296(8997, 1442), 3);
    add_object(create_objectcrystal_296(9317, 1442), 3);
    add_object(create_objectcrystal_296(8957, 1458), 3);
    add_object(create_objectcrystal_296(9357, 1458), 3);
    add_object(create_objectpetal_319(9321, 1105), 3);
    add_object(create_objectpetal_319(9417, 1105), 3);
    add_object(create_objectpetal_319(9369, 1105), 3);
    add_object(create_monitorcrystals_341(12368, 848), 3);
    add_object(create_monitorcrystals_341(12336, 848), 3);
    add_object(create_monitorbomb_580(8784, 816), 3);
    add_object(create_objectcrystal_296(7821, 1034), 3);
    add_object(create_objectcrystal_296(7853, 1034), 3);
    add_object(create_objectcrystal_296(7885, 1034), 3);
    add_object(create_objectcrystal_296(7917, 1034), 3);
    add_object(create_objectcodec_371(6282, 1357), 3);
    add_object(create_objectdigspot_751(1552, 608), 3);
    add_object(create_monitorkeystone_579(7408, 864), 3);
    add_object(create_monitorkeystone_579(3504, 496), 3);
    add_object(create_monitorkeystone_579(6264, 1408), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_aquabrick21_700(10752, 384), 4);
    add_background_object(create_aquabrick1_693(6464, 400), 4);
    add_background_object(create_aquabrick11_705(6464, 368), 4);
    add_background_object(create_aquabrick1_693(6528, 368), 4);
    add_background_object(create_aquabrick1_693(6528, 400), 4);
    add_background_object(create_aquabrick1_693(6592, 400), 4);
    add_background_object(create_aquabrick11_705(6592, 368), 4);
    add_background_object(create_aquabrick1_693(6656, 368), 4);
    add_background_object(create_aquabrick1_693(6656, 400), 4);
    add_background_object(create_aquabrick1_693(6720, 400), 4);
    add_background_object(create_aquabrick11_705(6720, 368), 4);
    add_background_object(create_aquabrick1_693(7104, 1360), 4);
    add_background_object(create_aquabrick2_723(7104, 1344), 4);
    add_background_object(create_aquabrick1_693(7232, 1360), 4);
    add_background_object(create_aquabrick1_693(7168, 1360), 4);
    add_background_object(create_aquabrick2_723(7168, 1344), 4);
    add_background_object(create_aquabrick2_723(7232, 1344), 4);
    add_background_object(create_aquabrick3_708(7168, 1392), 4);
    add_background_object(create_aquabrick1_693(7040, 688), 4);
    add_background_object(create_aquabrick1_693(7104, 688), 4);
    add_background_object(create_aquabrick1_693(7168, 688), 4);
    add_background_object(create_aquabrick1_693(7232, 688), 4);
    add_background_object(create_aquabrick3_708(7040, 624), 4);
    add_background_object(create_aquabrick3_708(7168, 624), 4);
    add_background_object(create_aquabrick1_693(7296, 688), 4);
    add_background_object(create_aquabrick1_693(6976, 688), 4);
    add_background_object(create_aquabrick3_708(6912, 624), 4);
    add_background_object(create_aquabrick3_708(7296, 624), 4);
    add_background_object(create_aquabrick3_708(7040, 624), 4);
    add_background_object(create_aquabrick3_708(7168, 624), 4);
    add_background_object(create_aquabrick3_708(7040, 496), 4);
    add_background_object(create_aquabrick3_708(7040, 432), 4);
    add_background_object(create_aquabrick3_708(7040, 368), 4);
    add_background_object(create_aquabrick3_708(7040, 560), 4);
    add_background_object(create_aquabrick3_708(7168, 496), 4);
    add_background_object(create_aquabrick3_708(7168, 432), 4);
    add_background_object(create_aquabrick3_708(7168, 368), 4);
    add_background_object(create_aquabrick3_708(7168, 560), 4);
    add_background_object(create_aquabrick3_708(7296, 496), 4);
    add_background_object(create_aquabrick3_708(7296, 432), 4);
    add_background_object(create_aquabrick3_708(7296, 368), 4);
    add_background_object(create_aquabrick3_708(7296, 560), 4);
    add_background_object(create_aquabrick3_708(6976, 176), 4);
    add_background_object(create_aquabrick3_708(6976, 240), 4);
    add_background_object(create_aquabrick3_708(6976, 304), 4);
    add_background_object(create_aquabrick3_708(7104, 176), 4);
    add_background_object(create_aquabrick3_708(7104, 240), 4);
    add_background_object(create_aquabrick3_708(7104, 304), 4);
    add_background_object(create_aquabrick3_708(7232, 176), 4);
    add_background_object(create_aquabrick3_708(7232, 240), 4);
    add_background_object(create_aquabrick3_708(7232, 304), 4);
    add_background_object(create_aquabrick3_708(6976, 112), 4);
    add_background_object(create_aquabrick3_708(7104, 112), 4);
    add_background_object(create_aquabrick3_708(7232, 112), 4);
    add_background_object(create_aquabrick21_700(7040, 1392), 4);
    add_background_object(create_aquabrick1_693(6528, 1712), 4);
    add_background_object(create_aquabrick1_693(6528, 1680), 4);
    add_background_object(create_aquabrick2_723(6528, 1632), 4);
    add_background_object(create_aquabrick1_693(6592, 1648), 4);
    add_background_object(create_aquabrick1_693(6592, 1712), 4);
    add_background_object(create_aquabrick1_693(6656, 1680), 4);
    add_background_object(create_aquabrick2_723(6592, 1632), 4);
    add_background_object(create_aquabrick2_723(6656, 1632), 4);
    add_background_object(create_aquabrick11_705(6528, 1648), 4);
    add_background_object(create_aquabrick11_705(6592, 1680), 4);
    add_background_object(create_aquabrick11_705(6656, 1648), 4);
    add_background_object(create_aquabrick1_693(6656, 1712), 4);
    add_background_object(create_aquabrick1_693(6720, 1648), 4);
    add_background_object(create_aquabrick1_693(6720, 1712), 4);
    add_background_object(create_aquabrick2_723(6720, 1632), 4);
    add_background_object(create_aquabrick11_705(6720, 1680), 4);
    add_background_object(create_aquabrick3_708(6464, 1744), 4);
    add_background_object(create_aquabrick3_708(6464, 1808), 4);
    add_background_object(create_aquabrick3_708(6592, 1744), 4);
    add_background_object(create_aquabrick3_708(6592, 1808), 4);
    add_background_object(create_aquabrick3_708(6720, 1744), 4);
    add_background_object(create_aquabrick3_708(6720, 1808), 4);
    add_background_object(create_aquabrick1_693(10752, 544), 4);
    add_background_object(create_aquabrick1_693(10880, 544), 4);
    add_background_object(create_aquabrick1_693(10752, 576), 4);
    add_background_object(create_aquabrick1_693(10880, 576), 4);
    add_background_object(create_aquabrick1_693(10752, 512), 4);
    add_background_object(create_aquabrick1_693(10752, 608), 4);
    add_background_object(create_aquabrick1_693(10880, 608), 4);
    add_background_object(create_aquabrick14_710(10736, 544), 4);
    add_background_object(create_aquabrick4_724(10936, 544), 4);
    add_background_object(create_aquabrick1_693(10880, 512), 4);
    add_background_object(create_aquabrick1_693(10944, 608), 4);
    add_background_object(create_aquabrick2_723(10944, 592), 4);
    add_background_object(create_aquabrick1_693(10816, 544), 4);
    add_background_object(create_aquabrick1_693(10816, 576), 4);
    add_background_object(create_aquabrick1_693(10816, 608), 4);
    add_background_object(create_aquabrick1_693(10816, 512), 4);
    add_background_object(create_aquabrick11_705(10496, 736), 4);
    add_background_object(create_aquabrick1_693(10496, 704), 4);
    add_background_object(create_aquabrick1_693(10496, 768), 4);
    add_background_object(create_aquabrick14_710(10480, 704), 4);
    add_background_object(create_aquabrick15_702(10480, 768), 4);
    add_background_object(create_aquabrick14_710(10736, 480), 4);
    add_background_object(create_aquabrick14_710(10736, 416), 4);
    add_background_object(create_aquabrick2_723(11512, 880), 4);
    add_background_object(create_aquabrick2_723(11576, 880), 4);
    add_background_object(create_aquabrick6_726(11640, 880), 4);
    add_background_object(create_aquabrick2_723(11384, 880), 4);
    add_background_object(create_aquabrick2_723(11448, 880), 4);
    add_background_object(create_aquabrick13_729(11368, 880), 4);
    add_background_object(create_aquabrick3_708(6464, 304), 4);
    add_background_object(create_aquabrick3_708(6592, 304), 4);
    add_background_object(create_aquabrick3_708(6720, 304), 4);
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
    add_object(create_hazardspikesup_772(-208, 392), 5);
    add_object(create_hazardspikesdown_773(-168, 392), 5);
    add_object(create_hazardspikesleft_774(-128, 392), 5);
    add_object(create_hazardspikesright_775(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(11920, 903), 5);
    add_object(create_cameralimitbossleft_438(11368, 784), 5);
    add_object(create_cameralimitbossright_439(12479, 792), 5);
    add_object(create_cameralimitbosstop_440(11920, 600), 5);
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
    add_object(create_monitorkeystone_579(-216, 80), 5);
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
    add_object(create_guiair_776(-16, 96), 6);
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
    loop_cp_running = false;
    loop_cp_index = 0;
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
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_16, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_16, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_16, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_16, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_16, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_16, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_16, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_16, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_16, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_16, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_16, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_16, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_16, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_16, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_16, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_16, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_16, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_16, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_16, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_16, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_16, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_16, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_16, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_16, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_16, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_16, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_16, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_16, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_16, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_16, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_16, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_16, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_16, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_16, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_16, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_16, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_16, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_16, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_16, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_16, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_16, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_16, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_16, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_16, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_16, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_16, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_16, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_16, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_16, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_16, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_16, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_16, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_16, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_16, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1703_16 = loop_count;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1577_16 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1489_16 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    not_always_1520_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1517_16 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1705_16 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    not_always_1557_16 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_iron_worm_iron_worm_main_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1425_16 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    not_always_1426_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1302_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1040_13 = loop_count;
    not_always_1512_16 = loop_count;
    not_always_130_0 = loop_count;
    not_always_1522_16 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1513_16 = loop_count;
    not_always_1518_16 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1704_16 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    not_always_1576_16 = loop_count;
    not_always_180_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1523_16 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1497_16 = loop_count;
    not_always_1458_13 = loop_count;
    not_always_1447_16 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1574_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1509_16 = loop_count;
    not_always_1521_16 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_602_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_1443_16 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    not_always_1519_16 = loop_count;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_556_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    not_always_1516_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_1575_16 = loop_count;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_1510_16 = loop_count;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1511_16 = loop_count;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_66_0 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_1514_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    not_always_1702_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_4137()
{
    // event 1411_17
    {
        if (!(group_main_engine_1)) goto event_1411_17_end;
        gimmickswingplatform_785_instances.clear_selection();
        for (ObjectIterator it(gimmickswingplatform_785_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        gimmickswingchain_784_instances.clear_selection();
        for (ObjectIterator it(gimmickswingchain_784_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        gimmickswingbase_783_instances.clear_selection();
        for (ObjectIterator it(gimmickswingbase_783_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1411_17_end: ;
}
void Frames::loop_order_swing_17()
{
    event_func_4137();
}
void Frames::event_func_4138()
{
    // event 1631_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1631_17_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        global_values->set(4, 10);
        global_values->set(5, ((Active*)get_instance(sign_368_instances))->get_x());
        global_values->set(6, ((Active*)get_instance(sign_368_instances))->get_y()-16);
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_82);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        global_values->set(13, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25));
        global_values->set(14, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(9));
        global_values->set(15, ((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(11));
    }
    event_1631_17_end: ;
}
void Frames::loop_next_act_17()
{
    event_func_4138();
}
void Frames::event_func_4139()
{
    // event 1827_17
    {
        if (!(group_main_engine_1)) goto event_1827_17_end;
        if (!((global_values->get(4)) < (10))) goto event_1827_17_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage0_ogg_121, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1827_17_end: ;
}
void Frames::event_func_4140()
{
    // event 1828_17
    {
        if (!(group_main_engine_1)) goto event_1828_17_end;
        if (!((global_values->get(4)) >= (10))) goto event_1828_17_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage0b_ogg_125, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1828_17_end: ;
}
void Frames::loop_play_music_5_17()
{
    event_func_4139();
    event_func_4140();
}
void Frames::event_func_4141()
{
    // event 1494_17
    {
        if (!(group_main_engine_1)) goto event_1494_17_end;
        enemygansekijr_833_instances.clear_selection();
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (3))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
        }
        if (!enemygansekijr_833_instances.has_selection()) goto event_1494_17_end;
        if (!(test_obstacle(((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_x(), ((Active*)get_single(enemygansekijr_833_instances, default_active_instance))->get_box_index(3)-1))) goto event_1494_17_end;
        for (ObjectIterator it(enemygansekijr_833_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1494_17_end: ;
}
void Frames::loop_gansekijr_floor_17()
{
    event_func_4141();
}
void Frames::event_func_4142()
{
    // event 1409_17
    {
        if (!(group_main_engine_1)) goto event_1409_17_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (loop_spawn_swing_index))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1409_17_end;
        FrameObject * single_instance_1409_17_0; single_instance_1409_17_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_26); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickswingchain_784(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1409_17_0 == NULL)
                    single_instance_1409_17_0 = new_obj;
            }
        }
        if (single_instance_1409_17_0 == NULL) {
            single_instance_1409_17_0 = add_object(create_gimmickswingchain_784(0, 0), 0);
            single_instance_1409_17_0->destroy();
        }
        ((Active*)((Active*)single_instance_1409_17_0))->alterables->values.set(0, ((Active*)get_single(qualifier_26, default_active_instance))->get_x()+0.5);
        ((Active*)((Active*)single_instance_1409_17_0))->alterables->values.set(1, ((Active*)get_single(qualifier_26, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_1409_17_0))->alterables->values.set(2, (loop_spawn_swing_link_index+1)*16);
        ((Active*)((Active*)single_instance_1409_17_0))->alterables->values.set(3, ((Active*)get_single(qualifier_26, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1409_17_0))->alterables->values.set(5, 0.04-0.015*get_min(get_max(((Active*)get_single(qualifier_26, default_active_instance))->get_action_y()-((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1), 0), 1));
    }
    event_1409_17_end: ;
}
void Frames::loop_spawn_swing_link_17()
{
    event_func_4142();
}
void Frames::event_func_4143()
{
    // event 1410_17
    {
        if (!(group_main_engine_1)) goto event_1410_17_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (loop_spawn_swing_index))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1410_17_end;
        FrameObject * single_instance_1410_17_0; single_instance_1410_17_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_26); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickswingplatform_785(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1410_17_0 == NULL)
                    single_instance_1410_17_0 = new_obj;
            }
        }
        if (single_instance_1410_17_0 == NULL) {
            single_instance_1410_17_0 = add_object(create_gimmickswingplatform_785(0, 0), 0);
            single_instance_1410_17_0->destroy();
        }
        ((Active*)((Active*)single_instance_1410_17_0))->alterables->values.set(0, ((Active*)get_single(qualifier_26, default_active_instance))->get_x()+0.5);
        ((Active*)((Active*)single_instance_1410_17_0))->alterables->values.set(1, ((Active*)get_single(qualifier_26, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_1410_17_0))->alterables->values.set(2, (((Active*)get_single(qualifier_26, default_active_instance))->alterables->values.get(0)+1)*16);
        ((Active*)((Active*)single_instance_1410_17_0))->alterables->values.set(3, ((Active*)get_single(qualifier_26, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1410_17_0))->alterables->values.set(5, 0.04-0.015*get_min(get_max(((Active*)get_single(qualifier_26, default_active_instance))->get_action_y()-((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1), 0), 1));
        ((Active*)((Active*)single_instance_1410_17_0))->alterables->values.set(6, ((Active*)single_instance_1410_17_0)->alterables->values.get(2)*2*3.141592654);
        ((Active*)((Active*)single_instance_1410_17_0))->alterables->values.set(8, ((Active*)single_instance_1410_17_0)->get_x());
        ((Active*)((Active*)single_instance_1410_17_0))->alterables->values.set(9, ((Active*)single_instance_1410_17_0)->get_y());
    }
    event_1410_17_end: ;
}
void Frames::loop_spawn_swing_platform_17()
{
    event_func_4143();
}
void Frames::event_func_4144()
{
    // event 1408_17
    {
        if (!(group_main_engine_1)) goto event_1408_17_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (loop_spawn_swing_index))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1408_17_end;
        FrameObject * single_instance_1408_17_0; single_instance_1408_17_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_26); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickswingbase_783(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1408_17_0 == NULL)
                    single_instance_1408_17_0 = new_obj;
            }
        }
        if (single_instance_1408_17_0 == NULL) {
            single_instance_1408_17_0 = add_object(create_gimmickswingbase_783(0, 0), 0);
            single_instance_1408_17_0->destroy();
        }
    }
    event_1408_17_end: ;
}
void Frames::loop_spawn_swing_base_17()
{
    event_func_4144();
}
void Frames::event_func_4145()
{
    // event 1407_17
    {
        if (!(group_main_engine_1)) goto event_1407_17_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (loop_spawn_swing_index))) { it.deselect(); continue; }
            if (((Active*)(*it))->outside_playfield()) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1407_17_end;
        {
            loop_spawn_swing_base_running = true;
            int times = int(1);
            loop_spawn_swing_base_index = 0;
            while (loop_spawn_swing_base_index < times) {
                loop_spawn_swing_base_17();
                if (!loop_spawn_swing_base_running) break;
                loop_spawn_swing_base_index++;
            }
        }
        // {}
        // {(2541, 2): 'jcwaterstream1_2541_instances', (2536, 2): 'jcwaterstream6_2536_instances', (847, 2): 'gimmickswingspawner1_834_instances', (2537, 2): 'jcwaterstream5_2537_instances', (848, 2): 'gimmickswingspawner2_848_instances', (32808, 2): 'qualifier_26', (2534, 2): 'jcwaterstream4_2534_instances', (834, 2): 'gimmickswingspawner1_834_instances', (2436, 2): 'gimmickswingspawner2_848_instances', (2535, 2): 'jcwaterstream3_2535_instances', (2538, 2): 'jcwaterstream2_2538_instances'}
        {
            loop_spawn_swing_link_running = true;
            int times = int(((Active*)get_single(qualifier_26, default_active_instance))->alterables->values.get(0));
            loop_spawn_swing_link_index = 0;
            while (loop_spawn_swing_link_index < times) {
                loop_spawn_swing_link_17();
                if (!loop_spawn_swing_link_running) break;
                loop_spawn_swing_link_index++;
            }
        }
        // {}
        // {(2541, 2): 'jcwaterstream1_2541_instances', (2536, 2): 'jcwaterstream6_2536_instances', (847, 2): 'gimmickswingspawner1_834_instances', (2537, 2): 'jcwaterstream5_2537_instances', (848, 2): 'gimmickswingspawner2_848_instances', (32808, 2): 'qualifier_26', (2534, 2): 'jcwaterstream4_2534_instances', (834, 2): 'gimmickswingspawner1_834_instances', (2436, 2): 'gimmickswingspawner2_848_instances', (2535, 2): 'jcwaterstream3_2535_instances', (2538, 2): 'jcwaterstream2_2538_instances'}
        {
            loop_spawn_swing_platform_running = true;
            int times = int(1);
            loop_spawn_swing_platform_index = 0;
            while (loop_spawn_swing_platform_index < times) {
                loop_spawn_swing_platform_17();
                if (!loop_spawn_swing_platform_running) break;
                loop_spawn_swing_platform_index++;
            }
        }
        // {}
        // {(2541, 2): 'jcwaterstream1_2541_instances', (2536, 2): 'jcwaterstream6_2536_instances', (847, 2): 'gimmickswingspawner1_834_instances', (2537, 2): 'jcwaterstream5_2537_instances', (848, 2): 'gimmickswingspawner2_848_instances', (32808, 2): 'qualifier_26', (2534, 2): 'jcwaterstream4_2534_instances', (834, 2): 'gimmickswingspawner1_834_instances', (2436, 2): 'gimmickswingspawner2_848_instances', (2535, 2): 'jcwaterstream3_2535_instances', (2538, 2): 'jcwaterstream2_2538_instances'}
    }
    event_1407_17_end: ;
}
void Frames::loop_spawn_swing_17()
{
    event_func_4145();
}
void Frames::loop_wrapper_sound_kick1_17(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_17(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_17(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_17(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_17(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_17(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_17(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_17(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_17(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_17(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_17(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_17(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_17(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_17(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_17(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_17(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_17(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_17(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_17(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_17(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_17(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_17(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_17(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_17(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_17();
}
void Frames::loop_wrapper_play_music_6_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_16();
}
void Frames::loop_wrapper_sound_go0_17(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_process_call_me_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_17(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_16();
}
void Frames::loop_wrapper_process_call_unqueue_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_sound_cyclone0_17(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_17(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_4146()
{
    // event 1626_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1626_17_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1626_17_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(2)) == (0))) goto event_1626_17_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 1);
        ((Active*)((Active*)col_instance_2))->force_animation(10);
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1626_17_end: ;
}
void Frames::col_1_17()
{
    event_func_4146();
}
void Frames::event_func_4147()
{
    // event 1799_17
    {
        if (!(group_main_engine_1)) goto event_1799_17_end;
        if (((Active*)col_instance_2)->test_animation(7)) goto event_1799_17_end;
        if (((Active*)col_instance_2)->test_animation(8)) goto event_1799_17_end;
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        media.play_id(SOUND_COMMON_AIRGET_20, -1, 1);
        ((Active*)((Active*)col_instance_2))->move_front();
    }
    event_1799_17_end: ;
}
void Frames::col_4_17()
{
    event_func_4147();
}
void Frames::event_func_4148()
{
    // event 1625_17
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1625_17_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(2)) == (0))) goto event_1625_17_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) > (0))) goto event_1625_17_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(2, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(10);
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1625_17_end: ;
}
void Frames::col_17_17()
{
    event_func_4148();
}
void Frames::test_collisions_17()
{
    test_collisions(qualifier_20, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playerreflect_464_instances, minibossacid_675_instances, 1, 1, (EventFunction)&Frames::col_1_17);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(playercharactersensor_400_instances, bubblepatch_823_instances, 1, 1, (EventFunction)&Frames::col_4_17);
    test_collisions(playersensorrightbig_410_instances, breakableaquabrick_760_instances, 1, 1, (EventFunction)&Frames::col_6_16);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemyslimeburst_669_instances, 2, 1, (EventFunction)&Frames::col_13_16);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(playersensorleftbig_408_instances, breakableaquabrick_760_instances, 1, 2, (EventFunction)&Frames::col_16_16);
    ObjectList::iterator it1, it2;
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
    for (it1 = minibossacid_675_instances.begin(); it1 != minibossacid_675_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_17_17();
    }
}
void Frames::event_func_4149()
{
    // event 527_17
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_527_17_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->alterables->flags.disable(8);
        ((Active*)get_instance(guiscoretimerings_468_instances))->force_frame(1);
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
        // {}
    }
    event_527_17_end: ;
}
void Frames::event_func_4150()
{
    // event 1413_17
    bool or_result_1413_17 = false;
    bool or_temp_result_1413_17_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1413_17_0_end;
        qualifier_25.clear_selection();
        for (QualifierIterator it(qualifier_25); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
        }
        if (!qualifier_25.has_selection()) goto or_event_1413_17_0_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto or_event_1413_17_0_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(10)) == (1))) goto or_event_1413_17_0_end;
        or_result_1413_17 = true;
        or_temp_result_1413_17_0 = true;
    }
    or_event_1413_17_0_end: ;
    qualifier_25.clear_saved_selection();
    if (or_temp_result_1413_17_0) {
        qualifier_25.save_selection();
    }
    // event 1413_17
    bool or_temp_result_1413_17_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1413_17_1_end;
        qualifier_25.clear_selection();
        for (QualifierIterator it(qualifier_25); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (-1))) { it.deselect(); continue; }
        }
        if (!qualifier_25.has_selection()) goto or_event_1413_17_1_end;
        if (!((((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.get(5)) > (1))) goto or_event_1413_17_1_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto or_event_1413_17_1_end;
        or_result_1413_17 = true;
        or_temp_result_1413_17_1 = true;
        or_event_1413_17_1_end: ;
        if (or_temp_result_1413_17_1) {
            qualifier_25.save_selection();
        }
        if (!or_result_1413_17) goto or_final_or_event_1413_17_1_end;
        qualifier_25.clear_selection();
        if (or_temp_result_1413_17_0 || or_temp_result_1413_17_1) {
            qualifier_25.restore_selection();
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)-((Active*)get_single(qualifier_25, default_active_instance))->alterables->values.get(6)*(((Active*)get_single(qualifier_25, default_active_instance))->alterables->values.get(4)/MathHelper()/360.0)*sin_deg(((Active*)get_single(qualifier_25, default_active_instance))->alterables->values.get(3)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)-((Active*)get_single(qualifier_25, default_active_instance))->alterables->values.get(6)*(((Active*)get_single(qualifier_25, default_active_instance))->alterables->values.get(4)/MathHelper()/360.0)*cos_deg(((Active*)get_single(qualifier_25, default_active_instance))->alterables->values.get(3)));
        for (QualifierIterator it(qualifier_25); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 5);
        }
    }
    or_final_or_event_1413_17_1_end: ;
}
void Frames::event_func_4151()
{
    // event 1414_17
    {
        if (!(group_main_engine_1)) goto event_1414_17_end;
        qualifier_24.clear_selection();
        for (QualifierIterator it(qualifier_24); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)-((Active*)*it)->alterables->values.get(5)*cos_deg(((Active*)*it)->alterables->values.get(3)));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(4));
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(2)*cos_deg(((Active*)*it)->alterables->values.get(3)));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)-((Active*)*it)->alterables->values.get(2)*sin_deg(((Active*)*it)->alterables->values.get(3)));
        }
        // icache destruction
        for (QualifierIterator it(qualifier_25); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, get_max(((Active*)*it)->alterables->values.get(7)-1, 0));
        }
        ((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.set(5, 0);
    }
    event_1414_17_end: ;
}
void Frames::event_func_4152()
{
    // event 1415_17
    {
        if (!(group_main_engine_1)) goto event_1415_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1415_17_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_25.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_25)) goto event_1415_17_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+((Active*)get_single(qualifier_25, default_active_instance))->get_x()-((Active*)get_single(qualifier_25, default_active_instance))->alterables->values.get(8));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+((Active*)get_single(qualifier_25, default_active_instance))->get_y()-((Active*)get_single(qualifier_25, default_active_instance))->alterables->values.get(9));
        for (QualifierIterator it(qualifier_25); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
        }
        ((Active*)get_instance(playergimmickactions_430_instances))->alterables->values.set(5, get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)));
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
        // {(785, 2): 'gimmickswingplatform_785_instances', (32810, 2): 'qualifier_25', (414, 2): 'playersensorbottombig_414_instances', (2402, 2): 'gimmickswingplatform_785_instances'}
        {
            loop_reposition_skin_running = true;
            int times = int(1);
            loop_reposition_skin_index = 0;
            while (loop_reposition_skin_index < times) {
                loop_reposition_skin_13();
                if (!loop_reposition_skin_running) break;
                loop_reposition_skin_index++;
            }
        }
        // {}
        // {(785, 2): 'gimmickswingplatform_785_instances', (32810, 2): 'qualifier_25', (414, 2): 'playersensorbottombig_414_instances', (2402, 2): 'gimmickswingplatform_785_instances'}
    }
    event_1415_17_end: ;
}
void Frames::event_func_4153()
{
    // event 1416_17
    {
        if (!(group_main_engine_1)) goto event_1416_17_end;
        qualifier_25.clear_selection();
        for (QualifierIterator it(qualifier_25); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
    }
    event_1416_17_end: ;
}
void Frames::event_func_4154()
{
    // event 1436_17
    {
        if (!(group_main_engine_1)) goto event_1436_17_end;
        if (((Active*)get_instance(fishstatuefront_826_instances))->is_near_border(-40)) goto event_1436_17_end;
        ((Active*)get_instance(fishstatuefront_826_instances))->move_front();
    }
    event_1436_17_end: ;
}
void Frames::event_func_4155()
{
    // event 1437_17
    {
        if (!(group_main_engine_1)) goto event_1437_17_end;
        playerreflect_464_instances.clear_selection();
        switchmillablock_820_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, switchmillablock_820_instances)) goto event_1437_17_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1437_17_end;
        ((Active*)get_instance(switchmillablock_820_instances))->set_visible(false);
        ((Active*)get_instance(switchmillablock_820_instances))->alterables->flags.enable(0);
    }
    event_1437_17_end: ;
}
void Frames::event_func_4156()
{
    // event 1438_17
    {
        if (!(group_main_engine_1)) goto event_1438_17_end;
        if (!(((Active*)get_instance(switchmillablock_820_instances))->alterables->flags.is_on(0))) goto event_1438_17_end;
        if (once_condition_1438_17) goto event_1438_17_end;
        once_condition_1438_17 = true;
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1438_17_end: ;
}
void Frames::event_func_4157()
{
    // event 1439_17
    bool or_result_1439_17 = false;
    bool or_temp_result_1439_17_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_17_0_end;
        switchmillablock_820_instances.clear_selection();
        for (ObjectIterator it(switchmillablock_820_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!switchmillablock_820_instances.has_selection()) goto or_event_1439_17_0_end;
        switchdoor_752_instances.clear_selection();
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (224))) { it.deselect(); continue; }
        }
        if (!switchdoor_752_instances.has_selection()) goto or_event_1439_17_0_end;
        or_result_1439_17 = true;
        or_temp_result_1439_17_0 = true;
    }
    or_event_1439_17_0_end: ;
    switchmillablock_820_instances.clear_saved_selection();
    switchdoor_752_instances.clear_saved_selection();
    if (or_temp_result_1439_17_0) {
        switchmillablock_820_instances.save_selection();
        switchdoor_752_instances.save_selection();
    }
    // event 1439_17
    bool or_temp_result_1439_17_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1439_17_1_end;
        switchdoor_752_instances.clear_selection();
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (224))) { it.deselect(); continue; }
        }
        if (!switchdoor_752_instances.has_selection()) goto or_event_1439_17_1_end;
        or_result_1439_17 = true;
        or_temp_result_1439_17_1 = true;
        or_event_1439_17_1_end: ;
        if (or_temp_result_1439_17_1) {
            switchdoor_752_instances.save_selection();
        }
        if (!or_result_1439_17) goto or_final_or_event_1439_17_1_end;
        switchdoor_752_instances.empty_selection();
        switchmillablock_820_instances.empty_selection();
        if (or_temp_result_1439_17_0) {
            switchmillablock_820_instances.restore_selection();
        }
        if (or_temp_result_1439_17_0 || or_temp_result_1439_17_1) {
            switchdoor_752_instances.restore_selection();
        }
        for (ObjectIterator it(switchdoor_752_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 4);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-4);
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(1)-1-1);
        }
    }
    or_final_or_event_1439_17_1_end: ;
}
void Frames::event_func_4158()
{
    // event 1440_17
    {
        if (!(group_main_engine_1)) goto event_1440_17_end;
        switchwallplate_831_instances.clear_selection();
        for (ObjectIterator it(switchwallplate_831_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1440_17_end: ;
}
