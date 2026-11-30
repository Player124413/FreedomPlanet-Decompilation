#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5824()
{
    // event 1567_25
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_golem_1)) goto event_1567_25_end;
        minibossgolem_1376_instances.clear_selection();
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(19, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(20, ((Active*)*it)->get_y()+128);
        }
        minibossgolempiece1_1374_instances.clear_selection();
        spread_value(minibossgolempiece1_1374_instances, 0, 1);
        minibossgolempiece2_1373_instances.clear_selection();
        spread_value(minibossgolempiece2_1373_instances, 0, 1);
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        for (ObjectIterator it(minibossgolempiece2_1373_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        for (ObjectIterator it(minibossgolempiece1_1374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
        for (ObjectIterator it(minibossgolem_1376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1567_25_end: ;
}
void Frames::event_func_5825()
{
    // event 1642_25
    {
        if (!(group_main_engine_1)) goto event_1642_25_end;
        basementlight_1393_instances.clear_selection();
        for (ObjectIterator it(basementlight_1393_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->set_scale(10);
        }
    }
    event_1642_25_end: ;
}
void Frames::event_func_5826()
{
    // event 1645_25
    {
        if (!(group_main_engine_1)) goto event_1645_25_end;
        gimmickmovingfloor1_1377_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor1_1377_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(0));
        }
        gimmickmovingfloor2_1378_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor2_1378_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(0));
        }
        gimmickmovingfloor3_1379_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingfloor3_1379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(0));
        }
        spread_value(gimmickmovingfloor1_1377_instances, 0, 0);
        spread_value(gimmickmovingfloor2_1378_instances, 0, 0);
        spread_value(gimmickmovingfloor3_1379_instances, 0, 0);
    }
    event_1645_25_end: ;
}
void Frames::event_func_5827()
{
    // event 1646_25
    {
        if (!(group_main_engine_1)) goto event_1646_25_end;
        gimmickmovingfloor1_1377_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor1_1377_instances, 591, 1403, 645, 2330);
        gimmickmovingfloor3_1379_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor3_1379_instances, 591, 1403, 645, 2330);
        gimmickmovingfloor2_1378_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor2_1378_instances, 591, 1403, 645, 2330);
        for (ObjectIterator it(gimmickmovingfloor1_1377_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 96);
        }
        for (ObjectIterator it(gimmickmovingfloor2_1378_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 96);
        }
        for (ObjectIterator it(gimmickmovingfloor3_1379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 96);
        }
    }
    event_1646_25_end: ;
}
void Frames::event_func_5828()
{
    // event 1647_25
    {
        if (!(group_main_engine_1)) goto event_1647_25_end;
        gimmickmovingfloor1_1377_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor1_1377_instances, 641, 1403, 695, 2330);
        gimmickmovingfloor3_1379_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor3_1379_instances, 641, 1403, 695, 2330);
        gimmickmovingfloor2_1378_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor2_1378_instances, 641, 1403, 695, 2330);
        for (ObjectIterator it(gimmickmovingfloor1_1377_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 64);
        }
        for (ObjectIterator it(gimmickmovingfloor2_1378_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 64);
        }
        for (ObjectIterator it(gimmickmovingfloor3_1379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 64);
        }
    }
    event_1647_25_end: ;
}
void Frames::event_func_5829()
{
    // event 1648_25
    {
        if (!(group_main_engine_1)) goto event_1648_25_end;
        gimmickmovingfloor1_1377_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor1_1377_instances, 689, 1403, 743, 2330);
        gimmickmovingfloor3_1379_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor3_1379_instances, 689, 1403, 743, 2330);
        gimmickmovingfloor2_1378_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor2_1378_instances, 689, 1403, 743, 2330);
        for (ObjectIterator it(gimmickmovingfloor1_1377_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 32);
        }
        for (ObjectIterator it(gimmickmovingfloor2_1378_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 32);
        }
        for (ObjectIterator it(gimmickmovingfloor3_1379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 32);
        }
    }
    event_1648_25_end: ;
}
void Frames::event_func_5830()
{
    // event 1649_25
    {
        if (!(group_main_engine_1)) goto event_1649_25_end;
        gimmickmovingfloor1_1377_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor1_1377_instances, 786, 1403, 840, 2330);
        gimmickmovingfloor3_1379_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor3_1379_instances, 786, 1403, 840, 2330);
        gimmickmovingfloor2_1378_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor2_1378_instances, 786, 1403, 840, 2330);
        for (ObjectIterator it(gimmickmovingfloor1_1377_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -32);
        }
        for (ObjectIterator it(gimmickmovingfloor2_1378_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -32);
        }
        for (ObjectIterator it(gimmickmovingfloor3_1379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -32);
        }
    }
    event_1649_25_end: ;
}
void Frames::event_func_5831()
{
    // event 1650_25
    {
        if (!(group_main_engine_1)) goto event_1650_25_end;
        gimmickmovingfloor1_1377_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor1_1377_instances, 834, 1403, 888, 2330);
        gimmickmovingfloor3_1379_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor3_1379_instances, 834, 1403, 888, 2330);
        gimmickmovingfloor2_1378_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor2_1378_instances, 834, 1403, 888, 2330);
        for (ObjectIterator it(gimmickmovingfloor1_1377_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -64);
        }
        for (ObjectIterator it(gimmickmovingfloor2_1378_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -64);
        }
        for (ObjectIterator it(gimmickmovingfloor3_1379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -64);
        }
    }
    event_1650_25_end: ;
}
void Frames::event_func_5832()
{
    // event 1651_25
    {
        if (!(group_main_engine_1)) goto event_1651_25_end;
        gimmickmovingfloor1_1377_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor1_1377_instances, 882, 1403, 936, 2330);
        gimmickmovingfloor3_1379_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor3_1379_instances, 882, 1403, 936, 2330);
        gimmickmovingfloor2_1378_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingfloor2_1378_instances, 882, 1403, 936, 2330);
        for (ObjectIterator it(gimmickmovingfloor1_1377_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -96);
        }
        for (ObjectIterator it(gimmickmovingfloor2_1378_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -96);
        }
        for (ObjectIterator it(gimmickmovingfloor3_1379_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -96);
        }
    }
    event_1651_25_end: ;
}
void Frames::event_func_5833()
{
    // event 1823_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1823_25_end;
        manager.ignore_controls = true;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_1823_25_end: ;
}
void Frames::event_func_5834()
{
    // event 1825_25
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1825_25_end;
        if (!((global_values->get(4)) <= (0))) goto event_1825_25_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) {
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = true;
        }
    }
    event_1825_25_end: ;
}
void Frames::on_frame_26_start_events()
{
    event_func_5405();
    event_func_5811();
    event_func_5812();
    event_func_4271();
    event_func_5813();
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
    event_func_5637();
    event_func_3404();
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
    event_func_3406();
    event_func_2816();
    event_func_3407();
    event_func_3408();
    event_func_4123();
    event_func_4124();
    event_func_5814();
    event_func_5815();
    event_func_5816();
    event_func_5640();
    event_func_5641();
    event_func_5817();
    event_func_5818();
    event_func_5819();
    event_func_4954();
    event_func_5820();
    event_func_5821();
    event_func_2817();
    event_func_5812();
    event_func_2818();
    event_func_5822();
    event_func_5823();
    event_func_5824();
    event_func_5825();
    event_func_5826();
    event_func_5827();
    event_func_5828();
    event_func_5829();
    event_func_5830();
    event_func_5831();
    event_func_5832();
    event_func_2820();
    event_func_2821();
    event_func_2822();
    event_func_5833();
    event_func_4283();
    event_func_5834();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_26_init()
{
    index = 25;
    width = 3544;
    height = 3200;
    virtual_width = 3544;
    virtual_height = 3200;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_26_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &minibossgolempiece2_1373_instances, &minibossgolempiece1_1374_instances, &minibossgolem_1376_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &pushableblock1_548_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &minibossgolempiece2_1373_instances, &minibossgolempiece1_1374_instances, &minibossgolem_1376_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyiris_1307_instances, &objectpot_1309_instances, &minibossgolem_1376_instances, NULL};
    qualifier_20.set(3, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0r_1214_instances, &levelparallaxpiece1r_1215_instances, &levelparallaxpiece2r_1216_instances, &levelparallaxpiece3r_1217_instances, &levelparallaxpiece4r_1218_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &pushableblock1_548_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &minibossbarrier_968_instances, &hazardspikesup_575_instances, &gimmickrelicpanel_1302_instances, &breakableruins_1308_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &levellayer101_1356_instances, &levellayer1loop01_1358_instances, &levellayer1loop02_1359_instances, &levellayer116_366_instances, &levellayer001_1361_instances, &levellayer02_1362_instances, &gimmickrelicflippanel_1364_instances, &levellayer0loop04_1115_instances, &gimmickmovingfloor1_1377_instances, &gimmickmovingfloor2_1378_instances, &gimmickmovingfloor3_1379_instances, &levellayer002_1384_instances, &levellayer015_1385_instances, &gimmickaxletunnel_1386_instances, NULL};
    qualifier_7.set(44, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(33, &qualifier_4_instances[0]);
    static ObjectList* qualifier_27_instances[] = {&gimmickaxletunnel_1386_instances, NULL};
    qualifier_27.set(1, &qualifier_27_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, &gimmickhangingmovingsensor2_1371_instances, &gimmickhangingidleswitch_1381_instances, &gimmickhangingidlemover_1383_instances, &gimmickhangingmovingsensor_754_instances, NULL};
    qualifier_23.set(5, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, &pushableblock1_548_instances, NULL};
    qualifier_14.set(2, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &levellayer001_1361_instances, &levellayer02_1362_instances, &levellayer0loop04_1115_instances, &levellayer002_1384_instances, &levellayer015_1385_instances, NULL};
    qualifier_10.set(8, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &levellayer101_1356_instances, &levellayer1loop01_1358_instances, &levellayer1loop02_1359_instances, &levellayer116_366_instances, NULL};
    qualifier_11.set(7, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickhangingmovingsensor2_1371_instances, &gimmickhangingmovingbar2_753_instances, &gimmickhangingmovingsensor_754_instances, &gimmickhangingmovingbar_1297_instances, NULL};
    qualifier_13.set(5, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0r_1214(0, 0), 0);
    add_background_object(create_levelparallaxpiece1r_1215(0, 152), 0);
    add_background_object(create_levelparallaxpiece2r_1216(0, 200), 0);
    add_background_object(create_levelparallaxpiece3r_1319(0, 352), 0);
    add_background_object(create_levelparallaxpiece4r_1320(0, 384), 0);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 0);
    add_object(create_playerinput_19(-440, 176), 0);
    add_object(create_masterinput_20(-464, 176), 0);
    add_object(create_inputsp1_21(-416, 176), 0);
    add_object(create_globalinputdata_22(-392, 176), 0);
    add_object(create_mapdata_30(-432, 232), 0);
    add_background_object(create_rmbrick24_1227(264, 1104), 1);
    add_background_object(create_rmbrick24_1227(2248, 520), 1);
    add_background_object(create_rmbrick24_1227(2248, 424), 1);
    add_background_object(create_rmbrick24_1227(2248, 328), 1);
    add_background_object(create_rmbrick24_1227(1880, 520), 1);
    add_background_object(create_rmbrick24_1227(1880, 424), 1);
    add_background_object(create_rmbrick24_1227(1880, 328), 1);
    add_background_object(create_rmbrick24_1227(1880, 232), 1);
    add_background_object(create_rmbrick24_1227(1880, 136), 1);
    add_background_object(create_rmbrick24_1227(1880, 40), 1);
    add_background_object(create_rmbrick21_1228(1824, 576), 1);
    add_background_object(create_rmbrick24_1227(1584, 336), 1);
    add_background_object(create_rmbrick24_1227(1584, 240), 1);
    add_background_object(create_rmbrick24_1227(1584, 144), 1);
    add_background_object(create_rmbrick24_1227(1584, 48), 1);
    add_background_object(create_rmbrick21_1228(912, 480), 1);
    add_background_object(create_rmbrick21_1228(1008, 480), 1);
    add_background_object(create_rmbrick21_1228(1104, 384), 1);
    add_background_object(create_rmbrick21_1228(1200, 384), 1);
    add_background_object(create_rmbrick24_1227(816, 336), 1);
    add_background_object(create_rmbrick24_1227(432, 144), 1);
    add_background_object(create_rmbrick24_1227(432, 240), 1);
    add_background_object(create_rmbrick24_1227(432, 336), 1);
    add_background_object(create_rmbrick20_1229(96, 336), 1);
    add_background_object(create_rmbrick21_1228(384, 288), 1);
    add_background_object(create_rmbrick21_1228(288, 288), 1);
    add_background_object(create_rmbrick21_1228(96, 288), 1);
    add_background_object(create_rmbrick21_1228(480, 384), 1);
    add_background_object(create_rmbrick21_1228(576, 384), 1);
    add_background_object(create_rmbrick20_1229(480, 432), 1);
    add_background_object(create_rmbrick20_1229(384, 432), 1);
    add_background_object(create_rmbrick20_1229(576, 432), 1);
    add_background_object(create_rmbrick20_1229(0, 336), 1);
    add_background_object(create_rmbrick21_1228(0, 288), 1);
    add_background_object(create_rmbrick24_1227(432, 48), 1);
    add_background_object(create_rmbrick21_1228(672, 384), 1);
    add_background_object(create_rmbrick20_1229(672, 432), 1);
    add_background_object(create_rmbrick21_1228(192, 288), 1);
    add_background_object(create_rmbrick20_1229(192, 336), 1);
    add_background_object(create_rmbrick20_1229(288, 336), 1);
    add_background_object(create_rmbrick24_1227(432, -48), 1);
    add_background_object(create_rmbrick21_1228(768, 384), 1);
    add_background_object(create_rmbrick20_1229(768, 432), 1);
    add_background_object(create_rmbrick20_1229(480, 528), 1);
    add_background_object(create_rmbrick20_1229(384, 528), 1);
    add_background_object(create_rmbrick20_1229(576, 528), 1);
    add_background_object(create_rmbrick20_1229(672, 528), 1);
    add_background_object(create_rmbrick20_1229(768, 528), 1);
    add_background_object(create_rmbrick26_1230(288, 528), 1);
    add_background_object(create_rmbrick20_1229(288, 432), 1);
    add_background_object(create_rmbrick25_1231(384, 336), 1);
    add_background_object(create_rmbrick20_1229(192, 432), 1);
    add_background_object(create_rmbrick20_1229(96, 432), 1);
    add_background_object(create_rmbrick20_1229(0, 432), 1);
    add_background_object(create_rmbrick20_1229(864, 528), 1);
    add_background_object(create_rmbrick26_1230(864, 336), 1);
    add_background_object(create_rmbrick24_1227(816, 240), 1);
    add_background_object(create_rmbrick24_1227(816, 144), 1);
    add_background_object(create_rmbrick24_1227(816, 48), 1);
    add_background_object(create_rmbrick24_1227(816, -48), 1);
    add_background_object(create_rmbrick26_1230(864, 240), 1);
    add_background_object(create_rmbrick21_1228(864, 192), 1);
    add_background_object(create_rmbrick21_1228(960, 192), 1);
    add_background_object(create_rmbrick20_1229(960, 240), 1);
    add_background_object(create_rmbrick20_1229(960, 528), 1);
    add_background_object(create_rmbrick21_1228(1056, 192), 1);
    add_background_object(create_rmbrick20_1229(1056, 240), 1);
    add_background_object(create_rmbrick20_1229(1056, 528), 1);
    add_background_object(create_rmbrick21_1228(1152, 192), 1);
    add_background_object(create_rmbrick20_1229(1152, 432), 1);
    add_background_object(create_rmbrick20_1229(1152, 240), 1);
    add_background_object(create_rmbrick20_1229(1152, 528), 1);
    add_background_object(create_rmbrick26_1230(1248, 336), 1);
    add_background_object(create_rmbrick25_1231(1056, 336), 1);
    add_background_object(create_rmbrick25_1231(864, 432), 1);
    add_background_object(create_rmbrick26_1230(1056, 432), 1);
    add_background_object(create_rmbrick20_1229(960, 336), 1);
    add_background_object(create_rmbrick20_1229(1248, 432), 1);
    add_background_object(create_rmbrick20_1229(1248, 528), 1);
    add_background_object(create_rmbrick20_1229(768, 624), 1);
    add_background_object(create_rmbrick20_1229(864, 624), 1);
    add_background_object(create_rmbrick20_1229(960, 624), 1);
    add_background_object(create_rmbrick20_1229(1056, 624), 1);
    add_background_object(create_rmbrick20_1229(1152, 624), 1);
    add_background_object(create_rmbrick20_1229(1248, 624), 1);
    add_background_object(create_rmbrick20_1229(768, 720), 1);
    add_background_object(create_rmbrick20_1229(864, 720), 1);
    add_background_object(create_rmbrick20_1229(960, 720), 1);
    add_background_object(create_rmbrick20_1229(1056, 720), 1);
    add_background_object(create_rmbrick20_1229(1152, 720), 1);
    add_background_object(create_rmbrick20_1229(1248, 720), 1);
    add_background_object(create_rmbrick20_1229(1344, 336), 1);
    add_background_object(create_rmbrick20_1229(1344, 432), 1);
    add_background_object(create_rmbrick20_1229(1344, 624), 1);
    add_background_object(create_rmbrick20_1229(1344, 720), 1);
    add_background_object(create_rmbrick20_1229(1440, 432), 1);
    add_background_object(create_rmbrick21_1228(1440, 288), 1);
    add_background_object(create_rmbrick20_1229(1536, 432), 1);
    add_background_object(create_rmbrick20_1229(1632, 432), 1);
    add_background_object(create_rmbrick20_1229(1632, 528), 1);
    add_background_object(create_rmbrick20_1229(1632, 624), 1);
    add_background_object(create_rmbrick21_1228(1392, 576), 1);
    add_background_object(create_rmbrick21_1228(1488, 576), 1);
    add_background_object(create_rmbrick26_1230(1536, 528), 1);
    add_background_object(create_rmbrick25_1231(1344, 528), 1);
    add_background_object(create_rmbrick20_1229(1440, 624), 1);
    add_background_object(create_rmbrick20_1229(1536, 624), 1);
    add_background_object(create_rmbrick20_1229(1440, 720), 1);
    add_background_object(create_rmbrick20_1229(1536, 720), 1);
    add_background_object(create_rmbrick20_1229(1632, 720), 1);
    add_background_object(create_rmbrick20_1229(768, 816), 1);
    add_background_object(create_rmbrick20_1229(864, 816), 1);
    add_background_object(create_rmbrick20_1229(960, 816), 1);
    add_background_object(create_rmbrick20_1229(1056, 816), 1);
    add_background_object(create_rmbrick20_1229(1152, 816), 1);
    add_background_object(create_rmbrick20_1229(1248, 816), 1);
    add_background_object(create_rmbrick20_1229(1632, 816), 1);
    add_background_object(create_rmbrick21_1228(1488, 384), 1);
    add_background_object(create_rmbrick21_1228(1584, 384), 1);
    add_background_object(create_rmbrick26_1230(1632, 336), 1);
    add_background_object(create_rmbrick25_1231(1440, 336), 1);
    add_background_object(create_rmbrick21_1228(1728, 192), 1);
    add_background_object(create_rmbrick20_1229(1728, 240), 1);
    add_background_object(create_rmbrick20_1229(1728, 336), 1);
    add_background_object(create_rmbrick20_1229(1728, 432), 1);
    add_background_object(create_rmbrick21_1228(1824, 192), 1);
    add_background_object(create_rmbrick20_1229(1728, 528), 1);
    add_background_object(create_rmbrick20_1229(1728, 624), 1);
    add_background_object(create_rmbrick20_1229(1728, 720), 1);
    add_background_object(create_rmbrick20_1229(1824, 624), 1);
    add_background_object(create_rmbrick20_1229(1824, 720), 1);
    add_background_object(create_rmbrick20_1229(1728, 816), 1);
    add_background_object(create_rmbrick20_1229(1824, 816), 1);
    add_background_object(create_rmbrick20_1229(1536, 912), 1);
    add_background_object(create_rmbrick20_1229(1344, 912), 1);
    add_background_object(create_rmbrick20_1229(1344, 1008), 1);
    add_background_object(create_rmbrick20_1229(1440, 912), 1);
    add_background_object(create_rmbrick20_1229(1440, 1008), 1);
    add_background_object(create_rmbrick20_1229(1152, 912), 1);
    add_background_object(create_rmbrick20_1229(1152, 1008), 1);
    add_background_object(create_rmbrick20_1229(1248, 912), 1);
    add_background_object(create_rmbrick20_1229(1248, 1008), 1);
    add_background_object(create_rmbrick20_1229(960, 912), 1);
    add_background_object(create_rmbrick20_1229(960, 1008), 1);
    add_background_object(create_rmbrick20_1229(1056, 912), 1);
    add_background_object(create_rmbrick20_1229(1056, 1008), 1);
    add_background_object(create_rmbrick20_1229(768, 912), 1);
    add_background_object(create_rmbrick20_1229(768, 1008), 1);
    add_background_object(create_rmbrick20_1229(864, 912), 1);
    add_background_object(create_rmbrick20_1229(864, 1008), 1);
    add_background_object(create_rmbrick20_1229(1344, 1104), 1);
    add_background_object(create_rmbrick20_1229(1440, 1104), 1);
    add_background_object(create_rmbrick20_1229(1152, 1104), 1);
    add_background_object(create_rmbrick20_1229(1248, 1104), 1);
    add_background_object(create_rmbrick20_1229(960, 1104), 1);
    add_background_object(create_rmbrick20_1229(1056, 1104), 1);
    add_background_object(create_rmbrick20_1229(768, 1104), 1);
    add_background_object(create_rmbrick20_1229(864, 1104), 1);
    add_background_object(create_rmbrick24_1227(1312, 240), 1);
    add_background_object(create_rmbrick24_1227(1312, 144), 1);
    add_background_object(create_rmbrick24_1227(1312, 48), 1);
    add_background_object(create_rmbrick24_1227(1312, -48), 1);
    add_background_object(create_rmbrick21_1228(1248, 192), 1);
    add_background_object(create_rmbrick21_1228(1344, 288), 1);
    add_background_object(create_rmbrick21_1228(1248, 288), 1);
    add_background_object(create_rmbrick25_1231(1248, 240), 1);
    add_background_object(create_rmbrick26_1230(1632, 240), 1);
    add_background_object(create_rmbrick21_1228(1632, 192), 1);
    add_background_object(create_rmbrick24_1227(1584, -48), 1);
    add_background_object(create_rmbrick21_1228(1392, 864), 1);
    add_background_object(create_rmbrick21_1228(1488, 864), 1);
    add_background_object(create_rmbrick26_1230(1536, 816), 1);
    add_background_object(create_rmbrick25_1231(1344, 816), 1);
    add_background_object(create_rmbrick20_1229(1920, 816), 1);
    add_background_object(create_rmbrick25_1231(1824, 240), 1);
    add_background_object(create_rmbrick25_1231(1824, 336), 1);
    add_background_object(create_rmbrick21_1228(1920, 576), 1);
    add_background_object(create_rmbrick25_1231(1824, 432), 1);
    add_background_object(create_rmbrick25_1231(1824, 528), 1);
    add_background_object(create_rmbrick20_1229(1920, 720), 1);
    add_background_object(create_rmbrick20_1229(1920, 624), 1);
    add_background_object(create_rmbrick24_1227(1880, -56), 1);
    add_background_object(create_rmbrick20_1229(2016, 816), 1);
    add_background_object(create_rmbrick21_1228(2016, 576), 1);
    add_background_object(create_rmbrick20_1229(2016, 720), 1);
    add_background_object(create_rmbrick20_1229(2016, 624), 1);
    add_background_object(create_rmbrick20_1229(2208, 816), 1);
    add_background_object(create_rmbrick21_1228(2208, 576), 1);
    add_background_object(create_rmbrick20_1229(2208, 720), 1);
    add_background_object(create_rmbrick20_1229(2208, 624), 1);
    add_background_object(create_rmbrick20_1229(2304, 816), 1);
    add_background_object(create_rmbrick21_1228(2304, 576), 1);
    add_background_object(create_rmbrick20_1229(2304, 720), 1);
    add_background_object(create_rmbrick20_1229(2400, 816), 1);
    add_background_object(create_rmbrick20_1229(2400, 720), 1);
    add_background_object(create_rmbrick21_1228(2400, 576), 1);
    add_background_object(create_rmbrick20_1229(2112, 816), 1);
    add_background_object(create_rmbrick21_1228(2112, 576), 1);
    add_background_object(create_rmbrick20_1229(2112, 720), 1);
    add_background_object(create_rmbrick20_1229(2112, 624), 1);
    add_background_object(create_rmbrick24_1227(2248, 232), 1);
    add_background_object(create_rmbrick24_1227(2248, 136), 1);
    add_background_object(create_rmbrick24_1227(2248, 40), 1);
    add_background_object(create_rmbrick24_1227(2248, -56), 1);
    add_background_object(create_rmbrick20_1229(2496, 816), 1);
    add_background_object(create_rmbrick20_1229(2496, 720), 1);
    add_background_object(create_rmbrick21_1228(2496, 576), 1);
    add_background_object(create_rmbrick20_1229(2592, 816), 1);
    add_background_object(create_rmbrick20_1229(2592, 720), 1);
    add_background_object(create_rmbrick21_1228(2592, 576), 1);
    add_background_object(create_rmbrick20_1229(1536, 1008), 1);
    add_background_object(create_rmbrick20_1229(1536, 1104), 1);
    add_background_object(create_rmbrick20_1229(1632, 912), 1);
    add_background_object(create_rmbrick20_1229(1632, 1008), 1);
    add_background_object(create_rmbrick20_1229(1632, 1104), 1);
    add_background_object(create_rmbrick26_1230(2592, 624), 1);
    add_background_object(create_rmbrick25_1231(2400, 624), 1);
    add_background_object(create_rmbrick21_1228(2448, 672), 1);
    add_background_object(create_rmbrick21_1228(2544, 672), 1);
    add_background_object(create_rmbrick20_1229(2304, 624), 1);
    add_background_object(create_rmbrick20_1229(1728, 912), 1);
    add_background_object(create_rmbrick20_1229(1728, 1008), 1);
    add_background_object(create_rmbrick20_1229(1728, 1104), 1);
    add_background_object(create_rmbrick20_1229(2688, 816), 1);
    add_background_object(create_rmbrick20_1229(2688, 720), 1);
    add_background_object(create_rmbrick21_1228(2688, 576), 1);
    add_background_object(create_rmbrick20_1229(2688, 624), 1);
    add_background_object(create_rmdungeonbg_1324(0, 1200), 1);
    add_background_object(create_rmbrick21_1228(0, 1152), 1);
    add_background_object(create_rmbrick21_1228(96, 1152), 1);
    add_background_object(create_rmbrick21_1228(192, 1152), 1);
    add_background_object(create_rmbrick21_1228(288, 1152), 1);
    add_background_object(create_rmbrick21_1228(384, 1152), 1);
    add_background_object(create_rmbrick21_1228(480, 1152), 1);
    add_background_object(create_rmbrick21_1228(576, 1152), 1);
    add_background_object(create_rmbrick24_1227(264, 1008), 1);
    add_background_object(create_rmbrick20_1229(672, 624), 1);
    add_background_object(create_rmbrick20_1229(672, 720), 1);
    add_background_object(create_rmbrick20_1229(672, 816), 1);
    add_background_object(create_rmbrick20_1229(672, 912), 1);
    add_background_object(create_rmbrick20_1229(672, 1008), 1);
    add_background_object(create_rmbrick20_1229(672, 1104), 1);
    add_background_object(create_rmcolumn1_1237(1984, 184), 2);
    add_background_object(create_rmcolumn2_1233(976, 2632), 2);
    add_background_object(create_rmcolumn2_1233(1064, 2640), 2);
    add_background_object(create_rmcolumn1_1237(552, 2864), 2);
    add_background_object(create_rmcolumn2_1233(328, 2864), 2);
    add_background_object(create_rmcolumn2_1233(168, 2640), 2);
    add_background_object(create_rmcolumn2_1233(520, 2640), 2);
    add_background_object(create_rmcolumn2_1233(1656, 1656), 2);
    add_background_object(create_rmcolumn1_1237(1200, 1680), 2);
    add_background_object(create_rmcolumn2_1233(1056, 1712), 2);
    add_background_object(create_rmcolumn2_1233(1440, 1672), 2);
    add_background_object(create_rmcolumn2_1233(952, 1944), 2);
    add_background_object(create_rmcolumn2_1233(1032, 1944), 2);
    add_background_object(create_rmcolumn2_1233(2432, 232), 2);
    add_background_object(create_rmcolumn2_1233(2544, 232), 2);
    add_background_object(create_rmcolumn1_1237(1640, 1152), 2);
    add_background_object(create_rmcolumn1_1237(2112, 1160), 2);
    add_background_object(create_rmcolumn1_1237(2112, 896), 2);
    add_background_object(create_rmcolumn2_1233(1216, 448), 2);
    add_background_object(create_rmcolumn1_1237(1032, 400), 2);
    add_background_object(create_rmbush1_1243(2160, 1136), 2);
    add_background_object(create_rmcolumn1_1237(2112, 1056), 2);
    add_background_object(create_rmcolumn4_1241(2112, 1040), 2);
    add_background_object(create_rmcolumn4_1241(2112, 1136), 2);
    add_background_object(create_rmcolumn1_1237(1984, 1160), 2);
    add_background_object(create_rmcolumn4_1241(1984, 1136), 2);
    add_background_object(create_rmcolumn1_1237(3184, 648), 2);
    add_background_object(create_rmcolumn4_1241(3184, 600), 2);
    add_background_object(create_rmupleftsign_1325(3176, 552), 2);
    add_background_object(create_rmcolumn1_1237(976, 2672), 2);
    add_background_object(create_rmbrick9_1262(992, 2720), 2);
    add_background_object(create_rmbrick9_1262(592, 2560), 2);
    add_background_object(create_rmbrick4_1249(776, 3008), 2);
    add_background_object(create_rmbrick9_1262(736, 3008), 2);
    add_background_object(create_rmcolumn1_1237(856, 1168), 2);
    add_background_object(create_rmcolumn4_1241(856, 1112), 2);
    add_background_object(create_rmcolumn1_1237(936, 1168), 2);
    add_background_object(create_rmcolumn4_1241(936, 1112), 2);
    add_background_object(create_rmcolumn1_1237(1064, 2672), 2);
    add_background_object(create_rmcolumn4_1241(976, 2600), 2);
    add_background_object(create_rmcolumn4_1241(1064, 2600), 2);
    add_background_object(create_rmcolumn1_1237(296, 2064), 2);
    add_background_object(create_rmcolumn4_1241(296, 1960), 2);
    add_background_object(create_rmcolumn1_1237(800, 2864), 2);
    add_background_object(create_rmcolumn4_1241(800, 2824), 2);
    add_background_object(create_rmcolumn4_1241(552, 2824), 2);
    add_background_object(create_rmcolumn1_1237(168, 2672), 2);
    add_background_object(create_rmcolumn4_1241(168, 2600), 2);
    add_background_object(create_rmcolumn1_1237(520, 2672), 2);
    add_background_object(create_rmcolumn4_1241(520, 2600), 2);
    add_background_object(create_rmbrick4_1249(872, 2912), 2);
    add_background_object(create_rmbrick9_1262(288, 2944), 2);
    add_background_object(create_rmbrick16_1246(608, 2672), 2);
    add_background_object(create_rmbrick17_1247(584, 2672), 2);
    add_background_object(create_rmbrick16_1246(656, 2672), 2);
    add_background_object(create_rmbrick16_1246(736, 2672), 2);
    add_background_object(create_rmbrick16_1246(608, 2608), 2);
    add_background_object(create_rmbrick17_1247(584, 2608), 2);
    add_background_object(create_rmbrick16_1246(656, 2608), 2);
    add_background_object(create_rmbrick16_1246(736, 2608), 2);
    add_background_object(create_rmbrick16_1246(608, 2736), 2);
    add_background_object(create_rmbrick17_1247(584, 2736), 2);
    add_background_object(create_rmbrick16_1246(672, 2736), 2);
    add_background_object(create_rmbrick16_1246(736, 2736), 2);
    add_background_object(create_rmbrick18_1251(800, 2608), 2);
    add_background_object(create_rmbrick18_1251(800, 2672), 2);
    add_background_object(create_rmbrick18_1251(800, 2736), 2);
    add_background_object(create_rmcolumn1_1237(1656, 1744), 2);
    add_background_object(create_rmcolumn2_1233(1656, 1696), 2);
    add_background_object(create_rmcolumn4_1241(1656, 1624), 2);
    add_background_object(create_levellayer116back_1326(40, 2560), 2);
    add_background_object(create_levellayer116back_1326(40, 2048), 2);
    add_background_object(create_levellayer116back_1326(40, 2112), 2);
    add_background_object(create_levellayer116back_1326(40, 2176), 2);
    add_background_object(create_levellayer116back_1326(40, 1984), 2);
    add_background_object(create_rmcolumn4_1241(1440, 1640), 2);
    add_background_object(create_rmcolumn1_1237(1440, 1712), 2);
    add_background_object(create_rmcolumn4_1241(1200, 1640), 2);
    add_background_object(create_rmcolumn4_1241(1056, 1672), 2);
    add_background_object(create_rmcolumn1_1237(1056, 1744), 2);
    add_background_object(create_rmcolumn4_1241(952, 1896), 2);
    add_background_object(create_rmcolumn1_1237(952, 1968), 2);
    add_background_object(create_rmcolumn4_1241(1032, 1896), 2);
    add_background_object(create_rmcolumn1_1237(1032, 1968), 2);
    add_background_object(create_rmcolumn1_1237(440, 2000), 2);
    add_background_object(create_rmcolumn4_1241(440, 1896), 2);
    add_background_object(create_levellayer116back_1326(1320, 2048), 2);
    add_background_object(create_rmcolumn2_1233(2544, 256), 2);
    add_background_object(create_rmcolumn1_1237(2544, 304), 2);
    add_background_object(create_rmcolumn4_1241(2544, 184), 2);
    add_background_object(create_rmcolumn4_1241(2240, 160), 2);
    add_background_object(create_rmcolumn1_1237(2240, 208), 2);
    add_background_object(create_rmcolumn4_1241(2848, 232), 2);
    add_background_object(create_rmcolumn1_1237(2848, 304), 2);
    add_background_object(create_rmcolumn1_1237(2720, 304), 2);
    add_background_object(create_rmbush3_1239(2560, 264), 2);
    add_background_object(create_rmbush3_1239(3192, 568), 2);
    add_background_object(create_rmbush2_1242(2928, 960), 2);
    add_background_object(create_rmbush3_1239(2848, 896), 2);
    add_background_object(create_rmbush1_1243(3072, 952), 2);
    add_background_object(create_rmbush3_1239(3096, 896), 2);
    add_background_object(create_rmbush3_1239(2968, 920), 2);
    add_background_object(create_rmbush2_1242(2720, 912), 2);
    add_background_object(create_rmbush3_1239(2656, 936), 2);
    add_background_object(create_rmbush2_1242(2600, 968), 2);
    add_background_object(create_rmbush3_1239(2456, 888), 2);
    add_background_object(create_rmbush3_1239(2512, 936), 2);
    add_background_object(create_rmbush3_1239(2344, 576), 2);
    add_background_object(create_rmbush1_1243(1872, 1136), 2);
    add_background_object(create_rmcolumn1_1237(2328, 304), 2);
    add_background_object(create_rmcolumn1_1237(2432, 304), 2);
    add_background_object(create_rmcolumn4_1241(2432, 184), 2);
    add_background_object(create_rmcolumn4_1241(2816, 456), 2);
    add_background_object(create_rmcolumn1_1237(2816, 616), 2);
    add_background_object(create_rmcolumn4_1241(2440, 456), 2);
    add_background_object(create_rmcolumn1_1237(2440, 616), 2);
    add_background_object(create_levellayer116back_1326(2880, 848), 2);
    add_background_object(create_loop1_1327(2648, 912), 2);
    add_background_object(create_brickcurve1back_1328(2464, 656), 2);
    add_background_object(create_levellayer116back_1326(2496, 848), 2);
    add_background_object(create_levellayer116back_1326(2496, 784), 2);
    add_background_object(create_levellayer116back_1326(2496, 720), 2);
    add_background_object(create_levellayer116back_1326(2880, 784), 2);
    add_background_object(create_levellayer116back_1326(2880, 720), 2);
    add_background_object(create_rmbrick2_1232(2456, 816), 2);
    add_background_object(create_rmbrick2_1232(2456, 784), 2);
    add_background_object(create_rmbrick2_1232(2456, 752), 2);
    add_background_object(create_rmbrick2_1232(2456, 720), 2);
    add_background_object(create_rmbrick16_1246(1536, 720), 2);
    add_background_object(create_rmbrick16_1246(1600, 720), 2);
    add_background_object(create_rmbrick16_1246(1664, 720), 2);
    add_background_object(create_rmbrick16_1246(1536, 784), 2);
    add_background_object(create_rmbrick16_1246(1600, 784), 2);
    add_background_object(create_rmbrick16_1246(1664, 784), 2);
    add_background_object(create_rmbrick16_1246(1536, 848), 2);
    add_background_object(create_loop5back_1329(1536, 720), 2);
    add_background_object(create_rmbrick16_1246(1600, 848), 2);
    add_background_object(create_rmbrick16_1246(1664, 848), 2);
    add_background_object(create_clockback_1330(1560, 744), 2);
    add_background_object(create_loop7back_1331(1536, 816), 2);
    add_background_object(create_rmcolumn1_1237(1984, 1056), 2);
    add_background_object(create_rmcolumn1_1237(1728, 1152), 2);
    add_background_object(create_rmcolumn4_1241(1728, 952), 2);
    add_background_object(create_rmcolumn4_1241(2112, 856), 2);
    add_background_object(create_rmbrick2_1232(1728, 1424), 2);
    add_background_object(create_rmbrick2_1232(1728, 1456), 2);
    add_background_object(create_rmbrick2_1232(1728, 1392), 2);
    add_background_object(create_rmcolumn4_1241(1640, 1112), 2);
    add_background_object(create_rmbrick13_1240(1544, 1104), 2);
    add_background_object(create_rmbrick1_1245(1792, 688), 2);
    add_background_object(create_rmbrick2_1232(1792, 816), 2);
    add_background_object(create_rmbrick2_1232(1792, 848), 2);
    add_background_object(create_rmcolumn1_1237(1216, 464), 2);
    add_background_object(create_rmcolumn4_1241(1216, 392), 2);
    add_background_object(create_rmcolumn4_1241(1192, 712), 2);
    add_background_object(create_rmcolumn1_1237(1192, 768), 2);
    add_background_object(create_rmcolumn4_1241(1240, 616), 2);
    add_background_object(create_rmcolumn1_1237(1240, 768), 2);
    add_background_object(create_rmcolumn4_1241(1032, 360), 2);
    add_background_object(create_rmcolumn4_1241(1984, 160), 2);
    add_background_object(create_rmbrick13_1240(2200, 384), 2);
    add_background_object(create_rmbrick4_1249(2192, 512), 2);
    add_background_object(create_rmbush1_1243(472, 536), 2);
    add_background_object(create_rmbush2_1242(592, 288), 2);
    add_background_object(create_rmbush1_1243(408, 128), 2);
    add_background_object(create_rmbush3_1239(400, 336), 2);
    add_background_object(create_rmbush3_1239(568, 328), 2);
    add_background_object(create_rmbush1_1243(1648, 288), 2);
    add_background_object(create_rmbrickarch_1248(1112, 192), 2);
    add_background_object(create_rmbrick13_1240(1048, 352), 2);
    add_background_object(create_rmcolumn4_1241(616, 456), 2);
    add_background_object(create_rmcolumn4_1241(520, 456), 2);
    add_background_object(create_rmcolumn1_1237(616, 560), 2);
    add_background_object(create_rmcolumn1_1237(520, 560), 2);
    add_background_object(create_rmbrick1_1245(960, 480), 2);
    add_background_object(create_loop7back_1331(448, 512), 2);
    add_background_object(create_levellayer116back_1326(424, 448), 2);
    add_background_object(create_rmentrywayleft_1332(7272, 272), 2);
    add_background_object(create_rmentrywayleft_1332(7272, 432), 2);
    add_background_object(create_rmentrywayleft_1332(7272, 80), 2);
    add_background_object(create_soil1_1244(-336, 1352), 2);
    add_background_object(create_switchbase_1333(1944, 1456), 2);
    add_background_object(create_switchwallbase_1279(2176, 472), 2);
    add_background_object(create_rmentrywayleft2_1334(7272, 432), 2);
    add_background_object(create_rmbush2_1242(-176, 904), 2);
    add_background_object(create_rmentrywayleft2_1334(7272, 272), 2);
    add_background_object(create_rmentrywayleft2_1334(7272, 80), 2);
    add_background_object(create_rmentrywayleft_1332(64, 256), 2);
    add_background_object(create_rmentrywayleft2_1334(64, 256), 2);
    add_background_object(create_rmbrickarch2_1258(-312, 792), 2);
    add_background_object(create_rmbrick16_1246(-512, 904), 2);
    add_background_object(create_rmbrick17_1247(-536, 904), 2);
    add_background_object(create_rmbrick18_1251(-448, 904), 2);
    add_background_object(create_rmbrick5_1260(64, 384), 2);
    add_background_object(create_rmbrick9_1262(128, 384), 2);
    add_background_object(create_rmbush1_1243(-248, 904), 2);
    add_background_object(create_rmbush3_1239(-232, 856), 2);
    add_background_object(create_edgeoverlay_513(-408, 1064), 2);
    add_background_object(create_rmgrass1_1256(-584, 1272), 2);
    add_background_object(create_rmgrass2_1269(-520, 1256), 2);
    add_background_object(create_rmgrass3_1268(-520, 1256), 2);
    add_background_object(create_rmgrass4_1266(-456, 1208), 2);
    add_background_object(create_rmgrass5_1270(-240, 1144), 2);
    add_background_object(create_rmgrass6_1271(-216, 1144), 2);
    add_background_object(create_rmgrass7_1273(-184, 1120), 2);
    add_background_object(create_rmgrass8_1274(-168, 1176), 2);
    add_background_object(create_rmgrass9_1275(-168, 1248), 2);
    add_background_object(create_rmladder_1276(-416, 1048), 2);
    add_background_object(create_soil10_1283(-248, 1480), 2);
    add_background_object(create_soil12_1284(-208, 1368), 2);
    add_background_object(create_soil2_1264(-176, 1528), 2);
    add_background_object(create_soil3_1265(-176, 1656), 2);
    add_background_object(create_soil4_1272(-208, 1400), 2);
    add_background_object(create_soil5_1250(-408, 1632), 2);
    add_background_object(create_soil6_1257(-168, 1400), 2);
    add_background_object(create_soil8_1267(-368, 1696), 2);
    add_background_object(create_soil9_1280(-248, 1616), 2);
    add_background_object(create_rmbrick13_1240(64, 256), 2);
    add_background_object(create_rmbrick13_1240(128, 256), 2);
    add_background_object(create_rmbrick15_1278(192, 256), 2);
    add_background_object(create_rmbrick3_1255(192, 224), 2);
    add_background_object(create_rmbrick1_1245(64, 128), 2);
    add_background_object(create_rmbrick1_1245(64, 0), 2);
    add_background_object(create_rmbrick3_1255(192, 192), 2);
    add_background_object(create_rmbrick3_1255(192, 160), 2);
    add_background_object(create_rmbrick3_1255(192, 128), 2);
    add_background_object(create_rmbrick3_1255(192, 96), 2);
    add_background_object(create_rmbrick3_1255(192, 64), 2);
    add_background_object(create_rmbrick3_1255(192, 32), 2);
    add_background_object(create_rmbrick3_1255(192, 0), 2);
    add_background_object(create_rmbrick1_1245(-64, 128), 2);
    add_background_object(create_rmbrick1_1245(-64, 0), 2);
    add_background_object(create_rmbrick1_1245(-64, 416), 2);
    add_background_object(create_rmbrick1_1245(64, 416), 2);
    add_background_object(create_rmbrick2_1232(0, 384), 2);
    add_background_object(create_rmbrick2_1232(-64, 384), 2);
    add_background_object(create_rmentrywayleft_1332(64, 1344), 2);
    add_background_object(create_rmentrywayleft2_1334(64, 1344), 2);
    add_background_object(create_rmbrick5_1260(128, 1472), 2);
    add_background_object(create_rmbrick9_1262(64, 1472), 2);
    add_background_object(create_rmbrick13_1240(128, 1344), 2);
    add_background_object(create_rmbrick1_1245(64, 1216), 2);
    add_background_object(create_rmbrick1_1245(64, 1088), 2);
    add_background_object(create_rmbrick1_1245(-64, 1216), 2);
    add_background_object(create_rmbrick1_1245(-64, 1088), 2);
    add_background_object(create_rmbrick1_1245(-64, 1504), 2);
    add_background_object(create_rmbrick1_1245(64, 1504), 2);
    add_background_object(create_rmbrick2_1232(0, 1472), 2);
    add_background_object(create_rmbrick2_1232(-64, 1472), 2);
    add_background_object(create_rmbrick10_1261(192, 1472), 2);
    add_background_object(create_rmbrick1_1245(192, 1536), 2);
    add_background_object(create_rmbrick1_1245(-64, 1664), 2);
    add_background_object(create_rmbrick1_1245(64, 1664), 2);
    add_background_object(create_rmbrick2_1232(128, 1632), 2);
    add_background_object(create_rmbrick2_1232(64, 1632), 2);
    add_background_object(create_rmbrick2_1232(0, 1632), 2);
    add_background_object(create_rmbrick10_1261(192, 384), 2);
    add_background_object(create_rmbrick1_1245(320, 448), 2);
    add_background_object(create_rmbrick1_1245(192, 448), 2);
    add_background_object(create_rmbrick1_1245(192, 576), 2);
    add_background_object(create_rmbrick5_1260(320, 416), 2);
    add_background_object(create_rmbrick9_1262(384, 416), 2);
    add_background_object(create_rmbrick1_1245(64, 544), 2);
    add_background_object(create_rmbrick1_1245(-64, 544), 2);
    add_background_object(create_rmbrick1_1245(320, 576), 2);
    add_background_object(create_rmbrick1_1245(320, 1216), 2);
    add_background_object(create_rmbrick1_1245(320, 1088), 2);
    add_background_object(create_rmbrick1_1245(192, 1216), 2);
    add_background_object(create_rmbrick1_1245(192, 1088), 2);
    add_background_object(create_rmbrick1_1245(576, 1248), 2);
    add_background_object(create_rmbrick1_1245(576, 1120), 2);
    add_background_object(create_rmbrick1_1245(448, 1216), 2);
    add_background_object(create_rmbrick1_1245(448, 1088), 2);
    add_background_object(create_rmbrick13_1240(192, 1344), 2);
    add_background_object(create_rmbrick13_1240(256, 1344), 2);
    add_background_object(create_rmbrick13_1240(320, 1344), 2);
    add_background_object(create_rmbrick13_1240(384, 1344), 2);
    add_background_object(create_rmbrick4_1249(424, 1344), 2);
    add_background_object(create_rmbrick2_1232(512, 1344), 2);
    add_background_object(create_rmbrick8_1259(448, 1344), 2);
    add_background_object(create_rmbrick1_1245(704, 1248), 2);
    add_background_object(create_rmbrick1_1245(704, 1120), 2);
    add_background_object(create_rmplant1_1263(280, 1512), 2);
    add_background_object(create_rmplant1_1263(296, 1536), 2);
    add_background_object(create_rmbrick1_1245(-64, 1792), 2);
    add_background_object(create_rmbrick1_1245(64, 1792), 2);
    add_background_object(create_rmbrick3_1255(192, 1696), 2);
    add_background_object(create_rmbrick3_1255(192, 1728), 2);
    add_background_object(create_rmbrick3_1255(192, 1760), 2);
    add_background_object(create_rmbrick9_1262(384, 1760), 2);
    add_background_object(create_rmbrick10_1261(448, 1760), 2);
    add_background_object(create_rmbrick1_1245(-64, 1920), 2);
    add_background_object(create_rmbrick1_1245(-64, 2048), 2);
    add_background_object(create_loop1_1327(512, 320), 2);
    add_background_object(create_loop7_1335(448, 512), 2);
    add_background_object(create_loop3_1336(544, 224), 2);
    add_background_object(create_loop5back_1329(448, 224), 2);
    add_background_object(create_loop5_1337(1536, 720), 2);
    add_background_object(create_rmbrick5_1260(448, 192), 2);
    add_background_object(create_rmbrick9_1262(512, 192), 2);
    add_background_object(create_rmbrick5_1260(576, 192), 2);
    add_background_object(create_rmbrick6_1253(424, 192), 2);
    add_background_object(create_loop4_1338(496, 208), 2);
    add_background_object(create_rmbrick7_1254(1432, 288), 2);
    add_background_object(create_rmbrick3_1255(640, 224), 2);
    add_background_object(create_rmbrick3_1255(640, 256), 2);
    add_background_object(create_rmbrick3_1255(640, 288), 2);
    add_background_object(create_rmbrick3_1255(640, 320), 2);
    add_background_object(create_rmbrick3_1255(640, 352), 2);
    add_background_object(create_loop2_1339(640, 272), 2);
    add_background_object(create_rmbrick3_1255(640, 384), 2);
    add_background_object(create_rmbrick3_1255(640, 416), 2);
    add_background_object(create_levellayer116back_1326(424, 320), 2);
    add_background_object(create_levellayer116back_1326(424, 384), 2);
    add_background_object(create_loop6_1340(432, 456), 2);
    add_background_object(create_loop6down_1341(424, 448), 2);
    add_background_object(create_rmbrick13_1240(512, 448), 2);
    add_background_object(create_rmbrick13_1240(576, 448), 2);
    add_background_object(create_rmbrick15_1278(640, 448), 2);
    add_background_object(create_rmbrick1_1245(192, 704), 2);
    add_background_object(create_rmbrick1_1245(320, 704), 2);
    add_background_object(create_rmbrick1_1245(448, 640), 2);
    add_background_object(create_rmbrick1_1245(576, 640), 2);
    add_background_object(create_rmbrick9_1262(576, 608), 2);
    add_background_object(create_rmbrick5_1260(640, 608), 2);
    add_background_object(create_rmbrick1_1245(448, 768), 2);
    add_background_object(create_rmbrick1_1245(576, 768), 2);
    add_background_object(create_rmbrick1_1245(704, 640), 2);
    add_background_object(create_rmbrick9_1262(704, 608), 2);
    add_background_object(create_rmbrick5_1260(768, 608), 2);
    add_background_object(create_rmbrick1_1245(704, 768), 2);
    add_background_object(create_loop1_1327(832, 512), 2);
    add_background_object(create_rmbrick1_1245(832, 640), 2);
    add_background_object(create_rmbrick1_1245(832, 768), 2);
    add_background_object(create_rmbrick5_1260(1024, 448), 2);
    add_background_object(create_rmbrick9_1262(960, 448), 2);
    add_background_object(create_loop2_1339(960, 464), 2);
    add_background_object(create_loop8_1342(960, 448), 2);
    add_background_object(create_rmbrick2_1232(960, 608), 2);
    add_background_object(create_rmbrick2_1232(1024, 608), 2);
    add_background_object(create_rmcolumn2_1233(616, 520), 2);
    add_background_object(create_rmcolumn2_1233(520, 520), 2);
    add_background_object(create_rmbrick19_1285(1112, 288), 2);
    add_background_object(create_rmbrick5_1260(1240, 288), 2);
    add_background_object(create_rmbrick3_1255(1432, 320), 2);
    add_background_object(create_rmbrick8_1259(1240, 320), 2);
    add_background_object(create_rmbrick15_1278(1432, 384), 2);
    add_background_object(create_rmbrick13_1240(1176, 352), 2);
    add_background_object(create_rmbrick13_1240(1112, 352), 2);
    add_background_object(create_rmbrick7_1254(640, 192), 2);
    add_background_object(create_rmbrick6_1253(1024, 320), 2);
    add_background_object(create_rmbrick14_1252(1024, 352), 2);
    add_background_object(create_rmplant1_1263(224, 408), 2);
    add_background_object(create_rmplant1_1263(632, 192), 2);
    add_background_object(create_rmplant1_1263(408, 480), 2);
    add_background_object(create_rmplant1_1263(400, 520), 2);
    add_background_object(create_rmplant1_1263(416, 536), 2);
    add_background_object(create_rmplant1_1263(464, 584), 2);
    add_background_object(create_rmplant1_1263(664, 616), 2);
    add_background_object(create_rmplant1_1263(680, 632), 2);
    add_background_object(create_rmplant1_1263(760, 616), 2);
    add_background_object(create_rmplant1_1263(984, 448), 2);
    add_background_object(create_rmplant1_1263(1208, 296), 2);
    add_background_object(create_rmplant1_1263(152, 168), 2);
    add_background_object(create_rmbush2_1242(264, 352), 2);
    add_background_object(create_rmbrick6_1253(1600, 320), 2);
    add_background_object(create_rmbrick7_1254(1624, 320), 2);
    add_background_object(create_rmbrick15_1278(1624, 352), 2);
    add_background_object(create_rmbrick6_1253(1728, 320), 2);
    add_background_object(create_rmbrick14_1252(1728, 352), 2);
    add_background_object(create_rmbrick7_1254(1816, 320), 2);
    add_background_object(create_rmbrick4_1249(1600, 352), 2);
    add_background_object(create_rmbrick14_1252(1600, 384), 2);
    add_background_object(create_rmbrick15_1278(1816, 384), 2);
    add_background_object(create_rmbrick13_1240(1624, 384), 2);
    add_background_object(create_rmbrick5_1260(1624, 352), 2);
    add_background_object(create_rmbrick9_1262(1688, 352), 2);
    add_background_object(create_rmbrick13_1240(1688, 384), 2);
    add_background_object(create_rmbrick14_1252(1600, 128), 2);
    add_background_object(create_rmbrick15_1278(1752, 128), 2);
    add_background_object(create_rmbrick13_1240(1624, 128), 2);
    add_background_object(create_rmbrick13_1240(1688, 128), 2);
    add_background_object(create_rmbrick4_1249(1600, 96), 2);
    add_background_object(create_rmbrick3_1255(1752, 96), 2);
    add_background_object(create_rmbrick1_1245(1624, 0), 2);
    add_background_object(create_rmbrick4_1249(1600, 64), 2);
    add_background_object(create_rmbrick4_1249(1600, 32), 2);
    add_background_object(create_rmbrick4_1249(1600, 0), 2);
    add_background_object(create_rmbrick3_1255(1752, 64), 2);
    add_background_object(create_rmbrick3_1255(1752, 32), 2);
    add_background_object(create_rmbrick3_1255(1752, 0), 2);
    add_background_object(create_rmbush1_1243(1648, 288), 2);
    add_background_object(create_rmbrick7_1254(1088, 448), 2);
    add_background_object(create_rmbrick3_1255(1088, 480), 2);
    add_background_object(create_rmbrick3_1255(1088, 512), 2);
    add_background_object(create_rmbrick5_1260(1088, 512), 2);
    add_background_object(create_rmbrick9_1262(1152, 512), 2);
    add_background_object(create_rmbrick7_1254(1216, 512), 2);
    add_background_object(create_rmbrick3_1255(1216, 544), 2);
    add_background_object(create_rmbrick1_1245(1088, 544), 2);
    add_background_object(create_rmbrick3_1255(1216, 576), 2);
    add_background_object(create_rmbrick3_1255(1216, 608), 2);
    add_background_object(create_rmbrick3_1255(1216, 640), 2);
    add_background_object(create_rmbrick7_1254(1640, 488), 2);
    add_background_object(create_rmbrick6_1253(1552, 488), 2);
    add_background_object(create_rmbrick5_1260(1576, 488), 2);
    add_background_object(create_rmbrick3_1255(1640, 520), 2);
    add_background_object(create_rmbrick2_1232(1576, 520), 2);
    add_background_object(create_rmbrick4_1249(1552, 520), 2);
    add_background_object(create_rmbrick1_1245(1408, 688), 2);
    add_background_object(create_loop1_1327(1280, 720), 2);
    add_background_object(create_loop2_1339(1408, 672), 2);
    add_background_object(create_rmbrick2_1232(1408, 816), 2);
    add_background_object(create_rmbrick2_1232(1472, 816), 2);
    add_background_object(create_rmbrick2_1232(1472, 848), 2);
    add_background_object(create_rmbrick2_1232(1472, 880), 2);
    add_background_object(create_rmbrick2_1232(1472, 912), 2);
    add_background_object(create_rmbrick9_1262(1408, 656), 2);
    add_background_object(create_loop8_1342(1408, 656), 2);
    add_background_object(create_rmbrick9_1262(1472, 656), 2);
    add_background_object(create_rmbrick5_1260(1216, 816), 2);
    add_background_object(create_rmbrick9_1262(1152, 816), 2);
    add_background_object(create_rmbrick5_1260(1088, 816), 2);
    add_background_object(create_rmbrick9_1262(1024, 816), 2);
    add_background_object(create_rmbrick3_1255(960, 736), 2);
    add_background_object(create_rmbrick3_1255(960, 768), 2);
    add_background_object(create_rmbrick3_1255(960, 800), 2);
    add_background_object(create_rmbrick5_1260(960, 816), 2);
    add_background_object(create_rmbrick3_1255(1432, 352), 2);
    add_background_object(create_rmbrick4_1249(1216, 352), 2);
    add_background_object(create_rmbrick14_1252(1216, 384), 2);
    add_background_object(create_rmbrick5_1260(1752, 320), 2);
    add_background_object(create_rmbrick2_1232(1752, 352), 2);
    add_background_object(create_rmbrick13_1240(1752, 384), 2);
    add_background_object(create_rmbrick6_1253(1936, 512), 2);
    add_background_object(create_rmbrick14_1252(1936, 544), 2);
    add_background_object(create_rmbrick5_1260(2152, 512), 2);
    add_background_object(create_rmbrick13_1240(2152, 544), 2);
    add_background_object(create_rmbrick14_1252(1984, 384), 2);
    add_background_object(create_rmbrick4_1249(1984, 352), 2);
    add_background_object(create_rmbrick4_1249(1984, 320), 2);
    add_background_object(create_rmbrick4_1249(1984, 288), 2);
    add_background_object(create_rmbrick4_1249(1984, 256), 2);
    add_background_object(create_rmbrick4_1249(1984, 120), 2);
    add_background_object(create_rmbrick4_1249(1984, 88), 2);
    add_background_object(create_rmbrick4_1249(1984, 56), 2);
    add_background_object(create_rmbrick4_1249(1984, 24), 2);
    add_background_object(create_rmbrick1_1245(2008, 24), 2);
    add_background_object(create_rmbrick1_1245(2008, 256), 2);
    add_background_object(create_rmbrick5_1260(2008, 224), 2);
    add_background_object(create_rmbrick6_1253(1984, 224), 2);
    add_background_object(create_rmbrick14_1252(1984, 152), 2);
    add_background_object(create_rmbrick13_1240(2008, 152), 2);
    add_background_object(create_rmbrick1_1245(2136, 24), 2);
    add_background_object(create_rmbrick13_1240(2008, 384), 2);
    add_background_object(create_rmbrick13_1240(2072, 384), 2);
    add_background_object(create_rmbrick13_1240(2136, 384), 2);
    add_background_object(create_rmbrick4_1249(2192, 480), 2);
    add_background_object(create_rmbrick4_1249(2192, 448), 2);
    add_background_object(create_rmbrick4_1249(2192, 416), 2);
    add_background_object(create_rmbrick4_1249(2192, 384), 2);
    add_background_object(create_rmbrick3_1255(2216, 384), 2);
    add_background_object(create_rmbrick3_1255(2216, 416), 2);
    add_background_object(create_rmbrick3_1255(2216, 448), 2);
    add_background_object(create_rmbrick3_1255(2216, 480), 2);
    add_background_object(create_rmbrick3_1255(2216, 512), 2);
    add_background_object(create_rmbrick14_1252(1552, 552), 2);
    add_background_object(create_rmbrick15_1278(1640, 552), 2);
    add_background_object(create_rmbrick13_1240(1576, 552), 2);
    add_background_object(create_rmbrick15_1278(1216, 704), 2);
    add_background_object(create_rmbrick13_1240(1152, 704), 2);
    add_background_object(create_rmbrick13_1240(960, 704), 2);
    add_background_object(create_rmbrick3_1255(1216, 672), 2);
    add_background_object(create_rmbrick1_1245(704, 896), 2);
    add_background_object(create_rmbrick1_1245(832, 880), 2);
    add_background_object(create_rmbrick1_1245(960, 848), 2);
    add_background_object(create_rmbrick1_1245(1088, 848), 2);
    add_background_object(create_rmbrick1_1245(1216, 848), 2);
    add_background_object(create_rmbrick1_1245(1344, 848), 2);
    add_background_object(create_rmbrick2_1232(1152, 672), 2);
    add_background_object(create_rmbrick2_1232(1088, 672), 2);
    add_background_object(create_rmbrick3_1255(960, 704), 2);
    add_background_object(create_rmbrick15_1278(2216, 544), 2);
    add_background_object(create_rmbrick1_1245(1344, 976), 2);
    add_background_object(create_rmbrick1_1245(64, 672), 2);
    add_background_object(create_rmbrick1_1245(-64, 672), 2);
    add_background_object(create_rmbrick2_1232(960, 640), 2);
    add_background_object(create_rmbrick13_1240(1024, 704), 2);
    add_background_object(create_rmbrick13_1240(1088, 704), 2);
    add_background_object(create_rmbrick2_1232(1024, 640), 2);
    add_background_object(create_rmbrick2_1232(960, 672), 2);
    add_background_object(create_rmbrick2_1232(1024, 672), 2);
    add_background_object(create_rmbrick5_1260(1048, 320), 2);
    add_background_object(create_rmbrick8_1259(1368, 320), 2);
    add_background_object(create_rmbrick2_1232(1368, 352), 2);
    add_background_object(create_rmbrick2_1232(1240, 352), 2);
    add_background_object(create_rmbrick13_1240(1304, 384), 2);
    add_background_object(create_rmbrick13_1240(1368, 384), 2);
    add_background_object(create_rmbrick13_1240(1240, 384), 2);
    add_background_object(create_rmbrick9_1262(1304, 288), 2);
    add_background_object(create_rmbrick5_1260(1368, 288), 2);
    add_background_object(create_rmbrick6_1253(1240, 512), 2);
    add_background_object(create_rmbrick7_1254(1264, 512), 2);
    add_background_object(create_rmbrick3_1255(1304, 352), 2);
    add_background_object(create_rmbrick4_1249(1344, 352), 2);
    add_background_object(create_rmbrick13_1240(1304, 320), 2);
    add_background_object(create_rmbrick3_1255(1304, 320), 2);
    add_background_object(create_rmbrick4_1249(1344, 320), 2);
    add_background_object(create_rmbrick9_1262(1304, 352), 2);
    add_background_object(create_rmbrick10_1261(1536, 656), 2);
    add_background_object(create_rmbrick4_1249(1240, 544), 2);
    add_background_object(create_rmbrick3_1255(1264, 544), 2);
    add_background_object(create_rmbrick4_1249(1240, 576), 2);
    add_background_object(create_rmbrick3_1255(1264, 576), 2);
    add_background_object(create_rmbrick14_1252(1240, 608), 2);
    add_background_object(create_rmbrick15_1278(1264, 608), 2);
    add_background_object(create_rmcolumn2_1233(1240, 664), 2);
    add_background_object(create_rmcolumn2_1233(1240, 736), 2);
    add_background_object(create_rmcolumn2_1233(1240, 704), 2);
    add_background_object(create_rmbrick1_1245(960, 976), 2);
    add_background_object(create_rmbrick1_1245(1088, 976), 2);
    add_background_object(create_rmbrick1_1245(1216, 976), 2);
    add_background_object(create_rmbrick1_1245(832, 976), 2);
    add_background_object(create_rmbrick1_1245(320, 832), 2);
    add_background_object(create_rmbrick1_1245(576, 896), 2);
    add_background_object(create_rmbrick1_1245(448, 896), 2);
    add_background_object(create_rmbrick5_1260(1792, 656), 2);
    add_background_object(create_rmbrick2_1232(1792, 880), 2);
    add_background_object(create_rmbrick7_1254(1728, 688), 2);
    add_background_object(create_rmbrick2_1232(1792, 912), 2);
    add_background_object(create_rmbrick9_1262(2088, 512), 2);
    add_background_object(create_rmbrick13_1240(2088, 544), 2);
    add_background_object(create_rmbrick9_1262(2024, 512), 2);
    add_background_object(create_rmbrick13_1240(2024, 544), 2);
    add_background_object(create_rmbrick5_1260(1960, 512), 2);
    add_background_object(create_rmbrick13_1240(1960, 544), 2);
    add_background_object(create_loop2_1339(1792, 768), 2);
    add_background_object(create_loop8_1342(1792, 720), 2);
    add_background_object(create_loop8_1342(1792, 656), 2);
    add_background_object(create_loop7_1335(1536, 816), 2);
    add_background_object(create_loop6_1340(1520, 768), 2);
    add_background_object(create_rmbrick5_1260(1664, 688), 2);
    add_background_object(create_rmbrick9_1262(1856, 656), 2);
    add_background_object(create_rmbrick1_1245(1536, 944), 2);
    add_background_object(create_rmbrick13_1240(1792, 944), 2);
    add_background_object(create_rmbrick13_1240(1856, 848), 2);
    add_background_object(create_rmbrick3_1255(1656, 976), 2);
    add_background_object(create_rmbrick3_1255(1656, 1008), 2);
    add_background_object(create_rmbrick3_1255(1656, 1040), 2);
    add_background_object(create_rmbrick2_1232(1472, 1072), 2);
    add_background_object(create_rmbrick2_1232(1536, 1072), 2);
    add_background_object(create_rmbrick3_1255(1656, 1072), 2);
    add_background_object(create_loop4_1338(1584, 704), 2);
    add_background_object(create_rmbrick3_1255(1656, 944), 2);
    add_background_object(create_rmbrick2_1232(1472, 944), 2);
    add_background_object(create_rmbrick2_1232(1472, 976), 2);
    add_background_object(create_rmbrick2_1232(1472, 1008), 2);
    add_background_object(create_rmbrick2_1232(1472, 1040), 2);
    add_background_object(create_rmbrick2_1232(1600, 1072), 2);
    add_background_object(create_loop6down_1341(1656, 976), 2);
    add_background_object(create_loop6down_1341(1656, 912), 2);
    add_background_object(create_loop6down_1341(1656, 1040), 2);
    add_background_object(create_rmbrick1_1245(1536, 1232), 2);
    add_background_object(create_rmbrick1_1245(1408, 1232), 2);
    add_background_object(create_rmbrick1_1245(1280, 1232), 2);
    add_background_object(create_rmbrick1_1245(1944, 1232), 2);
    add_background_object(create_rmbrick1_1245(1816, 1232), 2);
    add_background_object(create_rmbrick5_1260(1944, 1200), 2);
    add_background_object(create_rmbrick9_1262(2008, 1200), 2);
    add_background_object(create_rmbrick1_1245(2072, 1232), 2);
    add_background_object(create_rmbrick5_1260(2072, 1200), 2);
    add_background_object(create_rmbrick1_1245(2200, 1232), 2);
    add_background_object(create_rmbrick13_1240(2072, 1136), 2);
    add_background_object(create_rmbrick13_1240(2008, 1136), 2);
    add_background_object(create_rmbrick14_1252(1984, 1136), 2);
    add_background_object(create_rmbrick6_1253(1984, 1104), 2);
    add_background_object(create_rmbrick5_1260(2008, 1104), 2);
    add_background_object(create_rmbrick4_1249(2112, 1104), 2);
    add_background_object(create_rmbrick9_1262(2072, 1104), 2);
    add_background_object(create_rmbrick1_1245(1536, 1360), 2);
    add_background_object(create_rmbrick1_1245(1408, 1360), 2);
    add_background_object(create_rmbrick1_1245(1280, 1360), 2);
    add_background_object(create_rmbrick1_1245(1944, 1360), 2);
    add_background_object(create_rmbrick1_1245(1752, 1360), 2);
    add_background_object(create_rmbrick1_1245(2072, 1360), 2);
    add_background_object(create_rmbrick1_1245(2200, 1360), 2);
    add_background_object(create_rmbrick4_1249(2112, 1008), 2);
    add_background_object(create_rmbrick4_1249(2112, 976), 2);
    add_background_object(create_rmbrick1_1245(2264, 1008), 2);
    add_background_object(create_rmbrick3_1255(1920, 816), 2);
    add_background_object(create_rmbrick3_1255(1856, 848), 2);
    add_background_object(create_rmbrick3_1255(1856, 880), 2);
    add_background_object(create_rmbrick3_1255(1856, 912), 2);
    add_background_object(create_rmbrick3_1255(1816, 352), 2);
    add_background_object(create_rmbrick3_1255(1920, 752), 2);
    add_background_object(create_rmbrick3_1255(1920, 784), 2);
    add_background_object(create_rmbrick15_1278(1920, 848), 2);
    add_background_object(create_rmbrick3_1255(1920, 720), 2);
    add_background_object(create_rmbrick7_1254(2048, 624), 2);
    add_background_object(create_rmbrick15_1278(2048, 688), 2);
    add_background_object(create_rmbrick13_1240(1984, 688), 2);
    add_background_object(create_rmbrick13_1240(1920, 688), 2);
    add_background_object(create_rmbrick3_1255(1920, 688), 2);
    add_background_object(create_loop1_1327(2200, 720), 2);
    add_background_object(create_rmbrick1_1245(2328, 720), 2);
    add_background_object(create_rmbrick9_1262(2328, 656), 2);
    add_background_object(create_loop8_1342(1792, 752), 2);
    add_background_object(create_rmbrick2_1232(2328, 688), 2);
    add_background_object(create_loop2_1339(2328, 672), 2);
    add_background_object(create_loop8_1342(2328, 656), 2);
    add_background_object(create_rmbrick5_1260(2136, 816), 2);
    add_background_object(create_rmbrick9_1262(2072, 816), 2);
    add_background_object(create_rmbrick6_1253(2048, 816), 2);
    add_background_object(create_rmbrick2_1232(1856, 816), 2);
    add_background_object(create_rmbrick15_1278(1856, 944), 2);
    add_background_object(create_rmbrick14_1252(2048, 848), 2);
    add_background_object(create_rmbrick13_1240(2072, 848), 2);
    add_background_object(create_rmbrick6_1253(2112, 944), 2);
    add_background_object(create_rmbrick13_1240(2136, 848), 2);
    add_background_object(create_rmbrick5_1260(2136, 944), 2);
    add_background_object(create_rmbrick1_1245(2200, 848), 2);
    add_background_object(create_rmbrick1_1245(2328, 1232), 2);
    add_background_object(create_rmbrick1_1245(2392, 1104), 2);
    add_background_object(create_rmbrick1_1245(2328, 1360), 2);
    add_background_object(create_rmbrick1_1245(2392, 976), 2);
    add_background_object(create_rmbrick1_1245(2392, 848), 2);
    add_background_object(create_switchwallbase_1279(2160, 896), 2);
    add_background_object(create_rmbrick15_1278(1662, 1104), 2);
    add_background_object(create_rmbrick13_1240(1608, 1104), 2);
    add_background_object(create_rmbrick9_1262(1600, 1200), 2);
    add_background_object(create_rmbrick9_1262(1752, 1200), 2);
    add_background_object(create_rmbrick9_1262(1880, 1200), 2);
    add_background_object(create_rmbrick5_1260(1816, 1200), 2);
    add_background_object(create_rmbrick2_1232(1752, 1232), 2);
    add_background_object(create_rmbrick2_1232(1752, 1264), 2);
    add_background_object(create_rmbrick2_1232(1752, 1296), 2);
    add_background_object(create_rmbrick2_1232(1752, 1328), 2);
    add_background_object(create_rmbrick2_1232(1880, 1360), 2);
    add_background_object(create_rmbrick2_1232(1880, 1392), 2);
    add_background_object(create_rmbrick2_1232(1880, 1424), 2);
    add_background_object(create_rmbrick2_1232(1880, 1456), 2);
    add_background_object(create_rmbrick6_1253(1728, 1200), 2);
    add_background_object(create_rmbrick4_1249(1728, 1296), 2);
    add_background_object(create_rmbrick4_1249(1728, 1264), 2);
    add_background_object(create_rmbrick4_1249(1728, 1232), 2);
    add_background_object(create_rmbrick4_1249(1728, 1360), 2);
    add_background_object(create_rmbrick4_1249(1728, 1328), 2);
    add_background_object(create_rmbrick9_1262(1704, 1376), 2);
    add_background_object(create_rmbrick1_1245(1752, 1488), 2);
    add_background_object(create_rmbrick1_1245(1880, 1488), 2);
    add_background_object(create_rmbrick1_1245(2008, 1488), 2);
    add_background_object(create_rmbrick1_1245(1368, 1488), 2);
    add_background_object(create_rmbrick1_1245(1496, 1488), 2);
    add_background_object(create_rmbrick1_1245(1624, 1488), 2);
    add_background_object(create_rmbrick2_1232(1664, 1392), 2);
    add_background_object(create_rmbrick2_1232(1664, 1424), 2);
    add_background_object(create_rmbrick7_1254(1664, 1200), 2);
    add_background_object(create_rmbrick3_1255(1664, 1232), 2);
    add_background_object(create_rmbrick3_1255(1664, 1264), 2);
    add_background_object(create_rmbrick3_1255(1664, 1296), 2);
    add_background_object(create_rmbrick3_1255(1664, 1328), 2);
    add_background_object(create_rmbrick3_1255(1664, 1360), 2);
    add_background_object(create_rmbrick9_1262(1640, 1376), 2);
    add_background_object(create_rmbrick2_1232(1664, 1456), 2);
    add_background_object(create_rmladder_1276(2072, 944), 2);
    add_background_object(create_rmladder_1276(2072, 976), 2);
    add_background_object(create_rmladder_1276(2072, 1008), 2);
    add_background_object(create_rmbrick4_1249(2176, 848), 2);
    add_background_object(create_rmbrick4_1249(2176, 880), 2);
    add_background_object(create_rmbrick4_1249(2176, 912), 2);
    add_background_object(create_rmbrick4_1249(2176, 944), 2);
    add_background_object(create_edgeoverlay_513(1608, 288), 2);
    add_background_object(create_edgeoverlay_513(1608, 136), 2);
    add_background_object(create_rmbrick8_1259(2136, 1008), 2);
    add_background_object(create_rmcolumn2_1233(1728, 1104), 2);
    add_background_object(create_rmcolumn2_1233(1728, 1056), 2);
    add_background_object(create_rmcolumn2_1233(1728, 1008), 2);
    add_background_object(create_rmcolumn3_1238(1984, 1008), 2);
    add_background_object(create_rmplant1_1263(1256, 512), 2);
    add_background_object(create_rmplant1_1263(1176, 576), 2);
    add_background_object(create_rmplant1_1263(1432, 656), 2);
    add_background_object(create_rmplant1_1263(1416, 680), 2);
    add_background_object(create_rmplant1_1263(1304, 824), 2);
    add_background_object(create_rmplant1_1263(1320, 848), 2);
    add_background_object(create_rmplant1_1263(1200, 640), 2);
    add_background_object(create_rmplant1_1263(1160, 600), 2);
    add_background_object(create_rmplant1_1263(952, 816), 2);
    add_background_object(create_rmplant1_1263(944, 848), 2);
    add_background_object(create_rmplant1_1263(1504, 800), 2);
    add_background_object(create_rmplant1_1263(1488, 848), 2);
    add_background_object(create_rmplant1_1263(1808, 320), 2);
    add_background_object(create_rmplant1_1263(2208, 488), 2);
    add_background_object(create_rmplant1_1263(2208, 448), 2);
    add_background_object(create_rmplant1_1263(2208, 408), 2);
    add_background_object(create_rmbrick5_1260(2392, 656), 2);
    add_background_object(create_rmbrick2_1232(2392, 688), 2);
    add_background_object(create_loop7back_1331(2520, 912), 2);
    add_background_object(create_loop7_1335(2520, 912), 2);
    add_background_object(create_brickcurve1_1343(2456, 656), 2);
    add_background_object(create_rmbrickcurve2_1344(2776, 656), 2);
    add_background_object(create_loop6_1340(2504, 872), 2);
    add_background_object(create_rmbrick1_1245(2520, 1040), 2);
    add_background_object(create_loop6down_1341(2496, 848), 2);
    add_background_object(create_rmbrick1_1245(2648, 1040), 2);
    add_background_object(create_rmbrick1_1245(2456, 1232), 2);
    add_background_object(create_rmbrick1_1245(2456, 1360), 2);
    add_background_object(create_rmbrick1_1245(2584, 1232), 2);
    add_background_object(create_rmbrick1_1245(2584, 1360), 2);
    add_background_object(create_rmbrick2_1232(2520, 1168), 2);
    add_background_object(create_rmbrick2_1232(2520, 1200), 2);
    add_background_object(create_rmbrick2_1232(2584, 1168), 2);
    add_background_object(create_rmbrick2_1232(2584, 1200), 2);
    add_background_object(create_rmbrick2_1232(2648, 1168), 2);
    add_background_object(create_rmbrick2_1232(2648, 1200), 2);
    add_background_object(create_rmbrick1_1245(2776, 848), 2);
    add_background_object(create_loop2_1339(2776, 864), 2);
    add_background_object(create_rmbrick1_1245(2776, 1040), 2);
    add_background_object(create_rmbrick2_1232(2776, 976), 2);
    add_background_object(create_rmbrick2_1232(2776, 1008), 2);
    add_background_object(create_rmbrick2_1232(2840, 1008), 2);
    add_background_object(create_rmbrick2_1232(2840, 976), 2);
    add_background_object(create_loop8_1342(2776, 848), 2);
    add_background_object(create_brickcurve1back_1328(2848, 656), 2);
    add_background_object(create_brickcurve1_1343(2840, 656), 2);
    add_background_object(create_loop1_1327(3032, 912), 2);
    add_background_object(create_loop7back_1331(2904, 912), 2);
    add_background_object(create_loop7_1335(2904, 912), 2);
    add_background_object(create_loop6_1340(2888, 872), 2);
    add_background_object(create_loop6down_1341(2880, 848), 2);
    add_background_object(create_rmbrick1_1245(3160, 848), 2);
    add_background_object(create_loop2_1339(3160, 864), 2);
    add_background_object(create_rmbrick2_1232(3160, 976), 2);
    add_background_object(create_rmbrick2_1232(3160, 1008), 2);
    add_background_object(create_rmbrick2_1232(3224, 1008), 2);
    add_background_object(create_rmbrick2_1232(3224, 976), 2);
    add_background_object(create_loop8_1342(3160, 848), 2);
    add_background_object(create_loop6down_1341(2496, 784), 2);
    add_background_object(create_loop6down_1341(2496, 720), 2);
    add_background_object(create_rmbrick1_1245(2776, 720), 2);
    add_background_object(create_loop8_1342(2776, 784), 2);
    add_background_object(create_loop8_1342(2776, 720), 2);
    add_background_object(create_loop6down_1341(2880, 720), 2);
    add_background_object(create_loop6down_1341(2880, 784), 2);
    add_background_object(create_rmbrick1_1245(2904, 1040), 2);
    add_background_object(create_rmbrick1_1245(3032, 1040), 2);
    add_background_object(create_rmbrick1_1245(3160, 1040), 2);
    add_background_object(create_rmbrick1_1245(3288, 1040), 2);
    add_background_object(create_rmbrick1_1245(3288, 912), 2);
    add_background_object(create_rmbrick1_1245(3288, 784), 2);
    add_background_object(create_rmbrick1_1245(3288, 656), 2);
    add_background_object(create_rmbrick1_1245(3288, 528), 2);
    add_background_object(create_rmbrick1_1245(3288, 400), 2);
    add_background_object(create_rmbrick1_1245(3160, 720), 2);
    add_background_object(create_loop8_1342(3160, 784), 2);
    add_background_object(create_loop8_1342(3160, 720), 2);
    add_background_object(create_rmbrick4_1249(3264, 656), 2);
    add_background_object(create_rmbrick5_1260(3224, 656), 2);
    add_background_object(create_rmbrick4_1249(3264, 624), 2);
    add_background_object(create_rmbrick4_1249(3264, 592), 2);
    add_background_object(create_rmbrick4_1249(3264, 560), 2);
    add_background_object(create_rmbrick4_1249(3264, 528), 2);
    add_background_object(create_rmbrick4_1249(3264, 496), 2);
    add_background_object(create_rmbrick4_1249(3264, 464), 2);
    add_background_object(create_rmbrick4_1249(3264, 432), 2);
    add_background_object(create_rmbrick4_1249(3264, 400), 2);
    add_background_object(create_rmbrickcurve2_1344(3160, 656), 2);
    add_background_object(create_rmbrick8_1259(3224, 688), 2);
    add_background_object(create_rmbrick13_1240(2264, 384), 2);
    add_background_object(create_rmbrick13_1240(2328, 384), 2);
    add_background_object(create_rmbrick13_1240(2392, 384), 2);
    add_background_object(create_rmbrick13_1240(2456, 448), 2);
    add_background_object(create_backdrop3_1345(1968, 800), 2);
    add_background_object(create_backdrop3_1345(1968, 872), 2);
    add_background_object(create_backdrop3_1345(1968, 728), 2);
    add_background_object(create_backdrop_1346(1416, 1872), 2);
    add_background_object(create_backdrop_1346(1416, 1904), 2);
    add_background_object(create_backdrop2_1347(1416, 1968), 2);
    add_background_object(create_rmbrick2_1232(2456, 384), 2);
    add_background_object(create_rmbrick2_1232(2456, 416), 2);
    add_background_object(create_rmbrick2_1232(2520, 416), 2);
    add_background_object(create_rmbrick4_1249(2432, 384), 2);
    add_background_object(create_rmbrick4_1249(2432, 416), 2);
    add_background_object(create_rmbrick14_1252(2432, 448), 2);
    add_background_object(create_rmbrick13_1240(2520, 448), 2);
    add_background_object(create_rmbrick13_1240(2584, 448), 2);
    add_background_object(create_rmbrick13_1240(2648, 448), 2);
    add_background_object(create_rmbrick13_1240(2712, 448), 2);
    add_background_object(create_rmbrick2_1232(2520, 384), 2);
    add_background_object(create_rmbrick2_1232(2584, 384), 2);
    add_background_object(create_rmbrick2_1232(2584, 416), 2);
    add_background_object(create_rmbrick2_1232(2648, 416), 2);
    add_background_object(create_rmbrick2_1232(2648, 384), 2);
    add_background_object(create_rmbrick2_1232(2712, 416), 2);
    add_background_object(create_rmbrick2_1232(2712, 384), 2);
    add_background_object(create_rmbrick3_1255(2264, 352), 2);
    add_background_object(create_rmbrick3_1255(2264, 320), 2);
    add_background_object(create_rmbrick3_1255(2264, 288), 2);
    add_background_object(create_rmcolumn2_1233(2440, 504), 2);
    add_background_object(create_rmcolumn2_1233(2440, 552), 2);
    add_background_object(create_rmcolumn2_1233(2440, 576), 2);
    add_background_object(create_rmbrick13_1240(2448, 176), 2);
    add_background_object(create_rmbrick13_1240(2776, 448), 2);
    add_background_object(create_rmbrick13_1240(2840, 448), 2);
    add_background_object(create_rmbrick2_1232(2776, 416), 2);
    add_background_object(create_rmbrick2_1232(2776, 384), 2);
    add_background_object(create_rmbrick2_1232(2840, 416), 2);
    add_background_object(create_rmbrick2_1232(2840, 384), 2);
    add_background_object(create_rmcolumn2_1233(2816, 504), 2);
    add_background_object(create_rmcolumn2_1233(2816, 552), 2);
    add_background_object(create_rmcolumn2_1233(2816, 576), 2);
    add_background_object(create_rmbrick7_1254(2904, 352), 2);
    add_background_object(create_rmbrick15_1278(2936, 448), 2);
    add_background_object(create_rmbrick3_1255(2904, 384), 2);
    add_background_object(create_rmcolumn2_1233(2328, 256), 2);
    add_background_object(create_rmcolumn2_1233(2432, 256), 2);
    add_background_object(create_rmcolumn3_1238(2328, 208), 2);
    add_background_object(create_rmbrick1_1245(3288, 272), 2);
    add_background_object(create_rmbrick1_1245(3288, 144), 2);
    add_background_object(create_rmbrick4_1249(3264, 368), 2);
    add_background_object(create_rmbrick4_1249(3264, 336), 2);
    add_background_object(create_rmbrick4_1249(3264, 304), 2);
    add_background_object(create_rmbrick4_1249(3264, 272), 2);
    add_background_object(create_rmbrick4_1249(3264, 240), 2);
    add_background_object(create_rmbrick4_1249(3264, 208), 2);
    add_background_object(create_rmbrick4_1249(3264, 176), 2);
    add_background_object(create_rmbrick4_1249(3264, 144), 2);
    add_background_object(create_rmbrick1_1245(3288, 16), 2);
    add_background_object(create_rmbrick4_1249(3264, 112), 2);
    add_background_object(create_rmbrick4_1249(3264, 80), 2);
    add_background_object(create_rmbrick4_1249(3264, 48), 2);
    add_background_object(create_rmbrick4_1249(3264, 16), 2);
    add_background_object(create_rmbrick1_1245(3288, -112), 2);
    add_background_object(create_rmbrick4_1249(3264, -16), 2);
    add_background_object(create_rmbrick4_1249(3264, -48), 2);
    add_background_object(create_rmbrick4_1249(3264, -80), 2);
    add_background_object(create_rmbrick4_1249(3264, -112), 2);
    add_background_object(create_rmbrick1_1245(3416, 1040), 2);
    add_background_object(create_rmbrick1_1245(3416, 912), 2);
    add_background_object(create_rmbrick1_1245(3416, 784), 2);
    add_background_object(create_rmbrick1_1245(3416, 656), 2);
    add_background_object(create_rmbrick1_1245(3416, 528), 2);
    add_background_object(create_rmbrick1_1245(3416, 400), 2);
    add_background_object(create_rmbrick1_1245(3416, 272), 2);
    add_background_object(create_rmbrick1_1245(3416, 144), 2);
    add_background_object(create_rmbrick1_1245(3416, 16), 2);
    add_background_object(create_rmbrick1_1245(3416, -112), 2);
    add_background_object(create_rmbrick1_1245(2776, 1168), 2);
    add_background_object(create_rmbrick1_1245(2904, 1168), 2);
    add_background_object(create_rmbrick1_1245(3032, 1168), 2);
    add_background_object(create_rmbrick1_1245(3160, 1168), 2);
    add_background_object(create_rmbrick1_1245(3288, 1168), 2);
    add_background_object(create_rmbrick1_1245(3416, 1168), 2);
    add_background_object(create_rmbrick2_1232(2712, 1168), 2);
    add_background_object(create_rmbrick2_1232(2712, 1200), 2);
    add_background_object(create_rmbrick2_1232(2712, 1232), 2);
    add_background_object(create_rmbrick2_1232(2712, 1264), 2);
    add_background_object(create_edgeoverlay_513(1736, 136), 2);
    add_background_object(create_rmbrick19_1285(1920, 624), 2);
    add_background_object(create_rmbrick3_1255(2048, 656), 2);
    add_background_object(create_edgeoverlay_513(1736, 136), 2);
    add_background_object(create_rmbrick14_1252(2424, 176), 2);
    add_background_object(create_rmbrick15_1278(2576, 176), 2);
    add_background_object(create_rmbrick6_1253(2424, 144), 2);
    add_background_object(create_rmbrick7_1254(2576, 144), 2);
    add_background_object(create_rmbrick3_1255(2264, 120), 2);
    add_background_object(create_rmbrick3_1255(2264, 88), 2);
    add_background_object(create_rmbrick3_1255(2264, 56), 2);
    add_background_object(create_rmbrick3_1255(2264, 24), 2);
    add_background_object(create_brick23_1348(2840, 352), 2);
    add_background_object(create_rmcolumn3_1238(2720, 256), 2);
    add_background_object(create_rmbrick2_1232(2840, 192), 2);
    add_background_object(create_rmbrick13_1240(2840, 224), 2);
    add_background_object(create_rmbrick3_1255(2904, 192), 2);
    add_background_object(create_rmbrick15_1278(2904, 224), 2);
    add_background_object(create_rmbrick4_1249(2816, 96), 2);
    add_background_object(create_rmbrick4_1249(2816, 192), 2);
    add_background_object(create_rmbrick14_1252(2816, 224), 2);
    add_background_object(create_rmbrick3_1255(2904, 160), 2);
    add_background_object(create_rmbrick2_1232(2840, 128), 2);
    add_background_object(create_rmbrick3_1255(2904, 128), 2);
    add_background_object(create_rmbrick4_1249(2816, 128), 2);
    add_background_object(create_rmbrick2_1232(2840, 96), 2);
    add_background_object(create_rmbrick3_1255(2904, 96), 2);
    add_background_object(create_rmbrick2_1232(2840, 64), 2);
    add_background_object(create_rmbrick3_1255(2904, 64), 2);
    add_background_object(create_rmbrick4_1249(2816, 32), 2);
    add_background_object(create_rmbrick4_1249(2816, 64), 2);
    add_background_object(create_rmbrick2_1232(2840, 32), 2);
    add_background_object(create_rmbrick3_1255(2904, 32), 2);
    add_background_object(create_rmbrick4_1249(2816, 0), 2);
    add_background_object(create_rmbrick2_1232(2840, 0), 2);
    add_background_object(create_rmbrick3_1255(2904, 0), 2);
    add_background_object(create_rmbrick8_1259(2840, 160), 2);
    add_background_object(create_rmcolumn2_1233(2848, 280), 2);
    add_background_object(create_rmbrick13_1240(2776, 160), 2);
    add_background_object(create_rmbrick4_1249(2816, 160), 2);
    add_background_object(create_rmbrick5_1260(2776, 128), 2);
    add_background_object(create_rmbrick9_1262(2512, 144), 2);
    add_background_object(create_rmbrick13_1240(2512, 176), 2);
    add_background_object(create_rmbrick6_1253(2752, 128), 2);
    add_background_object(create_rmbrick14_1252(2752, 160), 2);
    add_background_object(create_rmplant1_1263(2824, 128), 2);
    add_background_object(create_rmplant1_1263(2856, 48), 2);
    add_background_object(create_rmbrick13_1240(64, 1344), 2);
    add_background_object(create_rmbrick10_1261(2072, 224), 2);
    add_background_object(create_rmbrick2_1232(2008, 256), 2);
    add_background_object(create_rmbrick9_1262(2200, 256), 2);
    add_background_object(create_rmbrick2_1232(2136, 288), 2);
    add_background_object(create_rmbrick2_1232(2200, 320), 2);
    add_background_object(create_rmbrick2_1232(2200, 352), 2);
    add_background_object(create_rmbrick2_1232(2136, 352), 2);
    add_background_object(create_rmplant1_1263(2208, 368), 2);
    add_background_object(create_rmbrick2_1232(2136, 320), 2);
    add_background_object(create_rmbrick8_1259(2200, 288), 2);
    add_background_object(create_rmbrick7_1254(2264, 256), 2);
    add_background_object(create_rmbrick15_1278(2264, 152), 2);
    add_background_object(create_rmbrick13_1240(2200, 152), 2);
    add_background_object(create_rmbrick13_1240(2072, 152), 2);
    add_background_object(create_rmbrick13_1240(2136, 152), 2);
    add_background_object(create_rmbrick9_1262(2448, 144), 2);
    add_background_object(create_rmbrick4_1249(1984, -8), 2);
    add_background_object(create_rmbrick4_1249(1984, -40), 2);
    add_background_object(create_rmbrick4_1249(1984, -72), 2);
    add_background_object(create_rmbrick4_1249(1984, -104), 2);
    add_background_object(create_rmbrick1_1245(2008, -104), 2);
    add_background_object(create_rmbrick1_1245(2136, -104), 2);
    add_background_object(create_rmbrick3_1255(2264, -8), 2);
    add_background_object(create_rmbrick3_1255(2264, -40), 2);
    add_background_object(create_rmbrick3_1255(2264, -72), 2);
    add_background_object(create_rmbrick3_1255(2264, -104), 2);
    add_background_object(create_rmbrick1_1245(576, 1376), 2);
    add_background_object(create_rmbrick1_1245(704, 1376), 2);
    add_background_object(create_rmbrick4_1249(424, 1376), 2);
    add_background_object(create_rmbrick1_1245(448, 1376), 2);
    add_background_object(create_rmbrick1_1245(576, 1504), 2);
    add_background_object(create_rmbrick1_1245(704, 1504), 2);
    add_background_object(create_rmbrick1_1245(448, 1504), 2);
    add_background_object(create_rmbrick4_1249(424, 1408), 2);
    add_background_object(create_rmbrick4_1249(424, 1440), 2);
    add_background_object(create_rmbrick4_1249(424, 1472), 2);
    add_background_object(create_rmbrick4_1249(424, 1504), 2);
    add_background_object(create_rmbrick2_1232(448, 1632), 2);
    add_background_object(create_rmbrick13_1240(448, 1664), 2);
    add_background_object(create_rmbrick15_1278(576, 1664), 2);
    add_background_object(create_rmbrick13_1240(576, 1632), 2);
    add_background_object(create_rmbrick13_1240(640, 1632), 2);
    add_background_object(create_rmbrick13_1240(704, 1632), 2);
    add_background_object(create_rmbrick13_1240(768, 1632), 2);
    add_background_object(create_rmbrick1_1245(704, 1024), 2);
    add_background_object(create_rmbrick1_1245(576, 1024), 2);
    add_background_object(create_rmbrick1_1245(448, 992), 2);
    add_background_object(create_rmbrick1_1245(320, 960), 2);
    add_background_object(create_rmbrick1_1245(192, 832), 2);
    add_background_object(create_rmbrick1_1245(192, 960), 2);
    add_background_object(create_rmbrick1_1245(64, 800), 2);
    add_background_object(create_rmbrick1_1245(64, 928), 2);
    add_background_object(create_rmbrick1_1245(-64, 800), 2);
    add_background_object(create_rmbrick1_1245(-64, 928), 2);
    add_background_object(create_rmbrick2_1232(128, 1056), 2);
    add_background_object(create_rmbrick2_1232(64, 1056), 2);
    add_background_object(create_rmbrick2_1232(0, 1056), 2);
    add_background_object(create_rmbrick7_1254(576, 1792), 2);
    add_background_object(create_rmbrick3_1255(576, 1856), 2);
    add_background_object(create_rmbrick2_1232(384, 1792), 2);
    add_background_object(create_rmbrick2_1232(384, 1856), 2);
    add_background_object(create_rmbrick2_1232(512, 1856), 2);
    add_background_object(create_rmbrick2_1232(448, 1856), 2);
    add_background_object(create_rmbrick13_1240(448, 1888), 2);
    add_background_object(create_rmbrick13_1240(512, 1888), 2);
    add_background_object(create_rmbrick15_1278(576, 1888), 2);
    add_background_object(create_rmbrick13_1240(384, 1888), 2);
    add_background_object(create_rmbrick13_1240(320, 1888), 2);
    add_background_object(create_rmbrick7_1254(576, 2016), 2);
    add_background_object(create_rmbrick19_1285(448, 2016), 2);
    add_background_object(create_rmbrick3_1255(576, 2048), 2);
    add_background_object(create_rmbrick5_1260(576, 2048), 2);
    add_background_object(create_rmbrick6_1253(424, 2048), 2);
    add_background_object(create_rmbrick3_1255(320, 1888), 2);
    add_background_object(create_rmbrick9_1262(640, 2048), 2);
    add_background_object(create_rmbrick4_1249(744, 2016), 2);
    add_background_object(create_rmbrick4_1249(744, 1952), 2);
    add_background_object(create_rmbrick6_1253(744, 1888), 2);
    add_background_object(create_rmbrick4_1249(744, 1632), 2);
    add_background_object(create_rmbrick4_1249(744, 1664), 2);
    add_background_object(create_rmbrick4_1249(744, 1696), 2);
    add_background_object(create_rmbrick4_1249(744, 1728), 2);
    add_background_object(create_rmbrick14_1252(744, 1760), 2);
    add_background_object(create_rmbrick15_1278(768, 1760), 2);
    add_background_object(create_rmbrick3_1255(768, 1728), 2);
    add_background_object(create_rmbrick3_1255(768, 1696), 2);
    add_background_object(create_rmbrick3_1255(768, 1664), 2);
    add_background_object(create_rmbrick3_1255(768, 1632), 2);
    add_background_object(create_rmbrick4_1249(744, 1984), 2);
    add_background_object(create_rmbrick7_1254(768, 1888), 2);
    add_background_object(create_rmbrick3_1255(768, 1952), 2);
    add_background_object(create_rmbrick3_1255(768, 1984), 2);
    add_background_object(create_rmbrick3_1255(768, 2016), 2);
    add_background_object(create_rmbrick4_1249(744, 1920), 2);
    add_background_object(create_rmbrick3_1255(768, 1920), 2);
    add_background_object(create_rmbrick4_1249(744, 2048), 2);
    add_background_object(create_rmbrick3_1255(768, 2048), 2);
    add_background_object(create_rmbrick5_1260(704, 2048), 2);
    add_background_object(create_rmbrick9_1262(768, 2048), 2);
    add_background_object(create_rmbrick1_1245(832, 1248), 2);
    add_background_object(create_rmbrick1_1245(832, 1376), 2);
    add_background_object(create_rmbrick1_1245(832, 1504), 2);
    add_background_object(create_rmbrick13_1240(832, 1632), 2);
    add_background_object(create_rmbrick13_1240(896, 1632), 2);
    add_background_object(create_rmbrick1_1245(960, 1344), 2);
    add_background_object(create_rmbrick1_1245(960, 1504), 2);
    add_background_object(create_rmbrick13_1240(960, 1664), 2);
    add_background_object(create_rmbrick13_1240(1024, 1664), 2);
    add_background_object(create_rmbrick3_1255(576, 1632), 2);
    add_background_object(create_rmbrick2_1232(512, 1632), 2);
    add_background_object(create_rmbrick13_1240(512, 1664), 2);
    add_background_object(create_rmbrick5_1260(832, 2048), 2);
    add_background_object(create_rmbrick4_1249(936, 2048), 2);
    add_background_object(create_rmbrick9_1262(896, 2048), 2);
    add_background_object(create_rmbrick6_1253(936, 2016), 2);
    add_background_object(create_rmbrick5_1260(960, 2016), 2);
    add_background_object(create_rmbrick1_1245(960, 2048), 2);
    add_background_object(create_rmbrick9_1262(1024, 2016), 2);
    add_background_object(create_rmbrick4_1249(424, 2080), 2);
    add_background_object(create_rmbrick4_1249(424, 2112), 2);
    add_background_object(create_rmbrick1_1245(448, 2080), 2);
    add_background_object(create_rmbrick1_1245(576, 2080), 2);
    add_background_object(create_rmbrick1_1245(704, 2080), 2);
    add_background_object(create_rmbrick1_1245(832, 2080), 2);
    add_background_object(create_rmbrick1_1245(576, 2208), 2);
    add_background_object(create_rmbrick1_1245(704, 2208), 2);
    add_background_object(create_rmbrick1_1245(832, 2208), 2);
    add_background_object(create_rmbrick1_1245(448, 2208), 2);
    add_background_object(create_rmbrick4_1249(936, 1632), 2);
    add_background_object(create_rmbrick14_1252(936, 1664), 2);
    add_background_object(create_rmbrick2_1232(960, 1632), 2);
    add_background_object(create_rmbrick2_1232(1024, 1632), 2);
    add_background_object(create_rmbrick6_1253(936, 1792), 2);
    add_background_object(create_rmbrick4_1249(936, 1856), 2);
    add_background_object(create_rmbrick14_1252(936, 1888), 2);
    add_background_object(create_rmbrick5_1260(960, 1792), 2);
    add_background_object(create_rmbrick9_1262(1024, 1792), 2);
    add_background_object(create_rmbrick13_1240(960, 1888), 2);
    add_background_object(create_rmbrick13_1240(1024, 1888), 2);
    add_background_object(create_rmbrick2_1232(960, 1856), 2);
    add_background_object(create_rmbrick2_1232(1024, 1856), 2);
    add_background_object(create_rmbrick3_1255(576, 1824), 2);
    add_background_object(create_rmbrick2_1232(384, 1824), 2);
    add_background_object(create_rmbrick2_1232(512, 1824), 2);
    add_background_object(create_rmbrick2_1232(448, 1824), 2);
    add_background_object(create_rmbrick4_1249(936, 1824), 2);
    add_background_object(create_rmbrick2_1232(960, 1824), 2);
    add_background_object(create_rmbrick2_1232(1024, 1824), 2);
    add_background_object(create_rmbrick1_1245(960, 2176), 2);
    add_background_object(create_rmplant1_1263(440, 1360), 2);
    add_background_object(create_rmbrick3_1255(320, 1920), 2);
    add_background_object(create_rmbrick2_1232(256, 1920), 2);
    add_background_object(create_rmbrick3_1255(320, 1536), 2);
    add_background_object(create_rmbrick3_1255(320, 1568), 2);
    add_background_object(create_rmbrick3_1255(320, 1600), 2);
    add_background_object(create_rmbrick3_1255(320, 1632), 2);
    add_background_object(create_rmbrick3_1255(320, 1504), 2);
    add_background_object(create_rmbrick10_1261(1088, 2016), 2);
    add_background_object(create_rmbrick1_1245(1216, 2080), 2);
    add_background_object(create_rmbrick1_1245(1216, 2208), 2);
    add_background_object(create_rmbrick2_1232(960, 2304), 2);
    add_background_object(create_rmbrick2_1232(1024, 2304), 2);
    add_background_object(create_loop7back_1331(1344, 2112), 2);
    add_background_object(create_loop7_1335(1344, 2112), 2);
    add_background_object(create_loop6_1340(1328, 2064), 2);
    add_background_object(create_rmbrick1_1245(1344, 2240), 2);
    add_background_object(create_loop1_1327(1472, 2112), 2);
    add_background_object(create_rmbrick1_1245(1472, 2240), 2);
    add_background_object(create_rmbrick1_1245(1600, 2240), 2);
    add_background_object(create_rmbrick1_1245(1600, 2112), 2);
    add_background_object(create_rmbrick1_1245(1600, 1984), 2);
    add_background_object(create_loop2_1339(1600, 2064), 2);
    add_background_object(create_loop8_1342(1600, 2048), 2);
    add_background_object(create_loop8_1342(1600, 1984), 2);
    add_background_object(create_rmbrick13_1240(1408, 1888), 2);
    add_background_object(create_rmbrick8_1259(1600, 1952), 2);
    add_background_object(create_rmbrick2_1232(1664, 1952), 2);
    add_background_object(create_rmbrick2_1232(1600, 1920), 2);
    add_background_object(create_loop8_1342(1600, 1920), 2);
    add_background_object(create_rmbrick2_1232(1600, 1888), 2);
    add_background_object(create_rmbrick5_1260(1664, 1792), 2);
    add_background_object(create_rmbrick9_1262(1600, 1792), 2);
    add_background_object(create_loop8_1342(1600, 1856), 2);
    add_background_object(create_rmbrick13_1240(1344, 1888), 2);
    add_background_object(create_rmbrick1_1245(1216, 1760), 2);
    add_background_object(create_rmbrick13_1240(1280, 1888), 2);
    add_background_object(create_rmbrick13_1240(1216, 1888), 2);
    add_background_object(create_rmbrick5_1260(1216, 2048), 2);
    add_background_object(create_rmbrick9_1262(1280, 2048), 2);
    add_background_object(create_loop6down_1341(1320, 2048), 2);
    add_background_object(create_rmbrick1_1245(1088, 2080), 2);
    add_background_object(create_rmbrick1_1245(1088, 2272), 2);
    add_background_object(create_rmbrick5_1260(1088, 1792), 2);
    add_background_object(create_rmbrick13_1240(1088, 1888), 2);
    add_background_object(create_rmbrick13_1240(1152, 1888), 2);
    add_background_object(create_rmbrick2_1232(1088, 1856), 2);
    add_background_object(create_rmbrick2_1232(1152, 1856), 2);
    add_background_object(create_rmbrick2_1232(1088, 1824), 2);
    add_background_object(create_rmbrick2_1232(1152, 1824), 2);
    add_background_object(create_rmbrick13_1240(1560, 1616), 2);
    add_background_object(create_rmbrick13_1240(1496, 1616), 2);
    add_background_object(create_rmbrick13_1240(1432, 1616), 2);
    add_background_object(create_rmbrick13_1240(1624, 1616), 2);
    add_background_object(create_rmbrick3_1255(1472, 1824), 2);
    add_background_object(create_rmbrick3_1255(1472, 1792), 2);
    add_background_object(create_rmbrick3_1255(1472, 1856), 2);
    add_background_object(create_rmbrick2_1232(1344, 1600), 2);
    add_background_object(create_rmbrick2_1232(1408, 1600), 2);
    add_background_object(create_rmbrick3_1255(1472, 1600), 2);
    add_background_object(create_rmbrick1_1245(1240, 1488), 2);
    add_background_object(create_rmbrick2_1232(1280, 1600), 2);
    add_background_object(create_rmbrick2_1232(1216, 1600), 2);
    add_background_object(create_rmbrick1_1245(1112, 1488), 2);
    add_background_object(create_rmbrick1_1245(1152, 1360), 2);
    add_background_object(create_rmbrick2_1232(1152, 1600), 2);
    add_background_object(create_rmbrick2_1232(1088, 1600), 2);
    add_background_object(create_rmbrick2_1232(1088, 1568), 2);
    add_background_object(create_rmbrick2_1232(1088, 1536), 2);
    add_background_object(create_rmbrick2_1232(1088, 1504), 2);
    add_background_object(create_rmbrick2_1232(1088, 1472), 2);
    add_background_object(create_rmbrick2_1232(1088, 1440), 2);
    add_background_object(create_rmbrick2_1232(1088, 1408), 2);
    add_background_object(create_rmbrick2_1232(1088, 1376), 2);
    add_background_object(create_rmbrick13_1240(1688, 1616), 2);
    add_background_object(create_rmbrick15_1278(1472, 1632), 2);
    add_background_object(create_rmbrick13_1240(1344, 1632), 2);
    add_background_object(create_rmbrick13_1240(1408, 1632), 2);
    add_background_object(create_rmbrick13_1240(1216, 1632), 2);
    add_background_object(create_rmbrick13_1240(1280, 1632), 2);
    add_background_object(create_rmbrick13_1240(1088, 1632), 2);
    add_background_object(create_rmbrick13_1240(1152, 1632), 2);
    add_background_object(create_rmbrick3_1255(1088, 1632), 2);
    add_background_object(create_rmbrick15_1278(1088, 1664), 2);
    add_background_object(create_rmbrick4_1249(1192, 1760), 2);
    add_background_object(create_rmbrick4_1249(1192, 1792), 2);
    add_background_object(create_rmbrick9_1262(1152, 1792), 2);
    add_background_object(create_rmbrick5_1260(1280, 1728), 2);
    add_background_object(create_rmbrick9_1262(1216, 1728), 2);
    add_background_object(create_rmbrick6_1253(1192, 1728), 2);
    add_background_object(create_rmbrick2_1232(1600, 1856), 2);
    add_background_object(create_rmbrick2_1232(1600, 1824), 2);
    add_background_object(create_rmbrick1_1245(1664, 1824), 2);
    add_background_object(create_rmbrick9_1262(1728, 1792), 2);
    add_background_object(create_rmbrick2_1232(1408, 1856), 2);
    add_background_object(create_rmbrick2_1232(1408, 1824), 2);
    add_background_object(create_rmbrick2_1232(1408, 1792), 2);
    add_background_object(create_rmbrick2_1232(1344, 1856), 2);
    add_background_object(create_rmbrick2_1232(1344, 1824), 2);
    add_background_object(create_rmbrick2_1232(1344, 1792), 2);
    add_background_object(create_rmbrick10_1261(1344, 1728), 2);
    add_background_object(create_rmbrick7_1254(1472, 1760), 2);
    add_background_object(create_rmbrick1_1245(-64, 2176), 2);
    add_background_object(create_rmbrick2_1232(128, 1920), 2);
    add_background_object(create_rmbrick2_1232(64, 1920), 2);
    add_background_object(create_rmbrick13_1240(256, 1952), 2);
    add_background_object(create_rmbrick15_1278(320, 1952), 2);
    add_background_object(create_rmbrick13_1240(64, 1952), 2);
    add_background_object(create_rmbrick13_1240(128, 1952), 2);
    add_background_object(create_rmbrick3_1255(64, 1952), 2);
    add_background_object(create_brickcurve1back_1328(264, 2336), 2);
    add_background_object(create_brickcurve4back_1349(264, 2400), 2);
    add_background_object(create_brickcurve1_1343(256, 2336), 2);
    add_background_object(create_rmbrickcurve2_1344(192, 2112), 2);
    add_background_object(create_rmbrickcurve3_1350(192, 2176), 2);
    add_background_object(create_rmcolumn2_1233(440, 1944), 2);
    add_background_object(create_rmcolumn2_1233(440, 1976), 2);
    add_background_object(create_rmbrick5_1260(384, 2112), 2);
    add_background_object(create_rmbrick9_1262(320, 2112), 2);
    add_background_object(create_rmbrick5_1260(256, 2112), 2);
    add_background_object(create_rmbrick2_1232(320, 2144), 2);
    add_background_object(create_rmbrick2_1232(256, 2144), 2);
    add_background_object(create_rmbrick2_1232(384, 2144), 2);
    add_background_object(create_rmbrick2_1232(320, 2176), 2);
    add_background_object(create_rmbrick2_1232(256, 2176), 2);
    add_background_object(create_rmbrick2_1232(384, 2176), 2);
    add_background_object(create_rmbrick2_1232(320, 2208), 2);
    add_background_object(create_rmbrick2_1232(256, 2208), 2);
    add_background_object(create_rmbrick2_1232(384, 2208), 2);
    add_background_object(create_loop9_1351(256, 2224), 2);
    add_background_object(create_loop3_1336(352, 2240), 2);
    add_background_object(create_loop4_1338(304, 2224), 2);
    add_background_object(create_loop9_1351(288, 2224), 2);
    add_background_object(create_rmbrick1_1245(448, 2336), 2);
    add_background_object(create_loop2_1339(448, 2288), 2);
    add_background_object(create_loop8_1342(448, 2336), 2);
    add_background_object(create_loop7back_1331(64, 2240), 2);
    add_background_object(create_rmbrick5_1260(192, 2336), 2);
    add_background_object(create_loop7_1335(64, 2240), 2);
    add_background_object(create_rmbrick2_1232(0, 2336), 2);
    add_background_object(create_loop6_1340(48, 2184), 2);
    add_background_object(create_loop6down_1341(40, 1984), 2);
    add_background_object(create_loop6down_1341(40, 2176), 2);
    add_background_object(create_rmbrick15_1278(64, 1984), 2);
    add_background_object(create_loop6down_1341(40, 2112), 2);
    add_background_object(create_loop1_1327(320, 2464), 2);
    add_background_object(create_rmbrick2_1232(0, 2304), 2);
    add_background_object(create_rmbrick1_1245(448, 2464), 2);
    add_background_object(create_loop2_1339(448, 2416), 2);
    add_background_object(create_loop8_1342(448, 2400), 2);
    add_background_object(create_rmbrick5_1260(256, 2560), 2);
    add_background_object(create_loop6down_1341(40, 2048), 2);
    add_background_object(create_rmbrick2_1232(128, 2368), 2);
    add_background_object(create_rmbrick2_1232(192, 2368), 2);
    add_background_object(create_rmbrick2_1232(128, 2400), 2);
    add_background_object(create_rmbrick2_1232(192, 2400), 2);
    add_background_object(create_rmbrick2_1232(128, 2432), 2);
    add_background_object(create_rmbrick2_1232(192, 2432), 2);
    add_background_object(create_loop5back_1329(64, 2464), 2);
    add_background_object(create_loop5_1337(64, 2464), 2);
    add_background_object(create_brickcurve4_1352(256, 2400), 2);
    add_background_object(create_loop9_1351(192, 2448), 2);
    add_background_object(create_rmbrick2_1232(64, 2368), 2);
    add_background_object(create_rmbrick2_1232(64, 2400), 2);
    add_background_object(create_rmbrick2_1232(64, 2432), 2);
    add_background_object(create_loop4_1338(112, 2448), 2);
    add_background_object(create_loop9_1351(160, 2448), 2);
    add_background_object(create_rmbrick1_1245(-64, 2368), 2);
    add_background_object(create_rmbrick1_1245(-64, 2496), 2);
    add_background_object(create_rmbrick1_1245(-64, 2624), 2);
    add_background_object(create_loop6_1340(48, 2512), 2);
    add_background_object(create_loop7back_1331(64, 2624), 2);
    add_background_object(create_loop7_1335(64, 2624), 2);
    add_background_object(create_loop6_1340(48, 2576), 2);
    add_background_object(create_loop6down_1341(40, 2560), 2);
    add_background_object(create_rmbrick9_1262(192, 2560), 2);
    add_background_object(create_rmbrick6_1253(168, 2560), 2);
    add_background_object(create_rmbrick14_1252(168, 2592), 2);
    add_background_object(create_rmbrick13_1240(192, 2592), 2);
    add_background_object(create_rmbrick13_1240(256, 2592), 2);
    add_background_object(create_rmbrick13_1240(320, 2592), 2);
    add_background_object(create_rmbrick13_1240(384, 2592), 2);
    add_background_object(create_rmbrick10_1261(384, 2688), 2);
    add_background_object(create_rmbrick19_1285(192, 2688), 2);
    add_background_object(create_rmbrick5_1260(320, 2688), 2);
    add_background_object(create_rmbrick13_1240(448, 2592), 2);
    add_background_object(create_rmbrick13_1240(512, 2592), 2);
    add_background_object(create_rmbrick5_1260(512, 2720), 2);
    add_background_object(create_rmbrick1_1245(1792, 1824), 2);
    add_background_object(create_rmbrick1_1245(1856, 1664), 2);
    add_background_object(create_rmbrick4_1249(1832, 1760), 2);
    add_background_object(create_rmbrick4_1249(1832, 1696), 2);
    add_background_object(create_rmbrick4_1249(1832, 1664), 2);
    add_background_object(create_rmbrick1_1245(1920, 1824), 2);
    add_background_object(create_rmbrick1_1245(1728, 1952), 2);
    add_background_object(create_rmbrick1_1245(1856, 1952), 2);
    add_background_object(create_rmbrick1_1245(1728, 2080), 2);
    add_background_object(create_rmbrick1_1245(1856, 2080), 2);
    add_background_object(create_rmbrick1_1245(1728, 2208), 2);
    add_background_object(create_rmbrick1_1245(1856, 2208), 2);
    add_background_object(create_rmbrick1_1245(1984, 1664), 2);
    add_background_object(create_rmbrick4_1249(1832, 1792), 2);
    add_background_object(create_rmbrick5_1260(1792, 1792), 2);
    add_background_object(create_rmbrick2_1232(1856, 1792), 2);
    add_background_object(create_rmbrick2_1232(1920, 1792), 2);
    add_background_object(create_rmbrick2_1232(1984, 1792), 2);
    add_background_object(create_rmbrick1_1245(2048, 1792), 2);
    add_background_object(create_rmbrick1_1245(1984, 1952), 2);
    add_background_object(create_rmbrick2_1232(2048, 1920), 2);
    add_background_object(create_rmbrick13_1240(1752, 1616), 2);
    add_background_object(create_rmbrick13_1240(1816, 1616), 2);
    add_background_object(create_rmbrick4_1249(1832, 1632), 2);
    add_background_object(create_rmbrick4_1249(1832, 1600), 2);
    add_background_object(create_rmbrick2_1232(1856, 1600), 2);
    add_background_object(create_rmbrick2_1232(1856, 1632), 2);
    add_background_object(create_rmbrick2_1232(1920, 1600), 2);
    add_background_object(create_rmbrick2_1232(1920, 1632), 2);
    add_background_object(create_rmbrick2_1232(1984, 1600), 2);
    add_background_object(create_rmbrick2_1232(1984, 1632), 2);
    add_background_object(create_rmbrick2_1232(2048, 1600), 2);
    add_background_object(create_rmbrick2_1232(2048, 1632), 2);
    add_background_object(create_rmbrick5_1260(1792, 1696), 2);
    add_background_object(create_rmbrick9_1262(1728, 1696), 2);
    add_background_object(create_rmbrick13_1240(1728, 1728), 2);
    add_background_object(create_rmbrick13_1240(1792, 1728), 2);
    add_background_object(create_rmbrick4_1249(1832, 1728), 2);
    add_background_object(create_rmbrick6_1253(1704, 1696), 2);
    add_background_object(create_rmbrick14_1252(1704, 1728), 2);
    add_background_object(create_rmbrick7_1254(576, 2720), 2);
    add_background_object(create_rmbrick15_1278(576, 2656), 2);
    add_background_object(create_rmbrick3_1255(576, 2528), 2);
    add_background_object(create_rmbrick3_1255(576, 2496), 2);
    add_background_object(create_rmbrick3_1255(576, 2464), 2);
    add_background_object(create_rmbrick3_1255(576, 2432), 2);
    add_background_object(create_rmbrick3_1255(576, 2400), 2);
    add_background_object(create_rmbrick3_1255(576, 2368), 2);
    add_background_object(create_rmbrick3_1255(576, 2560), 2);
    add_background_object(create_rmbrick4_1249(552, 2592), 2);
    add_background_object(create_gimmickaxletunnelback_1353(624, 2624), 2);
    add_background_object(create_rmbrick3_1255(576, 2752), 2);
    add_background_object(create_rmbrick3_1255(576, 2784), 2);
    add_background_object(create_rmbrick5_1260(576, 2784), 2);
    add_background_object(create_rmbrick7_1254(640, 2784), 2);
    add_background_object(create_rmbrick6_1253(744, 2784), 2);
    add_background_object(create_rmbrick4_1249(808, 2784), 2);
    add_background_object(create_rmbrick4_1249(808, 2752), 2);
    add_background_object(create_rmbrick6_1253(808, 2720), 2);
    add_background_object(create_rmbrick5_1260(832, 2720), 2);
    add_background_object(create_rmbrick9_1262(576, 2560), 2);
    add_background_object(create_rmbrick7_1254(640, 2560), 2);
    add_background_object(create_rmbrick6_1253(744, 2560), 2);
    add_background_object(create_rmbrick9_1262(768, 2784), 2);
    add_background_object(create_rmbrick4_1249(808, 2560), 2);
    add_background_object(create_rmbrick5_1260(768, 2560), 2);
    add_background_object(create_rmbrick14_1252(808, 2656), 2);
    add_background_object(create_rmbrick2_1232(576, 2592), 2);
    add_background_object(create_rmbrick3_1255(640, 2592), 2);
    add_background_object(create_rmbrick2_1232(768, 2592), 2);
    add_background_object(create_rmbrick4_1249(744, 2592), 2);
    add_background_object(create_rmbrick13_1240(576, 2624), 2);
    add_background_object(create_rmbrick3_1255(576, 2624), 2);
    add_background_object(create_rmbrick13_1240(768, 2624), 2);
    add_background_object(create_rmbrick4_1249(808, 2624), 2);
    add_background_object(create_rmbrick14_1252(744, 2624), 2);
    add_background_object(create_rmbrick15_1278(640, 2624), 2);
    add_background_object(create_rmbrick2_1232(512, 2784), 2);
    add_background_object(create_rmbrick2_1232(512, 2752), 2);
    add_background_object(create_rmbrick2_1232(832, 2784), 2);
    add_background_object(create_rmbrick2_1232(832, 2752), 2);
    add_background_object(create_rmbrick13_1240(832, 2656), 2);
    add_background_object(create_rmbrick2_1232(832, 2592), 2);
    add_background_object(create_rmbrick2_1232(832, 2624), 2);
    add_background_object(create_rmbrick15_1278(640, 2816), 2);
    add_background_object(create_rmbrick14_1252(744, 2816), 2);
    add_background_object(create_rmbrick13_1240(576, 2816), 2);
    add_background_object(create_rmbrick13_1240(768, 2816), 2);
    add_background_object(create_rmbrick13_1240(512, 2816), 2);
    add_background_object(create_rmbrick13_1240(832, 2816), 2);
    add_background_object(create_rmbrick7_1254(608, 2912), 2);
    add_background_object(create_rmbrick6_1253(776, 2912), 2);
    add_background_object(create_rmbrick4_1249(776, 2944), 2);
    add_background_object(create_rmbrick3_1255(608, 2944), 2);
    add_background_object(create_rmbrick1_1245(512, 3008), 2);
    add_background_object(create_rmbrick19_1285(416, 2912), 2);
    add_background_object(create_rmbrick1_1245(384, 2976), 2);
    add_background_object(create_rmbrick1_1245(512, 3136), 2);
    add_background_object(create_rmbrick1_1245(640, 3072), 2);
    add_background_object(create_rmbrick1_1245(768, 3072), 2);
    add_background_object(create_rmbrick9_1262(832, 2912), 2);
    add_background_object(create_rmbrick5_1260(544, 2912), 2);
    add_background_object(create_rmbrick1_1245(384, 3104), 2);
    add_background_object(create_rmbrick2_1232(512, 2976), 2);
    add_background_object(create_rmbrick3_1255(608, 2976), 2);
    add_background_object(create_rmbrick4_1249(776, 2976), 2);
    add_background_object(create_edgeoverlay_513(656, 2768), 2);
    add_background_object(create_edgeoverlay_513(720, 2768), 2);
    add_background_object(create_edgeoverlay_513(600, 2720), 2);
    add_background_object(create_edgeoverlay_513(600, 2656), 2);
    add_background_object(create_edgeoverlay_513(776, 2656), 2);
    add_background_object(create_edgeoverlay_513(776, 2720), 2);
    add_background_object(create_edgeoverlay_513(656, 2600), 2);
    add_background_object(create_rmbrick2_1232(448, 2784), 2);
    add_background_object(create_rmbrick2_1232(448, 2752), 2);
    add_background_object(create_rmbrick13_1240(448, 2816), 2);
    add_background_object(create_rmbrick2_1232(384, 2784), 2);
    add_background_object(create_rmbrick2_1232(384, 2752), 2);
    add_background_object(create_rmbrick13_1240(384, 2816), 2);
    add_background_object(create_rmbrick1_1245(256, 3008), 2);
    add_background_object(create_rmbrick2_1232(320, 2976), 2);
    add_background_object(create_rmbrick2_1232(256, 2976), 2);
    add_background_object(create_rmbrick1_1245(128, 2752), 2);
    add_background_object(create_rmbrick1_1245(0, 2752), 2);
    add_background_object(create_rmbrick1_1245(128, 2880), 2);
    add_background_object(create_rmbrick1_1245(0, 2880), 2);
    add_background_object(create_rmbrick1_1245(128, 3008), 2);
    add_background_object(create_rmbrick1_1245(0, 3008), 2);
    add_background_object(create_rmbrick2_1232(192, 3136), 2);
    add_background_object(create_rmbrick2_1232(128, 3136), 2);
    add_background_object(create_rmbrick2_1232(64, 3136), 2);
    add_background_object(create_rmbrick2_1232(0, 3136), 2);
    add_background_object(create_rmbrick2_1232(192, 3168), 2);
    add_background_object(create_rmbrick2_1232(128, 3168), 2);
    add_background_object(create_rmbrick2_1232(64, 3168), 2);
    add_background_object(create_rmbrick2_1232(0, 3168), 2);
    add_background_object(create_rmbrick5_1260(800, 2912), 2);
    add_background_object(create_rmbrick2_1232(800, 2976), 2);
    add_background_object(create_rmbrick2_1232(800, 3040), 2);
    add_background_object(create_rmbrick2_1232(832, 2944), 2);
    add_background_object(create_brick22_1354(864, 3040), 2);
    add_background_object(create_rmbrick2_1232(832, 3008), 2);
    add_background_object(create_brick22_1354(864, 2976), 2);
    add_background_object(create_brick22_1354(800, 3008), 2);
    add_background_object(create_brick22_1354(640, 3040), 2);
    add_background_object(create_brick22_1354(576, 2976), 2);
    add_background_object(create_rmbrick2_1232(544, 2944), 2);
    add_background_object(create_brick22_1354(800, 2944), 2);
    add_background_object(create_rmbrick2_1232(320, 2784), 2);
    add_background_object(create_rmbrick13_1240(320, 2816), 2);
    add_background_object(create_rmbrick2_1232(256, 2784), 2);
    add_background_object(create_rmbrick2_1232(256, 2752), 2);
    add_background_object(create_rmbrick13_1240(256, 2816), 2);
    add_background_object(create_rmbrick9_1262(384, 2944), 2);
    add_background_object(create_rmbrick1_1245(256, 3136), 2);
    add_background_object(create_rmbrick3_1255(256, 2816), 2);
    add_background_object(create_rmbrick3_1255(256, 2944), 2);
    add_background_object(create_rmbrick9_1262(256, 2944), 2);
    add_background_object(create_rmbrick3_1255(256, 2912), 2);
    add_background_object(create_rmbrick3_1255(256, 2848), 2);
    add_background_object(create_rmbrick3_1255(256, 2880), 2);
    add_background_object(create_switchbase2_1355(280, 2928), 2);
    add_background_object(create_rmbrick9_1262(320, 2944), 2);
    add_background_object(create_rmbrick4_1249(872, 2816), 2);
    add_background_object(create_rmbrick4_1249(872, 2848), 2);
    add_background_object(create_rmbrick4_1249(872, 2880), 2);
    add_background_object(create_rmbrick9_1262(896, 2720), 2);
    add_background_object(create_rmbrick1_1245(896, 2752), 2);
    add_background_object(create_rmbrick1_1245(896, 2912), 2);
    add_background_object(create_rmbrick1_1245(896, 3040), 2);
    add_background_object(create_rmbrick2_1232(960, 2880), 2);
    add_background_object(create_rmbrick2_1232(896, 2880), 2);
    add_background_object(create_rmbrick2_1232(960, 3168), 2);
    add_background_object(create_rmbrick2_1232(896, 3168), 2);
    add_background_object(create_switchbase2_1355(328, 2674), 2);
    add_background_object(create_switchbase2_1355(600, 2544), 2);
    add_background_object(create_rmbrick15_1278(896, 2656), 2);
    add_background_object(create_rmbrick3_1255(896, 2624), 2);
    add_background_object(create_rmbrick13_1240(896, 2592), 2);
    add_background_object(create_rmbrick3_1255(896, 2592), 2);
    add_background_object(create_rmbrick13_1240(960, 2592), 2);
    add_background_object(create_switchbase2_1355(1020, 2704), 2);
    add_background_object(create_rmbrick4_1249(1192, 2720), 2);
    add_background_object(create_rmbrick9_1262(1024, 2720), 2);
    add_background_object(create_rmbrick4_1249(1192, 2688), 2);
    add_background_object(create_rmbrick4_1249(1192, 2656), 2);
    add_background_object(create_rmcolumn2_1233(296, 2008), 2);
    add_background_object(create_rmcolumn2_1233(296, 2040), 2);
    add_background_object(create_rmcolumn4_1241(328, 2824), 2);
    add_background_object(create_rmcolumn1_1237(328, 2896), 2);
    add_background_object(create_edgeoverlay_513(376, 2824), 2);
    add_background_object(create_rmbrick6_1253(720, 2592), 2);
    add_background_object(create_rmbrick7_1254(664, 2592), 2);
    add_background_object(create_rmbrick7_1254(744, 2592), 2);
    add_background_object(create_rmbrick6_1253(640, 2592), 2);
    add_background_object(create_rmbrick13_1240(320, 2720), 2);
    add_background_object(create_rmbrick3_1255(320, 2720), 2);
    add_background_object(create_rmbrick3_1255(320, 2752), 2);
    add_background_object(create_rmbrick4_1249(360, 2720), 2);
    add_background_object(create_rmbrick4_1249(360, 2752), 2);
    add_background_object(create_rmbrick5_1260(320, 2752), 2);
    add_background_object(create_rmbrick13_1240(576, 2336), 2);
    add_background_object(create_rmbrick3_1255(576, 2336), 2);
    add_background_object(create_rmbrick13_1240(640, 2336), 2);
    add_background_object(create_rmbrick13_1240(704, 2336), 2);
    add_background_object(create_rmbrick13_1240(768, 2336), 2);
    add_background_object(create_rmbrick13_1240(1024, 2592), 2);
    add_background_object(create_rmbrick13_1240(1088, 2592), 2);
    add_background_object(create_rmbrick2_1232(1088, 2560), 2);
    add_background_object(create_rmbrick13_1240(1152, 2592), 2);
    add_background_object(create_rmbrick2_1232(1152, 2560), 2);
    add_background_object(create_rmbrick5_1260(960, 2720), 2);
    add_background_object(create_rmbrick1_1245(1216, 2688), 2);
    add_background_object(create_rmbrick1_1245(1344, 2688), 2);
    add_background_object(create_rmbrick1_1245(1344, 2400), 2);
    add_background_object(create_rmbrick2_1232(1344, 2368), 2);
    add_background_object(create_rmbrick2_1232(1408, 2368), 2);
    add_background_object(create_rmbrick2_1232(1344, 2528), 2);
    add_background_object(create_rmbrick2_1232(1536, 2528), 2);
    add_background_object(create_rmbrick4_1249(808, 2528), 2);
    add_background_object(create_rmbrick4_1249(808, 2496), 2);
    add_background_object(create_rmbrick4_1249(808, 2464), 2);
    add_background_object(create_rmbrick4_1249(808, 2432), 2);
    add_background_object(create_rmbrick4_1249(808, 2400), 2);
    add_background_object(create_rmbrick4_1249(808, 2368), 2);
    add_background_object(create_rmbrick4_1249(808, 2336), 2);
    add_background_object(create_rmbrick1_1245(1472, 2368), 2);
    add_background_object(create_rmbrick1_1245(1472, 2688), 2);
    add_background_object(create_rmbrick1_1245(1600, 2368), 2);
    add_background_object(create_rmbrick1_1245(1728, 2368), 2);
    add_background_object(create_rmbrick1_1245(1856, 2368), 2);
    add_background_object(create_rmbrick2_1232(1728, 2336), 2);
    add_background_object(create_rmbrick2_1232(1792, 2336), 2);
    add_background_object(create_rmbrick2_1232(1856, 2336), 2);
    add_background_object(create_rmbrick2_1232(1920, 2336), 2);
    add_background_object(create_rmbrick13_1240(1216, 2592), 2);
    add_background_object(create_rmbrick13_1240(1280, 2592), 2);
    add_background_object(create_rmbrick2_1232(1472, 2496), 2);
    add_background_object(create_rmbrick2_1232(1536, 2496), 2);
    add_background_object(create_rmbrick2_1232(1216, 2656), 2);
    add_background_object(create_rmbrick2_1232(1280, 2656), 2);
    add_background_object(create_rmbrick1_1245(1216, 2464), 2);
    add_background_object(create_rmbrick1_1245(1216, 2336), 2);
    add_background_object(create_rmbrick5_1260(1344, 2656), 2);
    add_background_object(create_rmbrick4_1249(1576, 2656), 2);
    add_background_object(create_rmbrick4_1249(1576, 2624), 2);
    add_background_object(create_rmbrick4_1249(1576, 2592), 2);
    add_background_object(create_rmbrick9_1262(1536, 2656), 2);
    add_background_object(create_rmbrick13_1240(1536, 2560), 2);
    add_background_object(create_rmbrick13_1240(1344, 2560), 2);
    add_background_object(create_rmbrick4_1249(1576, 2560), 2);
    add_background_object(create_rmbrick3_1255(1344, 2560), 2);
    add_background_object(create_rmbrick15_1278(1344, 2592), 2);
    add_background_object(create_rmbrick1_1245(1600, 2496), 2);
    add_background_object(create_rmbrick1_1245(1600, 2656), 2);
    add_background_object(create_rmbrick2_1232(1600, 2624), 2);
    add_background_object(create_rmbrick2_1232(1664, 2624), 2);
    add_background_object(create_rmbrick13_1240(1408, 2528), 2);
    add_background_object(create_rmbrick13_1240(1472, 2528), 2);
    add_background_object(create_rmbrick4_1249(1512, 2528), 2);
    add_background_object(create_rmbrick3_1255(1408, 2528), 2);
    add_background_object(create_rmbrick14_1252(1512, 2560), 2);
    add_background_object(create_rmbrick15_1278(1408, 2560), 2);
    add_background_object(create_rmbrick9_1262(1408, 2656), 2);
    add_background_object(create_rmbrick5_1260(1472, 2656), 2);
    add_background_object(create_rmbrick4_1249(1536, 1200), 2);
    add_background_object(create_rmbrick3_1255(1560, 1200), 2);
    add_background_object(create_rmbrick5_1260(1536, 1200), 2);
    add_background_object(create_rmbrick7_1254(1560, 1168), 2);
    add_background_object(create_rmbrick5_1260(1496, 1168), 2);
    add_background_object(create_rmbrick2_1232(1472, 1200), 2);
    add_background_object(create_rmbrick19_1285(1280, 1168), 2);
    add_background_object(create_rmbrick9_1262(1432, 1168), 2);
    add_background_object(create_rmbrick9_1262(1408, 1168), 2);
    add_background_object(create_rmbrick2_1232(1408, 1200), 2);
    add_background_object(create_rmbrick13_1240(1416, 1104), 2);
    add_background_object(create_rmbrick13_1240(1480, 1104), 2);
    add_background_object(create_rmbrick13_1240(1288, 1104), 2);
    add_background_object(create_rmbrick13_1240(1352, 1104), 2);
    add_background_object(create_rmbrick13_1240(1160, 1104), 2);
    add_background_object(create_rmbrick13_1240(1224, 1104), 2);
    add_background_object(create_rmbrick6_1253(1256, 1200), 2);
    add_background_object(create_rmbrick4_1249(1256, 1232), 2);
    add_background_object(create_rmbrick4_1249(1256, 1296), 2);
    add_background_object(create_rmbrick4_1249(1256, 1264), 2);
    add_background_object(create_rmbrick4_1249(1256, 1328), 2);
    add_background_object(create_rmbrick9_1262(1216, 1344), 2);
    add_background_object(create_rmbrick13_1240(1096, 1104), 2);
    add_background_object(create_rmbrick13_1240(968, 1104), 2);
    add_background_object(create_rmbrick13_1240(1032, 1104), 2);
    add_background_object(create_rmbrick13_1240(840, 1104), 2);
    add_background_object(create_rmbrick13_1240(904, 1104), 2);
    add_background_object(create_rmbrick3_1255(832, 1120), 2);
    add_background_object(create_rmbrick3_1255(960, 1248), 2);
    add_background_object(create_rmbrick3_1255(960, 1280), 2);
    add_background_object(create_rmbrick3_1255(960, 1312), 2);
    add_background_object(create_rmbrick10_1261(1088, 1312), 2);
    add_background_object(create_rmbrick2_1232(1024, 1472), 2);
    add_background_object(create_rmbrick2_1232(960, 1472), 2);
    add_background_object(create_rmbrick5_1260(1024, 1312), 2);
    add_background_object(create_rmbrick9_1262(960, 1312), 2);
    add_background_object(create_rmbrick7_1254(960, 1216), 2);
    add_background_object(create_rmbrick5_1260(896, 1216), 2);
    add_background_object(create_rmbrick3_1255(832, 1216), 2);
    add_background_object(create_rmbrick3_1255(832, 1152), 2);
    add_background_object(create_rmbrick3_1255(832, 1184), 2);
    add_background_object(create_rmbrick3_1255(832, 1088), 2);
    add_background_object(create_rmbrick9_1262(832, 1216), 2);
    add_background_object(create_rmbrick6_1253(720, 3008), 2);
    add_background_object(create_rmbrick7_1254(664, 3008), 2);
    add_background_object(create_rmbrick3_1255(664, 3040), 2);
    add_background_object(create_rmbrick2_1232(736, 3040), 2);
    add_background_object(create_rmbrick4_1249(720, 3040), 2);
    add_background_object(create_rmbrick9_1262(608, 3008), 2);
    add_background_object(create_rmbrick1_1245(1088, 2432), 2);
    add_background_object(create_rmbrick1_1245(832, 2336), 2);
    add_background_object(create_rmbrick1_1245(832, 2464), 2);
    add_background_object(create_rmbrick1_1245(960, 2336), 2);
    add_background_object(create_rmbrick1_1245(960, 2464), 2);
    add_background_object(create_rmbrick2_1232(1088, 2400), 2);
    add_background_object(create_rmbrick2_1232(1152, 2400), 2);
    add_background_object(create_rmbrick2_1232(1088, 2240), 2);
    add_background_object(create_rmbrick2_1232(1152, 2240), 2);
    add_background_object(create_rmbrick2_1232(1088, 2208), 2);
    add_background_object(create_rmbrick2_1232(1152, 2208), 2);
    add_background_object(create_rmbrick1_1245(1024, 2752), 2);
    add_background_object(create_rmbrick1_1245(1024, 2880), 2);
    add_background_object(create_rmbrick1_1245(1024, 3040), 2);
    add_background_object(create_rmbrick2_1232(1024, 3008), 2);
    add_background_object(create_rmbrick2_1232(1088, 3008), 2);
    add_background_object(create_rmbrick2_1232(1024, 3168), 2);
    add_background_object(create_rmbrick2_1232(1088, 3168), 2);
    add_background_object(create_rmbrick1_1245(1152, 2816), 2);
    add_background_object(create_rmbrick1_1245(1152, 2944), 2);
    add_background_object(create_rmbrick1_1245(1152, 3072), 2);
    add_background_object(create_rmbrick2_1232(1152, 2752), 2);
    add_background_object(create_rmbrick2_1232(1152, 2784), 2);
    add_background_object(create_rmbrick1_1245(1280, 2816), 2);
    add_background_object(create_rmbrick1_1245(1280, 2944), 2);
    add_background_object(create_rmbrick1_1245(1280, 3072), 2);
    add_background_object(create_rmbrick1_1245(1408, 2816), 2);
    add_background_object(create_rmbrick1_1245(1408, 2944), 2);
    add_background_object(create_rmbrick1_1245(1408, 3072), 2);
    add_background_object(create_rmbrick1_1245(1536, 2816), 2);
    add_background_object(create_rmbrick1_1245(1536, 2944), 2);
    add_background_object(create_rmbrick1_1245(1536, 3072), 2);
    add_background_object(create_rmbrick2_1232(1600, 2784), 2);
    add_background_object(create_rmbrick1_1245(1664, 2816), 2);
    add_background_object(create_rmbrick1_1245(1664, 2944), 2);
    add_background_object(create_rmbrick1_1245(1664, 3072), 2);
    add_background_object(create_rmbrick1_1245(1728, 2496), 2);
    add_background_object(create_rmbrick1_1245(1728, 2624), 2);
    add_background_object(create_rmbrick2_1232(1664, 2784), 2);
    add_background_object(create_rmbrick2_1232(1728, 2784), 2);
    add_background_object(create_rmbrick2_1232(1728, 2752), 2);
    add_background_object(create_rmbrick1_1245(1856, 2496), 2);
    add_background_object(create_rmbrick1_1245(1856, 2624), 2);
    add_background_object(create_rmbrick1_1245(1792, 2752), 2);
    add_background_object(create_rmbrick1_1245(1792, 2912), 2);
    add_background_object(create_rmbrick1_1245(1792, 3072), 2);
    add_background_object(create_rmbrick2_1232(1792, 2880), 2);
    add_background_object(create_rmbrick2_1232(1856, 2880), 2);
    add_background_object(create_rmbrick2_1232(1792, 3040), 2);
    add_background_object(create_rmbrick2_1232(1856, 3040), 2);
    add_background_object(create_rmbrick5_1260(1088, 2720), 2);
    add_background_object(create_rmbrick9_1262(1152, 2720), 2);
    add_background_object(create_rmbrick5_1260(320, 1760), 2);
    add_background_object(create_rmbrick2_1232(320, 1824), 2);
    add_background_object(create_rmbrick2_1232(320, 1792), 2);
    add_background_object(create_rmbrick2_1232(320, 1856), 2);
    add_background_object(create_rmplant2_1314(344, 1768), 2);
    add_background_object(create_rmplant1_1263(464, 1784), 2);
    add_background_object(create_rmbrick13_1240(256, 1664), 2);
    add_background_object(create_rmbrick13_1240(192, 1664), 2);
    add_background_object(create_rmbrick3_1255(192, 1664), 2);
    add_background_object(create_rmbrick9_1262(256, 1760), 2);
    add_background_object(create_rmbrick2_1232(256, 1824), 2);
    add_background_object(create_rmbrick2_1232(256, 1792), 2);
    add_background_object(create_rmbrick2_1232(256, 1856), 2);
    add_background_object(create_rmbrick2_1232(256, 1888), 2);
    add_background_object(create_rmbrick3_1255(192, 1824), 2);
    add_background_object(create_rmbrick3_1255(192, 1856), 2);
    add_background_object(create_rmbrick3_1255(192, 1888), 2);
    add_background_object(create_rmbrick3_1255(192, 1792), 2);
    add_background_object(create_rmbrick3_1255(192, 1920), 2);
    add_background_object(create_rmbrick15_1278(192, 1952), 2);
    add_background_object(create_rmladder_1276(216, 1760), 2);
    add_background_object(create_rmladder_1276(216, 1792), 2);
    add_background_object(create_rmladder_1276(216, 1824), 2);
    add_background_object(create_rmladder_1276(216, 1856), 2);
    add_background_object(create_rmladder_1276(216, 1888), 2);
    add_background_object(create_rmladder_1276(216, 1920), 2);
    add_background_object(create_rmladder_1276(216, 1952), 2);
    add_background_object(create_rmladder_1276(216, 1984), 2);
    add_background_object(create_rmbrick2_1232(2328, 848), 2);
    add_background_object(create_rmbrick2_1232(2328, 880), 2);
    add_background_object(create_rmbrick2_1232(2328, 912), 2);
    add_background_object(create_rmbrick2_1232(2328, 944), 2);
    add_background_object(create_rmbrick2_1232(2136, 976), 2);
    add_background_object(create_rmbrick2_1232(2200, 976), 2);
    add_background_object(create_rmbrick2_1232(2200, 1008), 2);
    add_background_object(create_rmbrick7_1254(2136, 1104), 2);
    add_background_object(create_rmbrick15_1278(2136, 1136), 2);
    add_background_object(create_rmbrick9_1262(2136, 1200), 2);
    add_background_object(create_rmbrick14_1252(2112, 1040), 2);
    add_background_object(create_rmbrick13_1240(2136, 1040), 2);
    add_background_object(create_rmbrick13_1240(2200, 1040), 2);
    add_background_object(create_rmbrick4_1249(2240, 1040), 2);
    add_background_object(create_rmbrick4_1249(2240, 1072), 2);
    add_background_object(create_rmbrick4_1249(2240, 1104), 2);
    add_background_object(create_rmbrick4_1249(2240, 1200), 2);
    add_background_object(create_rmbrick5_1260(2200, 1200), 2);
    add_background_object(create_rmbrick2_1232(2264, 976), 2);
    add_background_object(create_rmbrick2_1232(2328, 976), 2);
    add_background_object(create_rmbrick2_1232(2264, 1200), 2);
    add_background_object(create_rmbrick2_1232(2328, 1200), 2);
    add_background_object(create_rmbrick2_1232(2328, 1168), 2);
    add_background_object(create_rmbrick2_1232(2328, 1136), 2);
    add_background_object(create_rmbrick13_1240(2264, 1136), 2);
    add_background_object(create_rmbrick14_1252(2240, 1136), 2);
    add_background_object(create_rmcolumn9_1287(616, 504), 2);
    add_background_object(create_rmcolumn9_1287(520, 504), 2);
    add_background_object(create_rmcolumn9_1287(1032, 408), 2);
    add_background_object(create_rmcolumn9_1287(1216, 440), 2);
    add_background_object(create_rmcolumn9_1287(1240, 664), 2);
    add_background_object(create_rmcolumn9_1287(1192, 760), 2);
    add_background_object(create_rmcolumn9_1287(2440, 504), 2);
    add_background_object(create_rmcolumn9_1287(2112, 904), 2);
    add_background_object(create_rmcolumn9_1287(1640, 1160), 2);
    add_background_object(create_rmcolumn9_1287(1728, 1000), 2);
    add_background_object(create_rmcolumn9_1287(936, 1160), 2);
    add_background_object(create_rmcolumn9_1287(856, 1160), 2);
    add_background_object(create_rmcolumn9_1287(2544, 232), 2);
    add_background_object(create_rmcolumn9_1287(2432, 232), 2);
    add_background_object(create_rmcolumn9_1287(2816, 504), 2);
    add_background_object(create_rmcolumn9_1287(2848, 280), 2);
    add_background_object(create_rmcolumn9_1287(440, 1944), 2);
    add_background_object(create_rmcolumn9_1287(296, 2008), 2);
    add_background_object(create_rmcolumn9_1287(1032, 1944), 2);
    add_background_object(create_rmcolumn9_1287(952, 1944), 2);
    add_background_object(create_rmcolumn9_1287(1056, 1720), 2);
    add_background_object(create_rmcolumn9_1287(1200, 1688), 2);
    add_background_object(create_rmcolumn9_1287(1440, 1688), 2);
    add_background_object(create_rmcolumn9_1287(1656, 1672), 2);
    add_background_object(create_rmcolumn9_1287(168, 2648), 2);
    add_background_object(create_rmcolumn9_1287(520, 2648), 2);
    add_background_object(create_rmbrick4_1249(552, 2624), 2);
    add_background_object(create_rmbrick14_1252(552, 2656), 2);
    add_background_object(create_rmcolumn9_1287(328, 2872), 2);
    add_background_object(create_rmcolumn9_1287(552, 2872), 2);
    add_background_object(create_rmcolumn9_1287(800, 2872), 2);
    add_background_object(create_rmcolumn9_1287(1064, 2648), 2);
    add_background_object(create_rmcolumn9_1287(976, 2648), 2);
    add_background_object(create_edgeoverlay_513(1788, 508), 2);
    add_background_object(create_edgeoverlay_513(1404, 508), 2);
    add_background_object(create_edgeoverlay_513(2180, 668), 2);
    add_background_object(create_brick23_1348(2776, 352), 2);
    add_background_object(create_brick23_1348(2712, 352), 2);
    add_background_object(create_brick23_1348(2648, 352), 2);
    add_background_object(create_brick23_1348(2584, 352), 2);
    add_background_object(create_brick23_1348(2520, 352), 2);
    add_background_object(create_rmplant1_1263(2784, 360), 2);
    add_background_object(create_rmplant1_1263(2640, 360), 2);
    add_background_object(create_rmplant1_1263(2656, 384), 2);
    add_background_object(create_brick23_1348(2456, 352), 2);
    add_background_object(create_brick23_1348(2392, 352), 2);
    add_background_object(create_brick23_1348(2328, 352), 2);
    add_background_object(create_brick23_1348(2264, 352), 2);
    add_background_object(create_rmbrick7_1254(2936, 416), 2);
    add_background_object(create_rmbrick13_1240(2872, 448), 2);
    add_background_object(create_rmbrick2_1232(2872, 416), 2);
    add_background_object(create_rmbrick6_1253(2912, 416), 2);
    add_background_object(create_rmbrick1_1245(936, -96), 2);
    add_background_object(create_rmbrick13_1240(936, 32), 2);
    add_background_object(create_rmbrick13_1240(1000, 32), 2);
    add_background_object(create_rmbrick3_1255(1064, -32), 2);
    add_background_object(create_rmbrick15_1278(1064, 32), 2);
    add_background_object(create_rmbrick3_1255(1064, 0), 2);
    add_background_object(create_rmbrick4_1249(912, 0), 2);
    add_background_object(create_rmbrick14_1252(912, 32), 2);
    add_background_object(create_rmbrick4_1249(912, -32), 2);
    add_object(create_breakableruins_1308(-104, 808), 2);
    add_object(create_levellayer101_1356(-464, 1648), 2);
    add_object(create_objectjumppad_1357(992, 40), 2);
    add_object(create_objectjumppad_1357(664, 384), 2);
    add_object(create_levellayer1loop01_1358(-560, 1736), 2);
    add_object(create_levellayer1loop02_1359(-496, 1736), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(9912, 87), 2);
    add_object(create_playerstartingpoint_375(125, 365), 2);
    add_object(create_objectjumppad_1357(800, 608), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-148, 823), 2);
    add_object(create_switchwallplate_1291(2176, 472), 2);
    add_object(create_laddertop_374(4372, 567), 2);
    add_object(create_gimmickfireballspawner_1303(-272, 976), 2);
    add_object(create_gimmickfireballturret1_1304(-296, 992), 2);
    add_object(create_gimmickfireballturret2_1305(-320, 1032), 2);
    add_object(create_gimmickfireballturretback_1290(-288, 1156), 2);
    add_object(create_gimmickrelicpanel_1302(-392, 1016), 2);
    add_object(create_levellayer116_1360(424, 320), 2);
    add_object(create_levellayer116_1360(424, 384), 2);
    add_object(create_levellayer001_1361(448, 416), 2);
    add_object(create_levellayer02_1362(448, 448), 2);
    add_object(create_levellayer1loop01_1358(424, 224), 2);
    add_object(create_layerchangeswitch_421(536, 224), 2);
    add_object(create_objectcrystal_296(621, 290), 2);
    add_object(create_objectcrystal_296(581, 250), 2);
    add_object(create_objectcrystal_296(509, 250), 2);
    add_object(create_objectcrystal_296(621, 346), 2);
    add_object(create_objectcrystal_296(469, 290), 2);
    add_object(create_layerchangeswitch2_1363(600, 504), 2);
    add_object(create_layerchangeswitch2_1363(600, 552), 2);
    add_object(create_layerchangeswitch2_1363(600, 456), 2);
    add_object(create_gimmickrelicpanel_1302(1528, 336), 2);
    add_object(create_gimmickfireballturretback_1290(1624, 308), 2);
    add_object(create_gimmickfireballturret1_1304(1600, 256), 2);
    add_object(create_gimmickfireballspawner_1303(1624, 136), 2);
    add_object(create_gimmickrelicflippanel_1364(1420, 524), 2);
    add_object(create_gimmickrelicflippanel_1364(1804, 524), 2);
    add_object(create_gimmickrelicpanel_1302(1912, 336), 2);
    add_object(create_levellayer1loop02_1359(1632, 720), 2);
    add_object(create_levellayer101_1356(1728, 720), 2);
    add_object(create_levellayer101_1356(1728, 784), 2);
    add_object(create_levellayer0loop04_1365(1664, 816), 2);
    add_object(create_levellayer101_1356(1728, 848), 2);
    add_object(create_gimmickrelicflippanel_1364(2196, 684), 2);
    add_object(create_gimmickrelicflippanel2_1366(2192, 688), 2);
    add_object(create_gimmickrelicflippanel3_1367(1800, 528), 2);
    add_object(create_gimmickrelicflippanel4_1368(1416, 528), 2);
    add_object(create_switchwallplate_1291(2160, 896), 2);
    add_object(create_layerchangeswitch2_1363(1624, 720), 2);
    add_object(create_layerchangeswitch2_1363(1816, 960), 2);
    add_object(create_layerchangeswitch2_1363(1816, 1024), 2);
    add_object(create_layerchangeswitch2_1363(1816, 1088), 2);
    add_object(create_layerchangeswitch2_1363(1816, 1152), 2);
    add_object(create_clockdial1_1369(1632, 816), 2);
    add_object(create_clockdial2_1370(1632, 816), 2);
    add_object(create_yellowspringup_451(1692, 1361), 2);
    add_object(create_yellowspringup_451(1872, 640), 2);
    add_object(create_laddertop_374(2092, 967), 2);
    add_object(create_objectpetal_319(1753, 1129), 2);
    add_object(create_objectpetal_319(1793, 1129), 2);
    add_object(create_objectpetal_319(1553, 809), 2);
    add_object(create_objectpetal_319(1577, 761), 2);
    add_object(create_objectpetal_319(1625, 737), 2);
    add_object(create_yellowspringright_452(984, 784), 2);
    add_object(create_objectcrystal_296(3125, 498), 2);
    add_object(create_objectcrystal_296(3077, 450), 2);
    add_object(create_objectcrystal_296(3173, 546), 2);
    add_object(create_objectcrystal_296(3029, 402), 2);
    add_object(create_objectcrystal_296(2981, 354), 2);
    add_object(create_objectcrystal_296(2933, 306), 2);
    add_object(create_gimmickhangingmovingsensor2_1371(1993, 829), 2);
    add_object(create_gimmickhangingmovingbar2_1372(1968, 824), 2);
    add_object(create_gimmickhangingidlesensor_757(1441, 1968), 2);
    add_object(create_monitorkeystone_579(1624, 1168), 2);
    add_object(create_objectcodec_371(2409, 420), 2);
    add_object(create_objectcrystal_296(2229, 594), 2);
    add_object(create_objectcrystal_296(2253, 570), 2);
    add_object(create_objectcrystal_296(2277, 546), 2);
    add_object(create_gimmickfireballspawner_1303(1752, 136), 2);
    add_object(create_enemyiris_1307(2016, 180), 2);
    add_object(create_minibossgolempiece2_1373(2336, 240), 2);
    add_object(create_minibossgolempiece2_1373(2336, 272), 2);
    add_object(create_minibossgolempiece2_1373(2336, 304), 2);
    add_object(create_minibossgolempiece2_1373(2336, 336), 2);
    add_object(create_minibossgolempiece1_1374(2304, 336), 2);
    add_object(create_minibossgolempiece1_1374(2304, 304), 2);
    add_object(create_minibossgolempiece1_1374(2304, 272), 2);
    add_object(create_minibossgolempiece1_1374(2304, 240), 2);
    add_object(create_cameratriggerboss_441(2440, 160), 2);
    add_object(create_minibossrailing_967(2272, 160), 2);
    add_object(create_minibossrailing_967(2272, 208), 2);
    add_object(create_minibossrailing_967(2240, 160), 2);
    add_object(create_minibossrailing_967(2240, 208), 2);
    add_object(create_minibossrailing_967(2208, 160), 2);
    add_object(create_minibossrailing_967(2208, 208), 2);
    add_object(create_minibossbarrier_968(2200, 160), 2);
    add_object(create_minibossbarrier_968(2200, 208), 2);
    add_object(create_minibossbarrier_968(2264, 160), 2);
    add_object(create_minibossbarrier_968(2264, 208), 2);
    add_object(create_minibossgolem2_1375(2351, 192), 2);
    add_object(create_minibossgolem_1376(2304, 208), 2);
    add_object(create_pushableblock1_548(2509, 137), 2);
    add_object(create_objectcrystal_296(1037, 730), 2);
    add_object(create_objectcrystal_296(1005, 730), 2);
    add_object(create_objectcrystal_296(1005, 762), 2);
    add_object(create_objectcrystal_296(1037, 762), 2);
    add_object(create_objectcrystal_296(1069, 730), 2);
    add_object(create_objectcrystal_296(1069, 762), 2);
    add_object(create_objectcrystal_296(1101, 730), 2);
    add_object(create_objectcrystal_296(1101, 762), 2);
    add_object(create_objectcrystal_296(1133, 730), 2);
    add_object(create_objectcrystal_296(1133, 762), 2);
    add_object(create_objectcrystal_296(861, 306), 2);
    add_object(create_objectcrystal_296(829, 274), 2);
    add_object(create_objectcrystal_296(797, 242), 2);
    add_object(create_objectcrystal_296(765, 210), 2);
    add_object(create_objectcrystal_296(941, 226), 2);
    add_object(create_objectcrystal_296(909, 194), 2);
    add_object(create_objectcrystal_296(877, 162), 2);
    add_object(create_objectcrystal_296(845, 130), 2);
    add_object(create_objectcrystal_296(733, 178), 2);
    add_object(create_objectcrystal_296(701, 146), 2);
    add_object(create_objectcrystal_296(669, 114), 2);
    add_object(create_objectcrystal_296(637, 82), 2);
    add_object(create_objectcrystal_296(813, 98), 2);
    add_object(create_objectcrystal_296(781, 66), 2);
    add_object(create_objectcrystal_296(749, 34), 2);
    add_object(create_enemyiris_1307(2192, 1060), 2);
    add_object(create_gimmickmovingfloor1_1377(600, 1984), 2);
    add_object(create_gimmickmovingfloor2_1378(600, 2048), 2);
    add_object(create_gimmickmovingfloor2_1378(600, 2112), 2);
    add_object(create_gimmickmovingfloor2_1378(600, 2176), 2);
    add_object(create_gimmickmovingfloor1_1377(648, 1952), 2);
    add_object(create_gimmickmovingfloor2_1378(648, 2016), 2);
    add_object(create_gimmickmovingfloor2_1378(648, 2080), 2);
    add_object(create_gimmickmovingfloor2_1378(648, 2144), 2);
    add_object(create_gimmickmovingfloor1_1377(696, 1920), 2);
    add_object(create_gimmickmovingfloor2_1378(696, 1984), 2);
    add_object(create_gimmickmovingfloor2_1378(696, 2048), 2);
    add_object(create_gimmickmovingfloor3_1379(600, 1824), 2);
    add_object(create_gimmickmovingfloor2_1378(600, 1632), 2);
    add_object(create_gimmickmovingfloor2_1378(600, 1696), 2);
    add_object(create_gimmickmovingfloor2_1378(600, 1760), 2);
    add_object(create_gimmickmovingfloor3_1379(648, 1792), 2);
    add_object(create_gimmickmovingfloor2_1378(648, 1664), 2);
    add_object(create_gimmickmovingfloor2_1378(648, 1728), 2);
    add_object(create_gimmickmovingfloor3_1379(696, 1760), 2);
    add_object(create_gimmickmovingfloor2_1378(696, 1632), 2);
    add_object(create_gimmickmovingfloor2_1378(696, 1696), 2);
    add_object(create_gimmickmovingfloor2_1378(600, 2240), 2);
    add_object(create_gimmickmovingfloor1_1377(792, 1856), 2);
    add_object(create_gimmickmovingfloor2_1378(792, 1920), 2);
    add_object(create_gimmickmovingfloor2_1378(792, 1984), 2);
    add_object(create_gimmickmovingfloor1_1377(840, 1824), 2);
    add_object(create_gimmickmovingfloor2_1378(840, 1888), 2);
    add_object(create_gimmickmovingfloor2_1378(840, 1952), 2);
    add_object(create_gimmickmovingfloor2_1378(840, 2016), 2);
    add_object(create_gimmickmovingfloor1_1377(888, 1792), 2);
    add_object(create_gimmickmovingfloor2_1378(888, 1856), 2);
    add_object(create_gimmickmovingfloor2_1378(888, 1920), 2);
    add_object(create_gimmickmovingfloor2_1378(888, 1984), 2);
    add_object(create_gimmickmovingfloor2_1378(888, 2048), 2);
    add_object(create_gimmickmovingfloor3_1379(792, 1696), 2);
    add_object(create_gimmickmovingfloor2_1378(792, 1568), 2);
    add_object(create_gimmickmovingfloor2_1378(792, 1632), 2);
    add_object(create_gimmickmovingfloor3_1379(840, 1664), 2);
    add_object(create_gimmickmovingfloor2_1378(840, 1536), 2);
    add_object(create_gimmickmovingfloor2_1378(840, 1600), 2);
    add_object(create_gimmickmovingfloor2_1378(840, 1472), 2);
    add_object(create_gimmickmovingfloor2_1378(648, 1600), 2);
    add_object(create_gimmickmovingfloor3_1379(888, 1632), 2);
    add_object(create_gimmickmovingfloor2_1378(888, 1440), 2);
    add_object(create_gimmickmovingfloor2_1378(888, 1504), 2);
    add_object(create_gimmickmovingfloor2_1378(888, 1568), 2);
    add_object(create_gimmickmovingfloor2_1378(696, 2112), 2);
    add_object(create_gimmickmovingfloor2_1378(792, 2048), 2);
    add_object(create_gimmickhangingswitch_1380(560, 1704), 2);
    add_object(create_gimmickhangingidleswitch_1381(561, 1704), 2);
    add_object(create_gimmickhangingmover_1382(384, 1424), 2);
    add_object(create_gimmickhangingidlemover_1383(385, 1424), 2);
    add_object(create_levellayer02_1362(384, 1664), 2);
    add_object(create_levellayer02_1362(320, 1664), 2);
    add_object(create_levellayer002_1384(320, 1536), 2);
    add_object(create_levellayer001_1361(320, 1504), 2);
    add_object(create_levellayer001_1361(384, 1504), 2);
    add_object(create_layerchangeto0_422(448, 1696), 2);
    add_object(create_layerchangeto0_422(376, 1400), 2);
    add_object(create_gimmickspinball_1299(1472, 2088), 2);
    add_object(create_levellayer02_1362(1472, 1888), 2);
    add_object(create_levellayer02_1362(1536, 1888), 2);
    add_object(create_levellayer001_1361(1536, 1792), 2);
    add_object(create_yellowspringup_451(1456, 2192), 2);
    add_object(create_gimmickhangingmover_1382(1520, 1688), 2);
    add_object(create_gimmickhangingidlemover_1383(1521, 1688), 2);
    add_object(create_layerchangeto0_422(1320, 1984), 2);
    add_object(create_layerchangeto0_422(1320, 1920), 2);
    add_object(create_gimmickhangingswitch_1380(976, 1704), 2);
    add_object(create_gimmickhangingidleswitch_1381(977, 1704), 2);
    add_object(create_layerchangeto0_422(1512, 1664), 2);
    add_object(create_gimmickrelicflippanel2_1366(1544, 1704), 2);
    add_object(create_levellayer015_1385(1536, 1856), 2);
    add_object(create_levellayer015_1385(1536, 1824), 2);
    add_object(create_levellayer001_1361(1472, 1792), 2);
    add_object(create_levellayer015_1385(1472, 1856), 2);
    add_object(create_levellayer015_1385(1472, 1824), 2);
    add_object(create_objectcrystal_296(285, 2266), 2);
    add_object(create_objectcrystal_296(341, 2266), 2);
    add_object(create_objectcrystal_296(421, 2370), 2);
    add_object(create_objectcrystal_296(421, 2442), 2);
    add_object(create_objectcrystal_296(309, 2538), 2);
    add_object(create_objectcrystal_296(261, 2538), 2);
    add_object(create_objectcrystal_296(213, 2538), 2);
    add_object(create_objectcrystal_296(301, 2658), 2);
    add_object(create_objectcrystal_296(349, 2650), 2);
    add_object(create_objectcrystal_296(397, 2658), 2);
    add_object(create_objectcrystal_296(85, 2258), 2);
    add_object(create_objectcrystal_296(117, 2298), 2);
    add_object(create_objectcrystal_296(157, 2322), 2);
    add_object(create_objectcrystal_296(85, 2642), 2);
    add_object(create_objectcrystal_296(117, 2682), 2);
    add_object(create_objectcrystal_296(157, 2706), 2);
    add_object(create_enemyiris_1307(1152, 1652), 2);
    add_object(create_enemyiris_1307(1264, 1652), 2);
    add_object(create_gimmickaxletunnel_1386(704, 2704), 2);
    add_object(create_monitorcrystals_341(1744, 1664), 2);
    add_object(create_objectcrystal_296(1389, 1722), 2);
    add_object(create_objectcrystal_296(1429, 1738), 2);
    add_object(create_objectcrystal_296(1253, 1674), 2);
    add_object(create_objectcrystal_296(1253, 1706), 2);
    add_object(create_objectcrystal_296(1197, 1674), 2);
    add_object(create_objectcrystal_296(1197, 1706), 2);
    add_object(create_monitor1up_427(1800, 1762), 2);
    add_object(create_gimmickrelicpanel_1302(704, 2960), 2);
    add_object(create_redspringup_457(688, 3056), 2);
    add_object(create_hazardspikesleft_1317(400, 2080), 2);
    add_object(create_enemyiris_1307(496, 2836), 2);
    add_object(create_enemyiris_1307(432, 2836), 2);
    add_object(create_switchpressureplate_769(600, 2544), 2);
    add_object(create_switchpressureplate_769(1020, 2704), 2);
    add_object(create_switchpressureplate_769(280, 2928), 2);
    add_object(create_switchpressureplate_769(328, 2674), 2);
    add_object(create_yellowspringleft_453(1176, 2688), 2);
    add_object(create_gimmickfireballspawner_1303(392, 2824), 2);
    add_object(create_enemyiris_1307(352, 2740), 2);
    add_object(create_objectpetal_319(1089, 2697), 2);
    add_object(create_objectpetal_319(1001, 2697), 2);
    add_object(create_monitorkeystone_579(1544, 2624), 2);
    add_object(create_monitorkeystone_579(1512, 2626), 2);
    add_object(create_monitorcrystals_341(1480, 2626), 2);
    add_object(create_yellowspringup_451(1224, 1328), 2);
    add_object(create_objectcodec_371(545, 172), 2);
    add_object(create_objectcrystal_296(997, 1234), 2);
    add_object(create_objectcrystal_296(997, 1298), 2);
    add_object(create_objectcrystal_296(997, 1266), 2);
    add_object(create_objectcrystal_296(1029, 1234), 2);
    add_object(create_objectcrystal_296(1029, 1298), 2);
    add_object(create_objectcrystal_296(1029, 1266), 2);
    add_object(create_objectcrystal_296(1061, 1234), 2);
    add_object(create_objectcrystal_296(1061, 1298), 2);
    add_object(create_objectcrystal_296(1061, 1266), 2);
    add_object(create_objectcrystal_296(853, 2842), 2);
    add_object(create_objectcrystal_296(853, 2866), 2);
    add_object(create_objectcrystal_296(853, 2890), 2);
    add_object(create_objectcrystal_296(765, 2994), 2);
    add_object(create_objectcrystal_296(741, 2994), 2);
    add_object(create_objectcrystal_296(669, 2994), 2);
    add_object(create_objectcrystal_296(645, 2994), 2);
    add_object(create_objectcrystal_296(1405, 1978), 2);
    add_object(create_objectcrystal_296(1477, 1978), 2);
    add_object(create_objectcrystal_296(1189, 1978), 2);
    add_object(create_objectcrystal_296(1221, 1978), 2);
    add_object(create_objectcrystal_296(1253, 1978), 2);
    add_object(create_objectcrystal_296(1285, 1978), 2);
    add_object(create_objectcrystal_296(1189, 1946), 2);
    add_object(create_objectcrystal_296(1221, 1946), 2);
    add_object(create_objectcrystal_296(1253, 1946), 2);
    add_object(create_objectcrystal_296(1285, 1946), 2);
    add_object(create_objectcrystal_296(1573, 458), 2);
    add_object(create_objectcrystal_296(1645, 458), 2);
    add_object(create_objectcrystal_296(1597, 434), 2);
    add_object(create_objectcrystal_296(1621, 434), 2);
    add_object(create_objectcrystal_296(1597, 458), 2);
    add_object(create_objectcrystal_296(1621, 458), 2);
    add_object(create_objectcrystal_296(2093, 450), 2);
    add_object(create_objectcrystal_296(2093, 418), 2);
    add_object(create_objectcrystal_296(2005, 410), 2);
    add_object(create_objectcrystal_296(689, 2474), 2);
    add_object(create_objectcrystal_296(721, 2474), 2);
    add_object(create_objectcrystal_296(689, 2442), 2);
    add_object(create_objectcrystal_296(721, 2442), 2);
    add_object(create_objectcrystal_296(689, 2410), 2);
    add_object(create_objectcrystal_296(721, 2410), 2);
    add_object(create_objectcrystal_296(657, 2474), 2);
    add_object(create_objectcrystal_296(657, 2442), 2);
    add_object(create_objectcrystal_296(657, 2410), 2);
    add_object(create_objectcrystal_296(753, 2474), 2);
    add_object(create_objectcrystal_296(753, 2442), 2);
    add_object(create_objectcrystal_296(753, 2410), 2);
    add_object(create_objectcrystal_296(689, 2506), 2);
    add_object(create_objectcrystal_296(721, 2506), 2);
    add_object(create_objectcrystal_296(657, 2506), 2);
    add_object(create_objectcrystal_296(753, 2506), 2);
    add_object(create_minibossrailing2_1289(624, 2400), 2);
    add_object(create_minibossrailing2_1289(624, 2448), 2);
    add_object(create_minibossrailing2_1289(784, 2400), 2);
    add_object(create_minibossrailing2_1289(784, 2448), 2);
    add_object(create_minibossbarrier_968(616, 2400), 2);
    add_object(create_minibossbarrier_968(616, 2448), 2);
    add_object(create_minibossbarrier_968(776, 2400), 2);
    add_object(create_minibossbarrier_968(776, 2448), 2);
    add_object(create_layerchangeto0_422(256, 1696), 2);
    add_object(create_minibossrailing2_1289(288, 1712), 2);
    add_object(create_minibossrailing2_1289(288, 1664), 2);
    add_object(create_minibossbarrier_968(280, 1664), 2);
    add_object(create_minibossbarrier_968(280, 1712), 2);
    add_object(create_laddertop_374(236, 1783), 2);
    add_object(create_minibossrailing2_1289(1720, 1744), 2);
    add_object(create_minibossbarrier_968(1712, 1744), 2);
    add_object(create_layerchangeswitch_421(520, 368), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-140, 332), 2);
    add_object(create_objectjumppad_1357(3264, 32), 2);
    add_object(create_shieldearth_331(-132, 340), 2);
    add_object(create_objectjumppad_1357(3264, 224), 2);
    add_object(create_shieldmagnetic_334(-76, 340), 2);
    add_object(create_shieldflamefront_333(-116, 348), 2);
    add_object(create_shieldwater_335(-84, 332), 2);
    add_object(create_objectcrystal_296(3245, 490), 2);
    add_object(create_objectjumppad_1357(3264, 432), 2);
    add_object(create_objectcrystal_296(3245, 538), 2);
    add_object(create_objectcrystal_296(3245, 586), 2);
    add_object(create_objectcrystal_296(3205, 42), 2);
    add_object(create_objectcrystal_296(3157, 50), 2);
    add_object(create_objectcrystal_296(3109, 66), 2);
    add_object(create_yellowspringleft_453(2312, 1168), 2);
    add_object(create_yellowspringleft_453(2312, 1136), 2);
    add_object(create_objectcrystal_296(2285, 1154), 2);
    add_object(create_objectcrystal_296(2285, 1186), 2);
    add_object(create_objectcrystal_296(2261, 1154), 2);
    add_object(create_objectcrystal_296(2261, 1186), 2);
    add_object(create_monitorwoodshield_342(1464, 625), 2);
    add_object(create_monitorcrystals_341(2784, 98), 2);
    add_object(create_objectpot_1309(2176, 244), 2);
    add_object(create_objectpot_1309(2048, 1188), 2);
    add_object(create_objectpot_1309(2096, 1092), 2);
    add_object(create_objectpot_1309(1296, 1188), 2);
    add_object(create_objectpot_1309(2120, 500), 2);
    add_object(create_objectpot_1309(2056, 500), 2);
    add_object(create_objectpot_1309(1176, 1780), 2);
    add_object(create_objectpot_1309(1192, 2036), 2);
    add_object(create_objectpot_1309(1304, 2036), 2);
    add_object(create_objectpot_1309(416, 1748), 2);
    add_object(create_objectpot_1309(344, 1750), 2);
    add_object(create_objectpot_1309(792, 2548), 2);
    add_object(create_cameratriggerboss_441(2584, -48), 2);
    add_object(create_objecttaostone_549(921, 1162), 2);
    add_object(create_objectcodec_371(706, 2373), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_rmbrick3_1255(1728, 784), 3);
    add_background_object(create_rmbrick3_1255(1728, 848), 3);
    add_background_object(create_rmbrick3_1255(1728, 880), 3);
    add_background_object(create_rmbrick3_1255(1728, 816), 3);
    add_background_object(create_rmentrywayleft3_1387(7272, 272), 3);
    add_background_object(create_rmentrywayleft3_1387(7272, 80), 3);
    add_background_object(create_rmentrywayleft3_1387(7272, 432), 3);
    add_background_object(create_rmbrick1_1245(-64, 256), 3);
    add_background_object(create_rmentrywayleft3_1387(64, 256), 3);
    add_background_object(create_rmbrick1_1245(-64, 1344), 3);
    add_background_object(create_rmentrywayleft3_1387(64, 1344), 3);
    add_background_object(create_rmbrick9_1262(384, 416), 3);
    add_background_object(create_rmbrick9_1262(448, 416), 3);
    add_background_object(create_loop2_1339(1728, 768), 3);
    add_background_object(create_loop8_1342(1728, 816), 3);
    add_background_object(create_loop8_1342(1728, 880), 3);
    add_background_object(create_loop1_1327(1664, 816), 3);
    add_background_object(create_rmbrick13_1240(1728, 944), 3);
    add_background_object(create_rmbrick13_1240(1664, 944), 3);
    add_background_object(create_rmplant1_1263(1968, 528), 3);
    add_background_object(create_rmplant1_1263(1968, 560), 3);
    add_background_object(create_rmplant2_1314(1992, 344), 3);
    add_background_object(create_rmplant1_1263(1992, 536), 3);
    add_background_object(create_rmplant1_1263(1984, 520), 3);
    add_background_object(create_rmplant1_1263(1568, 496), 3);
    add_background_object(create_rmplant1_1263(1568, 536), 3);
    add_background_object(create_rmplant1_1263(1624, 496), 3);
    add_background_object(create_rmplant1_1263(1624, 536), 3);
    add_background_object(create_rmplant1_1263(1624, 576), 3);
    add_background_object(create_rmplant1_1263(1136, 672), 3);
    add_background_object(create_rmplant1_1263(1136, 712), 3);
    add_background_object(create_rmplant1_1263(1096, 680), 3);
    add_background_object(create_rmplant1_1263(1096, 720), 3);
    add_background_object(create_rmplant1_1263(1096, 640), 3);
    add_background_object(create_rmplant1_1263(968, 680), 3);
    add_background_object(create_rmplant1_1263(2136, 360), 3);
    add_background_object(create_rmplant1_1263(2032, 312), 3);
    add_background_object(create_rmplant2_1314(1760, 912), 3);
    add_background_object(create_rmplant1_1263(1808, 888), 3);
    add_background_object(create_rmplant1_1263(1728, 936), 3);
    add_background_object(create_rmplant2_1314(984, 664), 3);
    add_background_object(create_rmplant1_1263(1024, 632), 3);
    add_background_object(create_rmbrick13_1240(64, 1344), 3);
    add_background_object(create_rmbrick13_1240(64, 256), 3);
    add_background_object(create_rmentrypurple2_1388(96, 272), 3);
    add_background_object(create_rmentryyellow2_1389(96, 1360), 3);
    add_background_object(create_rmbrick5_1260(576, 2048), 3);
    add_background_object(create_rmbrick5_1260(704, 2048), 3);
    add_background_object(create_rmbrick9_1262(768, 2048), 3);
    add_background_object(create_rmbrick9_1262(896, 2048), 3);
    add_background_object(create_rmbrick1_1245(576, 2080), 3);
    add_background_object(create_rmbrick1_1245(704, 2080), 3);
    add_background_object(create_rmbrick1_1245(832, 2080), 3);
    add_background_object(create_rmbrick1_1245(576, 2208), 3);
    add_background_object(create_rmbrick1_1245(704, 2208), 3);
    add_background_object(create_rmbrick1_1245(832, 2208), 3);
    add_background_object(create_rmbrick9_1262(640, 2048), 3);
    add_background_object(create_rmbrick5_1260(832, 2048), 3);
    add_background_object(create_rmbrick13_1240(576, 1632), 3);
    add_background_object(create_rmbrick13_1240(640, 1632), 3);
    add_background_object(create_rmbrick13_1240(704, 1632), 3);
    add_background_object(create_rmbrick13_1240(768, 1632), 3);
    add_background_object(create_rmbrick13_1240(832, 1632), 3);
    add_background_object(create_rmbrick13_1240(896, 1632), 3);
    add_background_object(create_rmbrick3_1255(576, 1632), 3);
    add_background_object(create_rmbrick1_1245(576, 1376), 3);
    add_background_object(create_rmbrick1_1245(704, 1376), 3);
    add_background_object(create_rmbrick1_1245(576, 1504), 3);
    add_background_object(create_rmbrick1_1245(704, 1504), 3);
    add_background_object(create_rmbrick1_1245(832, 1376), 3);
    add_background_object(create_rmbrick1_1245(832, 1504), 3);
    add_background_object(create_rmbrick15_1278(576, 1664), 3);
    add_background_object(create_rmbrick2_1232(512, 1632), 3);
    add_background_object(create_rmbrick13_1240(512, 1664), 3);
    add_background_object(create_rmbrick1_1245(320, 1536), 3);
    add_background_object(create_rmbrick13_1240(320, 1664), 3);
    add_background_object(create_rmbrick13_1240(384, 1664), 3);
    add_background_object(create_rmbrick9_1262(384, 1504), 3);
    add_background_object(create_rmbrick1_1245(320, 1216), 3);
    add_background_object(create_rmbrick13_1240(320, 1344), 3);
    add_background_object(create_rmbrick13_1240(384, 1344), 3);
    add_background_object(create_rmbrick9_1262(320, 1504), 3);
    add_background_object(create_rmbrick1_1245(1496, 1488), 3);
    add_background_object(create_rmbrick13_1240(1560, 1616), 3);
    add_background_object(create_rmbrick13_1240(1496, 1616), 3);
    add_background_object(create_rmbrick13_1240(960, 1664), 3);
    add_background_object(create_rmbrick4_1249(936, 1632), 3);
    add_background_object(create_rmbrick14_1252(936, 1664), 3);
    add_background_object(create_rmbrick2_1232(960, 1632), 3);
    add_background_object(create_rmbrick13_1240(1472, 1888), 3);
    add_background_object(create_rmbrick13_1240(1536, 1888), 3);
    add_background_object(create_rmbrick2_1232(1472, 1856), 3);
    add_background_object(create_rmbrick2_1232(1472, 1824), 3);
    add_background_object(create_rmbrick2_1232(1536, 1856), 3);
    add_background_object(create_rmbrick2_1232(1536, 1824), 3);
    add_background_object(create_rmbrick9_1262(1536, 1792), 3);
    add_background_object(create_rmbrick9_1262(1472, 1792), 3);
    add_background_object(create_rmplant2_1314(256, 1880), 3);
    add_background_object(create_rmplant1_1263(280, 1848), 3);
    add_background_object(create_rmplant1_1263(184, 1896), 3);
    add_background_object(create_rmplant1_1263(168, 1928), 3);
    add_background_object(create_rmplant1_1263(88, 1920), 3);
    add_background_object(create_rmplant2_1314(56, 1880), 3);
    add_background_object(create_gimmickaxletunnelscrew_1390(688, 2688), 3);
    add_background_object(create_rmbrick4_1249(1192, 2624), 3);
    add_background_object(create_rmbrick4_1249(1192, 2592), 3);
    add_background_object(create_rmbrick4_1249(1192, 2656), 3);
    add_background_object(create_rmbrick4_1249(1192, 2688), 3);
    add_background_object(create_rmbrick3_1255(1216, 2592), 3);
    add_background_object(create_rmbrick3_1255(1216, 2624), 3);
    add_background_object(create_rmbrick4_1249(1256, 2624), 3);
    add_background_object(create_rmbrick4_1249(1256, 2592), 3);
    add_background_object(create_rmbrick3_1255(1344, 2592), 3);
    add_background_object(create_rmbrick3_1255(1344, 2624), 3);
    add_background_object(create_rmbrick3_1255(1344, 2656), 3);
    add_background_object(create_rmbrick2_1232(1216, 2656), 3);
    add_background_object(create_rmbrick2_1232(1280, 2656), 3);
    add_background_object(create_rmbrick4_1249(1536, 1168), 3);
    add_background_object(create_rmbrick4_1249(1536, 1136), 3);
    add_background_object(create_rmbrick4_1249(1536, 1104), 3);
    add_background_object(create_rmbrick4_1249(1536, 1200), 3);
    add_background_object(create_rmbrick3_1255(1560, 1104), 3);
    add_background_object(create_rmbrick3_1255(1560, 1136), 3);
    add_background_object(create_rmbrick3_1255(1560, 1168), 3);
    add_background_object(create_rmbrick3_1255(1560, 1200), 3);
    add_background_object(create_rmbrick3_1255(1512, 1104), 3);
    add_background_object(create_rmbrick3_1255(1512, 1136), 3);
    add_background_object(create_rmbrick3_1255(1512, 1168), 3);
    add_background_object(create_rmbrick1_1245(1384, 1104), 3);
    add_background_object(create_rmbrick4_1249(1360, 1168), 3);
    add_background_object(create_rmbrick4_1249(1360, 1136), 3);
    add_background_object(create_rmbrick4_1249(1360, 1104), 3);
    add_background_object(create_rmplant2_1314(1256, 1088), 3);
    add_background_object(create_rmplant2_1314(1144, 1040), 3);
    add_background_object(create_rmplant2_1314(1032, 1064), 3);
    add_background_object(create_rmplant2_1314(848, 1040), 3);
    add_background_object(create_rmplant1_1263(960, 1080), 3);
    add_background_object(create_rmplant1_1263(1008, 1056), 3);
    add_background_object(create_rmplant1_1263(1312, 1048), 3);
    add_background_object(create_rmplant1_1263(952, 1224), 3);
    add_background_object(create_rmbrick2_1232(1536, 1072), 3);
    add_background_object(create_rmbrick1_1245(1216, 2464), 3);
    add_background_object(create_rmbrick2_1232(1152, 2560), 3);
    add_background_object(create_rmbrick3_1255(1344, 2560), 3);
    add_background_object(create_rmbrick8_1259(1280, 2592), 3);
    add_background_object(create_rmbrick8_1259(1280, 2624), 3);
    add_background_object(create_rmbrick4_1249(2240, 1136), 3);
    add_background_object(create_rmbrick4_1249(2240, 1168), 3);
    add_background_object(create_rmbrick3_1255(2264, 1168), 3);
    add_background_object(create_rmbrick3_1255(2264, 1136), 3);
    add_background_object(create_rmbrick4_1249(2304, 1136), 3);
    add_background_object(create_rmbrick4_1249(2304, 1168), 3);
    add_background_object(create_rmbrick4_1249(2240, 1200), 3);
    add_background_object(create_rmbrick2_1232(2264, 1200), 3);
    add_background_object(create_rmbrick2_1232(2328, 1200), 3);
    add_background_object(create_rmbrick2_1232(2328, 1168), 3);
    add_background_object(create_rmbrick2_1232(2328, 1136), 3);
    add_background_object(create_rmbrick1_1245(2264, 1008), 3);
    add_background_object(create_rmbrick4_1249(2240, 1040), 3);
    add_background_object(create_rmbrick4_1249(2240, 1072), 3);
    add_background_object(create_rmbrick4_1249(2240, 1104), 3);
    add_background_object(create_rmbrick2_1232(0, 384), 3);
    add_background_object(create_rmbrick5_1260(64, 384), 3);
    add_background_object(create_rmbrick2_1232(0, 1472), 3);
    add_background_object(create_rmbrick9_1262(64, 1472), 3);
    add_object(create_levellayer02_1362(448, 448), 3);
    add_background_object(create_rmplant1_1263(472, 416), 4);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_573(-216, 376), 5);
    add_background_object(create_edgeoverlay_513(2176, 672), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-83, 273), 5);
    add_object(create_playerskincarolbike_399(-112, 264), 5);
    add_object(create_playerskinmilla_463(-83, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-130, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_257(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_131(-120, 136), 5);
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
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_348(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_580(-248, 272), 5);
    add_object(create_effectsdust01_349(-383, 25), 5);
    add_object(create_hazardspikesup_1296(-208, 392), 5);
    add_object(create_hazardspikesdown_1316(-168, 392), 5);
    add_object(create_hazardspikesleft_1317(-128, 392), 5);
    add_object(create_hazardspikesright_1318(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(713, -400), 5);
    add_object(create_gimmickhangingmovingsensor_1391(849, -464), 5);
    add_object(create_gimmickhangingmovingbar_1392(880, -480), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2432, 367), 5);
    add_object(create_cameralimitbossleft_438(2256, 248), 5);
    add_object(create_cameralimitbossright_439(2927, 248), 5);
    add_object(create_cameralimitbosstop_440(2432, 72), 5);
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
    add_object(create_basementlight_1393(704, 2313), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 232), 5);
    add_object(create_playerdig_465(-56, 242), 5);
    add_object(create_playerskintorquearm_466(-88, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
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
    add_object(create_guiweaponslot_472(216, -40), 6);
    add_object(create_guiweaponslot_472(200, -40), 6);
    add_object(create_guiweaponslot_472(184, -40), 6);
    add_object(create_guiweaponslot_472(168, -40), 6);
    add_object(create_guiweaponslot_472(152, -40), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guicompass_1394(32, 120), 6);
    add_object(create_guitimer_581(216, 0), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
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
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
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
    loop_floorswitch_running = false;
    loop_floorswitch_index = 0;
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
    loop_relicpanel_running = false;
    loop_relicpanel_index = 0;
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
    loop_fireball_launcher_running = false;
    loop_fireball_launcher_index = 0;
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
    loop_pot_running = false;
    loop_pot_index = 0;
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
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_25, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_25, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_25, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_25, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_25, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_25, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_25, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_25, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_25, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_25, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_25, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_25, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_25, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_25, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_25, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_25, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_25, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_25, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_25, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_25, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_25, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_25, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_25, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_25, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_25, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_25, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_25, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_25, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_25, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_25, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_25, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_25, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_25, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_25, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_25, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_25, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_25, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_25, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_25, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_25, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_25, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_25, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_25, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_25, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_25, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1467_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_97_0 = loop_count;
    once_condition_56_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_13_25 = loop_count;
    not_always_449_13 = loop_count;
    once_condition_36_13 = false;
    not_always_1839_16 = loop_count;
    not_always_1486_25 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_1557_16 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_spawn_1 = true;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_1419_22 = loop_count;
    not_always_43_13 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1442_20 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    not_always_1414_25 = loop_count;
    not_always_1569_25 = loop_count;
    once_condition_54_13 = false;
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
    not_always_1536_25 = loop_count;
    not_always_130_0 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1459_13 = loop_count;
    not_always_1429_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1440_20 = loop_count;
    not_always_46_13 = loop_count;
    not_always_1400_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1443_20 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1464_13 = loop_count;
    not_always_746_13 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_actions_1 = true;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_816_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1439_20 = loop_count;
    not_always_1568_25 = loop_count;
    not_always_1458_13 = loop_count;
    not_always_12_25 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1466_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1662_25 = loop_count;
    not_always_1413_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1643_25 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_1422_22 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    once_condition_37_13 = false;
    not_always_555_13 = loop_count;
    not_always_556_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_activate_1 = false;
    not_always_99_0 = loop_count;
    not_always_1421_22 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_1441_20 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_1590_25 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    once_condition_1596_25 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_golem_miniboss_golem_explode_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    not_always_235_13 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    not_always_1456_13 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    not_always_541_13 = loop_count;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    not_always_180_8 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_1577_25 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    once_condition_1667_25 = false;
    not_always_66_0 = loop_count;
    not_always_1415_25 = loop_count;
    once_condition_50_13 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_golem_1 = true;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_55_13 = false;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_1668_25 = false;
    once_condition_65_13 = false;
    not_always_1555_25 = loop_count;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_5835()
{
    // event 1492_26
    {
        if (!(group_main_engine_1)) goto event_1492_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1539_instances.has_selection()) goto event_1492_26_end;
        levelhandcarfloor1_1541_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor1_1541_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!levelhandcarfloor1_1541_instances.has_selection()) goto event_1492_26_end;
        if (!check_not_overlap(levelhandcarfloor1_1541_instances, qualifier_7)) goto event_1492_26_end;
        for (ObjectIterator it(levelhandcarfloor1_1541_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1492_26_end: ;
}
void Frames::event_func_5836()
{
    // event 1493_26
    {
        if (!(group_main_engine_1)) goto event_1493_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1539_instances.has_selection()) goto event_1493_26_end;
        levelhandcarfloor2_1542_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor2_1542_instances); !it.end(); ++it) {
            if (((Active*)(*it))->overlaps_background()) { it.deselect(); continue; }
        }
        if (!levelhandcarfloor2_1542_instances.has_selection()) goto event_1493_26_end;
        if (!check_not_overlap(levelhandcarfloor2_1542_instances, qualifier_7)) goto event_1493_26_end;
        for (ObjectIterator it(levelhandcarfloor2_1542_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1493_26_end: ;
}
void Frames::event_func_5837()
{
    // event 1494_26
    {
        if (!(group_main_engine_1)) goto event_1494_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1539_instances.has_selection()) goto event_1494_26_end;
        levelhandcarfloor1_1541_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor1_1541_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!levelhandcarfloor1_1541_instances.has_selection()) goto event_1494_26_end;
        for (ObjectIterator it(levelhandcarfloor1_1541_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1494_26_end: ;
}
void Frames::event_func_5838()
{
    // event 1495_26
    {
        if (!(group_main_engine_1)) goto event_1495_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1539_instances.has_selection()) goto event_1495_26_end;
        levelhandcarfloor1_1541_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(levelhandcarfloor1_1541_instances, qualifier_7)) goto event_1495_26_end;
        for (ObjectIterator it(levelhandcarfloor1_1541_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1495_26_end: ;
}
void Frames::event_func_5839()
{
    // event 1496_26
    {
        if (!(group_main_engine_1)) goto event_1496_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1539_instances.has_selection()) goto event_1496_26_end;
        levelhandcarfloor2_1542_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor2_1542_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!levelhandcarfloor2_1542_instances.has_selection()) goto event_1496_26_end;
        for (ObjectIterator it(levelhandcarfloor2_1542_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1496_26_end: ;
}
void Frames::event_func_5840()
{
    // event 1497_26
    {
        if (!(group_main_engine_1)) goto event_1497_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1539_instances.has_selection()) goto event_1497_26_end;
        levelhandcarfloor2_1542_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(levelhandcarfloor2_1542_instances, qualifier_7)) goto event_1497_26_end;
        for (ObjectIterator it(levelhandcarfloor2_1542_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1497_26_end: ;
}
void Frames::event_func_5841()
{
    // event 1498_26
    {
        if (!(group_main_engine_1)) goto event_1498_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1539_instances.has_selection()) goto event_1498_26_end;
        levelhandcarfloor1_1541_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor1_1541_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (0))) { it.deselect(); continue; }
        }
        if (!levelhandcarfloor1_1541_instances.has_selection()) goto event_1498_26_end;
        for (ObjectIterator it(levelhandcarfloor1_1541_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1498_26_end: ;
}
void Frames::event_func_5842()
{
    // event 1499_26
    {
        if (!(group_main_engine_1)) goto event_1499_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!levelhandcar_1539_instances.has_selection()) goto event_1499_26_end;
        levelhandcarfloor2_1542_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor2_1542_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (0))) { it.deselect(); continue; }
        }
        if (!levelhandcarfloor2_1542_instances.has_selection()) goto event_1499_26_end;
        for (ObjectIterator it(levelhandcarfloor2_1542_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1499_26_end: ;
}
void Frames::loop_cart_floorcheck_26()
{
    event_func_5835();
    event_func_5836();
    event_func_5837();
    event_func_5838();
    event_func_5839();
    event_func_5840();
    event_func_5841();
    event_func_5842();
}
void Frames::event_func_5843()
{
    // event 1780_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1)) goto event_1780_26_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1780_26_end: ;
}
void Frames::loop_trigger_deactivate_boss_26()
{
    event_func_5843();
}
void Frames::event_func_5844()
{
    // event 1679_26
    {
        if (!(group_main_engine_1)) goto event_1679_26_end;
        enemyfirespitter_1509_instances.clear_selection();
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyfirespitter_1509_instances.has_selection()) goto event_1679_26_end;
        FrameObject * single_instance_1679_26_0; single_instance_1679_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyfirespitter_1509_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1679_26_0 == NULL)
                    single_instance_1679_26_0 = new_obj;
            }
        }
        if (single_instance_1679_26_0 == NULL) {
            single_instance_1679_26_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1679_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1679_26_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1679_26_0))->force_frame(((Active*)get_single(enemyfirespitter_1509_instances, default_active_instance))->alterables->values.get(0)*-1+20);
        for (ObjectIterator it(enemyfirespitter_1509_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1679_26_end: ;
}
void Frames::loop_spawndebris_26()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_5411();
    event_func_5844();
}
void Frames::event_func_5845()
{
    // event 1716_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1716_26_end;
        effectsexplosion01_326_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(-32, -32), 2);
            effectsexplosion01_326_instances.add_back();
        }
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(randrange_event(360), 0);
            ((Active*)*it)->set_x(((Active*)get_instance(backgroundwall_1420_instances, it.current_index, default_active_instance))->get_x()+(loop_destroy_wall_index%MathHelper()%6)*16);
            ((Active*)*it)->set_y(((Active*)get_instance(backgroundwall_1420_instances, it.current_index, default_active_instance))->get_y()+12+(loop_destroy_wall_index/MathHelper()/6)*16);
            ((Active*)*it)->force_speed(10+(loop_destroy_wall_index*2));
        }
        breakableruinspiece_1226_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_breakableruinspiece_1226(-32, -32), 1);
            breakableruinspiece_1226_instances.add_back();
        }
        for (ObjectIterator it(breakableruinspiece_1226_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (1+loop_destroy_wall_index/MathHelper()/4)*(loop_destroy_wall_index%MathHelper()%2*2-1));
            ((Active*)*it)->alterables->values.set(1, -9.0+loop_destroy_wall_index/MathHelper()/2);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(backgroundwall_1420_instances, it.current_index, default_active_instance))->get_x()+(loop_destroy_wall_index%MathHelper()%6)*16);
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(backgroundwall_1420_instances, it.current_index, default_active_instance))->get_y()+6+(loop_destroy_wall_index/MathHelper()/6)*16);
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
    }
    event_1716_26_end: ;
}
void Frames::event_func_5846()
{
    // event 1717_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1717_26_end;
        if (!((loop_destroy_wall_index) == (30))) goto event_1717_26_end;
        static FlatObjectList swap_1717_26;
        swap_1717_26.clear();
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            swap_1717_26.push_back(((Active*)*it));
        }
        breakableruinspiece_1226_instances.clear_selection();
        for (ObjectIterator it(breakableruinspiece_1226_instances); !it.end(); ++it) {
            swap_1717_26.push_back(((Active*)*it));
        }
        swap_position(swap_1717_26);
    }
    event_1717_26_end: ;
}
void Frames::loop_destroy_wall_26()
{
    event_func_5845();
    event_func_5846();
}
void Frames::event_func_5847()
{
    // event 1445_26
    {
        if (!(group_main_engine_1)) goto event_1445_26_end;
        gimmickrisingswingpiece_1530_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswingpiece_1530_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (loop_risingswing_index))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswingpiece_1530_instances.has_selection()) goto event_1445_26_end;
        gimmickrisingswing_1529_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswing_1529_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (((Active*)get_single(gimmickrisingswingpiece_1530_instances, default_active_instance))->alterables->values.get_int(1)))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswing_1529_instances.has_selection()) goto event_1445_26_end;
        for (ObjectIterator it(gimmickrisingswingpiece_1530_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, ((((Active*)get_single(gimmickrisingswing_1529_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_single(gimmickrisingswing_1529_instances, it.current_index, default_active_instance))->alterables->values.get(8))-((Active*)*it)->alterables->values.get(22)-(((Active*)*it)->alterables->values.get(22)*1.0*4))/MathHelper()/(4+1));
            ((Active*)*it)->set_x((((Active*)get_single(gimmickrisingswing_1529_instances, it.current_index, default_active_instance))->alterables->values.get(8)+((Active*)*it)->alterables->values.get(18)+((Active*)*it)->alterables->values.get(22))+(((Active*)*it)->alterables->values.get_int(8)*(((Active*)*it)->alterables->values.get(18)+((Active*)*it)->alterables->values.get(22))));
            ((Active*)*it)->alterables->values.set(19, ((((Active*)get_single(gimmickrisingswing_1529_instances, it.current_index, default_active_instance))->get_y()-((Active*)get_single(gimmickrisingswing_1529_instances, it.current_index, default_active_instance))->alterables->values.get(9))-((Active*)*it)->alterables->values.get(22)-(((Active*)*it)->alterables->values.get(22)*1.0*4))/MathHelper()/(4+1));
            ((Active*)*it)->set_y((((Active*)get_single(gimmickrisingswing_1529_instances, it.current_index, default_active_instance))->alterables->values.get(9)+((Active*)*it)->alterables->values.get(19)+((Active*)*it)->alterables->values.get(22))+(((Active*)*it)->alterables->values.get_int(8)*(((Active*)*it)->alterables->values.get(19)+((Active*)*it)->alterables->values.get(22))));
        }
    }
    event_1445_26_end: ;
}
void Frames::loop_risingswing_26()
{
    event_func_5847();
}
void Frames::event_func_5848()
{
    // event 1755_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1755_26_end;
        breakablerelicwall_1508_instances.clear_selection();
        for (ObjectIterator it(breakablerelicwall_1508_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (13))) { it.deselect(); continue; }
        }
        if (!breakablerelicwall_1508_instances.has_selection()) goto event_1755_26_end;
        FrameObject * single_instance_1755_26_0; single_instance_1755_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(breakablerelicwall_1508_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakablerelicwalldebris_1403(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1755_26_0 == NULL)
                    single_instance_1755_26_0 = new_obj;
            }
        }
        if (single_instance_1755_26_0 == NULL) {
            single_instance_1755_26_0 = add_object(create_breakablerelicwalldebris_1403(0, 0), 0);
            single_instance_1755_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1755_26_0))->force_frame(((Active*)get_single(breakablerelicwall_1508_instances, default_active_instance))->alterables->values.get(0)-1);
        ((Active*)((Active*)single_instance_1755_26_0))->alterables->values.set(0, ((Active*)get_single(breakablerelicwall_1508_instances, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_1755_26_0))->alterables->values.set(1, 0-((Active*)get_single(breakablerelicwall_1508_instances, default_active_instance))->alterables->values.get(0)+randrange_event(10)*0.1);
        for (ObjectIterator it(breakablerelicwall_1508_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1755_26_end: ;
}
void Frames::loop_ceiling_crush_26()
{
    event_func_5848();
}
void Frames::event_func_5849()
{
    // event 1802_26
    {
        if (!(group_main_engine_1)) goto event_1802_26_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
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
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_fadein_music_1000_138);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1802_26_end: ;
}
void Frames::loop_next_act_26()
{
    event_func_5849();
}
void Frames::event_func_5850()
{
    // event 2053_26
    {
        if (!(group_main_engine_1)) goto event_2053_26_end;
        if (!((global_values->get(4)) < (10))) goto event_2053_26_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage2_ogg_137, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2053_26_end: ;
}
void Frames::event_func_5851()
{
    // event 2054_26
    {
        if (!(group_main_engine_1)) goto event_2054_26_end;
        if (!((global_values->get(4)) >= (10))) goto event_2054_26_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage2b_ogg_139, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2054_26_end: ;
}
void Frames::loop_play_music_5_26()
{
    event_func_5850();
    event_func_5851();
}
void Frames::event_func_5852()
{
    // event 2055_26
    {
        if (!(group_main_engine_1)) goto event_2055_26_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_chase_ogg_140, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2055_26_end: ;
}
void Frames::loop_play_music_6_26()
{
    event_func_5852();
}
void Frames::event_func_5853()
{
    // event 2056_26
    {
        if (!(group_main_engine_1)) goto event_2056_26_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_outdoor_ogg_141, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2056_26_end: ;
}
void Frames::loop_play_music_7_26()
{
    event_func_5853();
}
void Frames::loop_wrapper_sound_hurt1_26(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_26(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_26(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_26(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_26(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_26(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_26(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_26(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_26(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_26(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_26(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_26(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_26(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_26(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_26(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_26(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_26(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_26(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_26(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_26(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_26(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_26(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_26(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_26(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_26();
}
void Frames::loop_wrapper_play_music_6_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_26();
}
void Frames::loop_wrapper_sound_go0_26(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_26(void * frame)
{
    ((Frames*)frame)->loop_play_music_7_26();
}
void Frames::loop_wrapper_sound_explode3_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_26(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_26(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_26(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_5854()
{
    // event 1665_26
    {
        if (!(group_main_engine_1)) goto event_1665_26_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(3)) > (0))) goto event_1665_26_end;
        if (!((((Active*)col_instance_2)->get_x()) < (((Active*)col_instance_1)->get_x()))) goto event_1665_26_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(3, ((Active*)col_instance_2)->alterables->values.get(3)*-1);
    }
    event_1665_26_end: ;
}
void Frames::event_func_5855()
{
    // event 1666_26
    {
        if (!(group_main_engine_1)) goto event_1666_26_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(3)) < (0))) goto event_1666_26_end;
        if (!((((Active*)col_instance_2)->get_x()) > (((Active*)col_instance_1)->get_x()))) goto event_1666_26_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(3, ((Active*)col_instance_2)->alterables->values.get(3)*-1);
    }
    event_1666_26_end: ;
}
void Frames::col_3_26()
{
    event_func_5854();
    event_func_5855();
}
void Frames::event_func_5856()
{
    // event 1862_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1862_26_end;
        if (!((((Active*)col_instance_2)->get_frame()) < (8))) goto event_1862_26_end;
        FrameObject * single_instance_1862_26_0; single_instance_1862_26_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_347(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1862_26_0 == NULL)
                single_instance_1862_26_0 = new_obj;
        }
        FrameObject * single_instance_1862_26_1; single_instance_1862_26_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1862_26_1 == NULL)
                single_instance_1862_26_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1862_26_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1862_26_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1862_26_0))->move_back();
        ((Active*)((Active*)single_instance_1862_26_1))->alterables->values.set(1, ((Active*)col_instance_2)->alterables->values.get(4));
    }
    event_1862_26_end: ;
}
