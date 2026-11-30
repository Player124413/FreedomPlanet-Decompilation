#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_15539()
{
    // event 1_70
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 12);
    }
    event_1_70_end: ;
}
void Frames::event_func_15540()
{
    // event 8_70
    {
        if (!(group_main_engine_1)) goto event_8_70_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 53);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_8_70_end: ;
}
void Frames::event_func_15541()
{
    // event 2114_70
    {
        if (!(group_main_engine_1)) goto event_2114_70_end;
        if (!((global_values->get(1)) == (4))) goto event_2114_70_end;
        ((Active*)get_instance(kingdomstone_1711_instances))->set_y(height+200);
    }
    event_2114_70_end: ;
}
void Frames::event_func_15542()
{
    // event 2197_70
    {
        if (!(group_main_engine_1)) goto event_2197_70_end;
        ((Active*)get_instance(bossmmillafootback_3811_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillaarmback_3812_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillapawback_3813_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillaearback_3814_instances))->set_visible(false);
        bossmmillatail_3815_instances.clear_selection();
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bossmmillabody_3816_instances.clear_selection();
        for (ObjectIterator it(bossmmillabody_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossmmillaleg_3817_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillaarmfront_3818_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillafoot_3819_instances))->set_visible(false);
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossmmillapawfront_3821_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillatailend_3825_instances))->set_visible(false);
        ((Active*)get_instance(bossmmillaearfront_3822_instances))->set_visible(false);
        ((Active*)get_instance(brevon_3823_instances))->set_visible(false);
    }
    event_2197_70_end: ;
}
void Frames::event_func_15543()
{
    // event 2198_70
    {
        if (!(group_main_engine_1)) goto event_2198_70_end;
        bossmmillahead_3820_instances.clear_selection();
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
        bossmmillabody_3816_instances.clear_selection();
        spread_value(bossmmillabody_3816_instances, 0, 1);
        bossmmillatail_3815_instances.clear_selection();
        spread_value(bossmmillatail_3815_instances, 0, 0);
        for (ObjectIterator it(bossmmillatail_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, bossmmillatail_3815_instances.size()-((Active*)*it)->alterables->values.get(0)-1);
        }
        for (ObjectIterator it(bossmmillahead_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->set_y(-120);
        }
    }
    event_2198_70_end: ;
}
void Frames::event_func_15544()
{
    // event 2423_70
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_2423_70_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width+50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2423_70_end: ;
}
void Frames::event_func_15545()
{
    // event 2482_70
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2482_70_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(8);
        }
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(13);
        }
    }
    event_2482_70_end: ;
}
void Frames::on_frame_71_start_events()
{
    event_func_15539();
    event_func_4271();
    event_func_3400();
    event_func_14372();
    event_func_4456();
    event_func_15540();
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
    event_func_12174();
    event_func_14721();
    event_func_2817();
    event_func_2818();
    event_func_15541();
    event_func_7213();
    event_func_15542();
    event_func_15543();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_15544();
    event_func_15545();
    event_func_11300();
    event_func_5834();
    event_func_2825();
    event_func_15211();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_71_init()
{
    index = 70;
    width = 14208;
    height = 1334;
    virtual_width = 14208;
    virtual_height = 1334;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_71_images();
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
    static ObjectList* qualifier_20_instances[] = {&enemycacteon_1106_instances, &minibossbulldozerdoor_1842_instances, &minibossbulldozer_1843_instances, &enemyrotorbladedeath_2251_instances, &enemyrotorblade_2330_instances, &enemymagmeon_2333_instances, &enemydnacannon_2389_instances, &enemybubblorbiter_2568_instances, &enemyelitemask_2636_instances, &enemyseeker_2773_instances, &enemytankbot_2946_instances, &enemyterreonleftleg_3108_instances, &enemyterreonrightleg_3109_instances, &enemyterreon_3110_instances, &enemypounder_3559_instances, &hazardorbitbeambase_3773_instances, &enemygatlinggun_3790_instances, &bossmmillahead_3820_instances, NULL};
    qualifier_20.set(18, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece7_781_instances, &levelparallaxpiece8_779_instances, &levelparallaxpiece9_780_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &minibossbulldozerhitbox_1900_instances, &hazardspikesup_575_instances, &bosshatchdoor_3442_instances, &objecttransporter_3484_instances, &lockedlabdoorbarrier_3681_instances, &fdlooplayer12_3776_instances, &fdlooplayer03_3779_instances, &fdlooplayer11_3780_instances, &fdlooplayer02_3781_instances, &fdlooplayer13_3782_instances, &fdlooplayer01_3783_instances, &fdlooplayer14_3786_instances, &fdlooplayer04_3787_instances, &fdlooplayer05_3788_instances, &fdlooplayer15_3789_instances, NULL};
    qualifier_7.set(40, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &enemycacteon_1106_instances, &enemymagmeon_2333_instances, NULL};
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
    add_background_object(create_fdsilo1_3737(0, 768), 1);
    add_background_object(create_fdsilo1_3737(0, 640), 1);
    add_background_object(create_fdsilo1_3737(256, 768), 1);
    add_background_object(create_fdsilo1_3737(256, 640), 1);
    add_background_object(create_fdsilo1_3737(0, 512), 1);
    add_background_object(create_fdsilo1_3737(0, 384), 1);
    add_background_object(create_fdsilo1_3737(256, 512), 1);
    add_background_object(create_fdsilo1_3737(256, 384), 1);
    add_background_object(create_fdsilo1_3737(0, 256), 1);
    add_background_object(create_fdsilo1_3737(0, 128), 1);
    add_background_object(create_fdsilo1_3737(256, 256), 1);
    add_background_object(create_fdsilo1_3737(256, 128), 1);
    add_background_object(create_fdsilo1_3737(0, 0), 1);
    add_background_object(create_fdsilo1_3737(256, 0), 1);
    add_background_object(create_fdsilo1_3737(512, 768), 1);
    add_background_object(create_fdsilo1_3737(512, 640), 1);
    add_background_object(create_fdsilo1_3737(512, 512), 1);
    add_background_object(create_fdsilo1_3737(512, 384), 1);
    add_background_object(create_fdsilo1_3737(512, 256), 1);
    add_background_object(create_fdsilo1_3737(512, 128), 1);
    add_background_object(create_fdsilo1_3737(512, 0), 1);
    add_background_object(create_fdsilo1_3737(768, 768), 1);
    add_background_object(create_fdsilo1_3737(768, 640), 1);
    add_background_object(create_fdsilo1_3737(768, 512), 1);
    add_background_object(create_fdsilo1_3737(768, 384), 1);
    add_background_object(create_fdsilo1_3737(768, 256), 1);
    add_background_object(create_fdsilo1_3737(768, 128), 1);
    add_background_object(create_fdsilo1_3737(768, 0), 1);
    add_background_object(create_fdsilo1_3737(1024, 768), 1);
    add_background_object(create_fdsilo1_3737(1024, 640), 1);
    add_background_object(create_fdsilo1_3737(1024, 512), 1);
    add_background_object(create_fdsilo1_3737(1024, 384), 1);
    add_background_object(create_fdsilo1_3737(1024, 256), 1);
    add_background_object(create_fdsilo1_3737(1024, 128), 1);
    add_background_object(create_fdsilo1_3737(1024, 0), 1);
    add_background_object(create_fdsilo1_3737(1280, 768), 1);
    add_background_object(create_fdsilo1_3737(1280, 640), 1);
    add_background_object(create_fdsilo1_3737(1280, 512), 1);
    add_background_object(create_fdsilo1_3737(1280, 384), 1);
    add_background_object(create_fdsilo1_3737(1280, 256), 1);
    add_background_object(create_fdsilo1_3737(1280, 128), 1);
    add_background_object(create_fdsilo1_3737(1280, 0), 1);
    add_background_object(create_fdsilo1_3737(1536, 768), 1);
    add_background_object(create_fdsilo1_3737(1536, 640), 1);
    add_background_object(create_fdsilo1_3737(1536, 512), 1);
    add_background_object(create_fdsilo1_3737(1536, 384), 1);
    add_background_object(create_fdsilo1_3737(1536, 256), 1);
    add_background_object(create_fdsilo1_3737(1536, 128), 1);
    add_background_object(create_fdsilo1_3737(1536, 0), 1);
    add_background_object(create_fdsilo1_3737(1792, 768), 1);
    add_background_object(create_fdsilo1_3737(1792, 640), 1);
    add_background_object(create_fdsilo1_3737(1792, 512), 1);
    add_background_object(create_fdsilo1_3737(1792, 384), 1);
    add_background_object(create_fdsilo1_3737(1792, 256), 1);
    add_background_object(create_fdsilo1_3737(1792, 128), 1);
    add_background_object(create_fdsilo1_3737(1792, 0), 1);
    add_background_object(create_fdsilo1_3737(2048, 768), 1);
    add_background_object(create_fdsilo1_3737(2048, 640), 1);
    add_background_object(create_fdsilo1_3737(2048, 512), 1);
    add_background_object(create_fdsilo1_3737(2048, 384), 1);
    add_background_object(create_fdsilo1_3737(2048, 256), 1);
    add_background_object(create_fdsilo1_3737(2048, 128), 1);
    add_background_object(create_fdsilo1_3737(2048, 0), 1);
    add_background_object(create_fdsilo1_3737(2304, 768), 1);
    add_background_object(create_fdsilo1_3737(2304, 640), 1);
    add_background_object(create_fdsilo1_3737(2304, 512), 1);
    add_background_object(create_fdsilo1_3737(2304, 384), 1);
    add_background_object(create_fdsilo1_3737(2304, 256), 1);
    add_background_object(create_fdsilo1_3737(2304, 128), 1);
    add_background_object(create_fdsilo1_3737(2304, 0), 1);
    add_background_object(create_fdsilo1_3737(2560, 768), 1);
    add_background_object(create_fdsilo1_3737(2560, 640), 1);
    add_background_object(create_fdsilo1_3737(2560, 512), 1);
    add_background_object(create_fdsilo1_3737(2560, 384), 1);
    add_background_object(create_fdsilo1_3737(2560, 256), 1);
    add_background_object(create_fdsilo1_3737(2560, 128), 1);
    add_background_object(create_fdsilo1_3737(2560, 0), 1);
    add_background_object(create_fdsilo1_3737(2816, 768), 1);
    add_background_object(create_fdsilo1_3737(2816, 640), 1);
    add_background_object(create_fdsilo1_3737(2816, 512), 1);
    add_background_object(create_fdsilo1_3737(2816, 384), 1);
    add_background_object(create_fdsilo1_3737(2816, 256), 1);
    add_background_object(create_fdsilo1_3737(2816, 128), 1);
    add_background_object(create_fdsilo1_3737(2816, 0), 1);
    add_background_object(create_fdsilo1_3737(3072, 768), 1);
    add_background_object(create_fdsilo1_3737(3072, 640), 1);
    add_background_object(create_fdsilo1_3737(3072, 512), 1);
    add_background_object(create_fdsilo1_3737(3072, 384), 1);
    add_background_object(create_fdsilo1_3737(3072, 256), 1);
    add_background_object(create_fdsilo1_3737(3072, 128), 1);
    add_background_object(create_fdsilo1_3737(3072, 0), 1);
    add_background_object(create_fdsilo1_3737(3328, 768), 1);
    add_background_object(create_fdsilo1_3737(3328, 640), 1);
    add_background_object(create_fdsilo1_3737(3328, 512), 1);
    add_background_object(create_fdsilo1_3737(3328, 384), 1);
    add_background_object(create_fdsilo1_3737(3328, 256), 1);
    add_background_object(create_fdsilo1_3737(3328, 128), 1);
    add_background_object(create_fdsilo1_3737(3328, 0), 1);
    add_background_object(create_fdsilo1_3737(3584, 768), 1);
    add_background_object(create_fdsilo1_3737(3584, 640), 1);
    add_background_object(create_fdsilo1_3737(3584, 512), 1);
    add_background_object(create_fdsilo1_3737(3584, 384), 1);
    add_background_object(create_fdsilo1_3737(3584, 256), 1);
    add_background_object(create_fdsilo1_3737(3584, 128), 1);
    add_background_object(create_fdsilo1_3737(3584, 0), 1);
    add_background_object(create_fdsilo1_3737(3840, 768), 1);
    add_background_object(create_fdsilo1_3737(3840, 640), 1);
    add_background_object(create_fdsilo1_3737(3840, 512), 1);
    add_background_object(create_fdsilo1_3737(3840, 384), 1);
    add_background_object(create_fdsilo1_3737(3840, 256), 1);
    add_background_object(create_fdsilo1_3737(3840, 128), 1);
    add_background_object(create_fdsilo1_3737(3840, 0), 1);
    add_background_object(create_fdsilo1_3737(4096, 768), 1);
    add_background_object(create_fdsilo1_3737(4096, 640), 1);
    add_background_object(create_fdsilo1_3737(4096, 512), 1);
    add_background_object(create_fdsilo1_3737(4096, 384), 1);
    add_background_object(create_fdsilo1_3737(4096, 256), 1);
    add_background_object(create_fdsilo1_3737(4096, 128), 1);
    add_background_object(create_fdsilo1_3737(4096, 0), 1);
    add_background_object(create_fdsilo1_3737(4352, 768), 1);
    add_background_object(create_fdsilo1_3737(4352, 640), 1);
    add_background_object(create_fdsilo1_3737(4352, 512), 1);
    add_background_object(create_fdsilo1_3737(4352, 384), 1);
    add_background_object(create_fdsilo1_3737(4352, 256), 1);
    add_background_object(create_fdsilo1_3737(4352, 128), 1);
    add_background_object(create_fdsilo1_3737(4352, 0), 1);
    add_background_object(create_fdsilo1_3737(4608, 768), 1);
    add_background_object(create_fdsilo1_3737(4608, 640), 1);
    add_background_object(create_fdsilo1_3737(4608, 512), 1);
    add_background_object(create_fdsilo1_3737(4608, 384), 1);
    add_background_object(create_fdsilo1_3737(4608, 256), 1);
    add_background_object(create_fdsilo1_3737(4608, 128), 1);
    add_background_object(create_fdsilo1_3737(4608, 0), 1);
    add_background_object(create_fdsilo1_3737(4864, 768), 1);
    add_background_object(create_fdsilo1_3737(4864, 640), 1);
    add_background_object(create_fdsilo1_3737(4864, 512), 1);
    add_background_object(create_fdsilo1_3737(4864, 384), 1);
    add_background_object(create_fdsilo1_3737(4864, 256), 1);
    add_background_object(create_fdsilo1_3737(4864, 128), 1);
    add_background_object(create_fdsilo1_3737(4864, 0), 1);
    add_background_object(create_fdsilo1_3737(5120, 768), 1);
    add_background_object(create_fdsilo1_3737(5120, 640), 1);
    add_background_object(create_fdsilo1_3737(5120, 512), 1);
    add_background_object(create_fdsilo1_3737(5120, 384), 1);
    add_background_object(create_fdsilo1_3737(5120, 256), 1);
    add_background_object(create_fdsilo1_3737(5120, 128), 1);
    add_background_object(create_fdsilo1_3737(5120, 0), 1);
    add_background_object(create_fdsilo1_3737(5376, 768), 1);
    add_background_object(create_fdsilo1_3737(5376, 640), 1);
    add_background_object(create_fdsilo1_3737(5376, 512), 1);
    add_background_object(create_fdsilo1_3737(5376, 384), 1);
    add_background_object(create_fdsilo1_3737(5376, 256), 1);
    add_background_object(create_fdsilo1_3737(5376, 128), 1);
    add_background_object(create_fdsilo1_3737(5376, 0), 1);
    add_background_object(create_fdsilo1_3737(5632, 768), 1);
    add_background_object(create_fdsilo1_3737(5632, 640), 1);
    add_background_object(create_fdsilo1_3737(5632, 512), 1);
    add_background_object(create_fdsilo1_3737(5632, 384), 1);
    add_background_object(create_fdsilo1_3737(5632, 256), 1);
    add_background_object(create_fdsilo1_3737(5632, 128), 1);
    add_background_object(create_fdsilo1_3737(5632, 0), 1);
    add_background_object(create_fdsilo1_3737(5888, 768), 1);
    add_background_object(create_fdsilo1_3737(5888, 640), 1);
    add_background_object(create_fdsilo1_3737(5888, 512), 1);
    add_background_object(create_fdsilo1_3737(5888, 384), 1);
    add_background_object(create_fdsilo1_3737(5888, 256), 1);
    add_background_object(create_fdsilo1_3737(5888, 128), 1);
    add_background_object(create_fdsilo1_3737(5888, 0), 1);
    add_background_object(create_fdcoreback1_3738(13728, 32), 2);
    add_background_object(create_fdcoreback1_3738(13600, 32), 2);
    add_background_object(create_fdcoreback1_3738(13472, 32), 2);
    add_background_object(create_fdcoreback1_3738(13728, 160), 2);
    add_background_object(create_fdcoreback1_3738(13600, 160), 2);
    add_background_object(create_fdcoreback1_3738(13472, 160), 2);
    add_background_object(create_fdcoreback1_3738(13728, 288), 2);
    add_background_object(create_fdcoreback1_3738(13600, 288), 2);
    add_background_object(create_fdcoreback1_3738(13472, 288), 2);
    add_background_object(create_fdcoreback1_3738(13728, 416), 2);
    add_background_object(create_fdcoreback1_3738(13600, 416), 2);
    add_background_object(create_fdcoreback1_3738(13472, 416), 2);
    add_background_object(create_fdcoreback1_3738(13984, 32), 2);
    add_background_object(create_fdcoreback1_3738(13856, 32), 2);
    add_background_object(create_fdcoreback1_3738(13344, 224), 2);
    add_background_object(create_fdcoreback1_3738(13344, 96), 2);
    add_background_object(create_fdcoreback1_3738(14672, 992), 2);
    add_background_object(create_fdcoreback1_3738(14800, 992), 2);
    add_background_object(create_fdcoreback1_3738(14672, 864), 2);
    add_background_object(create_fdcoreback1_3738(14800, 864), 2);
    add_background_object(create_fdcoreback1_3738(14672, 672), 2);
    add_background_object(create_fdcoreback1_3738(14800, 672), 2);
    add_background_object(create_fdcoreback1_3738(14672, 544), 2);
    add_background_object(create_fdcoreback1_3738(14800, 544), 2);
    add_background_object(create_fdcoreback1_3738(11168, 800), 2);
    add_background_object(create_fdcoreback1_3738(11168, 672), 2);
    add_background_object(create_fdcoreback1_3738(11296, 672), 2);
    add_background_object(create_fdcoreback1_3738(11296, 800), 2);
    add_background_object(create_fdcoreback1_3738(11168, 1120), 2);
    add_background_object(create_fdcoreback1_3738(11168, 992), 2);
    add_background_object(create_fdcoreback1_3738(11296, 992), 2);
    add_background_object(create_fdcoreback1_3738(11296, 1120), 2);
    add_background_object(create_fdorbitbeamring1_3740(13424, 0), 2);
    add_background_object(create_fdorbitbeamring3_3741(13424, 240), 2);
    add_background_object(create_fdorbitbeamring2_3742(13664, 0), 2);
    add_background_object(create_fdorbitbeamring4_3743(13664, 240), 2);
    add_background_object(create_fdcoreback1_3738(0, 616), 2);
    add_background_object(create_fdcoreback1_3738(128, 360), 2);
    add_background_object(create_fdcoreback1_3738(0, 360), 2);
    add_background_object(create_fdcoreback1_3738(128, 616), 2);
    add_background_object(create_fdcoreback1_3738(256, 616), 2);
    add_background_object(create_fdcoreback1_3738(256, 360), 2);
    add_background_object(create_fdcoreback2_3739(0, 488), 2);
    add_background_object(create_fdcoreback2_3739(256, 488), 2);
    add_background_object(create_fdcoreback1_3738(384, 616), 2);
    add_background_object(create_fdcoreback1_3738(384, 360), 2);
    add_background_object(create_fdcoreback1_3738(512, 616), 2);
    add_background_object(create_fdcoreback1_3738(640, 360), 2);
    add_background_object(create_fdcoreback1_3738(512, 360), 2);
    add_background_object(create_fdcoreback1_3738(640, 616), 2);
    add_background_object(create_fdcoreback1_3738(768, 616), 2);
    add_background_object(create_fdcoreback1_3738(768, 360), 2);
    add_background_object(create_fdcoreback2_3739(512, 488), 2);
    add_background_object(create_fdcoreback2_3739(768, 488), 2);
    add_background_object(create_fdcoreback1_3738(896, 616), 2);
    add_background_object(create_fdcoreback1_3738(896, 360), 2);
    add_background_object(create_fdcoreback1_3738(1024, 616), 2);
    add_background_object(create_fdcoreback1_3738(1152, 360), 2);
    add_background_object(create_fdcoreback1_3738(1024, 360), 2);
    add_background_object(create_fdcoreback1_3738(1152, 616), 2);
    add_background_object(create_fdcoreback1_3738(1280, 616), 2);
    add_background_object(create_fdcoreback1_3738(1280, 360), 2);
    add_background_object(create_fdcoreback2_3739(1024, 488), 2);
    add_background_object(create_fdcoreback2_3739(1280, 488), 2);
    add_background_object(create_fdcoreback1_3738(1408, 616), 2);
    add_background_object(create_fdcoreback1_3738(1408, 360), 2);
    add_background_object(create_fdcoreback1_3738(1536, 616), 2);
    add_background_object(create_fdcoreback1_3738(1664, 360), 2);
    add_background_object(create_fdcoreback1_3738(1536, 360), 2);
    add_background_object(create_fdcoreback1_3738(1664, 616), 2);
    add_background_object(create_fdcoreback1_3738(1792, 616), 2);
    add_background_object(create_fdcoreback1_3738(1792, 360), 2);
    add_background_object(create_fdcoreback2_3739(1536, 488), 2);
    add_background_object(create_fdcoreback2_3739(1792, 488), 2);
    add_background_object(create_fdcoreback1_3738(1920, 616), 2);
    add_background_object(create_fdcoreback1_3738(1920, 360), 2);
    add_background_object(create_fdcoreback1_3738(2048, 616), 2);
    add_background_object(create_fdcoreback1_3738(2176, 360), 2);
    add_background_object(create_fdcoreback1_3738(2048, 360), 2);
    add_background_object(create_fdcoreback1_3738(2176, 616), 2);
    add_background_object(create_fdcoreback1_3738(2304, 616), 2);
    add_background_object(create_fdcoreback1_3738(2304, 360), 2);
    add_background_object(create_fdcoreback2_3739(2048, 488), 2);
    add_background_object(create_fdcoreback2_3739(2304, 488), 2);
    add_background_object(create_fdcoreback1_3738(2432, 616), 2);
    add_background_object(create_fdcoreback1_3738(2432, 360), 2);
    add_background_object(create_fdcoreback1_3738(2560, 616), 2);
    add_background_object(create_fdcoreback1_3738(2688, 360), 2);
    add_background_object(create_fdcoreback1_3738(2560, 360), 2);
    add_background_object(create_fdcoreback1_3738(2688, 616), 2);
    add_background_object(create_fdcoreback1_3738(2816, 616), 2);
    add_background_object(create_fdcoreback1_3738(2816, 360), 2);
    add_background_object(create_fdcoreback2_3739(2560, 488), 2);
    add_background_object(create_fdcoreback2_3739(2816, 488), 2);
    add_background_object(create_fdcoreback1_3738(2944, 616), 2);
    add_background_object(create_fdcoreback1_3738(2944, 360), 2);
    add_background_object(create_fdcoreback1_3738(3072, 616), 2);
    add_background_object(create_fdcoreback1_3738(3200, 360), 2);
    add_background_object(create_fdcoreback1_3738(3072, 360), 2);
    add_background_object(create_fdcoreback1_3738(3200, 616), 2);
    add_background_object(create_fdcoreback1_3738(3328, 616), 2);
    add_background_object(create_fdcoreback1_3738(3328, 360), 2);
    add_background_object(create_fdcoreback2_3739(3072, 488), 2);
    add_background_object(create_fdcoreback2_3739(3328, 488), 2);
    add_background_object(create_fdcoreback1_3738(3456, 616), 2);
    add_background_object(create_fdcoreback1_3738(3456, 360), 2);
    add_background_object(create_fdcoreback1_3738(3584, 616), 2);
    add_background_object(create_fdcoreback1_3738(3712, 360), 2);
    add_background_object(create_fdcoreback1_3738(3584, 360), 2);
    add_background_object(create_fdcoreback1_3738(3712, 616), 2);
    add_background_object(create_fdcoreback1_3738(3840, 616), 2);
    add_background_object(create_fdcoreback1_3738(3840, 360), 2);
    add_background_object(create_fdcoreback2_3739(3584, 488), 2);
    add_background_object(create_fdcoreback2_3739(3840, 488), 2);
    add_background_object(create_fdcoreback1_3738(3968, 616), 2);
    add_background_object(create_fdcoreback1_3738(3968, 360), 2);
    add_background_object(create_fdcoreback1_3738(4096, 616), 2);
    add_background_object(create_fdcoreback1_3738(4096, 360), 2);
    add_background_object(create_fdcoreback2_3739(4096, 488), 2);
    add_background_object(create_fdcoreback1_3738(4224, 616), 2);
    add_background_object(create_fdcoreback1_3738(4224, 360), 2);
    add_background_object(create_fdplateglass_3800(280, 488), 2);
    add_background_object(create_fdplateglass_3800(384, 488), 2);
    add_background_object(create_fdplateglass_3800(24, 488), 2);
    add_background_object(create_fdplateglass_3800(128, 488), 2);
    add_background_object(create_fdplateglass_3800(792, 488), 2);
    add_background_object(create_fdplateglass_3800(896, 488), 2);
    add_background_object(create_fdplateglass_3800(536, 488), 2);
    add_background_object(create_fdplateglass_3800(640, 488), 2);
    add_background_object(create_fdplateglass_3800(1304, 488), 2);
    add_background_object(create_fdplateglass_3800(1408, 488), 2);
    add_background_object(create_fdplateglass_3800(1048, 488), 2);
    add_background_object(create_fdplateglass_3800(1152, 488), 2);
    add_background_object(create_fdplateglass_3800(1816, 488), 2);
    add_background_object(create_fdplateglass_3800(1920, 488), 2);
    add_background_object(create_fdplateglass_3800(1560, 488), 2);
    add_background_object(create_fdplateglass_3800(1664, 488), 2);
    add_background_object(create_fdplateglass_3800(2328, 488), 2);
    add_background_object(create_fdplateglass_3800(2432, 488), 2);
    add_background_object(create_fdplateglass_3800(2072, 488), 2);
    add_background_object(create_fdplateglass_3800(2176, 488), 2);
    add_background_object(create_fdplateglass_3800(2840, 488), 2);
    add_background_object(create_fdplateglass_3800(2944, 488), 2);
    add_background_object(create_fdplateglass_3800(2584, 488), 2);
    add_background_object(create_fdplateglass_3800(2688, 488), 2);
    add_background_object(create_fdplateglass_3800(3352, 488), 2);
    add_background_object(create_fdplateglass_3800(3456, 488), 2);
    add_background_object(create_fdplateglass_3800(3096, 488), 2);
    add_background_object(create_fdplateglass_3800(3200, 488), 2);
    add_background_object(create_fdplateglass_3800(3864, 488), 2);
    add_background_object(create_fdplateglass_3800(3968, 488), 2);
    add_background_object(create_fdplateglass_3800(3608, 488), 2);
    add_background_object(create_fdplateglass_3800(3712, 488), 2);
    add_background_object(create_fdplateglass_3800(4120, 488), 2);
    add_background_object(create_fdplateglass_3800(4224, 488), 2);
    add_background_object(create_fdcoreback1_3738(4352, 616), 2);
    add_background_object(create_fdcoreback1_3738(4352, 360), 2);
    add_background_object(create_fdcoreback2_3739(4352, 488), 2);
    add_background_object(create_fdcoreback1_3738(4480, 616), 2);
    add_background_object(create_fdcoreback1_3738(4480, 360), 2);
    add_background_object(create_fdcoreback1_3738(4608, 616), 2);
    add_background_object(create_fdcoreback1_3738(4736, 360), 2);
    add_background_object(create_fdcoreback1_3738(4608, 360), 2);
    add_background_object(create_fdcoreback1_3738(4736, 616), 2);
    add_background_object(create_fdcoreback1_3738(4864, 616), 2);
    add_background_object(create_fdcoreback1_3738(4864, 360), 2);
    add_background_object(create_fdcoreback2_3739(4608, 488), 2);
    add_background_object(create_fdcoreback2_3739(4864, 488), 2);
    add_background_object(create_fdcoreback1_3738(4992, 616), 2);
    add_background_object(create_fdcoreback1_3738(4992, 360), 2);
    add_background_object(create_fdcoreback1_3738(5120, 616), 2);
    add_background_object(create_fdcoreback1_3738(5120, 360), 2);
    add_background_object(create_fdcoreback2_3739(5120, 488), 2);
    add_background_object(create_fdcoreback1_3738(5248, 616), 2);
    add_background_object(create_fdcoreback1_3738(5248, 360), 2);
    add_background_object(create_fdplateglass_3800(4376, 488), 2);
    add_background_object(create_fdplateglass_3800(4480, 488), 2);
    add_background_object(create_fdplateglass_3800(4888, 488), 2);
    add_background_object(create_fdplateglass_3800(4992, 488), 2);
    add_background_object(create_fdplateglass_3800(4632, 488), 2);
    add_background_object(create_fdplateglass_3800(4736, 488), 2);
    add_background_object(create_fdplateglass_3800(5144, 488), 2);
    add_background_object(create_fdplateglass_3800(5248, 488), 2);
    add_background_object(create_fdcoreback1_3738(5376, 616), 2);
    add_background_object(create_fdcoreback1_3738(5504, 360), 2);
    add_background_object(create_fdcoreback1_3738(5376, 360), 2);
    add_background_object(create_fdcoreback1_3738(5504, 616), 2);
    add_background_object(create_fdcoreback1_3738(5632, 616), 2);
    add_background_object(create_fdcoreback1_3738(5632, 360), 2);
    add_background_object(create_fdcoreback2_3739(5376, 488), 2);
    add_background_object(create_fdcoreback2_3739(5632, 488), 2);
    add_background_object(create_fdcoreback1_3738(5760, 616), 2);
    add_background_object(create_fdcoreback1_3738(5760, 360), 2);
    add_background_object(create_fdcoreback1_3738(5888, 616), 2);
    add_background_object(create_fdcoreback1_3738(5888, 360), 2);
    add_background_object(create_fdcoreback2_3739(5888, 488), 2);
    add_background_object(create_fdcoreback1_3738(6016, 616), 2);
    add_background_object(create_fdcoreback1_3738(6016, 360), 2);
    add_background_object(create_fdplateglass_3800(5656, 488), 2);
    add_background_object(create_fdplateglass_3800(5760, 488), 2);
    add_background_object(create_fdplateglass_3800(5400, 488), 2);
    add_background_object(create_fdplateglass_3800(5504, 488), 2);
    add_background_object(create_fdplateglass_3800(5912, 488), 2);
    add_background_object(create_fdplateglass_3800(6016, 488), 2);
    add_background_object(create_fdcoreback1_3738(6144, 616), 2);
    add_background_object(create_fdcoreback1_3738(6144, 360), 2);
    add_background_object(create_fdcoreback2_3739(6144, 488), 2);
    add_background_object(create_fdcoreback1_3738(6272, 616), 2);
    add_background_object(create_fdcoreback1_3738(6272, 360), 2);
    add_background_object(create_fdcoreback1_3738(6400, 616), 2);
    add_background_object(create_fdcoreback1_3738(6400, 360), 2);
    add_background_object(create_fdcoreback2_3739(6400, 488), 2);
    add_background_object(create_fdcoreback1_3738(6528, 616), 2);
    add_background_object(create_fdcoreback1_3738(6528, 360), 2);
    add_background_object(create_fdplateglass_3800(6168, 488), 2);
    add_background_object(create_fdplateglass_3800(6272, 488), 2);
    add_background_object(create_fdplateglass_3800(6424, 488), 2);
    add_background_object(create_fdplateglass_3800(6528, 488), 2);
    add_background_object(create_fdcoreback1_3738(6656, 616), 2);
    add_background_object(create_fdcoreback1_3738(6656, 360), 2);
    add_background_object(create_fdcoreback2_3739(6656, 488), 2);
    add_background_object(create_fdcoreback1_3738(6784, 616), 2);
    add_background_object(create_fdcoreback1_3738(6784, 360), 2);
    add_background_object(create_fdcoreback1_3738(6912, 616), 2);
    add_background_object(create_fdcoreback1_3738(6912, 360), 2);
    add_background_object(create_fdcoreback2_3739(6912, 488), 2);
    add_background_object(create_fdcoreback1_3738(7040, 616), 2);
    add_background_object(create_fdcoreback1_3738(7040, 360), 2);
    add_background_object(create_fdplateglass_3800(6680, 488), 2);
    add_background_object(create_fdplateglass_3800(6784, 488), 2);
    add_background_object(create_fdplateglass_3800(6936, 488), 2);
    add_background_object(create_fdplateglass_3800(7040, 488), 2);
    add_background_object(create_fdcoreback1_3738(7168, 616), 2);
    add_background_object(create_fdcoreback1_3738(7168, 360), 2);
    add_background_object(create_fdcoreback2_3739(7168, 488), 2);
    add_background_object(create_fdcoreback1_3738(7296, 616), 2);
    add_background_object(create_fdcoreback1_3738(7296, 360), 2);
    add_background_object(create_fdcoreback1_3738(7424, 616), 2);
    add_background_object(create_fdcoreback1_3738(7424, 360), 2);
    add_background_object(create_fdcoreback2_3739(7424, 488), 2);
    add_background_object(create_fdcoreback1_3738(7552, 616), 2);
    add_background_object(create_fdcoreback1_3738(7552, 360), 2);
    add_background_object(create_fdplateglass_3800(7192, 488), 2);
    add_background_object(create_fdplateglass_3800(7296, 488), 2);
    add_background_object(create_fdplateglass_3800(7448, 488), 2);
    add_background_object(create_fdplateglass_3800(7552, 488), 2);
    add_background_object(create_fdcoreback1_3738(7680, 616), 2);
    add_background_object(create_fdcoreback1_3738(7680, 360), 2);
    add_background_object(create_fdcoreback2_3739(7680, 488), 2);
    add_background_object(create_fdcoreback1_3738(7808, 616), 2);
    add_background_object(create_fdcoreback1_3738(7808, 360), 2);
    add_background_object(create_fdcoreback1_3738(7936, 616), 2);
    add_background_object(create_fdcoreback1_3738(7936, 360), 2);
    add_background_object(create_fdcoreback2_3739(7936, 488), 2);
    add_background_object(create_fdcoreback1_3738(8064, 616), 2);
    add_background_object(create_fdcoreback1_3738(8064, 360), 2);
    add_background_object(create_fdplateglass_3800(7704, 488), 2);
    add_background_object(create_fdplateglass_3800(7808, 488), 2);
    add_background_object(create_fdplateglass_3800(7960, 488), 2);
    add_background_object(create_fdplateglass_3800(8064, 488), 2);
    add_background_object(create_fdcoreback1_3738(8192, 616), 2);
    add_background_object(create_fdcoreback1_3738(8192, 360), 2);
    add_background_object(create_fdcoreback2_3739(8192, 488), 2);
    add_background_object(create_fdcoreback1_3738(8320, 616), 2);
    add_background_object(create_fdcoreback1_3738(8320, 360), 2);
    add_background_object(create_fdcoreback1_3738(8448, 616), 2);
    add_background_object(create_fdcoreback1_3738(8448, 360), 2);
    add_background_object(create_fdcoreback2_3739(8448, 488), 2);
    add_background_object(create_fdcoreback1_3738(8576, 616), 2);
    add_background_object(create_fdcoreback1_3738(8576, 360), 2);
    add_background_object(create_fdplateglass_3800(8216, 488), 2);
    add_background_object(create_fdplateglass_3800(8320, 488), 2);
    add_background_object(create_fdplateglass_3800(8472, 488), 2);
    add_background_object(create_fdplateglass_3800(8576, 488), 2);
    add_background_object(create_fdcoreback1_3738(8704, 616), 2);
    add_background_object(create_fdcoreback1_3738(8704, 360), 2);
    add_background_object(create_fdcoreback2_3739(8704, 488), 2);
    add_background_object(create_fdcoreback1_3738(8832, 616), 2);
    add_background_object(create_fdcoreback1_3738(8832, 360), 2);
    add_background_object(create_fdplateglass_3800(8728, 488), 2);
    add_background_object(create_fdplateglass_3800(8832, 488), 2);
    add_background_object(create_fdcoreback2_3739(10240, 544), 2);
    add_background_object(create_fdcoreback2_3739(10240, 416), 2);
    add_background_object(create_fdcoreback2_3739(10288, 544), 2);
    add_background_object(create_fdcoreback2_3739(10288, 416), 2);
    add_background_object(create_fdcoreback2_3739(10336, 544), 2);
    add_background_object(create_fdcoreback2_3739(10336, 416), 2);
    add_background_object(create_fdcoreback2_3739(10384, 544), 2);
    add_background_object(create_fdcoreback2_3739(10384, 416), 2);
    add_background_object(create_fdcoreback2_3739(10432, 544), 2);
    add_background_object(create_fdcoreback2_3739(10432, 416), 2);
    add_background_object(create_fdcoreback2_3739(10480, 544), 2);
    add_background_object(create_fdcoreback2_3739(10480, 416), 2);
    add_background_object(create_fdcoreback2_3739(10528, 544), 2);
    add_background_object(create_fdcoreback2_3739(10528, 416), 2);
    add_background_object(create_fdcoreback2_3739(10576, 544), 2);
    add_background_object(create_fdcoreback2_3739(10576, 416), 2);
    add_background_object(create_fdcoreback1_3738(10432, 736), 2);
    add_background_object(create_fdcoreback1_3738(10304, 736), 2);
    add_background_object(create_fdcoreback2_3739(11488, 928), 2);
    add_background_object(create_fdcoreback2_3739(11640, 928), 2);
    add_background_object(create_fdplateglass_3800(11512, 928), 2);
    add_background_object(create_fdcoreback1_3738(12032, 224), 2);
    add_background_object(create_fdcoreback2_3739(12008, 224), 2);
    add_background_object(create_fdcoreback2_3739(12160, 224), 2);
    add_background_object(create_fdcoreback1_3738(10528, 232), 2);
    add_background_object(create_fdcoreback1_3738(10528, -24), 2);
    add_background_object(create_fdcoreback1_3738(10656, 232), 2);
    add_background_object(create_fdcoreback1_3738(10656, -24), 2);
    add_background_object(create_fdcoreback1_3738(10784, -24), 2);
    add_background_object(create_fdplateglass_3800(10528, 104), 2);
    add_background_object(create_fdplateglass_3800(10656, 104), 2);
    add_background_object(create_fdcoreback1_3738(10784, 232), 2);
    add_background_object(create_fdplateglass_3800(10784, 104), 2);
    add_background_object(create_fdcoreback1_3738(10912, -24), 2);
    add_background_object(create_fdcoreback1_3738(10912, 232), 2);
    add_background_object(create_fdplateglass_3800(10912, 104), 2);
    add_background_object(create_fdcoreback1_3738(11040, -24), 2);
    add_background_object(create_fdcoreback1_3738(11040, 232), 2);
    add_background_object(create_fdcoreback1_3738(11168, -24), 2);
    add_background_object(create_fdcoreback1_3738(10400, 232), 2);
    add_background_object(create_fdcoreback1_3738(10400, -24), 2);
    add_background_object(create_fdcoreback1_3738(10400, 104), 2);
    add_background_object(create_fdcoreback1_3738(11040, 104), 2);
    add_background_object(create_fdcoreback1_3738(11168, 104), 2);
    add_background_object(create_fdcoreback1_3738(11296, -24), 2);
    add_background_object(create_fdcoreback1_3738(11488, -24), 2);
    add_background_object(create_fdcoreback1_3738(11616, -24), 2);
    add_background_object(create_fdcoreback1_3738(12512, 224), 2);
    add_background_object(create_fdcoreback1_3738(12640, 224), 2);
    add_background_object(create_fdcoreback1_3738(12704, 224), 2);
    add_background_object(create_fdcoreback1_3738(12704, 96), 2);
    add_background_object(create_fdcoreback1_3738(12576, 96), 2);
    add_background_object(create_fdcoreback1_3738(12832, 224), 2);
    add_background_object(create_fdcoreback1_3738(12832, 96), 2);
    add_background_object(create_fdcoreback1_3738(12960, 320), 2);
    add_background_object(create_fdcoreback1_3738(12960, 72), 2);
    add_background_object(create_fdcoreback1_3738(13088, 72), 2);
    add_background_object(create_fdcoreback1_3738(13088, 320), 2);
    add_background_object(create_fdcoreback1_3738(13216, 224), 2);
    add_background_object(create_fdcoreback1_3738(13216, 96), 2);
    add_background_object(create_fdplateglass_3800(12960, 200), 2);
    add_background_object(create_fdplateglass_3800(13088, 200), 2);
    add_background_object(create_fdpowercore2_3801(13024, 1248), 2);
    add_background_object(create_fdpowercore3_3802(13024, 1120), 2);
    add_background_object(create_fdpowercore1_3803(13144, 1056), 2);
    add_background_object(create_fdpowercore3_3802(12896, 1184), 2);
    add_background_object(create_fdpowercore2_3801(12896, 1248), 2);
    add_background_object(create_fdpowercore2_3801(13024, 1184), 2);
    add_background_object(create_fdpowercore2_3801(13280, 1248), 2);
    add_background_object(create_fdpowercore3_3802(13280, 1120), 2);
    add_background_object(create_fdpowercore2_3801(13280, 1184), 2);
    add_background_object(create_fdcoreterminal_3804(13184, 1232), 2);
    add_background_object(create_fdcoreterminal_3804(13344, 1232), 2);
    add_background_object(create_fdpowercore2_3801(13536, 1248), 2);
    add_background_object(create_fdpowercore3_3802(13536, 1120), 2);
    add_background_object(create_fdpowercore2_3801(13536, 1184), 2);
    add_background_object(create_fdpowercore3_3802(13664, 1184), 2);
    add_background_object(create_fdpowercore2_3801(13664, 1248), 2);
    add_background_object(create_fdcoreback1_3738(12416, 1184), 2);
    add_background_object(create_fdcoreback1_3738(12544, 1184), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(14456, 189), 2);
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
    add_object(create_lockedlabdoorback_3646(10600, 800), 2);
    add_object(create_enemygatlingguntable_3744(6176, 640), 2);
    add_object(create_enemygatlingguntable_3744(7416, 448), 2);
    add_object(create_enemygatlingguntable_3744(7920, 640), 2);
    add_object(create_enemygatlingguntable_3744(8016, 576), 2);
    add_object(create_labdoorback_3640(12552, 288), 2);
    add_object(create_labdoorback_3640(13288, 288), 2);
    add_object(create_kingdomstone_3805(13312, 1224), 2);
    add_object(create_computerterminal_3806(13192, 1232), 2);
    add_object(create_computerterminal3_3807(13360, 1392), 2);
    add_object(create_computerterminal2_3808(13352, 1232), 2);
    add_object(create_labdoorback_3640(12712, 1248), 2);
    add_object(create_labdoorback_3640(14152, 96), 2);
    add_object(create_labdoorback_3640(12872, 288), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_fdcore4_3747(11648, 128), 3);
    add_background_object(create_fdcore4_3747(11200, 192), 3);
    add_background_object(create_fdcore4_3747(11264, 192), 3);
    add_background_object(create_fdcore1_3746(11904, -32), 3);
    add_background_object(create_fdcore4_3747(12032, 352), 3);
    add_background_object(create_fdcore4_3747(12096, 320), 3);
    add_background_object(create_fdcore4_3747(12160, 352), 3);
    add_background_object(create_fdcorefloor4_3749(12000, 320), 3);
    add_background_object(create_fdcorefloor2_3748(12224, 320), 3);
    add_background_object(create_fdcore1_3746(12000, 672), 3);
    add_background_object(create_fdcore2_3750(12128, 672), 3);
    add_background_object(create_fdcore2_3750(7552, 256), 3);
    add_background_object(create_fdcore2_3750(7296, 256), 3);
    add_background_object(create_fdcore1_3746(7424, 256), 3);
    add_background_object(create_fdcore2_3750(1408, 256), 3);
    add_background_object(create_fdcore1_3746(1536, 256), 3);
    add_background_object(create_fdcore4_3747(11296, 1056), 3);
    add_background_object(create_fdcore2_3750(11584, 320), 3);
    add_background_object(create_fdcore1_3746(11584, 448), 3);
    add_background_object(create_fdcore1_3746(11584, 192), 3);
    add_background_object(create_fdcore1_3746(11456, 640), 3);
    add_background_object(create_fdcore2_3750(11456, 512), 3);
    add_background_object(create_fdcore2_3750(11456, 768), 3);
    add_background_object(create_fdcore1_3746(12288, 896), 3);
    add_background_object(create_fdcore2_3750(10368, 288), 3);
    add_background_object(create_fdcore1_3746(10496, 288), 3);
    add_background_object(create_fdcoreloop2_3745(7400, 552), 3);
    add_background_object(create_fdcore2_3750(11008, 736), 3);
    add_background_object(create_fdcore2_3750(15216, 832), 3);
    add_background_object(create_fdcore1_3746(14960, 608), 3);
    add_background_object(create_fdcorefloor1_3755(128, 672), 3);
    add_background_object(create_fdcorefloor1_3755(192, 672), 3);
    add_background_object(create_fdcore1_3746(128, 704), 3);
    add_background_object(create_fdcore1_3746(0, 832), 3);
    add_background_object(create_fdcorefloor3_3751(192, 960), 3);
    add_background_object(create_fdcorefloor3_3751(128, 960), 3);
    add_background_object(create_fdcorefloor3_3751(64, 960), 3);
    add_background_object(create_fdcorefloor3_3751(256, 960), 3);
    add_background_object(create_fdcorefloor3_3751(320, 960), 3);
    add_background_object(create_fdcore2_3750(128, 832), 3);
    add_background_object(create_fdcore2_3750(0, 704), 3);
    add_background_object(create_fdcorefloor3_3751(0, 960), 3);
    add_background_object(create_fdcorefloor1_3755(0, 672), 3);
    add_background_object(create_fdcorefloor1_3755(64, 672), 3);
    add_background_object(create_fdcorefloor1_3755(14384, 928), 3);
    add_background_object(create_fdcoreloop1_3768(14672, 544), 3);
    add_background_object(create_fdcoreloop2_3745(14800, 992), 3);
    add_background_object(create_fdcoreloop3_3769(14736, 928), 3);
    add_background_object(create_fdcorefloor1_3755(14576, 928), 3);
    add_background_object(create_fdcorefloor5_3759(14640, 928), 3);
    add_background_object(create_fdcorefloor6_3760(14640, 960), 3);
    add_background_object(create_fdcorefloor3_3751(14576, 960), 3);
    add_background_object(create_fdcorefloor3_3751(14384, 960), 3);
    add_background_object(create_fdcore4_3747(14736, 800), 3);
    add_background_object(create_fdcore4_3747(14800, 800), 3);
    add_background_object(create_fdcoreloop3_3769(14736, 608), 3);
    add_background_object(create_fdcorefloor1_3755(14960, 608), 3);
    add_background_object(create_fdcorefloor3_3751(14960, 704), 3);
    add_background_object(create_fdcorefloor7_3762(14928, 704), 3);
    add_background_object(create_fdcorefloor8_3761(14928, 608), 3);
    add_background_object(create_fdcorefloor1_3755(15024, 608), 3);
    add_background_object(create_fdcorefloor3_3751(15024, 704), 3);
    add_background_object(create_fdcorefloor1_3755(14960, 800), 3);
    add_background_object(create_fdcorefloor8_3761(14928, 800), 3);
    add_background_object(create_fdcorefloor1_3755(15024, 800), 3);
    add_background_object(create_fdcorefloor4_3749(14928, 832), 3);
    add_background_object(create_fdcorefloor4_3749(14928, 896), 3);
    add_background_object(create_fdcorefloor4_3749(14928, 960), 3);
    add_background_object(create_fdcorefloor4_3749(14928, 1024), 3);
    add_background_object(create_fdcorefloor4_3749(14928, 1088), 3);
    add_background_object(create_fdcore2_3750(14960, 832), 3);
    add_background_object(create_fdcore1_3746(15088, 832), 3);
    add_background_object(create_fdcorefloor1_3755(15088, 800), 3);
    add_background_object(create_fdcorefloor1_3755(15152, 800), 3);
    add_background_object(create_fdcore1_3746(14960, 960), 3);
    add_background_object(create_fdcore2_3750(15088, 960), 3);
    add_background_object(create_fdcore2_3750(14960, 1152), 3);
    add_background_object(create_fdcore1_3746(15088, 1088), 3);
    add_background_object(create_fdcorefloor1_3755(14864, 1120), 3);
    add_background_object(create_fdcorefloor1_3755(14800, 1120), 3);
    add_background_object(create_fdcorefloor9_3767(14928, 1120), 3);
    add_background_object(create_fdcorefloor1_3755(14736, 1120), 3);
    add_background_object(create_fdcorefloor1_3755(14672, 1120), 3);
    add_background_object(create_fdcorefloor1_3755(14608, 1120), 3);
    add_background_object(create_fdcorefloor1_3755(14544, 1120), 3);
    add_background_object(create_fdcorefloor1_3755(14480, 1120), 3);
    add_background_object(create_fdcore2_3750(14704, 1152), 3);
    add_background_object(create_fdcore1_3746(14832, 1152), 3);
    add_background_object(create_fdcore2_3750(14448, 1152), 3);
    add_background_object(create_fdcore1_3746(14576, 1152), 3);
    add_background_object(create_fdcorefloor1_3755(14416, 1120), 3);
    add_background_object(create_fdcorefloor8_3761(14416, 1120), 3);
    add_background_object(create_fdcorefloor4_3749(14416, 1152), 3);
    add_background_object(create_fdcorefloor4_3749(14416, 1216), 3);
    add_background_object(create_fdcorefloor1_3755(14512, 928), 3);
    add_background_object(create_fdcorefloor3_3751(14512, 960), 3);
    add_background_object(create_fdcorefloor1_3755(14448, 928), 3);
    add_background_object(create_fdcorefloor3_3751(14448, 960), 3);
    add_background_object(create_fdcorefloor3_3751(14896, 512), 3);
    add_background_object(create_fdcorefloor3_3751(14832, 512), 3);
    add_background_object(create_fdcorefloor3_3751(14768, 512), 3);
    add_background_object(create_fdcorefloor3_3751(14704, 512), 3);
    add_background_object(create_fdcorefloor3_3751(14640, 512), 3);
    add_background_object(create_fdcorefloor3_3751(14576, 512), 3);
    add_background_object(create_fdcorefloor6_3760(14960, 512), 3);
    add_background_object(create_fdcore2_3750(14704, 384), 3);
    add_background_object(create_fdcore1_3746(14832, 384), 3);
    add_background_object(create_fdcorefloor2_3748(14960, 448), 3);
    add_background_object(create_fdcorefloor2_3748(14960, 384), 3);
    add_background_object(create_fdcorefloor2_3748(14960, 320), 3);
    add_background_object(create_fdcore2_3750(14832, 256), 3);
    add_background_object(create_fdcorefloor2_3748(14960, 256), 3);
    add_background_object(create_fdcore1_3746(14704, 256), 3);
    add_background_object(create_fdcore1_3746(14576, 384), 3);
    add_background_object(create_fdcore2_3750(14576, 256), 3);
    add_background_object(create_fdcorefloor5_3759(14640, 544), 3);
    add_background_object(create_fdcorefloor8_3761(14608, 544), 3);
    add_background_object(create_fdcorefloor2_3748(14640, 576), 3);
    add_background_object(create_fdcorefloor4_3749(14608, 576), 3);
    add_background_object(create_fdcorefloor2_3748(14640, 640), 3);
    add_background_object(create_fdcorefloor4_3749(14608, 640), 3);
    add_background_object(create_fdcorefloor2_3748(14640, 704), 3);
    add_background_object(create_fdcorefloor4_3749(14608, 704), 3);
    add_background_object(create_fdcorefloor2_3748(14640, 768), 3);
    add_background_object(create_fdcorefloor4_3749(14608, 768), 3);
    add_background_object(create_fdcorefloor6_3760(14640, 832), 3);
    add_background_object(create_fdcorefloor7_3762(14608, 832), 3);
    add_background_object(create_fdcorefloor3_3751(14512, 512), 3);
    add_background_object(create_fdcorefloor3_3751(14448, 512), 3);
    add_background_object(create_fdcore2_3750(14448, 384), 3);
    add_background_object(create_fdcore1_3746(14448, 256), 3);
    add_background_object(create_fdcorefloor4_3749(14416, 384), 3);
    add_background_object(create_fdcorefloor4_3749(14416, 448), 3);
    add_background_object(create_fdcorefloor7_3762(14416, 512), 3);
    add_background_object(create_fdcorefloor4_3749(14416, 320), 3);
    add_background_object(create_fdcorefloor4_3749(14416, 256), 3);
    add_background_object(create_fdcorefloor4_3749(14928, 640), 3);
    add_background_object(create_fdcorefloor5_3759(15216, 672), 3);
    add_background_object(create_fdcorefloor2_3748(15088, 640), 3);
    add_background_object(create_fdcorefloor6_3760(15216, 704), 3);
    add_background_object(create_fdcorefloor1_3755(15088, 672), 3);
    add_background_object(create_fdcorefloor3_3751(15088, 704), 3);
    add_background_object(create_fdcorefloor1_3755(15152, 672), 3);
    add_background_object(create_fdcorefloor3_3751(15152, 704), 3);
    add_background_object(create_fdcorefloor7_3762(14416, 1280), 3);
    add_background_object(create_fdcorefloor3_3751(14448, 1280), 3);
    add_background_object(create_fdcorefloor3_3751(14512, 1280), 3);
    add_background_object(create_fdcorefloor3_3751(14576, 1280), 3);
    add_background_object(create_fdcorefloor3_3751(14640, 1280), 3);
    add_background_object(create_fdcorefloor3_3751(14704, 1280), 3);
    add_background_object(create_fdcorefloor3_3751(14768, 1280), 3);
    add_background_object(create_fdcorefloor3_3751(14832, 1280), 3);
    add_background_object(create_fdcorefloor3_3751(14896, 1280), 3);
    add_background_object(create_fdcorefloor1_3755(15216, 800), 3);
    add_background_object(create_fdcore4_3747(14960, 1088), 3);
    add_background_object(create_fdcore4_3747(15024, 1088), 3);
    add_background_object(create_fdcore4_3747(15088, 1216), 3);
    add_background_object(create_fdcore4_3747(15152, 1216), 3);
    add_background_object(create_fdcorefloor3_3751(14960, 1280), 3);
    add_background_object(create_fdcorefloor3_3751(15024, 1280), 3);
    add_background_object(create_fdcorefloor3_3751(15088, 1280), 3);
    add_background_object(create_fdcorefloor3_3751(15152, 1280), 3);
    add_background_object(create_fdcore2_3750(15216, 1152), 3);
    add_background_object(create_fdcore1_3746(15216, 1024), 3);
    add_background_object(create_fdcorefloor3_3751(15216, 1280), 3);
    add_background_object(create_fdcore4_3747(15216, 960), 3);
    add_background_object(create_fdcore1_3746(256, 832), 3);
    add_background_object(create_fdcore2_3750(256, 704), 3);
    add_background_object(create_fdcorefloor1_3755(256, 672), 3);
    add_background_object(create_fdcorefloor1_3755(320, 672), 3);
    add_background_object(create_fdcorefloor5_3759(15088, 608), 3);
    add_background_object(create_fdcorefloor9_3767(15088, 672), 3);
    add_background_object(create_fdcorefloor3_3751(11392, 640), 3);
    add_background_object(create_fdcorefloor1_3755(11072, 736), 3);
    add_background_object(create_fdcorefloor3_3751(11072, 832), 3);
    add_background_object(create_fdcorefloor6_3760(11136, 832), 3);
    add_background_object(create_fdcorefloor5_3759(11136, 736), 3);
    add_background_object(create_fdcorefloor2_3748(11136, 768), 3);
    add_background_object(create_fdcorefloor2_3748(11552, 640), 3);
    add_background_object(create_fdcorefloor4_3749(11424, 704), 3);
    add_background_object(create_fdcorefloor2_3748(11552, 768), 3);
    add_background_object(create_fdcorefloor4_3749(11424, 768), 3);
    add_background_object(create_fdcorefloor2_3748(11552, 832), 3);
    add_background_object(create_fdcorefloor4_3749(11424, 832), 3);
    add_background_object(create_fdcorefloor2_3748(11456, 896), 3);
    add_background_object(create_fdcorefloor4_3749(11424, 896), 3);
    add_background_object(create_fdcorefloor6_3760(11456, 960), 3);
    add_background_object(create_fdcorefloor7_3762(11424, 960), 3);
    add_background_object(create_fdcoreloop5_3772(11296, 672), 3);
    add_background_object(create_fdcorefloor3_3751(11136, 640), 3);
    add_background_object(create_fdcorefloor3_3751(11200, 640), 3);
    add_background_object(create_fdcorefloor3_3751(11264, 640), 3);
    add_background_object(create_fdcorefloor3_3751(11328, 640), 3);
    add_background_object(create_fdcoreloop3_3769(11232, 1056), 3);
    add_background_object(create_fdcore4_3747(11232, 928), 3);
    add_background_object(create_fdcore4_3747(11296, 928), 3);
    add_background_object(create_fdcoreloop3_3769(11232, 736), 3);
    add_background_object(create_fdcoreloop4_3771(11168, 1120), 3);
    add_background_object(create_fdcorefloor8_3761(11424, 1056), 3);
    add_background_object(create_fdcorefloor7_3762(11424, 1088), 3);
    add_background_object(create_fdcorefloor1_3755(11456, 1056), 3);
    add_background_object(create_fdcorefloor3_3751(11456, 1088), 3);
    add_background_object(create_fdcorefloor5_3759(11136, 928), 3);
    add_background_object(create_fdcorefloor1_3755(11072, 928), 3);
    add_background_object(create_fdcorefloor2_3748(11136, 960), 3);
    add_background_object(create_fdcorefloor2_3748(11136, 1024), 3);
    add_background_object(create_fdcorefloor2_3748(11136, 1088), 3);
    add_background_object(create_fdcorefloor2_3748(11136, 1152), 3);
    add_background_object(create_fdcorefloor2_3748(11136, 1216), 3);
    add_background_object(create_fdcorefloor9_3767(11136, 1248), 3);
    add_background_object(create_fdcorefloor1_3755(11168, 1248), 3);
    add_background_object(create_fdcorefloor1_3755(11232, 1248), 3);
    add_background_object(create_fdcorefloor1_3755(11296, 1248), 3);
    add_background_object(create_fdcorefloor1_3755(11360, 1248), 3);
    add_background_object(create_fdcorefloor1_3755(11424, 1248), 3);
    add_background_object(create_fdcorefloor1_3755(11488, 1248), 3);
    add_background_object(create_fdcorefloor1_3755(11520, 1056), 3);
    add_background_object(create_fdcorefloor3_3751(11520, 1088), 3);
    add_background_object(create_fdcore1_3746(10880, 960), 3);
    add_background_object(create_fdcore2_3750(11008, 1152), 3);
    add_background_object(create_fdcore1_3746(11008, 1280), 3);
    add_background_object(create_fdcore2_3750(11136, 1280), 3);
    add_background_object(create_fdcore1_3746(11264, 1280), 3);
    add_background_object(create_fdcore2_3750(11392, 1280), 3);
    add_background_object(create_fdcore1_3746(11520, 1280), 3);
    add_background_object(create_fdcorefloor1_3755(11552, 1248), 3);
    add_background_object(create_fdcorefloor1_3755(11008, 928), 3);
    add_background_object(create_fdcorefloor1_3755(11008, 736), 3);
    add_background_object(create_fdcorefloor3_3751(11008, 832), 3);
    add_background_object(create_fdcore2_3750(10752, 960), 3);
    add_background_object(create_fdcore1_3746(10752, 1088), 3);
    add_background_object(create_fdcore2_3750(10880, 1280), 3);
    add_background_object(create_fdcore4_3747(10880, 1216), 3);
    add_background_object(create_fdcore4_3747(10944, 1216), 3);
    add_background_object(create_fdcore4_3747(11008, 1088), 3);
    add_background_object(create_fdcore4_3747(11072, 1088), 3);
    add_background_object(create_fdcorefloor1_3755(10944, 928), 3);
    add_background_object(create_fdcorefloor1_3755(10880, 928), 3);
    add_background_object(create_fdcorefloor7_3762(11104, 640), 3);
    add_background_object(create_fdcore2_3750(11136, 512), 3);
    add_background_object(create_fdcorefloor4_3749(10976, 768), 3);
    add_background_object(create_fdcorefloor4_3749(11104, 576), 3);
    add_background_object(create_fdcorefloor4_3749(11104, 512), 3);
    add_background_object(create_fdcore1_3746(11328, 512), 3);
    add_background_object(create_fdcore1_3746(11136, 384), 3);
    add_background_object(create_fdcore2_3750(11264, 384), 3);
    add_background_object(create_fdcorefloor2_3748(11680, 512), 3);
    add_background_object(create_fdcorefloor2_3748(11680, 448), 3);
    add_background_object(create_fdcorefloor2_3748(11680, 384), 3);
    add_background_object(create_fdcorefloor4_3749(11104, 448), 3);
    add_background_object(create_fdcorefloor4_3749(11104, 384), 3);
    add_background_object(create_fdcorefloor2_3748(11680, 320), 3);
    add_background_object(create_fdcore4_3747(11392, 448), 3);
    add_background_object(create_fdcore4_3747(11392, 384), 3);
    add_background_object(create_fdcore4_3747(11264, 576), 3);
    add_background_object(create_fdcore4_3747(11264, 512), 3);
    add_background_object(create_fdcorefloor8_3761(10976, 736), 3);
    add_background_object(create_fdcorefloor7_3762(10976, 832), 3);
    add_background_object(create_fdcore1_3746(10880, 1408), 3);
    add_background_object(create_fdcore2_3750(11008, 1408), 3);
    add_background_object(create_fdcore1_3746(11136, 1408), 3);
    add_background_object(create_fdcore2_3750(11264, 1408), 3);
    add_background_object(create_fdcore1_3746(11392, 1408), 3);
    add_background_object(create_fdcore2_3750(11520, 1408), 3);
    add_background_object(create_fdcore1_3746(12152, 1696), 3);
    add_background_object(create_fdcore2_3750(12152, 1696), 3);
    add_background_object(create_fdcore3_3763(12152, 1696), 3);
    add_background_object(create_fdcore4_3747(12152, 1696), 3);
    add_background_object(create_fdcore5_3754(12216, 1760), 3);
    add_background_object(create_fdcore6_3752(12152, 1760), 3);
    add_background_object(create_fdcore7_3753(12152, 1696), 3);
    add_background_object(create_fdcoreback1_3738(12024, 1696), 3);
    add_background_object(create_fdcoreback2_3739(12080, 1696), 3);
    add_background_object(create_fdcorefloor1_3755(12024, 1664), 3);
    add_background_object(create_fdcorefloor2_3748(12088, 1632), 3);
    add_background_object(create_fdcorefloor3_3751(12024, 1632), 3);
    add_background_object(create_fdcorefloor4_3749(12120, 1632), 3);
    add_background_object(create_fdcorefloor5_3759(12184, 1632), 3);
    add_background_object(create_fdcorefloor6_3760(12184, 1664), 3);
    add_background_object(create_fdcorefloor7_3762(12152, 1664), 3);
    add_background_object(create_fdcorefloor8_3761(12152, 1632), 3);
    add_background_object(create_fdcorefloor9_3767(12216, 1664), 3);
    add_background_object(create_fdcoreloop1_3768(12024, 1696), 3);
    add_background_object(create_fdcoreloop2_3745(12024, 1696), 3);
    add_background_object(create_fdcoreloop3_3769(12152, 1696), 3);
    add_background_object(create_fdcoreloop4_3771(12024, 1696), 3);
    add_background_object(create_fdcoreloop5_3772(12024, 1696), 3);
    add_background_object(create_fdcoreslope1_3756(12024, 1824), 3);
    add_background_object(create_fdcoreslope2_3764(12120, 1824), 3);
    add_background_object(create_fdcoreslope3_3757(12024, 1824), 3);
    add_background_object(create_fdcoreslope4_3765(12120, 1824), 3);
    add_background_object(create_fdcoreslope5_3758(12216, 1824), 3);
    add_background_object(create_fdcoreslope6_3766(12216, 1824), 3);
    add_background_object(create_fdfloor1_3710(11960, 1632), 3);
    add_background_object(create_fdcore1_3746(128, 128), 3);
    add_background_object(create_fdcore1_3746(0, 256), 3);
    add_background_object(create_fdcorefloor3_3751(192, 384), 3);
    add_background_object(create_fdcorefloor3_3751(128, 384), 3);
    add_background_object(create_fdcorefloor3_3751(64, 384), 3);
    add_background_object(create_fdcorefloor3_3751(256, 384), 3);
    add_background_object(create_fdcorefloor3_3751(320, 384), 3);
    add_background_object(create_fdcore2_3750(128, 256), 3);
    add_background_object(create_fdcore2_3750(0, 128), 3);
    add_background_object(create_fdcorefloor3_3751(0, 384), 3);
    add_background_object(create_fdcore1_3746(256, 256), 3);
    add_background_object(create_fdcore2_3750(256, 128), 3);
    add_background_object(create_fdcore1_3746(0, 0), 3);
    add_background_object(create_fdcore2_3750(128, 0), 3);
    add_background_object(create_fdcore1_3746(256, 0), 3);
    add_background_object(create_fdcore1_3746(384, 128), 3);
    add_background_object(create_fdcorefloor3_3751(448, 384), 3);
    add_background_object(create_fdcorefloor3_3751(384, 384), 3);
    add_background_object(create_fdcorefloor3_3751(512, 384), 3);
    add_background_object(create_fdcorefloor3_3751(576, 384), 3);
    add_background_object(create_fdcore2_3750(384, 256), 3);
    add_background_object(create_fdcore1_3746(512, 256), 3);
    add_background_object(create_fdcore2_3750(512, 128), 3);
    add_background_object(create_fdcore2_3750(384, 0), 3);
    add_background_object(create_fdcore1_3746(512, 0), 3);
    add_background_object(create_fdcorefloor1_3755(384, 672), 3);
    add_background_object(create_fdcorefloor1_3755(448, 672), 3);
    add_background_object(create_fdcore1_3746(384, 704), 3);
    add_background_object(create_fdcorefloor3_3751(448, 960), 3);
    add_background_object(create_fdcorefloor3_3751(384, 960), 3);
    add_background_object(create_fdcorefloor3_3751(512, 960), 3);
    add_background_object(create_fdcorefloor3_3751(576, 960), 3);
    add_background_object(create_fdcore2_3750(384, 832), 3);
    add_background_object(create_fdcore1_3746(512, 832), 3);
    add_background_object(create_fdcore2_3750(512, 704), 3);
    add_background_object(create_fdcorefloor1_3755(512, 672), 3);
    add_background_object(create_fdcorefloor1_3755(576, 672), 3);
    add_background_object(create_fdcore1_3746(640, 128), 3);
    add_background_object(create_fdcorefloor3_3751(704, 384), 3);
    add_background_object(create_fdcorefloor3_3751(640, 384), 3);
    add_background_object(create_fdcorefloor3_3751(768, 384), 3);
    add_background_object(create_fdcorefloor3_3751(832, 384), 3);
    add_background_object(create_fdcore2_3750(640, 256), 3);
    add_background_object(create_fdcore1_3746(768, 256), 3);
    add_background_object(create_fdcore2_3750(768, 128), 3);
    add_background_object(create_fdcore2_3750(640, 0), 3);
    add_background_object(create_fdcore1_3746(768, 0), 3);
    add_background_object(create_fdcorefloor1_3755(640, 672), 3);
    add_background_object(create_fdcorefloor1_3755(704, 672), 3);
    add_background_object(create_fdcore1_3746(640, 704), 3);
    add_background_object(create_fdcorefloor3_3751(704, 960), 3);
    add_background_object(create_fdcorefloor3_3751(640, 960), 3);
    add_background_object(create_fdcorefloor3_3751(768, 960), 3);
    add_background_object(create_fdcorefloor3_3751(832, 960), 3);
    add_background_object(create_fdcore2_3750(640, 832), 3);
    add_background_object(create_fdcore1_3746(768, 832), 3);
    add_background_object(create_fdcore2_3750(768, 704), 3);
    add_background_object(create_fdcorefloor1_3755(768, 672), 3);
    add_background_object(create_fdcorefloor1_3755(832, 672), 3);
    add_background_object(create_fdcore1_3746(896, 128), 3);
    add_background_object(create_fdcorefloor3_3751(960, 384), 3);
    add_background_object(create_fdcorefloor3_3751(896, 384), 3);
    add_background_object(create_fdcorefloor3_3751(1024, 384), 3);
    add_background_object(create_fdcorefloor3_3751(1088, 384), 3);
    add_background_object(create_fdcore2_3750(896, 256), 3);
    add_background_object(create_fdcore1_3746(1024, 256), 3);
    add_background_object(create_fdcore2_3750(1024, 128), 3);
    add_background_object(create_fdcore2_3750(896, 0), 3);
    add_background_object(create_fdcore1_3746(1024, 0), 3);
    add_background_object(create_fdcorefloor1_3755(896, 672), 3);
    add_background_object(create_fdcorefloor1_3755(960, 672), 3);
    add_background_object(create_fdcore1_3746(896, 704), 3);
    add_background_object(create_fdcorefloor3_3751(960, 960), 3);
    add_background_object(create_fdcorefloor3_3751(896, 960), 3);
    add_background_object(create_fdcorefloor3_3751(1024, 960), 3);
    add_background_object(create_fdcorefloor3_3751(1088, 960), 3);
    add_background_object(create_fdcore2_3750(896, 832), 3);
    add_background_object(create_fdcore1_3746(1024, 832), 3);
    add_background_object(create_fdcore2_3750(1024, 704), 3);
    add_background_object(create_fdcorefloor1_3755(1024, 672), 3);
    add_background_object(create_fdcorefloor1_3755(1088, 672), 3);
    add_background_object(create_fdcore1_3746(1152, 128), 3);
    add_background_object(create_fdcorefloor3_3751(1216, 384), 3);
    add_background_object(create_fdcorefloor3_3751(1152, 384), 3);
    add_background_object(create_fdcorefloor3_3751(1280, 384), 3);
    add_background_object(create_fdcorefloor3_3751(1344, 384), 3);
    add_background_object(create_fdcore2_3750(1152, 256), 3);
    add_background_object(create_fdcore1_3746(1280, 256), 3);
    add_background_object(create_fdcore2_3750(1280, 128), 3);
    add_background_object(create_fdcore2_3750(1152, 0), 3);
    add_background_object(create_fdcore1_3746(1280, 0), 3);
    add_background_object(create_fdcorefloor1_3755(1152, 672), 3);
    add_background_object(create_fdcorefloor1_3755(1216, 672), 3);
    add_background_object(create_fdcore1_3746(1152, 704), 3);
    add_background_object(create_fdcorefloor3_3751(1216, 960), 3);
    add_background_object(create_fdcorefloor3_3751(1152, 960), 3);
    add_background_object(create_fdcorefloor3_3751(1280, 960), 3);
    add_background_object(create_fdcorefloor3_3751(1344, 960), 3);
    add_background_object(create_fdcore2_3750(1152, 832), 3);
    add_background_object(create_fdcore1_3746(1280, 832), 3);
    add_background_object(create_fdcore2_3750(1280, 704), 3);
    add_background_object(create_fdcorefloor1_3755(1280, 672), 3);
    add_background_object(create_fdcorefloor1_3755(1344, 672), 3);
    add_background_object(create_fdcore1_3746(1408, 128), 3);
    add_background_object(create_fdcorefloor3_3751(1472, 352), 3);
    add_background_object(create_fdcorefloor3_3751(1408, 384), 3);
    add_background_object(create_fdcorefloor3_3751(1536, 352), 3);
    add_background_object(create_fdcorefloor3_3751(1600, 384), 3);
    add_background_object(create_fdcore2_3750(1536, 128), 3);
    add_background_object(create_fdcore2_3750(1408, 0), 3);
    add_background_object(create_fdcore1_3746(1536, 0), 3);
    add_background_object(create_fdcorefloor1_3755(1408, 672), 3);
    add_background_object(create_fdcorefloor1_3755(1472, 672), 3);
    add_background_object(create_fdcore1_3746(1408, 704), 3);
    add_background_object(create_fdcorefloor3_3751(1472, 960), 3);
    add_background_object(create_fdcorefloor3_3751(1408, 960), 3);
    add_background_object(create_fdcorefloor3_3751(1536, 960), 3);
    add_background_object(create_fdcorefloor3_3751(1600, 960), 3);
    add_background_object(create_fdcore2_3750(1408, 832), 3);
    add_background_object(create_fdcore1_3746(1536, 832), 3);
    add_background_object(create_fdcore2_3750(1536, 704), 3);
    add_background_object(create_fdcorefloor1_3755(1536, 672), 3);
    add_background_object(create_fdcorefloor1_3755(1600, 672), 3);
    add_background_object(create_fdcore1_3746(1664, 128), 3);
    add_background_object(create_fdcorefloor3_3751(1728, 384), 3);
    add_background_object(create_fdcorefloor3_3751(1664, 384), 3);
    add_background_object(create_fdcorefloor3_3751(1792, 384), 3);
    add_background_object(create_fdcorefloor3_3751(1856, 384), 3);
    add_background_object(create_fdcore2_3750(1664, 256), 3);
    add_background_object(create_fdcore1_3746(1792, 256), 3);
    add_background_object(create_fdcore2_3750(1792, 128), 3);
    add_background_object(create_fdcore2_3750(1664, 0), 3);
    add_background_object(create_fdcore1_3746(1792, 0), 3);
    add_background_object(create_fdcorefloor1_3755(1664, 672), 3);
    add_background_object(create_fdcorefloor1_3755(1728, 672), 3);
    add_background_object(create_fdcore1_3746(1664, 704), 3);
    add_background_object(create_fdcorefloor3_3751(1728, 960), 3);
    add_background_object(create_fdcorefloor3_3751(1664, 960), 3);
    add_background_object(create_fdcorefloor3_3751(1792, 960), 3);
    add_background_object(create_fdcorefloor3_3751(1856, 960), 3);
    add_background_object(create_fdcore2_3750(1664, 832), 3);
    add_background_object(create_fdcore1_3746(1792, 832), 3);
    add_background_object(create_fdcore2_3750(1792, 704), 3);
    add_background_object(create_fdcorefloor1_3755(1792, 672), 3);
    add_background_object(create_fdcorefloor1_3755(1856, 672), 3);
    add_background_object(create_fdcore1_3746(1920, 128), 3);
    add_background_object(create_fdcorefloor3_3751(1984, 384), 3);
    add_background_object(create_fdcorefloor3_3751(1920, 384), 3);
    add_background_object(create_fdcorefloor3_3751(2048, 384), 3);
    add_background_object(create_fdcorefloor3_3751(2112, 384), 3);
    add_background_object(create_fdcore2_3750(1920, 256), 3);
    add_background_object(create_fdcore1_3746(2048, 256), 3);
    add_background_object(create_fdcore2_3750(2048, 128), 3);
    add_background_object(create_fdcore2_3750(1920, 0), 3);
    add_background_object(create_fdcore1_3746(2048, 0), 3);
    add_background_object(create_fdcorefloor1_3755(1920, 672), 3);
    add_background_object(create_fdcorefloor1_3755(1984, 672), 3);
    add_background_object(create_fdcore1_3746(1920, 704), 3);
    add_background_object(create_fdcorefloor3_3751(1984, 960), 3);
    add_background_object(create_fdcorefloor3_3751(1920, 960), 3);
    add_background_object(create_fdcorefloor3_3751(2048, 960), 3);
    add_background_object(create_fdcorefloor3_3751(2112, 960), 3);
    add_background_object(create_fdcore2_3750(1920, 832), 3);
    add_background_object(create_fdcore1_3746(2048, 832), 3);
    add_background_object(create_fdcore2_3750(2048, 704), 3);
    add_background_object(create_fdcorefloor1_3755(2048, 672), 3);
    add_background_object(create_fdcorefloor1_3755(2112, 672), 3);
    add_background_object(create_fdcore1_3746(2176, 128), 3);
    add_background_object(create_fdcorefloor3_3751(2240, 384), 3);
    add_background_object(create_fdcorefloor3_3751(2176, 384), 3);
    add_background_object(create_fdcorefloor3_3751(2304, 384), 3);
    add_background_object(create_fdcorefloor3_3751(2368, 384), 3);
    add_background_object(create_fdcore2_3750(2176, 256), 3);
    add_background_object(create_fdcore1_3746(2304, 256), 3);
    add_background_object(create_fdcore2_3750(2304, 128), 3);
    add_background_object(create_fdcore2_3750(2176, 0), 3);
    add_background_object(create_fdcore1_3746(2304, 0), 3);
    add_background_object(create_fdcore1_3746(2432, 128), 3);
    add_background_object(create_fdcorefloor3_3751(2496, 384), 3);
    add_background_object(create_fdcorefloor3_3751(2432, 384), 3);
    add_background_object(create_fdcorefloor3_3751(2560, 384), 3);
    add_background_object(create_fdcorefloor3_3751(2624, 384), 3);
    add_background_object(create_fdcore2_3750(2432, 256), 3);
    add_background_object(create_fdcore1_3746(2560, 256), 3);
    add_background_object(create_fdcore2_3750(2560, 128), 3);
    add_background_object(create_fdcore2_3750(2432, 0), 3);
    add_background_object(create_fdcore1_3746(2560, 0), 3);
    add_background_object(create_fdcore1_3746(2688, 128), 3);
    add_background_object(create_fdcorefloor3_3751(2752, 384), 3);
    add_background_object(create_fdcorefloor3_3751(2688, 384), 3);
    add_background_object(create_fdcorefloor3_3751(2816, 384), 3);
    add_background_object(create_fdcorefloor3_3751(2880, 384), 3);
    add_background_object(create_fdcore2_3750(2688, 256), 3);
    add_background_object(create_fdcore1_3746(2816, 256), 3);
    add_background_object(create_fdcore2_3750(2816, 128), 3);
    add_background_object(create_fdcore2_3750(2688, 0), 3);
    add_background_object(create_fdcore1_3746(2816, 0), 3);
    add_background_object(create_fdcorefloor1_3755(2176, 672), 3);
    add_background_object(create_fdcorefloor1_3755(2240, 672), 3);
    add_background_object(create_fdcore1_3746(2176, 704), 3);
    add_background_object(create_fdcorefloor3_3751(2240, 960), 3);
    add_background_object(create_fdcorefloor3_3751(2176, 960), 3);
    add_background_object(create_fdcorefloor3_3751(2304, 960), 3);
    add_background_object(create_fdcorefloor3_3751(2368, 960), 3);
    add_background_object(create_fdcore2_3750(2176, 832), 3);
    add_background_object(create_fdcore1_3746(2304, 832), 3);
    add_background_object(create_fdcore2_3750(2304, 704), 3);
    add_background_object(create_fdcorefloor1_3755(2304, 672), 3);
    add_background_object(create_fdcorefloor1_3755(2368, 672), 3);
    add_background_object(create_fdcorefloor1_3755(2432, 672), 3);
    add_background_object(create_fdcorefloor1_3755(2496, 672), 3);
    add_background_object(create_fdcore1_3746(2432, 704), 3);
    add_background_object(create_fdcorefloor3_3751(2496, 960), 3);
    add_background_object(create_fdcorefloor3_3751(2432, 960), 3);
    add_background_object(create_fdcorefloor3_3751(2560, 960), 3);
    add_background_object(create_fdcorefloor3_3751(2624, 960), 3);
    add_background_object(create_fdcore2_3750(2432, 832), 3);
    add_background_object(create_fdcore1_3746(2560, 832), 3);
    add_background_object(create_fdcore2_3750(2560, 704), 3);
    add_background_object(create_fdcorefloor1_3755(2560, 672), 3);
    add_background_object(create_fdcorefloor1_3755(2624, 672), 3);
    add_background_object(create_fdcorefloor1_3755(2688, 672), 3);
    add_background_object(create_fdcorefloor1_3755(2752, 672), 3);
    add_background_object(create_fdcore1_3746(2688, 704), 3);
    add_background_object(create_fdcorefloor3_3751(2752, 960), 3);
    add_background_object(create_fdcorefloor3_3751(2688, 960), 3);
    add_background_object(create_fdcorefloor3_3751(2816, 960), 3);
    add_background_object(create_fdcorefloor3_3751(2880, 960), 3);
    add_background_object(create_fdcore2_3750(2688, 832), 3);
    add_background_object(create_fdcore1_3746(2816, 832), 3);
    add_background_object(create_fdcore2_3750(2816, 704), 3);
    add_background_object(create_fdcorefloor1_3755(2816, 672), 3);
    add_background_object(create_fdcorefloor1_3755(2880, 672), 3);
    add_background_object(create_fdcore1_3746(2944, 128), 3);
    add_background_object(create_fdcorefloor3_3751(3008, 384), 3);
    add_background_object(create_fdcorefloor3_3751(2944, 384), 3);
    add_background_object(create_fdcorefloor3_3751(3072, 384), 3);
    add_background_object(create_fdcorefloor3_3751(3136, 384), 3);
    add_background_object(create_fdcore2_3750(2944, 256), 3);
    add_background_object(create_fdcore1_3746(3072, 256), 3);
    add_background_object(create_fdcore2_3750(3072, 128), 3);
    add_background_object(create_fdcore2_3750(2944, 0), 3);
    add_background_object(create_fdcore1_3746(3072, 0), 3);
    add_background_object(create_fdcore1_3746(3200, 128), 3);
    add_background_object(create_fdcorefloor3_3751(3264, 384), 3);
    add_background_object(create_fdcorefloor3_3751(3200, 384), 3);
    add_background_object(create_fdcorefloor3_3751(3328, 384), 3);
    add_background_object(create_fdcorefloor3_3751(3392, 384), 3);
    add_background_object(create_fdcore2_3750(3200, 256), 3);
    add_background_object(create_fdcore1_3746(3328, 256), 3);
    add_background_object(create_fdcore2_3750(3328, 128), 3);
    add_background_object(create_fdcore2_3750(3200, 0), 3);
    add_background_object(create_fdcore1_3746(3328, 0), 3);
    add_background_object(create_fdcore1_3746(3456, 128), 3);
    add_background_object(create_fdcorefloor3_3751(3520, 384), 3);
    add_background_object(create_fdcorefloor3_3751(3456, 384), 3);
    add_background_object(create_fdcorefloor3_3751(3584, 384), 3);
    add_background_object(create_fdcorefloor3_3751(3648, 384), 3);
    add_background_object(create_fdcore2_3750(3456, 256), 3);
    add_background_object(create_fdcore1_3746(3584, 256), 3);
    add_background_object(create_fdcore2_3750(3584, 128), 3);
    add_background_object(create_fdcore2_3750(3456, 0), 3);
    add_background_object(create_fdcore1_3746(3584, 0), 3);
    add_background_object(create_fdcorefloor1_3755(2944, 672), 3);
    add_background_object(create_fdcorefloor1_3755(3008, 672), 3);
    add_background_object(create_fdcore1_3746(2944, 704), 3);
    add_background_object(create_fdcorefloor3_3751(3008, 960), 3);
    add_background_object(create_fdcorefloor3_3751(2944, 960), 3);
    add_background_object(create_fdcorefloor3_3751(3072, 960), 3);
    add_background_object(create_fdcorefloor3_3751(3136, 960), 3);
    add_background_object(create_fdcore2_3750(2944, 832), 3);
    add_background_object(create_fdcore1_3746(3072, 832), 3);
    add_background_object(create_fdcore2_3750(3072, 704), 3);
    add_background_object(create_fdcorefloor1_3755(3072, 672), 3);
    add_background_object(create_fdcorefloor1_3755(3136, 672), 3);
    add_background_object(create_fdcorefloor1_3755(3200, 672), 3);
    add_background_object(create_fdcorefloor1_3755(3264, 672), 3);
    add_background_object(create_fdcore1_3746(3200, 704), 3);
    add_background_object(create_fdcorefloor3_3751(3264, 960), 3);
    add_background_object(create_fdcorefloor3_3751(3200, 960), 3);
    add_background_object(create_fdcorefloor3_3751(3328, 960), 3);
    add_background_object(create_fdcorefloor3_3751(3392, 960), 3);
    add_background_object(create_fdcore2_3750(3200, 832), 3);
    add_background_object(create_fdcore1_3746(3328, 832), 3);
    add_background_object(create_fdcore2_3750(3328, 704), 3);
    add_background_object(create_fdcorefloor1_3755(3328, 672), 3);
    add_background_object(create_fdcorefloor1_3755(3392, 672), 3);
    add_background_object(create_fdcorefloor1_3755(3456, 672), 3);
    add_background_object(create_fdcorefloor1_3755(3520, 672), 3);
    add_background_object(create_fdcore1_3746(3456, 704), 3);
    add_background_object(create_fdcorefloor3_3751(3520, 960), 3);
    add_background_object(create_fdcorefloor3_3751(3456, 960), 3);
    add_background_object(create_fdcorefloor3_3751(3584, 960), 3);
    add_background_object(create_fdcorefloor3_3751(3648, 960), 3);
    add_background_object(create_fdcore2_3750(3456, 832), 3);
    add_background_object(create_fdcore1_3746(3584, 832), 3);
    add_background_object(create_fdcore2_3750(3584, 704), 3);
    add_background_object(create_fdcorefloor1_3755(3584, 672), 3);
    add_background_object(create_fdcorefloor1_3755(3648, 672), 3);
    add_background_object(create_fdcore1_3746(3712, 128), 3);
    add_background_object(create_fdcorefloor3_3751(3776, 384), 3);
    add_background_object(create_fdcorefloor3_3751(3712, 384), 3);
    add_background_object(create_fdcorefloor3_3751(3840, 384), 3);
    add_background_object(create_fdcorefloor3_3751(3904, 384), 3);
    add_background_object(create_fdcore2_3750(3712, 256), 3);
    add_background_object(create_fdcore1_3746(3840, 256), 3);
    add_background_object(create_fdcore2_3750(3840, 128), 3);
    add_background_object(create_fdcore2_3750(3712, 0), 3);
    add_background_object(create_fdcore1_3746(3840, 0), 3);
    add_background_object(create_fdcore1_3746(3968, 128), 3);
    add_background_object(create_fdcorefloor3_3751(4032, 384), 3);
    add_background_object(create_fdcorefloor3_3751(3968, 384), 3);
    add_background_object(create_fdcorefloor3_3751(4096, 384), 3);
    add_background_object(create_fdcorefloor3_3751(4160, 384), 3);
    add_background_object(create_fdcore2_3750(3968, 256), 3);
    add_background_object(create_fdcore1_3746(4096, 256), 3);
    add_background_object(create_fdcore2_3750(4096, 128), 3);
    add_background_object(create_fdcore2_3750(3968, 0), 3);
    add_background_object(create_fdcore1_3746(4096, 0), 3);
    add_background_object(create_fdcore1_3746(4224, 128), 3);
    add_background_object(create_fdcorefloor3_3751(4224, 384), 3);
    add_background_object(create_fdcore2_3750(4224, 256), 3);
    add_background_object(create_fdcore1_3746(4352, 256), 3);
    add_background_object(create_fdcore2_3750(4352, 128), 3);
    add_background_object(create_fdcore2_3750(4224, 0), 3);
    add_background_object(create_fdcore1_3746(4352, 0), 3);
    add_background_object(create_fdcorefloor1_3755(3712, 672), 3);
    add_background_object(create_fdcorefloor1_3755(3776, 672), 3);
    add_background_object(create_fdcore1_3746(3712, 704), 3);
    add_background_object(create_fdcorefloor3_3751(3776, 960), 3);
    add_background_object(create_fdcorefloor3_3751(3712, 960), 3);
    add_background_object(create_fdcorefloor3_3751(3840, 960), 3);
    add_background_object(create_fdcorefloor3_3751(3904, 960), 3);
    add_background_object(create_fdcore2_3750(3712, 832), 3);
    add_background_object(create_fdcore1_3746(3840, 832), 3);
    add_background_object(create_fdcore2_3750(3840, 704), 3);
    add_background_object(create_fdcorefloor1_3755(3840, 672), 3);
    add_background_object(create_fdcorefloor1_3755(3904, 672), 3);
    add_background_object(create_fdcorefloor1_3755(3968, 672), 3);
    add_background_object(create_fdcorefloor1_3755(4032, 672), 3);
    add_background_object(create_fdcore1_3746(3968, 704), 3);
    add_background_object(create_fdcorefloor3_3751(4032, 960), 3);
    add_background_object(create_fdcorefloor3_3751(3968, 960), 3);
    add_background_object(create_fdcorefloor3_3751(4096, 960), 3);
    add_background_object(create_fdcorefloor3_3751(4160, 960), 3);
    add_background_object(create_fdcore2_3750(3968, 832), 3);
    add_background_object(create_fdcore1_3746(4096, 832), 3);
    add_background_object(create_fdcore2_3750(4096, 704), 3);
    add_background_object(create_fdcorefloor1_3755(4096, 608), 3);
    add_background_object(create_fdcorefloor1_3755(4160, 672), 3);
    add_background_object(create_fdcorefloor1_3755(4224, 672), 3);
    add_background_object(create_fdcorefloor1_3755(4288, 672), 3);
    add_background_object(create_fdcore1_3746(4224, 704), 3);
    add_background_object(create_fdcorefloor3_3751(4288, 960), 3);
    add_background_object(create_fdcorefloor3_3751(4224, 960), 3);
    add_background_object(create_fdcorefloor3_3751(4352, 960), 3);
    add_background_object(create_fdcorefloor3_3751(4416, 960), 3);
    add_background_object(create_fdcore2_3750(4224, 832), 3);
    add_background_object(create_fdcore1_3746(4352, 832), 3);
    add_background_object(create_fdcore2_3750(4352, 704), 3);
    add_background_object(create_fdcorefloor1_3755(4352, 672), 3);
    add_background_object(create_fdcorefloor1_3755(4416, 672), 3);
    add_background_object(create_fdcorefloor1_3755(4480, 672), 3);
    add_background_object(create_fdcorefloor1_3755(4544, 672), 3);
    add_background_object(create_fdcore1_3746(4480, 704), 3);
    add_background_object(create_fdcorefloor3_3751(4544, 960), 3);
    add_background_object(create_fdcorefloor3_3751(4480, 960), 3);
    add_background_object(create_fdcorefloor3_3751(4608, 960), 3);
    add_background_object(create_fdcorefloor3_3751(4672, 960), 3);
    add_background_object(create_fdcore2_3750(4480, 832), 3);
    add_background_object(create_fdcore1_3746(4608, 768), 3);
    add_background_object(create_fdcore2_3750(4608, 640), 3);
    add_background_object(create_fdcorefloor1_3755(4608, 608), 3);
    add_background_object(create_fdcorefloor1_3755(4672, 608), 3);
    add_background_object(create_fdcorefloor1_3755(4736, 608), 3);
    add_background_object(create_fdcorefloor1_3755(4800, 608), 3);
    add_background_object(create_fdcore1_3746(4736, 640), 3);
    add_background_object(create_fdcorefloor3_3751(4800, 960), 3);
    add_background_object(create_fdcorefloor3_3751(4736, 960), 3);
    add_background_object(create_fdcorefloor3_3751(4864, 960), 3);
    add_background_object(create_fdcorefloor3_3751(4928, 960), 3);
    add_background_object(create_fdcore2_3750(4736, 768), 3);
    add_background_object(create_fdcore1_3746(4864, 832), 3);
    add_background_object(create_fdcore2_3750(4864, 704), 3);
    add_background_object(create_fdcorefloor1_3755(4864, 672), 3);
    add_background_object(create_fdcorefloor1_3755(4928, 672), 3);
    add_background_object(create_fdcorefloor1_3755(4992, 672), 3);
    add_background_object(create_fdcorefloor1_3755(5056, 672), 3);
    add_background_object(create_fdcore1_3746(4992, 704), 3);
    add_background_object(create_fdcorefloor3_3751(5056, 960), 3);
    add_background_object(create_fdcorefloor3_3751(4992, 960), 3);
    add_background_object(create_fdcorefloor3_3751(5120, 960), 3);
    add_background_object(create_fdcorefloor3_3751(5184, 960), 3);
    add_background_object(create_fdcore2_3750(4992, 832), 3);
    add_background_object(create_fdcore1_3746(5120, 832), 3);
    add_background_object(create_fdcore2_3750(5120, 704), 3);
    add_background_object(create_fdcorefloor1_3755(5120, 672), 3);
    add_background_object(create_fdcorefloor1_3755(5184, 672), 3);
    add_background_object(create_fdcorefloor1_3755(5248, 672), 3);
    add_background_object(create_fdcorefloor1_3755(5312, 672), 3);
    add_background_object(create_fdcore1_3746(5248, 704), 3);
    add_background_object(create_fdcorefloor3_3751(5312, 960), 3);
    add_background_object(create_fdcorefloor3_3751(5248, 960), 3);
    add_background_object(create_fdcorefloor3_3751(5376, 960), 3);
    add_background_object(create_fdcorefloor3_3751(5440, 960), 3);
    add_background_object(create_fdcore2_3750(5248, 832), 3);
    add_background_object(create_fdcore1_3746(5376, 832), 3);
    add_background_object(create_fdcore2_3750(5376, 704), 3);
    add_background_object(create_fdcorefloor1_3755(5376, 672), 3);
    add_background_object(create_fdcorefloor1_3755(5440, 672), 3);
    add_background_object(create_fdcorefloor1_3755(5504, 672), 3);
    add_background_object(create_fdcorefloor1_3755(5568, 672), 3);
    add_background_object(create_fdcore1_3746(5504, 704), 3);
    add_background_object(create_fdcorefloor3_3751(5568, 960), 3);
    add_background_object(create_fdcorefloor3_3751(5504, 960), 3);
    add_background_object(create_fdcorefloor3_3751(5632, 960), 3);
    add_background_object(create_fdcorefloor3_3751(5696, 960), 3);
    add_background_object(create_fdcore2_3750(5504, 832), 3);
    add_background_object(create_fdcore1_3746(5632, 832), 3);
    add_background_object(create_fdcore2_3750(5632, 704), 3);
    add_background_object(create_fdcorefloor1_3755(5632, 672), 3);
    add_background_object(create_fdcorefloor1_3755(5696, 672), 3);
    add_background_object(create_fdcorefloor1_3755(5760, 608), 3);
    add_background_object(create_fdcorefloor1_3755(5824, 608), 3);
    add_background_object(create_fdcore1_3746(5760, 640), 3);
    add_background_object(create_fdcorefloor3_3751(5824, 960), 3);
    add_background_object(create_fdcorefloor3_3751(5760, 960), 3);
    add_background_object(create_fdcorefloor3_3751(5888, 960), 3);
    add_background_object(create_fdcorefloor3_3751(5952, 960), 3);
    add_background_object(create_fdcore2_3750(5760, 768), 3);
    add_background_object(create_fdcore1_3746(5888, 832), 3);
    add_background_object(create_fdcore2_3750(5888, 704), 3);
    add_background_object(create_fdcorefloor1_3755(5888, 672), 3);
    add_background_object(create_fdcorefloor1_3755(5952, 672), 3);
    add_background_object(create_fdcorefloor1_3755(6016, 672), 3);
    add_background_object(create_fdcorefloor1_3755(6080, 672), 3);
    add_background_object(create_fdcore1_3746(6016, 704), 3);
    add_background_object(create_fdcorefloor3_3751(6080, 960), 3);
    add_background_object(create_fdcorefloor3_3751(6016, 960), 3);
    add_background_object(create_fdcorefloor3_3751(6144, 960), 3);
    add_background_object(create_fdcorefloor3_3751(6208, 960), 3);
    add_background_object(create_fdcore2_3750(6016, 832), 3);
    add_background_object(create_fdcore1_3746(6144, 832), 3);
    add_background_object(create_fdcore2_3750(6144, 704), 3);
    add_background_object(create_fdcorefloor1_3755(6144, 672), 3);
    add_background_object(create_fdcorefloor1_3755(6208, 672), 3);
    add_background_object(create_fdcorefloor1_3755(6272, 672), 3);
    add_background_object(create_fdcorefloor1_3755(6336, 672), 3);
    add_background_object(create_fdcore1_3746(6272, 704), 3);
    add_background_object(create_fdcorefloor3_3751(6336, 960), 3);
    add_background_object(create_fdcorefloor3_3751(6272, 960), 3);
    add_background_object(create_fdcorefloor3_3751(6400, 960), 3);
    add_background_object(create_fdcorefloor3_3751(6464, 960), 3);
    add_background_object(create_fdcore2_3750(6272, 832), 3);
    add_background_object(create_fdcore1_3746(6400, 832), 3);
    add_background_object(create_fdcore2_3750(6400, 704), 3);
    add_background_object(create_fdcorefloor1_3755(6400, 672), 3);
    add_background_object(create_fdcorefloor1_3755(6464, 672), 3);
    add_background_object(create_fdcorefloor1_3755(6528, 672), 3);
    add_background_object(create_fdcorefloor1_3755(6592, 672), 3);
    add_background_object(create_fdcore1_3746(6528, 704), 3);
    add_background_object(create_fdcorefloor3_3751(6592, 960), 3);
    add_background_object(create_fdcorefloor3_3751(6528, 960), 3);
    add_background_object(create_fdcorefloor3_3751(6656, 960), 3);
    add_background_object(create_fdcorefloor3_3751(6720, 960), 3);
    add_background_object(create_fdcore2_3750(6528, 832), 3);
    add_background_object(create_fdcore1_3746(6656, 832), 3);
    add_background_object(create_fdcore2_3750(6656, 704), 3);
    add_background_object(create_fdcorefloor1_3755(6656, 672), 3);
    add_background_object(create_fdcorefloor1_3755(6720, 672), 3);
    add_background_object(create_fdcorefloor1_3755(6784, 672), 3);
    add_background_object(create_fdcorefloor1_3755(6848, 672), 3);
    add_background_object(create_fdcore1_3746(6784, 704), 3);
    add_background_object(create_fdcorefloor3_3751(6848, 960), 3);
    add_background_object(create_fdcorefloor3_3751(6784, 960), 3);
    add_background_object(create_fdcorefloor3_3751(6912, 960), 3);
    add_background_object(create_fdcorefloor3_3751(6976, 960), 3);
    add_background_object(create_fdcore2_3750(6784, 832), 3);
    add_background_object(create_fdcore1_3746(6912, 832), 3);
    add_background_object(create_fdcore2_3750(6912, 704), 3);
    add_background_object(create_fdcorefloor1_3755(6912, 672), 3);
    add_background_object(create_fdcorefloor1_3755(6976, 672), 3);
    add_background_object(create_fdcore1_3746(4480, 128), 3);
    add_background_object(create_fdcorefloor3_3751(4544, 384), 3);
    add_background_object(create_fdcorefloor3_3751(4480, 384), 3);
    add_background_object(create_fdcorefloor3_3751(4608, 384), 3);
    add_background_object(create_fdcorefloor3_3751(4672, 384), 3);
    add_background_object(create_fdcore2_3750(4480, 256), 3);
    add_background_object(create_fdcore1_3746(4608, 256), 3);
    add_background_object(create_fdcore2_3750(4608, 128), 3);
    add_background_object(create_fdcore2_3750(4480, 0), 3);
    add_background_object(create_fdcore1_3746(4608, 0), 3);
    add_background_object(create_fdcore1_3746(4736, 128), 3);
    add_background_object(create_fdcorefloor3_3751(4800, 384), 3);
    add_background_object(create_fdcorefloor3_3751(4736, 384), 3);
    add_background_object(create_fdcorefloor3_3751(4864, 384), 3);
    add_background_object(create_fdcorefloor3_3751(4928, 384), 3);
    add_background_object(create_fdcore2_3750(4736, 256), 3);
    add_background_object(create_fdcore1_3746(4864, 256), 3);
    add_background_object(create_fdcore2_3750(4864, 128), 3);
    add_background_object(create_fdcore2_3750(4736, 0), 3);
    add_background_object(create_fdcore1_3746(4864, 0), 3);
    add_background_object(create_fdcore1_3746(4992, 128), 3);
    add_background_object(create_fdcorefloor3_3751(5056, 384), 3);
    add_background_object(create_fdcorefloor3_3751(4992, 384), 3);
    add_background_object(create_fdcorefloor3_3751(5120, 384), 3);
    add_background_object(create_fdcorefloor3_3751(5184, 384), 3);
    add_background_object(create_fdcore2_3750(4992, 256), 3);
    add_background_object(create_fdcore1_3746(5120, 256), 3);
    add_background_object(create_fdcore2_3750(5120, 128), 3);
    add_background_object(create_fdcore2_3750(4992, 0), 3);
    add_background_object(create_fdcore1_3746(5120, 0), 3);
    add_background_object(create_fdcore1_3746(5248, 128), 3);
    add_background_object(create_fdcorefloor3_3751(5312, 384), 3);
    add_background_object(create_fdcorefloor3_3751(5248, 384), 3);
    add_background_object(create_fdcorefloor3_3751(5376, 384), 3);
    add_background_object(create_fdcorefloor3_3751(5440, 384), 3);
    add_background_object(create_fdcore2_3750(5248, 256), 3);
    add_background_object(create_fdcore1_3746(5376, 256), 3);
    add_background_object(create_fdcore2_3750(5376, 128), 3);
    add_background_object(create_fdcore2_3750(5248, 0), 3);
    add_background_object(create_fdcore1_3746(5376, 0), 3);
    add_background_object(create_fdcore1_3746(5504, 128), 3);
    add_background_object(create_fdcorefloor3_3751(5568, 384), 3);
    add_background_object(create_fdcorefloor3_3751(5504, 384), 3);
    add_background_object(create_fdcorefloor3_3751(5632, 384), 3);
    add_background_object(create_fdcorefloor3_3751(5696, 384), 3);
    add_background_object(create_fdcore2_3750(5504, 256), 3);
    add_background_object(create_fdcore1_3746(5632, 256), 3);
    add_background_object(create_fdcore2_3750(5632, 128), 3);
    add_background_object(create_fdcore2_3750(5504, 0), 3);
    add_background_object(create_fdcore1_3746(5632, 0), 3);
    add_background_object(create_fdcore1_3746(5760, 128), 3);
    add_background_object(create_fdcorefloor3_3751(5824, 384), 3);
    add_background_object(create_fdcorefloor3_3751(5760, 384), 3);
    add_background_object(create_fdcorefloor3_3751(5888, 384), 3);
    add_background_object(create_fdcorefloor3_3751(5952, 384), 3);
    add_background_object(create_fdcore2_3750(5760, 256), 3);
    add_background_object(create_fdcore1_3746(5888, 256), 3);
    add_background_object(create_fdcore2_3750(5888, 128), 3);
    add_background_object(create_fdcore2_3750(5760, 0), 3);
    add_background_object(create_fdcore1_3746(5888, 0), 3);
    add_background_object(create_fdcore1_3746(6016, 128), 3);
    add_background_object(create_fdcorefloor3_3751(6080, 384), 3);
    add_background_object(create_fdcorefloor3_3751(6016, 384), 3);
    add_background_object(create_fdcorefloor3_3751(6144, 384), 3);
    add_background_object(create_fdcorefloor3_3751(6208, 384), 3);
    add_background_object(create_fdcore2_3750(6016, 256), 3);
    add_background_object(create_fdcore1_3746(6144, 256), 3);
    add_background_object(create_fdcore2_3750(6144, 128), 3);
    add_background_object(create_fdcore2_3750(6016, 0), 3);
    add_background_object(create_fdcore1_3746(6144, 0), 3);
    add_background_object(create_fdcore1_3746(6272, 128), 3);
    add_background_object(create_fdcorefloor3_3751(6336, 384), 3);
    add_background_object(create_fdcorefloor3_3751(6272, 384), 3);
    add_background_object(create_fdcorefloor3_3751(6400, 384), 3);
    add_background_object(create_fdcorefloor3_3751(6464, 384), 3);
    add_background_object(create_fdcore2_3750(6272, 256), 3);
    add_background_object(create_fdcore1_3746(6400, 256), 3);
    add_background_object(create_fdcore2_3750(6400, 128), 3);
    add_background_object(create_fdcore2_3750(6272, 0), 3);
    add_background_object(create_fdcore1_3746(6400, 0), 3);
    add_background_object(create_fdcore1_3746(6528, 128), 3);
    add_background_object(create_fdcorefloor3_3751(6592, 384), 3);
    add_background_object(create_fdcorefloor3_3751(6528, 384), 3);
    add_background_object(create_fdcorefloor3_3751(6656, 384), 3);
    add_background_object(create_fdcorefloor3_3751(6720, 384), 3);
    add_background_object(create_fdcore2_3750(6528, 256), 3);
    add_background_object(create_fdcore1_3746(6656, 256), 3);
    add_background_object(create_fdcore2_3750(6656, 128), 3);
    add_background_object(create_fdcore2_3750(6528, 0), 3);
    add_background_object(create_fdcore1_3746(6656, 0), 3);
    add_background_object(create_fdcore1_3746(6784, 128), 3);
    add_background_object(create_fdcorefloor3_3751(6848, 384), 3);
    add_background_object(create_fdcorefloor3_3751(6784, 384), 3);
    add_background_object(create_fdcorefloor3_3751(6912, 384), 3);
    add_background_object(create_fdcorefloor3_3751(6976, 384), 3);
    add_background_object(create_fdcore2_3750(6784, 256), 3);
    add_background_object(create_fdcore1_3746(6912, 256), 3);
    add_background_object(create_fdcore2_3750(6912, 128), 3);
    add_background_object(create_fdcore2_3750(6784, 0), 3);
    add_background_object(create_fdcore1_3746(6912, 0), 3);
    add_background_object(create_fdcorefloor1_3755(7040, 672), 3);
    add_background_object(create_fdcorefloor1_3755(7104, 672), 3);
    add_background_object(create_fdcore1_3746(7040, 704), 3);
    add_background_object(create_fdcorefloor3_3751(7104, 960), 3);
    add_background_object(create_fdcorefloor3_3751(7040, 960), 3);
    add_background_object(create_fdcorefloor3_3751(7168, 960), 3);
    add_background_object(create_fdcorefloor3_3751(7232, 960), 3);
    add_background_object(create_fdcore2_3750(7040, 832), 3);
    add_background_object(create_fdcore1_3746(7168, 832), 3);
    add_background_object(create_fdcore2_3750(7168, 704), 3);
    add_background_object(create_fdcorefloor1_3755(7168, 672), 3);
    add_background_object(create_fdcorefloor1_3755(7232, 672), 3);
    add_background_object(create_fdcorefloor1_3755(7296, 672), 3);
    add_background_object(create_fdcorefloor1_3755(7360, 672), 3);
    add_background_object(create_fdcore1_3746(7296, 704), 3);
    add_background_object(create_fdcorefloor3_3751(7360, 960), 3);
    add_background_object(create_fdcorefloor3_3751(7296, 960), 3);
    add_background_object(create_fdcorefloor3_3751(7424, 960), 3);
    add_background_object(create_fdcorefloor3_3751(7488, 960), 3);
    add_background_object(create_fdcore2_3750(7296, 832), 3);
    add_background_object(create_fdcore1_3746(7424, 832), 3);
    add_background_object(create_fdcore2_3750(7424, 704), 3);
    add_background_object(create_fdcorefloor1_3755(7424, 672), 3);
    add_background_object(create_fdcorefloor1_3755(7488, 672), 3);
    add_background_object(create_fdcorefloor1_3755(7552, 544), 3);
    add_background_object(create_fdcorefloor1_3755(7616, 544), 3);
    add_background_object(create_fdcore1_3746(7552, 704), 3);
    add_background_object(create_fdcorefloor3_3751(7616, 960), 3);
    add_background_object(create_fdcorefloor3_3751(7552, 960), 3);
    add_background_object(create_fdcorefloor3_3751(7680, 960), 3);
    add_background_object(create_fdcorefloor3_3751(7744, 960), 3);
    add_background_object(create_fdcore2_3750(7552, 832), 3);
    add_background_object(create_fdcore1_3746(7680, 832), 3);
    add_background_object(create_fdcore2_3750(7680, 704), 3);
    add_background_object(create_fdcorefloor1_3755(7680, 672), 3);
    add_background_object(create_fdcorefloor1_3755(7744, 672), 3);
    add_background_object(create_fdcorefloor1_3755(7808, 672), 3);
    add_background_object(create_fdcorefloor1_3755(7872, 672), 3);
    add_background_object(create_fdcore1_3746(7808, 704), 3);
    add_background_object(create_fdcorefloor3_3751(7872, 960), 3);
    add_background_object(create_fdcorefloor3_3751(7808, 960), 3);
    add_background_object(create_fdcorefloor3_3751(7936, 960), 3);
    add_background_object(create_fdcorefloor3_3751(8000, 960), 3);
    add_background_object(create_fdcore2_3750(7808, 832), 3);
    add_background_object(create_fdcore1_3746(7936, 832), 3);
    add_background_object(create_fdcore2_3750(7936, 704), 3);
    add_background_object(create_fdcorefloor1_3755(7936, 672), 3);
    add_background_object(create_fdcorefloor1_3755(8000, 672), 3);
    add_background_object(create_fdcorefloor1_3755(8064, 672), 3);
    add_background_object(create_fdcorefloor1_3755(8128, 672), 3);
    add_background_object(create_fdcore1_3746(8064, 704), 3);
    add_background_object(create_fdcorefloor3_3751(8128, 960), 3);
    add_background_object(create_fdcorefloor3_3751(8064, 960), 3);
    add_background_object(create_fdcorefloor3_3751(8192, 960), 3);
    add_background_object(create_fdcorefloor3_3751(8256, 960), 3);
    add_background_object(create_fdcore2_3750(8064, 832), 3);
    add_background_object(create_fdcore1_3746(8192, 832), 3);
    add_background_object(create_fdcore2_3750(8192, 704), 3);
    add_background_object(create_fdcorefloor1_3755(8192, 672), 3);
    add_background_object(create_fdcorefloor1_3755(8256, 672), 3);
    add_background_object(create_fdcorefloor1_3755(8320, 672), 3);
    add_background_object(create_fdcorefloor1_3755(8384, 672), 3);
    add_background_object(create_fdcore1_3746(8320, 704), 3);
    add_background_object(create_fdcorefloor3_3751(8384, 960), 3);
    add_background_object(create_fdcorefloor3_3751(8320, 960), 3);
    add_background_object(create_fdcorefloor3_3751(8448, 960), 3);
    add_background_object(create_fdcorefloor3_3751(8512, 960), 3);
    add_background_object(create_fdcore2_3750(8320, 832), 3);
    add_background_object(create_fdcore1_3746(8448, 832), 3);
    add_background_object(create_fdcore2_3750(8448, 704), 3);
    add_background_object(create_fdcorefloor1_3755(8448, 608), 3);
    add_background_object(create_fdcorefloor1_3755(8512, 608), 3);
    add_background_object(create_fdcore1_3746(7040, 128), 3);
    add_background_object(create_fdcorefloor3_3751(7104, 384), 3);
    add_background_object(create_fdcorefloor3_3751(7040, 384), 3);
    add_background_object(create_fdcorefloor3_3751(7168, 384), 3);
    add_background_object(create_fdcorefloor3_3751(7232, 384), 3);
    add_background_object(create_fdcore2_3750(7040, 256), 3);
    add_background_object(create_fdcore1_3746(7168, 256), 3);
    add_background_object(create_fdcore2_3750(7168, 128), 3);
    add_background_object(create_fdcore2_3750(7040, 0), 3);
    add_background_object(create_fdcore1_3746(7168, 0), 3);
    add_background_object(create_fdcore1_3746(7296, 128), 3);
    add_background_object(create_fdcorefloor3_3751(7360, 384), 3);
    add_background_object(create_fdcorefloor3_3751(7296, 384), 3);
    add_background_object(create_fdcorefloor3_3751(7424, 352), 3);
    add_background_object(create_fdcorefloor3_3751(7488, 352), 3);
    add_background_object(create_fdcore2_3750(7424, 128), 3);
    add_background_object(create_fdcore2_3750(7296, 0), 3);
    add_background_object(create_fdcore1_3746(7424, 0), 3);
    add_background_object(create_fdcore1_3746(7552, 128), 3);
    add_background_object(create_fdcorefloor3_3751(7648, 384), 3);
    add_background_object(create_fdcorefloor3_3751(7712, 384), 3);
    add_background_object(create_fdcorefloor3_3751(7776, 384), 3);
    add_background_object(create_fdcore1_3746(7680, 256), 3);
    add_background_object(create_fdcore2_3750(7680, 128), 3);
    add_background_object(create_fdcore2_3750(7552, 0), 3);
    add_background_object(create_fdcore1_3746(7680, 0), 3);
    add_background_object(create_fdcore1_3746(7808, 128), 3);
    add_background_object(create_fdcorefloor3_3751(7840, 384), 3);
    add_background_object(create_fdcorefloor3_3751(7936, 512), 3);
    add_background_object(create_fdcorefloor3_3751(8000, 512), 3);
    add_background_object(create_fdcore2_3750(7808, 256), 3);
    add_background_object(create_fdcore1_3746(7936, 256), 3);
    add_background_object(create_fdcore2_3750(7936, 128), 3);
    add_background_object(create_fdcore2_3750(7808, 0), 3);
    add_background_object(create_fdcore1_3746(7936, 0), 3);
    add_background_object(create_fdcore1_3746(8064, 128), 3);
    add_background_object(create_fdcorefloor3_3751(8128, 384), 3);
    add_background_object(create_fdcorefloor3_3751(8064, 384), 3);
    add_background_object(create_fdcorefloor3_3751(8192, 384), 3);
    add_background_object(create_fdcorefloor3_3751(8256, 384), 3);
    add_background_object(create_fdcore2_3750(8064, 256), 3);
    add_background_object(create_fdcore1_3746(8192, 256), 3);
    add_background_object(create_fdcore2_3750(8192, 128), 3);
    add_background_object(create_fdcore2_3750(8064, 0), 3);
    add_background_object(create_fdcore1_3746(8192, 0), 3);
    add_background_object(create_fdcore1_3746(8320, 128), 3);
    add_background_object(create_fdcorefloor3_3751(8384, 384), 3);
    add_background_object(create_fdcorefloor3_3751(8320, 384), 3);
    add_background_object(create_fdcorefloor3_3751(8448, 384), 3);
    add_background_object(create_fdcorefloor3_3751(8512, 384), 3);
    add_background_object(create_fdcore2_3750(8320, 256), 3);
    add_background_object(create_fdcore1_3746(8448, 256), 3);
    add_background_object(create_fdcore2_3750(8448, 128), 3);
    add_background_object(create_fdcore2_3750(8320, 0), 3);
    add_background_object(create_fdcore1_3746(8448, 0), 3);
    add_background_object(create_fdcore4_3747(4608, 896), 3);
    add_background_object(create_fdcore4_3747(4672, 896), 3);
    add_background_object(create_fdcore4_3747(4736, 896), 3);
    add_background_object(create_fdcore4_3747(4800, 896), 3);
    add_background_object(create_fdcorefloor8_3761(4576, 608), 3);
    add_background_object(create_fdcorefloor5_3759(4864, 608), 3);
    add_background_object(create_fdcorefloor4_3749(4576, 640), 3);
    add_background_object(create_fdcorefloor2_3748(4864, 640), 3);
    add_background_object(create_fdcorefloor9_3767(4576, 672), 3);
    add_background_object(create_fdcorefloor9_3767(4864, 672), 3);
    add_background_object(create_fdcore4_3747(5760, 896), 3);
    add_background_object(create_fdcore4_3747(5824, 896), 3);
    add_background_object(create_fdcorefloor8_3761(5728, 608), 3);
    add_background_object(create_fdcorefloor5_3759(5888, 608), 3);
    add_background_object(create_fdcorefloor4_3749(5728, 640), 3);
    add_background_object(create_fdcorefloor2_3748(5888, 640), 3);
    add_background_object(create_fdcorefloor9_3767(5728, 672), 3);
    add_background_object(create_fdcorefloor9_3767(5888, 672), 3);
    add_background_object(create_fdcorefloor1_3755(5664, 640), 3);
    add_background_object(create_fdcorefloor1_3755(5920, 640), 3);
    add_background_object(create_fdcorefloor5_3759(4960, 672), 3);
    add_background_object(create_fdcorefloor8_3761(5056, 672), 3);
    add_background_object(create_fdcorefloor2_3748(4960, 704), 3);
    add_background_object(create_fdcorefloor4_3749(5056, 704), 3);
    add_background_object(create_fdcorefloor1_3755(4992, 760), 3);
    add_background_object(create_fdcorefloor9_3767(4960, 760), 3);
    add_background_object(create_fdcorefloor9_3767(5056, 760), 3);
    add_background_object(create_fdcorefloor5_3759(5120, 672), 3);
    add_background_object(create_fdcorefloor8_3761(5216, 672), 3);
    add_background_object(create_fdcorefloor2_3748(5120, 704), 3);
    add_background_object(create_fdcorefloor4_3749(5216, 704), 3);
    add_background_object(create_fdcorefloor1_3755(5152, 760), 3);
    add_background_object(create_fdcorefloor9_3767(5120, 760), 3);
    add_background_object(create_fdcorefloor9_3767(5216, 760), 3);
    add_background_object(create_fdcorefloor5_3759(4160, 608), 3);
    add_background_object(create_fdcorefloor2_3748(4160, 640), 3);
    add_background_object(create_fdcorefloor9_3767(4160, 672), 3);
    add_background_object(create_fdcorefloor8_3761(4064, 608), 3);
    add_background_object(create_fdcorefloor4_3749(4064, 640), 3);
    add_background_object(create_fdcorefloor9_3767(4064, 672), 3);
    add_background_object(create_fdcore4_3747(4096, 640), 3);
    add_background_object(create_fdcorefloor1_3755(6656, 640), 3);
    add_background_object(create_fdcorefloor1_3755(6720, 640), 3);
    add_background_object(create_fdcorefloor1_3755(6784, 640), 3);
    add_background_object(create_fdcorefloor1_3755(6848, 640), 3);
    add_background_object(create_fdcorefloor1_3755(1416, 520), 3);
    add_background_object(create_fdcorefloor1_3755(1352, 520), 3);
    add_background_object(create_fdcorefloor1_3755(1608, 520), 3);
    add_background_object(create_fdcorefloor1_3755(1672, 520), 3);
    add_background_object(create_fdcorefloor8_3761(1320, 520), 3);
    add_background_object(create_fdcorefloor7_3762(1320, 552), 3);
    add_background_object(create_fdcorefloor6_3760(1352, 552), 3);
    add_background_object(create_fdcorefloor5_3759(1736, 520), 3);
    add_background_object(create_fdcorefloor6_3760(1736, 552), 3);
    add_background_object(create_fdcorefloor7_3762(1704, 552), 3);
    add_background_object(create_fdcorefloor1_3755(1544, 520), 3);
    add_background_object(create_fdcorefloor1_3755(1480, 520), 3);
    add_background_object(create_fdcorefloor1_3755(4256, 504), 3);
    add_background_object(create_fdcorefloor1_3755(4448, 504), 3);
    add_background_object(create_fdcorefloor8_3761(4224, 504), 3);
    add_background_object(create_fdcorefloor7_3762(4224, 536), 3);
    add_background_object(create_fdcorefloor6_3760(4256, 536), 3);
    add_background_object(create_fdcorefloor5_3759(4512, 504), 3);
    add_background_object(create_fdcorefloor6_3760(4512, 536), 3);
    add_background_object(create_fdcorefloor7_3762(4480, 536), 3);
    add_background_object(create_fdcorefloor1_3755(4320, 504), 3);
    add_background_object(create_fdcorefloor1_3755(4384, 504), 3);
    add_background_object(create_fdcore2_3750(7552, 576), 3);
    add_background_object(create_fdcorefloor4_3749(7520, 576), 3);
    add_background_object(create_fdcorefloor4_3749(7520, 640), 3);
    add_background_object(create_fdcorefloor2_3748(7680, 576), 3);
    add_background_object(create_fdcorefloor2_3748(7680, 640), 3);
    add_background_object(create_fdcorefloor9_3767(7520, 672), 3);
    add_background_object(create_fdcorefloor9_3767(7680, 672), 3);
    add_background_object(create_fdcorefloor8_3761(7520, 544), 3);
    add_background_object(create_fdcorefloor5_3759(7680, 544), 3);
    add_background_object(create_fdcore2_3750(7936, 384), 3);
    add_background_object(create_fdcorefloor4_3749(7904, 384), 3);
    add_background_object(create_fdcorefloor4_3749(7904, 448), 3);
    add_background_object(create_fdcorefloor2_3748(8064, 384), 3);
    add_background_object(create_fdcorefloor2_3748(8064, 448), 3);
    add_background_object(create_fdcorefloor9_3767(7904, 384), 3);
    add_background_object(create_fdcorefloor9_3767(8064, 384), 3);
    add_background_object(create_fdcorefloor6_3760(8064, 512), 3);
    add_background_object(create_fdcorefloor7_3762(7904, 512), 3);
    add_background_object(create_fdcore4_3747(8448, 640), 3);
    add_background_object(create_fdcore4_3747(8520, 640), 3);
    add_background_object(create_fdcorefloor4_3749(8416, 640), 3);
    add_background_object(create_fdcorefloor9_3767(8416, 672), 3);
    add_background_object(create_fdcorefloor8_3761(8416, 608), 3);
    add_background_object(create_fdcorefloor1_3755(8576, 672), 3);
    add_background_object(create_fdcorefloor1_3755(9920, 672), 3);
    add_background_object(create_fdcore1_3746(8576, 704), 3);
    add_background_object(create_fdcorefloor3_3751(9920, 960), 3);
    add_background_object(create_fdcorefloor3_3751(8576, 960), 3);
    add_background_object(create_fdcorefloor3_3751(10112, 1216), 3);
    add_background_object(create_fdcorefloor3_3751(10176, 1216), 3);
    add_background_object(create_fdcore2_3750(8576, 832), 3);
    add_background_object(create_fdcore1_3746(9984, 832), 3);
    add_background_object(create_fdcore2_3750(9984, 704), 3);
    add_background_object(create_fdcorefloor1_3755(9984, 672), 3);
    add_background_object(create_fdcorefloor1_3755(10048, 672), 3);
    add_background_object(create_fdcore1_3746(8576, 128), 3);
    add_background_object(create_fdcorefloor3_3751(9920, 384), 3);
    add_background_object(create_fdcorefloor3_3751(8576, 384), 3);
    add_background_object(create_fdcorefloor3_3751(9984, 384), 3);
    add_background_object(create_fdcorefloor3_3751(10048, 384), 3);
    add_background_object(create_fdcore2_3750(8576, 256), 3);
    add_background_object(create_fdcore1_3746(9984, 256), 3);
    add_background_object(create_fdcore2_3750(9984, 128), 3);
    add_background_object(create_fdcore2_3750(8576, 0), 3);
    add_background_object(create_fdcore1_3746(9984, 0), 3);
    add_background_object(create_fdcore1_3746(10112, 128), 3);
    add_background_object(create_fdcorefloor3_3751(10176, 384), 3);
    add_background_object(create_fdcorefloor3_3751(10112, 384), 3);
    add_background_object(create_fdcorefloor3_3751(10240, 384), 3);
    add_background_object(create_fdcorefloor3_3751(10304, 384), 3);
    add_background_object(create_fdcore2_3750(10112, 256), 3);
    add_background_object(create_fdcore1_3746(10240, 256), 3);
    add_background_object(create_fdcore2_3750(10240, 128), 3);
    add_background_object(create_fdcore2_3750(10112, 0), 3);
    add_background_object(create_fdcore1_3746(10240, 0), 3);
    add_background_object(create_fdcorefloor1_3755(10112, 672), 3);
    add_background_object(create_fdcorefloor1_3755(10176, 672), 3);
    add_background_object(create_fdcore1_3746(10112, 704), 3);
    add_background_object(create_fdcore2_3750(10112, 832), 3);
    add_background_object(create_fdcore1_3746(10240, 832), 3);
    add_background_object(create_fdcore2_3750(10240, 704), 3);
    add_background_object(create_fdcorefloor1_3755(10240, 672), 3);
    add_background_object(create_fdcorefloor1_3755(10304, 672), 3);
    add_background_object(create_fdcorefloor2_3748(8576, 640), 3);
    add_background_object(create_fdcorefloor9_3767(8576, 672), 3);
    add_background_object(create_fdcorefloor5_3759(8576, 608), 3);
    add_background_object(create_fdcorefloor3_3751(10432, 384), 3);
    add_background_object(create_fdcorefloor3_3751(10368, 384), 3);
    add_background_object(create_fdcorefloor3_3751(10496, 384), 3);
    add_background_object(create_fdcorefloor3_3751(10560, 384), 3);
    add_background_object(create_fdcorefloor1_3755(10368, 672), 3);
    add_background_object(create_fdcorefloor1_3755(10432, 672), 3);
    add_background_object(create_fdcore1_3746(10496, 896), 3);
    add_background_object(create_fdcore2_3750(10368, 896), 3);
    add_background_object(create_fdcorefloor1_3755(10496, 672), 3);
    add_background_object(create_fdcorefloor1_3755(10560, 672), 3);
    add_background_object(create_fdcore1_3746(10624, 960), 3);
    add_background_object(create_fdcorefloor1_3755(10816, 928), 3);
    add_background_object(create_fdcorefloor1_3755(10752, 928), 3);
    add_background_object(create_fdcore2_3750(10624, 1088), 3);
    add_background_object(create_fdcorefloor1_3755(10688, 928), 3);
    add_background_object(create_fdcorefloor1_3755(10624, 928), 3);
    add_background_object(create_fdcore1_3746(10368, 1024), 3);
    add_background_object(create_fdcore2_3750(10496, 1024), 3);
    add_background_object(create_fdcore2_3750(11008, 960), 3);
    add_background_object(create_fdcore2_3750(10880, 1088), 3);
    add_background_object(create_fdcore1_3746(10496, 1152), 3);
    add_background_object(create_fdcore2_3750(10368, 1152), 3);
    add_background_object(create_fdcore2_3750(10240, 960), 3);
    add_background_object(create_fdcore1_3746(10240, 1088), 3);
    add_background_object(create_fdcore2_3750(10752, 1216), 3);
    add_background_object(create_fdcore1_3746(10624, 1216), 3);
    add_background_object(create_fdcore2_3750(10496, 1280), 3);
    add_background_object(create_fdcore1_3746(10368, 1280), 3);
    add_background_object(create_fdcore2_3750(10752, 1344), 3);
    add_background_object(create_fdcore1_3746(10624, 1344), 3);
    add_background_object(create_fdcore1_3746(10112, 960), 3);
    add_background_object(create_fdcorefloor1_3755(10560, 864), 3);
    add_background_object(create_fdcorefloor1_3755(10496, 864), 3);
    add_background_object(create_fdcorefloor1_3755(10432, 864), 3);
    add_background_object(create_fdcorefloor1_3755(10368, 864), 3);
    add_background_object(create_fdcorefloor2_3748(10624, 896), 3);
    add_background_object(create_fdcorefloor9_3767(10624, 928), 3);
    add_background_object(create_fdcorefloor5_3759(10624, 864), 3);
    add_background_object(create_fdcorefloor5_3759(10624, 672), 3);
    add_background_object(create_fdcorefloor6_3760(10624, 704), 3);
    add_background_object(create_fdcorefloor3_3751(10560, 704), 3);
    add_background_object(create_fdcorefloor3_3751(10496, 704), 3);
    add_background_object(create_fdcorefloor3_3751(10432, 704), 3);
    add_background_object(create_fdcorefloor3_3751(10368, 704), 3);
    add_background_object(create_fdcorefloor2_3748(10344, 736), 3);
    add_background_object(create_fdcorefloor2_3748(10344, 800), 3);
    add_background_object(create_fdcorefloor9_3767(10344, 704), 3);
    add_background_object(create_fdcorefloor9_3767(10344, 864), 3);
    add_background_object(create_fdcore2_3750(10112, 1088), 3);
    add_background_object(create_fdcore2_3750(9984, 960), 3);
    add_background_object(create_fdcore2_3750(10240, 1216), 3);
    add_background_object(create_fdcorefloor4_3749(9952, 1024), 3);
    add_background_object(create_fdcorefloor4_3749(9952, 960), 3);
    add_background_object(create_fdcorefloor4_3749(10080, 1152), 3);
    add_background_object(create_fdcorefloor4_3749(10080, 1088), 3);
    add_background_object(create_fdcorefloor4_3749(10208, 1280), 3);
    add_background_object(create_fdcorefloor4_3749(10208, 1216), 3);
    add_background_object(create_fdcorefloor4_3749(10336, 1344), 3);
    add_background_object(create_fdcorefloor3_3751(9984, 1088), 3);
    add_background_object(create_fdcorefloor3_3751(10048, 1088), 3);
    add_background_object(create_fdcorefloor3_3751(10240, 1344), 3);
    add_background_object(create_fdcorefloor3_3751(10304, 1344), 3);
    add_background_object(create_fdcorefloor3_3751(10368, 1408), 3);
    add_background_object(create_fdcorefloor3_3751(10432, 1408), 3);
    add_background_object(create_fdcorefloor3_3751(10496, 1408), 3);
    add_background_object(create_fdcorefloor3_3751(10560, 1408), 3);
    add_background_object(create_fdcorefloor9_3767(10336, 1408), 3);
    add_background_object(create_fdcorefloor9_3767(10336, 1344), 3);
    add_background_object(create_fdcorefloor9_3767(10208, 1344), 3);
    add_background_object(create_fdcorefloor9_3767(10208, 1216), 3);
    add_background_object(create_fdcorefloor9_3767(10080, 1216), 3);
    add_background_object(create_fdcorefloor9_3767(10080, 1088), 3);
    add_background_object(create_fdcorefloor9_3767(9952, 1088), 3);
    add_background_object(create_fdcorefloor9_3767(9952, 960), 3);
    add_background_object(create_fdcorefloor2_3748(11552, 576), 3);
    add_background_object(create_fdcore1_3746(11456, 384), 3);
    add_background_object(create_fdcorefloor4_3749(11424, 640), 3);
    add_background_object(create_fdcorefloor9_3767(11424, 640), 3);
    add_background_object(create_fdcorefloor3_3751(11648, 896), 3);
    add_background_object(create_fdcorefloor3_3751(11584, 896), 3);
    add_background_object(create_fdcorefloor3_3751(11520, 896), 3);
    add_background_object(create_fdcorefloor3_3751(11456, 896), 3);
    add_background_object(create_fdcorefloor9_3767(11456, 896), 3);
    add_background_object(create_fdcorefloor6_3760(11776, 896), 3);
    add_background_object(create_fdcorefloor1_3755(11584, 1056), 3);
    add_background_object(create_fdcorefloor3_3751(11584, 1088), 3);
    add_background_object(create_fdcorefloor6_3760(11648, 1088), 3);
    add_background_object(create_fdcorefloor5_3759(11648, 1056), 3);
    add_background_object(create_fdcorefloor1_3755(11616, 1248), 3);
    add_background_object(create_fdcore2_3750(11648, 1280), 3);
    add_background_object(create_fdcore1_3746(11776, 1280), 3);
    add_background_object(create_fdcore1_3746(11648, 1408), 3);
    add_background_object(create_fdcore2_3750(11776, 1408), 3);
    add_background_object(create_fdcorefloor1_3755(11680, 1248), 3);
    add_background_object(create_fdcorefloor1_3755(11744, 1248), 3);
    add_background_object(create_fdcorefloor1_3755(11808, 1248), 3);
    add_background_object(create_fdcorefloor1_3755(10368, 288), 3);
    add_background_object(create_fdcorefloor1_3755(10432, 288), 3);
    add_background_object(create_fdcorefloor1_3755(10496, 288), 3);
    add_background_object(create_fdcorefloor1_3755(10560, 288), 3);
    add_background_object(create_fdcorefloor2_3748(10368, 256), 3);
    add_background_object(create_fdcorefloor2_3748(10368, 192), 3);
    add_background_object(create_fdcorefloor2_3748(10368, 128), 3);
    add_background_object(create_fdcorefloor2_3748(10368, 64), 3);
    add_background_object(create_fdcorefloor2_3748(10368, 0), 3);
    add_background_object(create_fdcorefloor9_3767(10368, 288), 3);
    add_background_object(create_fdcore2_3750(10624, 288), 3);
    add_background_object(create_fdcore1_3746(10752, 288), 3);
    add_background_object(create_fdcorefloor3_3751(10688, 384), 3);
    add_background_object(create_fdcorefloor3_3751(10624, 384), 3);
    add_background_object(create_fdcorefloor3_3751(10752, 384), 3);
    add_background_object(create_fdcorefloor3_3751(10816, 384), 3);
    add_background_object(create_fdcorefloor1_3755(10624, 288), 3);
    add_background_object(create_fdcorefloor1_3755(10688, 288), 3);
    add_background_object(create_fdcorefloor1_3755(10752, 288), 3);
    add_background_object(create_fdcorefloor1_3755(10816, 288), 3);
    add_background_object(create_fdcore2_3750(10880, 288), 3);
    add_background_object(create_fdcore1_3746(11008, 288), 3);
    add_background_object(create_fdcorefloor3_3751(10944, 384), 3);
    add_background_object(create_fdcorefloor3_3751(10880, 384), 3);
    add_background_object(create_fdcorefloor3_3751(11008, 384), 3);
    add_background_object(create_fdcorefloor3_3751(11072, 384), 3);
    add_background_object(create_fdcorefloor1_3755(10880, 288), 3);
    add_background_object(create_fdcorefloor1_3755(10944, 288), 3);
    add_background_object(create_fdcorefloor1_3755(11008, 288), 3);
    add_background_object(create_fdcorefloor1_3755(11072, 288), 3);
    add_background_object(create_fdcorefloor9_3767(11104, 384), 3);
    add_background_object(create_fdcore2_3750(11456, 256), 3);
    add_background_object(create_fdcore1_3746(11328, 256), 3);
    add_background_object(create_fdcore2_3750(11200, 256), 3);
    add_background_object(create_fdcore4_3747(11136, 320), 3);
    add_background_object(create_fdcoreloop2_3745(12128, 928), 3);
    add_background_object(create_fdcorefloor8_3761(11936, 1056), 3);
    add_background_object(create_fdcorefloor1_3755(12160, 1056), 3);
    add_background_object(create_fdcorefloor1_3755(12224, 1056), 3);
    add_background_object(create_fdcore2_3750(12288, 1024), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 896), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 960), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 1024), 3);
    add_background_object(create_fdcorefloor9_3767(12256, 1056), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 832), 3);
    add_background_object(create_fdcoreloop5_3772(12128, 800), 3);
    add_background_object(create_fdcore2_3750(12288, 768), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 768), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 640), 3);
    add_background_object(create_fdcorefloor8_3761(12000, 672), 3);
    add_background_object(create_fdcorefloor7_3762(12000, 768), 3);
    add_background_object(create_fdcorefloor1_3755(12032, 672), 3);
    add_background_object(create_fdcorefloor3_3751(12032, 768), 3);
    add_background_object(create_fdcorefloor1_3755(12160, 672), 3);
    add_background_object(create_fdcorefloor3_3751(12160, 768), 3);
    add_background_object(create_fdcorefloor5_3759(11776, 864), 3);
    add_background_object(create_fdcorefloor1_3755(11584, 864), 3);
    add_background_object(create_fdcorefloor1_3755(11648, 864), 3);
    add_background_object(create_fdcorefloor9_3767(11552, 864), 3);
    add_background_object(create_fdcorefloor3_3751(11584, 576), 3);
    add_background_object(create_fdcorefloor3_3751(11648, 576), 3);
    add_background_object(create_fdcorefloor6_3760(11680, 576), 3);
    add_background_object(create_fdcorefloor9_3767(11552, 576), 3);
    add_background_object(create_fdcorefloor6_3760(12224, 768), 3);
    add_background_object(create_fdcorefloor5_3759(12224, 672), 3);
    add_background_object(create_fdcorefloor1_3755(12096, 672), 3);
    add_background_object(create_fdcorefloor3_3751(12096, 768), 3);
    add_background_object(create_fdcoreloop4_3771(11584, 736), 3);
    add_background_object(create_fdcorefloor2_3748(11552, 704), 3);
    add_background_object(create_fdcoreloop1_3768(11584, 608), 3);
    add_background_object(create_fdcoreloop2_3745(12128, 544), 3);
    add_background_object(create_fdcoreloop5_3772(12128, 416), 3);
    add_background_object(create_fdcore1_3746(12288, 640), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 576), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 512), 3);
    add_background_object(create_fdcore2_3750(12288, 512), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 448), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 384), 3);
    add_background_object(create_fdcorefloor8_3761(12000, 320), 3);
    add_background_object(create_fdcorefloor7_3762(12000, 384), 3);
    add_background_object(create_fdcorefloor1_3755(12032, 320), 3);
    add_background_object(create_fdcorefloor3_3751(12032, 384), 3);
    add_background_object(create_fdcorefloor1_3755(12160, 320), 3);
    add_background_object(create_fdcorefloor3_3751(12160, 384), 3);
    add_background_object(create_fdcorefloor6_3760(12224, 384), 3);
    add_background_object(create_fdcorefloor5_3759(12224, 320), 3);
    add_background_object(create_fdcorefloor1_3755(12096, 320), 3);
    add_background_object(create_fdcorefloor3_3751(12096, 384), 3);
    add_background_object(create_fdfloor1_3710(11712, 544), 3);
    add_background_object(create_fdcorefloor8_3761(11776, 544), 3);
    add_background_object(create_fdcorefloor7_3762(11776, 576), 3);
    add_background_object(create_fdcorefloor6_3760(11808, 576), 3);
    add_background_object(create_fdcorefloor5_3759(11808, 544), 3);
    add_background_object(create_fdcore1_3746(12288, 384), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 320), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 256), 3);
    add_background_object(create_fdcorefloor3_3751(11712, 896), 3);
    add_background_object(create_fdcorefloor1_3755(11712, 864), 3);
    add_background_object(create_fdcore2_3750(11904, 1280), 3);
    add_background_object(create_fdcore1_3746(12032, 1280), 3);
    add_background_object(create_fdcore1_3746(11904, 1408), 3);
    add_background_object(create_fdcore2_3750(12032, 1408), 3);
    add_background_object(create_fdcore2_3750(12160, 1280), 3);
    add_background_object(create_fdcore1_3746(12288, 1280), 3);
    add_background_object(create_fdcore1_3746(12160, 1408), 3);
    add_background_object(create_fdcore2_3750(12288, 1408), 3);
    add_background_object(create_fdcore1_3746(12224, 1152), 3);
    add_background_object(create_fdcorefloor1_3755(11872, 1248), 3);
    add_background_object(create_fdcorefloor1_3755(12128, 1248), 3);
    add_background_object(create_fdcorefloor1_3755(12032, 1056), 3);
    add_background_object(create_fdcorefloor4_3749(12192, 1120), 3);
    add_background_object(create_fdcorefloor4_3749(12192, 1184), 3);
    add_background_object(create_fdcorefloor9_3767(12192, 1248), 3);
    add_background_object(create_fdcore4_3747(12352, 1216), 3);
    add_background_object(create_fdcore4_3747(12352, 1152), 3);
    add_background_object(create_fdcore4_3747(12224, 1088), 3);
    add_background_object(create_fdcorefloor1_3755(11936, 1248), 3);
    add_background_object(create_fdcorefloor1_3755(12000, 1248), 3);
    add_background_object(create_fdcorefloor7_3762(11936, 1088), 3);
    add_background_object(create_fdcorefloor3_3751(12032, 1088), 3);
    add_background_object(create_fdcorefloor3_3751(12160, 1088), 3);
    add_background_object(create_fdcorefloor9_3767(12192, 1088), 3);
    add_background_object(create_fdcorefloor1_3755(12064, 1248), 3);
    add_background_object(create_fdcorefloor1_3755(12096, 1056), 3);
    add_background_object(create_fdcorefloor3_3751(12096, 1088), 3);
    add_background_object(create_fdcorefloor1_3755(11968, 1056), 3);
    add_background_object(create_fdcorefloor3_3751(11968, 1088), 3);
    add_background_object(create_fdhandlebar_3809(7472, 384), 3);
    add_background_object(create_fdhandlebar_3809(5792, 416), 3);
    add_background_object(create_fdhandlebar_3809(5888, 416), 3);
    add_background_object(create_fdhandlebar_3809(5984, 416), 3);
    add_background_object(create_fdhandlebar_3809(5696, 416), 3);
    add_background_object(create_fdhandlebar_3809(5600, 416), 3);
    add_background_object(create_fdhandlebar_3809(5504, 416), 3);
    add_background_object(create_fdhandlebar_3809(6080, 416), 3);
    add_background_object(create_fdhandlebar_3809(6176, 416), 3);
    add_background_object(create_fdhandlebar_3809(6272, 416), 3);
    add_background_object(create_fdhandlebar_3809(5408, 416), 3);
    add_background_object(create_fdhandlebar_3809(5312, 416), 3);
    add_background_object(create_fdhandlebar_3809(6368, 416), 3);
    add_background_object(create_fdhandlebar_3809(5216, 416), 3);
    add_background_object(create_fdhandlebar_3809(1504, 384), 3);
    add_background_object(create_fdcorefloor6_3760(1440, 384), 3);
    add_background_object(create_fdcorefloor7_3762(1600, 384), 3);
    add_background_object(create_fdcorefloor9_3767(1440, 352), 3);
    add_background_object(create_fdcorefloor9_3767(1600, 352), 3);
    add_background_object(create_fdcorefloor3_3751(4416, 352), 3);
    add_background_object(create_fdcorefloor3_3751(4352, 352), 3);
    add_background_object(create_fdcorefloor3_3751(4288, 352), 3);
    add_background_object(create_fdcorefloor6_3760(4288, 384), 3);
    add_background_object(create_fdcorefloor7_3762(4448, 384), 3);
    add_background_object(create_fdcorefloor9_3767(4288, 352), 3);
    add_background_object(create_fdcorefloor9_3767(4448, 352), 3);
    add_background_object(create_fdhandlebar_3809(4352, 384), 3);
    add_background_object(create_fdcorefloor9_3767(7424, 352), 3);
    add_background_object(create_fdcorefloor6_3760(7424, 384), 3);
    add_background_object(create_fdcorefloor9_3767(7616, 352), 3);
    add_background_object(create_fdcorefloor7_3762(7616, 384), 3);
    add_background_object(create_fdcorefloor3_3751(7552, 352), 3);
    add_background_object(create_fdcoreback1_3738(8960, 544), 3);
    add_background_object(create_fdcoreback1_3738(8960, 416), 3);
    add_background_object(create_fdcoreback1_3738(9088, 544), 3);
    add_background_object(create_fdcoreback1_3738(9088, 416), 3);
    add_background_object(create_fdcoreback1_3738(9216, 544), 3);
    add_background_object(create_fdcoreback1_3738(9216, 416), 3);
    add_background_object(create_fdcoreback1_3738(9344, 544), 3);
    add_background_object(create_fdcoreback1_3738(9344, 416), 3);
    add_background_object(create_fdcoreback1_3738(9472, 544), 3);
    add_background_object(create_fdcoreback1_3738(9472, 416), 3);
    add_background_object(create_fdcoreback1_3738(9600, 544), 3);
    add_background_object(create_fdcoreback1_3738(9600, 416), 3);
    add_background_object(create_fdcoreback1_3738(9728, 544), 3);
    add_background_object(create_fdcoreback1_3738(9728, 416), 3);
    add_background_object(create_fdcoreback1_3738(9856, 544), 3);
    add_background_object(create_fdcoreback1_3738(9856, 416), 3);
    add_background_object(create_fdcoreback1_3738(9984, 544), 3);
    add_background_object(create_fdcoreback1_3738(9984, 416), 3);
    add_background_object(create_fdcoreback1_3738(10112, 544), 3);
    add_background_object(create_fdcoreback1_3738(10112, 416), 3);
    add_background_object(create_fdcorefloor3_3751(8640, 384), 3);
    add_background_object(create_fdcorefloor3_3751(8704, 384), 3);
    add_background_object(create_fdcorefloor3_3751(8768, 384), 3);
    add_background_object(create_fdcore1_3746(8704, 256), 3);
    add_background_object(create_fdcore2_3750(8704, 128), 3);
    add_background_object(create_fdcore1_3746(8704, 0), 3);
    add_background_object(create_fdcore1_3746(8832, 128), 3);
    add_background_object(create_fdcorefloor3_3751(8896, 384), 3);
    add_background_object(create_fdcorefloor3_3751(8832, 384), 3);
    add_background_object(create_fdcorefloor3_3751(8960, 384), 3);
    add_background_object(create_fdcorefloor3_3751(9024, 384), 3);
    add_background_object(create_fdcore2_3750(8832, 256), 3);
    add_background_object(create_fdcore1_3746(8960, 256), 3);
    add_background_object(create_fdcore2_3750(8960, 128), 3);
    add_background_object(create_fdcore2_3750(8832, 0), 3);
    add_background_object(create_fdcore1_3746(8960, 0), 3);
    add_background_object(create_fdcore1_3746(9088, 128), 3);
    add_background_object(create_fdcorefloor3_3751(9088, 384), 3);
    add_background_object(create_fdcore2_3750(9088, 256), 3);
    add_background_object(create_fdcore2_3750(9088, 0), 3);
    add_background_object(create_fdcorefloor3_3751(9152, 384), 3);
    add_background_object(create_fdcorefloor3_3751(9216, 384), 3);
    add_background_object(create_fdcorefloor3_3751(9280, 384), 3);
    add_background_object(create_fdcore1_3746(9216, 256), 3);
    add_background_object(create_fdcore2_3750(9216, 128), 3);
    add_background_object(create_fdcore1_3746(9216, 0), 3);
    add_background_object(create_fdcore1_3746(9344, 128), 3);
    add_background_object(create_fdcorefloor3_3751(9408, 384), 3);
    add_background_object(create_fdcorefloor3_3751(9344, 384), 3);
    add_background_object(create_fdcorefloor3_3751(9472, 384), 3);
    add_background_object(create_fdcorefloor3_3751(9536, 384), 3);
    add_background_object(create_fdcore2_3750(9344, 256), 3);
    add_background_object(create_fdcore1_3746(9472, 256), 3);
    add_background_object(create_fdcore2_3750(9472, 128), 3);
    add_background_object(create_fdcore2_3750(9344, 0), 3);
    add_background_object(create_fdcore1_3746(9472, 0), 3);
    add_background_object(create_fdcore1_3746(9600, 128), 3);
    add_background_object(create_fdcorefloor3_3751(9600, 384), 3);
    add_background_object(create_fdcore2_3750(9600, 256), 3);
    add_background_object(create_fdcore2_3750(9600, 0), 3);
    add_background_object(create_fdcorefloor3_3751(9664, 384), 3);
    add_background_object(create_fdcorefloor3_3751(9728, 384), 3);
    add_background_object(create_fdcorefloor3_3751(9792, 384), 3);
    add_background_object(create_fdcore1_3746(9728, 256), 3);
    add_background_object(create_fdcore2_3750(9728, 128), 3);
    add_background_object(create_fdcore1_3746(9728, 0), 3);
    add_background_object(create_fdcore1_3746(9856, 128), 3);
    add_background_object(create_fdcorefloor3_3751(9856, 384), 3);
    add_background_object(create_fdcore2_3750(9856, 256), 3);
    add_background_object(create_fdcore2_3750(9856, 0), 3);
    add_background_object(create_fdcorefloor3_3751(8640, 960), 3);
    add_background_object(create_fdcorefloor3_3751(8704, 960), 3);
    add_background_object(create_fdcorefloor3_3751(8768, 960), 3);
    add_background_object(create_fdcore1_3746(8704, 832), 3);
    add_background_object(create_fdcore2_3750(8704, 704), 3);
    add_background_object(create_fdcore1_3746(8832, 704), 3);
    add_background_object(create_fdcorefloor3_3751(8832, 960), 3);
    add_background_object(create_fdcore2_3750(8832, 832), 3);
    add_background_object(create_fdcorefloor1_3755(8640, 672), 3);
    add_background_object(create_fdcorefloor1_3755(8704, 672), 3);
    add_background_object(create_fdcorefloor1_3755(8768, 672), 3);
    add_background_object(create_fdcorefloor1_3755(8832, 672), 3);
    add_background_object(create_fdcorefloor3_3751(8896, 960), 3);
    add_background_object(create_fdcorefloor3_3751(8960, 960), 3);
    add_background_object(create_fdcorefloor3_3751(9024, 960), 3);
    add_background_object(create_fdcore1_3746(8960, 832), 3);
    add_background_object(create_fdcore2_3750(8960, 704), 3);
    add_background_object(create_fdcore1_3746(9088, 704), 3);
    add_background_object(create_fdcorefloor3_3751(9088, 960), 3);
    add_background_object(create_fdcore2_3750(9088, 832), 3);
    add_background_object(create_fdcorefloor1_3755(8896, 672), 3);
    add_background_object(create_fdcorefloor1_3755(8960, 672), 3);
    add_background_object(create_fdcorefloor1_3755(9024, 672), 3);
    add_background_object(create_fdcorefloor1_3755(9088, 672), 3);
    add_background_object(create_fdcorefloor3_3751(9152, 960), 3);
    add_background_object(create_fdcorefloor3_3751(9216, 960), 3);
    add_background_object(create_fdcorefloor3_3751(9280, 960), 3);
    add_background_object(create_fdcore1_3746(9216, 832), 3);
    add_background_object(create_fdcore2_3750(9216, 704), 3);
    add_background_object(create_fdcore1_3746(9344, 704), 3);
    add_background_object(create_fdcorefloor3_3751(9344, 960), 3);
    add_background_object(create_fdcore2_3750(9344, 832), 3);
    add_background_object(create_fdcorefloor1_3755(9152, 672), 3);
    add_background_object(create_fdcorefloor1_3755(9216, 672), 3);
    add_background_object(create_fdcorefloor1_3755(9280, 672), 3);
    add_background_object(create_fdcorefloor1_3755(9344, 672), 3);
    add_background_object(create_fdcorefloor3_3751(9408, 960), 3);
    add_background_object(create_fdcorefloor3_3751(9472, 960), 3);
    add_background_object(create_fdcorefloor3_3751(9536, 960), 3);
    add_background_object(create_fdcore1_3746(9472, 832), 3);
    add_background_object(create_fdcore2_3750(9472, 704), 3);
    add_background_object(create_fdcore1_3746(9600, 704), 3);
    add_background_object(create_fdcorefloor3_3751(9600, 960), 3);
    add_background_object(create_fdcore2_3750(9600, 832), 3);
    add_background_object(create_fdcorefloor1_3755(9408, 672), 3);
    add_background_object(create_fdcorefloor1_3755(9472, 672), 3);
    add_background_object(create_fdcorefloor1_3755(9536, 672), 3);
    add_background_object(create_fdcorefloor1_3755(9600, 672), 3);
    add_background_object(create_fdcorefloor3_3751(9664, 960), 3);
    add_background_object(create_fdcorefloor3_3751(9728, 960), 3);
    add_background_object(create_fdcorefloor3_3751(9792, 960), 3);
    add_background_object(create_fdcore1_3746(9728, 832), 3);
    add_background_object(create_fdcore2_3750(9728, 704), 3);
    add_background_object(create_fdcore1_3746(9856, 704), 3);
    add_background_object(create_fdcorefloor3_3751(9856, 960), 3);
    add_background_object(create_fdcore2_3750(9856, 832), 3);
    add_background_object(create_fdcorefloor1_3755(9664, 672), 3);
    add_background_object(create_fdcorefloor1_3755(9728, 672), 3);
    add_background_object(create_fdcorefloor1_3755(9792, 672), 3);
    add_background_object(create_fdcorefloor1_3755(9856, 672), 3);
    add_background_object(create_fdcore2_3750(12288, 256), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 704), 3);
    add_background_object(create_fdcorefloor4_3749(12000, 704), 3);
    add_background_object(create_fdcorefloor2_3748(12224, 704), 3);
    add_background_object(create_fdcore1_3746(11456, 128), 3);
    add_background_object(create_fdcore2_3750(11328, 128), 3);
    add_background_object(create_fdcorefloor2_3748(11680, 256), 3);
    add_background_object(create_fdcorefloor2_3748(11680, 192), 3);
    add_background_object(create_fdcorefloor2_3748(11680, 128), 3);
    add_background_object(create_fdcorefloor2_3748(11776, 64), 3);
    add_background_object(create_fdcorefloor2_3748(11776, 0), 3);
    add_background_object(create_fdcorefloor6_3760(11776, 128), 3);
    add_background_object(create_fdcorefloor3_3751(11712, 128), 3);
    add_background_object(create_fdcorefloor9_3767(11680, 128), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 192), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 128), 3);
    add_background_object(create_fdcore1_3746(12288, 128), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 64), 3);
    add_background_object(create_fdcorefloor4_3749(12256, 0), 3);
    add_background_object(create_fdcore2_3750(12288, 0), 3);
    add_background_object(create_fdcoreloop4_3771(10400, 160), 3);
    add_background_object(create_fdcorefloor4_3749(11168, 128), 3);
    add_background_object(create_fdcorefloor4_3749(11168, 192), 3);
    add_background_object(create_fdcorefloor4_3749(11168, 256), 3);
    add_background_object(create_fdcorefloor1_3755(11136, 288), 3);
    add_background_object(create_fdcorefloor9_3767(11168, 288), 3);
    add_background_object(create_fdcorefloor1_3755(11264, 192), 3);
    add_background_object(create_fdcorefloor1_3755(11200, 192), 3);
    add_background_object(create_fdcorefloor8_3761(11168, 96), 3);
    add_background_object(create_fdcorefloor4_3749(11424, 64), 3);
    add_background_object(create_fdcorefloor4_3749(11424, 0), 3);
    add_background_object(create_fdcorefloor9_3767(11296, 192), 3);
    add_background_object(create_fdcorefloor2_3748(12416, 0), 3);
    add_background_object(create_fdcorefloor2_3748(12416, 64), 3);
    add_background_object(create_fdcorefloor1_3755(12128, 1216), 3);
    add_background_object(create_fdcorefloor8_3761(12000, 160), 3);
    add_background_object(create_fdcorefloor7_3762(12000, 192), 3);
    add_background_object(create_fdcorefloor1_3755(12096, 160), 3);
    add_background_object(create_fdcorefloor3_3751(12096, 192), 3);
    add_background_object(create_fdcorefloor6_3760(12160, 192), 3);
    add_background_object(create_fdcorefloor5_3759(12160, 160), 3);
    add_background_object(create_fdcorefloor1_3755(12032, 160), 3);
    add_background_object(create_fdcorefloor3_3751(12032, 192), 3);
    add_background_object(create_fdcorefloor3_3751(11808, 0), 3);
    add_background_object(create_fdcorefloor3_3751(11904, 64), 3);
    add_background_object(create_fdcorefloor3_3751(11968, 64), 3);
    add_background_object(create_fdcorefloor3_3751(12064, 0), 3);
    add_background_object(create_fdcorefloor3_3751(12128, 0), 3);
    add_background_object(create_fdcorefloor3_3751(12192, 0), 3);
    add_background_object(create_fdcorefloor9_3767(11776, 0), 3);
    add_background_object(create_fdcorefloor9_3767(12256, 0), 3);
    add_background_object(create_fdcorefloor3_3751(10944, 0), 3);
    add_background_object(create_fdcorefloor3_3751(11008, 0), 3);
    add_background_object(create_fdcorefloor3_3751(11200, 0), 3);
    add_background_object(create_fdcorefloor3_3751(11328, 0), 3);
    add_background_object(create_fdcorefloor3_3751(11264, 0), 3);
    add_background_object(create_fdcorefloor3_3751(11392, 0), 3);
    add_background_object(create_fdcorefloor9_3767(11424, 0), 3);
    add_background_object(create_fdcorefloor3_3751(10688, 0), 3);
    add_background_object(create_fdcorefloor3_3751(10752, 0), 3);
    add_background_object(create_fdcorefloor3_3751(10816, 0), 3);
    add_background_object(create_fdcorefloor3_3751(10880, 0), 3);
    add_background_object(create_fdcorefloor3_3751(10624, 0), 3);
    add_background_object(create_fdcorefloor3_3751(10560, 0), 3);
    add_background_object(create_fdcorefloor3_3751(10496, 0), 3);
    add_background_object(create_fdcorefloor7_3762(10464, 0), 3);
    add_background_object(create_fdcorefloor8_3761(11872, 320), 3);
    add_background_object(create_fdcorefloor7_3762(11872, 352), 3);
    add_background_object(create_fdcorefloor1_3755(11904, 320), 3);
    add_background_object(create_fdcorefloor3_3751(11904, 352), 3);
    add_background_object(create_fdcorefloor6_3760(11968, 352), 3);
    add_background_object(create_fdcorefloor5_3759(11968, 320), 3);
    add_background_object(create_fdcorefloor7_3762(11872, 64), 3);
    add_background_object(create_fdcorefloor6_3760(12032, 64), 3);
    add_background_object(create_fdcorefloor4_3749(11872, 0), 3);
    add_background_object(create_fdcorefloor2_3748(12032, 0), 3);
    add_background_object(create_fdcorefloor9_3767(12032, 0), 3);
    add_background_object(create_fdcorefloor9_3767(11872, 0), 3);
    add_background_object(create_fdcorefloor2_3748(12416, 128), 3);
    add_background_object(create_fdcorefloor4_3749(12512, 0), 3);
    add_background_object(create_fdcorefloor4_3749(12512, 64), 3);
    add_background_object(create_fdcore2_3750(12544, 0), 3);
    add_background_object(create_fdcore1_3746(12672, 0), 3);
    add_background_object(create_fdcorefloor7_3762(12512, 128), 3);
    add_background_object(create_fdcorefloor3_3751(12544, 128), 3);
    add_background_object(create_fdcorefloor3_3751(12672, 128), 3);
    add_background_object(create_fdcorefloor3_3751(12608, 128), 3);
    add_background_object(create_fdcorefloor3_3751(12736, 128), 3);
    add_background_object(create_fdcorefloor9_3767(11200, 192), 3);
    add_background_object(create_fdcorefloor5_3759(11200, 96), 3);
    add_background_object(create_fdcorefloor2_3748(11200, 128), 3);
    add_background_object(create_fdcorefloor4_3749(11296, 128), 3);
    add_background_object(create_fdcorefloor3_3751(11072, 0), 3);
    add_background_object(create_fdcorefloor3_3751(11136, 0), 3);
    add_background_object(create_fdcorefloor8_3761(11296, 96), 3);
    add_background_object(create_fdcorefloor1_3755(11328, 96), 3);
    add_background_object(create_fdcorefloor1_3755(11392, 96), 3);
    add_background_object(create_fdcorefloor9_3767(11424, 96), 3);
    add_background_object(create_fdcore4_3747(11584, 128), 3);
    add_background_object(create_fdcorefloor2_3748(11456, 32), 3);
    add_background_object(create_fdcorefloor9_3767(11456, 0), 3);
    add_background_object(create_fdcorefloor9_3767(11456, 96), 3);
    add_background_object(create_fdcorefloor1_3755(11488, 96), 3);
    add_background_object(create_fdcorefloor3_3751(11488, 0), 3);
    add_background_object(create_fdcorefloor1_3755(11552, 96), 3);
    add_background_object(create_fdcorefloor3_3751(11552, 0), 3);
    add_background_object(create_fdcorefloor1_3755(11616, 96), 3);
    add_background_object(create_fdcorefloor3_3751(11616, 0), 3);
    add_background_object(create_fdcorefloor1_3755(11680, 96), 3);
    add_background_object(create_fdcorefloor3_3751(11680, 0), 3);
    add_background_object(create_fdcorefloor9_3767(11744, 0), 3);
    add_background_object(create_fdcorefloor9_3767(11744, 96), 3);
    add_background_object(create_fdcorefloor4_3749(11752, 32), 3);
    add_background_object(create_fdcorefloor2_3748(12416, 192), 3);
    add_background_object(create_fdcore2_3750(12416, 384), 3);
    add_background_object(create_fdcore1_3746(12544, 384), 3);
    add_background_object(create_fdcore1_3746(12416, 768), 3);
    add_background_object(create_fdcore2_3750(12544, 768), 3);
    add_background_object(create_fdcore2_3750(12672, 384), 3);
    add_background_object(create_fdcore1_3746(12800, 384), 3);
    add_background_object(create_fdcore1_3746(12672, 768), 3);
    add_background_object(create_fdcore2_3750(12800, 768), 3);
    add_background_object(create_fdcorefloor2_3748(12416, 256), 3);
    add_background_object(create_fdcorefloor2_3748(12416, 320), 3);
    add_background_object(create_fdcorefloor1_3755(12416, 352), 3);
    add_background_object(create_fdcorefloor1_3755(12480, 352), 3);
    add_background_object(create_fdcorefloor1_3755(12544, 352), 3);
    add_background_object(create_fdcorefloor1_3755(12608, 352), 3);
    add_background_object(create_fdcorefloor1_3755(12672, 352), 3);
    add_background_object(create_fdcorefloor1_3755(12736, 352), 3);
    add_background_object(create_fdcorefloor1_3755(12800, 352), 3);
    add_background_object(create_fdcorefloor1_3755(12864, 352), 3);
    add_background_object(create_fdcorefloor9_3767(12416, 352), 3);
    add_background_object(create_fdcorefloor8_3761(12512, 160), 3);
    add_background_object(create_fdcorefloor7_3762(12512, 192), 3);
    add_background_object(create_fdcorefloor3_3751(12544, 192), 3);
    add_background_object(create_fdcorefloor1_3755(12544, 160), 3);
    add_background_object(create_fdcorefloor5_3759(12576, 160), 3);
    add_background_object(create_fdcorefloor6_3760(12576, 192), 3);
    add_background_object(create_fdcore2_3750(12800, 0), 3);
    add_background_object(create_fdcorefloor3_3751(12800, 128), 3);
    add_background_object(create_fdcorefloor3_3751(12864, 128), 3);
    add_background_object(create_fdcorefloor8_3761(12832, 160), 3);
    add_background_object(create_fdcorefloor7_3762(12832, 192), 3);
    add_background_object(create_fdcorefloor3_3751(12864, 192), 3);
    add_background_object(create_fdcorefloor1_3755(12864, 160), 3);
    add_background_object(create_fdcorefloor5_3759(12896, 160), 3);
    add_background_object(create_fdcorefloor6_3760(12896, 192), 3);
    add_background_object(create_fdcore2_3750(12416, 896), 3);
    add_background_object(create_fdcore1_3746(12544, 896), 3);
    add_background_object(create_fdcore2_3750(12672, 896), 3);
    add_background_object(create_fdcore1_3746(12800, 896), 3);
    add_background_object(create_fdcore1_3746(12928, 0), 3);
    add_background_object(create_fdcorefloor3_3751(12928, 128), 3);
    add_background_object(create_fdcorefloor3_3751(12992, 128), 3);
    add_background_object(create_fdcore2_3750(13056, 0), 3);
    add_background_object(create_fdcorefloor3_3751(13056, 128), 3);
    add_background_object(create_fdcorefloor3_3751(13120, 128), 3);
    add_background_object(create_fdcore2_3750(12928, 384), 3);
    add_background_object(create_fdcore1_3746(13056, 384), 3);
    add_background_object(create_fdcore1_3746(12928, 768), 3);
    add_background_object(create_fdcore2_3750(13056, 768), 3);
    add_background_object(create_fdcorefloor1_3755(12928, 352), 3);
    add_background_object(create_fdcorefloor1_3755(12992, 352), 3);
    add_background_object(create_fdcorefloor1_3755(13056, 352), 3);
    add_background_object(create_fdcorefloor1_3755(13120, 352), 3);
    add_background_object(create_fdcore2_3750(12928, 896), 3);
    add_background_object(create_fdcore1_3746(13056, 896), 3);
    add_background_object(create_fdcore1_3746(13184, 0), 3);
    add_background_object(create_fdcorefloor3_3751(13184, 128), 3);
    add_background_object(create_fdcorefloor3_3751(13248, 128), 3);
    add_background_object(create_fdcore2_3750(13312, 0), 3);
    add_background_object(create_fdcorefloor3_3751(13312, 128), 3);
    add_background_object(create_fdcorefloor3_3751(13376, 128), 3);
    add_background_object(create_fdcore2_3750(13184, 384), 3);
    add_background_object(create_fdcore1_3746(13312, 384), 3);
    add_background_object(create_fdcore1_3746(13184, 768), 3);
    add_background_object(create_fdcore2_3750(13312, 768), 3);
    add_background_object(create_fdcorefloor1_3755(13184, 352), 3);
    add_background_object(create_fdcorefloor1_3755(13248, 352), 3);
    add_background_object(create_fdcorefloor1_3755(13312, 352), 3);
    add_background_object(create_fdcorefloor1_3755(13376, 352), 3);
    add_background_object(create_fdcore2_3750(13184, 896), 3);
    add_background_object(create_fdcore1_3746(13312, 896), 3);
    add_background_object(create_fdcorefloor8_3761(13248, 160), 3);
    add_background_object(create_fdcorefloor7_3762(13248, 192), 3);
    add_background_object(create_fdcorefloor3_3751(13280, 192), 3);
    add_background_object(create_fdcorefloor1_3755(13280, 160), 3);
    add_background_object(create_fdcorefloor5_3759(13312, 160), 3);
    add_background_object(create_fdcorefloor6_3760(13312, 192), 3);
    add_background_object(create_fdcorefloor1_3755(12672, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(12736, 1312), 3);
    add_background_object(create_fdcore2_3750(12672, 1344), 3);
    add_background_object(create_fdcore1_3746(12800, 1344), 3);
    add_background_object(create_fdcore2_3750(12928, 1344), 3);
    add_background_object(create_fdcorefloor1_3755(12800, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(12864, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(12928, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(12992, 1312), 3);
    add_background_object(create_fdcorefloor3_3751(12800, 1024), 3);
    add_background_object(create_fdcorefloor3_3751(12864, 1024), 3);
    add_background_object(create_fdcorefloor3_3751(12928, 1024), 3);
    add_background_object(create_fdcorefloor3_3751(12992, 1024), 3);
    add_background_object(create_fdcorefloor3_3751(13056, 1024), 3);
    add_background_object(create_fdcorefloor3_3751(13120, 1024), 3);
    add_background_object(create_fdcore1_3746(12672, 1024), 3);
    add_background_object(create_fdcorefloor2_3748(12800, 1088), 3);
    add_background_object(create_fdcorefloor2_3748(12800, 1024), 3);
    add_background_object(create_fdcorefloor9_3767(12800, 1024), 3);
    add_background_object(create_fdcore1_3746(12416, 1024), 3);
    add_background_object(create_fdcore2_3750(12544, 1024), 3);
    add_background_object(create_fdcore2_3750(12416, 1344), 3);
    add_background_object(create_fdcore1_3746(12544, 1344), 3);
    add_background_object(create_fdcorefloor3_3751(12672, 1152), 3);
    add_background_object(create_fdcorefloor3_3751(12736, 1152), 3);
    add_background_object(create_fdcorefloor6_3760(12800, 1152), 3);
    add_background_object(create_fdcore2_3750(13568, 1472), 3);
    add_background_object(create_fdcorefloor3_3751(13184, 1024), 3);
    add_background_object(create_fdcorefloor3_3751(13248, 1024), 3);
    add_background_object(create_fdcorefloor3_3751(13312, 1024), 3);
    add_background_object(create_fdcorefloor3_3751(13376, 1024), 3);
    add_background_object(create_fdcore1_3746(12416, 512), 3);
    add_background_object(create_fdcore2_3750(12544, 512), 3);
    add_background_object(create_fdcore1_3746(12672, 512), 3);
    add_background_object(create_fdcore2_3750(12800, 512), 3);
    add_background_object(create_fdcore2_3750(12416, 640), 3);
    add_background_object(create_fdcore1_3746(12544, 640), 3);
    add_background_object(create_fdcore2_3750(12672, 640), 3);
    add_background_object(create_fdcore1_3746(12800, 640), 3);
    add_background_object(create_fdcore1_3746(12928, 512), 3);
    add_background_object(create_fdcore2_3750(13056, 512), 3);
    add_background_object(create_fdcore2_3750(12928, 640), 3);
    add_background_object(create_fdcore1_3746(13056, 640), 3);
    add_background_object(create_fdcore1_3746(13184, 512), 3);
    add_background_object(create_fdcore2_3750(13312, 512), 3);
    add_background_object(create_fdcore2_3750(13184, 640), 3);
    add_background_object(create_fdcore1_3746(13312, 640), 3);
    add_background_object(create_fdcore1_3746(12672, 1472), 3);
    add_background_object(create_fdcore2_3750(12800, 1472), 3);
    add_background_object(create_fdcore1_3746(12928, 1472), 3);
    add_background_object(create_fdcore1_3746(13440, 1472), 3);
    add_background_object(create_fdcorefloor5_3759(13056, 1312), 3);
    add_background_object(create_fdcorefloor2_3748(13056, 1344), 3);
    add_background_object(create_fdcorefloor2_3748(13056, 1408), 3);
    add_background_object(create_fdcore2_3750(13056, 1472), 3);
    add_background_object(create_fdcorefloor1_3755(13088, 1440), 3);
    add_background_object(create_fdcorefloor9_3767(13056, 1440), 3);
    add_background_object(create_fdcorefloor4_3749(13280, 1344), 3);
    add_background_object(create_fdcorefloor4_3749(13280, 1408), 3);
    add_background_object(create_fdcorefloor9_3767(13280, 1440), 3);
    add_background_object(create_fdcorefloor8_3761(13280, 1312), 3);
    add_background_object(create_fdfloor1_3710(13088, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(13152, 1440), 3);
    add_background_object(create_fdcorefloor1_3755(13216, 1440), 3);
    add_background_object(create_fdfloor1_3710(13152, 1312), 3);
    add_background_object(create_fdfloor1_3710(13216, 1312), 3);
    add_background_object(create_fdcorefloor5_3759(13312, 1312), 3);
    add_background_object(create_fdcorefloor2_3748(13312, 1344), 3);
    add_background_object(create_fdcorefloor2_3748(13312, 1408), 3);
    add_background_object(create_fdcorefloor1_3755(13344, 1440), 3);
    add_background_object(create_fdcorefloor9_3767(13312, 1440), 3);
    add_background_object(create_fdcorefloor4_3749(13536, 1344), 3);
    add_background_object(create_fdcorefloor4_3749(13536, 1408), 3);
    add_background_object(create_fdcorefloor9_3767(13536, 1440), 3);
    add_background_object(create_fdcorefloor8_3761(13536, 1312), 3);
    add_background_object(create_fdfloor1_3710(13344, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(13408, 1440), 3);
    add_background_object(create_fdcorefloor1_3755(13472, 1440), 3);
    add_background_object(create_fdfloor1_3710(13408, 1312), 3);
    add_background_object(create_fdfloor1_3710(13472, 1312), 3);
    add_background_object(create_fdcore1_3746(13440, 768), 3);
    add_background_object(create_fdcore2_3750(13568, 768), 3);
    add_background_object(create_fdcore2_3750(13440, 896), 3);
    add_background_object(create_fdcore1_3746(13568, 896), 3);
    add_background_object(create_fdcorefloor3_3751(13440, 1024), 3);
    add_background_object(create_fdcorefloor3_3751(13504, 1024), 3);
    add_background_object(create_fdcorefloor3_3751(13568, 1024), 3);
    add_background_object(create_fdcorefloor3_3751(13632, 1024), 3);
    add_background_object(create_sbrotorbladetunnel_2303(13280, 1384), 3);
    add_background_object(create_fdcore4_3747(13184, 1536), 3);
    add_background_object(create_fdcore4_3747(13184, 1472), 3);
    add_background_object(create_fdcore4_3747(13376, 1536), 3);
    add_background_object(create_fdcore4_3747(13376, 1472), 3);
    add_background_object(create_fdcorefloor4_3749(13344, 1472), 3);
    add_background_object(create_fdcorefloor4_3749(13344, 1536), 3);
    add_background_object(create_fdcorefloor2_3748(13248, 1472), 3);
    add_background_object(create_fdcorefloor2_3748(13248, 1536), 3);
    add_background_object(create_sbrotorbladetunnel_2303(13280, 1472), 3);
    add_background_object(create_fdcorefloor8_3761(13344, 1440), 3);
    add_background_object(create_fdcorefloor5_3759(13248, 1440), 3);
    add_background_object(create_fdcore1_3746(13568, 1344), 3);
    add_background_object(create_fdcorefloor1_3755(13568, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(13632, 1312), 3);
    add_background_object(create_sbrotorbladetunnel_2303(13280, 1560), 3);
    add_background_object(create_fdcore2_3750(13696, 1344), 3);
    add_background_object(create_fdcore1_3746(13696, 1472), 3);
    add_background_object(create_fdcorefloor1_3755(13696, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(13760, 1312), 3);
    add_background_object(create_fdcore1_3746(13696, 768), 3);
    add_background_object(create_fdcore2_3750(13824, 768), 3);
    add_background_object(create_fdcore2_3750(13696, 896), 3);
    add_background_object(create_fdcore1_3746(13824, 896), 3);
    add_background_object(create_fdcorefloor3_3751(13696, 1024), 3);
    add_background_object(create_fdcorefloor3_3751(13760, 1024), 3);
    add_background_object(create_fdcore2_3750(13824, 1024), 3);
    add_background_object(create_fdcorefloor3_3751(13888, 1152), 3);
    add_background_object(create_fdcorefloor3_3751(13824, 1152), 3);
    add_background_object(create_fdcorefloor7_3762(13792, 1152), 3);
    add_background_object(create_fdcorefloor4_3749(13792, 1088), 3);
    add_background_object(create_fdcorefloor4_3749(13792, 1024), 3);
    add_background_object(create_fdcorefloor9_3767(13792, 1024), 3);
    add_background_object(create_fdcore2_3750(13952, 896), 3);
    add_background_object(create_fdcore1_3746(13952, 1024), 3);
    add_background_object(create_fdcore1_3746(13952, 768), 3);
    add_background_object(create_fdcorefloor3_3751(14016, 1152), 3);
    add_background_object(create_fdcorefloor3_3751(13952, 1152), 3);
    add_background_object(create_fdcore2_3750(13824, 1472), 3);
    add_background_object(create_fdcore1_3746(13824, 1344), 3);
    add_background_object(create_fdcorefloor1_3755(13824, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(13888, 1312), 3);
    add_background_object(create_fdcore2_3750(13952, 1344), 3);
    add_background_object(create_fdcore1_3746(13952, 1472), 3);
    add_background_object(create_fdcorefloor1_3755(13952, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(14016, 1312), 3);
    add_background_object(create_fdcore2_3750(14080, 768), 3);
    add_background_object(create_fdcore1_3746(14080, 896), 3);
    add_background_object(create_fdcore2_3750(14080, 1024), 3);
    add_background_object(create_fdcorefloor3_3751(14144, 1152), 3);
    add_background_object(create_fdcorefloor3_3751(14080, 1152), 3);
    add_background_object(create_fdcore2_3750(14080, 1472), 3);
    add_background_object(create_fdcore1_3746(14080, 1344), 3);
    add_background_object(create_fdcorefloor1_3755(14080, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(14144, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(14208, 1312), 3);
    add_background_object(create_fdcorefloor3_3751(14208, 1152), 3);
    add_background_object(create_fdcore1_3746(13440, 512), 3);
    add_background_object(create_fdcore2_3750(13568, 512), 3);
    add_background_object(create_fdcore1_3746(13696, 512), 3);
    add_background_object(create_fdcore2_3750(13824, 512), 3);
    add_background_object(create_fdcorefloor5_3759(13440, 352), 3);
    add_background_object(create_fdcorefloor2_3748(13440, 384), 3);
    add_background_object(create_fdcorefloor2_3748(13440, 448), 3);
    add_background_object(create_fdcorefloor1_3755(13440, 480), 3);
    add_background_object(create_fdcorefloor1_3755(13504, 480), 3);
    add_background_object(create_fdcorefloor1_3755(13568, 480), 3);
    add_background_object(create_fdcorefloor1_3755(13632, 480), 3);
    add_background_object(create_fdcorefloor1_3755(13696, 480), 3);
    add_background_object(create_fdcorefloor1_3755(13760, 480), 3);
    add_background_object(create_fdcorefloor1_3755(13824, 480), 3);
    add_background_object(create_fdcore2_3750(13440, 640), 3);
    add_background_object(create_fdcore1_3746(13568, 640), 3);
    add_background_object(create_fdcore2_3750(13696, 640), 3);
    add_background_object(create_fdcore1_3746(13824, 640), 3);
    add_background_object(create_fdcorefloor9_3767(13440, 480), 3);
    add_background_object(create_fdfloor1_3710(13472, 352), 3);
    add_background_object(create_fdfloor1_3710(13536, 352), 3);
    add_background_object(create_fdfloor1_3710(13600, 352), 3);
    add_background_object(create_fdfloor1_3710(13664, 352), 3);
    add_background_object(create_fdfloor1_3710(13728, 352), 3);
    add_background_object(create_fdfloor1_3710(13792, 352), 3);
    add_background_object(create_fdcore2_3750(13888, 192), 3);
    add_background_object(create_fdcore1_3746(13888, 320), 3);
    add_background_object(create_fdcore1_3746(13952, 448), 3);
    add_background_object(create_fdcore2_3750(14080, 448), 3);
    add_background_object(create_fdcore2_3750(13952, 576), 3);
    add_background_object(create_fdcore1_3746(14080, 640), 3);
    add_background_object(create_fdcore2_3750(14016, 320), 3);
    add_background_object(create_fdcore1_3746(14016, 192), 3);
    add_background_object(create_fdcorefloor4_3749(13856, 192), 3);
    add_background_object(create_fdcorefloor4_3749(13856, 256), 3);
    add_background_object(create_fdcorefloor4_3749(13856, 320), 3);
    add_background_object(create_fdcorefloor4_3749(13856, 448), 3);
    add_background_object(create_fdcorefloor9_3767(13856, 480), 3);
    add_background_object(create_fdcorefloor6_3760(13440, 128), 3);
    add_background_object(create_fdcorefloor2_3748(13440, 64), 3);
    add_background_object(create_fdcorefloor2_3748(13440, 0), 3);
    add_background_object(create_fdcore2_3750(14144, 192), 3);
    add_background_object(create_fdcore1_3746(14144, 320), 3);
    add_background_object(create_fdcorefloor8_3761(13856, 160), 3);
    add_background_object(create_fdcorefloor1_3755(13888, 160), 3);
    add_background_object(create_fdcorefloor1_3755(13952, 160), 3);
    add_background_object(create_fdcorefloor1_3755(14016, 160), 3);
    add_background_object(create_fdcorefloor1_3755(14080, 160), 3);
    add_background_object(create_fdcorefloor1_3755(14144, 160), 3);
    add_background_object(create_fdcorefloor1_3755(14208, 160), 3);
    add_background_object(create_fdcorefloor3_3751(14144, 0), 3);
    add_background_object(create_fdcorefloor3_3751(14208, 0), 3);
    add_background_object(create_fdcorefloor3_3751(14016, 0), 3);
    add_background_object(create_fdcorefloor3_3751(14080, 0), 3);
    add_background_object(create_fdcorefloor3_3751(13888, 0), 3);
    add_background_object(create_fdcorefloor3_3751(13952, 0), 3);
    add_background_object(create_fdcorefloor3_3751(13760, 0), 3);
    add_background_object(create_fdcorefloor3_3751(13824, 0), 3);
    add_background_object(create_fdcorefloor3_3751(13632, 0), 3);
    add_background_object(create_fdcorefloor3_3751(13696, 0), 3);
    add_background_object(create_fdcorefloor3_3751(13504, 0), 3);
    add_background_object(create_fdcorefloor3_3751(13568, 0), 3);
    add_background_object(create_fdcorefloor3_3751(13440, 0), 3);
    add_background_object(create_fdcorefloor9_3767(13440, 0), 3);
    add_background_object(create_fdcorefloor4_3749(13856, 384), 3);
    add_background_object(create_fdcore4_3747(13888, 448), 3);
    add_background_object(create_fdcore4_3747(13952, 704), 3);
    add_background_object(create_fdcore4_3747(14016, 704), 3);
    add_background_object(create_fdcore4_3747(14080, 576), 3);
    add_background_object(create_fdcore4_3747(14144, 576), 3);
    add_background_object(create_fdcorefloor1_3755(12608, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(12544, 1312), 3);
    add_background_object(create_fdcorefloor3_3751(12608, 1152), 3);
    add_background_object(create_fdcorefloor3_3751(12544, 1152), 3);
    add_background_object(create_fdcore2_3750(12544, 1472), 3);
    add_background_object(create_fdcorefloor1_3755(12480, 1312), 3);
    add_background_object(create_fdcorefloor1_3755(12416, 1312), 3);
    add_background_object(create_fdcorefloor3_3751(12480, 1152), 3);
    add_background_object(create_fdcorefloor3_3751(12416, 1152), 3);
    add_background_object(create_fdcorefloor2_3748(12384, 1184), 3);
    add_background_object(create_fdcorefloor2_3748(12384, 1248), 3);
    add_background_object(create_fdcorefloor9_3767(12384, 1152), 3);
    add_background_object(create_fdcorefloor9_3767(12384, 1312), 3);
    add_object(create_objecttransporterstart_3552(12224, 288), 3);
    add_object(create_objecttransporterstart_3552(-352, 1312), 3);
    add_object(create_objecttransporterstart_3552(10432, 800), 3);
    add_object(create_objecttransporterstart_3552(11264, 160), 3);
    add_object(create_gimmickspeedbooster_3778(11599, 1199), 3);
    add_object(create_gimmickspeedbooster_3778(11535, 1199), 3);
    add_object(create_hazardorbitbeambase_3773(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3773(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3773(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3773(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3773(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3773(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3773(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3773(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3773(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3773(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3773(13664, 240), 3);
    add_object(create_hazardorbitbeambase_3773(13664, 240), 3);
    add_object(create_fdlooplayer12_3776(14736, 928), 3);
    add_object(create_fdlooplayer12_3776(14736, 736), 3);
    add_object(create_enemyrotorbladespikes_2329(-265, 1024), 3);
    add_object(create_enemyrotorblade_2330(-264, 1024), 3);
    add_object(create_enemydronelaser_2252(-332, 974), 3);
    add_object(create_playerstartingpoint_375(109, 621), 3);
    add_object(create_enemytankbot_2946(-410, 1106), 3);
    add_object(create_dialogdata_3810(-168, 464), 3);
    add_object(create_objecttransporternode90_3568(-352, 1248), 3);
    add_object(create_objecttransporternode180_3566(-416, 1312), 3);
    add_object(create_objecttransporternode270_3557(-352, 1376), 3);
    add_object(create_objecttransporternode0_3555(-288, 1312), 3);
    add_object(create_objecttransporterstart2_3556(-354, 1318), 3);
    add_object(create_objecttransporter_3484(-352, 1416), 3);
    add_object(create_enemyelitespawner_3485(-474, 1470), 3);
    add_object(create_fdlooplayer03_3779(14800, 864), 3);
    add_object(create_fdlooplayer11_3780(14800, 544), 3);
    add_object(create_fdlooplayer12_3776(14928, 544), 3);
    add_object(create_fdlooplayer02_3781(14672, 800), 3);
    add_object(create_fdlooplayer02_3781(14672, 928), 3);
    add_object(create_fdlooplayer02_3781(14736, 928), 3);
    add_object(create_fdlooplayer02_3781(14864, 800), 3);
    add_object(create_fdlooplayer02_3781(14800, 608), 3);
    add_object(create_fdlooplayer02_3781(14864, 608), 3);
    add_object(create_fdlooplayer12_3776(14928, 736), 3);
    add_object(create_fdlooplayer13_3782(14672, 992), 3);
    add_object(create_fdlooplayer12_3776(14608, 864), 3);
    add_object(create_fdlooplayer12_3776(14736, 864), 3);
    add_object(create_layerchangeswitch_421(14864, 1032), 3);
    add_object(create_fdlooplayer12_3776(14736, 672), 3);
    add_object(create_layerchangeswitch2_1363(14728, 584), 3);
    add_object(create_gimmickspeedbooster_3778(14527, 879), 3);
    add_object(create_gimmickspeedbooster_3778(14463, 879), 3);
    add_object(create_layerchangeswitch2_1363(14584, 872), 3);
    add_object(create_layerchangeswitch_421(15008, 552), 3);
    add_object(create_layerchangeswitch_421(15008, 744), 3);
    add_object(create_gimmickspeedbooster_3778(15103, 751), 3);
    add_object(create_gimmickspeedbooster_3778(15039, 751), 3);
    add_object(create_fdlooplayer12_3776(14608, 1056), 3);
    add_object(create_fdlooplayer12_3776(14608, 992), 3);
    add_object(create_layerchangeswitch2_1363(14576, 1008), 3);
    add_object(create_layerchangeswitch2_1363(14576, 1064), 3);
    add_object(create_lockeddoorterminal_2731(10680, 928), 3);
    add_object(create_lockedlabdoorbarrier_3681(10600, 736), 3);
    add_object(create_objectkeycard_2768(12080, 296), 3);
    add_object(create_gimmickspeedbooster_3778(14527, 1071), 3);
    add_object(create_gimmickspeedbooster_3778(14463, 1071), 3);
    add_object(create_fdlooplayer01_3783(14672, 672), 3);
    add_object(create_objecttransporternode0_3555(14800, 672), 3);
    add_object(create_objecttransporterwave_3554(-464, 1512), 3);
    add_object(create_enemydnacannonbase_2387(4838, 571), 3);
    add_object(create_enemydnacannon_2389(4839, 572), 3);
    add_object(create_effectwarning_1637(4892, 584), 3);
    add_object(create_enemydnalaser_2361(-512, 1680), 3);
    add_object(create_enemybubblorbiter_2568(-536, 1912), 3);
    add_object(create_fdlooplayer14_3786(11168, 672), 3);
    add_object(create_fdlooplayer12_3776(11104, 672), 3);
    add_object(create_fdlooplayer12_3776(11296, 864), 3);
    add_object(create_fdlooplayer02_3781(11168, 928), 3);
    add_object(create_fdlooplayer02_3781(11360, 1056), 3);
    add_object(create_fdlooplayer02_3781(11360, 928), 3);
    add_object(create_fdlooplayer02_3781(11168, 736), 3);
    add_object(create_fdlooplayer02_3781(11232, 736), 3);
    add_object(create_fdlooplayer12_3776(11296, 992), 3);
    add_object(create_fdlooplayer12_3776(11296, 800), 3);
    add_object(create_fdlooplayer04_3787(11296, 800), 3);
    add_object(create_fdlooplayer12_3776(11104, 864), 3);
    add_object(create_fdlooplayer05_3788(11168, 992), 3);
    add_object(create_fdlooplayer15_3789(11296, 1120), 3);
    add_object(create_fdlooplayer12_3776(11424, 1184), 3);
    add_object(create_fdlooplayer12_3776(11424, 1120), 3);
    add_object(create_layerchangeswitch2_1363(11048, 872), 3);
    add_object(create_layerchangeswitch_421(11352, 704), 3);
    add_object(create_layerchangeswitch2_1363(11216, 1160), 3);
    add_object(create_layerchangeswitch2_1363(11048, 680), 3);
    add_object(create_layerchangeswitch_421(11512, 1000), 3);
    add_object(create_fdlooplayer12_3776(11424, 992), 3);
    add_object(create_layerchangeswitch_421(11512, 1128), 3);
    add_object(create_layerchangeswitch_421(11512, 1192), 3);
    add_object(create_objectsiren_3462(-297, 911), 3);
    add_object(create_enemypounder_3559(-432, 1832), 3);
    add_object(create_hazardorbitbeam_3784(13664, 240), 3);
    add_object(create_hazardorbitbeam_3784(13664, 240), 3);
    add_object(create_hazardorbitbeam_3784(13664, 240), 3);
    add_object(create_hazardorbitbeam_3784(13664, 240), 3);
    add_object(create_hazardorbitbeam_3784(13664, 240), 3);
    add_object(create_hazardorbitbeam_3784(13664, 240), 3);
    add_object(create_hazardorbitbeam_3784(13664, 240), 3);
    add_object(create_hazardorbitbeam_3784(13664, 240), 3);
    add_object(create_hazardorbitbeam_3784(13664, 240), 3);
    add_object(create_hazardorbitbeam_3784(13664, 240), 3);
    add_object(create_hazardorbitbeam_3784(13664, 240), 3);
    add_object(create_hazardorbitbeam_3784(13664, 240), 3);
    add_object(create_hazardorbitbeamscan_3785(13648, 184), 3);
    add_object(create_hazardorbitbeamscan_3785(13656, 184), 3);
    add_object(create_hazardorbitbeamscan_3785(13664, 184), 3);
    add_object(create_hazardorbitbeamscan_3785(13672, 184), 3);
    add_object(create_hazardorbitbeamscan_3785(13648, 168), 3);
    add_object(create_hazardorbitbeamscan_3785(13648, 176), 3);
    add_object(create_hazardorbitbeamscan_3785(13656, 168), 3);
    add_object(create_hazardorbitbeamscan_3785(13656, 176), 3);
    add_object(create_hazardorbitbeamscan_3785(13664, 168), 3);
    add_object(create_hazardorbitbeamscan_3785(13664, 176), 3);
    add_object(create_hazardorbitbeamscan_3785(13672, 168), 3);
    add_object(create_hazardorbitbeamscan_3785(13672, 176), 3);
    add_object(create_objectpetal_319(15217, 761), 3);
    add_object(create_objectpetal_319(15233, 777), 3);
    add_object(create_objectpetal_319(15201, 777), 3);
    add_object(create_enemygatlinggunright_3774(6168, 720), 3);
    add_object(create_enemygatlinggunleft_3775(6168, 688), 3);
    add_object(create_enemygatlinggun_3790(6192, 704), 3);
    add_object(create_enemygatlinggunbarrel_3791(6192, 704), 3);
    add_object(create_enemygatlinggun2_3792(6192, 704), 3);
    add_object(create_layerchangeswitch2_1363(11064, 624), 3);
    add_object(create_gimmickspeedbooster_3778(11975, 1711), 3);
    add_object(create_gimmickspeedboosterfront_3793(12007, 1775), 3);
    add_object(create_minibossbulldozerdoor_1842(1563, 651), 3);
    add_object(create_minibossbulldozer_1843(1567, 656), 3);
    add_object(create_minibosslimiter_1895(1168, 608), 3);
    add_object(create_minibosslimiter_1895(1880, 608), 3);
    add_object(create_minibossbulldozerwheel1_1897(1531, 659), 3);
    add_object(create_minibossbulldozerwheel2_1898(1608, 664), 3);
    add_object(create_minibossbulldozerhitbox_1900(-113, 1120), 3);
    add_object(create_enemyterreonleftshoulder_3106(3132, 644), 3);
    add_object(create_enemyterreonrightshoulder_3107(3188, 644), 3);
    add_object(create_enemyterreonleftleg_3108(3123, 638), 3);
    add_object(create_enemyterreonrightleg_3109(3204, 638), 3);
    add_object(create_enemyterreon_3110(3163, 638), 3);
    add_object(create_effectterreonwarning_3111(3164, 584), 3);
    add_object(create_enemyterreonleftshoulder_3106(7148, 644), 3);
    add_object(create_enemyterreonrightshoulder_3107(7204, 644), 3);
    add_object(create_enemyterreonleftleg_3108(7139, 638), 3);
    add_object(create_enemyterreonrightleg_3109(7220, 638), 3);
    add_object(create_enemyterreon_3110(7179, 638), 3);
    add_object(create_effectterreonwarning_3111(7180, 584), 3);
    add_object(create_enemycacteon_1106(-432, 929), 3);
    add_object(create_enemymagmeon_2333(2400, 657), 3);
    add_object(create_enemymagmeon_2333(2352, 657), 3);
    add_object(create_enemymagmeon_2333(2256, 657), 3);
    add_object(create_enemymagmeon_2333(2120, 657), 3);
    add_object(create_enemymagmeon_2333(3520, 657), 3);
    add_object(create_enemymagmeon_2333(2448, 657), 3);
    add_object(create_enemymagmeon_2333(2496, 657), 3);
    add_object(create_enemymagmeon_2333(2544, 657), 3);
    add_object(create_enemymagmeon_2333(2664, 657), 3);
    add_object(create_enemymagmeon_2333(2792, 657), 3);
    add_object(create_enemymagmeon_2333(2904, 657), 3);
    add_object(create_enemymagmeon_2333(2952, 657), 3);
    add_object(create_enemymagmeon_2333(3000, 657), 3);
    add_object(create_enemymagmeon_2333(3568, 657), 3);
    add_object(create_enemymagmeon_2333(3616, 657), 3);
    add_object(create_enemymagmeon_2333(3664, 657), 3);
    add_object(create_enemymagmeon_2333(3712, 657), 3);
    add_object(create_enemymagmeon_2333(3760, 657), 3);
    add_object(create_enemymagmeon_2333(3808, 657), 3);
    add_object(create_enemymagmeon_2333(3856, 657), 3);
    add_object(create_enemymagmeon_2333(3904, 657), 3);
    add_object(create_enemymagmeon_2333(3952, 657), 3);
    add_object(create_enemymagmeon_2333(4000, 657), 3);
    add_object(create_enemytankbot_2946(4287, 633), 3);
    add_object(create_enemytankbot_2946(4519, 633), 3);
    add_object(create_enemyseeker_2773(751, 576), 3);
    add_object(create_enemyseeker_2773(903, 520), 3);
    add_object(create_enemyseeker_2773(1063, 552), 3);
    add_object(create_enemyseeker_2773(1247, 480), 3);
    add_object(create_enemyseeker_2773(1975, 528), 3);
    add_object(create_enemyseeker_2773(2119, 472), 3);
    add_object(create_enemyseeker_2773(2215, 504), 3);
    add_object(create_enemyseeker_2773(2311, 544), 3);
    add_object(create_enemyseeker_2773(2415, 576), 3);
    add_object(create_enemyseeker_2773(2495, 536), 3);
    add_object(create_enemyseeker_2773(2615, 488), 3);
    add_object(create_enemyseeker_2773(3263, 496), 3);
    add_object(create_enemyseeker_2773(3543, 528), 3);
    add_object(create_enemyseeker_2773(3663, 480), 3);
    add_object(create_enemybubblorbiter_2568(448, 648), 3);
    add_object(create_enemybubblorbiter_2568(800, 648), 3);
    add_object(create_enemylimiter_367(4597, 658), 3);
    add_object(create_enemylimiter_367(4909, 658), 3);
    add_object(create_enemyseeker_2773(3807, 568), 3);
    add_object(create_enemyseeker_2773(3911, 456), 3);
    add_object(create_enemyseeker_2773(4015, 496), 3);
    add_object(create_enemyseeker_2773(5055, 568), 3);
    add_object(create_enemyseeker_2773(5159, 456), 3);
    add_object(create_enemyseeker_2773(5343, 552), 3);
    add_object(create_enemyseeker_2773(5447, 584), 3);
    add_object(create_enemyseeker_2773(5615, 472), 3);
    add_object(create_enemyseeker_2773(5687, 544), 3);
    add_object(create_objecttransporter_3484(5696, 640), 3);
    add_object(create_objecttransporter_3484(5952, 640), 3);
    add_object(create_enemyelitespawner_3485(5695, 639), 3);
    add_object(create_enemyelitespawner_3485(5951, 639), 3);
    add_object(create_enemylimiter_367(5677, 658), 3);
    add_object(create_enemyrotorbladespikes_2329(5023, 704), 3);
    add_object(create_enemyrotorblade_2330(5024, 704), 3);
    add_object(create_enemyrotorbladespikes_2329(5183, 704), 3);
    add_object(create_enemyrotorblade_2330(5184, 704), 3);
    add_object(create_enemyspawntube_2320(5184, 716), 3);
    add_object(create_enemyspawntube_2320(5024, 716), 3);
    add_object(create_minibossbulldozerarm_1896(1575, 632), 3);
    add_object(create_minibossbulldozerclaw_1899(1582, 632), 3);
    add_object(create_enemyterreonleftshoulder_3106(10988, 260), 3);
    add_object(create_enemyterreonrightshoulder_3107(11044, 260), 3);
    add_object(create_enemyterreonleftleg_3108(10979, 254), 3);
    add_object(create_enemyterreonrightleg_3109(11060, 254), 3);
    add_object(create_enemyterreon_3110(11019, 254), 3);
    add_object(create_effectterreonwarning_3111(11020, 200), 3);
    add_object(create_enemygatlinggunright_3774(7384, 400), 3);
    add_object(create_enemygatlinggunleft_3775(7384, 368), 3);
    add_object(create_enemygatlinggun_3790(7408, 384), 3);
    add_object(create_enemygatlinggunbarrel_3791(7408, 384), 3);
    add_object(create_enemygatlinggun2_3792(7408, 384), 3);
    add_object(create_enemylimiter_367(4197, 658), 3);
    add_object(create_enemylimiter_367(4085, 658), 3);
    add_object(create_objecttransporter_3484(6688, 640), 3);
    add_object(create_objecttransporter_3484(6752, 640), 3);
    add_object(create_objecttransporter_3484(6816, 640), 3);
    add_object(create_objecttransporter_3484(6880, 640), 3);
    add_object(create_enemyelitespawner_3485(6687, 639), 3);
    add_object(create_enemyelitespawner_3485(6879, 639), 3);
    add_object(create_enemyelitespawner_3485(6815, 639), 3);
    add_object(create_enemyelitespawner_3485(6751, 639), 3);
    add_object(create_monitorfireshield_345(4112, 576), 3);
    add_object(create_enemydnacannonbase_2387(1726, 483), 3);
    add_object(create_enemydnacannon_2389(1727, 484), 3);
    add_object(create_effectwarning_1637(1780, 496), 3);
    add_object(create_objectpetal_319(1425, 569), 3);
    add_object(create_objectpetal_319(1473, 569), 3);
    add_object(create_objectpetal_319(1521, 569), 3);
    add_object(create_objectpetal_319(1569, 569), 3);
    add_object(create_objectpetal_319(1617, 569), 3);
    add_object(create_objectpetal_319(1665, 569), 3);
    add_object(create_objectcrystal_296(1397, 434), 3);
    add_object(create_objectcrystal_296(1437, 434), 3);
    add_object(create_objectcrystal_296(1477, 434), 3);
    add_object(create_objectcrystal_296(1597, 434), 3);
    add_object(create_objectcrystal_296(1637, 434), 3);
    add_object(create_objectcrystal_296(1677, 434), 3);
    add_object(create_enemytankbot_2946(4383, 465), 3);
    add_object(create_enemylimiter_367(4229, 490), 3);
    add_object(create_enemylimiter_367(4565, 490), 3);
    add_object(create_objectpetal_319(4313, 553), 3);
    add_object(create_objectpetal_319(4457, 553), 3);
    add_object(create_objectpetal_319(4361, 553), 3);
    add_object(create_objectpetal_319(4409, 553), 3);
    add_object(create_enemygatlinggunright_3774(7912, 720), 3);
    add_object(create_enemygatlinggunleft_3775(7912, 688), 3);
    add_object(create_enemygatlinggun_3790(7936, 704), 3);
    add_object(create_enemygatlinggunbarrel_3791(7936, 704), 3);
    add_object(create_enemygatlinggun2_3792(7936, 704), 3);
    add_object(create_enemygatlinggunright_3774(8032, 528), 3);
    add_object(create_enemygatlinggunleft_3775(8032, 496), 3);
    add_object(create_enemygatlinggun_3790(8056, 512), 3);
    add_object(create_enemygatlinggunbarrel_3791(8056, 512), 3);
    add_object(create_enemygatlinggun2_3792(8056, 512), 3);
    add_object(create_gimmickspeedbooster_3778(8527, 559), 3);
    add_object(create_gimmickspeedbooster_3778(8463, 559), 3);
    add_object(create_objecttransporterstart2_3556(10430, 798), 3);
    add_object(create_gimmickspeedbooster_3778(11727, 815), 3);
    add_object(create_gimmickspeedbooster_3778(12047, 623), 3);
    add_object(create_gimmickspeedbooster_3778(12047, 815), 3);
    add_object(create_gimmickspeedbooster_3778(11759, 623), 3);
    add_object(create_yellowspringup_451(11840, 1232), 3);
    add_object(create_yellowspringup_451(11808, 1232), 3);
    add_object(create_yellowspringup_451(11872, 1232), 3);
    add_object(create_monitorcrate_426(12096, 1216), 3);
    add_object(create_monitorcrate_426(12064, 1216), 3);
    add_object(create_monitorcrate_426(12032, 1216), 3);
    add_object(create_gimmickspeedbooster_3778(12047, 1007), 3);
    add_object(create_gimmickhangingidlesensor_757(7505, 408), 3);
    add_object(create_gimmickhangingidlesensor_757(5825, 440), 3);
    add_object(create_gimmickhangingidlesensor_757(5921, 440), 3);
    add_object(create_gimmickhangingidlesensor_757(6017, 440), 3);
    add_object(create_gimmickhangingidlesensor_757(5729, 440), 3);
    add_object(create_gimmickhangingidlesensor_757(5633, 440), 3);
    add_object(create_gimmickhangingidlesensor_757(5537, 440), 3);
    add_object(create_gimmickhangingidlesensor_757(6113, 440), 3);
    add_object(create_gimmickhangingidlesensor_757(6209, 440), 3);
    add_object(create_gimmickhangingidlesensor_757(6305, 440), 3);
    add_object(create_gimmickhangingidlesensor_757(5441, 440), 3);
    add_object(create_gimmickhangingidlesensor_757(5345, 440), 3);
    add_object(create_gimmickhangingidlesensor_757(6401, 440), 3);
    add_object(create_gimmickhangingidlesensor_757(5249, 440), 3);
    add_object(create_gimmickhangingidlesensor_757(1537, 408), 3);
    add_object(create_gimmickhangingidlesensor_757(4385, 408), 3);
    add_object(create_gimmickspeedbooster_3778(9103, 623), 3);
    add_object(create_gimmickspeedbooster_3778(9039, 623), 3);
    add_object(create_monitorrings_424(12000, 1216), 3);
    add_object(create_objectcrystal_296(11373, 1154), 3);
    add_object(create_objectcrystal_296(11221, 1154), 3);
    add_object(create_objectcrystal_296(11357, 1178), 3);
    add_object(create_objectcrystal_296(11237, 1178), 3);
    add_object(create_objectcrystal_296(11333, 1194), 3);
    add_object(create_objectcrystal_296(11261, 1194), 3);
    add_object(create_objectcrystal_296(11309, 1202), 3);
    add_object(create_objectcrystal_296(11285, 1202), 3);
    add_object(create_objectcrystal_296(11213, 1122), 3);
    add_object(create_objectcrystal_296(11221, 1090), 3);
    add_object(create_objectcrystal_296(11237, 1066), 3);
    add_object(create_objectcrystal_296(11261, 1050), 3);
    add_object(create_objectcrystal_296(11285, 1042), 3);
    add_object(create_objectcrystal_296(11381, 1122), 3);
    add_object(create_objectcrystal_296(11949, 834), 3);
    add_object(create_objectcrystal_296(11917, 834), 3);
    add_object(create_objectcrystal_296(11885, 834), 3);
    add_object(create_objectcrystal_296(11853, 834), 3);
    add_object(create_objectcrystal_296(11965, 642), 3);
    add_object(create_objectcrystal_296(11933, 642), 3);
    add_object(create_objectcrystal_296(11901, 642), 3);
    add_object(create_objectcrystal_296(11869, 642), 3);
    add_object(create_gimmickspeedbooster_3778(12047, 431), 3);
    add_object(create_bossmmillafootback_3811(13064, 1292), 3);
    add_object(create_objectcrystal_296(11965, 450), 3);
    add_object(create_objectcrystal_296(11933, 450), 3);
    add_object(create_objectcrystal_296(11901, 450), 3);
    add_object(create_objectcrystal_296(11869, 450), 3);
    add_object(create_yellowspringup_451(11712, 528), 3);
    add_object(create_yellowspringup_451(11744, 528), 3);
    add_object(create_yellowspringup_451(11776, 528), 3);
    add_object(create_yellowspringup_451(11808, 528), 3);
    add_object(create_objecttransporterstart2_3556(11262, 158), 3);
    add_object(create_objecttransporter_3484(12160, 1216), 3);
    add_object(create_objecttransporternode270_3557(12160, 128), 3);
    add_object(create_objecttransporterstart2_3556(12222, 286), 3);
    add_object(create_objecttransporternode180_3566(12224, 128), 3);
    add_object(create_objecttransporternode0_3555(11264, 64), 3);
    add_object(create_objecttransporternode270_3557(11840, 64), 3);
    add_object(create_objecttransporternode0_3555(11840, 288), 3);
    add_object(create_objecttransporternode90_3568(12096, 128), 3);
    add_object(create_objecttransporternode0_3555(12096, 64), 3);
    add_object(create_objecttransporternode90_3568(12480, 64), 3);
    add_object(create_objecttransporternode90_3568(11968, 288), 3);
    add_object(create_objecttransporternode0_3555(11968, 128), 3);
    add_object(create_monitorcrystals_341(11352, 64), 3);
    add_object(create_objectcrystal_296(10685, 122), 3);
    add_object(create_bossmmillaarmback_3812(13096, 1288), 3);
    add_object(create_objectcrystal_296(10717, 122), 3);
    add_object(create_objectcrystal_296(10701, 146), 3);
    add_object(create_objectcrystal_296(10685, 170), 3);
    add_object(create_objectcrystal_296(10717, 170), 3);
    add_object(create_objectcrystal_296(10701, 194), 3);
    add_object(create_objectcrystal_296(10685, 218), 3);
    add_object(create_objectcrystal_296(10717, 218), 3);
    add_object(create_bossmmillapawback_3813(13120, 1292), 3);
    add_object(create_objectcrystal_296(10749, 122), 3);
    add_object(create_objectcrystal_296(10733, 146), 3);
    add_object(create_objectcrystal_296(10749, 170), 3);
    add_object(create_objectcrystal_296(10733, 194), 3);
    add_object(create_objectcrystal_296(10749, 218), 3);
    add_object(create_objectcrystal_296(10781, 122), 3);
    add_object(create_objectcrystal_296(10765, 146), 3);
    add_object(create_objectcrystal_296(10781, 170), 3);
    add_object(create_objectcrystal_296(10765, 194), 3);
    add_object(create_objectcrystal_296(10781, 218), 3);
    add_object(create_objectcrystal_296(10813, 122), 3);
    add_object(create_objectcrystal_296(10797, 146), 3);
    add_object(create_objectcrystal_296(10813, 170), 3);
    add_object(create_objectcrystal_296(10797, 194), 3);
    add_object(create_objectcrystal_296(10813, 218), 3);
    add_object(create_objectcrystal_296(10845, 122), 3);
    add_object(create_objectcrystal_296(10829, 146), 3);
    add_object(create_objectcrystal_296(10845, 170), 3);
    add_object(create_objectcrystal_296(10829, 194), 3);
    add_object(create_objectcrystal_296(10845, 218), 3);
    add_object(create_objectcrystal_296(10877, 122), 3);
    add_object(create_objectcrystal_296(10861, 146), 3);
    add_object(create_objectcrystal_296(10877, 170), 3);
    add_object(create_objectcrystal_296(10861, 194), 3);
    add_object(create_objectcrystal_296(10877, 218), 3);
    add_object(create_enemybubblorbiter_2568(12720, 328), 3);
    add_object(create_enemyspawntube_2320(13312, 1356), 3);
    add_object(create_bossmmillaearback_3814(13096, 1260), 3);
    add_object(create_bossmmillatail_3815(13008, 1240), 3);
    add_object(create_bossmmillatail_3815(13016, 1256), 3);
    add_object(create_bossmmillatail_3815(13032, 1272), 3);
    add_object(create_bossmmillabody_3816(13040, 1272), 3);
    add_object(create_bossmmillabody_3816(13072, 1272), 3);
    add_object(create_bossmmillaleg_3817(13016, 1280), 3);
    add_object(create_bossmmillaarmfront_3818(13048, 1288), 3);
    add_object(create_bossmmillafoot_3819(13008, 1292), 3);
    add_object(create_bossmmillatail_3815(13008, 1224), 3);
    add_object(create_bossmmillahead_3820(13100, 1260), 3);
    add_object(create_bossmmillapawfront_3821(13064, 1292), 3);
    add_object(create_bossmmillaearfront_3822(13096, 1260), 3);
    add_object(create_bossmmillatail_3815(13016, 1208), 3);
    add_object(create_brevon_3823(13043, 1311), 3);
    add_object(create_device_3507(13232, 1272), 3);
    add_object(create_bossmmillatail_3815(13032, 1200), 3);
    add_object(create_brevonknifearm_3824(13121, 1421), 3);
    add_object(create_bosshatchdoor_3442(12800, 1376), 3);
    add_object(create_bosshatchdoor_3442(13792, 1312), 3);
    add_object(create_bossmmillatailend_3825(13032, 1198), 3);
    add_object(create_npcmillabody_3826(13429, 1409), 3);
    add_object(create_enemypounder_3559(13088, 264), 3);
    add_object(create_enemylimiter_367(12981, 274), 3);
    add_object(create_enemylimiter_367(13221, 274), 3);
    add_object(create_objectpetal_319(13665, 185), 3);
    add_object(create_objectpetal_319(13609, 241), 3);
    add_object(create_objectpetal_319(13721, 241), 3);
    add_object(create_objectpetal_319(13665, 297), 3);
    add_object(create_objectpetal_319(13625, 281), 3);
    add_object(create_objectpetal_319(13705, 281), 3);
    add_object(create_objectpetal_319(13625, 201), 3);
    add_object(create_objectpetal_319(13705, 201), 3);
    add_object(create_objectfuel_545(1540, 508), 3);
    add_object(create_objectfuel_545(4260, 492), 3);
    add_object(create_objectfuel_545(5828, 596), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_fdcorefloor3_3751(14640, 832), 4);
    add_background_object(create_fdcorefloor3_3751(14704, 832), 4);
    add_background_object(create_fdcorefloor3_3751(14768, 832), 4);
    add_background_object(create_fdcorefloor3_3751(14832, 832), 4);
    add_background_object(create_fdcorefloor1_3755(14768, 800), 4);
    add_background_object(create_fdcorefloor1_3755(14832, 800), 4);
    add_background_object(create_fdcorefloor1_3755(14704, 800), 4);
    add_background_object(create_fdcorefloor1_3755(14640, 800), 4);
    add_background_object(create_fdcorefloor9_3767(14640, 800), 4);
    add_background_object(create_fdcorefloor1_3755(11392, 928), 4);
    add_background_object(create_fdcorefloor1_3755(11328, 928), 4);
    add_background_object(create_fdcorefloor1_3755(11264, 928), 4);
    add_background_object(create_fdcorefloor1_3755(11200, 928), 4);
    add_background_object(create_fdcorefloor9_3767(11424, 928), 4);
    add_background_object(create_fdcorefloor3_3751(11392, 960), 4);
    add_background_object(create_fdcorefloor3_3751(11328, 960), 4);
    add_background_object(create_fdcorefloor3_3751(11264, 960), 4);
    add_background_object(create_fdcorefloor3_3751(11200, 960), 4);
    add_background_object(create_fdcorefloor3_3751(11136, 960), 4);
    add_background_object(create_fdcorefloor1_3755(11136, 928), 4);
    add_background_object(create_fdcorefloor9_3767(11136, 960), 4);
    add_background_object(create_fdcorefloor1_3755(14896, 800), 4);
    add_background_object(create_fdcorefloor3_3751(14896, 832), 4);
    add_background_object(create_fdcorefloor9_3767(14928, 832), 4);
    add_object(create_fdlooplayer02_3781(14672, 928), 4);
    add_object(create_fdlooplayer02_3781(14736, 928), 4);
    add_object(create_gimmickspeedboosterfront_3793(14431, 879), 4);
    add_object(create_gimmickspeedboosterfront_3793(14591, 879), 4);
    add_object(create_gimmickspeedboosterfront_3793(15007, 751), 4);
    add_object(create_gimmickspeedboosterfront_3793(15167, 751), 4);
    add_object(create_lockedlabdoorfront_3684(10600, 800), 4);
    add_object(create_lockeddoorseal_2797(10604, 816), 4);
    add_object(create_gimmickspeedboosterfront_3793(14431, 1071), 4);
    add_object(create_gimmickspeedboosterfront_3793(14591, 1071), 4);
    add_object(create_fdlooplayer02_3781(14800, 608), 4);
    add_object(create_fdlooplayer02_3781(14864, 608), 4);
    add_object(create_fdlooplayer01_3783(14672, 672), 4);
    add_object(create_fdlooplayer03_3779(14800, 864), 4);
    add_object(create_fdlooplayer02_3781(11168, 736), 4);
    add_object(create_fdlooplayer02_3781(11232, 736), 4);
    add_object(create_fdlooplayer02_3781(11296, 1056), 4);
    add_object(create_fdlooplayer02_3781(11360, 1056), 4);
    add_object(create_fdlooplayer04_3787(11296, 800), 4);
    add_object(create_fdlooplayer05_3788(11168, 992), 4);
    add_object(create_gimmickspeedboosterfront_3793(8431, 559), 4);
    add_object(create_gimmickspeedboosterfront_3793(8591, 559), 4);
    add_object(create_gimmickspeedboosterfront_3793(11503, 1199), 4);
    add_object(create_gimmickspeedboosterfront_3793(11663, 1199), 4);
    add_object(create_gimmickspeedboosterfront_3793(12015, 815), 4);
    add_object(create_gimmickspeedboosterfront_3793(12111, 815), 4);
    add_object(create_gimmickspeedboosterfront_3793(11727, 623), 4);
    add_object(create_gimmickspeedboosterfront_3793(11823, 623), 4);
    add_object(create_gimmickspeedboosterfront_3793(12015, 1007), 4);
    add_object(create_gimmickspeedboosterfront_3793(12111, 1007), 4);
    add_object(create_gimmickspeedboosterfront_3793(9007, 623), 4);
    add_object(create_gimmickspeedboosterfront_3793(9167, 623), 4);
    add_object(create_gimmickspeedboosterfront_3793(11791, 815), 4);
    add_object(create_gimmickspeedboosterfront_3793(11695, 815), 4);
    add_object(create_gimmickspeedboosterfront_3793(12015, 623), 4);
    add_object(create_gimmickspeedboosterfront_3793(12111, 623), 4);
    add_object(create_gimmickspeedboosterfront_3793(12015, 431), 4);
    add_object(create_gimmickspeedboosterfront_3793(12111, 431), 4);
    add_object(create_labdoorfront_3647(12552, 288), 4);
    add_object(create_labdoorfront_3647(12712, 1248), 4);
    add_object(create_labdoorfront_3647(14152, 96), 4);
    add_object(create_labdoorfront_3647(13288, 288), 4);
    add_object(create_labdoorfront_3647(12872, 288), 4);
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
    add_background_object(create_fdcoreloop3_3769(14736, 928), 5);
    add_background_object(create_fdcoreloop3_3769(14736, 608), 5);
    add_background_object(create_fdcoreloop3_3769(11232, 1056), 5);
    add_background_object(create_fdcoreloop3_3769(11232, 736), 5);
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
    add_object(create_cameralimitbossbottom_437(160, 703), 5);
    add_object(create_cameralimitbossleft_438(12672, 1224), 5);
    add_object(create_cameralimitbossright_439(13951, 1224), 5);
    add_object(create_cameralimitbosstop_440(160, 384), 5);
    add_object(create_cameratriggerboss_441(112, 1088), 5);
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
    add_object(create_objecttransporternode90_3568(14800, 992), 5);
    add_object(create_objecttransporternode0_3555(14800, 672), 5);
    add_object(create_objecttransporternode90_3568(11296, 1120), 5);
    add_object(create_objecttransporternode90_3568(11296, 800), 5);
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
    add_object(create_levelcardactclear4_863(-48, 212), 7);
    add_object(create_levelcardactclear2_865(-88, 88), 7);
    add_object(create_levelcardactclear3_866(-72, 88), 7);
    add_object(create_totalcrystals_871(44, 230), 7);
    add_object(create_levelcardbonus1_867(-12, 109), 7);
    add_object(create_levelcardbonus2_868(76, 109), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardactclear1_864(-160, 24), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    add_object(create_sarassteampluginfreedomplanet_26(-192, -128), 7);
    add_object(create_levelcardbonus3_869(-16, -64), 7);
    add_object(create_totalbonus_870(-18, -40), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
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
    loop_gd_running = false;
    loop_gd_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_bdfloor_running = false;
    loop_bdfloor_index = 0;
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
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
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
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_70, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_70, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_70, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_70, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_70, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_70, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_70, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_70, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_70, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_70, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_70, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_70, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_70, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_70, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_70, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_70, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_70, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_70, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_70, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_70, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_70, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_70, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_70, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_70, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_70, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_70, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_70, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_70, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_70, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_70, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_70, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_70, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_70, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_70, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_70, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_70, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_70, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_70, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_70, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_70, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_70, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_70, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_70, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_70, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_70, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_70, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_70, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_70, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_70, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_70, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_70, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_70, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_70, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_2214_70 = loop_count;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_1055_14 = loop_count;
    not_always_541_13 = loop_count;
    not_always_98_0 = loop_count;
    not_always_1459_13 = loop_count;
    not_always_1111_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1051_14 = loop_count;
    not_always_1524_19 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_1968_70 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_1517_19 = loop_count;
    not_always_1457_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_2099_70 = loop_count;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1441_69 = loop_count;
    not_always_64_0 = loop_count;
    once_condition_1538_23 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_level_specific_methods_bosses_miniboss_bulldozer_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_2552_70 = loop_count;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1053_14 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    once_condition_1953_70 = false;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_1817_67 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1752_47 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    once_condition_2115_70 = false;
    not_always_1751_47 = loop_count;
    once_condition_2085_70 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_blips_1 = false;
    not_always_817_13 = loop_count;
    not_always_1965_70 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    once_condition_39_14 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_542_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1400_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_180_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_1993_70 = loop_count;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_236_13 = loop_count;
    not_always_2213_70 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    not_always_1056_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_level_specific_methods_local_transitions_1 = true;
    not_always_1952_70 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_1537_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    not_always_1522_19 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    not_always_1052_14 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1525_19 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    once_condition_38_14 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_1529_19 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    not_always_1054_14 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    group_main_engine_level_specific_methods_cutscenes_brevon_appears_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_69_13 = loop_count;
    not_always_66_0 = loop_count;
    not_always_1523_19 = loop_count;
    once_condition_41_14 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1521_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1816_67 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    once_condition_2325_70 = false;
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
    not_always_1538_19 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_562_14 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_1972_70 = loop_count;
    not_always_608_14 = loop_count;
    not_always_2121_70 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_1504_34 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    group_main_engine_level_specific_methods_cutscenes_milla_finish_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    once_condition_2049_70 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1538_13 = loop_count;
    once_condition_63_13 = false;
    not_always_140_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_mutant_milla_1 = false;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    not_always_2279_70 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    not_always_178_8 = loop_count;
    not_always_1532_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_2278_70 = loop_count;
    not_always_1872_66 = loop_count;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_311_14 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_95_0 = loop_count;
    once_condition_2048_70 = false;
    group_main_engine_level_specific_methods_cutscenes_brevon_appears_1 = false;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1340_14 = loop_count;
    not_always_2120_70 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    group_main_engine_level_specific_methods_bosses_boss_mutant_milla_boss_animations_1 = true;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    not_always_1969_70 = loop_count;
    not_always_2280_70 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
}
void Frames::event_func_15546()
{
    // event 1742_71
    {
        if (!(group_main_engine_1)) goto event_1742_71_end;
        enemyspiderbeamer_3869_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) < (5))) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3869_instances.has_selection()) goto event_1742_71_end;
        FrameObject * single_instance_1742_71_0; single_instance_1742_71_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyspiderbeamer_3869_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1742_71_0 == NULL)
                    single_instance_1742_71_0 = new_obj;
            }
        }
        if (single_instance_1742_71_0 == NULL) {
            single_instance_1742_71_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1742_71_0->destroy();
        }
        ((Active*)((Active*)single_instance_1742_71_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1742_71_0))->force_frame(0);
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1742_71_end: ;
}
void Frames::loop_spawndebris_71()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_10290();
    event_func_9365();
    event_func_15546();
}
void Frames::loop_wrapper_sound_hurt1_71(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_71(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_71(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_71(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_71(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_71(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_71(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_71(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_71(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_71(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_71(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_71(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_71(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_71(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_71(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_71(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_71(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_71(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_71(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_71(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_71(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_71(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_71(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_71(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_71(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_71(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_71(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_71(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_sound_attack1_71(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_71(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_71(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_71(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_71(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_71(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_71(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_71(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_71(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_71(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_71(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_71(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_71(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_71(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_71(void * frame)
{
    ((Frames*)frame)->loop_play_music_7_15();
}
void Frames::loop_wrapper_play_music_6_71(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_go0_71(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_71(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_71(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_71(void * frame)
{
    ((Frames*)frame)->loop_play_music_7_15();
}
void Frames::loop_wrapper_sound_explode3_71(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_71(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_71(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_71(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_71(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::test_collisions_71()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 536870912, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(playerreflect_464_instances, enemydnalaser_2361_instances, 1, 1, (EventFunction)&Frames::col_9_37);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2636_instances, 1, 1, (EventFunction)&Frames::col_18_43);
    test_collisions(enemytrooperlaser_2633_instances, enemyelite_2635_instances, 1, 1, (EventFunction)&Frames::col_3_43);
    test_collisions(qualifier_7, playerreflect_464_instances, 268435456, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2693_instances, 4, 1, (EventFunction)&Frames::col_10_44);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 67108864, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 33554432, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 16777216, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_19, hazardshockwave_1648_instances, 1073741824, 1, (EventFunction)&Frames::col_5_51);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2693_instances, 1, 2, (EventFunction)&Frames::col_15_44);
    test_collisions(qualifier_7, enemyhomingbullet_2693_instances, 8388608, 4, (EventFunction)&Frames::col_18_44);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2633_instances, 16, 2, (EventFunction)&Frames::col_4_29);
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
void Frames::event_func_15547()
{
    // event 541_71
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_541_71_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_541_71_end;
        FrameObject * single_instance_541_71_0; single_instance_541_71_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_541_71_0 == NULL)
                    single_instance_541_71_0 = new_obj;
            }
        }
        if (single_instance_541_71_0 == NULL) {
            single_instance_541_71_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_541_71_0->destroy();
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
                loop_spawndebris_71();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_541_71_end: ;
}
void Frames::event_func_15548()
{
    // event 558_71
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_558_71_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_558_71_end;
        FrameObject * single_instance_558_71_0; single_instance_558_71_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_558_71_0 == NULL)
                    single_instance_558_71_0 = new_obj;
            }
        }
        if (single_instance_558_71_0 == NULL) {
            single_instance_558_71_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_558_71_0->destroy();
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
                loop_spawndebris_71();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_558_71_end: ;
}
void Frames::event_func_15549()
{
    // event 692_71
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_692_71_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_692_71_end;
        FrameObject * single_instance_692_71_0; single_instance_692_71_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_692_71_0 == NULL)
                    single_instance_692_71_0 = new_obj;
            }
        }
        if (single_instance_692_71_0 == NULL) {
            single_instance_692_71_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_692_71_0->destroy();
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
                loop_spawndebris_71();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_692_71_end: ;
}
void Frames::event_func_15550()
{
    // event 1451_71
    bool or_result_1451_71 = false;
    bool or_temp_result_1451_71_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1)) goto or_event_1451_71_0_end;
        hazardlasertunnel_3875_instances.clear_selection();
        for (ObjectIterator it(hazardlasertunnel_3875_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (200))) { it.deselect(); continue; }
        }
        if (!hazardlasertunnel_3875_instances.has_selection()) goto or_event_1451_71_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1451_71_0_end;
        or_result_1451_71 = true;
        or_temp_result_1451_71_0 = true;
    }
    or_event_1451_71_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    hazardlasertunnel_3875_instances.clear_saved_selection();
    if (or_temp_result_1451_71_0) {
        playermovementvalues_257_instances.save_selection();
        hazardlasertunnel_3875_instances.save_selection();
    }
    // event 1451_71
    bool or_temp_result_1451_71_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1)) goto or_event_1451_71_1_end;
        hazardlasertunnel_3875_instances.clear_selection();
        for (ObjectIterator it(hazardlasertunnel_3875_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (200))) { it.deselect(); continue; }
        }
        if (!hazardlasertunnel_3875_instances.has_selection()) goto or_event_1451_71_1_end;
        or_result_1451_71 = true;
        or_temp_result_1451_71_1 = true;
        or_event_1451_71_1_end: ;
        if (or_temp_result_1451_71_1) {
            hazardlasertunnel_3875_instances.save_selection();
        }
        if (!or_result_1451_71) goto or_final_or_event_1451_71_1_end;
        playermovementvalues_257_instances.empty_selection();
        hazardlasertunnel_3875_instances.empty_selection();
        if (or_temp_result_1451_71_0) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1451_71_0 || or_temp_result_1451_71_1) {
            hazardlasertunnel_3875_instances.restore_selection();
        }
        for (ObjectIterator it(hazardlasertunnel_3875_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)+1)%MathHelper()%400);
        }
    }
    or_final_or_event_1451_71_1_end: ;
}
void Frames::event_func_15551()
{
    // event 1452_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1)) goto event_1452_71_end;
        ((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->flags.disable(1);
    }
    event_1452_71_end: ;
}
void Frames::event_func_15552()
{
    // event 1453_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1)) goto event_1453_71_end;
        if (!((((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->values.get(1)) > (200))) goto event_1453_71_end;
        if (!((((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->values.get(1)) < (340))) goto event_1453_71_end;
        ((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->values.set(0, get_min(((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->values.get(0)+0.2, 16));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), ((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->values.get(0)*0.2));
    }
    event_1453_71_end: ;
}
void Frames::event_func_15553()
{
    // event 1454_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1)) goto event_1454_71_end;
        if (!((((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->values.get(1)) == (200))) goto event_1454_71_end;
        media.play_id(SOUND_FD_BEAM1_390, -1, 1);
    }
    event_1454_71_end: ;
}
void Frames::event_func_15554()
{
    // event 1455_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1)) goto event_1455_71_end;
        if (!((((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->values.get(1)) == (300))) goto event_1455_71_end;
        ((Active*)get_instance(hazardlasertunnel_3875_instances))->set_visible(true);
        media.play_id(SOUND_KUJACKER_LIGHTNING_272, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 20));
    }
    event_1455_71_end: ;
}
void Frames::event_func_15555()
{
    // event 1456_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1)) goto event_1456_71_end;
        if (!((((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->values.get(1)) == (360))) goto event_1456_71_end;
        ((Active*)get_instance(hazardlasertunnel_3875_instances))->force_animation(8);
    }
    event_1456_71_end: ;
}
void Frames::event_func_15556()
{
    // event 1457_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1)) goto event_1457_71_end;
        if (!((((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->values.get(1)) > (360))) goto event_1457_71_end;
        if (((Active*)get_instance(hazardlasertunnel_3875_instances))->test_animation(8)) goto event_1457_71_end;
        ((Active*)get_instance(hazardlasertunnel_3875_instances))->set_visible(false);
    }
    event_1457_71_end: ;
}
void Frames::event_func_15557()
{
    // event 1458_71
    bool or_result_1458_71 = false;
    bool or_temp_result_1458_71_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1)) goto or_event_1458_71_0_end;
        hazardlasertunnel_3875_instances.clear_selection();
        for (ObjectIterator it(hazardlasertunnel_3875_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (340))) { it.deselect(); continue; }
        }
        if (!hazardlasertunnel_3875_instances.has_selection()) goto or_event_1458_71_0_end;
        or_result_1458_71 = true;
        or_temp_result_1458_71_0 = true;
    }
    or_event_1458_71_0_end: ;
    hazardlasertunnel_3875_instances.clear_saved_selection();
    if (or_temp_result_1458_71_0) {
        hazardlasertunnel_3875_instances.save_selection();
    }
    // event 1458_71
    bool or_temp_result_1458_71_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1)) goto or_event_1458_71_1_end;
        hazardlasertunnel_3875_instances.clear_selection();
        for (ObjectIterator it(hazardlasertunnel_3875_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (200))) { it.deselect(); continue; }
        }
        if (!hazardlasertunnel_3875_instances.has_selection()) goto or_event_1458_71_1_end;
        or_result_1458_71 = true;
        or_temp_result_1458_71_1 = true;
        or_event_1458_71_1_end: ;
        if (or_temp_result_1458_71_1) {
            hazardlasertunnel_3875_instances.save_selection();
        }
        if (!or_result_1458_71) goto or_final_or_event_1458_71_1_end;
        hazardlasertunnel_3875_instances.empty_selection();
        if (or_temp_result_1458_71_0 || or_temp_result_1458_71_1) {
            hazardlasertunnel_3875_instances.restore_selection();
        }
        for (ObjectIterator it(hazardlasertunnel_3875_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.2, 1));
        }
    }
    or_final_or_event_1458_71_1_end: ;
}
void Frames::event_func_15558()
{
    // event 1459_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1)) goto event_1459_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (((Active*)get_instance(hazardlasertunnel_3875_instances))->get_x()))) goto event_1459_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (((Active*)get_instance(hazardlasertunnel_3875_instances))->get_x()+256))) goto event_1459_71_end;
        if (!((((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->values.get(1)) >= (300))) goto event_1459_71_end;
        if (!((((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->values.get(1)) < (365))) goto event_1459_71_end;
        ((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->flags.enable(1);
    }
    event_1459_71_end: ;
}
void Frames::event_func_15559()
{
    // event 1460_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1)) goto event_1460_71_end;
        if (!(((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->flags.is_on(1))) goto event_1460_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1460_71_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1460_71_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_1460_71_end: ;
}
void Frames::event_func_15560()
{
    // event 1461_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1)) goto event_1461_71_end;
        if (!(((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->flags.is_on(1))) goto event_1461_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1461_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_1461_71_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(3)) == (2))) goto event_1461_71_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
    }
    event_1461_71_end: ;
}
void Frames::event_func_15561()
{
    // event 1462_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1)) goto event_1462_71_end;
        if (!(((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->flags.is_on(1))) goto event_1462_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1462_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_1462_71_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 0);
    }
    event_1462_71_end: ;
}
void Frames::event_func_15562()
{
    // event 1463_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1)) goto event_1463_71_end;
        if (!(((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->flags.is_on(1))) goto event_1463_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (8))) goto event_1463_71_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 0);
    }
    event_1463_71_end: ;
}
void Frames::event_func_15563()
{
    // event 1464_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1)) goto event_1464_71_end;
        if (!(((Active*)get_instance(hazardlasertunnel_3875_instances))->alterables->flags.is_on(1))) goto event_1464_71_end;
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4), 3));
    }
    event_1464_71_end: ;
}
void Frames::event_func_15564()
{
    // event 1561_71
    {
        if (!(group_main_engine_1)) goto event_1561_71_end;
        enemyelitemask_2636_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2636_instances.has_selection()) goto event_1561_71_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1561_71_0; single_instance_1561_71_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1561_71_0 == NULL)
                    single_instance_1561_71_0 = new_obj;
            }
        }
        if (single_instance_1561_71_0 == NULL) {
            single_instance_1561_71_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1561_71_0->destroy();
        }
        FrameObject * single_instance_1561_71_1; single_instance_1561_71_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2636_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1561_71_1 == NULL)
                    single_instance_1561_71_1 = new_obj;
            }
        }
        if (single_instance_1561_71_1 == NULL) {
            single_instance_1561_71_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1561_71_1->destroy();
        }
        for (ObjectIterator it(enemyelitemask_2636_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->flags.enable(11);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_71();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2636, 2): 'enemyelitemask_2636_instances'}
    }
    event_1561_71_end: ;
}
void Frames::event_func_15565()
{
    // event 1597_71
    {
        if (!(group_main_engine_1)) goto event_1597_71_end;
        enemydnacannon_2389_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2389_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(16)) == (5))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2389_instances.has_selection()) goto event_1597_71_end;
        FrameObject * single_instance_1597_71_0; single_instance_1597_71_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydnacannon_2389_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1597_71_0 == NULL)
                    single_instance_1597_71_0 = new_obj;
            }
        }
        if (single_instance_1597_71_0 == NULL) {
            single_instance_1597_71_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1597_71_0->destroy();
        }
        ((Active*)((Active*)single_instance_1597_71_0))->set_direction(2);
        FrameObject * single_instance_1597_71_1; single_instance_1597_71_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydnacannon_2389_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1597_71_1 == NULL)
                    single_instance_1597_71_1 = new_obj;
            }
        }
        if (single_instance_1597_71_1 == NULL) {
            single_instance_1597_71_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1597_71_1->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(enemydnacannon_2389_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_71();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2389, 2): 'enemydnacannon_2389_instances'}
    }
    event_1597_71_end: ;
}
void Frames::event_func_15566()
{
    // event 1732_71
    bool or_result_1732_71 = false;
    bool or_temp_result_1732_71_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1732_71_0_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto or_event_1732_71_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybeastiris_3493_instances, qualifier_7)) goto or_event_1732_71_0_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto or_event_1732_71_0_end;
        or_result_1732_71 = true;
        or_temp_result_1732_71_0 = true;
    }
    or_event_1732_71_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybeastiris_3493_instances.clear_saved_selection();
    if (or_temp_result_1732_71_0) {
        qualifier_7.save_selection();
        enemybeastiris_3493_instances.save_selection();
    }
    // event 1732_71
    bool or_temp_result_1732_71_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1732_71_1_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto or_event_1732_71_1_end;
        or_result_1732_71 = true;
        or_temp_result_1732_71_1 = true;
        or_event_1732_71_1_end: ;
        if (or_temp_result_1732_71_1) {
            enemybeastiris_3493_instances.save_selection();
        }
        if (!or_result_1732_71) goto or_final_or_event_1732_71_1_end;
        enemybeastiris_3493_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1732_71_0 || or_temp_result_1732_71_1) {
            enemybeastiris_3493_instances.restore_selection();
        }
        if (or_temp_result_1732_71_0) {
            qualifier_7.restore_selection();
        }
        FrameObject * single_instance_1732_71_0; single_instance_1732_71_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybeastiris_3493_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1732_71_0 == NULL)
                    single_instance_1732_71_0 = new_obj;
            }
        }
        if (single_instance_1732_71_0 == NULL) {
            single_instance_1732_71_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1732_71_0->destroy();
        }
        ((Active*)((Active*)single_instance_1732_71_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1732_71_0))->set_direction(8);
        ((Active*)((Active*)single_instance_1732_71_0))->alterables->values.set(0, 2);
    }
    or_final_or_event_1732_71_1_end: ;
}
void Frames::event_func_15567()
{
    // event 1733_71
    bool or_result_1733_71 = false;
    bool or_temp_result_1733_71_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1733_71_0_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto or_event_1733_71_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemybeastiris_3493_instances, qualifier_7)) goto or_event_1733_71_0_end;
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto or_event_1733_71_0_end;
        or_result_1733_71 = true;
        or_temp_result_1733_71_0 = true;
    }
    or_event_1733_71_0_end: ;
    qualifier_7.clear_saved_selection();
    enemybeastiris_3493_instances.clear_saved_selection();
    if (or_temp_result_1733_71_0) {
        qualifier_7.save_selection();
        enemybeastiris_3493_instances.save_selection();
    }
    // event 1733_71
    bool or_temp_result_1733_71_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1733_71_1_end;
        enemybeastiris_3493_instances.clear_selection();
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemybeastiris_3493_instances.has_selection()) goto or_event_1733_71_1_end;
        or_result_1733_71 = true;
        or_temp_result_1733_71_1 = true;
        or_event_1733_71_1_end: ;
        if (or_temp_result_1733_71_1) {
            enemybeastiris_3493_instances.save_selection();
        }
        if (!or_result_1733_71) goto or_final_or_event_1733_71_1_end;
        enemybeastiris_3493_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1733_71_0 || or_temp_result_1733_71_1) {
            enemybeastiris_3493_instances.restore_selection();
        }
        if (or_temp_result_1733_71_0) {
            qualifier_7.restore_selection();
        }
        for (ObjectIterator it(enemybeastiris_3493_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1733_71_0; single_instance_1733_71_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybeastiris_3493_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1733_71_0 == NULL)
                    single_instance_1733_71_0 = new_obj;
            }
        }
        if (single_instance_1733_71_0 == NULL) {
            single_instance_1733_71_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1733_71_0->destroy();
        }
        FrameObject * single_instance_1733_71_1; single_instance_1733_71_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemybeastiris_3493_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1733_71_1 == NULL)
                    single_instance_1733_71_1 = new_obj;
            }
        }
        if (single_instance_1733_71_1 == NULL) {
            single_instance_1733_71_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1733_71_1->destroy();
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    or_final_or_event_1733_71_1_end: ;
}
void Frames::event_func_15568()
{
    // event 1735_71
    {
        if (!(group_main_engine_1)) goto event_1735_71_end;
        enemyspiderbeamer_3869_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3869_instances.has_selection()) goto event_1735_71_end;
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1735_71_end: ;
}
void Frames::event_func_15569()
{
    // event 1736_71
    {
        if (!(group_main_engine_1)) goto event_1736_71_end;
        enemyspiderbeamer_3869_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (frame_left()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()+global_values->get(16)))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+80))) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3869_instances.has_selection()) goto event_1736_71_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_1736_71_end;
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1736_71_end: ;
}
void Frames::event_func_15570()
{
    // event 1737_71
    {
        if (!(group_main_engine_1)) goto event_1737_71_end;
        enemyspiderbeamer_3869_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) < (15))) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3869_instances.has_selection()) goto event_1737_71_end;
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
    }
    event_1737_71_end: ;
}
void Frames::event_func_15571()
{
    // event 1738_71
    {
        if (!(group_main_engine_1)) goto event_1738_71_end;
        enemyspiderbeamer_3869_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) >= (15))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-60)) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3869_instances.has_selection()) goto event_1738_71_end;
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1738_71_end: ;
}
void Frames::event_func_15572()
{
    // event 1739_71
    {
        if (!(group_main_engine_1)) goto event_1739_71_end;
        enemyspiderbeamer_3869_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (60))) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3869_instances.has_selection()) goto event_1739_71_end;
        FrameObject * single_instance_1739_71_0; single_instance_1739_71_0 = pick_random(enemyspiderbeamer_3869_instances);
        if (single_instance_1739_71_0 == NULL) goto event_1739_71_end;
        ((Active*)((Active*)single_instance_1739_71_0))->alterables->values.set(4, -60);
        media.play_id(SOUND_BLASTER_MM_171, -1, 1);
        FrameObject * single_instance_1739_71_1; single_instance_1739_71_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemyhomingbullet_2693(((Active*)single_instance_1739_71_0)->get_action_x() - ((Active*)single_instance_1739_71_0)->layer->off_x + 0, ((Active*)single_instance_1739_71_0)->get_action_y() - ((Active*)single_instance_1739_71_0)->layer->off_y + 0), ((Active*)single_instance_1739_71_0)->layer);
            if (single_instance_1739_71_1 == NULL)
                single_instance_1739_71_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1739_71_1))->set_direction(get_direction_int(((Active*)single_instance_1739_71_1)->x, ((Active*)single_instance_1739_71_1)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
        ((Active*)((Active*)single_instance_1739_71_0))->force_animation(0);
        FrameObject * single_instance_1739_71_2; single_instance_1739_71_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)single_instance_1739_71_0)->get_action_x() - ((Active*)single_instance_1739_71_0)->layer->off_x + 0, ((Active*)single_instance_1739_71_0)->get_action_y() - ((Active*)single_instance_1739_71_0)->layer->off_y + 0), ((Active*)single_instance_1739_71_0)->layer);
            if (single_instance_1739_71_2 == NULL)
                single_instance_1739_71_2 = new_obj;
        }
        ((Active*)((Active*)single_instance_1739_71_2))->set_scale(0.5);
    }
    event_1739_71_end: ;
}
void Frames::event_func_15573()
{
    // event 1740_71
    {
        if (!(group_main_engine_1)) goto event_1740_71_end;
        enemyspiderbeamer_3869_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (20))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3869_instances.has_selection()) goto event_1740_71_end;
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->force_frame(99);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1740_71_end: ;
}
void Frames::event_func_15574()
{
    // event 1741_71
    {
        if (!(group_main_engine_1)) goto event_1741_71_end;
        enemyspiderbeamer_3869_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (6))) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3869_instances.has_selection()) goto event_1741_71_end;
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1741_71_0; single_instance_1741_71_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyspiderbeamer_3869_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1741_71_0 == NULL)
                    single_instance_1741_71_0 = new_obj;
            }
        }
        if (single_instance_1741_71_0 == NULL) {
            single_instance_1741_71_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1741_71_0->destroy();
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_71();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(3869, 2): 'enemyspiderbeamer_3869_instances'}
    }
    event_1741_71_end: ;
}
void Frames::event_func_15575()
{
    // event 1743_71
    {
        if (!(group_main_engine_1)) goto event_1743_71_end;
        enemyspiderbeamer_3869_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3869_instances.has_selection()) goto event_1743_71_end;
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
    }
    event_1743_71_end: ;
}
void Frames::event_func_15576()
{
    // event 1750_71
    {
        if (!(group_main_engine_1)) goto event_1750_71_end;
        enemyspiderbeamer_3869_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(hazardlasertunnel_3875_instances))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyspiderbeamer_3869_instances.has_selection()) goto event_1750_71_end;
        for (ObjectIterator it(enemyspiderbeamer_3869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1750_71_end: ;
}
void Frames::event_func_15577()
{
    // event 1756_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1756_71_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) < (32))) goto event_1756_71_end;
        if (!((global_values->get(4)) == (-3))) goto event_1756_71_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -3);
    }
    event_1756_71_end: ;
}
void Frames::event_func_15578()
{
    // event 1758_71
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1758_71_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->alterables->values.get(0)) >= (32))) goto event_1758_71_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_469_instances))->set_visible(true);
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_471_instances))->set_visible(true);
        levelcardintro1_481_instances.clear_selection();
        for (ObjectIterator it(levelcardintro1_481_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 0);
        link_369_instances.clear_selection();
        for (ObjectIterator it(link_369_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -50);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x());
    }
    event_1758_71_end: ;
}
void Frames::event_func_15579()
{
    // event 1759_71
    {
        if (!(group_main_engine_1)) goto event_1759_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (416))) goto event_1759_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (256))) goto event_1759_71_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 416);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -50);
    }
    event_1759_71_end: ;
}
void Frames::event_func_15580()
{
    // event 1760_71
    {
        if (!(group_main_engine_1)) goto event_1760_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (256))) goto event_1760_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (2080))) goto event_1760_71_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 2080);
    }
    event_1760_71_end: ;
}
void Frames::event_func_15581()
{
    // event 1761_71
    {
        if (!(group_main_engine_1)) goto event_1761_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (768))) goto event_1761_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (1408))) goto event_1761_71_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (2080))) goto event_1761_71_end;
        if (!(((Active*)get_instance(sign_368_instances))->alterables->flags.is_off(2))) goto event_1761_71_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 1408);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 2080);
    }
    event_1761_71_end: ;
}
