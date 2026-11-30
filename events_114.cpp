#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9362()
{
    // event 1943_36
    {
        if (!(group_main_engine_1)) goto event_1943_36_end;
        ((Active*)get_instance(guicompass_1394_instances))->alterables->values.set(1, ((Active*)get_instance(guicompass_1394_instances))->get_y());
        ((Active*)get_instance(guicompass_1394_instances))->alterables->values.set(2, ((Active*)get_instance(guicompass_1394_instances))->get_x());
    }
    event_1943_36_end: ;
}
void Frames::event_func_9363()
{
    // event 2099_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2099_36_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(4);
        }
    }
    event_2099_36_end: ;
}
void Frames::event_func_9364()
{
    // event 2101_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2101_36_end;
        if (!((global_values->get(4)) <= (0))) goto event_2101_36_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_fly_in_1) {
            group_main_engine_level_specific_methods_cutscenes_fly_in_1 = true;
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
    }
    event_2101_36_end: ;
}
void Frames::on_frame_37_start_events()
{
    event_func_4271();
    event_func_3400();
    event_func_9338();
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
    event_func_9339();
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
    event_func_4123();
    event_func_4124();
    event_func_9340();
    event_func_8845();
    event_func_9341();
    event_func_9342();
    event_func_9343();
    event_func_9344();
    event_func_2817();
    event_func_8846();
    event_func_9345();
    event_func_9346();
    event_func_9347();
    event_func_9348();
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
    event_func_9363();
    event_func_4283();
    event_func_9364();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_37_init()
{
    index = 36;
    width = 12800;
    height = 2400;
    virtual_width = 12800;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_37_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &shipplatform2_2219_instances, &levelsbplatform1_2221_instances, &levelsbplatform3_2322_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &shipplatform2_2219_instances, &levelsbplatform1_2221_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &levelsbplatform3_2322_instances, NULL};
    qualifier_9.set(35, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyrotorbladedeath_2251_instances, &gimmickcannonbase_2323_instances, &enemyhoppermkii_2325_instances, &enemyaxleturret_2326_instances, &enemyrotorblade_2330_instances, &enemymagmeon_2333_instances, &bosschopper_2341_instances, &enemydrone_2347_instances, &bossspadehitbox_2357_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_485_instances, &levelparallaxpiece4_486_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, &levelparallaxpiece7_781_instances, NULL};
    qualifier_0.set(8, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &minibossbarrier_968_instances, &switchdoor_752_instances, &switchplatform_2225_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &gimmickcannonbase_2323_instances, &breakablefloor1_1884_instances, &breakablefloor2_1885_instances, &sbloop1_2334_instances, &sbloop2_2335_instances, &sbloop3_2336_instances, &sbloop5_2348_instances, &sbloop4_2349_instances, &sbloop6_2350_instances, NULL};
    qualifier_7.set(38, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &bossspade_2319_instances, &enemymagmeon_2333_instances, NULL};
    qualifier_4.set(36, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &sbloop1_2334_instances, &sbloop4_2349_instances, NULL};
    qualifier_10.set(5, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &sbloop2_2335_instances, &sbloop3_2336_instances, &sbloop5_2348_instances, &sbloop6_2350_instances, NULL};
    qualifier_11.set(7, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelsbplatform1_2221_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelsbplatform1_2221_instances, &levelsbplatform3_2322_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2164(0, -8), 0);
    add_background_object(create_levelparallaxpiece1_2166(0, 160), 0);
    add_background_object(create_levelparallaxpiece3_2168(0, 80), 0);
    add_background_object(create_levelparallaxpiece4_2169(0, 224), 0);
    add_background_object(create_levelparallaxpiece2_2170(0, 264), 0);
    add_background_object(create_levelparallaxpiece5_2171(0, 192), 0);
    add_background_object(create_levelparallaxpiece6_2172(8, 208), 0);
    add_background_object(create_levelparallaxzaoship_2246(128, 112), 0);
    add_background_object(create_levelparallaxpiece7_2173(0, 0), 0);
    add_object(create_zaoshipfalling_2254(173, 224), 0);
    add_background_object(create_sbredshipbg_2255(4048, 152), 1);
    add_background_object(create_sbredshipbg_2255(2768, 152), 1);
    add_background_object(create_sbredshipbg2_2256(2736, 152), 1);
    add_background_object(create_sbredshipbg3_2257(5328, 152), 1);
    add_background_object(create_sbredshipbg3_2257(2768, 152), 1);
    add_background_object(create_sbredshipbg2_2256(5360, 152), 1);
    add_background_object(create_sbredshipbg_2255(6552, 88), 1);
    add_background_object(create_sbredshipbg2_2256(6520, 88), 1);
    add_background_object(create_sbredshipbg3_2257(6552, 88), 1);
    add_background_object(create_sbredshipbg3_2257(7832, 88), 1);
    add_background_object(create_sbredshipbg2_2256(7864, 88), 1);
    add_object(create_levelfanblade_2258(2880, 664), 1);
    add_object(create_levelfanblade_2258(2880, 664), 1);
    add_object(create_levelfanblade_2258(2880, 664), 1);
    add_object(create_levelfanblade_2258(2880, 664), 1);
    add_object(create_levelfanblade_2258(3152, 664), 1);
    add_object(create_levelfanblade_2258(3152, 664), 1);
    add_object(create_levelfanblade_2258(3152, 664), 1);
    add_object(create_levelfanblade_2258(3152, 664), 1);
    add_object(create_levelfanblade_2258(2880, 384), 1);
    add_object(create_levelfanblade_2258(2880, 384), 1);
    add_object(create_levelfanblade_2258(2880, 384), 1);
    add_object(create_levelfanblade_2258(2880, 384), 1);
    add_object(create_levelfanblade_2258(3152, 384), 1);
    add_object(create_levelfanblade_2258(3152, 384), 1);
    add_object(create_levelfanblade_2258(3152, 384), 1);
    add_object(create_levelfanblade_2258(3152, 384), 1);
    add_object(create_levelfanblade_2258(4128, 584), 1);
    add_object(create_levelfanblade_2258(4128, 584), 1);
    add_object(create_levelfanblade_2258(4128, 584), 1);
    add_object(create_levelfanblade_2258(4128, 584), 1);
    add_object(create_levelfanblade_2258(4368, 424), 1);
    add_object(create_levelfanblade_2258(4368, 424), 1);
    add_object(create_levelfanblade_2258(4368, 424), 1);
    add_object(create_levelfanblade_2258(4368, 424), 1);
    add_object(create_levelfanblade_2258(6904, 776), 1);
    add_object(create_levelfanblade_2258(6904, 776), 1);
    add_object(create_levelfanblade_2258(6904, 776), 1);
    add_object(create_levelfanblade_2258(6904, 776), 1);
    add_object(create_levelfanblade_2258(7160, 776), 1);
    add_object(create_levelfanblade_2258(7160, 776), 1);
    add_object(create_levelfanblade_2258(7160, 776), 1);
    add_object(create_levelfanblade_2258(7160, 776), 1);
    add_object(create_levelfanblade_2258(7672, 384), 1);
    add_object(create_levelfanblade_2258(7672, 384), 1);
    add_object(create_levelfanblade_2258(7672, 384), 1);
    add_object(create_levelfanblade_2258(7672, 384), 1);
    add_object(create_levelfanblade_2258(7416, 384), 1);
    add_object(create_levelfanblade_2258(7416, 384), 1);
    add_object(create_levelfanblade_2258(7416, 384), 1);
    add_object(create_levelfanblade_2258(7416, 384), 1);
    add_object(create_levelfanblade_2258(7672, 616), 1);
    add_object(create_levelfanblade_2258(7672, 616), 1);
    add_object(create_levelfanblade_2258(7672, 616), 1);
    add_object(create_levelfanblade_2258(7672, 616), 1);
    add_object(create_levelfanblade_2258(7416, 616), 1);
    add_object(create_levelfanblade_2258(7416, 616), 1);
    add_object(create_levelfanblade_2258(7416, 616), 1);
    add_object(create_levelfanblade_2258(7416, 616), 1);
    add_object(create_levelsbbgplatform_2259(375, 356), 1);
    add_object(create_levelsbbgplatform_2259(343, 356), 1);
    add_object(create_levelsbbgplatform_2259(311, 356), 1);
    add_object(create_levelsbbgplatform_2259(279, 356), 1);
    add_background_object(create_blimpcable2_2260(11416, 760), 2);
    add_background_object(create_sbinnercurve5_2261(6784, 656), 2);
    add_background_object(create_sbinnercurve6_2262(6784, 784), 2);
    add_background_object(create_sbironwall_2263(11328, 784), 2);
    add_background_object(create_sbironwall_2263(11072, 784), 2);
    add_background_object(create_sbironwall_2263(11328, 944), 2);
    add_background_object(create_sbironwall_2263(11072, 944), 2);
    add_background_object(create_sbredsupportbeam2_2264(5400, 784), 2);
    add_background_object(create_sbredsupportbeam2_2264(5416, 848), 2);
    add_background_object(create_sbredsupportbeam1_2265(4472, 336), 2);
    add_background_object(create_sbredsupportbeam1_2265(4488, 272), 2);
    add_background_object(create_sbredsupportbeam1_2265(5008, 336), 2);
    add_background_object(create_sbredsupportbeam1_2265(5024, 272), 2);
    add_background_object(create_sbredsupportbeam2_2264(5296, 784), 2);
    add_background_object(create_sbredsupportbeam2_2264(5312, 848), 2);
    add_background_object(create_sbredsupportbeam1_2265(3344, 760), 2);
    add_background_object(create_sbredsupportbeam1_2265(3328, 824), 2);
    add_background_object(create_sbredsupportbeam1_2265(3408, 760), 2);
    add_background_object(create_sbredsupportbeam1_2265(3392, 824), 2);
    add_background_object(create_sbredsupportbeam1_2265(5936, 464), 2);
    add_background_object(create_sbredsupportbeam1_2265(5952, 400), 2);
    add_background_object(create_sbredsupportbeam1_2265(5968, 336), 2);
    add_background_object(create_sbredsupportbeam1_2265(5888, 656), 2);
    add_background_object(create_sbredsupportbeam1_2265(5904, 592), 2);
    add_background_object(create_sbredsupportbeam1_2265(5920, 528), 2);
    add_background_object(create_sbredsupportbeam1_2265(5984, 272), 2);
    add_background_object(create_sbredsupportbeam1_2265(5840, 848), 2);
    add_background_object(create_sbredsupportbeam1_2265(5856, 784), 2);
    add_background_object(create_sbredsupportbeam1_2265(5872, 720), 2);
    add_background_object(create_sbredsupportbeam2_2264(5520, 520), 2);
    add_background_object(create_sbredsupportbeam2_2264(5536, 584), 2);
    add_background_object(create_sbredsupportbeam2_2264(5488, 392), 2);
    add_background_object(create_sbredsupportbeam2_2264(5504, 456), 2);
    add_background_object(create_sbredsupportbeam2_2264(5568, 712), 2);
    add_background_object(create_sbredsupportbeam2_2264(5584, 776), 2);
    add_background_object(create_sbredsupportbeam2_2264(5552, 648), 2);
    add_background_object(create_sbredsupportbeam2_2264(5600, 840), 2);
    add_background_object(create_sbironwall_2263(7104, 976), 2);
    add_background_object(create_sbredsupportbeam1_2265(7128, 464), 2);
    add_background_object(create_sbredsupportbeam1_2265(7112, 528), 2);
    add_background_object(create_sbredsupportbeam1_2265(7096, 592), 2);
    add_background_object(create_sbchain_2266(6888, 656), 2);
    add_background_object(create_sbchain_2266(6888, 720), 2);
    add_background_object(create_sbchain_2266(6984, 656), 2);
    add_background_object(create_sbchain_2266(6984, 720), 2);
    add_background_object(create_sbironwall_2263(6672, 288), 2);
    add_background_object(create_sbironwall_2263(6672, 128), 2);
    add_background_object(create_sbironwall_2263(6416, 128), 2);
    add_background_object(create_sbredsupportbeam1_2265(7392, 664), 2);
    add_background_object(create_sbredsupportbeam1_2265(7376, 728), 2);
    add_background_object(create_sbredsupportbeam1_2265(7360, 792), 2);
    add_background_object(create_sbironwall_2263(10816, 944), 2);
    add_background_object(create_sbwallshadow_2267(11072, 944), 2);
    add_background_object(create_sbwallshadow_2267(11200, 944), 2);
    add_background_object(create_sbwallshadow_2267(10944, 944), 2);
    add_background_object(create_sbwallshadow_2267(11456, 880), 2);
    add_background_object(create_sbwallshadow_2267(11456, 1008), 2);
    add_background_object(create_sbwallshadow_2267(11200, 928), 2);
    add_background_object(create_sbwallshadow_2267(11200, 912), 2);
    add_background_object(create_sbwallshadow_2267(11200, 896), 2);
    add_background_object(create_sbwallshadow_2267(11216, 816), 2);
    add_background_object(create_sbwallshadow_2267(11232, 784), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(12872, -75), 2);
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
    add_object(create_switchplatformmask_2192(2904, 512), 2);
    add_object(create_switchplatformmask_2192(5016, 600), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_blimpcable3_2268(11504, 696), 3);
    add_background_object(create_blimpcable2_2260(11400, 696), 3);
    add_background_object(create_sbironwall_2263(9800, 440), 3);
    add_background_object(create_sbwallshadow_2267(9760, 528), 3);
    add_background_object(create_sbironwall_2263(5120, 1024), 3);
    add_background_object(create_sbironwall_2263(4608, 1024), 3);
    add_background_object(create_sbironwall_2263(4864, 1024), 3);
    add_background_object(create_sbironwall_2263(9800, 120), 3);
    add_background_object(create_sbwallshadow_2267(9936, 240), 3);
    add_background_object(create_sbwallshadow_2267(9936, 256), 3);
    add_background_object(create_sbsmallwall_2269(5056, 464), 3);
    add_background_object(create_sbsmallwall_2269(5056, 528), 3);
    add_background_object(create_sbsmallwall_2269(5056, 592), 3);
    add_background_object(create_sbironwall_2263(4352, 1024), 3);
    add_background_object(create_sbbigwall2_2270(4224, 1040), 3);
    add_background_object(create_sbwall_2271(5344, 464), 3);
    add_background_object(create_sbwall_2271(5376, 400), 3);
    add_background_object(create_sbwall_2271(5248, 464), 3);
    add_background_object(create_sbwall_2271(5248, 400), 3);
    add_background_object(create_sbbigwall_2272(6144, 528), 3);
    add_background_object(create_sbwall_2271(6912, 464), 3);
    add_background_object(create_sbdeck1_2273(9024, 632), 3);
    add_background_object(create_sbdeck1_2273(10704, 320), 3);
    add_background_object(create_sbironwall_2263(10832, 248), 3);
    add_background_object(create_sbironwall_2263(10832, 88), 3);
    add_background_object(create_sbironwall_2263(10832, 408), 3);
    add_background_object(create_sbironwall_2263(10832, 568), 3);
    add_background_object(create_sbceiling2_2274(10560, 1136), 3);
    add_background_object(create_sbbrokenfloor_2275(5128, 888), 3);
    add_background_object(create_sbironwall_2263(5120, 1184), 3);
    add_background_object(create_sbredsupportbeam1_2265(4888, 1040), 3);
    add_background_object(create_sbredsupportbeam1_2265(4872, 1104), 3);
    add_background_object(create_sbredsupportbeam2_2264(5256, 1040), 3);
    add_background_object(create_sbredsupportbeam2_2264(5272, 1104), 3);
    add_background_object(create_sbredsupportbeam2_2264(5288, 1168), 3);
    add_background_object(create_sbredsupportbeam1_2265(5080, 1040), 3);
    add_background_object(create_sbredsupportbeam1_2265(5064, 1104), 3);
    add_background_object(create_sbredsupportbeam1_2265(6616, 888), 3);
    add_background_object(create_sbbigwall_2272(6784, 528), 3);
    add_background_object(create_sbbigwall_2272(1152, 688), 3);
    add_background_object(create_sbbigwall_2272(4608, 784), 3);
    add_background_object(create_sbbigwall_2272(4864, 784), 3);
    add_background_object(create_ship28_2200(5152, 1408), 3);
    add_background_object(create_sbdeck1_2273(4864, 1144), 3);
    add_background_object(create_sbdeck1_2273(4736, 1112), 3);
    add_background_object(create_sbdeck6_2276(6496, 696), 3);
    add_background_object(create_sbredsupportbeam1_2265(6496, 528), 3);
    add_background_object(create_sbdeck6_2276(6496, 568), 3);
    add_background_object(create_sbredsupportbeam1_2265(6632, 824), 3);
    add_background_object(create_sbredsupportbeam1_2265(6648, 760), 3);
    add_background_object(create_sbredsupportbeam1_2265(6496, 784), 3);
    add_background_object(create_sbredsupportbeam1_2265(6512, 720), 3);
    add_background_object(create_sbredsupportbeam1_2265(6368, 464), 3);
    add_background_object(create_sbredsupportbeam1_2265(6240, 400), 3);
    add_background_object(create_sbredsupportbeam1_2265(6256, 336), 3);
    add_background_object(create_sbredsupportbeam1_2265(6112, 328), 3);
    add_background_object(create_sbredsupportbeam1_2265(6128, 264), 3);
    add_background_object(create_blimpcable3_2268(2624, 928), 3);
    add_background_object(create_blimpcable2_2260(2808, 864), 3);
    add_background_object(create_blimpcable2_2260(2552, 928), 3);
    add_background_object(create_blimpcable3_2268(2352, 928), 3);
    add_background_object(create_sbironwall_2263(3072, 368), 3);
    add_background_object(create_ship28_2200(2080, 1088), 3);
    add_background_object(create_sbwall_2271(2048, 1040), 3);
    add_background_object(create_blimpcable2_2260(11904, 600), 3);
    add_background_object(create_blimpcable2_2260(11624, 568), 3);
    add_background_object(create_blimpcable2_2260(11352, 504), 3);
    add_background_object(create_blimpcable2_2260(11368, 568), 3);
    add_background_object(create_blimpcable3_2268(11776, 696), 3);
    add_background_object(create_blimpcable2_2260(11656, 696), 3);
    add_background_object(create_blimpcable3_2268(11248, 696), 3);
    add_background_object(create_blimpcable2_2260(1944, 792), 3);
    add_background_object(create_blimpcable3_2268(1808, 792), 3);
    add_background_object(create_blimpcable2_2260(1672, 792), 3);
    add_background_object(create_blimpcable3_2268(1536, 792), 3);
    add_background_object(create_sbshipfront_2277(11600, 816), 3);
    add_background_object(create_ship32_2278(1184, 280), 3);
    add_background_object(create_ship34_2279(1824, 280), 3);
    add_background_object(create_ship35_2280(1280, 280), 3);
    add_background_object(create_ship36_2281(1280, 440), 3);
    add_background_object(create_ship33_2282(1184, 440), 3);
    add_background_object(create_ship37_2283(1824, 440), 3);
    add_background_object(create_blimpcable1_2195(1264, 280), 3);
    add_background_object(create_sbironwall_2263(2048, 752), 3);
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
    add_background_object(create_sbdeck3_2286(1536, 792), 3);
    add_background_object(create_sbdeck5_2287(4024, -64), 3);
    add_background_object(create_sbdeck2_2288(4280, -64), 3);
    add_background_object(create_sbwallslope3_2289(1536, 816), 3);
    add_background_object(create_sbdeck1_2273(4152, -64), 3);
    add_background_object(create_sbwall_2271(11728, 752), 3);
    add_background_object(create_sbwallslope6_2290(4024, -40), 3);
    add_background_object(create_sbwallslope5_2291(4280, -40), 3);
    add_background_object(create_sbdeck1_2273(1920, 824), 3);
    add_background_object(create_sbwall_2271(1920, 976), 3);
    add_background_object(create_sbdeck1_2273(2048, 824), 3);
    add_background_object(create_sbwall_2271(2048, 976), 3);
    add_background_object(create_sbdeck1_2273(2176, 824), 3);
    add_background_object(create_sbdeck7walkthru_2292(2024, 728), 3);
    add_background_object(create_sbdeck8walkthru_2293(2304, 728), 3);
    add_background_object(create_sbwall_2271(2176, 848), 3);
    add_background_object(create_sbwall_2271(2176, 912), 3);
    add_background_object(create_sbwall_2271(2176, 976), 3);
    add_background_object(create_sbwallright_2294(2304, 848), 3);
    add_background_object(create_sbironwall_2263(2048, 568), 3);
    add_background_object(create_sbdeck1walkthru_2295(2048, 728), 3);
    add_background_object(create_sbdeck8_2296(2304, 824), 3);
    add_background_object(create_blimpcable1_2195(1184, 600), 3);
    add_background_object(create_blimpcable2_2260(1368, 600), 3);
    add_background_object(create_blimpcable3_2268(1280, 600), 3);
    add_background_object(create_blimpcable2_2260(1624, 600), 3);
    add_background_object(create_blimpcable2_2260(1896, 600), 3);
    add_background_object(create_sbdeck1_2273(2304, 952), 3);
    add_background_object(create_sbwallright_2294(2304, 912), 3);
    add_background_object(create_sbdeck1_2273(2432, 952), 3);
    add_background_object(create_sbwall_2271(2560, 976), 3);
    add_background_object(create_sbdeck1_2273(2560, 952), 3);
    add_background_object(create_sbdeck1_2273(2688, 952), 3);
    add_background_object(create_sbwall_2271(11072, 752), 3);
    add_background_object(create_sbdeck1_2273(11072, 728), 3);
    add_background_object(create_sbwall_2271(11200, 752), 3);
    add_background_object(create_sbdeck1_2273(11200, 728), 3);
    add_background_object(create_sbwall_2271(11600, 752), 3);
    add_background_object(create_sbdeck1_2273(11600, 728), 3);
    add_background_object(create_sbdeck1walkthru_2295(2176, 728), 3);
    add_background_object(create_sbdeck8walkthru_2293(2304, 544), 3);
    add_background_object(create_sbdeck1walkthru_2295(2048, 544), 3);
    add_background_object(create_sbdeck1walkthru_2295(2176, 544), 3);
    add_background_object(create_blimpcable3_2268(1536, 600), 3);
    add_background_object(create_blimpcable3_2268(1808, 600), 3);
    add_background_object(create_sbwallleft_2297(1008, 688), 3);
    add_background_object(create_sbwall_2271(11472, 752), 3);
    add_background_object(create_sbdeck1_2273(11472, 728), 3);
    add_background_object(create_sbwallright_2294(1408, 688), 3);
    add_background_object(create_sbdeck8_2296(1408, 664), 3);
    add_background_object(create_sbwallslope1_2298(1408, 752), 3);
    add_background_object(create_sbdeck9_2299(1408, 728), 3);
    add_background_object(create_sbwall_2271(1280, 816), 3);
    add_background_object(create_sbwall_2271(1152, 880), 3);
    add_background_object(create_sbwall_2271(1152, 816), 3);
    add_background_object(create_sbwall_2271(1408, 816), 3);
    add_background_object(create_sbwall_2271(1536, 848), 3);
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
    add_background_object(create_sbwall_2271(1536, 912), 3);
    add_background_object(create_sbwall_2271(1536, 976), 3);
    add_background_object(create_sbwall_2271(1664, 976), 3);
    add_background_object(create_sbdeck1_2273(1664, 824), 3);
    add_background_object(create_sbwall_2271(1792, 976), 3);
    add_background_object(create_sbdeck1_2273(1792, 824), 3);
    add_background_object(create_blimpcable3_2268(1536, 664), 3);
    add_background_object(create_blimpcable3_2268(1536, 728), 3);
    add_background_object(create_blimpcable2_2260(1640, 664), 3);
    add_background_object(create_blimpcable2_2260(1656, 728), 3);
    add_background_object(create_blimpcable3_2268(1808, 664), 3);
    add_background_object(create_blimpcable3_2268(1808, 728), 3);
    add_background_object(create_blimpcable2_2260(1912, 664), 3);
    add_background_object(create_blimpcable2_2260(1928, 728), 3);
    add_background_object(create_ship32_2278(11152, 120), 3);
    add_background_object(create_ship34_2279(11792, 120), 3);
    add_background_object(create_ship35_2280(11248, 120), 3);
    add_background_object(create_ship36_2281(11248, 280), 3);
    add_background_object(create_ship33_2282(11152, 280), 3);
    add_background_object(create_ship37_2283(11792, 280), 3);
    add_background_object(create_quickbackdrop7_2284(11264, 280), 3);
    add_background_object(create_quickbackdrop8_2285(11264, 120), 3);
    add_background_object(create_ship35_2280(11504, 120), 3);
    add_background_object(create_ship36_2281(11504, 280), 3);
    add_background_object(create_quickbackdrop7_2284(11520, 280), 3);
    add_background_object(create_quickbackdrop8_2285(11520, 120), 3);
    add_background_object(create_ship35_2280(11776, 120), 3);
    add_background_object(create_ship36_2281(11776, 280), 3);
    add_background_object(create_blimpcable2_2260(11256, 120), 3);
    add_background_object(create_blimpcable2_2260(11272, 184), 3);
    add_background_object(create_blimpcable2_2260(11288, 248), 3);
    add_background_object(create_blimpcable2_2260(11304, 312), 3);
    add_background_object(create_blimpcable2_2260(11320, 376), 3);
    add_background_object(create_blimpcable2_2260(11512, 120), 3);
    add_background_object(create_blimpcable2_2260(11528, 184), 3);
    add_background_object(create_blimpcable2_2260(11544, 248), 3);
    add_background_object(create_blimpcable2_2260(11560, 312), 3);
    add_background_object(create_blimpcable2_2260(11576, 376), 3);
    add_background_object(create_blimpcable2_2260(11336, 440), 3);
    add_background_object(create_blimpcable3_2268(11248, 440), 3);
    add_background_object(create_blimpcable2_2260(11592, 440), 3);
    add_background_object(create_blimpcable3_2268(11504, 440), 3);
    add_background_object(create_blimpcable3_2268(11776, 440), 3);
    add_background_object(create_sbdeck7_2301(1384, 728), 3);
    add_background_object(create_sbdeck7_2301(1000, 664), 3);
    add_background_object(create_blimpcable3_2268(11248, 504), 3);
    add_background_object(create_blimpcable3_2268(11248, 568), 3);
    add_background_object(create_blimpcable3_2268(11248, 632), 3);
    add_background_object(create_blimpcable2_2260(11640, 632), 3);
    add_background_object(create_sbwall_2271(1920, 1040), 3);
    add_background_object(create_sbwall_2271(2176, 1040), 3);
    add_background_object(create_sbwall_2271(2560, 1040), 3);
    add_background_object(create_sbwall_2271(11072, 816), 3);
    add_background_object(create_sbwall_2271(11200, 816), 3);
    add_background_object(create_sbwall_2271(11472, 816), 3);
    add_background_object(create_sbwall_2271(1536, 1040), 3);
    add_background_object(create_sbwall_2271(1664, 1040), 3);
    add_background_object(create_sbwall_2271(1792, 1040), 3);
    add_background_object(create_sbladder_2302(2008, 544), 3);
    add_background_object(create_sbladder_2302(2008, 576), 3);
    add_background_object(create_sbladder_2302(2008, 608), 3);
    add_background_object(create_sbladder_2302(2008, 640), 3);
    add_background_object(create_blimpcable3_2268(11776, 504), 3);
    add_background_object(create_blimpcable3_2268(11776, 568), 3);
    add_background_object(create_blimpcable3_2268(11776, 632), 3);
    add_background_object(create_blimpcable2_2260(11784, 120), 3);
    add_background_object(create_blimpcable2_2260(11800, 184), 3);
    add_background_object(create_blimpcable2_2260(11816, 248), 3);
    add_background_object(create_blimpcable2_2260(11832, 312), 3);
    add_background_object(create_blimpcable2_2260(11848, 376), 3);
    add_background_object(create_blimpcable2_2260(11864, 440), 3);
    add_background_object(create_blimpcable2_2260(11880, 504), 3);
    add_background_object(create_blimpcable2_2260(11896, 568), 3);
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
    add_background_object(create_ship28_2200(2000, 1120), 3);
    add_background_object(create_ship28_2200(2040, 1104), 3);
    add_background_object(create_ship29_2209(2104, 1104), 3);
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
    add_background_object(create_sbwall_2271(3200, 976), 3);
    add_background_object(create_sbwall_2271(3200, 1040), 3);
    add_background_object(create_sbwall_2271(2816, 912), 3);
    add_background_object(create_sbdeck1_2273(2816, 888), 3);
    add_background_object(create_sbdeck1_2273(3200, 952), 3);
    add_background_object(create_sbsigndown_2216(2880, 456), 3);
    add_background_object(create_sbdeck1_2273(5504, 888), 3);
    add_background_object(create_sbdeck1_2273(5632, 888), 3);
    add_background_object(create_sbdeck1_2273(5760, 888), 3);
    add_background_object(create_sbdeck1_2273(5888, 888), 3);
    add_background_object(create_sbwall_2271(6016, 656), 3);
    add_background_object(create_sbwall_2271(6016, 720), 3);
    add_background_object(create_sbdeck1_2273(6016, 888), 3);
    add_background_object(create_sbwall_2271(6144, 656), 3);
    add_background_object(create_sbwall_2271(6144, 720), 3);
    add_background_object(create_sbwall_2271(5376, 720), 3);
    add_background_object(create_sbwall_2271(5376, 592), 3);
    add_background_object(create_sbdeck1_2273(5376, 888), 3);
    add_background_object(create_sbwallright_2294(5488, 720), 3);
    add_background_object(create_sbwallleft_2297(6016, 720), 3);
    add_background_object(create_sbwallright_2294(5488, 592), 3);
    add_background_object(create_sbwallleft_2297(6000, 656), 3);
    add_background_object(create_sbwallleft_2297(6160, 528), 3);
    add_background_object(create_sbwallright_2294(5456, 464), 3);
    add_background_object(create_sbwallright_2294(5504, 400), 3);
    add_background_object(create_sbwall_2271(6016, 400), 3);
    add_background_object(create_sbwall_2271(6016, 464), 3);
    add_background_object(create_sbwall_2271(6144, 464), 3);
    add_background_object(create_sbwallleft_2297(6016, 464), 3);
    add_background_object(create_sbwallleft_2297(6000, 400), 3);
    add_background_object(create_sbdeck1_2273(6016, 376), 3);
    add_background_object(create_sbdeck8_2296(5504, 376), 3);
    add_background_object(create_sbdeck7_2301(5992, 376), 3);
    add_background_object(create_sbceiling2_2274(6144, 272), 3);
    add_background_object(create_sbwallleft_2297(6128, 848), 3);
    add_background_object(create_sbwallleft_2297(6128, 784), 3);
    add_background_object(create_sbdeck1_2273(6016, 632), 3);
    add_background_object(create_sbwallleft_2297(6160, 592), 3);
    add_background_object(create_sbdeck7_2301(5992, 632), 3);
    add_background_object(create_sbwall_2271(5248, 656), 3);
    add_background_object(create_sbwall_2271(5248, 528), 3);
    add_background_object(create_sbwall_2271(5248, 592), 3);
    add_background_object(create_sbwall_2271(4480, 656), 3);
    add_background_object(create_sbwall_2271(4480, 720), 3);
    add_background_object(create_sbwall_2271(4480, 400), 3);
    add_background_object(create_sbdeck1_2273(4480, 376), 3);
    add_background_object(create_sbwall_2271(5120, 208), 3);
    add_background_object(create_sbwall_2271(5248, 208), 3);
    add_background_object(create_sbwall_2271(5120, 144), 3);
    add_background_object(create_sbwall_2271(5248, 144), 3);
    add_background_object(create_sbdeck1_2273(5376, 568), 3);
    add_background_object(create_sbdeck8_2296(5504, 568), 3);
    add_background_object(create_sbdeck1_2273(5376, 696), 3);
    add_background_object(create_sbdeck8_2296(5504, 696), 3);
    add_background_object(create_sbwallright_2294(5376, 528), 3);
    add_background_object(create_sbwallright_2294(5376, 656), 3);
    add_background_object(create_sbwall_2271(5248, 912), 3);
    add_background_object(create_sbwall_2271(4480, 752), 3);
    add_background_object(create_sbdeck1_2273(3968, 888), 3);
    add_background_object(create_sbdeck1_2273(4096, 888), 3);
    add_background_object(create_sbdeck1_2273(4224, 888), 3);
    add_background_object(create_sbdeck1_2273(4352, 888), 3);
    add_background_object(create_sbdeck1_2273(3328, 888), 3);
    add_background_object(create_sbwall_2271(3328, 912), 3);
    add_background_object(create_sbwall_2271(3840, 720), 3);
    add_background_object(create_sbwallleft_2297(5248, 656), 3);
    add_background_object(create_sbwallleft_2297(5248, 592), 3);
    add_background_object(create_sbwallleft_2297(5248, 528), 3);
    add_background_object(create_sbwallleft_2297(5248, 464), 3);
    add_background_object(create_sbwallleft_2297(5248, 400), 3);
    add_background_object(create_sbdeck8_2296(5120, 376), 3);
    add_background_object(create_sbwallright_2294(5088, 464), 3);
    add_background_object(create_sbwallright_2294(5088, 528), 3);
    add_background_object(create_sbwallright_2294(5088, 592), 3);
    add_background_object(create_sbwallright_2294(5120, 656), 3);
    add_background_object(create_sbwallright_2294(5120, 720), 3);
    add_background_object(create_sbwallright_2294(5120, 784), 3);
    add_background_object(create_sbdeck7_2301(4456, 376), 3);
    add_background_object(create_sbwallleft_2297(4464, 528), 3);
    add_background_object(create_sbwallleft_2297(4496, 656), 3);
    add_background_object(create_sbwallleft_2297(4496, 720), 3);
    add_background_object(create_sbwallleft_2297(4496, 752), 3);
    add_background_object(create_sbwallright_2294(3936, 720), 3);
    add_background_object(create_sbwallright_2294(3968, 336), 3);
    add_background_object(create_sbwallright_2294(3968, 272), 3);
    add_background_object(create_sbsigndown_2216(5160, 376), 3);
    add_background_object(create_sbdeck7_2301(2792, 888), 3);
    add_background_object(create_sbwallleft_2297(2800, 912), 3);
    add_background_object(create_sbrotorbladetunnel_2303(2624, 1016), 3);
    add_background_object(create_sbwall_2271(2816, 592), 3);
    add_background_object(create_sbdeck1_2273(3200, 120), 3);
    add_background_object(create_sbdeck8_2296(11328, 728), 3);
    add_background_object(create_sbdeck7_2301(11448, 728), 3);
    add_background_object(create_sbwallright_2294(11328, 752), 3);
    add_background_object(create_sbwallright_2294(11312, 816), 3);
    add_background_object(create_sbwallleft_2297(11456, 752), 3);
    add_background_object(create_sbwallleft_2297(11456, 816), 3);
    add_background_object(create_sbwall_2271(11456, 944), 3);
    add_background_object(create_sbwallleft_2297(11456, 944), 3);
    add_background_object(create_sbwallright_2294(11584, 944), 3);
    add_background_object(create_sbwall_2271(11456, 1072), 3);
    add_background_object(create_sbwall_2271(11328, 1072), 3);
    add_background_object(create_sbwall_2271(11200, 1072), 3);
    add_background_object(create_sbwallright_2294(11584, 1072), 3);
    add_background_object(create_sbdeck8_2296(11520, 1072), 3);
    add_background_object(create_sboutercurve4_2304(11264, 880), 3);
    add_background_object(create_sbwall_2271(11072, 880), 3);
    add_background_object(create_sbsmallwall_2269(11200, 880), 3);
    add_background_object(create_sbwall_2271(11072, 1072), 3);
    add_background_object(create_sbwall_2271(11200, 1136), 3);
    add_background_object(create_sbwall_2271(11072, 1136), 3);
    add_background_object(create_sbwallleft_2297(2800, 528), 3);
    add_background_object(create_sbwall_2271(2816, 336), 3);
    add_background_object(create_sbwallleft_2297(2800, 336), 3);
    add_background_object(create_sbwallleft_2297(2800, 272), 3);
    add_background_object(create_sbwallleft_2297(2800, 208), 3);
    add_background_object(create_sbwallleft_2297(2800, 144), 3);
    add_background_object(create_sbwallleft_2297(2800, 592), 3);
    add_background_object(create_sbdeck6_2276(2816, 504), 3);
    add_background_object(create_sbdeck7_2301(2792, 504), 3);
    add_background_object(create_sbwallleft_2297(3056, 464), 3);
    add_background_object(create_sbwallleft_2297(3056, 400), 3);
    add_background_object(create_sbdeck1_2273(3072, 952), 3);
    add_background_object(create_sbdeck1_2273(2944, 952), 3);
    add_background_object(create_sbwall_2271(3072, 592), 3);
    add_background_object(create_sbwall_2271(3072, 528), 3);
    add_background_object(create_sbwall_2271(3840, 464), 3);
    add_background_object(create_sbwall_2271(3840, 400), 3);
    add_background_object(create_sbwall_2271(2944, 336), 3);
    add_background_object(create_sbwall_2271(3072, 336), 3);
    add_background_object(create_sbwall_2271(3072, 272), 3);
    add_background_object(create_sbdeck1_2273(3072, 120), 3);
    add_background_object(create_sbwall_2271(3072, 208), 3);
    add_background_object(create_sbwall_2271(3072, 144), 3);
    add_background_object(create_sbwallleft_2297(3056, 592), 3);
    add_background_object(create_sbwallleft_2297(3056, 528), 3);
    add_background_object(create_sbsmallwall_2269(2816, 528), 3);
    add_background_object(create_sbdeck6_2276(2880, 568), 3);
    add_background_object(create_sbwallright_2294(2864, 528), 3);
    add_background_object(create_sbwallleft_2297(2928, 528), 3);
    add_background_object(create_sbdeck6_2276(2928, 504), 3);
    add_background_object(create_sbsmallwall_2269(2944, 528), 3);
    add_background_object(create_sbsmallwall_2269(2944, 592), 3);
    add_background_object(create_sbwallright_2294(2992, 592), 3);
    add_background_object(create_sbwallright_2294(2992, 528), 3);
    add_background_object(create_sbdeck8_2296(2992, 504), 3);
    add_background_object(create_ship32_2278(2000, 160), 3);
    add_background_object(create_ship34_2279(2640, 160), 3);
    add_background_object(create_ship35_2280(2096, 160), 3);
    add_background_object(create_ship36_2281(2096, 320), 3);
    add_background_object(create_ship33_2282(2000, 320), 3);
    add_background_object(create_ship37_2283(2640, 320), 3);
    add_background_object(create_quickbackdrop7_2284(2112, 320), 3);
    add_background_object(create_quickbackdrop8_2285(2112, 160), 3);
    add_background_object(create_ship35_2280(2352, 160), 3);
    add_background_object(create_ship36_2281(2352, 320), 3);
    add_background_object(create_quickbackdrop7_2284(2368, 320), 3);
    add_background_object(create_quickbackdrop8_2285(2368, 160), 3);
    add_background_object(create_ship35_2280(2624, 160), 3);
    add_background_object(create_ship36_2281(2624, 320), 3);
    add_background_object(create_blimpcable2_2260(2632, 160), 3);
    add_background_object(create_blimpcable2_2260(2648, 224), 3);
    add_background_object(create_blimpcable2_2260(2664, 288), 3);
    add_background_object(create_blimpcable2_2260(2680, 352), 3);
    add_background_object(create_blimpcable2_2260(2696, 416), 3);
    add_background_object(create_blimpcable2_2260(2104, 160), 3);
    add_background_object(create_blimpcable2_2260(2120, 224), 3);
    add_background_object(create_blimpcable2_2260(2136, 288), 3);
    add_background_object(create_blimpcable2_2260(2152, 352), 3);
    add_background_object(create_blimpcable2_2260(2168, 416), 3);
    add_background_object(create_blimpcable2_2260(2360, 160), 3);
    add_background_object(create_blimpcable2_2260(2376, 224), 3);
    add_background_object(create_blimpcable2_2260(2392, 288), 3);
    add_background_object(create_blimpcable2_2260(2408, 352), 3);
    add_background_object(create_blimpcable2_2260(2424, 416), 3);
    add_background_object(create_blimpcable2_2260(2184, 480), 3);
    add_background_object(create_blimpcable3_2268(2096, 480), 3);
    add_background_object(create_blimpcable2_2260(2440, 480), 3);
    add_background_object(create_blimpcable2_2260(2712, 480), 3);
    add_background_object(create_blimpcable3_2268(2352, 480), 3);
    add_background_object(create_blimpcable3_2268(2624, 480), 3);
    add_background_object(create_blimpcable3_2268(2352, 544), 3);
    add_background_object(create_blimpcable3_2268(2352, 608), 3);
    add_background_object(create_blimpcable3_2268(2352, 672), 3);
    add_background_object(create_blimpcable3_2268(2352, 736), 3);
    add_background_object(create_blimpcable3_2268(2352, 800), 3);
    add_background_object(create_blimpcable3_2268(2352, 864), 3);
    add_background_object(create_blimpcable2_2260(2456, 544), 3);
    add_background_object(create_blimpcable2_2260(2472, 608), 3);
    add_background_object(create_blimpcable2_2260(2488, 672), 3);
    add_background_object(create_blimpcable2_2260(2504, 736), 3);
    add_background_object(create_blimpcable2_2260(2520, 800), 3);
    add_background_object(create_blimpcable2_2260(2536, 864), 3);
    add_background_object(create_blimpcable2_2260(2728, 544), 3);
    add_background_object(create_blimpcable2_2260(2744, 608), 3);
    add_background_object(create_blimpcable2_2260(2760, 672), 3);
    add_background_object(create_blimpcable2_2260(2776, 736), 3);
    add_background_object(create_blimpcable2_2260(2792, 800), 3);
    add_background_object(create_blimpcable3_2268(2624, 544), 3);
    add_background_object(create_blimpcable3_2268(2624, 608), 3);
    add_background_object(create_blimpcable3_2268(2624, 672), 3);
    add_background_object(create_blimpcable3_2268(2624, 736), 3);
    add_background_object(create_blimpcable3_2268(2624, 800), 3);
    add_background_object(create_blimpcable3_2268(2624, 864), 3);
    add_background_object(create_sbdeck1_2273(3328, 120), 3);
    add_background_object(create_sbdeck1_2273(4224, 120), 3);
    add_background_object(create_sbdeck1_2273(3968, 120), 3);
    add_background_object(create_sbdeck1_2273(4096, 120), 3);
    add_background_object(create_sbdeck1_2273(5120, 120), 3);
    add_background_object(create_sbdeck1_2273(4352, 120), 3);
    add_background_object(create_sbdeck1_2273(4480, 120), 3);
    add_background_object(create_sbdeck1_2273(5504, 120), 3);
    add_background_object(create_sbdeck1_2273(5248, 120), 3);
    add_background_object(create_sbdeck1_2273(5376, 120), 3);
    add_background_object(create_sbdeck1_2273(5760, 120), 3);
    add_background_object(create_sbdeck1_2273(5632, 120), 3);
    add_background_object(create_sbdeck1_2273(6016, 120), 3);
    add_background_object(create_sbdeck1_2273(5888, 120), 3);
    add_background_object(create_sbwallleft_2297(3312, 656), 3);
    add_background_object(create_sbwallleft_2297(3312, 720), 3);
    add_background_object(create_sbwall_2271(4096, 1040), 3);
    add_background_object(create_sbwall_2271(3968, 1040), 3);
    add_background_object(create_sbwall_2271(3328, 976), 3);
    add_background_object(create_sbwall_2271(3328, 1040), 3);
    add_background_object(create_sbwall_2271(5376, 1040), 3);
    add_background_object(create_sbwall_2271(5248, 976), 3);
    add_background_object(create_sbwall_2271(5632, 1040), 3);
    add_background_object(create_sbwall_2271(5504, 1040), 3);
    add_background_object(create_sbbigwall_2272(5376, 912), 3);
    add_background_object(create_sbwall_2271(6016, 1040), 3);
    add_background_object(create_sbwall_2271(6144, 1040), 3);
    add_background_object(create_sbwall_2271(6272, 1040), 3);
    add_background_object(create_sbrotorbladetunnel_2303(3200, 1016), 3);
    add_background_object(create_sbwallright_2294(2944, 912), 3);
    add_background_object(create_sbdeck8_2296(2944, 888), 3);
    add_background_object(create_sbdeck7_2301(3304, 888), 3);
    add_background_object(create_sbwallleft_2297(3312, 912), 3);
    add_background_object(create_sbwall_2271(4608, 400), 3);
    add_background_object(create_sbdeck1_2273(4608, 376), 3);
    add_background_object(create_sbdeck1_2273(4608, 120), 3);
    add_background_object(create_sbwall_2271(4736, 592), 3);
    add_background_object(create_sbwall_2271(4736, 400), 3);
    add_background_object(create_sbwall_2271(4736, 464), 3);
    add_background_object(create_sbwall_2271(4736, 208), 3);
    add_background_object(create_sbwall_2271(4736, 144), 3);
    add_background_object(create_sbdeck1_2273(4736, 120), 3);
    add_background_object(create_sbwall_2271(4864, 912), 3);
    add_background_object(create_sbwall_2271(4864, 208), 3);
    add_background_object(create_sbwall_2271(4864, 144), 3);
    add_background_object(create_sbdeck1_2273(4864, 120), 3);
    add_background_object(create_sbwall_2271(4864, 976), 3);
    add_background_object(create_sbwall_2271(4992, 656), 3);
    add_background_object(create_sbwall_2271(4992, 720), 3);
    add_background_object(create_sbwall_2271(4992, 400), 3);
    add_background_object(create_sbwall_2271(4992, 912), 3);
    add_background_object(create_sbwall_2271(4992, 208), 3);
    add_background_object(create_sbwall_2271(4992, 144), 3);
    add_background_object(create_sbdeck1_2273(4992, 120), 3);
    add_background_object(create_sbwall_2271(4992, 976), 3);
    add_background_object(create_sbwallleft_2297(2800, 80), 3);
    add_background_object(create_sbwall_2271(2816, 144), 3);
    add_background_object(create_sbwallleft_2297(2800, 16), 3);
    add_background_object(create_sbwall_2271(2944, 144), 3);
    add_background_object(create_sbwall_2271(2816, -48), 3);
    add_background_object(create_sbwallleft_2297(2800, -48), 3);
    add_background_object(create_sbwall_2271(2944, -48), 3);
    add_background_object(create_sbwallright_2294(3072, 80), 3);
    add_background_object(create_sbwallright_2294(3072, 16), 3);
    add_background_object(create_sbwallright_2294(3072, -48), 3);
    add_background_object(create_teetertotteraxle_841(4640, 400), 3);
    add_background_object(create_teetertotteraxle_841(4840, 224), 3);
    add_background_object(create_sbdeck1_2273(4480, 656), 3);
    add_background_object(create_sbdeck7_2301(4456, 656), 3);
    add_background_object(create_sbdeck1_2273(4608, 784), 3);
    add_background_object(create_sbdeck1_2273(4736, 784), 3);
    add_background_object(create_sbinnercurve1_2305(4864, 656), 3);
    add_background_object(create_sbwallleft_2297(4976, 400), 3);
    add_background_object(create_sbwallleft_2297(5040, 464), 3);
    add_background_object(create_sboutercurve4_2304(4864, 592), 3);
    add_background_object(create_sbsmallwall_2269(4864, 464), 3);
    add_background_object(create_sbsmallwall_2269(4864, 400), 3);
    add_background_object(create_sbwallright_2294(4912, 400), 3);
    add_background_object(create_sbwallright_2294(4912, 464), 3);
    add_background_object(create_teetertotteraxle_841(4752, 616), 3);
    add_background_object(create_sbladder_2302(4928, 376), 3);
    add_background_object(create_sbdeck1_2273(4736, 376), 3);
    add_background_object(create_sbladder_2302(4928, 408), 3);
    add_background_object(create_sbladder_2302(4928, 440), 3);
    add_background_object(create_sbwallright_2294(4608, 656), 3);
    add_background_object(create_sbdeck8_2296(4608, 656), 3);
    add_background_object(create_sbdeck7_2301(4584, 784), 3);
    add_background_object(create_sbwallleft_2297(5040, 528), 3);
    add_background_object(create_sbsigndown_2216(4992, 464), 3);
    add_background_object(create_sbladder_2302(4928, 472), 3);
    add_background_object(create_sbdeck6_2276(4864, 376), 3);
    add_background_object(create_sbdeck1_2273(4992, 376), 3);
    add_background_object(create_sbdeck7_2301(4968, 376), 3);
    add_background_object(create_sbwallleft_2297(5040, 592), 3);
    add_background_object(create_sbladder_2302(4928, 504), 3);
    add_background_object(create_sbwallright_2294(4592, 720), 3);
    add_background_object(create_sbwall_2271(4736, 528), 3);
    add_background_object(create_sbsmallwall_2269(4864, 528), 3);
    add_background_object(create_sbwallright_2294(4912, 528), 3);
    add_background_object(create_sbwallleft_2297(4720, 592), 3);
    add_background_object(create_sbwallright_2294(5120, 848), 3);
    add_background_object(create_sbwall_2271(5248, 720), 3);
    add_background_object(create_sbwallright_2294(5120, 912), 3);
    add_background_object(create_sbdeck1_2273(5248, 888), 3);
    add_background_object(create_sbwallleft_2297(5248, 720), 3);
    add_background_object(create_sbwallslope1_2298(6144, 400), 3);
    add_background_object(create_sbwallslope1_2298(6272, 464), 3);
    add_background_object(create_sbwall_2271(6272, 272), 3);
    add_background_object(create_sbceiling2_2274(6272, 336), 3);
    add_background_object(create_sbdeck9_2299(6144, 376), 3);
    add_background_object(create_sbdeck9_2299(6272, 440), 3);
    add_background_object(create_sbredsupportbeam1_2265(6384, 400), 3);
    add_background_object(create_sbwallslope1_2298(6400, 528), 3);
    add_background_object(create_sbceiling2_2274(6400, 400), 3);
    add_background_object(create_sbdeck9_2299(6400, 504), 3);
    add_background_object(create_sbredsupportbeam1_2265(6512, 464), 3);
    add_background_object(create_sbwall_2271(6528, 400), 3);
    add_background_object(create_sbceiling2_2274(6528, 464), 3);
    add_background_object(create_sbwall_2271(6400, 208), 3);
    add_background_object(create_sbwall_2271(6656, 336), 3);
    add_background_object(create_sbceiling1_2306(6400, 592), 3);
    add_background_object(create_sbwall_2271(7040, 1040), 3);
    add_background_object(create_sbwall_2271(6912, 1040), 3);
    add_background_object(create_sbwall_2271(6656, 1040), 3);
    add_background_object(create_sbwallslope2_2307(6528, 656), 3);
    add_background_object(create_sbdeck10_2308(6528, 632), 3);
    add_background_object(create_sbwall_2271(6656, 656), 3);
    add_background_object(create_sbceiling2_2274(6528, 720), 3);
    add_background_object(create_sbwallslope1_2298(6400, 784), 3);
    add_background_object(create_sbwallslope1_2298(6528, 848), 3);
    add_background_object(create_sbdeck9_2299(6528, 824), 3);
    add_background_object(create_sbwall_2271(6400, 848), 3);
    add_background_object(create_sbdeck9_2299(6400, 760), 3);
    add_background_object(create_sbwall_2271(6400, 1040), 3);
    add_background_object(create_sbwall_2271(6528, 1040), 3);
    add_background_object(create_sbwall_2271(6656, 720), 3);
    add_background_object(create_sbwallright_2294(7008, 592), 3);
    add_background_object(create_sbwallright_2294(7008, 528), 3);
    add_background_object(create_sbwallright_2294(7008, 464), 3);
    add_background_object(create_sbwallright_2294(6272, 656), 3);
    add_background_object(create_sbdeck1_2273(6656, 632), 3);
    add_background_object(create_sbwallleft_2297(6768, 496), 3);
    add_background_object(create_sbwallleft_2297(6784, 560), 3);
    add_background_object(create_sbinnercurve1_2305(6976, 784), 3);
    add_background_object(create_sbinnercurve4_2309(6784, 656), 3);
    add_background_object(create_sbdeck1_2273(6272, 760), 3);
    add_background_object(create_sbwallright_2294(6272, 720), 3);
    add_background_object(create_sbwallleft_2297(6784, 592), 3);
    add_background_object(create_sbwallleft_2297(5248, 912), 3);
    add_background_object(create_sbwallleft_2297(5248, 976), 3);
    add_background_object(create_sbwallright_2294(5120, 976), 3);
    add_background_object(create_sbdeck8_2296(4480, 888), 3);
    add_background_object(create_sbwallleft_2297(4592, 816), 3);
    add_background_object(create_sbwallright_2294(4480, 912), 3);
    add_background_object(create_sbwallleft_2297(4592, 848), 3);
    add_background_object(create_sbwallright_2294(4480, 976), 3);
    add_background_object(create_sbwallright_2294(4480, 1040), 3);
    add_background_object(create_sbwall_2271(4352, 1168), 3);
    add_background_object(create_sbwall_2271(4224, 1168), 3);
    add_background_object(create_sbwallleft_2297(4208, 1104), 3);
    add_background_object(create_sbwallleft_2297(4208, 1168), 3);
    add_background_object(create_sbdeck1_2273(4608, 1080), 3);
    add_background_object(create_sbdeck1_2273(4480, 1080), 3);
    add_background_object(create_sbdeck7_2301(4456, 1080), 3);
    add_background_object(create_sbwall_2271(4352, 1232), 3);
    add_background_object(create_sbwall_2271(4224, 1232), 3);
    add_background_object(create_sbwall_2271(4608, 1232), 3);
    add_background_object(create_sbwall_2271(4480, 1232), 3);
    add_background_object(create_sbwallleft_2297(4208, 1232), 3);
    add_background_object(create_sbwall_2271(4992, 1232), 3);
    add_background_object(create_sbwall_2271(4992, 1200), 3);
    add_background_object(create_sbwallright_2294(4736, 1104), 3);
    add_background_object(create_sbwallright_2294(4864, 1136), 3);
    add_background_object(create_sbwall_2271(4736, 1136), 3);
    add_background_object(create_sbdeck8_2296(4736, 1080), 3);
    add_background_object(create_sbdeck8_2296(4864, 1112), 3);
    add_background_object(create_sbdeck1_2273(5248, 1208), 3);
    add_background_object(create_sbladder_2302(4504, 888), 3);
    add_background_object(create_sbladder_2302(4504, 920), 3);
    add_background_object(create_sbladder_2302(4504, 952), 3);
    add_background_object(create_sbladder_2302(4504, 984), 3);
    add_background_object(create_sbceiling2_2274(5248, 1040), 3);
    add_background_object(create_sbceiling2_2274(4736, 976), 3);
    add_background_object(create_sbceiling2_2274(4608, 912), 3);
    add_background_object(create_sbwall_2271(4736, 912), 3);
    add_background_object(create_teetertotteraxle_841(4784, 1136), 3);
    add_background_object(create_sbwall_2271(4352, 1296), 3);
    add_background_object(create_sbwall_2271(4224, 1296), 3);
    add_background_object(create_sbwall_2271(4608, 1296), 3);
    add_background_object(create_sbwall_2271(4480, 1296), 3);
    add_background_object(create_sbwallleft_2297(4208, 1296), 3);
    add_background_object(create_sbwall_2271(4736, 1296), 3);
    add_background_object(create_sbwall_2271(4864, 1296), 3);
    add_background_object(create_sbwall_2271(4992, 1296), 3);
    add_background_object(create_sbwall_2271(4352, 1360), 3);
    add_background_object(create_sbwall_2271(4224, 1360), 3);
    add_background_object(create_sbwall_2271(4608, 1360), 3);
    add_background_object(create_sbwall_2271(4480, 1360), 3);
    add_background_object(create_sbwallleft_2297(4208, 1360), 3);
    add_background_object(create_sbwall_2271(4736, 1360), 3);
    add_background_object(create_sbwall_2271(4864, 1360), 3);
    add_background_object(create_sbwall_2271(4992, 1360), 3);
    add_background_object(create_sbwall_2271(5120, 1360), 3);
    add_background_object(create_sbwall_2271(5248, 1360), 3);
    add_background_object(create_ship23_2300(4112, 1104), 3);
    add_background_object(create_shipbottomsail_2199(4400, 1528), 3);
    add_background_object(create_shipbottomsail_2199(4696, 1488), 3);
    add_background_object(create_shipbottomsail_2199(4776, 1464), 3);
    add_background_object(create_shipbottomsail_2199(4464, 1504), 3);
    add_background_object(create_shipbottomsail_2199(4208, 1504), 3);
    add_background_object(create_shipbottomsail_2199(4520, 1464), 3);
    add_background_object(create_ship26_2207(4272, 1592), 3);
    add_background_object(create_ship26_2207(4336, 1584), 3);
    add_background_object(create_ship26_2207(4400, 1576), 3);
    add_background_object(create_ship26_2207(4464, 1568), 3);
    add_background_object(create_ship26_2207(4528, 1560), 3);
    add_background_object(create_ship26_2207(4592, 1552), 3);
    add_background_object(create_ship26_2207(4656, 1544), 3);
    add_background_object(create_ship28_2200(4952, 1488), 3);
    add_background_object(create_ship27_2208(4720, 1528), 3);
    add_background_object(create_ship28_2200(4992, 1472), 3);
    add_background_object(create_ship28_2200(5032, 1456), 3);
    add_background_object(create_ship28_2200(5072, 1440), 3);
    add_background_object(create_ship28_2200(5112, 1424), 3);
    add_background_object(create_ship29_2209(5176, 1424), 3);
    add_background_object(create_ship26_2207(4208, 1600), 3);
    add_background_object(create_shipthrusterfront_2210(4464, 1536), 3);
    add_background_object(create_shipthrusterend_2211(4080, 1536), 3);
    add_background_object(create_shipthrustermid_2213(4176, 1536), 3);
    add_background_object(create_shipbottomsailshadow_2214(4408, 1424), 3);
    add_background_object(create_shipthrusterend_2211(4080, 1368), 3);
    add_background_object(create_shipthrustermid_2213(4176, 1368), 3);
    add_background_object(create_shipthrusterfront_2210(4464, 1368), 3);
    add_background_object(create_shipbottomsail_2199(4464, 1464), 3);
    add_background_object(create_shipbottomsail_2199(4208, 1464), 3);
    add_background_object(create_sbwallslope5_2291(4992, 1168), 3);
    add_background_object(create_sbdeck3_2286(5120, 1176), 3);
    add_background_object(create_sbwallslope3_2289(5120, 1200), 3);
    add_background_object(create_sbdeck2_2288(4992, 1144), 3);
    add_background_object(create_sbbigwall_2272(5888, 912), 3);
    add_background_object(create_sbbigwall_2272(5632, 912), 3);
    add_background_object(create_sbbigwall_2272(6144, 912), 3);
    add_background_object(create_sbbigwall_2272(6144, 784), 3);
    add_background_object(create_sbbigwall_2272(4480, 464), 3);
    add_background_object(create_sbbigwall_2272(4480, 144), 3);
    add_background_object(create_sbbigwall_2272(4224, 144), 3);
    add_background_object(create_sbbigwall_2272(3968, 144), 3);
    add_background_object(create_sbbigwall_2272(3712, 144), 3);
    add_background_object(create_sbbigwall_2272(3712, 272), 3);
    add_background_object(create_sbbigwall_2272(3072, 400), 3);
    add_background_object(create_sbbigwall_2272(2944, 976), 3);
    add_background_object(create_sbbigwall_2272(2688, 976), 3);
    add_background_object(create_sbbigwall_2272(2304, 976), 3);
    add_background_object(create_sbbigwall_2272(1920, 848), 3);
    add_background_object(create_sbbigwall_2272(1664, 848), 3);
    add_background_object(create_sbbigwall_2272(1280, 880), 3);
    add_background_object(create_sbbigwall_2272(3968, 912), 3);
    add_background_object(create_sbbigwall_2272(4224, 912), 3);
    add_background_object(create_sbbigwall_2272(4480, 1104), 3);
    add_background_object(create_sbbigwall_2272(4736, 1168), 3);
    add_background_object(create_sbbigwall_2272(5120, 1232), 3);
    add_background_object(create_sbbigwall_2272(6400, 912), 3);
    add_background_object(create_sbbigwall_2272(6656, 912), 3);
    add_background_object(create_sbbigwall_2272(6656, 400), 3);
    add_background_object(create_sbbigwall_2272(6400, 272), 3);
    add_background_object(create_sbbigwall_2272(6144, 144), 3);
    add_background_object(create_sbbigwall_2272(5888, 144), 3);
    add_background_object(create_sbbigwall_2272(5632, 144), 3);
    add_background_object(create_sbbigwall_2272(5376, 144), 3);
    add_background_object(create_sbbigwall_2272(6912, 912), 3);
    add_background_object(create_sbwall_2271(6784, 1040), 3);
    add_background_object(create_sbwall_2271(10944, 752), 3);
    add_background_object(create_sbdeck1_2273(10944, 728), 3);
    add_background_object(create_sbwall_2271(10944, 816), 3);
    add_background_object(create_sbwall_2271(10944, 880), 3);
    add_background_object(create_sbdeck1_2273(6768, 912), 3);
    add_background_object(create_sbdeck1_2273(6848, 912), 3);
    add_background_object(create_sbwall_2271(7104, 784), 3);
    add_background_object(create_sbwall_2271(7104, 848), 3);
    add_background_object(create_sbdeck1_2273(7104, 632), 3);
    add_background_object(create_sbsmallwall_2269(7168, 912), 3);
    add_background_object(create_sbdeck3_2286(6640, 880), 3);
    add_background_object(create_sbwallslope1_2298(6400, 144), 3);
    add_background_object(create_sbwallslope1_2298(6528, 208), 3);
    add_background_object(create_sbdeck9_2299(6528, 184), 3);
    add_background_object(create_sbwallslope1_2298(6656, 272), 3);
    add_background_object(create_sbdeck9_2299(6656, 248), 3);
    add_background_object(create_sbwallslope1_2298(6784, 336), 3);
    add_background_object(create_sbdeck9_2299(6784, 312), 3);
    add_background_object(create_sbwallslope1_2298(6912, 400), 3);
    add_background_object(create_sbdeck9_2299(6912, 376), 3);
    add_background_object(create_sbdeck8_2296(7168, 440), 3);
    add_background_object(create_sbwall_2271(6144, -48), 3);
    add_background_object(create_sbwall_2271(6272, -48), 3);
    add_background_object(create_sbwallleft_2297(6128, 80), 3);
    add_background_object(create_sbwallleft_2297(6128, 16), 3);
    add_background_object(create_sbwallleft_2297(6128, -48), 3);
    add_background_object(create_sbwallright_2294(6400, -48), 3);
    add_background_object(create_sbwallright_2294(6400, 16), 3);
    add_background_object(create_sbwallright_2294(6400, 80), 3);
    add_background_object(create_sbdeck9_2299(6400, 120), 3);
    add_background_object(create_sbwall_2271(7104, 720), 3);
    add_background_object(create_sbwall_2271(7104, 656), 3);
    add_background_object(create_sbwallright_2294(10944, 688), 3);
    add_background_object(create_sbwallright_2294(10944, 624), 3);
    add_background_object(create_sbdeck8_2296(10944, 600), 3);
    add_background_object(create_sbdeck1_2273(7040, 440), 3);
    add_background_object(create_sbdeck11_2310(4864, 656), 3);
    add_background_object(create_sbdeck11_2310(6976, 784), 3);
    add_background_object(create_sbdeck1_2273(11392, 1072), 3);
    add_background_object(create_sbshipfront_2277(11328, 1136), 3);
    add_background_object(create_sbwall_2271(7168, 1040), 3);
    add_background_object(create_sbwall_2271(7168, 976), 3);
    add_background_object(create_sbwall_2271(10944, 1136), 3);
    add_background_object(create_sbwall_2271(10944, 1072), 3);
    add_background_object(create_sbwall_2271(6976, 1104), 3);
    add_background_object(create_sbdeck7_2301(10984, 1072), 3);
    add_background_object(create_sbdeck1_2273(11008, 1072), 3);
    add_background_object(create_sbdeck1_2273(11136, 1072), 3);
    add_background_object(create_sbdeck1_2273(11264, 1072), 3);
    add_background_object(create_sbwallright_2294(11008, 944), 3);
    add_background_object(create_sbwallright_2294(11008, 1008), 3);
    add_background_object(create_sbbigwall_2272(5376, 1232), 3);
    add_background_object(create_sbbigwall_2272(5376, 1104), 3);
    add_background_object(create_sbwallleft_2297(5360, 1104), 3);
    add_background_object(create_sbwallleft_2297(5360, 1168), 3);
    add_background_object(create_sbwall_2271(5376, 1360), 3);
    add_background_object(create_sbwall_2271(5504, 1360), 3);
    add_background_object(create_sbceiling1_2306(5632, 1360), 3);
    add_background_object(create_sbceiling1_2306(5760, 1296), 3);
    add_background_object(create_sbceiling1_2306(5888, 1232), 3);
    add_background_object(create_sbbigwall_2272(5632, 1168), 3);
    add_background_object(create_sbwall_2271(5632, 1296), 3);
    add_background_object(create_sbceiling1_2306(6016, 1168), 3);
    add_background_object(create_sbwall_2271(5888, 1168), 3);
    add_background_object(create_sbwall_2271(5632, 1104), 3);
    add_background_object(create_sbbigwall_2272(5760, 1040), 3);
    add_background_object(create_sbwall_2271(6016, 1104), 3);
    add_background_object(create_sbceiling1_2306(6144, 1104), 3);
    add_background_object(create_sbwall_2271(7104, 1104), 3);
    add_background_object(create_sbceiling2_2274(6848, 1104), 3);
    add_background_object(create_sbredsupportbeam1_2265(8232, 696), 3);
    add_background_object(create_sbredsupportbeam1_2265(8216, 760), 3);
    add_background_object(create_sbredsupportbeam1_2265(8200, 824), 3);
    add_background_object(create_sbredsupportbeam1_2265(8184, 888), 3);
    add_background_object(create_sbredsupportbeam1_2265(8168, 952), 3);
    add_background_object(create_sbredsupportbeam1_2265(8472, 696), 3);
    add_background_object(create_sbredsupportbeam1_2265(8456, 760), 3);
    add_background_object(create_sbredsupportbeam1_2265(8440, 824), 3);
    add_background_object(create_sbredsupportbeam1_2265(8424, 888), 3);
    add_background_object(create_sbredsupportbeam1_2265(8408, 952), 3);
    add_background_object(create_blimpcable3_2268(7424, 544), 3);
    add_background_object(create_blimpcable3_2268(7680, 544), 3);
    add_background_object(create_blimpcable3_2268(7424, 352), 3);
    add_background_object(create_blimpcable3_2268(7680, 352), 3);
    add_background_object(create_blimpcable3_2268(7952, 352), 3);
    add_background_object(create_blimpcable3_2268(7680, 416), 3);
    add_background_object(create_blimpcable3_2268(7680, 480), 3);
    add_background_object(create_blimpcable3_2268(7424, 416), 3);
    add_background_object(create_blimpcable3_2268(7424, 480), 3);
    add_background_object(create_blimpcable2_2260(7560, 544), 3);
    add_background_object(create_blimpcable2_2260(7960, 32), 3);
    add_background_object(create_blimpcable2_2260(7976, 96), 3);
    add_background_object(create_blimpcable2_2260(7992, 160), 3);
    add_background_object(create_blimpcable2_2260(8008, 224), 3);
    add_background_object(create_blimpcable2_2260(8024, 288), 3);
    add_background_object(create_blimpcable2_2260(7432, 32), 3);
    add_background_object(create_blimpcable2_2260(7448, 96), 3);
    add_background_object(create_blimpcable2_2260(7464, 160), 3);
    add_background_object(create_blimpcable2_2260(7480, 224), 3);
    add_background_object(create_blimpcable2_2260(7496, 288), 3);
    add_background_object(create_blimpcable2_2260(7688, 32), 3);
    add_background_object(create_blimpcable2_2260(7704, 96), 3);
    add_background_object(create_blimpcable2_2260(7720, 160), 3);
    add_background_object(create_blimpcable2_2260(7736, 224), 3);
    add_background_object(create_blimpcable2_2260(7752, 288), 3);
    add_background_object(create_blimpcable2_2260(7512, 352), 3);
    add_background_object(create_blimpcable2_2260(7768, 352), 3);
    add_background_object(create_blimpcable2_2260(8040, 352), 3);
    add_background_object(create_blimpcable2_2260(7528, 416), 3);
    add_background_object(create_blimpcable2_2260(7544, 480), 3);
    add_background_object(create_blimpcable1_2195(7536, 544), 3);
    add_background_object(create_blimpcable1_2195(7408, 32), 3);
    add_background_object(create_blimpcable1_2195(7392, 96), 3);
    add_background_object(create_blimpcable1_2195(7376, 160), 3);
    add_background_object(create_blimpcable1_2195(7360, 224), 3);
    add_background_object(create_blimpcable1_2195(7344, 288), 3);
    add_background_object(create_blimpcable1_2195(7328, 352), 3);
    add_background_object(create_blimpcable1_2195(7664, 32), 3);
    add_background_object(create_blimpcable1_2195(7648, 96), 3);
    add_background_object(create_blimpcable1_2195(7632, 160), 3);
    add_background_object(create_blimpcable1_2195(7616, 224), 3);
    add_background_object(create_blimpcable1_2195(7600, 288), 3);
    add_background_object(create_blimpcable1_2195(7584, 352), 3);
    add_background_object(create_blimpcable1_2195(7936, 32), 3);
    add_background_object(create_blimpcable1_2195(7920, 96), 3);
    add_background_object(create_blimpcable1_2195(7904, 160), 3);
    add_background_object(create_blimpcable1_2195(7888, 224), 3);
    add_background_object(create_blimpcable1_2195(7872, 288), 3);
    add_background_object(create_blimpcable1_2195(7856, 352), 3);
    add_background_object(create_blimpcable1_2195(7568, 416), 3);
    add_background_object(create_blimpcable1_2195(7552, 480), 3);
    add_background_object(create_blimpcable1_2195(7312, 416), 3);
    add_background_object(create_blimpcable1_2195(7296, 480), 3);
    add_background_object(create_blimpcable1_2195(7280, 544), 3);
    add_background_object(create_blimpcable1_2195(7264, 608), 3);
    add_background_object(create_blimpcable1_2195(7248, 672), 3);
    add_background_object(create_blimpcable1_2195(7232, 736), 3);
    add_background_object(create_blimpcable1_2195(10288, 576), 3);
    add_background_object(create_sbironwall_2263(10504, 472), 3);
    add_background_object(create_sbironwall_2263(9800, 600), 3);
    add_background_object(create_sbironwall_2263(10056, 600), 3);
    add_background_object(create_sbironwall_2263(10056, 120), 3);
    add_background_object(create_sbironwall_2263(9800, 280), 3);
    add_background_object(create_sbironwall_2263(10056, 280), 3);
    add_background_object(create_sbironwall_2263(10056, 440), 3);
    add_background_object(create_sbironwall_2263(7800, 664), 3);
    add_background_object(create_sbironwall_2263(7800, 440), 3);
    add_background_object(create_sbbigwall_2272(9664, 720), 3);
    add_background_object(create_sbbigwall_2272(10176, 784), 3);
    add_background_object(create_sbbigwall_2272(9664, 912), 3);
    add_background_object(create_sbbigwall_2272(8896, 976), 3);
    add_background_object(create_sbbigwall_2272(9152, 1040), 3);
    add_background_object(create_sbbigwall_2272(9408, 1040), 3);
    add_background_object(create_sbbigwall_2272(9920, 656), 3);
    add_background_object(create_sbbigwall_2272(9664, 1040), 3);
    add_background_object(create_sbbigwall_2272(9920, 784), 3);
    add_background_object(create_sbbigwall_2272(8256, 120), 3);
    add_background_object(create_sbbigwall_2272(8512, 56), 3);
    add_background_object(create_sbbigwall_2272(8768, 120), 3);
    add_background_object(create_sbbigwall_2272(9024, 56), 3);
    add_background_object(create_sbbigwall_2272(9280, 120), 3);
    add_background_object(create_sbbigwall_2272(9536, -8), 3);
    add_background_object(create_sbbigwall_2272(9792, -8), 3);
    add_background_object(create_sbbigwall_2272(10048, -8), 3);
    add_background_object(create_sbwall_2271(9664, 592), 3);
    add_background_object(create_sbwall_2271(9664, 528), 3);
    add_background_object(create_sbwall_2271(7232, 848), 3);
    add_background_object(create_sbwall_2271(7360, 1104), 3);
    add_background_object(create_sbwall_2271(7488, 1104), 3);
    add_background_object(create_sbwall_2271(7232, 912), 3);
    add_background_object(create_sbwall_2271(7616, 848), 3);
    add_background_object(create_sbwall_2271(7744, 848), 3);
    add_background_object(create_sbwall_2271(7416, 600), 3);
    add_background_object(create_sbwall_2271(7544, 600), 3);
    add_background_object(create_sbwall_2271(7672, 600), 3);
    add_background_object(create_sbwall_2271(7800, 600), 3);
    add_background_object(create_sbwall_2271(7928, 600), 3);
    add_background_object(create_sbwall_2271(7872, 816), 3);
    add_background_object(create_sbwall_2271(8384, 1040), 3);
    add_background_object(create_sbwall_2271(8128, 1040), 3);
    add_background_object(create_sbwall_2271(8640, 1040), 3);
    add_background_object(create_sbwall_2271(8768, 1040), 3);
    add_background_object(create_sbwall_2271(8768, 976), 3);
    add_background_object(create_sbwall_2271(8768, 912), 3);
    add_background_object(create_sbwall_2271(8768, 848), 3);
    add_background_object(create_sbwall_2271(8768, 784), 3);
    add_background_object(create_sbwall_2271(8896, 912), 3);
    add_background_object(create_sbwall_2271(9024, 912), 3);
    add_background_object(create_sbwall_2271(8512, 1040), 3);
    add_background_object(create_sbwall_2271(9664, 848), 3);
    add_background_object(create_sbwall_2271(9664, 656), 3);
    add_background_object(create_sbwall_2271(10304, 656), 3);
    add_background_object(create_sbwall_2271(10304, 720), 3);
    add_background_object(create_sbwall_2271(8384, 1104), 3);
    add_background_object(create_sbwall_2271(8128, 1104), 3);
    add_background_object(create_sbwall_2271(8640, 1104), 3);
    add_background_object(create_sbwall_2271(8768, 1104), 3);
    add_background_object(create_sbwall_2271(8512, 1104), 3);
    add_background_object(create_sbwall_2271(9024, 1104), 3);
    add_background_object(create_sbwall_2271(8896, 1104), 3);
    add_background_object(create_sbwall_2271(10176, 656), 3);
    add_background_object(create_sbwall_2271(10176, 720), 3);
    add_background_object(create_sbwall_2271(10432, 784), 3);
    add_background_object(create_sbwall_2271(10432, 848), 3);
    add_background_object(create_sbwall_2271(9792, 848), 3);
    add_background_object(create_sbwall_2271(10560, 784), 3);
    add_background_object(create_sbwall_2271(10560, 848), 3);
    add_background_object(create_sbwall_2271(10560, 592), 3);
    add_background_object(create_sbwall_2271(9800, 368), 3);
    add_background_object(create_sbwall_2271(9800, 304), 3);
    add_background_object(create_sbwall_2271(9800, 240), 3);
    add_background_object(create_sbwall_2271(10056, 368), 3);
    add_background_object(create_sbwall_2271(10056, 304), 3);
    add_background_object(create_sbwall_2271(10056, 240), 3);
    add_background_object(create_sbwall_2271(10184, 368), 3);
    add_background_object(create_sbwall_2271(10184, 304), 3);
    add_background_object(create_sbwall_2271(10184, 240), 3);
    add_background_object(create_sbwall_2271(9792, 656), 3);
    add_background_object(create_sbwall_2271(10560, 408), 3);
    add_background_object(create_sbwall_2271(10432, 408), 3);
    add_background_object(create_sbwall_2271(10688, 408), 3);
    add_background_object(create_sbwall_2271(10560, 376), 3);
    add_background_object(create_sbwall_2271(8256, 632), 3);
    add_background_object(create_sbwall_2271(8256, 1040), 3);
    add_background_object(create_sbwall_2271(8256, 1104), 3);
    add_background_object(create_sbwall_2271(8384, 632), 3);
    add_background_object(create_sbwall_2271(8384, 568), 3);
    add_background_object(create_sbwall_2271(8384, 504), 3);
    add_background_object(create_sbwall_2271(8384, 440), 3);
    add_background_object(create_sbwall_2271(8384, 376), 3);
    add_background_object(create_sbwall_2271(8256, 376), 3);
    add_background_object(create_sbwall_2271(8256, 312), 3);
    add_background_object(create_sbwall_2271(8256, 248), 3);
    add_background_object(create_sbwall_2271(8256, 56), 3);
    add_background_object(create_sbwall_2271(8384, 56), 3);
    add_background_object(create_sbwall_2271(8512, 184), 3);
    add_background_object(create_sbwall_2271(8640, 184), 3);
    add_background_object(create_sbwall_2271(8768, 56), 3);
    add_background_object(create_sbwall_2271(8896, 56), 3);
    add_background_object(create_sbwall_2271(9024, 184), 3);
    add_background_object(create_sbwall_2271(9152, 184), 3);
    add_background_object(create_sbwall_2271(9280, 56), 3);
    add_background_object(create_sbwall_2271(9408, 56), 3);
    add_background_object(create_sbwall_2271(8256, -8), 3);
    add_background_object(create_sbwall_2271(8384, -8), 3);
    add_background_object(create_sbwall_2271(8768, -8), 3);
    add_background_object(create_sbwall_2271(8896, -8), 3);
    add_background_object(create_sbwall_2271(9280, -8), 3);
    add_background_object(create_sbwall_2271(9408, -8), 3);
    add_background_object(create_sbwall_2271(9024, -8), 3);
    add_background_object(create_sbwall_2271(9152, -8), 3);
    add_background_object(create_sbwall_2271(8512, -8), 3);
    add_background_object(create_sbwall_2271(8640, -8), 3);
    add_background_object(create_sbdeck1_2273(7232, 824), 3);
    add_background_object(create_sbdeck1_2273(7360, 824), 3);
    add_background_object(create_sbdeck1_2273(7488, 824), 3);
    add_background_object(create_sbdeck1_2273(7616, 824), 3);
    add_background_object(create_sbdeck1_2273(7744, 824), 3);
    add_background_object(create_sbdeck1_2273(7416, 600), 3);
    add_background_object(create_sbdeck1_2273(7544, 600), 3);
    add_background_object(create_sbdeck1_2273(7672, 600), 3);
    add_background_object(create_sbdeck1_2273(7800, 600), 3);
    add_background_object(create_sbdeck1_2273(7928, 600), 3);
    add_background_object(create_sbdeck1_2273(8768, 760), 3);
    add_background_object(create_sbdeck1_2273(9680, 504), 3);
    add_background_object(create_sbdeck1_2273(9792, 632), 3);
    add_background_object(create_sbdeck1_2273(10048, 632), 3);
    add_background_object(create_sbdeck1_2273(10304, 632), 3);
    add_background_object(create_sbdeck1_2273(10432, 632), 3);
    add_background_object(create_sbdeck1_2273(10184, 216), 3);
    add_background_object(create_sbdeck1_2273(10056, 216), 3);
    add_background_object(create_sbdeck1_2273(9800, 216), 3);
    add_background_object(create_sbdeck1_2273(10816, 600), 3);
    add_background_object(create_sbdeck1_2273(8256, 608), 3);
    add_background_object(create_sbdeck1_2273(8384, 352), 3);
    add_background_object(create_sbdeck1_2273(10176, 632), 3);
    add_background_object(create_sbwallleft_2297(7400, 600), 3);
    add_background_object(create_sbwallleft_2297(8768, 976), 3);
    add_background_object(create_sbwallleft_2297(8768, 912), 3);
    add_background_object(create_sbwallleft_2297(8768, 848), 3);
    add_background_object(create_sbwallleft_2297(8768, 784), 3);
    add_background_object(create_sbwallleft_2297(9664, 976), 3);
    add_background_object(create_sbwallleft_2297(9664, 912), 3);
    add_background_object(create_sbwallleft_2297(9696, 848), 3);
    add_background_object(create_sbwallleft_2297(9664, 528), 3);
    add_background_object(create_sbwallleft_2297(9696, 784), 3);
    add_background_object(create_sbwallleft_2297(9664, 720), 3);
    add_background_object(create_sbwallleft_2297(9696, 656), 3);
    add_background_object(create_sbwallleft_2297(9696, 592), 3);
    add_background_object(create_sbwallleft_2297(10544, 592), 3);
    add_background_object(create_sbwallleft_2297(10544, 560), 3);
    add_background_object(create_sbwallleft_2297(9784, 368), 3);
    add_background_object(create_sbwallleft_2297(9784, 304), 3);
    add_background_object(create_sbwallleft_2297(9784, 240), 3);
    add_background_object(create_sbwallleft_2297(10040, 368), 3);
    add_background_object(create_sbwallleft_2297(10072, 304), 3);
    add_background_object(create_sbwallleft_2297(10072, 240), 3);
    add_background_object(create_sbwallleft_2297(10416, 408), 3);
    add_background_object(create_sbwallleft_2297(8240, 632), 3);
    add_background_object(create_sbwallleft_2297(8368, 568), 3);
    add_background_object(create_sbwallleft_2297(8368, 504), 3);
    add_background_object(create_sbwallleft_2297(8368, 440), 3);
    add_background_object(create_sbwallleft_2297(8272, 376), 3);
    add_background_object(create_sbwallleft_2297(7856, 784), 3);
    add_background_object(create_sbwallleft_2297(8240, -8), 3);
    add_background_object(create_sbdeck7_2301(7392, 600), 3);
    add_background_object(create_sbdeck7_2301(10408, 384), 3);
    add_background_object(create_sbdeck7_2301(9776, 216), 3);
    add_background_object(create_sbdeck7_2301(9656, 504), 3);
    add_background_object(create_sbdeck7_2301(10536, 536), 3);
    add_background_object(create_sbdeck7_2301(8232, 608), 3);
    add_background_object(create_sbdeck7_2301(7848, 760), 3);
    add_background_object(create_sbwallright_2294(8056, 600), 3);
    add_background_object(create_sbwallright_2294(7232, 784), 3);
    add_background_object(create_sbwallright_2294(7232, 720), 3);
    add_background_object(create_sbwallright_2294(7232, 656), 3);
    add_background_object(create_sbwallright_2294(8880, 784), 3);
    add_background_object(create_sbwallright_2294(8880, 848), 3);
    add_background_object(create_sbwallright_2294(9136, 912), 3);
    add_background_object(create_sbwallright_2294(9136, 976), 3);
    add_background_object(create_sbwallright_2294(9760, 592), 3);
    add_background_object(create_sbwallright_2294(9760, 528), 3);
    add_background_object(create_sbwallright_2294(10312, 368), 3);
    add_background_object(create_sbwallright_2294(10312, 304), 3);
    add_background_object(create_sbwallright_2294(10312, 240), 3);
    add_background_object(create_sbwallright_2294(9896, 304), 3);
    add_background_object(create_sbwallright_2294(9896, 240), 3);
    add_background_object(create_sbwallright_2294(9928, 368), 3);
    add_background_object(create_sbwallright_2294(8512, 632), 3);
    add_background_object(create_sbwallright_2294(8480, 568), 3);
    add_background_object(create_sbwallright_2294(8480, 504), 3);
    add_background_object(create_sbwallright_2294(8480, 440), 3);
    add_background_object(create_sbwallright_2294(8512, 376), 3);
    add_background_object(create_sbwallright_2294(8384, 312), 3);
    add_background_object(create_sbwallright_2294(8384, 248), 3);
    add_background_object(create_sbwallright_2294(8128, 848), 3);
    add_background_object(create_sbwallright_2294(9536, 184), 3);
    add_background_object(create_sbwallright_2294(9504, 120), 3);
    add_background_object(create_sbwallright_2294(10304, 56), 3);
    add_background_object(create_sbwallright_2294(10304, -8), 3);
    add_background_object(create_sbwallright_2294(10816, 344), 3);
    add_background_object(create_sbdeck8_2296(8056, 600), 3);
    add_background_object(create_sbdeck8_2296(7232, 632), 3);
    add_background_object(create_sbdeck8_2296(10312, 216), 3);
    add_background_object(create_sbdeck8_2296(8512, 352), 3);
    add_background_object(create_sbdeck8_2296(8128, 824), 3);
    add_background_object(create_ship32_2278(7328, 32), 3);
    add_background_object(create_ship34_2279(7968, 32), 3);
    add_background_object(create_ship35_2280(7424, 32), 3);
    add_background_object(create_ship35_2280(7680, 32), 3);
    add_background_object(create_ship35_2280(7952, 32), 3);
    add_background_object(create_ship36_2281(7424, 192), 3);
    add_background_object(create_ship36_2281(7680, 192), 3);
    add_background_object(create_ship36_2281(7952, 192), 3);
    add_background_object(create_ship33_2282(7328, 192), 3);
    add_background_object(create_ship37_2283(7968, 192), 3);
    add_background_object(create_quickbackdrop7_2284(7440, 192), 3);
    add_background_object(create_quickbackdrop7_2284(7696, 192), 3);
    add_background_object(create_quickbackdrop8_2285(7440, 32), 3);
    add_background_object(create_quickbackdrop8_2285(7696, 32), 3);
    add_background_object(create_sbdeck7walkthru_2292(7776, 416), 3);
    add_background_object(create_sbdeck8walkthru_2293(8056, 416), 3);
    add_background_object(create_sbdeck8walkthru_2293(9872, 504), 3);
    add_background_object(create_sbdeck1walkthru_2295(7800, 416), 3);
    add_background_object(create_sbdeck1walkthru_2295(7928, 416), 3);
    add_background_object(create_sbdeck1walkthru_2295(9928, 216), 3);
    add_background_object(create_sbsignup_2311(9448, 960), 3);
    add_background_object(create_sbsignup_2311(9576, 960), 3);
    add_background_object(create_sbsignup_2311(9320, 960), 3);
    add_background_object(create_sbsignup_2311(9192, 960), 3);
    add_background_object(create_sbsignup_2311(8680, 960), 3);
    add_background_object(create_watervent_742(8640, 1008), 3);
    add_background_object(create_watervent_742(8704, 1008), 3);
    add_background_object(create_watervent_742(8896, 880), 3);
    add_background_object(create_watervent_742(8960, 880), 3);
    add_background_object(create_watervent_742(8576, 1008), 3);
    add_background_object(create_watervent_742(8512, 1008), 3);
    add_background_object(create_watervent_742(9280, 1016), 3);
    add_background_object(create_watervent_742(9344, 1016), 3);
    add_background_object(create_watervent_742(9216, 1016), 3);
    add_background_object(create_watervent_742(9152, 1016), 3);
    add_background_object(create_watervent_742(9536, 1016), 3);
    add_background_object(create_watervent_742(9600, 1016), 3);
    add_background_object(create_watervent_742(9472, 1016), 3);
    add_background_object(create_watervent_742(9408, 1016), 3);
    add_background_object(create_watervent_742(9920, 632), 3);
    add_background_object(create_watervent_742(9984, 632), 3);
    add_background_object(create_watervent_742(8320, 1008), 3);
    add_background_object(create_watervent_742(8256, 1008), 3);
    add_background_object(create_sbrotorbladetunnel_2303(10240, 720), 3);
    add_background_object(create_sbrotorbladetunnel_2303(10240, 808), 3);
    add_background_object(create_sbdeck6_2276(9808, 504), 3);
    add_background_object(create_sbwallslope4_2312(10456, 376), 3);
    add_background_object(create_sbdeck4_2313(10432, 352), 3);
    add_background_object(create_sbdeck5_2287(10560, 320), 3);
    add_background_object(create_sbwallslope6_2290(10560, 344), 3);
    add_background_object(create_sbwallslope3_2289(10688, 592), 3);
    add_background_object(create_sbwallslope5_2291(10560, 560), 3);
    add_background_object(create_sbdeck2_2288(10560, 536), 3);
    add_background_object(create_sbdeck3_2286(10688, 568), 3);
    add_background_object(create_sbwallright_2294(8128, 912), 3);
    add_background_object(create_sbdeck3_2286(8000, 792), 3);
    add_background_object(create_sbdeck2_2288(7872, 760), 3);
    add_background_object(create_sbwallslope5_2291(7872, 784), 3);
    add_background_object(create_sbwallslope3_2289(8000, 816), 3);
    add_background_object(create_sbbigwall_2272(7872, 848), 3);
    add_background_object(create_sbbigwall_2272(7872, 976), 3);
    add_background_object(create_sbwall_2271(7872, 1104), 3);
    add_background_object(create_sbwall_2271(8000, 1104), 3);
    add_background_object(create_sbbigwall_2272(7616, 1040), 3);
    add_background_object(create_sbbigwall_2272(7616, 912), 3);
    add_background_object(create_sbbigwall_2272(7360, 976), 3);
    add_background_object(create_sbbigwall_2272(7360, 848), 3);
    add_background_object(create_sbwall_2271(7232, 1104), 3);
    add_background_object(create_sbsmallwall_2269(7296, 976), 3);
    add_background_object(create_sbsmallwall_2269(7296, 1040), 3);
    add_background_object(create_sbsmallwall_2269(10944, 1008), 3);
    add_background_object(create_sbsmallwall_2269(10944, 944), 3);
    add_background_object(create_sbbigwall_2272(10432, 656), 3);
    add_background_object(create_sbbigwall_2272(10688, 624), 3);
    add_background_object(create_sbbigwall_2272(10688, 752), 3);
    add_background_object(create_sbbigwall_2272(10688, 1008), 3);
    add_background_object(create_sbwall_2271(10816, 1136), 3);
    add_background_object(create_sbwall_2271(10688, 1136), 3);
    add_background_object(create_sbbigwall_2272(9920, 912), 3);
    add_background_object(create_sbbigwall_2272(9920, 1040), 3);
    add_background_object(create_sbbigwall_2272(10176, 912), 3);
    add_background_object(create_sbbigwall_2272(10176, 1040), 3);
    add_background_object(create_sbbigwall_2272(10432, 912), 3);
    add_background_object(create_sbbigwall_2272(10432, 1040), 3);
    add_background_object(create_sbchain_2266(8688, 376), 3);
    add_background_object(create_sbchain_2266(8688, 312), 3);
    add_background_object(create_sbchain_2266(8688, 248), 3);
    add_background_object(create_sbchain_2266(8928, 376), 3);
    add_background_object(create_sbchain_2266(8928, 312), 3);
    add_background_object(create_sbchain_2266(8928, 248), 3);
    add_background_object(create_sbinnercurve1_2305(10960, 216), 3);
    add_background_object(create_sbinnercurve3_2314(10960, 88), 3);
    add_background_object(create_sbdeck11_2310(10960, 192), 3);
    add_background_object(create_sbdeck6_2276(10896, 320), 3);
    add_background_object(create_sbsmallwall_2269(11088, 280), 3);
    add_background_object(create_sbsmallwall_2269(11088, 216), 3);
    add_background_object(create_sbsmallwall_2269(11088, 152), 3);
    add_background_object(create_sbsmallwall_2269(11088, 88), 3);
    add_background_object(create_sbwallright_2294(10816, 408), 3);
    add_background_object(create_sbwallleft_2297(10752, 24), 3);
    add_background_object(create_sbwall_2271(11024, 24), 3);
    add_background_object(create_sbwallleft_2297(10752, -40), 3);
    add_background_object(create_sbwall_2271(11024, -40), 3);
    add_background_object(create_sbwall_2271(10688, 344), 3);
    add_background_object(create_sbdeck1_2273(10688, 320), 3);
    add_background_object(create_sbbigwall_2272(10768, -40), 3);
    add_background_object(create_sbwallright_2294(11136, 280), 3);
    add_background_object(create_sbwallright_2294(11136, 216), 3);
    add_background_object(create_sbwallright_2294(11136, 152), 3);
    add_background_object(create_sbwallright_2294(11136, 88), 3);
    add_background_object(create_sbwallright_2294(11136, 24), 3);
    add_background_object(create_sbwallright_2294(11136, -40), 3);
    add_background_object(create_sbwall_2271(5248, 336), 3);
    add_background_object(create_sbwall_2271(5248, 272), 3);
    add_background_object(create_sbwallleft_2297(5248, 336), 3);
    add_background_object(create_sbwallleft_2297(5248, 272), 3);
    add_background_object(create_sbwallright_2294(5360, 336), 3);
    add_background_object(create_sbwallright_2294(5360, 272), 3);
    add_background_object(create_sbdeck1_2273(5376, 376), 3);
    add_background_object(create_sbwallright_2294(10944, 688), 3);
    add_background_object(create_sbwallright_2294(10944, 624), 3);
    add_background_object(create_watervent_742(8800, 848), 3);
    add_background_object(create_sbmetaltube1_2315(9912, 368), 3);
    add_background_object(create_sbmetaltube1_2315(9912, 336), 3);
    add_background_object(create_sbmetaltube1_2315(9912, 304), 3);
    add_background_object(create_sbmetaltube1_2315(9912, 272), 3);
    add_background_object(create_sbmetaltube1_2315(9912, 240), 3);
    add_background_object(create_sbmetaltube1_2315(10040, 368), 3);
    add_background_object(create_sbmetaltube1_2315(10040, 336), 3);
    add_background_object(create_sbmetaltube1_2315(10040, 304), 3);
    add_background_object(create_sbmetaltube1_2315(10040, 272), 3);
    add_background_object(create_sbmetaltube1_2315(10040, 240), 3);
    add_background_object(create_sbmetaltube1_2315(9776, 624), 3);
    add_background_object(create_sbmetaltube1_2315(9776, 592), 3);
    add_background_object(create_sbmetaltube1_2315(9776, 560), 3);
    add_background_object(create_sbmetaltube1_2315(9776, 528), 3);
    add_background_object(create_sbwallright_2294(9896, 336), 3);
    add_background_object(create_sbwallleft_2297(10072, 336), 3);
    add_background_object(create_sbwallright_2294(9504, 152), 3);
    add_background_object(create_sbmetaltube1_2315(9520, 184), 3);
    add_background_object(create_sbmetaltube1_2315(9520, 152), 3);
    add_background_object(create_sbmetaltube1_2315(9520, 120), 3);
    add_background_object(create_sbmetaltube1_2315(9024, 632), 3);
    add_background_object(create_sbmetaltube1_2315(9120, 632), 3);
    add_background_object(create_sbwallleft_2297(8864, 784), 3);
    add_background_object(create_sbwallright_2294(8784, 784), 3);
    add_background_object(create_sbwall_2271(9024, 728), 3);
    add_background_object(create_sbwall_2271(9024, 664), 3);
    add_background_object(create_sbwallleft_2297(9024, 728), 3);
    add_background_object(create_sbwallleft_2297(9024, 664), 3);
    add_background_object(create_sbwallright_2294(9136, 664), 3);
    add_background_object(create_sbwallright_2294(9136, 728), 3);
    add_background_object(create_watervent_742(9056, 720), 3);
    add_background_object(create_sbwallleft_2297(9120, 664), 3);
    add_background_object(create_sbwallright_2294(9040, 664), 3);
    add_background_object(create_sbmetaltube2_2316(9024, 880), 3);
    add_background_object(create_sbmetaltube2_2316(9056, 880), 3);
    add_background_object(create_sbmetaltube2_2316(9088, 880), 3);
    add_background_object(create_sbmetaltube2_2316(9120, 880), 3);
    add_background_object(create_sbmetaltube2_2316(8384, 1008), 3);
    add_background_object(create_sbmetaltube2_2316(8416, 1008), 3);
    add_background_object(create_sbmetaltube2_2316(8448, 1008), 3);
    add_background_object(create_sbmetaltube2_2316(8480, 1008), 3);
    add_background_object(create_sbmetaltube2_2316(8128, 1008), 3);
    add_background_object(create_sbmetaltube2_2316(8160, 1008), 3);
    add_background_object(create_sbmetaltube2_2316(8192, 1008), 3);
    add_background_object(create_sbmetaltube2_2316(8224, 1008), 3);
    add_background_object(create_sbwallright_2294(8128, 976), 3);
    add_background_object(create_sbmetaltube1_2315(9664, 688), 3);
    add_background_object(create_sbmetaltube1_2315(9664, 656), 3);
    add_background_object(create_sbmetaltube1_2315(9664, 624), 3);
    add_background_object(create_sbmetaltube1_2315(9664, 592), 3);
    add_background_object(create_sbmetaltube1_2315(9664, 880), 3);
    add_background_object(create_sbmetaltube1_2315(9664, 848), 3);
    add_background_object(create_sbmetaltube1_2315(9664, 816), 3);
    add_background_object(create_sbmetaltube1_2315(9664, 784), 3);
    add_background_object(create_sbmetaltube1_2315(8496, 440), 3);
    add_background_object(create_sbmetaltube1_2315(8496, 472), 3);
    add_background_object(create_sbmetaltube1_2315(8496, 504), 3);
    add_background_object(create_sbmetaltube1_2315(8496, 536), 3);
    add_background_object(create_sbmetaltube1_2315(8496, 568), 3);
    add_background_object(create_sbmetaltube1_2315(8496, 600), 3);
    add_background_object(create_sbmetaltube1_2315(8240, 184), 3);
    add_background_object(create_sbmetaltube1_2315(8240, 216), 3);
    add_background_object(create_sbmetaltube1_2315(8240, 248), 3);
    add_background_object(create_sbmetaltube1_2315(8240, 280), 3);
    add_background_object(create_sbmetaltube1_2315(8240, 312), 3);
    add_background_object(create_sbmetaltube1_2315(8240, 344), 3);
    add_background_object(create_sbmetaltube1_2315(8240, 88), 3);
    add_background_object(create_sbmetaltube1_2315(8240, 120), 3);
    add_background_object(create_sbmetaltube1_2315(8240, 152), 3);
    add_background_object(create_sbmetaltube1_2315(8240, 56), 3);
    add_background_object(create_sbwallleft_2297(8272, 56), 3);
    add_background_object(create_sbwallleft_2297(8272, 120), 3);
    add_background_object(create_sbwallleft_2297(8272, 184), 3);
    add_background_object(create_sbwallleft_2297(8272, 248), 3);
    add_background_object(create_sbwallleft_2297(8272, 312), 3);
    add_background_object(create_sbmetaltube1_2315(7024, 464), 3);
    add_background_object(create_sbmetaltube1_2315(7024, 496), 3);
    add_background_object(create_sbmetaltube1_2315(7024, 528), 3);
    add_background_object(create_sbmetaltube1_2315(7024, 560), 3);
    add_background_object(create_sbmetaltube1_2315(7024, 592), 3);
    add_background_object(create_sbmetaltube1_2315(7024, 624), 3);
    add_background_object(create_sbmetaltube1_2315(6128, 552), 3);
    add_background_object(create_sbmetaltube1_2315(6128, 584), 3);
    add_background_object(create_sbmetaltube1_2315(6128, 600), 3);
    add_background_object(create_sbmetaltube1_2315(6128, 528), 3);
    add_background_object(create_sbdeck8_2296(6144, 632), 3);
    add_background_object(create_sbmetaltube1_2315(5472, 464), 3);
    add_background_object(create_sbmetaltube3_2317(5472, 496), 3);
    add_background_object(create_sbmetaltube2_2316(5440, 496), 3);
    add_background_object(create_sbmetaltube2_2316(5408, 496), 3);
    add_background_object(create_sbmetaltube2_2316(5376, 496), 3);
    add_background_object(create_sbwallright_2294(5376, 496), 3);
    add_background_object(create_sbbigwall2_2270(10688, 880), 3);
    add_background_object(create_sbmetaltube1_2315(5104, 464), 3);
    add_background_object(create_sbmetaltube1_2315(5104, 496), 3);
    add_background_object(create_sbmetaltube1_2315(5104, 528), 3);
    add_background_object(create_sbmetaltube1_2315(5104, 560), 3);
    add_background_object(create_sbmetaltube1_2315(5104, 592), 3);
    add_background_object(create_sbmetaltube1_2315(5104, 624), 3);
    add_background_object(create_sbwallright_2294(5088, 400), 3);
    add_background_object(create_sbmetaltube1_2315(5104, 400), 3);
    add_background_object(create_sbmetaltube1_2315(5104, 432), 3);
    add_background_object(create_sbbigwall_2272(2816, 208), 3);
    add_background_object(create_sbbigwall_2272(2816, 16), 3);
    add_background_object(create_sbbigwall2_2270(6144, 16), 3);
    add_background_object(create_sbladder_2302(11416, 944), 3);
    add_background_object(create_sbladder_2302(11416, 976), 3);
    add_background_object(create_sbwallleft_2297(10304, 656), 3);
    add_background_object(create_sbwallleft_2297(10304, 720), 3);
    add_background_object(create_sbwallleft_2297(10304, 784), 3);
    add_background_object(create_sbwallleft_2297(10304, 848), 3);
    add_background_object(create_sbwallright_2294(10224, 720), 3);
    add_background_object(create_sbwallright_2294(10224, 656), 3);
    add_background_object(create_sbwallright_2294(10224, 848), 3);
    add_background_object(create_sbwallright_2294(10224, 784), 3);
    add_background_object(create_sbwallright_2294(2608, 976), 3);
    add_background_object(create_sbwallleft_2297(2688, 976), 3);
    add_background_object(create_sbwallleft_2297(2688, 1040), 3);
    add_background_object(create_sbwallright_2294(2608, 1040), 3);
    add_background_object(create_sbwallright_2294(3184, 976), 3);
    add_background_object(create_sbwallright_2294(3184, 1040), 3);
    add_background_object(create_sbwallleft_2297(3264, 976), 3);
    add_background_object(create_sbwallleft_2297(3264, 1040), 3);
    add_background_object(create_sbmetaltube1_2315(8768, 760), 3);
    add_background_object(create_sbmetaltube1_2315(8864, 760), 3);
    add_background_object(create_sbmetaltube1_2315(7824, 792), 3);
    add_background_object(create_sbmetaltube1_2315(8240, 376), 3);
    add_background_object(create_sbmetaltube1_2315(8240, 408), 3);
    add_background_object(create_sbmetaltube4_2318(10224, 40), 3);
    add_background_object(create_sbmetaltube1_2315(10224, 72), 3);
    add_background_object(create_sbmetaltube2_2316(3952, 688), 3);
    add_background_object(create_sbmetaltube2_2316(3952, 720), 3);
    add_background_object(create_sbmetaltube2_2316(3952, 752), 3);
    add_background_object(create_sbmetaltube2_2316(3952, 496), 3);
    add_background_object(create_sbwallright_2294(3936, 464), 3);
    add_background_object(create_sbwallright_2294(3936, 400), 3);
    add_background_object(create_sbmetaltube2_2316(3952, 464), 3);
    add_background_object(create_sbmetaltube2_2316(3952, 432), 3);
    add_background_object(create_sbmetaltube2_2316(3952, 400), 3);
    add_background_object(create_sbmetaltube2_2316(3952, 656), 3);
    add_background_object(create_sbmetaltube2_2316(3984, 656), 3);
    add_background_object(create_sbmetaltube2_2316(4464, 688), 3);
    add_background_object(create_sbmetaltube2_2316(4464, 720), 3);
    add_background_object(create_sbmetaltube2_2316(4464, 752), 3);
    add_background_object(create_sbmetaltube2_2316(4464, 784), 3);
    add_background_object(create_sbwallleft_2297(4496, 464), 3);
    add_background_object(create_sbwallleft_2297(4496, 400), 3);
    add_background_object(create_sbmetaltube2_2316(4464, 400), 3);
    add_background_object(create_sbmetaltube2_2316(4464, 432), 3);
    add_background_object(create_sbmetaltube2_2316(4464, 464), 3);
    add_background_object(create_sbmetaltube2_2316(4464, 496), 3);
    add_background_object(create_sbmetaltube1_2315(6880, 784), 3);
    add_background_object(create_sbmetaltube1_2315(6912, 784), 3);
    add_background_object(create_sbmetaltube1_2315(6944, 784), 3);
    add_background_object(create_sbmetaltube1_2315(6976, 784), 3);
    add_background_object(create_sbmetaltube2_2316(3984, 496), 3);
    add_background_object(create_sbdeck1_2273(3456, 888), 3);
    add_background_object(create_sbdeck1_2273(3584, 888), 3);
    add_background_object(create_sbwall_2271(3584, 1040), 3);
    add_background_object(create_sbwall_2271(3456, 1040), 3);
    add_background_object(create_sbbigwall_2272(3456, 912), 3);
    add_background_object(create_sbbigwall2_2270(3712, 912), 3);
    add_background_object(create_sbwall_2271(3840, 1040), 3);
    add_background_object(create_sbwall_2271(3712, 1040), 3);
    add_background_object(create_sbdeck1_2273(3712, 888), 3);
    add_background_object(create_sbdeck1_2273(3840, 888), 3);
    add_background_object(create_sbwall_2271(3328, 720), 3);
    add_background_object(create_sbwall_2271(3328, 656), 3);
    add_background_object(create_sbbigwall_2272(3200, 528), 3);
    add_background_object(create_sbdeck1_2273(3456, 120), 3);
    add_background_object(create_sbdeck1_2273(3584, 120), 3);
    add_background_object(create_sbdeck1_2273(3712, 120), 3);
    add_background_object(create_sbdeck1_2273(3840, 120), 3);
    add_background_object(create_sbbigwall_2272(3456, 144), 3);
    add_background_object(create_sbbigwall_2272(3200, 144), 3);
    add_background_object(create_sbbigwall_2272(3456, 272), 3);
    add_background_object(create_sbbigwall_2272(3200, 272), 3);
    add_background_object(create_sbbigwall_2272(3328, 400), 3);
    add_background_object(create_sbbigwall_2272(3584, 400), 3);
    add_background_object(create_sbwallright_2294(3424, 720), 3);
    add_background_object(create_sbwallright_2294(3424, 656), 3);
    add_background_object(create_sbwallleft_2297(3824, 720), 3);
    add_background_object(create_sbmetaltube1_2315(3536, 856), 3);
    add_background_object(create_sbmetaltube1_2315(3568, 856), 3);
    add_background_object(create_sbmetaltube1_2315(3568, 824), 3);
    add_background_object(create_sbmetaltube4_2318(3568, 792), 3);
    add_background_object(create_sbmetaltube2_2316(3600, 792), 3);
    add_background_object(create_sbmetaltube1_2315(3632, 824), 3);
    add_background_object(create_sbmetaltube1_2315(3632, 792), 3);
    add_background_object(create_sbmetaltube2_2316(3664, 792), 3);
    add_background_object(create_sbmetaltube1_2315(3696, 824), 3);
    add_background_object(create_sbmetaltube1_2315(3696, 792), 3);
    add_background_object(create_sbmetaltube1_2315(3632, 856), 3);
    add_background_object(create_sbmetaltube2_2316(3952, 784), 3);
    add_background_object(create_sbmetaltube2_2316(3920, 784), 3);
    add_background_object(create_sbmetaltube2_2316(3888, 784), 3);
    add_background_object(create_sbmetaltube1_2315(3440, 752), 3);
    add_background_object(create_sbmetaltube1_2315(3440, 720), 3);
    add_background_object(create_sbmetaltube1_2315(3440, 688), 3);
    add_background_object(create_sbmetaltube4_2318(3440, 656), 3);
    add_background_object(create_sbmetaltube2_2316(3472, 656), 3);
    add_background_object(create_sbmetaltube3_2317(3536, 656), 3);
    add_background_object(create_sbbigwall2_2270(3456, 528), 3);
    add_background_object(create_sbmetaltube4_2318(3536, 624), 3);
    add_background_object(create_sbmetaltube2_2316(3600, 624), 3);
    add_background_object(create_sbmetaltube2_2316(3632, 624), 3);
    add_background_object(create_sbwallright_2294(3520, 624), 3);
    add_background_object(create_sbmetaltube2_2316(3568, 624), 3);
    add_background_object(create_sbmetaltube3_2317(3696, 624), 3);
    add_background_object(create_sbmetaltube1_2315(3696, 592), 3);
    add_background_object(create_sbmetaltube1_2315(3536, 888), 3);
    add_background_object(create_sbmetaltube1_2315(3536, 920), 3);
    add_background_object(create_sbmetaltube1_2315(3536, 952), 3);
    add_background_object(create_sbwallright_2294(3520, 912), 3);
    add_background_object(create_sbwallleft_2297(3568, 912), 3);
    add_background_object(create_sbmetaltube1_2315(3632, 888), 3);
    add_background_object(create_sbmetaltube1_2315(3632, 920), 3);
    add_background_object(create_sbmetaltube1_2315(3632, 952), 3);
    add_background_object(create_sbwallright_2294(3616, 912), 3);
    add_background_object(create_sbmetaltube1_2315(3696, 888), 3);
    add_background_object(create_sbmetaltube1_2315(3696, 920), 3);
    add_background_object(create_sbmetaltube1_2315(3696, 952), 3);
    add_background_object(create_sbwallleft_2297(3664, 912), 3);
    add_background_object(create_sbwallright_2294(3680, 912), 3);
    add_background_object(create_sbwallleft_2297(3728, 912), 3);
    add_background_object(create_sbwallleft_2297(3664, 976), 3);
    add_background_object(create_sbwallright_2294(3680, 976), 3);
    add_background_object(create_sbwallright_2294(3520, 976), 3);
    add_background_object(create_sbwallleft_2297(3568, 976), 3);
    add_background_object(create_sbwallleft_2297(3728, 976), 3);
    add_background_object(create_sbmetaltube1_2315(3536, 984), 3);
    add_background_object(create_sbmetaltube1_2315(3536, 1008), 3);
    add_background_object(create_sbmetaltube1_2315(3632, 984), 3);
    add_background_object(create_sbmetaltube1_2315(3632, 1008), 3);
    add_background_object(create_sbmetaltube1_2315(3696, 984), 3);
    add_background_object(create_sbmetaltube1_2315(3696, 1008), 3);
    add_background_object(create_sbmetaltube2_2316(3504, 656), 3);
    add_background_object(create_sbmetaltube1_2315(3696, 856), 3);
    add_background_object(create_sbwallright_2294(3680, 576), 3);
    add_background_object(create_sbmetaltube1_2315(3696, 560), 3);
    add_background_object(create_sbwallslope2_2307(3824, 656), 3);
    add_background_object(create_sbceiling1_2306(3696, 528), 3);
    add_background_object(create_sbmetaltube2_2316(3664, 624), 3);
    add_background_object(create_sbwallshadow_2267(9800, 120), 3);
    add_background_object(create_sbwallshadow_2267(9928, 120), 3);
    add_background_object(create_sbwallshadow_2267(10056, 120), 3);
    add_background_object(create_sbwallshadow_2267(10184, 120), 3);
    add_background_object(create_sbmetaltube1_2315(10224, 104), 3);
    add_background_object(create_sbwallshadow_2267(9800, 432), 3);
    add_background_object(create_sbwallshadow_2267(10056, 432), 3);
    add_background_object(create_sbwallshadow_2267(10184, 432), 3);
    add_background_object(create_sbwallshadow_2267(10504, 472), 3);
    add_background_object(create_sbwallshadow_2267(10632, 472), 3);
    add_background_object(create_sbwallshadow_2267(10832, 344), 3);
    add_background_object(create_sbwallshadow_2267(10960, 344), 3);
    add_background_object(create_sbwallshadow_2267(7800, 664), 3);
    add_background_object(create_sbwallshadow_2267(7928, 664), 3);
    add_background_object(create_sbwallshadow_2267(7928, 440), 3);
    add_background_object(create_sbwallshadow_2267(7800, 440), 3);
    add_background_object(create_sbwallshadow_2267(2048, 752), 3);
    add_background_object(create_sbwallshadow_2267(2176, 752), 3);
    add_background_object(create_sbwallshadow_2267(2048, 568), 3);
    add_background_object(create_sbwallshadow_2267(2176, 568), 3);
    add_background_object(create_sbdeck1walkthru_2295(8688, 440), 3);
    add_background_object(create_sbdeck1walkthru_2295(8816, 440), 3);
    add_background_object(create_sbdeck8walkthru_2293(8944, 440), 3);
    add_background_object(create_sbdeck7walkthru_2292(8664, 440), 3);
    add_background_object(create_sbmetaltube2_2316(10816, 1168), 3);
    add_background_object(create_sbmetaltube2_2316(10848, 1168), 3);
    add_background_object(create_sbmetaltube2_2316(10880, 1168), 3);
    add_background_object(create_sbmetaltube2_2316(10912, 1168), 3);
    add_background_object(create_sbmetaltube2_2316(11072, 1168), 3);
    add_background_object(create_sbmetaltube2_2316(11104, 1168), 3);
    add_background_object(create_sbmetaltube2_2316(11136, 1168), 3);
    add_background_object(create_sbmetaltube2_2316(11168, 1168), 3);
    add_background_object(create_sbdeck1_2273(11728, 728), 3);
    add_background_object(create_blimpcable2_2260(11920, 664), 3);
    add_background_object(create_sbdeck1_2273(11856, 728), 3);
    add_background_object(create_sbshipfront_2277(11856, 752), 3);
    add_background_object(create_sbdeck1_2273(11984, 728), 3);
    add_background_object(create_blimpcable2_2260(11384, 632), 3);
    add_background_object(create_blimpcable3_2268(11504, 504), 3);
    add_background_object(create_blimpcable3_2268(11504, 568), 3);
    add_background_object(create_blimpcable3_2268(11504, 632), 3);
    add_background_object(create_blimpcable2_2260(11608, 504), 3);
    add_object(create_bossspade_2319(11470, -111), 3);
    add_object(create_enemyspawntube_2320(8832, 804), 3);
    add_object(create_enemyspawntube_2320(9088, 676), 3);
    add_object(create_minibossrailing_967(11448, 728), 3);
    add_object(create_minibossrailing_967(11424, 728), 3);
    add_object(create_minibossrailing_967(11400, 728), 3);
    add_object(create_minibossrailing_967(11376, 728), 3);
    add_object(create_minibossrailing_967(11352, 728), 3);
    add_object(create_objectjumppad_547(4496, 272), 3);
    add_object(create_objectjumppad_547(4224, 272), 3);
    add_object(create_playerstartingpoint_375(149, 469), 3);
    add_object(create_levelsbplatform1_2221(80, 552), 3);
    add_object(create_levelsbplatformflame1_2222(79, 570), 3);
    add_object(create_shipplatform2_2219(2032, 728), 3);
    add_object(create_shipplatform2_2219(2192, 728), 3);
    add_object(create_shipplatform2_2219(2120, 544), 3);
    add_object(create_shipplatform2_2219(2192, 544), 3);
    add_object(create_shipplatform2_2219(2048, 544), 3);
    add_object(create_shipplatform2_2219(2112, 728), 3);
    add_object(create_laddertop_374(2028, 567), 3);
    add_object(create_gimmickflamethrower_2321(4656, 416), 3);
    add_object(create_gimmickflamethrower_2321(4856, 240), 3);
    add_object(create_enemylimiter_367(4861, 234), 3);
    add_object(create_enemylimiter_367(4877, 234), 3);
    add_object(create_switchdoor_2224(2976, 376), 3);
    add_object(create_switchplatform_2225(2904, 512), 3);
    add_object(create_levelsbplatform3_2322(5760, 840), 3);
    add_object(create_levelsbplatform3_2322(5760, 792), 3);
    add_object(create_levelsbplatform3_2322(5760, 744), 3);
    add_object(create_levelsbplatform3_2322(5760, 696), 3);
    add_object(create_levelsbplatform3_2322(5760, 648), 3);
    add_object(create_levelsbplatform3_2322(5760, 600), 3);
    add_object(create_levelsbplatform3_2322(5760, 552), 3);
    add_object(create_levelsbplatform3_2322(5760, 504), 3);
    add_object(create_levelsbplatform3_2322(5760, 456), 3);
    add_object(create_levelsbplatform3_2322(5760, 408), 3);
    add_object(create_gimmickcannonbase_2323(11568, 1040), 3);
    add_object(create_gimmickcannon_2324(11568, 1040), 3);
    add_object(create_enemyhoppermkii_2325(1339, 632), 3);
    add_object(create_enemylimiter_367(1013, 610), 3);
    add_object(create_enemylimiter_367(1445, 610), 3);
    add_object(create_enemyaxleturret_2326(5952, 520), 3);
    add_object(create_enemyaxleturret2_2327(5952, 520), 3);
    add_object(create_enemyaxleturret_2326(5568, 632), 3);
    add_object(create_enemyaxleturret2_2327(5568, 632), 3);
    add_object(create_gimmickcannonbase2_2328(11560, 1040), 3);
    add_object(create_objectcrystal_296(5741, 386), 3);
    add_object(create_objectcrystal_296(5781, 386), 3);
    add_object(create_objectcrystal_296(5701, 386), 3);
    add_object(create_objectcrystal_296(5621, 386), 3);
    add_object(create_objectcrystal_296(5661, 386), 3);
    add_object(create_objectcrystal_296(5861, 386), 3);
    add_object(create_objectcrystal_296(5901, 386), 3);
    add_object(create_objectcrystal_296(5821, 386), 3);
    add_object(create_monitorwoodshield_342(5984, 856), 3);
    add_object(create_levelsbplatform3_2322(4224, 840), 3);
    add_object(create_levelsbplatform3_2322(4224, 792), 3);
    add_object(create_levelsbplatform3_2322(4224, 744), 3);
    add_object(create_levelsbplatform3_2322(4224, 696), 3);
    add_object(create_levelsbplatform3_2322(4224, 648), 3);
    add_object(create_levelsbplatform3_2322(4224, 600), 3);
    add_object(create_levelsbplatform3_2322(4224, 552), 3);
    add_object(create_levelsbplatform3_2322(4224, 504), 3);
    add_object(create_levelsbplatform3_2322(4224, 456), 3);
    add_object(create_levelsbplatform3_2322(4224, 408), 3);
    add_object(create_objectcrystal_296(4205, 386), 3);
    add_object(create_objectcrystal_296(4245, 386), 3);
    add_object(create_objectcrystal_296(4165, 386), 3);
    add_object(create_objectcrystal_296(4085, 386), 3);
    add_object(create_objectcrystal_296(4125, 386), 3);
    add_object(create_objectcrystal_296(4325, 386), 3);
    add_object(create_objectcrystal_296(4365, 386), 3);
    add_object(create_objectcrystal_296(4285, 386), 3);
    add_object(create_enemyaxleturret_2326(5432, 832), 3);
    add_object(create_enemyaxleturret2_2327(5432, 832), 3);
    add_object(create_objectcrystal_296(5405, 554), 3);
    add_object(create_objectcrystal_296(5413, 538), 3);
    add_object(create_objectcrystal_296(5421, 554), 3);
    add_object(create_objectcrystal_296(5429, 538), 3);
    add_object(create_objectcrystal_296(5437, 554), 3);
    add_object(create_objectcrystal_296(5445, 538), 3);
    add_object(create_objectcrystal_296(5453, 554), 3);
    add_object(create_objectcrystal_296(5461, 538), 3);
    add_object(create_objectcrystal_296(5469, 554), 3);
    add_object(create_objectcrystal_296(5477, 538), 3);
    add_object(create_objectcrystal_296(5485, 554), 3);
    add_object(create_objectcrystal_296(5405, 682), 3);
    add_object(create_objectcrystal_296(5413, 666), 3);
    add_object(create_objectcrystal_296(5421, 682), 3);
    add_object(create_objectcrystal_296(5429, 666), 3);
    add_object(create_objectcrystal_296(5437, 682), 3);
    add_object(create_objectcrystal_296(5445, 666), 3);
    add_object(create_objectcrystal_296(5453, 682), 3);
    add_object(create_objectcrystal_296(5461, 666), 3);
    add_object(create_objectcrystal_296(5469, 682), 3);
    add_object(create_objectcrystal_296(5477, 666), 3);
    add_object(create_objectcrystal_296(5485, 682), 3);
    add_object(create_enemyhoppermkii_2325(3171, 920), 3);
    add_object(create_enemylimiter_367(4469, 842), 3);
    add_object(create_enemylimiter_367(2965, 898), 3);
    add_object(create_enemyrotorbladespikes_2329(2655, 984), 3);
    add_object(create_enemyrotorblade_2330(2656, 984), 3);
    add_object(create_enemyspawntube_2320(2656, 996), 3);
    add_object(create_enemylimiter_367(2821, 930), 3);
    add_object(create_enemylimiter_367(2325, 930), 3);
    add_object(create_objectcodec_371(3034, 429), 3);
    add_object(create_enemyrotorbladespikes_2329(3231, 984), 3);
    add_object(create_enemyrotorblade_2330(3232, 984), 3);
    add_object(create_enemyspawntube_2320(3232, 996), 3);
    add_object(create_enemylimiter_367(3333, 898), 3);
    add_object(create_enemylimiter_367(3333, 930), 3);
    add_object(create_enemylimiter_367(2965, 930), 3);
    add_object(create_enemylimiter_367(3333, 842), 3);
    add_object(create_enemyhoppermkii_2325(4411, 856), 3);
    add_object(create_switchplatform_2225(5016, 600), 3);
    add_object(create_switchdoor_2224(5104, 248), 3);
    add_object(create_monitorcrystals_341(4528, 344), 3);
    add_object(create_gimmickflamethrower_2321(4768, 632), 3);
    add_object(create_enemylimiter_367(4773, 626), 3);
    add_object(create_enemylimiter_367(4789, 626), 3);
    add_object(create_monitorcrystals_341(4592, 624), 3);
    add_object(create_laddertop_374(4948, 399), 3);
    add_object(create_yellowspringright_452(4608, 752), 3);
    add_object(create_yellowspringright_452(4608, 720), 3);
    add_object(create_monitorbomb_580(5144, 856), 3);
    add_object(create_monitorbomb_580(5208, 856), 3);
    add_object(create_breakablefloor1_2331(-416, 1064), 3);
    add_object(create_breakablefloor2_2332(-352, 1064), 3);
    add_object(create_breakablefloor2_2332(5184, 888), 3);
    add_object(create_breakablefloor1_2331(5120, 888), 3);
    add_object(create_yellowspringleft_453(6768, 568), 3);
    add_object(create_yellowspringleft_453(6768, 600), 3);
    add_object(create_yellowspringright_452(6288, 728), 3);
    add_object(create_yellowspringright_452(6288, 696), 3);
    add_object(create_yellowspringright_452(6288, 664), 3);
    add_object(create_enemymagmeon_2333(2240, 809), 3);
    add_object(create_enemymagmeon_2333(6096, 873), 3);
    add_object(create_enemymagmeon_2333(6000, 841), 3);
    add_object(create_enemymagmeon_2333(6112, 361), 3);
    add_object(create_enemymagmeon_2333(5936, 873), 3);
    add_object(create_enemymagmeon_2333(2912, 873), 3);
    add_object(create_laddertop_374(4524, 911), 3);
    add_object(create_objectcrystal_296(2181, 802), 3);
    add_object(create_objectcrystal_296(2149, 802), 3);
    add_object(create_objectcrystal_296(2117, 802), 3);
    add_object(create_objectcrystal_296(2213, 802), 3);
    add_object(create_objectcrystal_296(2701, 930), 3);
    add_object(create_objectcrystal_296(2781, 930), 3);
    add_object(create_objectcrystal_296(2741, 930), 3);
    add_object(create_objectcrystal_296(2973, 930), 3);
    add_object(create_objectcrystal_296(3053, 930), 3);
    add_object(create_objectcrystal_296(3013, 930), 3);
    add_object(create_objectcrystal_296(2341, 930), 3);
    add_object(create_objectcrystal_296(2421, 930), 3);
    add_object(create_objectcrystal_296(2381, 930), 3);
    add_object(create_objectcrystal_296(3213, 930), 3);
    add_object(create_objectcrystal_296(3293, 930), 3);
    add_object(create_objectcrystal_296(3253, 930), 3);
    add_object(create_objectcrystal_296(6525, 674), 3);
    add_object(create_objectcrystal_296(6573, 650), 3);
    add_object(create_objectcrystal_296(6621, 626), 3);
    add_object(create_objectcrystal_296(6661, 866), 3);
    add_object(create_objectcrystal_296(6613, 842), 3);
    add_object(create_objectcrystal_296(6565, 818), 3);
    add_object(create_objectcrystal_296(6517, 794), 3);
    add_object(create_objectcrystal_296(6469, 770), 3);
    add_object(create_gimmickflamethrower_2321(4800, 1152), 3);
    add_object(create_objectcrystal_296(4925, 1058), 3);
    add_object(create_objectcrystal_296(4957, 1058), 3);
    add_object(create_objectcrystal_296(4989, 1058), 3);
    add_object(create_objectcrystal_296(4893, 1058), 3);
    add_object(create_monitor1up_427(3088, 88), 3);
    add_object(create_objectpetal_319(6297, 425), 3);
    add_object(create_objectpetal_319(6393, 473), 3);
    add_object(create_objectpetal_319(6489, 521), 3);
    add_object(create_playerassist_2153(11728, 1096), 3);
    add_object(create_levelsbplatform1_2221(304, 584), 3);
    add_object(create_levelsbplatformflame1_2222(303, 602), 3);
    add_object(create_levelsbplatform1_2221(552, 616), 3);
    add_object(create_levelsbplatformflame1_2222(551, 634), 3);
    add_object(create_levelsbplatform1_2221(784, 664), 3);
    add_object(create_levelsbplatformflame1_2222(783, 682), 3);
    add_object(create_sbloop1_2334(6976, 656), 3);
    add_object(create_sbloop2_2335(6784, 784), 3);
    add_object(create_sbloop3_2336(6768, 784), 3);
    add_object(create_layerchangeswitch_421(6936, 656), 3);
    add_object(create_layerchangeto0_422(6672, 848), 3);
    add_object(create_layerchangeto0_422(6672, 792), 3);
    add_object(create_layerchangeto1_423(7128, 584), 3);
    add_object(create_layerchangeto1_423(7128, 528), 3);
    add_object(create_sbloop3_2336(6768, 848), 3);
    add_object(create_layerchangeto1_423(7128, 472), 3);
    add_object(create_objectcrystal_296(7085, 778), 3);
    add_object(create_objectcrystal_296(7053, 706), 3);
    add_object(create_objectcrystal_296(6989, 674), 3);
    add_object(create_objectcrystal_296(6901, 674), 3);
    add_object(create_objectcrystal_296(6837, 706), 3);
    add_object(create_objectcrystal_296(6805, 778), 3);
    add_object(create_objectcrystal_296(6813, 738), 3);
    add_object(create_objectcrystal_296(7077, 738), 3);
    add_object(create_objectcrystal_296(6869, 682), 3);
    add_object(create_objectcrystal_296(7021, 682), 3);
    add_object(create_objectcrystal_296(6933, 674), 3);
    add_object(create_objectcrystal_296(6957, 674), 3);
    add_object(create_objectcodec_371(6450, 101), 3);
    add_object(create_objectcrystal_296(6509, 138), 3);
    add_object(create_objectcrystal_296(6573, 170), 3);
    add_object(create_objectcrystal_296(6637, 202), 3);
    add_object(create_objectcrystal_296(6701, 234), 3);
    add_object(create_objectcrystal_296(6765, 266), 3);
    add_object(create_objectcrystal_296(6829, 298), 3);
    add_object(create_objectcrystal_296(6893, 330), 3);
    add_object(create_objectjumppad_547(3984, 656), 3);
    add_object(create_enemyaxleturret_2326(2176, 648), 3);
    add_object(create_enemyaxleturret2_2327(2176, 648), 3);
    add_object(create_bosschopperbars_2337(956, -76), 3);
    add_object(create_bosschopperbars2_2338(956, -76), 3);
    add_object(create_bosschoppertailblade2_2339(876, -148), 3);
    add_object(create_bosschoppertail_2340(876, -148), 3);
    add_object(create_bosschoppertail_2340(892, -132), 3);
    add_object(create_bosschoppertail_2340(908, -116), 3);
    add_object(create_bosschoppertail_2340(924, -100), 3);
    add_object(create_bosschopper_2341(11484, 572), 3);
    add_object(create_bosschoppertailblade_2342(876, -148), 3);
    add_object(create_bosschopperblade_2343(956, -76), 3);
    add_object(create_minibossbarrier_968(11432, 728), 3);
    add_object(create_minibossbarrier_968(11352, 728), 3);
    add_object(create_minibossbarrier_968(11368, 728), 3);
    add_object(create_minibossbarrier_968(11416, 728), 3);
    add_object(create_minibossbarrier_968(11384, 728), 3);
    add_object(create_minibossbarrier_968(11400, 728), 3);
    add_object(create_gimmickcannonbase_2323(11568, 912), 3);
    add_object(create_gimmickcannonbase2_2328(11560, 912), 3);
    add_object(create_gimmickcannon_2324(11568, 912), 3);
    add_object(create_playerassistcopilot_2344(11726, 1096), 3);
    add_object(create_monitorinvincibility_425(5328, 1176), 3);
    add_object(create_objectcrystal_296(8325, 714), 3);
    add_object(create_objectcrystal_296(8245, 714), 3);
    add_object(create_objectcrystal_296(8285, 714), 3);
    add_object(create_objectcrystal_296(8365, 714), 3);
    add_object(create_objectcrystal_296(10341, 418), 3);
    add_object(create_objectcrystal_296(10381, 418), 3);
    add_object(create_objectcrystal_296(10341, 378), 3);
    add_object(create_objectcrystal_296(7669, 746), 3);
    add_object(create_objectcrystal_296(7629, 746), 3);
    add_object(create_objectcrystal_296(7589, 746), 3);
    add_object(create_objectcrystal_296(7477, 746), 3);
    add_object(create_objectcrystal_296(7437, 746), 3);
    add_object(create_objectcrystal_296(7397, 746), 3);
    add_object(create_objectcrystal_296(9589, 586), 3);
    add_object(create_objectcrystal_296(9557, 618), 3);
    add_object(create_objectcrystal_296(9525, 650), 3);
    add_object(create_objectcrystal_296(9493, 682), 3);
    add_object(create_objectcrystal_296(9461, 714), 3);
    add_object(create_objectcrystal_296(9429, 746), 3);
    add_object(create_objectcrystal_296(9397, 778), 3);
    add_object(create_objectcrystal_296(9461, 650), 3);
    add_object(create_objectcrystal_296(9429, 618), 3);
    add_object(create_objectcrystal_296(9397, 586), 3);
    add_object(create_objectcrystal_296(9525, 714), 3);
    add_object(create_objectcrystal_296(9557, 746), 3);
    add_object(create_objectcrystal_296(9589, 778), 3);
    add_object(create_objectcrystal_296(9493, 490), 3);
    add_object(create_objectcrystal_296(9461, 522), 3);
    add_object(create_objectcrystal_296(9429, 554), 3);
    add_object(create_objectcrystal_296(9525, 522), 3);
    add_object(create_objectcrystal_296(9557, 554), 3);
    add_object(create_objectcrystal_296(9365, 618), 3);
    add_object(create_objectcrystal_296(9333, 650), 3);
    add_object(create_objectcrystal_296(9301, 682), 3);
    add_object(create_objectcrystal_296(9269, 714), 3);
    add_object(create_objectcrystal_296(9237, 746), 3);
    add_object(create_objectcrystal_296(9205, 778), 3);
    add_object(create_objectcrystal_296(9269, 650), 3);
    add_object(create_objectcrystal_296(9237, 618), 3);
    add_object(create_objectcrystal_296(9205, 586), 3);
    add_object(create_objectcrystal_296(9333, 714), 3);
    add_object(create_objectcrystal_296(9365, 746), 3);
    add_object(create_objectcrystal_296(9301, 490), 3);
    add_object(create_objectcrystal_296(9269, 522), 3);
    add_object(create_objectcrystal_296(9237, 554), 3);
    add_object(create_objectcrystal_296(9333, 522), 3);
    add_object(create_objectcrystal_296(9365, 554), 3);
    add_object(create_objectcrystal_296(9557, 810), 3);
    add_object(create_objectcrystal_296(9525, 842), 3);
    add_object(create_objectcrystal_296(9493, 874), 3);
    add_object(create_objectcrystal_296(9461, 842), 3);
    add_object(create_objectcrystal_296(9429, 810), 3);
    add_object(create_objectcrystal_296(9365, 810), 3);
    add_object(create_objectcrystal_296(9333, 842), 3);
    add_object(create_objectcrystal_296(9301, 874), 3);
    add_object(create_objectcrystal_296(9269, 842), 3);
    add_object(create_objectcrystal_296(9237, 810), 3);
    add_object(create_shipplatform2_2219(7784, 416), 3);
    add_object(create_shipplatform2_2219(7944, 416), 3);
    add_object(create_shipplatform2_2219(7864, 416), 3);
    add_object(create_shipplatform2_2219(9928, 216), 3);
    add_object(create_enemyaxleturret_2326(7936, 520), 3);
    add_object(create_enemyaxleturret2_2327(7936, 520), 3);
    add_object(create_enemyhoppermkii_2325(7523, 792), 3);
    add_object(create_enemyhoppermkii_2325(7731, 792), 3);
    add_object(create_enemyhoppermkii_2325(7731, 568), 3);
    add_object(create_enemylimiter_367(7261, 770), 3);
    add_object(create_enemylimiter_367(7829, 770), 3);
    add_object(create_enemylimiter_367(7405, 554), 3);
    add_object(create_enemylimiter_367(8077, 554), 3);
    add_object(create_enemylimiter_367(9805, 610), 3);
    add_object(create_enemylimiter_367(10557, 610), 3);
    add_object(create_gimmickfan_2345(8704, 1032), 3);
    add_object(create_gimmickfan_2345(8960, 904), 3);
    add_object(create_gimmickfan_2345(8576, 1032), 3);
    add_object(create_gimmickfan_2345(9344, 1032), 3);
    add_object(create_gimmickfan_2345(9216, 1032), 3);
    add_object(create_gimmickfan_2345(9600, 1032), 3);
    add_object(create_gimmickfan_2345(9472, 1032), 3);
    add_object(create_gimmickfanside_2346(10807, 1184), 3);
    add_object(create_gimmickfan_2345(9984, 648), 3);
    add_object(create_gimmickfan_2345(8320, 1032), 3);
    add_object(create_hazardspikesup_2241(9920, 600), 3);
    add_object(create_hazardspikesup_2241(9952, 600), 3);
    add_object(create_hazardspikesup_2241(9984, 600), 3);
    add_object(create_hazardspikesup_2241(10016, 600), 3);
    add_object(create_hazardspikesup_2241(10512, 600), 3);
    add_object(create_hazardspikesup_2241(10480, 600), 3);
    add_object(create_enemyrotorbladespikes_2329(10271, 664), 3);
    add_object(create_enemyrotorblade_2330(10272, 664), 3);
    add_object(create_enemyspawntube_2320(10272, 676), 3);
    add_object(create_monitorearthshield_343(8336, 576), 3);
    add_object(create_monitorrings_424(8800, 408), 3);
    add_object(create_monitorkeystone_579(8400, 320), 3);
    add_object(create_enemydrone_2347(9088, 664), 3);
    add_object(create_enemydrone_2347(8832, 792), 3);
    add_object(create_layerchangeto0_422(10640, 272), 3);
    add_object(create_layerchangeto0_422(10640, 216), 3);
    add_object(create_layerchangeto0_422(10640, 160), 3);
    add_object(create_layerchangeto0_422(10640, 104), 3);
    add_object(create_layerchangeto0_422(10640, 48), 3);
    add_object(create_layerchangeto0_422(10640, -8), 3);
    add_object(create_sbloop3_2336(10752, 216), 3);
    add_object(create_sbloop3_2336(10752, 280), 3);
    add_object(create_sbloop5_2348(10768, 280), 3);
    add_object(create_sbloop4_2349(10832, 320), 3);
    add_object(create_sbloop5_2348(10768, 216), 3);
    add_object(create_sbloop6_2350(10832, 88), 3);
    add_object(create_layerchangeswitch_421(10952, 96), 3);
    add_object(create_layerchangeto1_423(10896, 352), 3);
    add_object(create_layerchangeto1_423(10896, 416), 3);
    add_object(create_layerchangeto1_423(10896, 480), 3);
    add_object(create_layerchangeto1_423(10896, 544), 3);
    add_object(create_objectpetal_319(10961, 105), 3);
    add_object(create_objectpetal_319(11033, 137), 3);
    add_object(create_objectpetal_319(10889, 137), 3);
    add_object(create_layerchangeto1_423(10848, 448), 3);
    add_object(create_sbloop3_2336(10752, 152), 3);
    add_object(create_sbloop5_2348(10768, 152), 3);
    add_object(create_sbloop3_2336(10752, 88), 3);
    add_object(create_sbloop5_2348(10768, 88), 3);
    add_object(create_sbloop4_2349(10720, 320), 3);
    add_object(create_monitorbomb_580(2288, 696), 3);
    add_object(create_monitorbomb_580(2256, 696), 3);
    add_object(create_monitorbomb_580(4496, 1048), 3);
    add_object(create_monitorwatershield_344(5440, 344), 3);
    add_object(create_objectcrystal_296(9941, 194), 3);
    add_object(create_objectcrystal_296(10037, 194), 3);
    add_object(create_objectcrystal_296(9989, 194), 3);
    add_object(create_enemydronelaser_2252(-352, 720), 3);
    add_object(create_laddertop_374(11436, 967), 3);
    add_object(create_objectpetal_319(841, 633), 3);
    add_object(create_objectpetal_319(897, 633), 3);
    add_object(create_hazardfireup_2351(8784, 759), 3);
    add_object(create_hazardfireup_2351(8880, 759), 3);
    add_object(create_hazardfireup_2351(9040, 631), 3);
    add_object(create_hazardfireup_2351(9136, 631), 3);
    add_object(create_hazardfireup_2351(7840, 791), 3);
    add_object(create_hazardfiredown_2352(8256, 440), 3);
    add_object(create_hazardfiredown_2352(10240, 136), 3);
    add_object(create_hazardfireright_2353(3984, 704), 3);
    add_object(create_hazardfireright_2353(3984, 736), 3);
    add_object(create_hazardfireright_2353(3984, 768), 3);
    add_object(create_hazardfireleft_2354(4463, 800), 3);
    add_object(create_hazardfireright_2353(3984, 448), 3);
    add_object(create_hazardfireright_2353(3984, 480), 3);
    add_object(create_hazardfireright_2353(3984, 416), 3);
    add_object(create_hazardfireleft_2354(4463, 768), 3);
    add_object(create_hazardfireleft_2354(4463, 736), 3);
    add_object(create_hazardfireleft_2354(4463, 704), 3);
    add_object(create_hazardfireleft_2354(4463, 512), 3);
    add_object(create_hazardfireleft_2354(4463, 480), 3);
    add_object(create_hazardfireleft_2354(4463, 448), 3);
    add_object(create_hazardfireleft_2354(4463, 416), 3);
    add_object(create_hazardfireup_2351(6928, 783), 3);
    add_object(create_hazardfireup_2351(6960, 783), 3);
    add_object(create_enemymagmeon_2333(1896, 809), 3);
    add_object(create_hazardfireright_2353(3984, 800), 3);
    add_object(create_hazardfireleft_2354(3887, 800), 3);
    add_object(create_hazardfireup_2351(3648, 791), 3);
    add_object(create_hazardfireup_2351(3712, 791), 3);
    add_object(create_objectpetal_319(3649, 689), 3);
    add_object(create_objectpetal_319(3713, 689), 3);
    add_object(create_hazardfireup_2351(3552, 855), 3);
    add_object(create_monitorbomb_580(5176, 856), 3);
    add_object(create_shipplatform2_2219(8672, 440), 3);
    add_object(create_shipplatform2_2219(8832, 440), 3);
    add_object(create_shipplatform2_2219(8744, 440), 3);
    add_object(create_monitor1up_427(11056, 1040), 3);
    add_object(create_gimmickfanside_2346(11063, 1184), 3);
    add_object(create_monitorcrate_426(2136, 512), 3);
    add_object(create_monitorcrate_426(2168, 512), 3);
    add_object(create_monitorcrate_426(5296, 1176), 3);
    add_object(create_monitorcrate_426(5264, 1176), 3);
    add_object(create_monitorcrate_426(5376, 344), 3);
    add_object(create_monitorcrate_426(5408, 344), 3);
    add_object(create_monitorcrate_426(6096, 600), 3);
    add_object(create_monitorcrate_426(6064, 600), 3);
    add_object(create_guicompass_2355(11400, 664), 3);
    add_object(create_monitorrings_424(11184, 1040), 3);
    add_object(create_objectcodec_371(9842, 589), 3);
    add_object(create_bossspademask_2356(11528, 713), 3);
    add_object(create_bossspadehitbox_2357(11502, -119), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_blimpcable1_2195(1424, 664), 4);
    add_background_object(create_blimpcable1_2195(1520, 280), 4);
    add_background_object(create_blimpcable1_2195(1504, 344), 4);
    add_background_object(create_blimpcable1_2195(1488, 408), 4);
    add_background_object(create_blimpcable1_2195(1472, 472), 4);
    add_background_object(create_blimpcable1_2195(1456, 536), 4);
    add_background_object(create_blimpcable1_2195(1440, 600), 4);
    add_background_object(create_blimpcable1_2195(1408, 728), 4);
    add_background_object(create_sbdeck8_2296(1408, 792), 4);
    add_background_object(create_blimpcable1_2195(1792, 280), 4);
    add_background_object(create_blimpcable1_2195(1776, 344), 4);
    add_background_object(create_blimpcable1_2195(1760, 408), 4);
    add_background_object(create_blimpcable1_2195(1744, 472), 4);
    add_background_object(create_blimpcable1_2195(1728, 536), 4);
    add_background_object(create_blimpcable1_2195(1712, 600), 4);
    add_background_object(create_blimpcable1_2195(1696, 664), 4);
    add_background_object(create_blimpcable1_2195(1680, 728), 4);
    add_background_object(create_blimpcable1_2195(1664, 792), 4);
    add_background_object(create_sbdeck8_2296(1664, 856), 4);
    add_background_object(create_blimpcable1_2195(11232, 120), 4);
    add_background_object(create_blimpcable1_2195(11216, 184), 4);
    add_background_object(create_blimpcable1_2195(11200, 248), 4);
    add_background_object(create_blimpcable1_2195(11184, 312), 4);
    add_background_object(create_blimpcable1_2195(11168, 376), 4);
    add_background_object(create_blimpcable1_2195(11152, 440), 4);
    add_background_object(create_blimpcable1_2195(11136, 504), 4);
    add_background_object(create_blimpcable1_2195(11120, 568), 4);
    add_background_object(create_blimpcable1_2195(11104, 632), 4);
    add_background_object(create_blimpcable1_2195(11088, 696), 4);
    add_background_object(create_sbdeck8_2296(11088, 760), 4);
    add_background_object(create_sbdeck7_2301(11064, 760), 4);
    add_background_object(create_sbdeck7_2301(1384, 792), 4);
    add_background_object(create_sbdeck7_2301(1640, 856), 4);
    add_background_object(create_blimpcable1_2195(11488, 120), 4);
    add_background_object(create_blimpcable1_2195(11472, 184), 4);
    add_background_object(create_blimpcable1_2195(11456, 248), 4);
    add_background_object(create_blimpcable1_2195(11440, 312), 4);
    add_background_object(create_blimpcable1_2195(11424, 376), 4);
    add_background_object(create_blimpcable1_2195(11408, 440), 4);
    add_background_object(create_blimpcable1_2195(11392, 504), 4);
    add_background_object(create_blimpcable1_2195(11376, 568), 4);
    add_background_object(create_blimpcable1_2195(11360, 632), 4);
    add_background_object(create_blimpcable1_2195(11344, 696), 4);
    add_background_object(create_sbdeck8_2296(11344, 760), 4);
    add_background_object(create_sbdeck7_2301(11320, 760), 4);
    add_background_object(create_blimpcable1_2195(11760, 120), 4);
    add_background_object(create_blimpcable1_2195(11744, 184), 4);
    add_background_object(create_blimpcable1_2195(11728, 248), 4);
    add_background_object(create_blimpcable1_2195(11712, 312), 4);
    add_background_object(create_blimpcable1_2195(11696, 376), 4);
    add_background_object(create_blimpcable1_2195(11680, 440), 4);
    add_background_object(create_blimpcable1_2195(11664, 504), 4);
    add_background_object(create_blimpcable1_2195(11648, 568), 4);
    add_background_object(create_blimpcable1_2195(11632, 632), 4);
    add_background_object(create_blimpcable1_2195(11616, 696), 4);
    add_background_object(create_sbdeck8_2296(11616, 760), 4);
    add_background_object(create_sbdeck7_2301(11592, 760), 4);
    add_background_object(create_sbwall_2271(2944, 336), 4);
    add_background_object(create_sbwall_2271(2880, 320), 4);
    add_background_object(create_sbwall_2271(3008, 320), 4);
    add_background_object(create_blimpcable1_2195(2080, 160), 4);
    add_background_object(create_blimpcable1_2195(2064, 224), 4);
    add_background_object(create_blimpcable1_2195(2048, 288), 4);
    add_background_object(create_blimpcable1_2195(2032, 352), 4);
    add_background_object(create_blimpcable1_2195(2016, 416), 4);
    add_background_object(create_blimpcable1_2195(2000, 480), 4);
    add_background_object(create_blimpcable1_2195(1984, 544), 4);
    add_background_object(create_blimpcable1_2195(1968, 608), 4);
    add_background_object(create_blimpcable1_2195(1952, 672), 4);
    add_background_object(create_blimpcable1_2195(1936, 736), 4);
    add_background_object(create_blimpcable1_2195(1920, 800), 4);
    add_background_object(create_sbdeck8_2296(1920, 856), 4);
    add_background_object(create_sbdeck7_2301(1896, 856), 4);
    add_background_object(create_blimpcable1_2195(2336, 160), 4);
    add_background_object(create_blimpcable1_2195(2320, 224), 4);
    add_background_object(create_blimpcable1_2195(2304, 288), 4);
    add_background_object(create_blimpcable1_2195(2288, 352), 4);
    add_background_object(create_blimpcable1_2195(2272, 416), 4);
    add_background_object(create_blimpcable1_2195(2256, 480), 4);
    add_background_object(create_blimpcable1_2195(2240, 544), 4);
    add_background_object(create_blimpcable1_2195(2224, 608), 4);
    add_background_object(create_blimpcable1_2195(2208, 672), 4);
    add_background_object(create_blimpcable1_2195(2192, 736), 4);
    add_background_object(create_blimpcable1_2195(2176, 800), 4);
    add_background_object(create_sbdeck8_2296(2176, 856), 4);
    add_background_object(create_sbdeck7_2301(2152, 856), 4);
    add_background_object(create_blimpcable1_2195(2512, 544), 4);
    add_background_object(create_blimpcable1_2195(2496, 608), 4);
    add_background_object(create_blimpcable1_2195(2480, 672), 4);
    add_background_object(create_blimpcable1_2195(2464, 736), 4);
    add_background_object(create_blimpcable1_2195(2448, 800), 4);
    add_background_object(create_blimpcable1_2195(2432, 864), 4);
    add_background_object(create_blimpcable1_2195(2608, 160), 4);
    add_background_object(create_blimpcable1_2195(2592, 224), 4);
    add_background_object(create_blimpcable1_2195(2576, 288), 4);
    add_background_object(create_blimpcable1_2195(2560, 352), 4);
    add_background_object(create_blimpcable1_2195(2544, 416), 4);
    add_background_object(create_blimpcable1_2195(2528, 480), 4);
    add_background_object(create_blimpcable1_2195(2416, 928), 4);
    add_background_object(create_sbdeck8_2296(2416, 984), 4);
    add_background_object(create_sbdeck7_2301(2392, 984), 4);
    add_background_object(create_sbwall_2271(4992, 208), 4);
    add_background_object(create_sbwall_2271(5120, 208), 4);
    add_background_object(create_sbdeck6_2276(7040, 632), 4);
    add_background_object(create_sbdeck7_2301(7016, 632), 4);
    add_background_object(create_sbinnercurve3_2314(6976, 656), 4);
    add_background_object(create_sbwall_2271(7104, 656), 4);
    add_background_object(create_sbwall_2271(7104, 720), 4);
    add_background_object(create_sbdeck1_2273(7104, 632), 4);
    add_background_object(create_sbdeck8_2296(10944, 600), 4);
    add_background_object(create_sbinnercurve2_2358(6784, 784), 4);
    add_background_object(create_sbwallleft_2297(6768, 848), 4);
    add_background_object(create_sbwallleft_2297(6768, 784), 4);
    add_background_object(create_sbdeck1_2273(6768, 912), 4);
    add_object(create_sbloop3_2336(10752, 216), 4);
    add_object(create_sbloop3_2336(10752, 280), 4);
    add_object(create_sbloop5_2348(10768, 280), 4);
    add_object(create_sbloop5_2348(10768, 216), 4);
    add_object(create_sbloop3_2336(10752, 152), 4);
    add_object(create_sbloop5_2348(10768, 152), 4);
    add_object(create_sbloop3_2336(10752, 88), 4);
    add_object(create_sbloop5_2348(10768, 88), 4);
    add_object(create_levelbackgroundplane2_2359(-360, 944), 4);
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
    add_object(create_cameralimitbossbottom_437(11320, 767), 5);
    add_object(create_cameralimitbossleft_438(10768, 528), 5);
    add_object(create_cameralimitbossright_439(12111, 608), 5);
    add_object(create_cameralimitbosstop_440(11304, -16), 5);
    add_object(create_cameratriggerboss_441(11168, -232), 5);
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
    add_object(create_dialogdata_2360(-136, 470), 6);
    add_object(create_dialogbox_583(0, 8), 6);
    add_object(create_dialogbox2_584(-156, 71), 6);
    add_object(create_dialogarrow_585(132, 40), 6);
    add_object(create_dialogtext_586(-148, 8), 6);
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
    loop_cacteon_floor_running = false;
    loop_cacteon_floor_index = 0;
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
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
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
    loop_cacteon_running = false;
    loop_cacteon_index = 0;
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
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_36, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_36, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_36, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_36, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_36, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_36, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_36, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_36, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_36, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_36, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_36, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_36, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_36, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_36, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_36, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_36, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_36, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_36, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_36, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_36, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_36, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_36, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_36, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_36, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_36, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_36, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_36, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_36, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_36, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_36, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_36, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_36, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_36, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_36, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_36, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_36, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_36, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_36, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_36, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_36, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_36, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_36, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_36, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_36, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_36, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_36, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_36, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_36, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_36, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_36, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_36, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_36, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_36, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_36, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1651_36 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1703_16 = loop_count;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_1055_14 = loop_count;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    not_always_1111_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1051_14 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_1626_36 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 = false;
    once_condition_1804_36 = false;
    not_always_449_13 = loop_count;
    not_always_1705_16 = loop_count;
    not_always_1648_36 = loop_count;
    not_always_1458_13 = loop_count;
    once_condition_1637_36 = false;
    not_always_1457_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1 = false;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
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
    not_always_1881_36 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    once_condition_1776_36 = false;
    not_always_934_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_1 = false;
    not_always_817_13 = loop_count;
    group_main_engine_level_specific_methods_play_bgm_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1674_36 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    once_condition_39_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_542_13 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_2151_36 = false;
    group_sound_events_milla_1 = false;
    once_condition_1775_36 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1704_16 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    once_condition_2035_35 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1 = false;
    once_condition_1727_36 = false;
    group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_1056_14 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1 = false;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1 = false;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_1726_36 = loop_count;
    not_always_818_13 = loop_count;
    not_always_1052_14 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1616_36 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    once_condition_38_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    once_condition_1729_36 = false;
    group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1 = false;
    not_always_1054_14 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1401_36 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    every_822_13 = 0.0f;
    not_always_66_0 = loop_count;
    once_condition_41_14 = false;
    once_condition_1704_36 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1652_36 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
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
    not_always_1839_16 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_chopper_flee_1 = false;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_746_13 = loop_count;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_562_14 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_140_0 = loop_count;
    not_always_608_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_chopper_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1538_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_level_specific_methods_cutscenes_fly_in_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1 = false;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    not_always_1405_23 = loop_count;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    not_always_1880_36 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_311_14 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    once_condition_1693_36 = false;
    not_always_95_0 = loop_count;
    not_always_97_0 = loop_count;
    not_always_180_8 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1340_14 = loop_count;
    once_condition_1875_36 = false;
    once_condition_50_13 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    not_always_1655_36 = loop_count;
    not_always_1702_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_1403_36 = loop_count;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
}
void Frames::event_func_9365()
{
    // event 1561_37
    {
        if (!(group_main_engine_1)) goto event_1561_37_end;
        enemydnacannon_2389_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2389_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2389_instances.has_selection()) goto event_1561_37_end;
        FrameObject * single_instance_1561_37_0; single_instance_1561_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydnacannon_2389_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1561_37_0 == NULL)
                    single_instance_1561_37_0 = new_obj;
            }
        }
        if (single_instance_1561_37_0 == NULL) {
            single_instance_1561_37_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1561_37_0->destroy();
        }
        ((Active*)((Active*)single_instance_1561_37_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1561_37_0))->force_frame(80+((Active*)get_single(enemydnacannon_2389_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemydnacannon_2389_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1561_37_end: ;
}
void Frames::loop_spawndebris_37()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_8859();
    event_func_8860();
    event_func_8861();
    event_func_9365();
    event_func_8862();
}
void Frames::loop_wrapper_sound_hurt1_37(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_37(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_37(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_37(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_37(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_37(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_37(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_37(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_37(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_37(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_37(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_37(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_37(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_37(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_37(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_37(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_37(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_37(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_37(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_37(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_37(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_37(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_37(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_37(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_35();
}
void Frames::loop_wrapper_play_music_6_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_35();
}
void Frames::loop_wrapper_sound_go0_37(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_35();
}
void Frames::loop_wrapper_sound_explode3_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_37(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_9366()
{
    // event 1556_37
    {
        if (!(group_main_engine_1)) goto event_1556_37_end;
        if (!((((Active*)foreach_instance_dna)->alterables->values.get(4)) == (1))) goto event_1556_37_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1556_37_end;
        FrameObject * single_instance_1556_37_0; single_instance_1556_37_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemydnalaser_2361(((Active*)foreach_instance_dna)->get_action_x() - ((Active*)foreach_instance_dna)->layer->off_x + 0, ((Active*)foreach_instance_dna)->get_action_y() - ((Active*)foreach_instance_dna)->layer->off_y + 0), ((Active*)foreach_instance_dna)->layer);
            if (single_instance_1556_37_0 == NULL)
                single_instance_1556_37_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1556_37_0))->alterables->values.set(0, ((Active*)single_instance_1556_37_0)->alterables->values.get(0)*((Active*)foreach_instance_dna)->alterables->values.get(6));
        FrameObject * single_instance_1556_37_1; single_instance_1556_37_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)foreach_instance_dna)->get_action_x() - ((Active*)foreach_instance_dna)->layer->off_x + 0, ((Active*)foreach_instance_dna)->get_action_y() - ((Active*)foreach_instance_dna)->layer->off_y + 0), ((Active*)foreach_instance_dna)->layer);
            if (single_instance_1556_37_1 == NULL)
                single_instance_1556_37_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1556_37_1))->set_x(((Active*)single_instance_1556_37_1)->get_x()-14+randrange_event(29));
        ((Active*)((Active*)single_instance_1556_37_1))->set_y(((Active*)single_instance_1556_37_1)->get_y()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1556_37_1))->set_y_scale(0.5);
        ((Active*)((Active*)single_instance_1556_37_1))->set_x_scale(0.4);
    }
    event_1556_37_end: ;
}
void Frames::foreach_dna_37()
{
    event_func_9366();
}
void Frames::event_func_9367()
{
    // event 1487_37
    {
        if (!(group_main_engine_1)) goto event_1487_37_end;
        gimmickspincup_2374_instances.clear_selection();
        for (ObjectIterator it(gimmickspincup_2374_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (((Active*)col_instance_2)->alterables->values.get(0)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickspincup_2374_instances.has_selection()) goto event_1487_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (6))) goto event_1487_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1487_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1487_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (43))) goto event_1487_37_end;
        for (ObjectIterator it(gimmickspincup_2374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        for (ObjectIterator it(gimmickspincup_2374_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)col_instance_1)->layer->index+1-1);
        }
    }
    event_1487_37_end: ;
}
void Frames::col_0_37()
{
    event_func_9367();
}
void Frames::event_func_9368()
{
    // event 1702_37
    {
        if (!(group_main_engine_1)) goto event_1702_37_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(8);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(5, 999);
    }
    event_1702_37_end: ;
}
void Frames::col_7_37()
{
    event_func_9368();
}
void Frames::event_func_9369()
{
    // event 1571_37
    {
        if (!(group_main_engine_1)) goto event_1571_37_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1571_37_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1571_37_0; single_instance_1571_37_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1571_37_0 == NULL)
                single_instance_1571_37_0 = new_obj;
        }
    }
    event_1571_37_end: ;
}
void Frames::col_9_37()
{
    event_func_9369();
}
void Frames::event_func_9370()
{
    // event 1540_37
    {
        if (!(group_main_engine_1)) goto event_1540_37_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(6))) goto event_1540_37_end;
        FrameObject * single_instance_1540_37_0; single_instance_1540_37_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1540_37_0 == NULL)
                single_instance_1540_37_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, -5);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_37();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {}
    }
    event_1540_37_end: ;
}
void Frames::col_17_37()
{
    event_func_8884();
    event_func_8885();
    event_func_9370();
}
void Frames::test_collisions_37()
{
    test_collisions(player_406_instances, gimmickspincupstartpoint_2393_instances, 1, 1, (EventFunction)&Frames::col_0_37);
    test_collisions(qualifier_20, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(player_406_instances, gimmickcannonbullet_2175_instances, 2, 1, (EventFunction)&Frames::col_15_36);
    test_collisions(enemyfragbomb_2174_instances, enemyhoppermkii_2325_instances, 1, 1, (EventFunction)&Frames::col_8_36);
    test_collisions(qualifier_7, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(hazardspikesup_575_instances, enemyrotorbladespikes_2329_instances, 1, 1, (EventFunction)&Frames::col_23_36);
    test_collisions(qualifier_14, monitorbomb_580_instances, 2147483648, 1, (EventFunction)&Frames::col_7_37);
    test_collisions(player_406_instances, enemyfragbomb_2174_instances, 4, 2, (EventFunction)&Frames::col_24_36);
    test_collisions(playerreflect_464_instances, enemydnalaser_2361_instances, 1, 1, (EventFunction)&Frames::col_9_37);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 8, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(enemyhoppermkii_2325_instances, enemyrotorbladespikes_2329_instances, 2, 2, (EventFunction)&Frames::col_2_36);
    test_collisions(enemylimiter_367_instances, enemyrotorblade_2330_instances, 1, 1, (EventFunction)&Frames::col_17_37);
    test_collisions(qualifier_8, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, enemyfragbomb_2174_instances, 8, 4, (EventFunction)&Frames::col_13_36);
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
void Frames::event_func_9371()
{
    // event 538_37
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_538_37_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_538_37_end;
        FrameObject * single_instance_538_37_0; single_instance_538_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_538_37_0 == NULL)
                    single_instance_538_37_0 = new_obj;
            }
        }
        if (single_instance_538_37_0 == NULL) {
            single_instance_538_37_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_538_37_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_37();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_538_37_end: ;
}
void Frames::event_func_9372()
{
    // event 555_37
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_555_37_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_555_37_end;
        FrameObject * single_instance_555_37_0; single_instance_555_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_555_37_0 == NULL)
                    single_instance_555_37_0 = new_obj;
            }
        }
        if (single_instance_555_37_0 == NULL) {
            single_instance_555_37_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_555_37_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_37();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_555_37_end: ;
}
void Frames::event_func_9373()
{
    // event 689_37
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_689_37_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_689_37_end;
        FrameObject * single_instance_689_37_0; single_instance_689_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_689_37_0 == NULL)
                    single_instance_689_37_0 = new_obj;
            }
        }
        if (single_instance_689_37_0 == NULL) {
            single_instance_689_37_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_689_37_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_37();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_689_37_end: ;
}
void Frames::event_func_9374()
{
    // event 1413_37
    {
        if (!(group_main_engine_1)) goto event_1413_37_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1413_37_end;
        if (not_always_1413_37 > loop_count) {
            not_always_1413_37 = loop_count + 2;
            goto event_1413_37_end;
        }
        not_always_1413_37 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1413_37_end: ;
}
void Frames::event_func_9375()
{
    // event 1414_37
    {
        if (!(group_main_engine_1)) goto event_1414_37_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1414_37_end;
        if (not_always_1414_37 > loop_count) {
            not_always_1414_37 = loop_count + 2;
            goto event_1414_37_end;
        }
        not_always_1414_37 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1414_37_end: ;
}
void Frames::event_func_9376()
{
    // event 1415_37
    {
        if (!(group_main_engine_1)) goto event_1415_37_end;
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectjumppad_547_instances.has_selection()) goto event_1415_37_end;
        if (not_always_1415_37 > loop_count) {
            not_always_1415_37 = loop_count + 2;
            goto event_1415_37_end;
        }
        not_always_1415_37 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1415_37_end: ;
}
void Frames::event_func_9377()
{
    // event 1448_37
    {
        if (!(group_main_engine_1)) goto event_1448_37_end;
        gimmickcannon_2324_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (10))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2324_instances.has_selection()) goto event_1448_37_end;
        FrameObject * single_instance_1448_37_0; single_instance_1448_37_0 = pick_random(gimmickcannon_2324_instances);
        if (single_instance_1448_37_0 == NULL) goto event_1448_37_end;
        ((Active*)((Active*)single_instance_1448_37_0))->alterables->values.add(2, 1);
        ((Active*)((Active*)single_instance_1448_37_0))->force_animation(0);
        ((Active*)((Active*)single_instance_1448_37_0))->force_animation(7);
        FrameObject * single_instance_1448_37_1; single_instance_1448_37_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_gimmickcannonbullet_2175(((Active*)single_instance_1448_37_0)->get_action_x() - ((Active*)single_instance_1448_37_0)->layer->off_x + 0, ((Active*)single_instance_1448_37_0)->get_action_y() - ((Active*)single_instance_1448_37_0)->layer->off_y + 0), ((Active*)single_instance_1448_37_0)->layer);
            if (single_instance_1448_37_1 == NULL)
                single_instance_1448_37_1 = new_obj;
        }
        ((Active*)single_instance_1448_37_1)->move_back(((Active*)single_instance_1448_37_0));
        ((Active*)((Active*)single_instance_1448_37_1))->alterables->values.set(3, ((Active*)single_instance_1448_37_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1448_37_1))->alterables->values.set(0, ((Active*)single_instance_1448_37_1)->get_x());
        ((Active*)((Active*)single_instance_1448_37_1))->alterables->values.set(1, ((Active*)single_instance_1448_37_1)->get_y());
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1448_37_end: ;
}
void Frames::event_func_9378()
{
    // event 1449_37
    {
        if (!(group_main_engine_1)) goto event_1449_37_end;
        gimmickcannon_2324_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (30))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2324_instances.has_selection()) goto event_1449_37_end;
        FrameObject * single_instance_1449_37_0; single_instance_1449_37_0 = pick_random(gimmickcannon_2324_instances);
        if (single_instance_1449_37_0 == NULL) goto event_1449_37_end;
        ((Active*)((Active*)single_instance_1449_37_0))->alterables->values.add(2, 1);
        ((Active*)((Active*)single_instance_1449_37_0))->force_animation(0);
        ((Active*)((Active*)single_instance_1449_37_0))->force_animation(7);
        FrameObject * single_instance_1449_37_1; single_instance_1449_37_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_gimmickcannonbullet_2175(((Active*)single_instance_1449_37_0)->get_action_x() - ((Active*)single_instance_1449_37_0)->layer->off_x + 0, ((Active*)single_instance_1449_37_0)->get_action_y() - ((Active*)single_instance_1449_37_0)->layer->off_y + 0), ((Active*)single_instance_1449_37_0)->layer);
            if (single_instance_1449_37_1 == NULL)
                single_instance_1449_37_1 = new_obj;
        }
        ((Active*)single_instance_1449_37_1)->move_back(((Active*)single_instance_1449_37_0));
        ((Active*)((Active*)single_instance_1449_37_1))->alterables->values.set(3, ((Active*)single_instance_1449_37_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1449_37_1))->alterables->values.set(0, ((Active*)single_instance_1449_37_1)->get_x());
        ((Active*)((Active*)single_instance_1449_37_1))->alterables->values.set(1, ((Active*)single_instance_1449_37_1)->get_y());
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1449_37_end: ;
}
void Frames::event_func_9379()
{
    // event 1450_37
    {
        if (!(group_main_engine_1)) goto event_1450_37_end;
        gimmickcannon_2324_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2324_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (50))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2324_instances.has_selection()) goto event_1450_37_end;
        FrameObject * single_instance_1450_37_0; single_instance_1450_37_0 = pick_random(gimmickcannon_2324_instances);
        if (single_instance_1450_37_0 == NULL) goto event_1450_37_end;
        ((Active*)((Active*)single_instance_1450_37_0))->alterables->values.add(2, 1);
        ((Active*)((Active*)single_instance_1450_37_0))->force_animation(0);
        ((Active*)((Active*)single_instance_1450_37_0))->force_animation(7);
        FrameObject * single_instance_1450_37_1; single_instance_1450_37_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_gimmickcannonbullet_2175(((Active*)single_instance_1450_37_0)->get_action_x() - ((Active*)single_instance_1450_37_0)->layer->off_x + 0, ((Active*)single_instance_1450_37_0)->get_action_y() - ((Active*)single_instance_1450_37_0)->layer->off_y + 0), ((Active*)single_instance_1450_37_0)->layer);
            if (single_instance_1450_37_1 == NULL)
                single_instance_1450_37_1 = new_obj;
        }
        ((Active*)single_instance_1450_37_1)->move_back(((Active*)single_instance_1450_37_0));
        ((Active*)((Active*)single_instance_1450_37_1))->alterables->values.set(3, ((Active*)single_instance_1450_37_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1450_37_1))->alterables->values.set(0, ((Active*)single_instance_1450_37_1)->get_x());
        ((Active*)((Active*)single_instance_1450_37_1))->alterables->values.set(1, ((Active*)single_instance_1450_37_1)->get_y());
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1450_37_end: ;
}
void Frames::event_func_9380()
{
    // event 1455_37
    {
        if (!(group_main_engine_1)) goto event_1455_37_end;
        gimmickcannonbase_2323_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (30))) { it.deselect(); continue; }
        }
        if (!gimmickcannonbase_2323_instances.has_selection()) goto event_1455_37_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        FrameObject * single_instance_1455_37_0; single_instance_1455_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickcannonbase_2323_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1455_37_0 == NULL)
                    single_instance_1455_37_0 = new_obj;
            }
        }
        if (single_instance_1455_37_0 == NULL) {
            single_instance_1455_37_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1455_37_0->destroy();
        }
        for (ObjectIterator it(gimmickcannonbase_2323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_gimmickcannonbase_2323_instances(gimmickcannonbase_2323_instances);
        // Problem objs: set([(2323, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_37();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2323, 2): 'extra_gimmickcannonbase_2323_instances'}
        // {(2323, 2): 'extra_gimmickcannonbase_2323_instances'}
        for (SavedIterator it(extra_gimmickcannonbase_2323_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1455_37_end: ;
}
void Frames::event_func_9381()
{
    // event 1460_37
    {
        if (!(group_main_engine_1)) goto event_1460_37_end;
        hazardlightningradial_2388_instances.clear_selection();
        for (ObjectIterator it(hazardlightningradial_2388_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-1, 0));
        }
        hazardlightningradial2_2372_instances.clear_selection();
        for (ObjectIterator it(hazardlightningradial2_2372_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(hazardlightningradial_2388_instances, it.current_index));
            if (parent == NULL) goto pos_end_1460_37_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1460_37_0: ;
        }
        for (ObjectIterator it(hazardlightningradial2_2372_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(hazardlightningradial_2388_instances, it.current_index, default_active_instance))->alterables->values.get(0), 0);
        }
    }
    event_1460_37_end: ;
}
void Frames::event_func_9382()
{
    // event 1462_37
    {
        if (!(group_main_engine_1)) goto event_1462_37_end;
        hazardlightningradial_2388_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(hazardlightningradial_2388_instances, enemylimiter_367_instances)) goto event_1462_37_end;
        for (ObjectIterator it(hazardlightningradial_2388_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!hazardlightningradial_2388_instances.has_selection()) goto event_1462_37_end;
        for (ObjectIterator it(hazardlightningradial_2388_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1462_37_end: ;
}
void Frames::event_func_9383()
{
    // event 1463_37
    {
        if (!(group_main_engine_1)) goto event_1463_37_end;
        hazardlightningradial_2388_instances.clear_selection();
        for (ObjectIterator it(hazardlightningradial_2388_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!hazardlightningradial_2388_instances.has_selection()) goto event_1463_37_end;
        for (ObjectIterator it(hazardlightningradial_2388_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1))%MathHelper()%360);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1463_37_end: ;
}
void Frames::event_func_9384()
{
    // event 1464_37
    {
        if (!(group_main_engine_1)) goto event_1464_37_end;
        hazardlightningradial_2388_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardlightningradial_2388_instances, playercharactersensor_400_instances)) goto event_1464_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1464_37_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1464_37_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1464_37_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_DAMAGE_ELECTRIC_2_373, -1, 1);
    }
    event_1464_37_end: ;
}
void Frames::event_func_9385()
{
    // event 1466_37
    {
        if (!(group_main_engine_1)) goto event_1466_37_end;
        {
            FrameObject * parent = ((Active*)get_instance(switchplatform_2225_instances));
            if (parent == NULL) goto pos_end_1466_37_0;
            ((Active*)get_instance(switchplatformmask_2192_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1466_37_0: ;
        }
        ((Active*)get_instance(switchplatform_2225_instances))->set_y(((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(0)+((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(1));
    }
    event_1466_37_end: ;
}
void Frames::event_func_9386()
{
    // event 1467_37
    {
        if (!(group_main_engine_1)) goto event_1467_37_end;
        if (!((((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(1)) < (24))) goto event_1467_37_end;
        playersensorbottombig_414_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2225_instances)) goto event_1467_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1467_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) < (30))) goto event_1467_37_end;
        if (!(!media.is_sample_playing(SOUND_DRAG2_62))) goto event_1467_37_end;
        media.play_id(SOUND_DRAG2_62, -1, 0);
    }
    event_1467_37_end: ;
}
void Frames::event_func_9387()
{
    // event 1468_37
    {
        if (!(group_main_engine_1)) goto event_1468_37_end;
        if (!((((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(1)) < (24))) goto event_1468_37_end;
        playersensorbottombig_414_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2225_instances)) goto event_1468_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1468_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) > (330))) goto event_1468_37_end;
        if (!(!media.is_sample_playing(SOUND_DRAG2_62))) goto event_1468_37_end;
        media.play_id(SOUND_DRAG2_62, -1, 0);
    }
    event_1468_37_end: ;
}
void Frames::event_func_9388()
{
    // event 1470_37
    {
        if (!(group_main_engine_1)) goto event_1470_37_end;
        if (!((((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(1)) < (24))) goto event_1470_37_end;
        playersensorbottombig_414_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2225_instances)) goto event_1470_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1470_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) < (30))) goto event_1470_37_end;
        ((Active*)get_instance(switchplatform_2225_instances))->alterables->values.set(1, get_min(((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(1)+0.5, 24));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(24, 1);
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
        // {(2225, 2): 'switchplatform_2225_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1470_37_end: ;
}
void Frames::event_func_9389()
{
    // event 1471_37
    {
        if (!(group_main_engine_1)) goto event_1471_37_end;
        if (!((((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(1)) < (24))) goto event_1471_37_end;
        playersensorbottombig_414_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2225_instances)) goto event_1471_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1471_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) > (330))) goto event_1471_37_end;
        ((Active*)get_instance(switchplatform_2225_instances))->alterables->values.set(1, get_min(((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(1)+0.5, 24));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.add(24, 1);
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
        // {(2225, 2): 'switchplatform_2225_instances', (414, 2): 'playersensorbottombig_414_instances'}
    }
    event_1471_37_end: ;
}
void Frames::event_func_9390()
{
    // event 1472_37
    {
        if (!(group_main_engine_1)) goto event_1472_37_end;
        if (!((((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(1)) < (24))) goto event_1472_37_end;
        playersensorbottombig_414_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2225_instances)) goto event_1472_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1472_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) < (30))) goto event_1472_37_end;
        if (!((((Active*)get_instance(switchdoor_752_instances))->alterables->values.get(0)) == (((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(2)))) goto event_1472_37_end;
        ((Active*)get_instance(switchdoor_752_instances))->set_y(((Active*)get_instance(switchdoor_752_instances))->get_y()-2);
        ((Active*)get_instance(switchdoor_752_instances))->alterables->values.add(2, 2);
    }
    event_1472_37_end: ;
}
void Frames::event_func_9391()
{
    // event 1473_37
    {
        if (!(group_main_engine_1)) goto event_1473_37_end;
        if (!((((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(1)) < (24))) goto event_1473_37_end;
        playersensorbottombig_414_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2225_instances)) goto event_1473_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_1473_37_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(14)) > (330))) goto event_1473_37_end;
        if (!((((Active*)get_instance(switchdoor_752_instances))->alterables->values.get(0)) == (((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(2)))) goto event_1473_37_end;
        ((Active*)get_instance(switchdoor_752_instances))->set_y(((Active*)get_instance(switchdoor_752_instances))->get_y()-2);
        ((Active*)get_instance(switchdoor_752_instances))->alterables->values.add(2, 2);
    }
    event_1473_37_end: ;
}
void Frames::event_func_9392()
{
    // event 1474_37
    {
        if (!(group_main_engine_1)) goto event_1474_37_end;
        if (!(((Active*)get_instance(switchplatform_2225_instances))->alterables->flags.is_off(1))) goto event_1474_37_end;
        if (!((((Active*)get_instance(switchplatform_2225_instances))->alterables->values.get(1)) >= (24))) goto event_1474_37_end;
        ((Active*)get_instance(switchplatform_2225_instances))->alterables->flags.enable(1);
        media.stop_sample(SOUND_DRAG2_62);
        media.play_id(SOUND_COMMON_SWITCH_2_49, -1, 1);
    }
    event_1474_37_end: ;
}
void Frames::event_func_9393()
{
    // event 1476_37
    {
        if (!(group_main_engine_1)) goto event_1476_37_end;
        sbbackeye2_2367_instances.clear_selection();
        for (ObjectIterator it(sbbackeye2_2367_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!sbbackeye2_2367_instances.has_selection()) goto event_1476_37_end;
        for (ObjectIterator it(sbbackeye2_2367_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(64+sin_deg(((Active*)*it)->alterables->values.get(0))*64);
        }
        for (ObjectIterator it(sbbackeye2_2367_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+4)%MathHelper()%360);
        }
    }
    event_1476_37_end: ;
}
void Frames::event_func_9394()
{
    // event 1486_37
    {
        if (!(group_main_engine_1)) goto event_1486_37_end;
        gimmickspincup_2374_instances.clear_selection();
        for (ObjectIterator it(gimmickspincup_2374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+357)%MathHelper()%360);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-1, 0));
        }
        gimmickspincupstartpoint_2393_instances.clear_selection();
        for (ObjectIterator it(gimmickspincupstartpoint_2393_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(gimmickspincup_2374_instances, it.current_index));
            if (parent == NULL) goto pos_end_1486_37_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1486_37_0: ;
        }
        for (ObjectIterator it(gimmickspincupstartpoint_2393_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_single(gimmickspincup_2374_instances, it.current_index, default_active_instance))->alterables->values.get(3));
        }
    }
    event_1486_37_end: ;
}
void Frames::event_func_9395()
{
    // event 1488_37
    {
        if (!(group_main_engine_1)) goto event_1488_37_end;
        gimmickspincup_2374_instances.clear_selection();
        for (ObjectIterator it(gimmickspincup_2374_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickspincup_2374_instances.has_selection()) goto event_1488_37_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 43);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_single(gimmickspincup_2374_instances, default_active_instance))->get_action_x());
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_single(gimmickspincup_2374_instances, default_active_instance))->get_action_y());
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, cos_deg(((Active*)get_single(gimmickspincup_2374_instances, default_active_instance))->alterables->values.get(0))*6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, sin_deg(((Active*)get_single(gimmickspincup_2374_instances, default_active_instance))->alterables->values.get(0))*-6);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 0);
    }
    event_1488_37_end: ;
}
void Frames::event_func_9396()
{
    // event 1489_37
    {
        if (!(group_main_engine_1)) goto event_1489_37_end;
        gimmickspincup_2374_instances.clear_selection();
        for (ObjectIterator it(gimmickspincup_2374_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickspincup_2374_instances.has_selection()) goto event_1489_37_end;
        gimmickspincuplandpoint_2392_instances.clear_selection();
        if (!check_overlap(gimmickspincup_2374_instances, gimmickspincuplandpoint_2392_instances)) goto event_1489_37_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
        for (ObjectIterator it(gimmickspincup_2374_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(1, 60);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(20, 1);
        for (ObjectIterator it(gimmickspincup_2374_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(2)-1);
        }
    }
    event_1489_37_end: ;
}
void Frames::event_func_9397()
{
    // event 1518_37
    bool or_result_1518_37 = false;
    bool or_temp_result_1518_37_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1518_37_0_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1518_37_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemydrone_2347_instances, qualifier_7)) goto or_event_1518_37_0_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1518_37_0_end;
        or_result_1518_37 = true;
        or_temp_result_1518_37_0 = true;
    }
    or_event_1518_37_0_end: ;
    qualifier_7.clear_saved_selection();
    enemydrone_2347_instances.clear_saved_selection();
    if (or_temp_result_1518_37_0) {
        qualifier_7.save_selection();
        enemydrone_2347_instances.save_selection();
    }
    // event 1518_37
    bool or_temp_result_1518_37_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1518_37_1_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1518_37_1_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemydrone_2347_instances, qualifier_8)) goto or_event_1518_37_1_end;
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1518_37_1_end;
        or_result_1518_37 = true;
        or_temp_result_1518_37_1 = true;
    }
    or_event_1518_37_1_end: ;
    qualifier_8.clear_saved_selection();
    if (or_temp_result_1518_37_1) {
        qualifier_8.save_selection();
        enemydrone_2347_instances.save_selection();
    }
    // event 1518_37
    bool or_temp_result_1518_37_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1518_37_2_end;
        enemydrone_2347_instances.clear_selection();
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrone_2347_instances.has_selection()) goto or_event_1518_37_2_end;
        or_result_1518_37 = true;
        or_temp_result_1518_37_2 = true;
        or_event_1518_37_2_end: ;
        if (or_temp_result_1518_37_2) {
            enemydrone_2347_instances.save_selection();
        }
        if (!or_result_1518_37) goto or_final_or_event_1518_37_2_end;
        qualifier_8.empty_selection();
        qualifier_7.empty_selection();
        enemydrone_2347_instances.empty_selection();
        if (or_temp_result_1518_37_0 || or_temp_result_1518_37_1 || or_temp_result_1518_37_2) {
            enemydrone_2347_instances.restore_selection();
        }
        if (or_temp_result_1518_37_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1518_37_1) {
            qualifier_8.restore_selection();
        }
        FrameObject * single_instance_1518_37_0; single_instance_1518_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2347_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1518_37_0 == NULL)
                    single_instance_1518_37_0 = new_obj;
            }
        }
        if (single_instance_1518_37_0 == NULL) {
            single_instance_1518_37_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1518_37_0->destroy();
        }
        FrameObject * single_instance_1518_37_1; single_instance_1518_37_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrone_2347_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1518_37_1 == NULL)
                    single_instance_1518_37_1 = new_obj;
            }
        }
        if (single_instance_1518_37_1 == NULL) {
            single_instance_1518_37_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1518_37_1->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemydrone_2347_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_37();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(374, 2): 'laddertop_374_instances', (4050, 2): 'hazardspikesup2_4050_instances', (2587, 2): 'gimmickflyingleafplatformmask_2587_instances', (2219, 2): 'shipplatform2_2219_instances', (2577, 2): 'hazardspikesdown_576_instances', (1308, 2): 'breakableruins_1308_instances', (3714, 2): 'objectbiglift_3714_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (3444, 2): 'levelcrankferris_3444_instances', (772, 2): 'hazardspikesup_575_instances', (1893, 2): 'hazardspikesup_575_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (404, 2): 'playeractionvaluesa_404_instances', (860, 2): 'slimeraft_860_instances', (1060, 2): 'monitorearthshield_343_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2442, 2): 'crystalplatform_2442_instances', (850, 2): 'levelcrusher2_850_instances', (1050, 2): 'hazardspikesdown_576_instances', (2572, 2): 'jcloop2_2572_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (1994, 2): 'ramp1_1994_instances', (3105, 2): 'levellagoonplatform2_3105_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1109, 2): 'levellayer1loop03_825_instances', (1872, 2): 'breakablewall_1872_instances', (2579, 2): 'hazardspikesright_578_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (3162, 2): 'gimmickbreakoutplatform_3162_instances', (4259, 2): 'floorcandle2_4259_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (3962, 2): 'customtile24_3962_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (1536, 2): 'levelfloatingplatform3_1536_instances', (3943, 2): 'customtile5_3943_instances', (968, 2): 'minibossbarrier_968_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2085, 2): 'turningspring_2085_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (1517, 2): 'bossclawbase_1517_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1630, 2): 'levelrmplatform_1630_instances', (1210, 2): 'levellayer1loop03_1210_instances', (3443, 2): 'bgplatform1_3443_instances', (684, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (771, 2): 'switchdoor2_771_instances', (1385, 2): 'levellayer015_1385_instances', (342, 2): 'monitorwoodshield_342_instances', (1017, 2): 'hazardspikesleft_577_instances', (455, 2): 'redspringupright_455_instances', (1059, 2): 'monitorwoodshield_342_instances', (2539, 2): 'jcslidingplatform_2539_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (2003, 2): 'bossgate_2003_instances', (3159, 2): 'objectvanishingblock_3159_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (3456, 2): 'bgloop2_3456_instances', (4015, 2): 'levelmovingplatform1_3980_instances', (2571, 2): 'jcloop4_2571_instances', (1137, 2): 'waterfalllog_1137_instances', (3964, 2): 'customtile26_3964_instances', (4051, 2): 'hazardspikesright2_4051_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (2070, 2): 'layer0loop4_2070_instances', (365, 2): 'levellayer115_365_instances', (3954, 2): 'customtile16_3954_instances', (3376, 2): 'levelglacierplatform1_3376_instances', (3786, 2): 'fdlooplayer14_3786_instances', (3567, 2): 'gimmickdownhillplatform_3567_instances', (2626, 2): 'levelicebarrier_2581_instances', (3961, 2): 'customtile23_3961_instances', (1002, 2): 'hazardspikesup_575_instances', (1622, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3092, 2): 'levellagoonplatform1_3092_instances', (2928, 2): 'tbpipeloop1_2928_instances', (3231, 2): 'hazardspikesdown_576_instances', (3082, 2): 'pllayer11_3082_instances', (1377, 2): 'gimmickmovingfloor1_1377_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (1009, 2): 'monitorkeystone_579_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (1209, 2): 'levellayer115_1209_instances', (1051, 2): 'hazardspikesright_578_instances', (1942, 2): 'leveltrolleyplatform_1942_instances', (3941, 2): 'customtile3_3941_instances', (2398, 2): 'active4_2398_instances', (2485, 2): 'gimmickleafplatform2_2485_instances', (2224, 2): 'switchdoor_752_instances', (1632, 2): 'switchdoor_752_instances', (3089, 2): 'pllayer12_3089_instances', (3868, 2): 'fdlasertunnelplatform_3868_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (1129, 2): 'breakablerock2_1129_instances', (3956, 2): 'customtile18_3956_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (761, 2): 'aquabrickplatform_761_instances', (32782, 2): 'qualifier_7', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2079, 2): 'levelwaterplatform_2079_instances', (3963, 2): 'customtile25_3963_instances', (1511, 2): 'levelfloatingplatform2_1511_instances', (1869, 2): 'layer1loop_1869_instances', (1362, 2): 'levellayer02_1362_instances', (3953, 2): 'customtile15_3953_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (2464, 2): 'gimmickbridgelog_429_instances', (3084, 2): 'pllayer02_3084_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3679, 2): 'levelfdpushplatform_3679_instances', (2926, 2): 'gimmickcrankplatformtop1_2926_instances', (458, 2): 'redspringright_458_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (1001, 2): 'levelmovingplatform3_1001_instances', (756, 2): 'jellyspring_756_instances', (1621, 2): 'gimmickrollingplatformcave_1621_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (346, 2): 'monitormetalshield_346_instances', (2794, 2): 'hazardspikesup_575_instances', (2881, 2): 'playerblocker_2881_instances', (2390, 2): 'levelballtunnel2_2390_instances', (429, 2): 'gimmickbridgelog_429_instances', (2933, 2): 'tbpipeloop4_2933_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (3948, 2): 'customtile10_3948_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (3580, 2): 'scrollingfloor2_3580_instances', (2397, 2): 'active3_2397_instances', (3095, 2): 'gimmickbowarrowplatform_3095_instances', (1890, 2): 'levelferriswheel2_1890_instances', (3780, 2): 'fdlooplayer11_3780_instances', (2090, 2): 'levelmovingplatform1_2090_instances', (785, 2): 'gimmickswingplatform_785_instances', (1522, 2): 'gimmickelevator2_1522_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (2142, 2): 'breakablefloor2_1885_instances', (2071, 2): 'layer0loop5_2071_instances', (3955, 2): 'customtile17_3955_instances', (1318, 2): 'hazardspikesright_578_instances', (1503, 2): 'rmalternatepath2_1503_instances', (1861, 2): 'goldplatform3_1861_instances', (1703, 2): 'minibossbonegolempiece5_1703_instances', (3244, 2): 'hazardspikesleft_577_instances', (3945, 2): 'customtile7_3945_instances', (3787, 2): 'fdlooplayer04_3787_instances', (986, 2): 'levelvalleyplatform1_986_instances', (1529, 2): 'gimmickrisingswing_1529_instances', (1028, 2): 'playeractionvaluesa_404_instances', (460, 2): 'redspringdown_460_instances', (3112, 2): 'breakableplrock_3112_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (1003, 2): 'breakablerock_1003_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1623, 2): 'levellayer002_1384_instances', (1361, 2): 'levellayer001_1361_instances', (1116, 2): 'levelvalleyplatform1_986_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (450, 2): 'yellowspringupright_450_instances', (1157, 2): 'levelballtunnel1_1157_instances', (993, 2): 'laddertop_374_instances', (1613, 2): 'breakableruins_1308_instances', (3083, 2): 'pllayer01_3083_instances', (789, 2): 'levelcrusher1_789_instances', (1904, 2): 'gimmickdragontunnelmask1_1904_instances', (2428, 2): 'breakablefloor2_1885_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1025, 2): 'mastergroupsa_401_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2347, 2): 'enemydrone_2347_instances', (1943, 2): 'leveltrolleyplatform2_1943_instances', (3484, 2): 'objecttransporter_3484_instances', (2399, 2): 'sbloop7_2399_instances', (3940, 2): 'customtile2_3940_instances', (2092, 2): 'levelmovingplatform2_987_instances', (3981, 2): 'levelmovingplatform2_987_instances', (2793, 2): 'airventplatform_2793_instances', (341, 2): 'monitorcrystals_341_instances', (1891, 2): 'levelferriswheel3_1891_instances', (1969, 2): 'gimmickdragontunnel1_1969_instances', (2948, 2): 'tbpipeloop9_2948_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (2221, 2): 'levelsbplatform1_2221_instances', (32783, 2): 'qualifier_8', (1310, 2): 'digspothole_1310_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3594, 2): 'airlock4_3594_instances', (1889, 2): 'levelferriswheel1_1889_instances', (3779, 2): 'fdlooplayer03_3779_instances', (774, 2): 'hazardspikesleft_577_instances', (2141, 2): 'breakablefloor1_1884_instances', (856, 2): 'slimefloor_856_instances', (3682, 2): 'fdplatform_3682_instances', (452, 2): 'yellowspringright_452_instances', (1317, 2): 'hazardspikesleft_577_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2332, 2): 'breakablefloor2_1885_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (2927, 2): 'gimmickcrankplatformtop2_2927_instances', (2322, 2): 'levelsbplatform3_2322_instances', (459, 2): 'redspringleft_459_instances', (1115, 2): 'levellayer0loop04_1115_instances', (449, 2): 'yellowspringupleft_449_instances', (2549, 2): 'levelcreekplatform_2549_instances', (343, 2): 'monitorearthshield_343_instances', (1884, 2): 'breakablefloor1_1884_instances', (2242, 2): 'hazardspikesdown_576_instances', (3677, 2): 'corkscrewdoor_3677_instances', (2427, 2): 'breakablefloor1_1884_instances', (579, 2): 'monitorkeystone_579_instances', (2581, 2): 'levelicebarrier_2581_instances', (1296, 2): 'hazardspikesup_575_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3939, 2): 'customtile1_3939_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (2091, 2): 'escalatorright_2091_instances', (3228, 2): 'enemytotematic_3228_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2947, 2): 'tbpipeloop8_2947_instances', (3316, 2): 'bossdoor_3316_instances', (1626, 2): 'levellayer015_1385_instances', (1048, 2): 'monitorcrate_426_instances', (3455, 2): 'bgloop1_3455_instances', (987, 2): 'levelmovingplatform2_987_instances', (854, 2): 'levelaxelplatform2_671_instances', (3593, 2): 'airlock1_3593_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (773, 2): 'hazardspikesdown_576_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (451, 2): 'yellowspringup_451_instances', (405, 2): 'playeractionvaluesb_405_instances', (2551, 2): 'hazardspikesup_575_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (861, 2): 'levelaxelplatform3_861_instances', (2402, 2): 'gimmickswingplatform_785_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (3975, 2): 'objectspiketrap_3975_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2076, 2): 'escalatorleft_2076_instances', (3960, 2): 'customtile22_3960_instances', (2373, 2): 'levelcrystalspike_2373_instances', (1866, 2): 'layer0loop_1866_instances', (2573, 2): 'jcloop3_2573_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1376, 2): 'minibossgolem_1376_instances', (2241, 2): 'hazardspikesup_575_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1628, 2): 'levellayer1loop2_1628_instances', (902, 2): 'monitorcrystals_341_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (2484, 2): 'gimmickleafplatform1_2484_instances', (2842, 2): 'levelpistonplatform1_2842_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1179, 2): 'switchdoor_752_instances', (846, 2): 'levelaxelplatform2_671_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (1046, 2): 'monitormetalshield_346_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2772, 2): 'levellift_2772_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (760, 2): 'breakableaquabrick_760_instances', (1625, 2): 'levellayer02_1362_instances', (2394, 2): 'pushableblock4_2394_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (889, 2): 'gimmickbridgelog_429_instances', (1868, 2): 'layer1loop2_1868_instances', (3870, 2): 'hazardspikesleft_577_instances', (3952, 2): 'customtile14_3952_instances', (4055, 2): 'collapsingsegment2_4055_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (2243, 2): 'hazardspikesleft_577_instances', (3958, 2): 'customtile20_3958_instances', (1997, 2): 'layer0block_1997_instances', (2146, 2): 'scrollingfloor_2146_instances', (3457, 2): 'bgloop3_3457_instances', (1374, 2): 'minibossgolempiece1_1374_instances', (2065, 2): 'keyboard_2065_instances', (2163, 2): 'planeplatform_2163_instances', (3965, 2): 'customtile27_3965_instances', (1539, 2): 'levelhandcar_1539_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (2932, 2): 'tbpipeloop3_2932_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (1892, 2): 'levelferriswheel4_1892_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (670, 2): 'levelaxelplatform1_670_instances', (752, 2): 'switchdoor_752_instances', (2396, 2): 'active2_2396_instances', (1126, 2): 'spinninglogmask_1126_instances', (2841, 2): 'levelfireplatform1_2771_instances', (548, 2): 'pushableblock1_548_instances', (2350, 2): 'sbloop6_2350_instances', (845, 2): 'levelaxelplatform1_670_instances', (425, 2): 'monitorinvincibility_425_instances', (1045, 2): 'monitorfireshield_345_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2929, 2): 'tbpipeloop2_2929_instances', (2771, 2): 'levelfireplatform1_2771_instances', (1860, 2): 'goldplatform2_1860_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2218, 2): 'shipplatform1_2218_instances', (3944, 2): 'customtile6_3944_instances', (1692, 2): 'spikeceiling_1692_instances', (1528, 2): 'levelmovingplatform01_1528_instances', (345, 2): 'monitorfireshield_345_instances', (3950, 2): 'customtile12_3950_instances', (3776, 2): 'fdlooplayer12_3776_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1867, 2): 'layer0loop2_1867_instances', (1360, 2): 'levellayer116_366_instances', (2225, 2): 'switchplatform_2225_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1156, 2): 'levelfloatingplatform_1156_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (3407, 2): 'levelglacierplatform2_3407_instances', (1295, 2): 'gimmickrollingplatform_1295_instances', (3957, 2): 'customtile19_3957_instances', (824, 2): 'objectspinningbeam_824_instances', (2975, 2): 'tbpipeloop11_2975_instances', (2145, 2): 'gimmickelevator_2145_instances', (3789, 2): 'fdlooplayer15_3789_instances', (456, 2): 'redspringupleft_456_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1373, 2): 'minibossgolempiece2_1373_instances', (2843, 2): 'levelspinplatform_2843_instances', (2336, 2): 'sbloop3_2336_instances', (3980, 2): 'levelmovingplatform1_3980_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (427, 2): 'monitor1up_427_instances', (1047, 2): 'monitorwatershield_344_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (540, 2): 'levelfloatingplatform_540_instances', (2931, 2): 'tbpipeloop7_2931_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (576, 2): 'hazardspikesdown_576_instances', (2220, 2): 'shipplatform3_2220_instances', (2578, 2): 'hazardspikesleft_577_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (2395, 2): 'active_2395_instances', (1905, 2): 'gimmickdragontunnelmask2_1905_instances', (2349, 2): 'sbloop4_2349_instances', (1520, 2): 'active_1520_instances', (2140, 2): 'carouselplatform_2140_instances', (3942, 2): 'customtile4_3942_instances', (1981, 2): 'layer0loop3_1981_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1859, 2): 'goldplatform1_1859_instances', (3959, 2): 'customtile21_3959_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (1358, 2): 'levellayer1loop01_1358_instances', (3949, 2): 'customtile11_3949_instances', (3442, 2): 'bosshatchdoor_3442_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (3003, 2): 'bosstbplatform_3003_instances', (3781, 2): 'fdlooplayer02_3781_instances', (822, 2): 'aquabrickplatform_761_instances', (909, 2): 'gimmickcollapsingplatformleftbrick02_684_instances', (1007, 2): 'monitorinvincibility_425_instances', (1611, 2): 'levellayer117_1611_instances', (1365, 2): 'levellayer0loop04_1115_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (1110, 2): 'levellayer115_365_instances', (3245, 2): 'hazardspikesright_578_instances', (3087, 2): 'active_3087_instances', (2334, 2): 'sbloop1_2334_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (671, 2): 'levelaxelplatform2_671_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1518_37_2_end: ;
}
void Frames::event_func_9398()
{
    // event 1548_37
    {
        if (!(group_main_engine_1)) goto event_1548_37_end;
        enemylimiter_367_instances.clear_selection();
        enemydnacannon_2389_instances.clear_selection();
        if (!check_overlap(enemylimiter_367_instances, enemydnacannon_2389_instances)) goto event_1548_37_end;
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(enemydnacannon_2389_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, -1);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1548_37_end: ;
}
