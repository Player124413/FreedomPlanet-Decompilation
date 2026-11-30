#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9497()
{
    // event 1627_37
    {
        if (!(group_main_engine_1)) goto event_1627_37_end;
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
        }
        minibossufobeam2_2378_instances.clear_selection();
        spread_value(minibossufobeam2_2378_instances, 1, 0);
        for (ObjectIterator it(bosssatellite_2376_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_x());
        }
    }
    event_1627_37_end: ;
}
void Frames::event_func_9498()
{
    // event 1856_37
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1856_37_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(4);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
    }
    event_1856_37_end: ;
}
void Frames::on_frame_38_start_events()
{
    event_func_4271();
    event_func_9490();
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
    event_func_9491();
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
    event_func_3406();
    event_func_2816();
    event_func_3407();
    event_func_3408();
    event_func_4123();
    event_func_4124();
    event_func_9492();
    event_func_9493();
    event_func_9494();
    event_func_9342();
    event_func_9495();
    event_func_9343();
    event_func_9496();
    event_func_9344();
    event_func_2817();
    event_func_2818();
    event_func_9497();
    event_func_9349();
    event_func_9350();
    event_func_9351();
    event_func_9352();
    event_func_9353();
    event_func_9354();
    event_func_9355();
    event_func_9356();
    event_func_9357();
    event_func_9358();
    event_func_9359();
    event_func_9360();
    event_func_9361();
    event_func_9362();
    event_func_4131();
    event_func_4132();
    event_func_4133();
    event_func_9498();
    event_func_4283();
    event_func_9364();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_38_init()
{
    index = 37;
    width = 14400;
    height = 2400;
    virtual_width = 14400;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_38_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &shipplatform2_2219_instances, &levelsbplatform1_2221_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &shipplatform2_2219_instances, &levelsbplatform1_2221_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &pushableblock4_2394_instances, NULL};
    qualifier_9.set(35, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyrotorbladedeath_2251_instances, &gimmickcannonbase_2323_instances, &enemyhoppermkii_2325_instances, &enemyrotorblade_2330_instances, &enemydrone_2347_instances, &bosssatellite_2376_instances, &enemydnacannon_2389_instances, NULL};
    qualifier_20.set(7, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_485_instances, &levelparallaxpiece4_486_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, &levelparallaxpiece7_781_instances, NULL};
    qualifier_0.set(8, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &minibossbarrier_968_instances, &switchdoor_752_instances, &switchplatform_2225_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &gimmickcannonbase_2323_instances, &breakablefloor1_1884_instances, &breakablefloor2_1885_instances, &sbloop2_2335_instances, &sbloop3_2336_instances, &sbloop5_2348_instances, &sbloop4_2349_instances, &sbloop6_2350_instances, &levelcrystalspike_2373_instances, &levelballtunnel2_2390_instances, &levelballtunnel3_2391_instances, &pushableblock4_2394_instances, &active_2395_instances, &active2_2396_instances, &active3_2397_instances, &active4_2398_instances, &sbloop7_2399_instances, NULL};
    qualifier_7.set(46, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_27_instances[] = {&levelballtunnel2_2390_instances, &levelballtunnel3_2391_instances, NULL};
    qualifier_27.set(2, &qualifier_27_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, &pushableblock4_2394_instances, NULL};
    qualifier_14.set(2, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &sbloop4_2349_instances, &active3_2397_instances, &active4_2398_instances, &sbloop7_2399_instances, NULL};
    qualifier_10.set(7, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &sbloop2_2335_instances, &sbloop3_2336_instances, &sbloop5_2348_instances, &sbloop6_2350_instances, &active_2395_instances, &active2_2396_instances, NULL};
    qualifier_11.set(9, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelsbplatform1_2221_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelsbplatform1_2221_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2164(0, -8), 0);
    add_background_object(create_levelparallaxpiece1_2166(0, 160), 0);
    add_background_object(create_levelparallaxpiece3_2168(0, 80), 0);
    add_background_object(create_levelparallaxpiece4_2169(0, 224), 0);
    add_background_object(create_levelparallaxpiece2_2170(0, 264), 0);
    add_background_object(create_levelparallaxpiece5_2171(0, 192), 0);
    add_background_object(create_levelparallaxpiece6_2172(8, 208), 0);
    add_background_object(create_levelparallaxzaoship_2246(128, 112), 0);
    add_background_object(create_levelparallaxpiece7_2173(0, 0), 0);
    add_background_object(create_sbblueshipbg_2362(8792, 160), 1);
    add_background_object(create_sbblueshipbg_2362(4264, 120), 1);
    add_background_object(create_sbblueshipbg_2362(2984, 120), 1);
    add_background_object(create_sbredshipbg2_2363(2952, 120), 1);
    add_background_object(create_sbredshipbg3_2364(2984, 120), 1);
    add_background_object(create_sbredshipbg2_2363(6856, 120), 1);
    add_background_object(create_sbredshipbg3_2364(6824, 120), 1);
    add_background_object(create_sbblueshipbg_2362(5544, 120), 1);
    add_background_object(create_sbblueshipbg_2362(7256, 0), 1);
    add_background_object(create_sbredshipbg2_2363(7224, 0), 1);
    add_background_object(create_sbredshipbg3_2364(7256, 0), 1);
    add_background_object(create_sbredshipbg2_2363(10104, 160), 1);
    add_background_object(create_sbredshipbg3_2364(10072, 160), 1);
    add_background_object(create_sbblueshipbg_2362(8536, 160), 1);
    add_object(create_levelfanblade_2365(3336, 720), 1);
    add_object(create_levelfanblade_2365(3336, 720), 1);
    add_object(create_levelfanblade_2365(3336, 720), 1);
    add_object(create_levelfanblade_2365(3336, 720), 1);
    add_object(create_levelfanblade_2365(3584, 720), 1);
    add_object(create_levelfanblade_2365(3584, 720), 1);
    add_object(create_levelfanblade_2365(3584, 720), 1);
    add_object(create_levelfanblade_2365(3584, 720), 1);
    add_object(create_levelfanblade_2365(3848, 648), 1);
    add_object(create_levelfanblade_2365(3848, 648), 1);
    add_object(create_levelfanblade_2365(3848, 648), 1);
    add_object(create_levelfanblade_2365(3848, 648), 1);
    add_object(create_levelfanblade_2365(4104, 648), 1);
    add_object(create_levelfanblade_2365(4104, 648), 1);
    add_object(create_levelfanblade_2365(4104, 648), 1);
    add_object(create_levelfanblade_2365(4104, 648), 1);
    add_object(create_levelfanblade_2365(3848, 416), 1);
    add_object(create_levelfanblade_2365(3848, 416), 1);
    add_object(create_levelfanblade_2365(3848, 416), 1);
    add_object(create_levelfanblade_2365(3848, 416), 1);
    add_object(create_levelfanblade_2365(4104, 416), 1);
    add_object(create_levelfanblade_2365(4104, 416), 1);
    add_object(create_levelfanblade_2365(4104, 416), 1);
    add_object(create_levelfanblade_2365(4104, 416), 1);
    add_object(create_sbbackeye_2366(6344, 400), 1);
    add_object(create_sbbackeye2_2367(6344, 400), 1);
    add_object(create_levelfanblade_2365(5896, 256), 1);
    add_object(create_levelfanblade_2365(5896, 256), 1);
    add_object(create_levelfanblade_2365(5896, 256), 1);
    add_object(create_levelfanblade_2365(5896, 256), 1);
    add_object(create_levelfanblade_2365(5632, 256), 1);
    add_object(create_levelfanblade_2365(5632, 256), 1);
    add_object(create_levelfanblade_2365(5632, 256), 1);
    add_object(create_levelfanblade_2365(5632, 256), 1);
    add_object(create_levelfanblade_2365(4872, 520), 1);
    add_object(create_levelfanblade_2365(4872, 520), 1);
    add_object(create_levelfanblade_2365(4872, 520), 1);
    add_object(create_levelfanblade_2365(4872, 520), 1);
    add_object(create_levelfanblade_2365(4616, 520), 1);
    add_object(create_levelfanblade_2365(4616, 520), 1);
    add_object(create_levelfanblade_2365(4616, 520), 1);
    add_object(create_levelfanblade_2365(4616, 520), 1);
    add_object(create_levelfanblade_2365(5384, 672), 1);
    add_object(create_levelfanblade_2365(5384, 672), 1);
    add_object(create_levelfanblade_2365(5384, 672), 1);
    add_object(create_levelfanblade_2365(5384, 672), 1);
    add_object(create_sbbackeye_2366(8304, 416), 1);
    add_object(create_sbbackeye2_2367(8304, 416), 1);
    add_object(create_levelfanblade_2365(8632, 320), 1);
    add_object(create_levelfanblade_2365(8632, 320), 1);
    add_object(create_levelfanblade_2365(8632, 320), 1);
    add_object(create_levelfanblade_2365(8632, 320), 1);
    add_object(create_levelfanblade_2365(8888, 240), 1);
    add_object(create_levelfanblade_2365(8888, 240), 1);
    add_object(create_levelfanblade_2365(8888, 240), 1);
    add_object(create_levelfanblade_2365(8888, 240), 1);
    add_object(create_sbbackeye_2366(9464, 584), 1);
    add_object(create_sbbackeye2_2367(9464, 584), 1);
    add_object(create_levelfanblade_2365(9400, 512), 1);
    add_object(create_levelfanblade_2365(9400, 512), 1);
    add_object(create_levelfanblade_2365(9400, 512), 1);
    add_object(create_levelfanblade_2365(9400, 512), 1);
    add_object(create_levelfanblade_2365(9656, 512), 1);
    add_object(create_levelfanblade_2365(9656, 512), 1);
    add_object(create_levelfanblade_2365(9656, 512), 1);
    add_object(create_levelfanblade_2365(9656, 512), 1);
    add_object(create_levelfanblade_2365(9400, 792), 1);
    add_object(create_levelfanblade_2365(9400, 792), 1);
    add_object(create_levelfanblade_2365(9400, 792), 1);
    add_object(create_levelfanblade_2365(9400, 792), 1);
    add_object(create_levelfanblade_2365(9656, 792), 1);
    add_object(create_levelfanblade_2365(9656, 792), 1);
    add_object(create_levelfanblade_2365(9656, 792), 1);
    add_object(create_levelfanblade_2365(9656, 792), 1);
    add_object(create_levelsbbgplatform_2259(375, 356), 1);
    add_object(create_levelsbbgplatform_2259(343, 356), 1);
    add_object(create_levelsbbgplatform_2259(311, 356), 1);
    add_object(create_levelsbbgplatform_2259(279, 356), 1);
    add_background_object(create_blimpcable2_2260(12880, 568), 2);
    add_background_object(create_blimpcable2_2260(13120, 504), 2);
    add_background_object(create_blimpcable2_2260(13088, 376), 2);
    add_background_object(create_blimpcable2_2260(12832, 376), 2);
    add_background_object(create_blimpcable2_2260(13104, 440), 2);
    add_background_object(create_sbironwall_2263(12792, 592), 2);
    add_background_object(create_sbironwall_2263(12536, 592), 2);
    add_background_object(create_sbironwall_2263(12792, 752), 2);
    add_background_object(create_sbironwall_2263(12536, 752), 2);
    add_background_object(create_sbironwall_2263(6896, 688), 2);
    add_background_object(create_sbironwall_2263(6784, 848), 2);
    add_background_object(create_sbwall_2271(7168, 560), 2);
    add_background_object(create_sbwallleft_2297(7152, 560), 2);
    add_background_object(create_sbbluecolumn_2368(4736, 664), 2);
    add_background_object(create_sbbluecolumn_2368(4816, 664), 2);
    add_background_object(create_sbbluecolumn_2368(4736, 600), 2);
    add_background_object(create_sbbluecolumn_2368(4816, 600), 2);
    add_background_object(create_sbbluecolumn_2368(4344, 816), 2);
    add_background_object(create_sbbluecolumn_2368(4424, 816), 2);
    add_background_object(create_sbbluecolumn_2368(5120, 816), 2);
    add_background_object(create_sbbluecolumn_2368(5200, 816), 2);
    add_background_object(create_sbbluecolumn_2368(4864, 304), 2);
    add_background_object(create_sbbluecolumn_2368(4944, 304), 2);
    add_background_object(create_sbbluecolumn_2368(4864, 240), 2);
    add_background_object(create_sbbluecolumn_2368(4944, 240), 2);
    add_background_object(create_sbbluecolumn_2368(4336, 432), 2);
    add_background_object(create_sbbluecolumn_2368(4560, 432), 2);
    add_background_object(create_sbbluecolumn_2368(4448, 432), 2);
    add_background_object(create_sbbluesupportbeam1_2369(4344, 280), 2);
    add_background_object(create_sbbluesupportbeam1_2369(4360, 216), 2);
    add_background_object(create_sbbluesupportbeam2_2370(3944, 728), 2);
    add_background_object(create_sbbluesupportbeam2_2370(3960, 792), 2);
    add_background_object(create_sbbluesupportbeam2_2370(3976, 856), 2);
    add_background_object(create_sbbluesupportbeam1_2369(3784, 856), 2);
    add_background_object(create_sbbluesupportbeam1_2369(3800, 792), 2);
    add_background_object(create_sbbluesupportbeam1_2369(3816, 728), 2);
    add_background_object(create_sbbluesupportbeam1_2369(6552, 176), 2);
    add_background_object(create_sbbluesupportbeam1_2369(6648, 176), 2);
    add_background_object(create_sbbluesupportbeam1_2369(6744, 176), 2);
    add_background_object(create_sbbluesupportbeam1_2369(6840, 176), 2);
    add_background_object(create_sbbluecolumn_2368(5504, 176), 2);
    add_background_object(create_sbbluecolumn_2368(5584, 176), 2);
    add_background_object(create_sbbluecolumn_2368(5504, 112), 2);
    add_background_object(create_sbbluecolumn_2368(5584, 112), 2);
    add_background_object(create_sbbrokenfloor_2275(6656, 344), 2);
    add_background_object(create_sbironwall_2263(9280, 976), 2);
    add_background_object(create_sbironwall_2263(9536, 976), 2);
    add_background_object(create_sbironwall_2263(9280, 816), 2);
    add_background_object(create_sbironwall_2263(9536, 816), 2);
    add_background_object(create_sbbluesupportbeam1_2369(6016, 552), 2);
    add_background_object(create_sbbluesupportbeam1_2369(6048, 424), 2);
    add_background_object(create_sbbluesupportbeam1_2369(6032, 488), 2);
    add_background_object(create_sbironwall_2263(9792, 976), 2);
    add_background_object(create_sbironwall_2263(10048, 976), 2);
    add_background_object(create_sbironwall_2263(9792, 816), 2);
    add_background_object(create_sbironwall_2263(10048, 816), 2);
    add_background_object(create_sbbrokenfloor_2275(10112, 816), 2);
    add_background_object(create_sbbrokenfloor_2275(9984, 816), 2);
    add_background_object(create_sbbrokenfloor_2275(9856, 816), 2);
    add_background_object(create_sbbluesupportbeam1_2369(7656, 352), 2);
    add_background_object(create_sbbluesupportbeam1_2369(7640, 416), 2);
    add_background_object(create_sbbluesupportbeam1_2369(7624, 480), 2);
    add_background_object(create_sbbluesupportbeam1_2369(7528, 352), 2);
    add_background_object(create_sbbluesupportbeam1_2369(7512, 416), 2);
    add_background_object(create_sbbluesupportbeam1_2369(7496, 480), 2);
    add_background_object(create_sbbluesupportbeam1_2369(7544, 288), 2);
    add_background_object(create_sbbluecolumn_2368(8288, 472), 2);
    add_background_object(create_sbbluecolumn_2368(8288, 408), 2);
    add_background_object(create_sbironwall_2263(8176, 816), 2);
    add_background_object(create_blimpcable2_2260(12816, 312), 2);
    add_background_object(create_blimpcable3_2268(12712, 504), 2);
    add_background_object(create_blimpcable3_2268(12712, 248), 2);
    add_background_object(create_blimpcable3_2268(12712, 312), 2);
    add_background_object(create_blimpcable3_2268(12712, 376), 2);
    add_background_object(create_blimpcable3_2268(12712, 440), 2);
    add_background_object(create_blimpcable2_2260(12800, 248), 2);
    add_background_object(create_blimpcable2_2260(13056, 248), 2);
    add_background_object(create_blimpcable3_2268(12968, 248), 2);
    add_background_object(create_blimpcable3_2268(12968, 312), 2);
    add_background_object(create_blimpcable3_2268(12968, 376), 2);
    add_background_object(create_blimpcable3_2268(12968, 440), 2);
    add_background_object(create_blimpcable3_2268(12968, 504), 2);
    add_background_object(create_blimpcable2_2260(13072, 312), 2);
    add_background_object(create_blimpcable2_2260(12848, 440), 2);
    add_background_object(create_blimpcable2_2260(12864, 504), 2);
    add_background_object(create_sbironwall_2263(12280, 752), 2);
    add_background_object(create_sbbluecolumn_2368(11976, 664), 2);
    add_background_object(create_sbbluecolumn_2368(11640, 664), 2);
    add_background_object(create_sbbluecolumn_2368(11640, 728), 2);
    add_background_object(create_sbbluecolumn_2368(11640, 792), 2);
    add_background_object(create_sbbluecolumn_2368(11640, 856), 2);
    add_background_object(create_sbbluecolumn_2368(11640, 920), 2);
    add_background_object(create_sbbluecolumn_2368(11640, 984), 2);
    add_background_object(create_sbbluecolumn_2368(11976, 728), 2);
    add_background_object(create_sbbluecolumn_2368(11976, 792), 2);
    add_background_object(create_sbbluecolumn_2368(11976, 856), 2);
    add_background_object(create_sbbluecolumn_2368(11976, 920), 2);
    add_background_object(create_sbbluecolumn_2368(11976, 984), 2);
    add_background_object(create_sbbluesupportbeam2_2370(3584, 240), 2);
    add_background_object(create_sbbluesupportbeam2_2370(3600, 304), 2);
    add_background_object(create_sbbluesupportbeam2_2370(3616, 368), 2);
    add_background_object(create_sbbluesupportbeam2_2370(3632, 432), 2);
    add_background_object(create_sbbluesupportbeam2_2370(3648, 496), 2);
    add_background_object(create_sbbluesupportbeam2_2370(3664, 560), 2);
    add_background_object(create_sbironwall_2263(5248, 112), 2);
    add_background_object(create_sbironwall_2263(5248, 272), 2);
    add_background_object(create_sbironwall_2263(5504, 112), 2);
    add_background_object(create_sbironwall_2263(5504, 272), 2);
    add_background_object(create_sbwallshadow_2267(8320, 816), 2);
    add_background_object(create_sbwallshadow_2267(9472, 832), 2);
    add_background_object(create_sbwallshadow_2267(9344, 832), 2);
    add_background_object(create_sbwallshadow_2267(9600, 832), 2);
    add_background_object(create_sbwallshadow_2267(9984, 832), 2);
    add_background_object(create_sbwallshadow_2267(9856, 832), 2);
    add_background_object(create_sbwallshadow_2267(10112, 832), 2);
    add_background_object(create_sbwallshadow_2267(12280, 752), 2);
    add_background_object(create_sbwallshadow_2267(12408, 752), 2);
    add_background_object(create_sbwallshadow_2267(12536, 752), 2);
    add_background_object(create_sbwallshadow_2267(12664, 752), 2);
    add_background_object(create_sbwallshadow_2267(12920, 688), 2);
    add_background_object(create_sbwallshadow_2267(12920, 816), 2);
    add_background_object(create_sbwallshadow_2267(12664, 736), 2);
    add_background_object(create_sbwallshadow_2267(12664, 720), 2);
    add_background_object(create_sbwallshadow_2267(12664, 704), 2);
    add_background_object(create_sbwallshadow_2267(5616, 112), 2);
    add_background_object(create_sbwallshadow_2267(5488, 112), 2);
    add_background_object(create_sbwallshadow_2267(5360, 112), 2);
    add_background_object(create_sbwallshadow_2267(5232, 112), 2);
    add_background_object(create_sbwallshadow_2267(6896, 688), 2);
    add_background_object(create_sbwallshadow_2267(6784, 848), 2);
    add_background_object(create_sbwallshadow_2267(6912, 848), 2);
    add_background_object(create_sbironwall_2263(5248, -48), 2);
    add_background_object(create_sbwallshadow_2267(5400, 96), 2);
    add_background_object(create_sbwallshadow_2267(5400, 80), 2);
    add_background_object(create_sbwallshadow_2267(5400, 64), 2);
    add_background_object(create_sbwallshadow_2267(5400, 48), 2);
    add_background_object(create_sbironwall_2263(8656, 112), 2);
    add_background_object(create_sbwallshadow_2267(8784, 112), 2);
    add_background_object(create_sbwallshadow_2267(8656, 128), 2);
    add_background_object(create_sbwallshadow_2267(8784, 128), 2);
    add_background_object(create_sbironwall_2263(8064, 48), 2);
    add_background_object(create_sbwallshadow_2267(8176, 48), 2);
    add_background_object(create_sbwallshadow_2267(8048, 48), 2);
    add_background_object(create_sbwallshadow_2267(8176, 64), 2);
    add_background_object(create_sbwallshadow_2267(8048, 64), 2);
    add_object(create_bosssatellitetop_2371(11832, 868), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(14600, -51), 2);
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
    add_object(create_hazardlightningradial2_2372(4512, 656), 2);
    add_object(create_hazardlightningradial2_2372(4608, 656), 2);
    add_object(create_hazardlightningradial2_2372(4824, 648), 2);
    add_object(create_hazardlightningradial2_2372(4920, 648), 2);
    add_object(create_hazardlightningradial2_2372(4920, 688), 2);
    add_object(create_switchplatformmask_2192(2864, -112), 2);
    add_object(create_levelcrystalspike_2373(-88, 1208), 2);
    add_object(create_hazardlightningradial2_2372(4640, 272), 2);
    add_object(create_hazardlightningradial2_2372(4736, 272), 2);
    add_object(create_gimmickspincup_2374(6124, 399), 2);
    add_object(create_gimmickspincup_2374(6124, 399), 2);
    add_object(create_gimmickspincup_2374(7004, 663), 2);
    add_object(create_gimmickspincup_2374(7004, 663), 2);
    add_object(create_hazardlightningradial2_2372(5280, 144), 2);
    add_object(create_hazardlightningradial2_2372(5376, 144), 2);
    add_object(create_hazardlightningradial2_2372(5472, 144), 2);
    add_object(create_bosssatellitethrusters_2375(11832, 864), 2);
    add_object(create_bosssatellite_2376(11832, 872), 2);
    add_object(create_bosssatellitearm_2377(11708, 872), 2);
    add_object(create_bosssatellitearm_2377(11732, 872), 2);
    add_object(create_bosssatellitearm_2377(11756, 872), 2);
    add_object(create_bosssatellitearm_2377(11780, 872), 2);
    add_object(create_bosssatellitearm_2377(11884, 872), 2);
    add_object(create_bosssatellitearm_2377(11908, 872), 2);
    add_object(create_bosssatellitearm_2377(11932, 872), 2);
    add_object(create_bosssatellitearm_2377(11956, 872), 2);
    add_object(create_minibossufobeam2_2378(12868, 1088), 2);
    add_object(create_minibossufobeam2_2378(12892, 1088), 2);
    add_object(create_minibossufobeam2_2378(12916, 1088), 2);
    add_object(create_minibossufobeam2_2378(12940, 1088), 2);
    add_object(create_minibossufobeam2_2378(12964, 1088), 2);
    add_object(create_minibossufobeam2_2378(12988, 1088), 2);
    add_object(create_minibossufobeam2_2378(13012, 1088), 2);
    add_object(create_minibossufobeam2_2378(13036, 1088), 2);
    add_object(create_minibossufobeam_1845(13016, 1032), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_sbwallleft_2297(6768, 240), 3);
    add_background_object(create_sbwallright_2294(6656, 240), 3);
    add_background_object(create_sbironwall_2263(7296, 752), 3);
    add_background_object(create_sbironwall_2263(7040, 688), 3);
    add_background_object(create_sbwallshadow_2267(7168, 752), 3);
    add_background_object(create_sbwallshadow_2267(7168, 768), 3);
    add_background_object(create_sbwallshadow_2267(7296, 752), 3);
    add_background_object(create_sbwallshadow_2267(7296, 768), 3);
    add_background_object(create_sbironwall_2263(12296, 304), 3);
    add_background_object(create_sbironwall_2263(12296, 464), 3);
    add_background_object(create_sbbigwall2_2270(11136, 624), 3);
    add_background_object(create_sbbigwall2_2270(11136, 880), 3);
    add_background_object(create_sbwall_2271(4352, 368), 3);
    add_background_object(create_sbbigwall_2272(4224, 496), 3);
    add_background_object(create_sbdeck8walkthru_2293(12296, 736), 3);
    add_background_object(create_sbdeck7walkthru_2292(12272, 736), 3);
    add_background_object(create_ship28_2200(9968, 1248), 3);
    add_background_object(create_sbdeck1_2273(8960, 856), 3);
    add_background_object(create_sbdeck1walkthru_2295(2944, 816), 3);
    add_background_object(create_sbironwall_2263(2832, 840), 3);
    add_background_object(create_sbsmallwall_2269(5504, 304), 3);
    add_background_object(create_sbsmallwall_2269(5504, 368), 3);
    add_background_object(create_sbbluesupportbeam2_2370(6624, 624), 3);
    add_background_object(create_sbbluesupportbeam2_2370(6688, 880), 3);
    add_background_object(create_sbironwall_2263(7424, 720), 3);
    add_background_object(create_sbironwall_2263(7296, 912), 3);
    add_background_object(create_sbironwall_2263(7040, 848), 3);
    add_background_object(create_sbironwall_2263(6144, 336), 3);
    add_background_object(create_sbironwall_2263(6144, 176), 3);
    add_background_object(create_sbwallright_2294(6656, 344), 3);
    add_background_object(create_sbwallleft_2297(6768, 344), 3);
    add_background_object(create_sbinnercurve3_2314(7024, 496), 3);
    add_background_object(create_sbironwall_2263(5888, 624), 3);
    add_background_object(create_sbwall_2271(4992, 880), 3);
    add_background_object(create_sbwall_2271(5120, 880), 3);
    add_background_object(create_sbironwall_2263(2096, 704), 3);
    add_background_object(create_blimpcable2_2260(3216, 568), 3);
    add_background_object(create_blimpcable3_2268(3112, 568), 3);
    add_background_object(create_blimpcable2_2260(2944, 568), 3);
    add_background_object(create_blimpcable3_2268(2840, 632), 3);
    add_background_object(create_blimpcable2_2260(2704, 632), 3);
    add_background_object(create_blimpcable3_2268(2584, 632), 3);
    add_background_object(create_blimpcable2_2260(1928, 728), 3);
    add_background_object(create_ship28_2200(2080, 1088), 3);
    add_background_object(create_ship28_2200(2000, 1120), 3);
    add_background_object(create_ship28_2200(2040, 1104), 3);
    add_background_object(create_sbbigwall_2272(1152, 688), 3);
    add_background_object(create_sbwall_2271(5248, 912), 3);
    add_background_object(create_blimpcable2_2260(13368, 408), 3);
    add_background_object(create_blimpcable3_2268(13240, 504), 3);
    add_background_object(create_shipfront1_2379(13320, 464), 3);
    add_background_object(create_sbshipfront_2277(13064, 624), 3);
    add_background_object(create_ship32_2278(1184, 280), 3);
    add_background_object(create_ship34_2279(1824, 280), 3);
    add_background_object(create_ship35_2280(1280, 280), 3);
    add_background_object(create_ship36_2281(1280, 440), 3);
    add_background_object(create_ship33_2282(1184, 440), 3);
    add_background_object(create_ship37_2283(1824, 440), 3);
    add_background_object(create_blimpcable1_2195(1264, 280), 3);
    add_background_object(create_quickbackdrop7_2284(1296, 440), 3);
    add_background_object(create_quickbackdrop8_2285(1296, 280), 3);
    add_background_object(create_ship35_2280(1536, 280), 3);
    add_background_object(create_ship36_2281(1536, 440), 3);
    add_background_object(create_quickbackdrop7_2284(1552, 440), 3);
    add_background_object(create_quickbackdrop8_2285(1552, 280), 3);
    add_background_object(create_ship35_2280(1808, 280), 3);
    add_background_object(create_ship36_2281(1808, 440), 3);
    add_background_object(create_blimpcable1_2195(1248, 344), 3);
    add_background_object(create_blimpcable1_2195(1232, 408), 3);
    add_background_object(create_blimpcable1_2195(1216, 472), 3);
    add_background_object(create_blimpcable1_2195(1200, 536), 3);
    add_background_object(create_blimpcable2_2260(1816, 280), 3);
    add_background_object(create_blimpcable2_2260(1832, 344), 3);
    add_background_object(create_blimpcable2_2260(1848, 408), 3);
    add_background_object(create_blimpcable2_2260(1864, 472), 3);
    add_background_object(create_blimpcable2_2260(1880, 536), 3);
    add_background_object(create_blimpcable2_2260(1288, 280), 3);
    add_background_object(create_blimpcable2_2260(1304, 344), 3);
    add_background_object(create_blimpcable2_2260(1320, 408), 3);
    add_background_object(create_blimpcable2_2260(1336, 472), 3);
    add_background_object(create_blimpcable2_2260(1352, 536), 3);
    add_background_object(create_blimpcable2_2260(1544, 280), 3);
    add_background_object(create_blimpcable2_2260(1560, 344), 3);
    add_background_object(create_blimpcable2_2260(1576, 408), 3);
    add_background_object(create_blimpcable2_2260(1592, 472), 3);
    add_background_object(create_blimpcable2_2260(1608, 536), 3);
    add_background_object(create_sbdeck1_2273(1024, 664), 3);
    add_background_object(create_sbdeck1_2273(1152, 664), 3);
    add_background_object(create_sbwall_2271(1024, 688), 3);
    add_background_object(create_sbdeck1_2273(1280, 664), 3);
    add_background_object(create_sbdeck4_2313(13192, 504), 3);
    add_background_object(create_sbwallslope4_2312(13216, 528), 3);
    add_background_object(create_sbwall_2271(13192, 560), 3);
    add_background_object(create_sbwall_2271(1920, 976), 3);
    add_background_object(create_blimpcable1_2195(1184, 600), 3);
    add_background_object(create_blimpcable2_2260(1368, 600), 3);
    add_background_object(create_blimpcable3_2268(1280, 600), 3);
    add_background_object(create_blimpcable2_2260(1624, 600), 3);
    add_background_object(create_blimpcable2_2260(1896, 600), 3);
    add_background_object(create_sbwall_2271(12536, 560), 3);
    add_background_object(create_sbdeck1_2273(12536, 536), 3);
    add_background_object(create_sbwall_2271(12664, 560), 3);
    add_background_object(create_sbdeck1_2273(12664, 536), 3);
    add_background_object(create_sbwall_2271(13064, 560), 3);
    add_background_object(create_sbdeck1_2273(13064, 536), 3);
    add_background_object(create_blimpcable3_2268(1536, 600), 3);
    add_background_object(create_blimpcable3_2268(1808, 600), 3);
    add_background_object(create_sbwallleft_2297(1008, 688), 3);
    add_background_object(create_sbwall_2271(12936, 560), 3);
    add_background_object(create_sbdeck1_2273(12936, 536), 3);
    add_background_object(create_sbwallright_2294(1920, 752), 3);
    add_background_object(create_sbdeck8_2296(1920, 728), 3);
    add_background_object(create_sbwall_2271(1280, 816), 3);
    add_background_object(create_sbwall_2271(1152, 880), 3);
    add_background_object(create_sbwall_2271(1152, 816), 3);
    add_background_object(create_sbwall_2271(1408, 816), 3);
    add_background_object(create_sbwall_2271(1536, 752), 3);
    add_background_object(create_sbwallleft_2297(1136, 752), 3);
    add_background_object(create_sbwallleft_2297(1136, 816), 3);
    add_background_object(create_sbwallleft_2297(1136, 880), 3);
    add_background_object(create_ship23_2300(1040, 752), 3);
    add_background_object(create_sbwall_2271(1152, 1008), 3);
    add_background_object(create_sbwall_2271(1152, 944), 3);
    add_background_object(create_sbwall_2271(1280, 1008), 3);
    add_background_object(create_sbwall_2271(1408, 1008), 3);
    add_background_object(create_sbwallleft_2297(1136, 944), 3);
    add_background_object(create_sbwallleft_2297(1136, 1008), 3);
    add_background_object(create_sbwall_2271(1536, 816), 3);
    add_background_object(create_sbwall_2271(1536, 976), 3);
    add_background_object(create_sbwall_2271(1664, 976), 3);
    add_background_object(create_sbdeck1_2273(1664, 728), 3);
    add_background_object(create_sbwall_2271(1792, 976), 3);
    add_background_object(create_sbdeck1_2273(1792, 728), 3);
    add_background_object(create_blimpcable3_2268(1536, 664), 3);
    add_background_object(create_blimpcable2_2260(1640, 664), 3);
    add_background_object(create_blimpcable3_2268(1808, 664), 3);
    add_background_object(create_blimpcable2_2260(1912, 664), 3);
    add_background_object(create_ship32_2278(12616, -72), 3);
    add_background_object(create_ship34_2279(13256, -72), 3);
    add_background_object(create_ship35_2280(12712, -72), 3);
    add_background_object(create_ship36_2281(12712, 88), 3);
    add_background_object(create_ship33_2282(12616, 88), 3);
    add_background_object(create_ship37_2283(13256, 88), 3);
    add_background_object(create_quickbackdrop7_2284(12728, 88), 3);
    add_background_object(create_quickbackdrop8_2285(12728, -72), 3);
    add_background_object(create_ship35_2280(12968, -72), 3);
    add_background_object(create_ship36_2281(12968, 88), 3);
    add_background_object(create_quickbackdrop7_2284(12984, 88), 3);
    add_background_object(create_quickbackdrop8_2285(12984, -72), 3);
    add_background_object(create_ship35_2280(13240, -72), 3);
    add_background_object(create_ship36_2281(13240, 88), 3);
    add_background_object(create_blimpcable2_2260(12720, -72), 3);
    add_background_object(create_blimpcable2_2260(12736, -8), 3);
    add_background_object(create_blimpcable2_2260(12752, 56), 3);
    add_background_object(create_blimpcable2_2260(12768, 120), 3);
    add_background_object(create_blimpcable2_2260(12784, 184), 3);
    add_background_object(create_blimpcable2_2260(12976, -72), 3);
    add_background_object(create_blimpcable2_2260(12992, -8), 3);
    add_background_object(create_blimpcable2_2260(13008, 56), 3);
    add_background_object(create_blimpcable2_2260(13024, 120), 3);
    add_background_object(create_blimpcable2_2260(13040, 184), 3);
    add_background_object(create_blimpcable3_2268(13240, 248), 3);
    add_background_object(create_sbdeck7_2301(1384, 728), 3);
    add_background_object(create_sbdeck7_2301(1000, 664), 3);
    add_background_object(create_sbwall_2271(1920, 1040), 3);
    add_background_object(create_sbwall_2271(12664, 624), 3);
    add_background_object(create_sbwall_2271(12936, 624), 3);
    add_background_object(create_sbwall_2271(1536, 1040), 3);
    add_background_object(create_sbwall_2271(1664, 1040), 3);
    add_background_object(create_sbwall_2271(1792, 1040), 3);
    add_background_object(create_blimpcable3_2268(13240, 312), 3);
    add_background_object(create_blimpcable3_2268(13240, 376), 3);
    add_background_object(create_blimpcable3_2268(13240, 440), 3);
    add_background_object(create_sbdeck10_2308(13320, 440), 3);
    add_background_object(create_blimpcable2_2260(13248, -72), 3);
    add_background_object(create_blimpcable2_2260(13264, -8), 3);
    add_background_object(create_blimpcable2_2260(13280, 56), 3);
    add_background_object(create_blimpcable2_2260(13296, 120), 3);
    add_background_object(create_blimpcable2_2260(13312, 184), 3);
    add_background_object(create_blimpcable2_2260(13328, 248), 3);
    add_background_object(create_blimpcable2_2260(13344, 312), 3);
    add_background_object(create_blimpcable2_2260(13360, 376), 3);
    add_background_object(create_shipbottomsail_2199(1328, 1208), 3);
    add_background_object(create_shipbottomsail_2199(1624, 1168), 3);
    add_background_object(create_shipbottomsail_2199(1704, 1144), 3);
    add_background_object(create_shipbottomsail_2199(1392, 1184), 3);
    add_background_object(create_shipbottomsail_2199(1136, 1184), 3);
    add_background_object(create_shipbottomsail_2199(1448, 1144), 3);
    add_background_object(create_ship26_2207(1200, 1272), 3);
    add_background_object(create_ship26_2207(1264, 1264), 3);
    add_background_object(create_ship26_2207(1328, 1256), 3);
    add_background_object(create_ship26_2207(1392, 1248), 3);
    add_background_object(create_ship26_2207(1456, 1240), 3);
    add_background_object(create_ship26_2207(1520, 1232), 3);
    add_background_object(create_ship26_2207(1584, 1224), 3);
    add_background_object(create_ship28_2200(1880, 1168), 3);
    add_background_object(create_ship27_2208(1648, 1208), 3);
    add_background_object(create_ship28_2200(1920, 1152), 3);
    add_background_object(create_ship28_2200(1960, 1136), 3);
    add_background_object(create_ship26_2207(1136, 1280), 3);
    add_background_object(create_shipthrusterfront_2210(1392, 1216), 3);
    add_background_object(create_shipthrusterend_2211(1008, 1216), 3);
    add_background_object(create_shipthrustermid_2213(1104, 1216), 3);
    add_background_object(create_shipbottomsailshadow_2214(1336, 1104), 3);
    add_background_object(create_shipthrusterend_2211(1008, 1048), 3);
    add_background_object(create_sbwallleft_2297(1136, 1040), 3);
    add_background_object(create_sbwall_2271(1152, 1040), 3);
    add_background_object(create_sbwall_2271(1280, 1040), 3);
    add_background_object(create_sbwall_2271(1408, 1040), 3);
    add_background_object(create_shipthrustermid_2213(1104, 1048), 3);
    add_background_object(create_shipthrusterfront_2210(1392, 1048), 3);
    add_background_object(create_shipbottomsail_2199(1392, 1144), 3);
    add_background_object(create_shipbottomsail_2199(1136, 1144), 3);
    add_background_object(create_sbinnercurve1_2305(-384, 1384), 3);
    add_background_object(create_sbinnercurve3_2314(-512, 1256), 3);
    add_background_object(create_sbinnercurve4_2309(-256, 1384), 3);
    add_background_object(create_sboutercurve1_2380(4544, 688), 3);
    add_background_object(create_sboutercurve2_2381(4608, 688), 3);
    add_background_object(create_sboutercurve3_2382(4544, 752), 3);
    add_background_object(create_sboutercurve4_2304(4608, 752), 3);
    add_background_object(create_sbinnercurve2_2358(-256, 1256), 3);
    add_background_object(create_sbdeck1_2273(4096, 920), 3);
    add_background_object(create_sbwall_2271(4736, 752), 3);
    add_background_object(create_sbwall_2271(4736, 816), 3);
    add_background_object(create_sbdeck1_2273(4736, 728), 3);
    add_background_object(create_sbwall_2271(-384, 1320), 3);
    add_background_object(create_sbwall_2271(-384, 1256), 3);
    add_background_object(create_sbwall_2271(4736, 560), 3);
    add_background_object(create_sbwall_2271(4480, 560), 3);
    add_background_object(create_sbwall_2271(4224, 624), 3);
    add_background_object(create_sbdeck1_2273(3968, 920), 3);
    add_background_object(create_sbdeck1_2273(4224, 920), 3);
    add_background_object(create_sbinnercurve1_2305(4608, 752), 3);
    add_background_object(create_sbinnercurve4_2309(4480, 624), 3);
    add_background_object(create_sbwall_2271(4864, 560), 3);
    add_background_object(create_sbwall_2271(4992, 560), 3);
    add_background_object(create_sbwall_2271(5120, 560), 3);
    add_background_object(create_sbwall_2271(5120, 624), 3);
    add_background_object(create_sbwall_2271(5120, 688), 3);
    add_background_object(create_sboutercurve1_2380(4928, 688), 3);
    add_background_object(create_sboutercurve2_2381(4992, 688), 3);
    add_background_object(create_sboutercurve3_2382(4928, 752), 3);
    add_background_object(create_sboutercurve4_2304(4992, 752), 3);
    add_background_object(create_sbwall_2271(4736, 496), 3);
    add_background_object(create_sbwall_2271(4608, 496), 3);
    add_background_object(create_sbwall_2271(4480, 496), 3);
    add_background_object(create_sbinnercurve3_2314(4992, 624), 3);
    add_background_object(create_sbinnercurve2_2358(4864, 752), 3);
    add_background_object(create_sbwall_2271(5120, 752), 3);
    add_background_object(create_sbdeck1_2273(4992, 880), 3);
    add_background_object(create_sbdeck1_2273(5120, 880), 3);
    add_background_object(create_sbdeck1_2273(5248, 896), 3);
    add_background_object(create_sbwall_2271(4992, 496), 3);
    add_background_object(create_sbwall_2271(4864, 496), 3);
    add_background_object(create_sbwall_2271(3968, 944), 3);
    add_background_object(create_sbwall_2271(4096, 944), 3);
    add_background_object(create_sbwall_2271(4224, 944), 3);
    add_background_object(create_sbwall_2271(4480, 880), 3);
    add_background_object(create_sbwall_2271(4608, 880), 3);
    add_background_object(create_sbwall_2271(4608, 944), 3);
    add_background_object(create_sbwall_2271(4992, 944), 3);
    add_background_object(create_sbwall_2271(5376, 880), 3);
    add_background_object(create_sbwall_2271(5376, 944), 3);
    add_background_object(create_sbdeck1_2273(5376, 880), 3);
    add_background_object(create_sbwall_2271(5120, 496), 3);
    add_background_object(create_sbwall_2271(5248, 496), 3);
    add_background_object(create_sbwall_2271(5504, 688), 3);
    add_background_object(create_sbwall_2271(5376, 432), 3);
    add_background_object(create_sbwall_2271(5248, 432), 3);
    add_background_object(create_sbwallright_2294(5200, 688), 3);
    add_background_object(create_sbwallright_2294(5232, 752), 3);
    add_background_object(create_sbwallright_2294(5200, 560), 3);
    add_background_object(create_sbwallright_2294(5232, 624), 3);
    add_background_object(create_sbwallleft_2297(5488, 688), 3);
    add_background_object(create_sbwallleft_2297(5488, 752), 3);
    add_background_object(create_sbwallleft_2297(5488, 816), 3);
    add_background_object(create_sbsigndown_2216(2840, -168), 3);
    add_background_object(create_sbwall_2271(3968, 1008), 3);
    add_background_object(create_sbwall_2271(4096, 1008), 3);
    add_background_object(create_sbwall_2271(4224, 1008), 3);
    add_background_object(create_sbrotorbladetunnel_2303(4192, 984), 3);
    add_background_object(create_sbbluecolumn_2368(-216, 1448), 3);
    add_background_object(create_sbdeck8_2296(12792, 536), 3);
    add_background_object(create_sbdeck7_2301(12912, 536), 3);
    add_background_object(create_sbwallright_2294(12792, 560), 3);
    add_background_object(create_sbwallright_2294(12776, 624), 3);
    add_background_object(create_sbwallleft_2297(12920, 560), 3);
    add_background_object(create_sbwallleft_2297(12920, 624), 3);
    add_background_object(create_sbwall_2271(12920, 752), 3);
    add_background_object(create_sbwallleft_2297(12920, 752), 3);
    add_background_object(create_sbwallright_2294(13048, 752), 3);
    add_background_object(create_sbwall_2271(12920, 880), 3);
    add_background_object(create_sbwall_2271(12792, 880), 3);
    add_background_object(create_sbwall_2271(12664, 880), 3);
    add_background_object(create_sbwallright_2294(13048, 880), 3);
    add_background_object(create_sbdeck8_2296(12984, 880), 3);
    add_background_object(create_sboutercurve4_2304(12728, 688), 3);
    add_background_object(create_sbsmallwall_2269(12664, 688), 3);
    add_background_object(create_sbwall_2271(12536, 880), 3);
    add_background_object(create_sbwall_2271(12664, 944), 3);
    add_background_object(create_sbwall_2271(12536, 944), 3);
    add_background_object(create_sbbigwall_2272(1920, 816), 3);
    add_background_object(create_sbbigwall_2272(1664, 752), 3);
    add_background_object(create_sbbigwall_2272(1280, 880), 3);
    add_background_object(create_sbdeck1_2273(8832, 856), 3);
    add_background_object(create_sbwall_2271(12408, 560), 3);
    add_background_object(create_sbdeck1_2273(12408, 536), 3);
    add_background_object(create_sbdeck1_2273(12856, 880), 3);
    add_background_object(create_sbshipfront_2277(12792, 944), 3);
    add_background_object(create_sbwall_2271(12408, 880), 3);
    add_background_object(create_sbdeck1_2273(12472, 880), 3);
    add_background_object(create_sbdeck1_2273(12600, 880), 3);
    add_background_object(create_sbdeck1_2273(12728, 880), 3);
    add_background_object(create_ship29_2209(2104, 1104), 3);
    add_background_object(create_sbwall_2271(2304, 944), 3);
    add_background_object(create_sbwall_2271(2048, 1040), 3);
    add_background_object(create_sbwall_2271(1408, 752), 3);
    add_background_object(create_sbbigwall_2272(1536, 880), 3);
    add_background_object(create_sbbigwall_2272(2176, 816), 3);
    add_background_object(create_sbwall_2271(2304, 1008), 3);
    add_background_object(create_sbdeck1_2273(1536, 728), 3);
    add_background_object(create_sbwall_2271(1792, 880), 3);
    add_background_object(create_sbwall_2271(1792, 944), 3);
    add_background_object(create_sbwall_2271(1920, 944), 3);
    add_background_object(create_sbdeck1_2273(1920, 792), 3);
    add_background_object(create_sbdeck1_2273(2048, 792), 3);
    add_background_object(create_sbbigwall_2272(2048, 944), 3);
    add_background_object(create_sbdeck7_2301(1896, 792), 3);
    add_background_object(create_sbdeck1_2273(2176, 792), 3);
    add_background_object(create_sbdeck1_2273(2432, 600), 3);
    add_background_object(create_sbwall_2271(2176, 1040), 3);
    add_background_object(create_sbwall_2271(2304, 1040), 3);
    add_background_object(create_sbdeck8_2296(1408, 664), 3);
    add_background_object(create_sbwallright_2294(1408, 688), 3);
    add_background_object(create_sbdeck1_2273(1408, 728), 3);
    add_background_object(create_sbinnercurve1_2305(2304, 688), 3);
    add_background_object(create_sbdeck11_2310(2304, 664), 3);
    add_background_object(create_sbwall_2271(2432, 624), 3);
    add_background_object(create_sbbigwall_2272(2432, 816), 3);
    add_background_object(create_sbwall_2271(2432, 688), 3);
    add_background_object(create_sbwall_2271(2432, 752), 3);
    add_background_object(create_sbbigwall_2272(2560, 688), 3);
    add_background_object(create_sbbigwall_2272(2688, 816), 3);
    add_background_object(create_sbwall_2271(2816, 688), 3);
    add_background_object(create_sbwall_2271(2816, 752), 3);
    add_background_object(create_sbwallright_2294(2560, 624), 3);
    add_background_object(create_sbdeck8_2296(2560, 600), 3);
    add_background_object(create_sbdeck1_2273(2560, 664), 3);
    add_background_object(create_sbdeck1_2273(2688, 664), 3);
    add_background_object(create_sbdeck7_2301(2536, 664), 3);
    add_background_object(create_sbbigwall_2272(2944, 624), 3);
    add_background_object(create_sbdeck8_2296(2944, 664), 3);
    add_background_object(create_sbwallleft_2297(2928, 624), 3);
    add_background_object(create_sbdeck1_2273(2816, 664), 3);
    add_background_object(create_sbdeck1_2273(2944, 600), 3);
    add_background_object(create_sbdeck7_2301(2920, 600), 3);
    add_background_object(create_sbdeck1_2273(3072, 600), 3);
    add_background_object(create_sbbigwall_2272(2944, 944), 3);
    add_background_object(create_sbdeck1_2273(3072, 920), 3);
    add_background_object(create_sbwallright_2294(2944, 752), 3);
    add_background_object(create_sbwallright_2294(2944, 816), 3);
    add_background_object(create_sbwallright_2294(2944, 880), 3);
    add_background_object(create_sbdeck1_2273(2944, 920), 3);
    add_background_object(create_sbwall_2271(3200, 624), 3);
    add_background_object(create_sbwall_2271(3200, 688), 3);
    add_background_object(create_sbdeck1_2273(3200, 600), 3);
    add_background_object(create_sbdeck8_2296(3328, 600), 3);
    add_background_object(create_sbwallright_2294(3328, 624), 3);
    add_background_object(create_sbwallright_2294(3328, 688), 3);
    add_background_object(create_ship32_2278(2488, 184), 3);
    add_background_object(create_ship34_2279(3128, 184), 3);
    add_background_object(create_ship35_2280(2584, 184), 3);
    add_background_object(create_ship36_2281(2584, 344), 3);
    add_background_object(create_ship33_2282(2488, 344), 3);
    add_background_object(create_ship37_2283(3128, 344), 3);
    add_background_object(create_quickbackdrop7_2284(2600, 344), 3);
    add_background_object(create_quickbackdrop8_2285(2600, 184), 3);
    add_background_object(create_ship35_2280(2840, 184), 3);
    add_background_object(create_ship36_2281(2840, 344), 3);
    add_background_object(create_quickbackdrop7_2284(2856, 344), 3);
    add_background_object(create_quickbackdrop8_2285(2856, 184), 3);
    add_background_object(create_ship35_2280(3112, 184), 3);
    add_background_object(create_ship36_2281(3112, 344), 3);
    add_background_object(create_blimpcable2_2260(3120, 184), 3);
    add_background_object(create_blimpcable2_2260(3136, 248), 3);
    add_background_object(create_blimpcable2_2260(3152, 312), 3);
    add_background_object(create_blimpcable2_2260(3168, 376), 3);
    add_background_object(create_blimpcable2_2260(3184, 440), 3);
    add_background_object(create_blimpcable2_2260(2592, 184), 3);
    add_background_object(create_blimpcable2_2260(2608, 248), 3);
    add_background_object(create_blimpcable2_2260(2624, 312), 3);
    add_background_object(create_blimpcable2_2260(2640, 376), 3);
    add_background_object(create_blimpcable2_2260(2656, 440), 3);
    add_background_object(create_blimpcable2_2260(2848, 184), 3);
    add_background_object(create_blimpcable2_2260(2864, 248), 3);
    add_background_object(create_blimpcable2_2260(2880, 312), 3);
    add_background_object(create_blimpcable2_2260(2896, 376), 3);
    add_background_object(create_blimpcable2_2260(2912, 440), 3);
    add_background_object(create_blimpcable2_2260(2672, 504), 3);
    add_background_object(create_blimpcable3_2268(2584, 504), 3);
    add_background_object(create_blimpcable2_2260(2928, 504), 3);
    add_background_object(create_blimpcable2_2260(3200, 504), 3);
    add_background_object(create_blimpcable3_2268(2840, 504), 3);
    add_background_object(create_blimpcable3_2268(3112, 504), 3);
    add_background_object(create_blimpcable3_2268(2584, 568), 3);
    add_background_object(create_blimpcable2_2260(2688, 568), 3);
    add_background_object(create_blimpcable3_2268(2840, 568), 3);
    add_background_object(create_sbbigwall_2272(3712, 624), 3);
    add_background_object(create_sbwallleft_2297(3568, 688), 3);
    add_background_object(create_sbwallleft_2297(3696, 560), 3);
    add_background_object(create_sbwallleft_2297(3696, 496), 3);
    add_background_object(create_sbbigwall_2272(3712, 368), 3);
    add_background_object(create_sbwallleft_2297(3696, 432), 3);
    add_background_object(create_sbwallleft_2297(3696, 368), 3);
    add_background_object(create_sbwallleft_2297(3696, 304), 3);
    add_background_object(create_sbwallleft_2297(3696, 240), 3);
    add_background_object(create_sbbigwall_2272(3584, 112), 3);
    add_background_object(create_sbwallleft_2297(3568, 176), 3);
    add_background_object(create_sbwallleft_2297(3568, 112), 3);
    add_background_object(create_sbbigwall_2272(3584, -16), 3);
    add_background_object(create_sbwallleft_2297(3568, 48), 3);
    add_background_object(create_sbwallleft_2297(3568, -16), 3);
    add_background_object(create_sbdeck7_2301(2920, 920), 3);
    add_background_object(create_sbdeck1_2273(3328, 920), 3);
    add_background_object(create_sbdeck1_2273(3200, 920), 3);
    add_background_object(create_sbbigwall_2272(3456, 944), 3);
    add_background_object(create_sbdeck1_2273(3584, 920), 3);
    add_background_object(create_sbdeck1_2273(3456, 920), 3);
    add_background_object(create_sbbigwall_2272(3712, 944), 3);
    add_background_object(create_sbbigwalltunnel_2383(6144, 240), 3);
    add_background_object(create_sbdeck1_2273(3840, 856), 3);
    add_background_object(create_sbdeck1_2273(3712, 920), 3);
    add_background_object(create_sbdeck7_2301(3560, 664), 3);
    add_background_object(create_sbwall_2271(3584, 688), 3);
    add_background_object(create_sbwall_2271(3840, 112), 3);
    add_background_object(create_sbwall_2271(3840, 176), 3);
    add_background_object(create_sbwall_2271(3840, 48), 3);
    add_background_object(create_sbwall_2271(3840, -16), 3);
    add_background_object(create_sbwallslope2_2307(3584, 624), 3);
    add_background_object(create_sbdeck10_2308(3584, 600), 3);
    add_background_object(create_sbrotorbladetunnel_2303(3648, 984), 3);
    add_background_object(create_sbwall_2271(3840, 880), 3);
    add_background_object(create_sbdeck7_2301(3816, 856), 3);
    add_background_object(create_sbwallleft_2297(3824, 880), 3);
    add_background_object(create_sbdeck7walkthru_2292(2072, 520), 3);
    add_background_object(create_sbdeck8walkthru_2293(3072, 816), 3);
    add_background_object(create_sbdeck1walkthru_2295(2096, 520), 3);
    add_background_object(create_sbwallleft_2297(4208, 752), 3);
    add_background_object(create_sbwallleft_2297(4208, 688), 3);
    add_background_object(create_sbwallleft_2297(4208, 624), 3);
    add_background_object(create_sbwallleft_2297(4208, 560), 3);
    add_background_object(create_sbwallleft_2297(4208, 496), 3);
    add_background_object(create_sbwallright_2294(3968, 880), 3);
    add_background_object(create_sbdeck8_2296(3968, 856), 3);
    add_background_object(create_sbwallright_2294(3968, 688), 3);
    add_background_object(create_sbwallright_2294(3968, 624), 3);
    add_background_object(create_sbwallright_2294(3968, 560), 3);
    add_background_object(create_sbwallright_2294(3968, 496), 3);
    add_background_object(create_sbwallright_2294(3968, 432), 3);
    add_background_object(create_sbwallright_2294(3968, 368), 3);
    add_background_object(create_sbwallright_2294(3968, 304), 3);
    add_background_object(create_sbbigwall_2272(3968, 112), 3);
    add_background_object(create_sbbigwall_2272(3968, -16), 3);
    add_background_object(create_sbwallright_2294(3968, 240), 3);
    add_background_object(create_sbdeck8_2296(3984, 696), 3);
    add_background_object(create_sbdeck7_2301(4184, 616), 3);
    add_background_object(create_sbdeck8_2296(3984, 472), 3);
    add_background_object(create_sbbigwall_2272(4224, 48), 3);
    add_background_object(create_sbbigwall_2272(4224, -80), 3);
    add_background_object(create_sbwallleft_2297(4336, 880), 3);
    add_background_object(create_sboutercurve1_2380(4672, 304), 3);
    add_background_object(create_sboutercurve2_2381(4736, 304), 3);
    add_background_object(create_sboutercurve3_2382(4672, 368), 3);
    add_background_object(create_sboutercurve4_2304(4736, 368), 3);
    add_background_object(create_sbdeck1_2273(4608, 496), 3);
    add_background_object(create_sbwall_2271(4480, 240), 3);
    add_background_object(create_sbinnercurve1_2305(4736, 368), 3);
    add_background_object(create_sbinnercurve4_2309(4608, 240), 3);
    add_background_object(create_sbdeck11_2310(4736, 368), 3);
    add_background_object(create_sbwall_2271(4480, 368), 3);
    add_background_object(create_sbwall_2271(4480, 304), 3);
    add_background_object(create_sbdeck1_2273(4480, 496), 3);
    add_background_object(create_sbwall_2271(4224, 176), 3);
    add_background_object(create_sbwall_2271(4352, 176), 3);
    add_background_object(create_sbdeck7_2301(4328, 880), 3);
    add_background_object(create_sbdeck11_2310(4608, 752), 3);
    add_background_object(create_sbdeck1_2273(4480, 880), 3);
    add_background_object(create_sbdeck7_2301(5224, 896), 3);
    add_background_object(create_sbdeck8_2296(5376, 896), 3);
    add_background_object(create_sbdeck1_2273(4224, 496), 3);
    add_background_object(create_sbdeck1_2273(4352, 496), 3);
    add_background_object(create_sbdeck7_2301(4200, 496), 3);
    add_background_object(create_sbbigwall_2272(4480, 112), 3);
    add_background_object(create_sbbigwall_2272(4480, -16), 3);
    add_background_object(create_sbbigwall_2272(4736, -16), 3);
    add_background_object(create_sbbigwall_2272(4864, 368), 3);
    add_background_object(create_sbdeck1_2273(4992, 368), 3);
    add_background_object(create_sbwallleft_2297(4464, 240), 3);
    add_background_object(create_sbwallleft_2297(4464, 304), 3);
    add_background_object(create_sbwallleft_2297(4368, 368), 3);
    add_background_object(create_sbdeck1_2273(4352, 344), 3);
    add_background_object(create_sbdeck7_2301(4328, 344), 3);
    add_background_object(create_sbwall_2271(4352, 880), 3);
    add_background_object(create_sbdeck1_2273(4352, 880), 3);
    add_background_object(create_sbwall_2271(4352, 624), 3);
    add_background_object(create_sbwallright_2294(4592, 368), 3);
    add_background_object(create_sbwallleft_2297(5120, 752), 3);
    add_background_object(create_sbwallright_2294(6272, 240), 3);
    add_background_object(create_sbwallright_2294(6272, 304), 3);
    add_background_object(create_sbbigwall_2272(6016, 112), 3);
    add_background_object(create_sbwallleft_2297(6144, 368), 3);
    add_background_object(create_sbwallleft_2297(6144, 304), 3);
    add_background_object(create_sbwall_2271(6416, 496), 3);
    add_background_object(create_sbwallleft_2297(6144, 496), 3);
    add_background_object(create_sbbigwall_2272(5760, 112), 3);
    add_background_object(create_sbbigwall_2272(6160, 496), 3);
    add_background_object(create_sbwall_2271(6272, 880), 3);
    add_background_object(create_sbwall_2271(6144, 880), 3);
    add_background_object(create_sbdeck1_2273(6400, 344), 3);
    add_background_object(create_sbwall_2271(6272, 112), 3);
    add_background_object(create_sbwall_2271(6400, 112), 3);
    add_background_object(create_sbdeck1walkthru_2295(6016, 600), 3);
    add_background_object(create_sbdeck1walkthru_2295(5888, 600), 3);
    add_background_object(create_sbdeck7walkthru_2292(5864, 600), 3);
    add_background_object(create_sbwallleft_2297(6144, 560), 3);
    add_background_object(create_sbdeck8_2296(6144, 600), 3);
    add_background_object(create_sbwall_2271(5888, 688), 3);
    add_background_object(create_sbdeck1_2273(5888, 688), 3);
    add_background_object(create_sbwall_2271(5760, 688), 3);
    add_background_object(create_sbdeck1_2273(5760, 688), 3);
    add_background_object(create_sbwall_2271(5632, 688), 3);
    add_background_object(create_sbdeck1_2273(5632, 688), 3);
    add_background_object(create_sboutercurve2_2381(6272, 688), 3);
    add_background_object(create_sboutercurve4_2304(6272, 752), 3);
    add_background_object(create_sbbigwall_2272(5760, 752), 3);
    add_background_object(create_sbbigwall_2272(5760, 1008), 3);
    add_background_object(create_sbinnercurve4_2309(6016, 816), 3);
    add_background_object(create_sbinnercurve2_2358(6016, 944), 3);
    add_background_object(create_sbinnercurve3_2314(6272, 624), 3);
    add_background_object(create_sbwall_2271(6400, 624), 3);
    add_background_object(create_sbwall_2271(6400, 688), 3);
    add_background_object(create_sbwall_2271(6400, 752), 3);
    add_background_object(create_sbwall_2271(6400, 816), 3);
    add_background_object(create_sbwall_2271(6400, 880), 3);
    add_background_object(create_sbinnercurve1_2305(6272, 752), 3);
    add_background_object(create_sboutercurve1_2380(6080, 880), 3);
    add_background_object(create_sboutercurve3_2382(6080, 944), 3);
    add_background_object(create_sbwall_2271(6144, 944), 3);
    add_background_object(create_sbwall_2271(6272, 944), 3);
    add_background_object(create_sbbigwall_2272(6016, 688), 3);
    add_background_object(create_sbbigwall_2272(6016, 1072), 3);
    add_background_object(create_sbbigwall_2272(6272, 1072), 3);
    add_background_object(create_sbinnercurve1_2305(6528, 944), 3);
    add_background_object(create_sbwallright_2294(6512, 880), 3);
    add_background_object(create_sbwallright_2294(6512, 752), 3);
    add_background_object(create_sbwallright_2294(6512, 816), 3);
    add_background_object(create_sbwallright_2294(6512, 688), 3);
    add_background_object(create_sbbigwall_2272(6528, 1072), 3);
    add_background_object(create_sbbigwall_2272(6784, 944), 3);
    add_background_object(create_sbbigwall_2272(6784, 1072), 3);
    add_background_object(create_sbwall_2271(6656, 1008), 3);
    add_background_object(create_sbwall_2271(6656, 944), 3);
    add_background_object(create_sbdeck1_2273(6656, 920), 3);
    add_background_object(create_sboutercurve4_2304(6464, 944), 3);
    add_background_object(create_sbsmallwall_2269(6400, 944), 3);
    add_background_object(create_sbdeck1_2273(6784, 920), 3);
    add_background_object(create_sbdeck1_2273(6912, 920), 3);
    add_background_object(create_sbdeck1walkthru_2295(6912, 824), 3);
    add_background_object(create_sbdeck1walkthru_2295(6784, 824), 3);
    add_background_object(create_sbdeck7walkthru_2292(6760, 824), 3);
    add_background_object(create_sbdeck1_2273(6912, 664), 3);
    add_background_object(create_sbwallleft_2297(7024, 688), 3);
    add_background_object(create_sbwallleft_2297(7024, 752), 3);
    add_background_object(create_sbwallleft_2297(7024, 816), 3);
    add_background_object(create_sbwallleft_2297(7024, 880), 3);
    add_background_object(create_sbbigwalltunnel2_2384(7104, 688), 3);
    add_background_object(create_sbsmallwall_2269(7040, 688), 3);
    add_background_object(create_sbsmallwall_2269(7040, 752), 3);
    add_background_object(create_sbsmallwall_2269(7040, 816), 3);
    add_background_object(create_sbsmallwall_2269(7040, 880), 3);
    add_background_object(create_sbwall_2271(7296, 944), 3);
    add_background_object(create_sbwall_2271(7296, 1008), 3);
    add_background_object(create_sbbigwall_2272(7424, 752), 3);
    add_background_object(create_sbbigwall_2272(7424, 880), 3);
    add_background_object(create_sbbigwall_2272(7424, 1008), 3);
    add_background_object(create_sbwall_2271(7168, 624), 3);
    add_background_object(create_sbwallleft_2297(7152, 624), 3);
    add_background_object(create_sbwallright_2294(7280, 624), 3);
    add_background_object(create_sbwallleft_2297(7152, 688), 3);
    add_background_object(create_sbwallleft_2297(7152, 752), 3);
    add_background_object(create_sbwallright_2294(7104, 688), 3);
    add_background_object(create_sbwallright_2294(7104, 752), 3);
    add_background_object(create_sbwallleft_2297(7408, 752), 3);
    add_background_object(create_sbdeck6_2276(7040, 664), 3);
    add_background_object(create_sbdeck8walkthru_2293(7104, 664), 3);
    add_background_object(create_sbdeck1_2273(7424, 728), 3);
    add_background_object(create_sbdeck1_2273(7552, 728), 3);
    add_background_object(create_sbdeck7_2301(6888, 664), 3);
    add_background_object(create_sbwall_2271(7168, 560), 3);
    add_background_object(create_sbwallleft_2297(7152, 560), 3);
    add_background_object(create_sbwall_2271(7168, 496), 3);
    add_background_object(create_sbwallright_2294(7280, 560), 3);
    add_background_object(create_sbwallright_2294(7280, 496), 3);
    add_background_object(create_sbwallleft_2297(7152, 496), 3);
    add_background_object(create_sbbigwall_2272(7040, 368), 3);
    add_background_object(create_sbbigwall_2272(6784, 368), 3);
    add_background_object(create_sbbigwall_2272(6400, 368), 3);
    add_background_object(create_sbdeck7_2301(5480, 688), 3);
    add_background_object(create_sbdeck1_2273(5504, 688), 3);
    add_background_object(create_sbbigwall_2272(5760, -16), 3);
    add_background_object(create_sbbigwall_2272(4992, -16), 3);
    add_background_object(create_sbbigwall_2272(5504, -16), 3);
    add_background_object(create_sbbigwall_2272(6016, -16), 3);
    add_background_object(create_sbbigwall_2272(6272, -16), 3);
    add_background_object(create_sbwall_2271(5888, 1136), 3);
    add_background_object(create_sbwall_2271(5760, 1136), 3);
    add_background_object(create_sbbigwall_2272(5504, 752), 3);
    add_background_object(create_sbbigwall_2272(5504, 880), 3);
    add_background_object(create_sbbigwall_2272(4224, 688), 3);
    add_background_object(create_sbwallright_2294(4464, 752), 3);
    add_background_object(create_sbbigwall_2272(4352, 944), 3);
    add_background_object(create_sbbigwall_2272(4736, 880), 3);
    add_background_object(create_sbdeck12_2385(4864, 752), 3);
    add_background_object(create_sbwall_2271(4608, 1008), 3);
    add_background_object(create_sbwall_2271(4736, 1008), 3);
    add_background_object(create_sbwall_2271(4864, 1008), 3);
    add_background_object(create_sbwall_2271(4992, 1008), 3);
    add_background_object(create_sbbigwall_2272(5120, 944), 3);
    add_background_object(create_sbwall_2271(5376, 1008), 3);
    add_background_object(create_sbwall_2271(5504, 1008), 3);
    add_background_object(create_sbwall_2271(5632, 1008), 3);
    add_background_object(create_sbwall_2271(5632, 1072), 3);
    add_background_object(create_sbdeck8_2296(5504, 880), 3);
    add_background_object(create_sbceiling2_2274(5504, 1072), 3);
    add_background_object(create_sbceiling2_2274(5632, 1136), 3);
    add_background_object(create_sbceiling1_2306(2432, 1040), 3);
    add_background_object(create_sbbigwall_2272(2432, 944), 3);
    add_background_object(create_sbdeck1_2273(6528, 344), 3);
    add_background_object(create_sbwallright_2294(6656, 368), 3);
    add_background_object(create_sbwallright_2294(6656, 432), 3);
    add_background_object(create_sbwallleft_2297(6768, 368), 3);
    add_background_object(create_sbwallleft_2297(6768, 432), 3);
    add_background_object(create_sbdeck1_2273(6912, 344), 3);
    add_background_object(create_sbbigwall_2272(6528, 48), 3);
    add_background_object(create_sbwall_2271(6528, -16), 3);
    add_background_object(create_sbwall_2271(6656, -16), 3);
    add_background_object(create_sbbigwall_2272(6784, 48), 3);
    add_background_object(create_sbwall_2271(6784, -16), 3);
    add_background_object(create_sbwall_2271(6912, -16), 3);
    add_background_object(create_sbwall_2271(6784, 240), 3);
    add_background_object(create_sbwall_2271(6528, 240), 3);
    add_background_object(create_sbdeck1_2273(6528, 240), 3);
    add_background_object(create_sbwallright_2294(6912, 240), 3);
    add_background_object(create_sbwallleft_2297(6512, 240), 3);
    add_background_object(create_sbdeck7_2301(6504, 240), 3);
    add_background_object(create_sbdeck8_2296(6912, 240), 3);
    add_background_object(create_sbdeck1_2273(6784, 240), 3);
    add_background_object(create_sbdeck1_2273(6656, 240), 3);
    add_background_object(create_sbdeck1_2273(7040, 344), 3);
    add_background_object(create_sbdeck1_2273(7168, 344), 3);
    add_background_object(create_sbbigwall_2272(7040, 48), 3);
    add_background_object(create_sbwall_2271(7040, -16), 3);
    add_background_object(create_sbwall_2271(7168, -16), 3);
    add_background_object(create_sbwallleft_2297(6144, 432), 3);
    add_background_object(create_sbdeck6_2276(6080, 400), 3);
    add_background_object(create_sbdeck7_2301(6056, 400), 3);
    add_background_object(create_sbdeck8_2296(6288, 344), 3);
    add_background_object(create_sbwallleft_2297(6400, 368), 3);
    add_background_object(create_sbwallleft_2297(6400, 432), 3);
    add_background_object(create_sbwallleft_2297(7408, 816), 3);
    add_background_object(create_sbwallleft_2297(7408, 880), 3);
    add_background_object(create_sbwallright_2294(7280, 688), 3);
    add_background_object(create_sbwallright_2294(7232, 752), 3);
    add_background_object(create_sbwallright_2294(7232, 816), 3);
    add_background_object(create_sbwallright_2294(7232, 912), 3);
    add_background_object(create_sbbigwall_2272(7040, 944), 3);
    add_background_object(create_sbwallright_2294(7280, 432), 3);
    add_background_object(create_sbwallright_2294(7280, 368), 3);
    add_background_object(create_sbdeck8_2296(7296, 344), 3);
    add_background_object(create_sbdeck1walkthru_2295(7296, 728), 3);
    add_background_object(create_sbwall_2271(7168, 688), 3);
    add_background_object(create_sbbigwall_2272(7168, 1072), 3);
    add_background_object(create_sbwall_2271(7040, 1072), 3);
    add_background_object(create_sbwall_2271(7040, 1136), 3);
    add_background_object(create_sbceiling1_2306(7424, 1136), 3);
    add_background_object(create_sbwall_2271(6784, 304), 3);
    add_background_object(create_sbwallright_2294(6912, 304), 3);
    add_background_object(create_sbwallleft_2297(6768, 304), 3);
    add_background_object(create_sbdeck8_2296(6784, 344), 3);
    add_background_object(create_sbbigwall_2272(7552, 48), 3);
    add_background_object(create_sbwall_2271(7552, -16), 3);
    add_background_object(create_sbwall_2271(7680, -16), 3);
    add_background_object(create_sbironwall_2263(7424, 560), 3);
    add_background_object(create_sbdeck7walkthru_2292(7400, 536), 3);
    add_background_object(create_sbdeck1walkthru_2295(7424, 536), 3);
    add_background_object(create_sbdeck1walkthru_2295(7552, 536), 3);
    add_background_object(create_sbbigwall_2272(7296, 48), 3);
    add_background_object(create_sbwall_2271(7296, -16), 3);
    add_background_object(create_sbwall_2271(7424, -16), 3);
    add_background_object(create_sbbigwall_2272(7552, 176), 3);
    add_background_object(create_sbwallleft_2297(7536, 176), 3);
    add_background_object(create_sbwallleft_2297(7536, 240), 3);
    add_background_object(create_sbdeck4_2313(7680, 696), 3);
    add_background_object(create_sbdeck9_2299(7936, 632), 3);
    add_background_object(create_sbdeck3_2286(8064, 696), 3);
    add_background_object(create_sbbigwall_2272(7680, 752), 3);
    add_background_object(create_sbbigwall_2272(7680, 880), 3);
    add_background_object(create_sbbigwall_2272(7680, 1008), 3);
    add_background_object(create_sbbigwall_2272(7936, 752), 3);
    add_background_object(create_sbbigwall_2272(7936, 880), 3);
    add_background_object(create_sbwallslope4_2312(7704, 720), 3);
    add_background_object(create_sbwallslope3_2289(8064, 720), 3);
    add_background_object(create_sbwallslope2_2307(7808, 656), 3);
    add_background_object(create_sbwallslope1_2298(7936, 656), 3);
    add_background_object(create_sbwall_2271(7808, 720), 3);
    add_background_object(create_sbwall_2271(7936, 720), 3);
    add_background_object(create_sbdeck5_2287(8448, 472), 3);
    add_background_object(create_sbbigwall_2272(7808, 48), 3);
    add_background_object(create_sbwall_2271(7808, -16), 3);
    add_background_object(create_sbwall_2271(7936, -16), 3);
    add_background_object(create_sbbigwall_2272(7808, 176), 3);
    add_background_object(create_sbbigwall_2272(7808, 304), 3);
    add_background_object(create_sbwall_2271(8064, -16), 3);
    add_background_object(create_sbwall_2271(8192, -16), 3);
    add_background_object(create_sbbigwall_2272(8064, 240), 3);
    add_background_object(create_sbbigwall_2272(8192, 880), 3);
    add_background_object(create_sbbigwall_2272(8192, 1008), 3);
    add_background_object(create_sbdeck1_2273(8192, 728), 3);
    add_background_object(create_sbdeck1_2273(8192, 536), 3);
    add_background_object(create_sbwall_2271(8192, 560), 3);
    add_background_object(create_sbwallleft_2297(8192, 560), 3);
    add_background_object(create_sbwall_2271(8320, 560), 3);
    add_background_object(create_sbdeck1_2273(8320, 728), 3);
    add_background_object(create_sbdeck4_2313(8320, 504), 3);
    add_background_object(create_sbwall_2271(8448, 560), 3);
    add_background_object(create_sbwallslope4_2312(8344, 528), 3);
    add_background_object(create_sbwallslope6_2290(8448, 496), 3);
    add_background_object(create_sbwall_2271(8448, 528), 3);
    add_background_object(create_sbdeck8_2296(8448, 728), 3);
    add_background_object(create_sbbigwall_2272(8448, 880), 3);
    add_background_object(create_sbwallright_2294(8448, 752), 3);
    add_background_object(create_sbdeck1_2273(8576, 856), 3);
    add_background_object(create_sbdeck1_2273(8448, 856), 3);
    add_background_object(create_sbwall_2271(8576, 560), 3);
    add_background_object(create_sbbluecolumn_2368(5584, 496), 3);
    add_background_object(create_sbceiling1_2306(5376, 496), 3);
    add_background_object(create_sbwall_2271(5504, 432), 3);
    add_background_object(create_sbbluecolumn_2368(5584, 560), 3);
    add_background_object(create_sbbluecolumn_2368(5584, 624), 3);
    add_background_object(create_sbbluecolumn_2368(5488, 496), 3);
    add_background_object(create_sbbluecolumn_2368(5488, 560), 3);
    add_background_object(create_sbbluecolumn_2368(5488, 624), 3);
    add_background_object(create_sbbluesupportbeam2_2370(6224, 816), 3);
    add_background_object(create_sbbluesupportbeam1_2369(6144, 1008), 3);
    add_background_object(create_sbbluesupportbeam1_2369(6240, 1008), 3);
    add_background_object(create_sbbluesupportbeam2_2370(6640, 688), 3);
    add_background_object(create_sbbluesupportbeam2_2370(6656, 752), 3);
    add_background_object(create_sbbluesupportbeam2_2370(6672, 816), 3);
    add_background_object(create_sbwall_2271(5120, 432), 3);
    add_background_object(create_sbbluecolumn_2368(5200, 304), 3);
    add_background_object(create_sbwall_2271(5376, 368), 3);
    add_background_object(create_sbwall_2271(5248, 368), 3);
    add_background_object(create_sbwall_2271(5120, 368), 3);
    add_background_object(create_sbwall_2271(5568, 368), 3);
    add_background_object(create_sboutercurve1_2380(5312, 176), 3);
    add_background_object(create_sboutercurve2_2381(5376, 176), 3);
    add_background_object(create_sboutercurve3_2382(5312, 240), 3);
    add_background_object(create_sboutercurve4_2304(5376, 240), 3);
    add_background_object(create_sbdeck1_2273(5248, 368), 3);
    add_background_object(create_sbinnercurve1_2305(5376, 240), 3);
    add_background_object(create_sbinnercurve4_2309(5248, 112), 3);
    add_background_object(create_sbdeck11_2310(5376, 240), 3);
    add_background_object(create_sbwall_2271(5120, 240), 3);
    add_background_object(create_sbwallright_2294(5232, 240), 3);
    add_background_object(create_sbceiling2_2274(4992, 240), 3);
    add_background_object(create_sbbigwall_2272(4992, 112), 3);
    add_background_object(create_sbwall_2271(5568, 304), 3);
    add_background_object(create_sbwall_2271(5504, 240), 3);
    add_background_object(create_sbdeck1_2273(4864, 368), 3);
    add_background_object(create_sbwallleft_2297(5744, 176), 3);
    add_background_object(create_sbwallleft_2297(5744, 112), 3);
    add_background_object(create_sboutercurve2_2381(5632, 240), 3);
    add_background_object(create_sbdeck1_2273(5504, 240), 3);
    add_background_object(create_sbinnercurve2_2358(5696, 304), 3);
    add_background_object(create_sbsmallwall_2269(5760, 432), 3);
    add_background_object(create_sbwall_2271(5632, 432), 3);
    add_background_object(create_sbwallright_2294(5808, 432), 3);
    add_background_object(create_sbironwall_2263(2096, 544), 3);
    add_background_object(create_sbdeck1walkthru_2295(2224, 520), 3);
    add_background_object(create_sbdeck8walkthru_2293(2352, 520), 3);
    add_background_object(create_sbbigwall_2272(8704, 1008), 3);
    add_background_object(create_sbbigwall_2272(8960, 1008), 3);
    add_background_object(create_sbdeck1_2273(8704, 856), 3);
    add_background_object(create_sbinnercurve1_2305(9088, 752), 3);
    add_background_object(create_sbdeck11_2310(9088, 728), 3);
    add_background_object(create_sbwall_2271(9216, 688), 3);
    add_background_object(create_sbwallright_2294(4848, 752), 3);
    add_background_object(create_sbwallleft_2297(4736, 752), 3);
    add_background_object(create_sbwallleft_2297(2432, 624), 3);
    add_background_object(create_sbwallleft_2297(9216, 688), 3);
    add_background_object(create_sbwall_2271(9216, 624), 3);
    add_background_object(create_sbwallleft_2297(9216, 624), 3);
    add_background_object(create_sbwall_2271(9216, 560), 3);
    add_background_object(create_sbwallleft_2297(9216, 560), 3);
    add_background_object(create_sbwall_2271(9216, 496), 3);
    add_background_object(create_sbwallleft_2297(9216, 496), 3);
    add_background_object(create_sbwall_2271(9216, 432), 3);
    add_background_object(create_sbwallleft_2297(9216, 432), 3);
    add_background_object(create_sbwall_2271(9216, 368), 3);
    add_background_object(create_sbwallleft_2297(9216, 368), 3);
    add_background_object(create_sbwall_2271(9216, 304), 3);
    add_background_object(create_sbwallleft_2297(9216, 304), 3);
    add_background_object(create_sbwall_2271(9216, 240), 3);
    add_background_object(create_sbwallleft_2297(9216, 240), 3);
    add_background_object(create_sbbrokenfloor_2275(9600, 624), 3);
    add_background_object(create_sbbrokenfloor_2275(9472, 624), 3);
    add_background_object(create_sbbrokenfloor_2275(9344, 624), 3);
    add_background_object(create_sbwall_2271(7680, 304), 3);
    add_background_object(create_sbceiling2_2274(7552, 304), 3);
    add_background_object(create_sbceiling2_2274(7680, 368), 3);
    add_background_object(create_sboutercurve1_2380(9216, 176), 3);
    add_background_object(create_sboutercurve2_2381(9280, 176), 3);
    add_background_object(create_sbinnercurve2_2358(9344, 1008), 3);
    add_background_object(create_sbbigwall_2272(9344, 1136), 3);
    add_background_object(create_sbwall_2271(9216, 880), 3);
    add_background_object(create_sbwall_2271(9216, 816), 3);
    add_background_object(create_sbwall_2271(9216, 752), 3);
    add_background_object(create_sbwall_2271(9216, 1072), 3);
    add_background_object(create_sbwall_2271(9216, 1008), 3);
    add_background_object(create_sbwall_2271(9216, 944), 3);
    add_background_object(create_sbbigwall_2272(9088, 1136), 3);
    add_background_object(create_sbwall_2271(8960, 1136), 3);
    add_background_object(create_sbceiling2_2274(8832, 1136), 3);
    add_background_object(create_sbceiling2_2274(8960, 1200), 3);
    add_background_object(create_sbwallright_2294(9328, 240), 3);
    add_background_object(create_sbwallright_2294(9328, 304), 3);
    add_background_object(create_sbwallright_2294(9328, 368), 3);
    add_background_object(create_sbwallright_2294(9328, 432), 3);
    add_background_object(create_sbwallright_2294(9328, 496), 3);
    add_background_object(create_sbwallright_2294(9328, 560), 3);
    add_background_object(create_sbwallright_2294(9328, 624), 3);
    add_background_object(create_sbwallright_2294(9328, 688), 3);
    add_background_object(create_sbwallright_2294(9328, 752), 3);
    add_background_object(create_sbwallright_2294(9328, 816), 3);
    add_background_object(create_sbwallright_2294(9328, 880), 3);
    add_background_object(create_sbwallright_2294(9328, 944), 3);
    add_background_object(create_sbinnercurve1_2305(9600, 1008), 3);
    add_background_object(create_sbwall_2271(9728, 688), 3);
    add_background_object(create_sbwallleft_2297(9728, 688), 3);
    add_background_object(create_sbwall_2271(9728, 624), 3);
    add_background_object(create_sbwallleft_2297(9728, 624), 3);
    add_background_object(create_sbwall_2271(9728, 560), 3);
    add_background_object(create_sbwallleft_2297(9728, 560), 3);
    add_background_object(create_sbwall_2271(9728, 496), 3);
    add_background_object(create_sbwallleft_2297(9728, 496), 3);
    add_background_object(create_sbwall_2271(9728, 432), 3);
    add_background_object(create_sbwallleft_2297(9728, 432), 3);
    add_background_object(create_sbwall_2271(9728, 368), 3);
    add_background_object(create_sbwallleft_2297(9728, 368), 3);
    add_background_object(create_sbwall_2271(9728, 304), 3);
    add_background_object(create_sbwallleft_2297(9728, 304), 3);
    add_background_object(create_sbwall_2271(9728, 240), 3);
    add_background_object(create_sbwallleft_2297(9728, 240), 3);
    add_background_object(create_sboutercurve1_2380(9728, 176), 3);
    add_background_object(create_sboutercurve2_2381(9792, 176), 3);
    add_background_object(create_sbinnercurve2_2358(9856, 1008), 3);
    add_background_object(create_sbbigwall_2272(9856, 1136), 3);
    add_background_object(create_sbwall_2271(9728, 880), 3);
    add_background_object(create_sbwall_2271(9728, 816), 3);
    add_background_object(create_sbwall_2271(9728, 752), 3);
    add_background_object(create_sbwall_2271(9728, 1072), 3);
    add_background_object(create_sbwall_2271(9728, 1008), 3);
    add_background_object(create_sbwall_2271(9728, 944), 3);
    add_background_object(create_sbbigwall_2272(9600, 1136), 3);
    add_background_object(create_sbwallright_2294(9840, 240), 3);
    add_background_object(create_sbwallright_2294(9840, 304), 3);
    add_background_object(create_sbwallright_2294(9840, 368), 3);
    add_background_object(create_sbwallright_2294(9840, 432), 3);
    add_background_object(create_sbwallright_2294(9840, 496), 3);
    add_background_object(create_sbwallright_2294(9840, 560), 3);
    add_background_object(create_sbwallright_2294(9840, 624), 3);
    add_background_object(create_sbwallright_2294(9840, 688), 3);
    add_background_object(create_sbwallright_2294(9840, 752), 3);
    add_background_object(create_sbwallright_2294(9840, 816), 3);
    add_background_object(create_sbwallright_2294(9840, 880), 3);
    add_background_object(create_sbwallright_2294(9840, 944), 3);
    add_background_object(create_sbwall_2271(9472, 560), 3);
    add_background_object(create_sbwall_2271(9472, 496), 3);
    add_background_object(create_sbwallleft_2297(9472, 496), 3);
    add_background_object(create_sbwallright_2294(9584, 496), 3);
    add_background_object(create_sbwallleft_2297(9472, 560), 3);
    add_background_object(create_sbwallright_2294(9584, 560), 3);
    add_background_object(create_sbwall_2271(9472, 432), 3);
    add_background_object(create_sbwall_2271(9472, 368), 3);
    add_background_object(create_sbwallleft_2297(9472, 368), 3);
    add_background_object(create_sbwallright_2294(9584, 368), 3);
    add_background_object(create_sbwallleft_2297(9472, 432), 3);
    add_background_object(create_sbwallright_2294(9584, 432), 3);
    add_background_object(create_sbwall_2271(9472, 304), 3);
    add_background_object(create_sbwall_2271(9472, 240), 3);
    add_background_object(create_sbwallleft_2297(9472, 240), 3);
    add_background_object(create_sbwallright_2294(9584, 240), 3);
    add_background_object(create_sbwallleft_2297(9472, 304), 3);
    add_background_object(create_sbwallright_2294(9584, 304), 3);
    add_background_object(create_sbwall_2271(9472, 176), 3);
    add_background_object(create_sbwall_2271(9472, 112), 3);
    add_background_object(create_sbwallleft_2297(9472, 176), 3);
    add_background_object(create_sbwallright_2294(9584, 176), 3);
    add_background_object(create_sbwall_2271(9472, 48), 3);
    add_background_object(create_sbwall_2271(9472, -16), 3);
    add_background_object(create_sbwall_2271(9344, -16), 3);
    add_background_object(create_sbwall_2271(9600, -16), 3);
    add_background_object(create_ship28_2200(9888, 1280), 3);
    add_background_object(create_ship28_2200(9928, 1264), 3);
    add_background_object(create_shipbottomsail_2199(9216, 1368), 3);
    add_background_object(create_shipbottomsail_2199(9512, 1328), 3);
    add_background_object(create_shipbottomsail_2199(9592, 1304), 3);
    add_background_object(create_shipbottomsail_2199(9280, 1344), 3);
    add_background_object(create_shipbottomsail_2199(9024, 1344), 3);
    add_background_object(create_shipbottomsail_2199(9336, 1304), 3);
    add_background_object(create_ship26_2207(9088, 1432), 3);
    add_background_object(create_ship26_2207(9152, 1424), 3);
    add_background_object(create_ship26_2207(9216, 1416), 3);
    add_background_object(create_ship26_2207(9280, 1408), 3);
    add_background_object(create_ship26_2207(9344, 1400), 3);
    add_background_object(create_ship26_2207(9408, 1392), 3);
    add_background_object(create_ship26_2207(9472, 1384), 3);
    add_background_object(create_ship28_2200(9768, 1328), 3);
    add_background_object(create_ship27_2208(9536, 1368), 3);
    add_background_object(create_ship28_2200(9808, 1312), 3);
    add_background_object(create_ship28_2200(9848, 1296), 3);
    add_background_object(create_ship26_2207(9024, 1440), 3);
    add_background_object(create_shipthrusterfront_2210(9280, 1376), 3);
    add_background_object(create_shipthrusterend_2211(8896, 1376), 3);
    add_background_object(create_shipthrustermid_2213(8992, 1376), 3);
    add_background_object(create_shipbottomsailshadow_2214(9224, 1264), 3);
    add_background_object(create_shipthrusterend_2211(8896, 1208), 3);
    add_background_object(create_shipthrustermid_2213(8992, 1208), 3);
    add_background_object(create_shipthrusterfront_2210(9280, 1208), 3);
    add_background_object(create_shipbottomsail_2199(9280, 1304), 3);
    add_background_object(create_shipbottomsail_2199(9024, 1304), 3);
    add_background_object(create_ship29_2209(9992, 1264), 3);
    add_background_object(create_sbbrokenfloor_2275(9600, 688), 3);
    add_background_object(create_sbbrokenfloor_2275(9472, 688), 3);
    add_background_object(create_sbbrokenfloor_2275(9344, 688), 3);
    add_background_object(create_sbbrokenfloor_2275(9600, 752), 3);
    add_background_object(create_sbbrokenfloor_2275(9472, 752), 3);
    add_background_object(create_sbbrokenfloor_2275(9344, 752), 3);
    add_background_object(create_sbbrokenfloor_2275(9600, 816), 3);
    add_background_object(create_sbbrokenfloor_2275(9472, 816), 3);
    add_background_object(create_sbbrokenfloor_2275(9344, 816), 3);
    add_background_object(create_sbwallleft_2297(9728, 816), 3);
    add_background_object(create_sbwallleft_2297(9728, 752), 3);
    add_background_object(create_sbwallleft_2297(9728, 944), 3);
    add_background_object(create_sbwallleft_2297(9728, 880), 3);
    add_background_object(create_sbwall_2271(9984, 560), 3);
    add_background_object(create_sbwall_2271(9984, 496), 3);
    add_background_object(create_sbwallleft_2297(9984, 496), 3);
    add_background_object(create_sbwallright_2294(10096, 496), 3);
    add_background_object(create_sbwallleft_2297(9984, 560), 3);
    add_background_object(create_sbwallright_2294(10096, 560), 3);
    add_background_object(create_sbwall_2271(9984, 432), 3);
    add_background_object(create_sbwall_2271(9984, 368), 3);
    add_background_object(create_sbwallleft_2297(9984, 368), 3);
    add_background_object(create_sbwallleft_2297(9984, 432), 3);
    add_background_object(create_sbwall_2271(9984, 304), 3);
    add_background_object(create_sbwall_2271(9984, 240), 3);
    add_background_object(create_sbwallleft_2297(9984, 240), 3);
    add_background_object(create_sbwallleft_2297(9984, 304), 3);
    add_background_object(create_sbwall_2271(9984, 176), 3);
    add_background_object(create_sbwall_2271(9984, 112), 3);
    add_background_object(create_sbwallleft_2297(9984, 176), 3);
    add_background_object(create_sbwall_2271(9984, 48), 3);
    add_background_object(create_sbwall_2271(9984, -16), 3);
    add_background_object(create_sbwall_2271(9856, -16), 3);
    add_background_object(create_sbwall_2271(10112, 368), 3);
    add_background_object(create_sbceiling1_2306(10112, 432), 3);
    add_background_object(create_sbceiling1_2306(10240, 368), 3);
    add_background_object(create_sbwall_2271(9728, -16), 3);
    add_background_object(create_sbinnercurve4_2309(9600, 48), 3);
    add_background_object(create_sbinnercurve3_2314(9856, 48), 3);
    add_background_object(create_sbinnercurve3_2314(9344, 48), 3);
    add_background_object(create_sboutercurve3_2382(9472, 624), 3);
    add_background_object(create_sboutercurve4_2304(9536, 624), 3);
    add_background_object(create_sbdeck7_2301(9512, 976), 3);
    add_background_object(create_sbdeck8_2296(9536, 976), 3);
    add_background_object(create_sboutercurve2_2381(8896, 496), 3);
    add_background_object(create_sbdeck8_2296(8576, 472), 3);
    add_background_object(create_sbwall_2271(8832, 560), 3);
    add_background_object(create_sbsmallwall_2269(8832, 496), 3);
    add_background_object(create_sbwall_2271(8704, 560), 3);
    add_background_object(create_sbwall_2271(8704, 496), 3);
    add_background_object(create_sbwallright_2294(8944, 560), 3);
    add_background_object(create_sbwall_2271(9088, 880), 3);
    add_background_object(create_sbwall_2271(8960, 880), 3);
    add_background_object(create_sbwall_2271(8960, 944), 3);
    add_background_object(create_sbwall_2271(9088, 944), 3);
    add_background_object(create_sbwall_2271(8920, 864), 3);
    add_background_object(create_sbwall_2271(9216, -16), 3);
    add_background_object(create_sbwall_2271(9088, -16), 3);
    add_background_object(create_sbwall_2271(8960, -16), 3);
    add_background_object(create_sbbigwall_2272(8704, -16), 3);
    add_background_object(create_sbwall_2271(8704, 240), 3);
    add_background_object(create_sbwall_2271(8832, 240), 3);
    add_background_object(create_sbwallright_2294(9088, 240), 3);
    add_background_object(create_sbwallleft_2297(8560, 240), 3);
    add_background_object(create_sbwallleft_2297(8560, 112), 3);
    add_background_object(create_sbwallleft_2297(8560, 48), 3);
    add_background_object(create_sbwallleft_2297(8560, -16), 3);
    add_background_object(create_sbbigwall_2272(10112, 1136), 3);
    add_background_object(create_sbwall_2271(10240, 944), 3);
    add_background_object(create_sbwall_2271(10240, 880), 3);
    add_background_object(create_sbwall_2271(10240, 816), 3);
    add_background_object(create_sbwall_2271(10240, 752), 3);
    add_background_object(create_sbinnercurve1_2305(10112, 1008), 3);
    add_background_object(create_sbwallleft_2297(10240, 816), 3);
    add_background_object(create_sbwallleft_2297(10240, 752), 3);
    add_background_object(create_sbwallleft_2297(10240, 944), 3);
    add_background_object(create_sbwallleft_2297(10240, 880), 3);
    add_background_object(create_sbdeck1_2273(10240, 728), 3);
    add_background_object(create_sbbigwall_2272(10368, 1136), 3);
    add_background_object(create_sbbigwall_2272(10240, 1008), 3);
    add_background_object(create_sbbigwall_2272(10368, 880), 3);
    add_background_object(create_sbwall_2271(10496, 1072), 3);
    add_background_object(create_sbwall_2271(10496, 1008), 3);
    add_background_object(create_sbbigwall_2272(10368, 752), 3);
    add_background_object(create_sbdeck1_2273(10368, 728), 3);
    add_background_object(create_sbwall_2271(10496, 688), 3);
    add_background_object(create_sbdeck1_2273(10496, 664), 3);
    add_background_object(create_sbwallleft_2297(10480, 688), 3);
    add_background_object(create_sbdeck7_2301(10472, 664), 3);
    add_background_object(create_sbdeck1_2273(10624, 600), 3);
    add_background_object(create_sbwallleft_2297(10608, 624), 3);
    add_background_object(create_sbdeck7_2301(10600, 600), 3);
    add_background_object(create_sbwall_2271(10752, 560), 3);
    add_background_object(create_sbdeck1_2273(10752, 536), 3);
    add_background_object(create_sbwallleft_2297(10736, 560), 3);
    add_background_object(create_sbdeck7_2301(10728, 536), 3);
    add_background_object(create_sbwall_2271(10624, 240), 3);
    add_background_object(create_sbceiling1_2306(10624, 304), 3);
    add_background_object(create_sbceiling1_2306(10880, 240), 3);
    add_background_object(create_sbbigwall_2272(10112, 240), 3);
    add_background_object(create_sbbigwall_2272(10112, 112), 3);
    add_background_object(create_sbbigwall_2272(10112, -16), 3);
    add_background_object(create_sbbigwall_2272(10368, -16), 3);
    add_background_object(create_sbbigwall_2272(10368, 112), 3);
    add_background_object(create_sbbigwall_2272(10616, -16), 3);
    add_background_object(create_sbbigwall_2272(10616, 112), 3);
    add_background_object(create_sbdeck1_2273(10880, 472), 3);
    add_background_object(create_sbwallleft_2297(10864, 496), 3);
    add_background_object(create_sbdeck7_2301(10856, 472), 3);
    add_background_object(create_sbbigwall_2272(10368, 240), 3);
    add_background_object(create_sbdeck1_2273(11008, 472), 3);
    add_background_object(create_sbwall_2271(10752, 240), 3);
    add_background_object(create_sbbigwall_2272(10872, -16), 3);
    add_background_object(create_sbbigwall_2272(10872, 112), 3);
    add_background_object(create_sbbigwall_2272(10624, 624), 3);
    add_background_object(create_sbbigwall_2272(10880, 496), 3);
    add_background_object(create_sbbigwall_2272(10880, 624), 3);
    add_background_object(create_sbbigwall_2272(10624, 752), 3);
    add_background_object(create_sbbigwall_2272(10880, 752), 3);
    add_background_object(create_sbbigwall_2272(10624, 880), 3);
    add_background_object(create_sbbigwall_2272(10880, 880), 3);
    add_background_object(create_sbdeck1_2273(11136, 472), 3);
    add_background_object(create_sbdeck1_2273(11264, 472), 3);
    add_background_object(create_sbbigwall_2272(11136, 496), 3);
    add_background_object(create_sbbigwall_2272(11128, -16), 3);
    add_background_object(create_sbbigwall_2272(11128, 112), 3);
    add_background_object(create_sbwall_2271(8576, 496), 3);
    add_background_object(create_sbwallright_2294(8320, 304), 3);
    add_background_object(create_sbwallright_2294(8320, 368), 3);
    add_background_object(create_sbwallright_2294(8320, 176), 3);
    add_background_object(create_sbwallright_2294(8320, 240), 3);
    add_background_object(create_sbwallright_2294(8320, -16), 3);
    add_background_object(create_sbwall_2271(8960, 240), 3);
    add_background_object(create_sbdeck1_2273(8960, 216), 3);
    add_background_object(create_sbdeck8_2296(9088, 216), 3);
    add_background_object(create_sbwall_2271(8576, 240), 3);
    add_background_object(create_sbwallleft_2297(8560, 176), 3);
    add_background_object(create_sbwallright_2294(8064, 112), 3);
    add_background_object(create_sbwallright_2294(8064, 48), 3);
    add_background_object(create_sbceiling1_2306(8064, 48), 3);
    add_background_object(create_sbwall_2271(8064, 176), 3);
    add_background_object(create_sbwall_2271(8192, 176), 3);
    add_background_object(create_sbwall_2271(8064, 368), 3);
    add_background_object(create_sbwall_2271(8192, 368), 3);
    add_background_object(create_sbwall_2271(8192, 752), 3);
    add_background_object(create_sbwall_2271(8192, 816), 3);
    add_background_object(create_sbwall_2271(8320, 752), 3);
    add_background_object(create_sbdeck1_2273(8320, 856), 3);
    add_background_object(create_sbceiling1_2306(9088, 48), 3);
    add_background_object(create_sbwall_2271(8960, 48), 3);
    add_background_object(create_sbwall_2271(8576, 176), 3);
    add_background_object(create_sbwall_2271(8576, 112), 3);
    add_background_object(create_sbdeck1_2273(8832, 216), 3);
    add_background_object(create_sbwallright_2294(8704, 112), 3);
    add_background_object(create_sbwall_2271(8576, 48), 3);
    add_background_object(create_sbwall_2271(8576, -16), 3);
    add_background_object(create_sbdeck1_2273(8704, 216), 3);
    add_background_object(create_sbwallright_2294(8704, 176), 3);
    add_background_object(create_sbceiling1_2306(8704, 112), 3);
    add_background_object(create_sbbigwall_2272(11136, 752), 3);
    add_background_object(create_sbbigwall_2272(11384, -48), 3);
    add_background_object(create_sbbigwall_2272(11384, 80), 3);
    add_background_object(create_sbbigwall_2272(11640, -16), 3);
    add_background_object(create_sbbigwall_2272(11640, 112), 3);
    add_background_object(create_sbbigwall_2272(12152, -16), 3);
    add_background_object(create_sbbigwall_2272(12280, 112), 3);
    add_background_object(create_sbwall_2271(12280, 560), 3);
    add_background_object(create_sbwall_2271(12280, 624), 3);
    add_background_object(create_sbwall_2271(12280, 688), 3);
    add_background_object(create_sbwall_2271(12280, 368), 3);
    add_background_object(create_sbwall_2271(12280, 432), 3);
    add_background_object(create_sbwall_2271(12280, 496), 3);
    add_background_object(create_sbwall_2271(12408, 240), 3);
    add_background_object(create_sbwall_2271(12280, 304), 3);
    add_background_object(create_sbwallright_2294(12408, 496), 3);
    add_background_object(create_sbwallright_2294(12408, 432), 3);
    add_background_object(create_sbwallright_2294(12408, 368), 3);
    add_background_object(create_sbwallright_2294(12408, 304), 3);
    add_background_object(create_sbwallright_2294(12536, 240), 3);
    add_background_object(create_sbwallright_2294(12536, 176), 3);
    add_background_object(create_sbwallright_2294(12536, 112), 3);
    add_background_object(create_sbwallright_2294(12536, 48), 3);
    add_background_object(create_sbwallright_2294(12536, -16), 3);
    add_background_object(create_sbbigwall_2272(11896, -16), 3);
    add_background_object(create_sbbigwall_2272(11896, 112), 3);
    add_background_object(create_sbwallleft_2297(12280, 624), 3);
    add_background_object(create_sbwallleft_2297(12280, 688), 3);
    add_background_object(create_sbwall_2271(12280, 880), 3);
    add_background_object(create_sbdeck1_2273(12344, 880), 3);
    add_background_object(create_sbinnercurve1_2305(12152, 944), 3);
    add_background_object(create_sbwallleft_2297(12280, 880), 3);
    add_background_object(create_sbdeck7_2301(12320, 880), 3);
    add_background_object(create_sbceiling1_2306(12536, 1008), 3);
    add_background_object(create_sbceiling1_2306(12408, 1072), 3);
    add_background_object(create_sbceiling1_2306(12280, 1136), 3);
    add_background_object(create_sbwall_2271(12152, 1072), 3);
    add_background_object(create_sbwall_2271(12152, 1136), 3);
    add_background_object(create_sbdeck11_2310(12152, 920), 3);
    add_background_object(create_sbdeck1_2273(12024, 1048), 3);
    add_background_object(create_sbdeck1_2273(11896, 1048), 3);
    add_background_object(create_sbwall_2271(11768, 1072), 3);
    add_background_object(create_sbwall_2271(11768, 1136), 3);
    add_background_object(create_sbwall_2271(11640, 1072), 3);
    add_background_object(create_sbwall_2271(11640, 1136), 3);
    add_background_object(create_sbdeck1_2273(11768, 1048), 3);
    add_background_object(create_sbdeck1_2273(11640, 1048), 3);
    add_background_object(create_sbdeck1_2273(11512, 1048), 3);
    add_background_object(create_sbdeck12_2385(11392, 920), 3);
    add_background_object(create_sbinnercurve2_2358(11392, 944), 3);
    add_background_object(create_sbbigwall_2272(11136, 1008), 3);
    add_background_object(create_sbbigwall_2272(10880, 1008), 3);
    add_background_object(create_sbbigwall_2272(10624, 1008), 3);
    add_background_object(create_sbbigwall_2272(10880, 1136), 3);
    add_background_object(create_sbbigwall_2272(10624, 1136), 3);
    add_background_object(create_sbbigwall_2272(11136, 1136), 3);
    add_background_object(create_sbbigwall_2272(11392, 1072), 3);
    add_background_object(create_sbceiling1_2306(11392, 1200), 3);
    add_background_object(create_sbwallright_2294(11376, 496), 3);
    add_background_object(create_sbwallright_2294(11376, 560), 3);
    add_background_object(create_sbwallright_2294(11376, 624), 3);
    add_background_object(create_sbwallright_2294(11376, 688), 3);
    add_background_object(create_sbwallright_2294(11376, 752), 3);
    add_background_object(create_sbwallright_2294(11376, 816), 3);
    add_background_object(create_sbwallright_2294(11376, 880), 3);
    add_background_object(create_sbbigwall_2272(11768, 240), 3);
    add_background_object(create_sbbigwall_2272(11640, 368), 3);
    add_background_object(create_sbbigwall_2272(11768, 496), 3);
    add_background_object(create_sbwall_2271(11896, 368), 3);
    add_background_object(create_sbwall_2271(11896, 432), 3);
    add_background_object(create_sbwall_2271(11640, 240), 3);
    add_background_object(create_sbwall_2271(11640, 304), 3);
    add_background_object(create_sbwall_2271(11640, 496), 3);
    add_background_object(create_sbwall_2271(11640, 560), 3);
    add_background_object(create_sbbigwall_2272(12024, 304), 3);
    add_background_object(create_sbinnercurve4_2309(12024, 496), 3);
    add_background_object(create_sbwall_2271(12024, 432), 3);
    add_background_object(create_sbwall_2271(12152, 432), 3);
    add_background_object(create_sbinnercurve3_2314(12152, 496), 3);
    add_background_object(create_sbinnercurve3_2314(11512, 208), 3);
    add_background_object(create_sbwall_2271(11640, 624), 3);
    add_background_object(create_sbwall_2271(11768, 624), 3);
    add_background_object(create_sbwall_2271(11896, 624), 3);
    add_background_object(create_sbwallright_2294(12008, 624), 3);
    add_background_object(create_sbwallleft_2297(11640, 624), 3);
    add_background_object(create_sbdeck6_2276(11456, 472), 3);
    add_background_object(create_sbdeck11_2310(11512, 344), 3);
    add_background_object(create_sbinnercurve1_2305(11512, 368), 3);
    add_background_object(create_sbinnercurve3_2314(11512, 496), 3);
    add_background_object(create_sbwall_2271(12024, 240), 3);
    add_background_object(create_sbwall_2271(12152, 240), 3);
    add_background_object(create_sbwall_2271(12536, 944), 3);
    add_background_object(create_sbwall_2271(12280, 1072), 3);
    add_background_object(create_sbbigwall_2272(12408, 624), 3);
    add_background_object(create_sbbigwall_2272(12280, 944), 3);
    add_background_object(create_sbbigwall_2272(11896, 1072), 3);
    add_background_object(create_sbsmallwall_2269(6608, 560), 3);
    add_background_object(create_sbwallright_2294(6656, 560), 3);
    add_background_object(create_sbwallleft_2297(6608, 560), 3);
    add_background_object(create_sbwall_2271(6544, 496), 3);
    add_background_object(create_sbwallright_2294(6656, 496), 3);
    add_background_object(create_sbwallright_2294(6512, 624), 3);
    add_background_object(create_sbwallright_2294(6416, 560), 3);
    add_background_object(create_sbdeck6_2276(6448, 616), 3);
    add_background_object(create_sbdeck8_2296(6512, 616), 3);
    add_background_object(create_sbdeck7_2301(6424, 616), 3);
    add_background_object(create_sbmetaltube1_2315(3928, -112), 3);
    add_background_object(create_sbmetaltube3_2317(3928, -80), 3);
    add_background_object(create_sbmetaltube2_2316(3896, -80), 3);
    add_background_object(create_sbbigwall2_2270(3712, 240), 3);
    add_background_object(create_sbbigwall2_2270(3712, 496), 3);
    add_background_object(create_sbmetaltube1_2315(4336, 368), 3);
    add_background_object(create_sbmetaltube1_2315(4336, 400), 3);
    add_background_object(create_sbmetaltube1_2315(5528, 304), 3);
    add_background_object(create_sbmetaltube1_2315(5528, 336), 3);
    add_background_object(create_sbmetaltube1_2315(5528, 368), 3);
    add_background_object(create_sbwallright_2294(5512, 304), 3);
    add_background_object(create_sbwallleft_2297(5560, 304), 3);
    add_background_object(create_sbwallright_2294(5512, 368), 3);
    add_background_object(create_sbwallleft_2297(5560, 368), 3);
    add_background_object(create_sbmetaltube3_2317(5528, 400), 3);
    add_background_object(create_sbmetaltube2_2316(5496, 400), 3);
    add_background_object(create_sbmetaltube2_2316(5464, 400), 3);
    add_background_object(create_sbmetaltube2_2316(5432, 400), 3);
    add_background_object(create_sbmetaltube2_2316(5400, 400), 3);
    add_background_object(create_sbmetaltube2_2316(5368, 400), 3);
    add_background_object(create_sbmetaltube2_2316(5336, 400), 3);
    add_background_object(create_sbmetaltube2_2316(5304, 400), 3);
    add_background_object(create_sbmetaltube2_2316(5272, 400), 3);
    add_background_object(create_sbmetaltube2_2316(5248, 400), 3);
    add_background_object(create_sbwallright_2294(5232, 368), 3);
    add_background_object(create_sbdeck1_2273(5120, 368), 3);
    add_background_object(create_sbbigwall2_2270(5760, 880), 3);
    add_background_object(create_sbdeck1_2273(6016, 688), 3);
    add_background_object(create_sbdeck1_2273(6144, 688), 3);
    add_background_object(create_sbwallright_2294(8448, 880), 3);
    add_background_object(create_sbbigwall2_2270(2688, 944), 3);
    add_background_object(create_sbbigwall2_2270(3200, 944), 3);
    add_background_object(create_sbmetaltube1_2315(5216, 688), 3);
    add_background_object(create_sbmetaltube1_2315(5216, 720), 3);
    add_background_object(create_sbmetaltube1_2315(5216, 560), 3);
    add_background_object(create_sbmetaltube1_2315(5216, 592), 3);
    add_background_object(create_sbbigwall2_2270(8704, 880), 3);
    add_background_object(create_sbbigwall2_2270(8448, 1008), 3);
    add_background_object(create_sbbigwall2_2270(7936, 1008), 3);
    add_background_object(create_sbladder_2302(12880, 752), 3);
    add_background_object(create_sbladder_2302(12880, 784), 3);
    add_background_object(create_sbladder_2302(6528, 616), 3);
    add_background_object(create_sbladder_2302(6528, 648), 3);
    add_background_object(create_sbladder_2302(6528, 680), 3);
    add_background_object(create_sbladder_2302(6528, 712), 3);
    add_background_object(create_sbladder_2302(6528, 744), 3);
    add_background_object(create_sbladder_2302(6528, 776), 3);
    add_background_object(create_sbladder_2302(6528, 808), 3);
    add_background_object(create_sbwallleft_2297(10480, 752), 3);
    add_background_object(create_sbwallright_2294(10400, 752), 3);
    add_background_object(create_sbwall_2271(12280, 240), 3);
    add_background_object(create_sbwall_2271(12152, 176), 3);
    add_background_object(create_sbwall_2271(12152, 112), 3);
    add_background_object(create_sbwall_2271(12408, 48), 3);
    add_background_object(create_sbwall_2271(12408, -16), 3);
    add_background_object(create_sbwallshadow_2267(12424, 304), 3);
    add_background_object(create_sbwallshadow_2267(2096, 544), 3);
    add_background_object(create_sbwallshadow_2267(2224, 544), 3);
    add_background_object(create_sbwallshadow_2267(2960, 840), 3);
    add_background_object(create_sbwallshadow_2267(5888, 624), 3);
    add_background_object(create_sbwallshadow_2267(6016, 624), 3);
    add_background_object(create_sbwallshadow_2267(6272, 176), 3);
    add_background_object(create_sbwallright_2294(6272, 176), 3);
    add_background_object(create_sbwallshadow_2267(7424, 560), 3);
    add_background_object(create_sbwallshadow_2267(7552, 560), 3);
    add_background_object(create_sbsmallwall_2269(4608, 560), 3);
    add_background_object(create_sbwallleft_2297(4736, 560), 3);
    add_background_object(create_sbwallright_2294(4656, 560), 3);
    add_background_object(create_sbhangingbar_2386(4672, 560), 3);
    add_background_object(create_sbwall_2271(4864, 176), 3);
    add_background_object(create_sbwall_2271(4864, 112), 3);
    add_background_object(create_sbwall_2271(4736, 112), 3);
    add_background_object(create_sbsmallwall_2269(4736, 176), 3);
    add_background_object(create_sbwallleft_2297(4864, 176), 3);
    add_background_object(create_sbwallright_2294(4784, 176), 3);
    add_background_object(create_sbhangingbar_2386(4800, 176), 3);
    add_background_object(create_sbwall_2271(5248, 48), 3);
    add_background_object(create_sbwall_2271(5248, -16), 3);
    add_background_object(create_sbwall_2271(5376, -16), 3);
    add_background_object(create_sbsmallwall_2269(5376, 48), 3);
    add_background_object(create_sbwallleft_2297(5504, 48), 3);
    add_background_object(create_sbwallright_2294(5424, 48), 3);
    add_background_object(create_sbhangingbar_2386(5440, 48), 3);
    add_background_object(create_sbmetaltube2_2316(12632, 976), 3);
    add_background_object(create_sbmetaltube2_2316(12664, 976), 3);
    add_background_object(create_sbmetaltube2_2316(12696, 976), 3);
    add_background_object(create_sbmetaltube2_2316(12728, 976), 3);
    add_object(create_enemyspawntube_2320(10448, 852), 3);
    add_object(create_objectjumppad_547(11392, 720), 3);
    add_object(create_objectjumppad_547(11664, 1048), 3);
    add_object(create_objectjumppad_547(12280, 720), 3);
    add_object(create_objectjumppad_547(12000, 1048), 3);
    add_object(create_sbloop4_2349(11296, 472), 3);
    add_object(create_objectjumppad_547(7488, 176), 3);
    add_object(create_objectjumppad_547(7200, 176), 3);
    add_object(create_objectjumppad_547(7024, 344), 3);
    add_object(create_minibossrailing_967(12296, 832), 3);
    add_object(create_minibossrailing_967(12296, 784), 3);
    add_object(create_enemydnacannonbase_2387(1998, 755), 3);
    add_object(create_enemyrotorbladespikes_2329(4223, 952), 3);
    add_object(create_enemyrotorblade_2330(4224, 952), 3);
    add_object(create_playerstartingpoint_375(141, 469), 3);
    add_object(create_levelsbplatform1_2221(80, 552), 3);
    add_object(create_levelsbplatformflame1_2222(79, 570), 3);
    add_object(create_hazardlightningradial_2388(4608, 752), 3);
    add_object(create_hazardlightningradial_2388(4608, 752), 3);
    add_object(create_hazardlightningradial_2388(4992, 752), 3);
    add_object(create_hazardlightningradial_2388(4992, 752), 3);
    add_object(create_hazardlightningradial_2388(4992, 752), 3);
    add_object(create_enemylimiter_367(5085, 754), 3);
    add_object(create_yellowspringup_451(5248, 880), 3);
    add_object(create_yellowspringup_451(5280, 880), 3);
    add_object(create_yellowspringup_451(5312, 880), 3);
    add_object(create_yellowspringup_451(5344, 880), 3);
    add_object(create_switchdoor_2224(2936, -248), 3);
    add_object(create_switchplatform_2225(2864, -112), 3);
    add_object(create_enemylimiter_367(4357, 906), 3);
    add_object(create_enemydnacannon_2389(1999, 756), 3);
    add_object(create_effectwarning_1637(2052, 760), 3);
    add_object(create_gimmickcannonbase_2323(13032, 848), 3);
    add_object(create_gimmickcannonbase2_2328(13024, 848), 3);
    add_object(create_gimmickcannon_2324(13032, 848), 3);
    add_object(create_enemyhoppermkii_2325(3107, 568), 3);
    add_object(create_enemylimiter_367(2933, 546), 3);
    add_object(create_enemylimiter_367(2581, 610), 3);
    add_object(create_enemyspawntube_2320(4224, 964), 3);
    add_object(create_breakablefloor1_2331(-416, 1064), 3);
    add_object(create_breakablefloor2_2332(-352, 1064), 3);
    add_object(create_playerassist_2153(13192, 904), 3);
    add_object(create_levelsbplatform1_2221(304, 584), 3);
    add_object(create_levelsbplatformflame1_2222(303, 602), 3);
    add_object(create_levelsbplatform1_2221(552, 616), 3);
    add_object(create_levelsbplatformflame1_2222(551, 634), 3);
    add_object(create_levelsbplatform1_2221(784, 664), 3);
    add_object(create_levelsbplatformflame1_2222(783, 682), 3);
    add_object(create_minibossbarrier_968(12280, 832), 3);
    add_object(create_gimmickcannonbase_2323(13032, 720), 3);
    add_object(create_gimmickcannonbase2_2328(13024, 720), 3);
    add_object(create_gimmickcannon_2324(13032, 720), 3);
    add_object(create_playerassistcopilot_2344(13190, 904), 3);
    add_object(create_enemyhoppermkii_2325(1867, 696), 3);
    add_object(create_enemylimiter_367(1445, 682), 3);
    add_object(create_enemyhoppermkii_2325(1323, 632), 3);
    add_object(create_enemylimiter_367(1437, 610), 3);
    add_object(create_enemylimiter_367(1021, 610), 3);
    add_object(create_enemylimiter_367(1933, 682), 3);
    add_object(create_enemydnacannonbase_2387(2638, 627), 3);
    add_object(create_enemydnacannon_2389(2639, 628), 3);
    add_object(create_effectwarning_1637(2692, 632), 3);
    add_object(create_objectcrystal_296(3677, 258), 3);
    add_object(create_objectcrystal_296(3645, 258), 3);
    add_object(create_objectcrystal_296(3645, 290), 3);
    add_object(create_objectcrystal_296(3677, 290), 3);
    add_object(create_objectcrystal_296(3661, 274), 3);
    add_object(create_objectpetal_319(3585, 641), 3);
    add_object(create_objectpetal_319(3633, 617), 3);
    add_object(create_objectpetal_319(3681, 593), 3);
    add_object(create_enemyrotorbladespikes_2329(3679, 952), 3);
    add_object(create_enemyrotorblade_2330(3680, 952), 3);
    add_object(create_enemyspawntube_2320(3680, 964), 3);
    add_object(create_enemylimiter_367(3845, 906), 3);
    add_object(create_enemylimiter_367(2965, 906), 3);
    add_object(create_shipplatform2_2219(2080, 520), 3);
    add_object(create_shipplatform2_2219(2960, 816), 3);
    add_object(create_shipplatform2_2219(2160, 520), 3);
    add_object(create_monitorrings_424(2208, 488), 3);
    add_object(create_objectcrystal_296(1813, 658), 3);
    add_object(create_objectcrystal_296(1789, 658), 3);
    add_object(create_objectcrystal_296(1765, 658), 3);
    add_object(create_objectcrystal_296(1725, 658), 3);
    add_object(create_objectcrystal_296(1701, 658), 3);
    add_object(create_objectcrystal_296(1677, 658), 3);
    add_object(create_objectcrystal_296(1637, 658), 3);
    add_object(create_objectcrystal_296(1613, 658), 3);
    add_object(create_objectcrystal_296(1589, 658), 3);
    add_object(create_enemylimiter_367(3989, 906), 3);
    add_object(create_yellowspringupleft_449(4176, 784), 3);
    add_object(create_yellowspringupright_450(3984, 664), 3);
    add_object(create_yellowspringupleft_449(4176, 584), 3);
    add_object(create_yellowspringupright_450(3984, 440), 3);
    add_object(create_hazardlightningradial_2388(4736, 368), 3);
    add_object(create_hazardlightningradial_2388(4736, 368), 3);
    add_object(create_enemydnacannonbase_2387(4390, 459), 3);
    add_object(create_enemydnacannon_2389(4391, 460), 3);
    add_object(create_enemylimiter_367(4373, 458), 3);
    add_object(create_effectwarning_1637(4444, 456), 3);
    add_object(create_hazardspikesup_2241(3728, 888), 3);
    add_object(create_hazardspikesup_2241(3760, 888), 3);
    add_object(create_hazardspikesup_2241(3792, 888), 3);
    add_object(create_hazardspikesup_2241(3568, 888), 3);
    add_object(create_hazardspikesup_2241(3600, 888), 3);
    add_object(create_yellowspringupleft_449(4176, 552), 3);
    add_object(create_yellowspringupright_450(3984, 632), 3);
    add_object(create_yellowspringupright_450(3984, 408), 3);
    add_object(create_objectcrystal_296(4037, 898), 3);
    add_object(create_objectcrystal_296(4069, 898), 3);
    add_object(create_objectcrystal_296(4101, 898), 3);
    add_object(create_objectcrystal_296(4133, 898), 3);
    add_object(create_objectcrystal_296(4005, 898), 3);
    add_object(create_hazardspikesup_2241(3184, 888), 3);
    add_object(create_hazardspikesup_2241(3152, 888), 3);
    add_object(create_hazardspikesup_2241(3248, 888), 3);
    add_object(create_hazardspikesup_2241(3216, 888), 3);
    add_object(create_levelballtunnel2_2390(6144, 240), 3);
    add_object(create_levelballtunnel3_2391(7104, 688), 3);
    add_object(create_gimmickspincuplandpoint_2392(6164, 268), 3);
    add_object(create_monitorfireshield_345(4432, 312), 3);
    add_object(create_shipplatform2_2219(6008, 600), 3);
    add_object(create_shipplatform2_2219(5880, 600), 3);
    add_object(create_shipplatform2_2219(6904, 824), 3);
    add_object(create_shipplatform2_2219(6776, 824), 3);
    add_object(create_gimmickspincuplandpoint_2392(7140, 724), 3);
    add_object(create_gimmickspincupstartpoint_2393(6972, 532), 3);
    add_object(create_objectcrystal_296(6085, 850), 3);
    add_object(create_objectcrystal_296(6061, 874), 3);
    add_object(create_objectcrystal_296(6045, 906), 3);
    add_object(create_objectcrystal_296(6389, 1042), 3);
    add_object(create_objectcrystal_296(6045, 978), 3);
    add_object(create_objectcrystal_296(6061, 1010), 3);
    add_object(create_objectcrystal_296(6085, 1034), 3);
    add_object(create_objectcrystal_296(6349, 1042), 3);
    add_object(create_objectcrystal_296(6309, 1042), 3);
    add_object(create_objectcrystal_296(6429, 1042), 3);
    add_object(create_objectcrystal_296(6469, 1042), 3);
    add_object(create_breakablefloor1_2331(6656, 344), 3);
    add_object(create_breakablefloor2_2332(6720, 344), 3);
    add_object(create_monitorbomb_580(6416, 312), 3);
    add_object(create_monitorbomb_580(6448, 312), 3);
    add_object(create_monitorbomb_580(6480, 312), 3);
    add_object(create_monitorbomb_580(6512, 312), 3);
    add_object(create_monitorbomb_580(6544, 312), 3);
    add_object(create_monitorbomb_580(6576, 312), 3);
    add_object(create_monitorbomb_580(6608, 312), 3);
    add_object(create_monitorbomb_580(6640, 312), 3);
    add_object(create_monitorbomb_580(6672, 312), 3);
    add_object(create_monitorbomb_580(6704, 312), 3);
    add_object(create_monitorbomb_580(6736, 312), 3);
    add_object(create_monitorbomb_580(6976, 312), 3);
    add_object(create_monitorbomb_580(7008, 312), 3);
    add_object(create_gimmickspincupstartpoint_2393(6092, 268), 3);
    add_object(create_gimmickspincupstartpoint_2393(6092, 300), 3);
    add_object(create_gimmickspincupstartpoint_2393(6972, 564), 3);
    add_object(create_yellowspringup_451(6368, 480), 3);
    add_object(create_yellowspringup_451(6336, 480), 3);
    add_object(create_yellowspringup_451(6304, 480), 3);
    add_object(create_yellowspringup_451(7248, 928), 3);
    add_object(create_yellowspringup_451(7280, 928), 3);
    add_object(create_yellowspringup_451(7312, 928), 3);
    add_object(create_yellowspringup_451(7344, 928), 3);
    add_object(create_yellowspringup_451(7376, 928), 3);
    add_object(create_shipplatform2_2219(7304, 728), 3);
    add_object(create_objectcrystal_296(7133, 754), 3);
    add_object(create_objectcrystal_296(7133, 794), 3);
    add_object(create_objectcrystal_296(7141, 834), 3);
    add_object(create_objectcrystal_296(7165, 866), 3);
    add_object(create_objectcrystal_296(7197, 890), 3);
    add_object(create_objectcrystal_296(7237, 898), 3);
    add_object(create_enemydnacannonbase_2387(6958, 883), 3);
    add_object(create_enemydnacannon_2389(6959, 884), 3);
    add_object(create_enemylimiter_367(6941, 882), 3);
    add_object(create_effectwarning_1637(6884, 880), 3);
    add_object(create_monitorrings_424(6992, 888), 3);
    add_object(create_pushableblock4_2394(6864, 176), 3);
    add_object(create_monitorbomb_580(7040, 312), 3);
    add_object(create_monitorbomb_580(7072, 312), 3);
    add_object(create_monitorbomb_580(7104, 312), 3);
    add_object(create_monitorbomb_580(7136, 312), 3);
    add_object(create_monitorbomb_580(7168, 312), 3);
    add_object(create_monitorbomb_580(7200, 312), 3);
    add_object(create_monitorbomb_580(7232, 312), 3);
    add_object(create_monitorbomb_580(7264, 312), 3);
    add_object(create_shipplatform2_2219(7408, 536), 3);
    add_object(create_shipplatform2_2219(7488, 536), 3);
    add_object(create_shipplatform2_2219(7552, 536), 3);
    add_object(create_active_2395(7680, 536), 3);
    add_object(create_layerchangeswitch_421(7648, 480), 3);
    add_object(create_active2_2396(7808, 568), 3);
    add_object(create_active3_2397(7808, 632), 3);
    add_object(create_active3_2397(7936, 568), 3);
    add_object(create_active4_2398(8064, 536), 3);
    add_object(create_layerchangeswitch_421(7648, 424), 3);
    add_object(create_layerchangeswitch2_1363(8192, 624), 3);
    add_object(create_layerchangeswitch2_1363(8192, 680), 3);
    add_object(create_layerchangeswitch2_1363(7688, 560), 3);
    add_object(create_layerchangeswitch2_1363(7688, 616), 3);
    add_object(create_layerchangeswitch2_1363(7688, 672), 3);
    add_object(create_layerchangeswitch_421(8208, 488), 3);
    add_object(create_layerchangeswitch_421(8208, 432), 3);
    add_object(create_hazardlightningradial_2388(5376, 240), 3);
    add_object(create_hazardlightningradial_2388(5376, 240), 3);
    add_object(create_hazardlightningradial_2388(5376, 240), 3);
    add_object(create_redspringright_458(7296, 696), 3);
    add_object(create_redspringright_458(7296, 664), 3);
    add_object(create_redspringright_458(7296, 632), 3);
    add_object(create_redspringright_458(7296, 600), 3);
    add_object(create_redspringright_458(7296, 568), 3);
    add_object(create_redspringright_458(7296, 536), 3);
    add_object(create_redspringright_458(7296, 504), 3);
    add_object(create_redspringright_458(7296, 472), 3);
    add_object(create_redspringright_458(7296, 440), 3);
    add_object(create_objectcodec_371(3026, 789), 3);
    add_object(create_objectcrystal_296(2997, 794), 3);
    add_object(create_objectcrystal_296(2973, 794), 3);
    add_object(create_objectcrystal_296(3053, 794), 3);
    add_object(create_objectcrystal_296(3077, 794), 3);
    add_object(create_objectcrystal_296(2997, 898), 3);
    add_object(create_objectcrystal_296(2973, 898), 3);
    add_object(create_objectcrystal_296(3045, 898), 3);
    add_object(create_objectcrystal_296(3069, 898), 3);
    add_object(create_objectcrystal_296(3021, 898), 3);
    add_object(create_objectcrystal_296(3093, 898), 3);
    add_object(create_objectcrystal_296(3117, 898), 3);
    add_object(create_objectcrystal_296(3141, 898), 3);
    add_object(create_shipplatform2_2219(2240, 520), 3);
    add_object(create_gimmickfan_2345(9664, 616), 3);
    add_object(create_layerchangeswitch_421(7648, 368), 3);
    add_object(create_redspringright_458(7296, 408), 3);
    add_object(create_redspringright_458(7296, 376), 3);
    add_object(create_gimmickfan_2345(9408, 616), 3);
    add_object(create_objectcrystal_296(9365, 842), 3);
    add_object(create_objectcrystal_296(9365, 882), 3);
    add_object(create_objectcrystal_296(9365, 922), 3);
    add_object(create_objectcrystal_296(9365, 962), 3);
    add_object(create_objectcrystal_296(9365, 1002), 3);
    add_object(create_objectcrystal_296(9709, 842), 3);
    add_object(create_objectcrystal_296(9709, 882), 3);
    add_object(create_objectcrystal_296(9709, 922), 3);
    add_object(create_objectcrystal_296(9709, 962), 3);
    add_object(create_objectcrystal_296(9709, 1002), 3);
    add_object(create_objectcrystal_296(9373, 1042), 3);
    add_object(create_objectcrystal_296(9701, 1042), 3);
    add_object(create_objectcrystal_296(9397, 1074), 3);
    add_object(create_objectcrystal_296(9677, 1074), 3);
    add_object(create_objectcrystal_296(9429, 1098), 3);
    add_object(create_objectcrystal_296(9645, 1098), 3);
    add_object(create_objectcrystal_296(9469, 1114), 3);
    add_object(create_objectcrystal_296(9605, 1114), 3);
    add_object(create_objectcrystal_296(9517, 1114), 3);
    add_object(create_objectcrystal_296(9557, 1114), 3);
    add_object(create_objectcrystal_296(9365, 762), 3);
    add_object(create_objectcrystal_296(9365, 802), 3);
    add_object(create_objectcrystal_296(9709, 762), 3);
    add_object(create_objectcrystal_296(9709, 802), 3);
    add_object(create_objectcrystal_296(9365, 682), 3);
    add_object(create_objectcrystal_296(9365, 722), 3);
    add_object(create_objectcrystal_296(9709, 682), 3);
    add_object(create_objectcrystal_296(9709, 722), 3);
    add_object(create_redspringupright_455(9536, 944), 3);
    add_object(create_redspringupleft_456(9504, 944), 3);
    add_object(create_sbloop2_2335(8960, 736), 3);
    add_object(create_sbloop3_2336(8880, 624), 3);
    add_object(create_sbloop3_2336(8880, 688), 3);
    add_object(create_sbloop5_2348(8896, 624), 3);
    add_object(create_sbloop5_2348(8896, 688), 3);
    add_object(create_sbloop5_2348(8896, 752), 3);
    add_object(create_sbloop5_2348(8896, 816), 3);
    add_object(create_sbloop3_2336(8880, 752), 3);
    add_object(create_sbloop3_2336(8880, 816), 3);
    add_object(create_sbloop4_2349(8856, 856), 3);
    add_object(create_enemydnacannonbase_2387(10686, 563), 3);
    add_object(create_enemydnacannon_2389(10687, 564), 3);
    add_object(create_enemylimiter_367(10669, 562), 3);
    add_object(create_effectwarning_1637(10612, 560), 3);
    add_object(create_enemydnacannonbase_2387(10822, 499), 3);
    add_object(create_enemydnacannon_2389(10823, 500), 3);
    add_object(create_enemylimiter_367(10805, 498), 3);
    add_object(create_effectwarning_1637(10748, 496), 3);
    add_object(create_enemydnacannonbase_2387(11014, 435), 3);
    add_object(create_enemydnacannon_2389(11015, 436), 3);
    add_object(create_enemylimiter_367(10997, 434), 3);
    add_object(create_effectwarning_1637(10940, 432), 3);
    add_object(create_objectpetal_319(10585, 641), 3);
    add_object(create_objectpetal_319(10545, 641), 3);
    add_object(create_objectpetal_319(10505, 641), 3);
    add_object(create_enemylimiter_367(3365, 546), 3);
    add_object(create_objectcrystal_296(8885, 474), 3);
    add_object(create_objectcrystal_296(8861, 474), 3);
    add_object(create_objectcrystal_296(8909, 474), 3);
    add_object(create_objectcrystal_296(8933, 482), 3);
    add_object(create_objectcrystal_296(8957, 498), 3);
    add_object(create_objectcrystal_296(8973, 522), 3);
    add_object(create_objectcrystal_296(8973, 554), 3);
    add_object(create_objectcrystal_296(8973, 586), 3);
    add_object(create_objectcrystal_296(8445, 706), 3);
    add_object(create_objectcrystal_296(8413, 706), 3);
    add_object(create_objectcrystal_296(8381, 706), 3);
    add_object(create_objectcrystal_296(8349, 706), 3);
    add_object(create_objectcrystal_296(8317, 706), 3);
    add_object(create_objectcrystal_296(8285, 706), 3);
    add_object(create_objectcrystal_296(8253, 706), 3);
    add_object(create_objectcodec_371(8202, 77), 3);
    add_object(create_monitorkeystone_579(8120, 144), 3);
    add_object(create_monitorkeystone_579(8080, 144), 3);
    add_object(create_redspringright_458(8320, 824), 3);
    add_object(create_objectpetal_319(8353, 833), 3);
    add_object(create_objectpetal_319(8417, 833), 3);
    add_object(create_objectfuel_545(8764, 204), 3);
    add_object(create_minibossrailing_967(12296, 760), 3);
    add_object(create_minibossbarrier_968(12280, 784), 3);
    add_object(create_minibossbarrier_968(12280, 752), 3);
    add_object(create_layerchangeswitch_421(11504, 208), 3);
    add_object(create_layerchangeto0_422(11256, 416), 3);
    add_object(create_layerchangeto0_422(11256, 360), 3);
    add_object(create_layerchangeto0_422(11256, 304), 3);
    add_object(create_layerchangeto0_422(11256, 248), 3);
    add_object(create_sbloop4_2349(11392, 472), 3);
    add_object(create_sbloop5_2348(11328, 432), 3);
    add_object(create_sbloop5_2348(11328, 368), 3);
    add_object(create_sbloop5_2348(11328, 304), 3);
    add_object(create_sbloop5_2348(11328, 240), 3);
    add_object(create_sbloop3_2336(11328, 240), 3);
    add_object(create_sbloop3_2336(11328, 304), 3);
    add_object(create_sbloop3_2336(11328, 368), 3);
    add_object(create_sbloop3_2336(11328, 432), 3);
    add_object(create_sbloop6_2350(11384, 208), 3);
    add_object(create_layerchangeto0_422(11456, 512), 3);
    add_object(create_layerchangeto0_422(11456, 576), 3);
    add_object(create_layerchangeto0_422(11456, 640), 3);
    add_object(create_layerchangeto0_422(11456, 704), 3);
    add_object(create_layerchangeto0_422(11456, 768), 3);
    add_object(create_layerchangeto0_422(11456, 832), 3);
    add_object(create_layerchangeto0_422(11456, 896), 3);
    add_object(create_layerchangeto0_422(11456, 960), 3);
    add_object(create_sbloop7_2399(11392, 496), 3);
    add_object(create_monitorrings_424(12520, 848), 3);
    add_object(create_monitorrings_424(12504, 504), 3);
    add_object(create_monitorrings_424(12536, 504), 3);
    add_object(create_objectpetal_319(12153, 513), 3);
    add_object(create_objectpetal_319(12097, 529), 3);
    add_object(create_objectpetal_319(12209, 529), 3);
    add_object(create_objectpetal_319(11513, 513), 3);
    add_object(create_objectpetal_319(11457, 529), 3);
    add_object(create_objectpetal_319(11569, 529), 3);
    add_object(create_enemydronelaser_2252(-264, 724), 3);
    add_object(create_enemyspawntube_2320(8496, 900), 3);
    add_object(create_enemydrone_2347(8496, 920), 3);
    add_object(create_levelsbplatform1_2221(2336, 232), 3);
    add_object(create_levelsbplatformflame1_2222(2335, 250), 3);
    add_object(create_objectcodec_371(2410, 189), 3);
    add_object(create_objectcrystal_296(2341, 178), 3);
    add_object(create_objectcrystal_296(2365, 162), 3);
    add_object(create_objectcrystal_296(2397, 154), 3);
    add_object(create_objectcrystal_296(2429, 154), 3);
    add_object(create_objectcrystal_296(2461, 162), 3);
    add_object(create_objectcrystal_296(2485, 178), 3);
    add_object(create_objectcrystal_296(2749, 138), 3);
    add_object(create_objectcrystal_296(2789, 138), 3);
    add_object(create_objectcrystal_296(2829, 138), 3);
    add_object(create_objectcrystal_296(2869, 138), 3);
    add_object(create_objectcrystal_296(2909, 138), 3);
    add_object(create_objectcrystal_296(2949, 138), 3);
    add_object(create_objectcrystal_296(2989, 138), 3);
    add_object(create_objectcrystal_296(3029, 138), 3);
    add_object(create_objectcrystal_296(3069, 138), 3);
    add_object(create_objectcrystal_296(3109, 138), 3);
    add_object(create_laddertop_374(12900, 775), 3);
    add_object(create_laddertop_374(6548, 639), 3);
    add_object(create_enemyspawntube_2320(10448, 772), 3);
    add_object(create_enemydrone_2347(10448, 800), 3);
    add_object(create_enemyhoppermkii_2325(5787, 656), 3);
    add_object(create_enemylimiter_367(5493, 642), 3);
    add_object(create_enemylimiter_367(6165, 642), 3);
    add_object(create_gimmickhangingidlesensor_757(4705, 584), 3);
    add_object(create_gimmickhangingidlesensor_757(4833, 200), 3);
    add_object(create_gimmickhangingidlesensor_757(5473, 72), 3);
    add_object(create_monitor1up_427(12488, 848), 3);
    add_object(create_gimmickfanside_2346(12623, 992), 3);
    add_object(create_monitorcrate_426(2176, 488), 3);
    add_object(create_monitorcrate_426(2240, 488), 3);
    add_object(create_monitorcrate_426(6432, 584), 3);
    add_object(create_guicompass_2355(12864, 480), 3);
    add_object(create_objectcodec_371(13322, 453), 3);
    add_object(create_objecttaostone_549(6715, 282), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_blimpcable1_2195(1424, 664), 4);
    add_background_object(create_blimpcable1_2195(1520, 280), 4);
    add_background_object(create_blimpcable1_2195(1504, 344), 4);
    add_background_object(create_blimpcable1_2195(1488, 408), 4);
    add_background_object(create_blimpcable1_2195(1472, 472), 4);
    add_background_object(create_blimpcable1_2195(1456, 536), 4);
    add_background_object(create_blimpcable1_2195(1440, 600), 4);
    add_background_object(create_blimpcable1_2195(1416, 696), 4);
    add_background_object(create_sbdeck8_2296(1416, 760), 4);
    add_background_object(create_blimpcable1_2195(1792, 280), 4);
    add_background_object(create_blimpcable1_2195(1776, 344), 4);
    add_background_object(create_blimpcable1_2195(1760, 408), 4);
    add_background_object(create_blimpcable1_2195(1744, 472), 4);
    add_background_object(create_blimpcable1_2195(1728, 536), 4);
    add_background_object(create_blimpcable1_2195(1712, 600), 4);
    add_background_object(create_blimpcable1_2195(1696, 664), 4);
    add_background_object(create_sbdeck8_2296(1688, 760), 4);
    add_background_object(create_blimpcable1_2195(12696, -72), 4);
    add_background_object(create_blimpcable1_2195(12680, -8), 4);
    add_background_object(create_blimpcable1_2195(12664, 56), 4);
    add_background_object(create_blimpcable1_2195(12648, 120), 4);
    add_background_object(create_blimpcable1_2195(12632, 184), 4);
    add_background_object(create_blimpcable1_2195(12616, 248), 4);
    add_background_object(create_blimpcable1_2195(12600, 312), 4);
    add_background_object(create_blimpcable1_2195(12584, 376), 4);
    add_background_object(create_blimpcable1_2195(12568, 440), 4);
    add_background_object(create_blimpcable1_2195(12552, 504), 4);
    add_background_object(create_sbdeck8_2296(12552, 568), 4);
    add_background_object(create_sbdeck7_2301(12528, 568), 4);
    add_background_object(create_sbdeck7_2301(1392, 760), 4);
    add_background_object(create_sbdeck7_2301(1664, 760), 4);
    add_background_object(create_blimpcable1_2195(12952, -72), 4);
    add_background_object(create_blimpcable1_2195(12936, -8), 4);
    add_background_object(create_blimpcable1_2195(12920, 56), 4);
    add_background_object(create_blimpcable1_2195(12904, 120), 4);
    add_background_object(create_blimpcable1_2195(12888, 184), 4);
    add_background_object(create_blimpcable1_2195(12872, 248), 4);
    add_background_object(create_blimpcable1_2195(12856, 312), 4);
    add_background_object(create_blimpcable1_2195(12840, 376), 4);
    add_background_object(create_blimpcable1_2195(12824, 440), 4);
    add_background_object(create_blimpcable1_2195(12808, 504), 4);
    add_background_object(create_sbdeck8_2296(12808, 568), 4);
    add_background_object(create_sbdeck7_2301(12784, 568), 4);
    add_background_object(create_blimpcable1_2195(13224, -72), 4);
    add_background_object(create_blimpcable1_2195(13208, -8), 4);
    add_background_object(create_blimpcable1_2195(13192, 56), 4);
    add_background_object(create_blimpcable1_2195(13176, 120), 4);
    add_background_object(create_blimpcable1_2195(13160, 184), 4);
    add_background_object(create_blimpcable1_2195(13144, 248), 4);
    add_background_object(create_blimpcable1_2195(13128, 312), 4);
    add_background_object(create_blimpcable1_2195(13112, 376), 4);
    add_background_object(create_blimpcable1_2195(13096, 440), 4);
    add_background_object(create_blimpcable1_2195(13080, 504), 4);
    add_background_object(create_sbdeck8_2296(13080, 568), 4);
    add_background_object(create_sbdeck7_2301(13056, 568), 4);
    add_background_object(create_blimpcable1_2195(1688, 696), 4);
    add_background_object(create_blimpcable1_2195(2568, 184), 4);
    add_background_object(create_blimpcable1_2195(2552, 248), 4);
    add_background_object(create_blimpcable1_2195(2536, 312), 4);
    add_background_object(create_blimpcable1_2195(2520, 376), 4);
    add_background_object(create_blimpcable1_2195(2504, 440), 4);
    add_background_object(create_blimpcable1_2195(2488, 504), 4);
    add_background_object(create_blimpcable1_2195(2824, 184), 4);
    add_background_object(create_blimpcable1_2195(2808, 248), 4);
    add_background_object(create_blimpcable1_2195(2792, 312), 4);
    add_background_object(create_blimpcable1_2195(2776, 376), 4);
    add_background_object(create_blimpcable1_2195(2760, 440), 4);
    add_background_object(create_blimpcable1_2195(2744, 504), 4);
    add_background_object(create_blimpcable1_2195(3096, 184), 4);
    add_background_object(create_blimpcable1_2195(3080, 248), 4);
    add_background_object(create_blimpcable1_2195(3064, 312), 4);
    add_background_object(create_blimpcable1_2195(3048, 376), 4);
    add_background_object(create_blimpcable1_2195(3032, 440), 4);
    add_background_object(create_blimpcable1_2195(3016, 504), 4);
    add_background_object(create_blimpcable1_2195(2472, 568), 4);
    add_background_object(create_blimpcable1_2195(2728, 568), 4);
    add_background_object(create_blimpcable1_2195(2712, 632), 4);
    add_background_object(create_blimpcable1_2195(3000, 568), 4);
    add_background_object(create_sbdeck7_2301(2448, 632), 4);
    add_background_object(create_sbdeck8_2296(2472, 632), 4);
    add_background_object(create_sbdeck7_2301(2688, 696), 4);
    add_background_object(create_sbdeck8_2296(2712, 696), 4);
    add_background_object(create_sbdeck7_2301(2976, 632), 4);
    add_background_object(create_sbdeck8_2296(3000, 632), 4);
    add_background_object(create_sbdeck1walkthru_2295(7296, 728), 4);
    add_background_object(create_sbdeck7_2301(7272, 728), 4);
    add_background_object(create_sbwallleft_2297(8880, 816), 4);
    add_background_object(create_sbwallleft_2297(8880, 752), 4);
    add_background_object(create_sbwallleft_2297(8880, 688), 4);
    add_background_object(create_sbwallleft_2297(8880, 624), 4);
    add_background_object(create_sbsmallwall_2269(8896, 624), 4);
    add_background_object(create_sbsmallwall_2269(8896, 688), 4);
    add_background_object(create_sbsmallwall_2269(8896, 752), 4);
    add_background_object(create_sbsmallwall_2269(8896, 816), 4);
    add_background_object(create_sbwallright_2294(8944, 624), 4);
    add_background_object(create_sbwallright_2294(8944, 688), 4);
    add_background_object(create_sbinnercurve2_2358(8960, 736), 4);
    add_background_object(create_sbdeck7_2301(9064, 856), 4);
    add_background_object(create_sbwallright_2294(8320, 48), 4);
    add_background_object(create_sbwallright_2294(8320, 112), 4);
    add_background_object(create_sbwallleft_2297(8304, 112), 4);
    add_background_object(create_sbwallleft_2297(8304, 48), 4);
    add_background_object(create_sbwallright_2294(8448, 816), 4);
    add_background_object(create_sbwallleft_2297(8432, 816), 4);
    add_background_object(create_sbwallright_2294(8320, 816), 4);
    add_background_object(create_sbwall_2271(8192, 816), 4);
    add_background_object(create_sbsmallwall_2269(8912, 112), 4);
    add_background_object(create_sbsmallwall_2269(8912, 176), 4);
    add_background_object(create_sbwallleft_2297(8912, 112), 4);
    add_background_object(create_sbwallleft_2297(8912, 176), 4);
    add_background_object(create_sbwallright_2294(8960, 176), 4);
    add_background_object(create_sbwallright_2294(8960, 112), 4);
    add_object(create_active3_2397(7808, 632), 4);
    add_object(create_active3_2397(7936, 568), 4);
    add_object(create_sbloop5_2348(11328, 432), 4);
    add_object(create_sbloop5_2348(11328, 368), 4);
    add_object(create_sbloop5_2348(11328, 304), 4);
    add_object(create_sbloop5_2348(11328, 240), 4);
    add_object(create_sbloop3_2336(11328, 240), 4);
    add_object(create_sbloop3_2336(11328, 304), 4);
    add_object(create_sbloop3_2336(11328, 368), 4);
    add_object(create_sbloop3_2336(11328, 432), 4);
    add_object(create_sbloop6_2350(11384, 208), 4);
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
    add_object(create_cameralimitbossbottom_437(11864, 1087), 5);
    add_object(create_cameralimitbossleft_438(11328, 360), 5);
    add_object(create_cameralimitbossright_439(12335, 800), 5);
    add_object(create_cameralimitbosstop_440(12768, -208), 5);
    add_object(create_cameratriggerboss_441(12456, -384), 5);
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
    add_object(create_effectsgroundspark_2150(-400, 72), 5);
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
    add_object(create_enemydnalaser_2361(-280, 680), 5);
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_37, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_37, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_37, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_37, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_37, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_37, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_37, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_37, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_37, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_37, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_37, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_37, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_37, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_37, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_37, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_37, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_37, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_37, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_37, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_37, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_37, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_37, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_37, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_37, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_37, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_37, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_37, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_37, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_37, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_37, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_37, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_37, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_37, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_37, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_37, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_37, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_37, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_37, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_37, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_37, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_37, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_37, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_37, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_37, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_37, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_37, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_37, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_37, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_37, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_37, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_37, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_37, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_37, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_37, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1703_16 = loop_count;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_97_0 = loop_count;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_1626_36 = loop_count;
    not_always_1628_37 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1434_13 = loop_count;
    not_always_1415_37 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    not_always_1414_37 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    once_condition_1689_26 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_satellite_1 = false;
    not_always_1442_20 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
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
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1601_37 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1440_20 = loop_count;
    not_always_46_13 = loop_count;
    not_always_1704_16 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    not_always_1412_21 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1443_20 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1702_16 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1439_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_1422_22 = loop_count;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1629_37 = loop_count;
    not_always_1441_20 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_1413_37 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_level_specific_methods_cutscenes_fly_in_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    not_always_1405_23 = loop_count;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1705_16 = loop_count;
    not_always_1397_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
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
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_66_0 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_1403_36 = loop_count;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_9499()
{
    // event 1568_38
    {
        if (!(group_main_engine_1)) goto event_1568_38_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto event_1568_38_end;
        FrameObject * single_instance_1568_38_0; single_instance_1568_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymagnetizer_2425_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1568_38_0 == NULL)
                    single_instance_1568_38_0 = new_obj;
            }
        }
        if (single_instance_1568_38_0 == NULL) {
            single_instance_1568_38_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1568_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1568_38_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1568_38_0))->force_frame(70+((Active*)get_single(enemymagnetizer_2425_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1568_38_end: ;
}
void Frames::event_func_9500()
{
    // event 1651_38
    {
        if (!(group_main_engine_1)) goto event_1651_38_end;
        enemypelletizer_2429_instances.clear_selection();
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemypelletizer_2429_instances.has_selection()) goto event_1651_38_end;
        FrameObject * single_instance_1651_38_0; single_instance_1651_38_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemypelletizer_2429_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1651_38_0 == NULL)
                    single_instance_1651_38_0 = new_obj;
            }
        }
        if (single_instance_1651_38_0 == NULL) {
            single_instance_1651_38_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1651_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1651_38_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1651_38_0))->force_frame(70+((Active*)get_single(enemypelletizer_2429_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemypelletizer_2429_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1651_38_end: ;
}
void Frames::loop_spawndebris_38()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_8859();
    event_func_8860();
    event_func_9499();
    event_func_8861();
    event_func_9500();
    event_func_8862();
}
void Frames::event_func_9501()
{
    // event 1428_38
    {
        if (!(group_main_engine_1)) goto event_1428_38_end;
        gimmickswingplatform_785_instances.clear_selection();
        for (ObjectIterator it(gimmickswingplatform_785_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
        gimmickswingbase_783_instances.clear_selection();
        for (ObjectIterator it(gimmickswingbase_783_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1428_38_end: ;
}
void Frames::event_func_9502()
{
    // event 1429_38
    {
        if (!(group_main_engine_1)) goto event_1429_38_end;
        gimmickswingchain_784_instances.clear_selection();
        for (ObjectIterator it(gimmickswingchain_784_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1429_38_end: ;
}
void Frames::loop_order_swing_38()
{
    event_func_9501();
    event_func_9502();
}
void Frames::event_func_9503()
{
    // event 1426_38
    {
        if (!(group_main_engine_1)) goto event_1426_38_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (loop_spawn_swing_index))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1426_38_end;
        FrameObject * single_instance_1426_38_0; single_instance_1426_38_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_26); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickswingchain_2401(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1426_38_0 == NULL)
                    single_instance_1426_38_0 = new_obj;
            }
        }
        if (single_instance_1426_38_0 == NULL) {
            single_instance_1426_38_0 = add_object(create_gimmickswingchain_2401(0, 0), 0);
            single_instance_1426_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1426_38_0))->alterables->values.set(0, ((Active*)get_single(qualifier_26, default_active_instance))->get_x()+0.5);
        ((Active*)((Active*)single_instance_1426_38_0))->alterables->values.set(1, ((Active*)get_single(qualifier_26, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_1426_38_0))->alterables->values.set(2, (loop_spawn_swing_link_index+1)*16);
        ((Active*)((Active*)single_instance_1426_38_0))->alterables->values.set(3, ((Active*)get_single(qualifier_26, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1426_38_0))->alterables->values.set(5, 0.04-0.015*get_min(get_max(((Active*)get_single(qualifier_26, default_active_instance))->get_action_y()-((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1), 0), 1));
    }
    event_1426_38_end: ;
}
void Frames::loop_spawn_swing_link_38()
{
    event_func_9503();
}
void Frames::event_func_9504()
{
    // event 1427_38
    {
        if (!(group_main_engine_1)) goto event_1427_38_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (loop_spawn_swing_index))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1427_38_end;
        FrameObject * single_instance_1427_38_0; single_instance_1427_38_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_26); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickswingplatform_2402(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1427_38_0 == NULL)
                    single_instance_1427_38_0 = new_obj;
            }
        }
        if (single_instance_1427_38_0 == NULL) {
            single_instance_1427_38_0 = add_object(create_gimmickswingplatform_2402(0, 0), 0);
            single_instance_1427_38_0->destroy();
        }
        ((Active*)((Active*)single_instance_1427_38_0))->alterables->values.set(0, ((Active*)get_single(qualifier_26, default_active_instance))->get_x()+0.5);
        ((Active*)((Active*)single_instance_1427_38_0))->alterables->values.set(1, ((Active*)get_single(qualifier_26, default_active_instance))->get_y());
        ((Active*)((Active*)single_instance_1427_38_0))->alterables->values.set(2, (((Active*)get_single(qualifier_26, default_active_instance))->alterables->values.get(0)+1)*16);
        ((Active*)((Active*)single_instance_1427_38_0))->alterables->values.set(3, ((Active*)get_single(qualifier_26, default_active_instance))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1427_38_0))->alterables->values.set(5, 0.04-0.015*get_min(get_max(((Active*)get_single(qualifier_26, default_active_instance))->get_action_y()-((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1), 0), 1));
        ((Active*)((Active*)single_instance_1427_38_0))->alterables->values.set(6, ((Active*)single_instance_1427_38_0)->alterables->values.get(2)*2*3.141592654);
        ((Active*)((Active*)single_instance_1427_38_0))->alterables->values.set(8, ((Active*)single_instance_1427_38_0)->get_x());
        ((Active*)((Active*)single_instance_1427_38_0))->alterables->values.set(9, ((Active*)single_instance_1427_38_0)->get_y());
    }
    event_1427_38_end: ;
}
void Frames::loop_spawn_swing_platform_38()
{
    event_func_9504();
}
void Frames::event_func_9505()
{
    // event 1425_38
    {
        if (!(group_main_engine_1)) goto event_1425_38_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (loop_spawn_swing_index))) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1425_38_end;
        FrameObject * single_instance_1425_38_0; single_instance_1425_38_0 = NULL;
        // select single: true false false
        for (QualifierIterator p_it(qualifier_26); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickswingbase_2400(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1425_38_0 == NULL)
                    single_instance_1425_38_0 = new_obj;
            }
        }
        if (single_instance_1425_38_0 == NULL) {
            single_instance_1425_38_0 = add_object(create_gimmickswingbase_2400(0, 0), 0);
            single_instance_1425_38_0->destroy();
        }
    }
    event_1425_38_end: ;
}
void Frames::loop_spawn_swing_base_38()
{
    event_func_9505();
}
void Frames::event_func_9506()
{
    // event 1424_38
    {
        if (!(group_main_engine_1)) goto event_1424_38_end;
        qualifier_26.clear_selection();
        for (QualifierIterator it(qualifier_26); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (loop_spawn_swing_index))) { it.deselect(); continue; }
            if (((Active*)(*it))->outside_playfield()) { it.deselect(); continue; }
        }
        if (!qualifier_26.has_selection()) goto event_1424_38_end;
        {
            loop_spawn_swing_base_running = true;
            int times = int(1);
            loop_spawn_swing_base_index = 0;
            while (loop_spawn_swing_base_index < times) {
                loop_spawn_swing_base_38();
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
                loop_spawn_swing_link_38();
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
                loop_spawn_swing_platform_38();
                if (!loop_spawn_swing_platform_running) break;
                loop_spawn_swing_platform_index++;
            }
        }
        // {}
        // {(2541, 2): 'jcwaterstream1_2541_instances', (2536, 2): 'jcwaterstream6_2536_instances', (847, 2): 'gimmickswingspawner1_834_instances', (2537, 2): 'jcwaterstream5_2537_instances', (848, 2): 'gimmickswingspawner2_848_instances', (32808, 2): 'qualifier_26', (2534, 2): 'jcwaterstream4_2534_instances', (834, 2): 'gimmickswingspawner1_834_instances', (2436, 2): 'gimmickswingspawner2_848_instances', (2535, 2): 'jcwaterstream3_2535_instances', (2538, 2): 'jcwaterstream2_2538_instances'}
    }
    event_1424_38_end: ;
}
void Frames::loop_spawn_swing_38()
{
    event_func_9506();
}
void Frames::loop_wrapper_sound_hurt1_38(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_38(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_38(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_38(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_38(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_38(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_38(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_38(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_38(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_38(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_38(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_38(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_38(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_38(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_38(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_38(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_38(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_38(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_38(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_38(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_38(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_38(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_38(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_38(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_35();
}
void Frames::loop_wrapper_play_music_6_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_35();
}
void Frames::loop_wrapper_sound_go0_38(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_38(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_35();
}
void Frames::loop_wrapper_sound_explode3_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_38(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_38(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_38(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_9507()
{
    // event 1750_38
    {
        if (!(group_main_engine_1)) goto event_1750_38_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1750_38_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1750_38_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1750_38_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1750_38_end: ;
}
void Frames::event_func_9508()
{
    // event 1751_38
    {
        if (!(group_main_engine_1)) goto event_1751_38_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1751_38_0; single_instance_1751_38_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1751_38_0 == NULL)
                single_instance_1751_38_0 = new_obj;
        }
        media.stop_sample(SOUND_METALHIT_45);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_1751_38_end: ;
}
void Frames::col_0_38()
{
    event_func_9507();
    event_func_9508();
}
void Frames::event_func_9509()
{
    // event 1773_38
    {
        if (!(group_main_engine_1)) goto event_1773_38_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1773_38_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(2);
        ((Active*)((Active*)col_instance_2))->set_x(((Active*)col_instance_2)->get_x()+16);
    }
    event_1773_38_end: ;
}
void Frames::event_func_9510()
{
    // event 1776_38
    {
        if (!(group_main_engine_1)) goto event_1776_38_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(3))) goto event_1776_38_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.disable(1);
        ((Active*)((Active*)col_instance_2))->alterables->flags.disable(2);
        ((Active*)((Active*)col_instance_2))->alterables->flags.disable(3);
        ((Active*)((Active*)col_instance_2))->set_x(((Active*)col_instance_2)->alterables->values.get(0));
        ((Active*)((Active*)col_instance_2))->set_y(((Active*)col_instance_2)->alterables->values.get(1));
    }
    event_1776_38_end: ;
}
void Frames::col_2_38()
{
    event_func_9509();
    event_func_9510();
}
void Frames::event_func_9511()
{
    // event 1748_38
    {
        if (!(group_main_engine_1)) goto event_1748_38_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1748_38_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1748_38_0; single_instance_1748_38_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1748_38_0 == NULL)
                single_instance_1748_38_0 = new_obj;
        }
        media.stop_sample(SOUND_METALHIT_45);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_1748_38_end: ;
}
void Frames::col_10_38()
{
    event_func_9511();
}
void Frames::event_func_9512()
{
    // event 1510_38
    {
        if (!(group_main_engine_1)) goto event_1510_38_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(1)) == (0))) goto event_1510_38_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(1, 1);
    }
    event_1510_38_end: ;
}
void Frames::col_11_38()
{
    event_func_9512();
}
void Frames::event_func_9513()
{
    // event 1491_38
    {
        if (!(group_main_engine_1)) goto event_1491_38_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(2)) == (0))) goto event_1491_38_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 1);
    }
    event_1491_38_end: ;
}
void Frames::col_15_38()
{
    event_func_9513();
}
void Frames::event_func_9514()
{
    // event 1767_38
    {
        if (!(group_main_engine_1)) goto event_1767_38_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1767_38_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(2);
        ((Active*)((Active*)col_instance_2))->set_x(((Active*)col_instance_2)->get_x()-12);
    }
    event_1767_38_end: ;
}
void Frames::col_21_38()
{
    event_func_9514();
    event_func_9510();
}
void Frames::event_func_9515()
{
    // event 1635_38
    {
        if (!(group_main_engine_1)) goto event_1635_38_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(6))) goto event_1635_38_end;
        FrameObject * single_instance_1635_38_0; single_instance_1635_38_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1635_38_0 == NULL)
                single_instance_1635_38_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, -5);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_38();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {}
    }
    event_1635_38_end: ;
}
void Frames::col_29_38()
{
    event_func_8884();
    event_func_8885();
    event_func_9515();
}
void Frames::event_func_9516()
{
    // event 1759_38
    {
        if (!(group_main_engine_1)) goto event_1759_38_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) == (1))) goto event_1759_38_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.add(0, 1);
        ((Active*)get_instance(bosscrystalspikespawner1_2419_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(bosscrystalspikespawner2_2420_instances))->alterables->flags.enable(1);
        media.play_id(SOUND_COMMON_SHATTER_13, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 5));
        ((Active*)get_instance(effectwarning_1189_instances))->set_visible(false);
        crystalplatform_2442_instances.clear_selection();
        for (ObjectIterator it(crystalplatform_2442_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1759_38_end: ;
}
void Frames::col_33_38()
{
    event_func_9516();
}
void Frames::event_func_9517()
{
    // event 1748_38
    {
        if (!(group_main_engine_1)) goto event_1748_38_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_1748_38_0; single_instance_1748_38_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1748_38_0 == NULL)
                single_instance_1748_38_0 = new_obj;
        }
        media.stop_sample(SOUND_METALHIT_45);
        media.play_id(SOUND_METALHIT_45, -1, 1);
    }
    event_1748_38_end: ;
}
void Frames::col_36_38()
{
    event_func_9517();
}
void Frames::test_collisions_38()
{
    test_collisions(player_406_instances, bosshomingspark_2403_instances, 1, 1, (EventFunction)&Frames::col_0_38);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(enemylimiter_367_instances, bosscrystalspikespawner2_2420_instances, 1, 1, (EventFunction)&Frames::col_2_38);
    test_collisions(enemyhoppermkii_2325_instances, enemyrotorbladespikes_2329_instances, 1, 1, (EventFunction)&Frames::col_2_36);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(enemyfragbomb_2174_instances, enemyhoppermkii_2325_instances, 1, 2, (EventFunction)&Frames::col_8_36);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, bosshomingspark_2403_instances, 2, 2, (EventFunction)&Frames::col_10_38);
    test_collisions(playersensorbottombig_414_instances, levelsbmovingblock1_2435_instances, 1, 1, (EventFunction)&Frames::col_11_38);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 2, (EventFunction)&Frames::col_11_21);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 33554432, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(enemylimiter_367_instances, gimmickcrusherplatform_2431_instances, 2, 1, (EventFunction)&Frames::col_15_38);
    test_collisions(playerreflect_464_instances, enemyfragbomb_2174_instances, 4, 2, (EventFunction)&Frames::col_13_36);
    test_collisions(player_406_instances, gimmickcannonbullet_2175_instances, 2, 1, (EventFunction)&Frames::col_15_36);
    test_collisions(qualifier_14, monitorbomb_580_instances, 2147483648, 1, (EventFunction)&Frames::col_7_37);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(enemylimiter_367_instances, bosscrystalspikespawner1_2419_instances, 4, 1, (EventFunction)&Frames::col_21_38);
    test_collisions(hazardspikesup_575_instances, enemyrotorbladespikes_2329_instances, 1, 2, (EventFunction)&Frames::col_23_36);
    test_collisions(player_406_instances, enemyfragbomb_2174_instances, 4, 4, (EventFunction)&Frames::col_24_36);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 16, 4, (EventFunction)&Frames::col_18_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 4194304, 8, (EventFunction)&Frames::col_11_20);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 8, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playercharactersensor_400_instances, enemyslimeburst_669_instances, 2, 1, (EventFunction)&Frames::col_13_16);
    test_collisions(enemylimiter_367_instances, enemyrotorblade_2330_instances, 8, 1, (EventFunction)&Frames::col_29_38);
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
    for (it1 = enemyfragbomb_2174_instances.begin(); it1 != enemyfragbomb_2174_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_37_36();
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
    for (it1 = bosscrystalspire_2418_instances.begin(); it1 != bosscrystalspire_2418_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_33_38();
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
    for (it1 = bosshomingspark_2403_instances.begin(); it1 != bosshomingspark_2403_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_36_38();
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
    for (it1 = breakablespike2_2248_instances.begin(); it1 != breakablespike2_2248_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_27_26();
    }
}
void Frames::event_func_9518()
{
    // event 1551_38
    bool or_result_1551_38 = false;
    bool or_temp_result_1551_38_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1551_38_0_end;
        if (!((((Active*)foreach_instance_magnetizer)->alterables->values.get(3)) == (0))) goto or_event_1551_38_0_end;
        if (!((((Active*)foreach_instance_magnetizer)->alterables->values.get(5)) == (1))) goto or_event_1551_38_0_end;
        if (!((((Active*)foreach_instance_magnetizer)->get_x()) > (((Active*)foreach_instance_magnetizer)->alterables->values.get(4)+((Active*)foreach_instance_magnetizer)->alterables->values.get(6)))) goto or_event_1551_38_0_end;
        or_result_1551_38 = true;
        or_temp_result_1551_38_0 = true;
    }
    or_event_1551_38_0_end: ;
    // event 1551_38
    bool or_temp_result_1551_38_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1551_38_1_end;
        if (!((((Active*)foreach_instance_magnetizer)->alterables->values.get(3)) == (0))) goto or_event_1551_38_1_end;
        if (!((((Active*)foreach_instance_magnetizer)->alterables->values.get(5)) == (-1))) goto or_event_1551_38_1_end;
        if (!((((Active*)foreach_instance_magnetizer)->get_x()) < (((Active*)foreach_instance_magnetizer)->alterables->values.get(4)-((Active*)foreach_instance_magnetizer)->alterables->values.get(6)))) goto or_event_1551_38_1_end;
        or_result_1551_38 = true;
        or_temp_result_1551_38_1 = true;
        or_event_1551_38_1_end: ;
        if (!or_result_1551_38) goto or_final_or_event_1551_38_1_end;
        ((Active*)((Active*)foreach_instance_magnetizer))->alterables->values.set(5, 0-((Active*)foreach_instance_magnetizer)->alterables->values.get(5));
    }
    or_final_or_event_1551_38_1_end: ;
}
void Frames::event_func_9519()
{
    // event 1552_38
    {
        if (!(group_main_engine_1)) goto event_1552_38_end;
        if (((Active*)foreach_instance_magnetizer)->is_near_border(-100)) goto event_1552_38_end;
        if (!((((Active*)foreach_instance_magnetizer)->alterables->values.get(3)) == (0))) goto event_1552_38_end;
        ((Active*)((Active*)foreach_instance_magnetizer))->set_x(((Active*)foreach_instance_magnetizer)->get_x()+3*((Active*)foreach_instance_magnetizer)->alterables->values.get(5));
        ((Active*)((Active*)foreach_instance_magnetizer))->alterables->values.add(8, 1);
    }
    event_1552_38_end: ;
}
void Frames::event_func_9520()
{
    // event 1554_38
    {
        if (!(group_main_engine_1)) goto event_1554_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2426_instances))->get_x()) > (((Active*)foreach_instance_magnetizer)->get_x()-6))) goto event_1554_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2426_instances))->get_x()) < (((Active*)foreach_instance_magnetizer)->get_x()+6))) goto event_1554_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2426_instances))->get_y()) < (((Active*)foreach_instance_magnetizer)->get_y()+200))) goto event_1554_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2426_instances))->get_y()) > (((Active*)foreach_instance_magnetizer)->get_y()))) goto event_1554_38_end;
        if (!((((Active*)get_instance(enemymagnetizercrate_2426_instances))->alterables->values.get(0)) == (0))) goto event_1554_38_end;
        if (!((((Active*)foreach_instance_magnetizer)->alterables->values.get(3)) == (0))) goto event_1554_38_end;
        if (!((((Active*)foreach_instance_magnetizer)->alterables->values.get(8)) > (30))) goto event_1554_38_end;
        if (!((((Active*)foreach_instance_magnetizer)->alterables->values.get(10)) == (0))) goto event_1554_38_end;
        ((Active*)((Active*)foreach_instance_magnetizer))->alterables->values.add(3, 1);
        ((Active*)((Active*)foreach_instance_magnetizer))->alterables->values.set(8, 0);
    }
    event_1554_38_end: ;
}
void Frames::foreach_magnetizer_38()
{
    event_func_9518();
    event_func_9519();
    event_func_9520();
}
void Frames::event_func_9521()
{
    // event 1570_38
    {
        if (!(group_main_engine_1)) goto event_1570_38_end;
        FrameObject * fixed_test_1570_38_0 = get_object_from_fixed(((Active*)foreach_instance_mt2)->alterables->values.get(1));
        if (fixed_test_1570_38_0 == NULL) goto event_1570_38_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((*it) == fixed_test_1570_38_0)) it.deselect();
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto event_1570_38_end;
        ((Active*)((Active*)foreach_instance_mt2))->alterables->values.set(0, ((Active*)get_single(enemymagnetizer_2425_instances, default_active_instance))->alterables->values.get(3));
        ((Active*)((Active*)foreach_instance_mt2))->set_x(((Active*)get_single(enemymagnetizer_2425_instances, default_active_instance))->get_x());
        ((Active*)((Active*)foreach_instance_mt2))->set_y(((Active*)get_single(enemymagnetizer_2425_instances, default_active_instance))->get_y()+((Active*)get_single(enemymagnetizer_2425_instances, default_active_instance))->alterables->values.get(7));
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, ((Active*)foreach_instance_mt2)->alterables->values.get(2));
        }
    }
    event_1570_38_end: ;
}
void Frames::foreach_mt2_38()
{
    event_func_9521();
}
void Frames::event_func_9522()
{
    // event 1571_38
    {
        if (!(group_main_engine_1)) goto event_1571_38_end;
        FrameObject * fixed_test_1571_38_0 = get_object_from_fixed(((Active*)foreach_instance_mt3)->alterables->values.get(1));
        if (fixed_test_1571_38_0 == NULL) goto event_1571_38_end;
        enemymagnetizer_2425_instances.clear_selection();
        for (ObjectIterator it(enemymagnetizer_2425_instances); !it.end(); ++it) {
            if (!((*it) == fixed_test_1571_38_0)) it.deselect();
        }
        if (!enemymagnetizer_2425_instances.has_selection()) goto event_1571_38_end;
        {
            FrameObject * parent = ((Active*)get_single(enemymagnetizer_2425_instances));
            if (parent == NULL) goto pos_end_1571_38_1;
            ((Active*)foreach_instance_mt3)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1571_38_1: ;
        }
        ((Active*)((Active*)foreach_instance_mt3))->set_y_scale(get_max(0, ((Active*)get_single(enemymagnetizer_2425_instances, default_active_instance))->alterables->values.get(7)-7));
        ((Active*)((Active*)foreach_instance_mt3))->alterables->values.set(0, ((Active*)get_single(enemymagnetizer_2425_instances, default_active_instance))->alterables->values.get(3));
    }
    event_1571_38_end: ;
}
