#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6149()
{
    // event 1455_26
    {
        if (!(group_main_engine_1)) goto event_1455_26_end;
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
        }
    }
    event_1455_26_end: ;
}
void Frames::event_func_6150()
{
    // event 1456_26
    {
        if (!(group_main_engine_1)) goto event_1456_26_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_1456_26_end;
        levelminetrackswitch_1537_instances.clear_selection();
        for (ObjectIterator it(levelminetrackswitch_1537_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelhandcarhandle_1538_instances.clear_selection();
        for (ObjectIterator it(levelhandcarhandle_1538_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelhandcar_1539_instances.clear_selection();
        for (ObjectIterator it(levelhandcar_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelhandcartop_1540_instances.clear_selection();
        for (ObjectIterator it(levelhandcartop_1540_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelhandcarfloor1_1541_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor1_1541_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelhandcarfloor2_1542_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor2_1542_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelhandcarfloor3_1543_instances.clear_selection();
        for (ObjectIterator it(levelhandcarfloor3_1543_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1456_26_end: ;
}
void Frames::event_func_6151()
{
    // event 1697_26
    {
        if (!(group_main_engine_1)) goto event_1697_26_end;
        npcmerc_1407_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
    }
    event_1697_26_end: ;
}
void Frames::event_func_6152()
{
    // event 1805_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_basics_1)) goto event_1805_26_end;
        shrine3_1514_instances.clear_selection();
        for (ObjectIterator it(shrine3_1514_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        levelparallaxpiece5_527_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece5_527_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_visible(false);
        }
    }
    event_1805_26_end: ;
}
void Frames::event_func_6153()
{
    // event 1806_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_claw_basics_1)) goto event_1806_26_end;
        bossclaw_1513_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1513_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(6, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y()+80);
        }
        bossclawpiece4_1402_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        bossclawpiece1_1405_instances.clear_selection();
        spread_value(bossclawpiece1_1405_instances, 8, 0);
        for (ObjectIterator it(bossclawpiece1_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, bossclawpiece1_1405_instances.size()-((Active*)*it)->alterables->values.get(8));
            ((Active*)*it)->alterables->values.set(22, ((Active*)*it)->get_box_index(2)-((Active*)*it)->get_box_index(0));
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1806_26_end: ;
}
void Frames::event_func_6154()
{
    // event 1863_26
    {
        if (!(group_main_engine_1)) goto event_1863_26_end;
        gimmickmovingpillar1_1531_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar1_1531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(0));
        }
        gimmickmovingpillar2_1532_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar2_1532_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(0));
        }
        gimmickmovingpillar3_1533_instances.clear_selection();
        for (ObjectIterator it(gimmickmovingpillar3_1533_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(0));
        }
        spread_value(gimmickmovingpillar1_1531_instances, 0, 0);
        spread_value(gimmickmovingpillar2_1532_instances, 0, 0);
        spread_value(gimmickmovingpillar3_1533_instances, 0, 0);
    }
    event_1863_26_end: ;
}
void Frames::event_func_6155()
{
    // event 1864_26
    {
        if (!(group_main_engine_1)) goto event_1864_26_end;
        gimmickmovingpillar2_1532_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1532_instances, 10811, 2245, 10905, 2736);
        gimmickmovingpillar1_1531_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1531_instances, 10811, 2245, 10905, 2736);
        gimmickmovingpillar3_1533_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1533_instances, 10811, 2245, 10905, 2736);
        for (ObjectIterator it(gimmickmovingpillar3_1533_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -116);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1532_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -116);
        }
        for (ObjectIterator it(gimmickmovingpillar1_1531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -116);
        }
    }
    event_1864_26_end: ;
}
void Frames::event_func_6156()
{
    // event 1865_26
    {
        if (!(group_main_engine_1)) goto event_1865_26_end;
        gimmickmovingpillar2_1532_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1532_instances, 10905, 2248, 10955, 2739);
        gimmickmovingpillar1_1531_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1531_instances, 10905, 2248, 10955, 2739);
        gimmickmovingpillar3_1533_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1533_instances, 10905, 2248, 10955, 2739);
        for (ObjectIterator it(gimmickmovingpillar3_1533_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -100);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1532_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -100);
        }
        for (ObjectIterator it(gimmickmovingpillar1_1531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -100);
        }
    }
    event_1865_26_end: ;
}
void Frames::event_func_6157()
{
    // event 1866_26
    {
        if (!(group_main_engine_1)) goto event_1866_26_end;
        gimmickmovingpillar2_1532_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1532_instances, 10953, 2246, 11003, 2737);
        gimmickmovingpillar1_1531_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1531_instances, 10953, 2246, 11003, 2737);
        gimmickmovingpillar3_1533_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1533_instances, 10953, 2246, 11003, 2737);
        for (ObjectIterator it(gimmickmovingpillar1_1531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -84);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1532_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -84);
        }
        for (ObjectIterator it(gimmickmovingpillar3_1533_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -84);
        }
    }
    event_1866_26_end: ;
}
void Frames::event_func_6158()
{
    // event 1867_26
    {
        if (!(group_main_engine_1)) goto event_1867_26_end;
        gimmickmovingpillar2_1532_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1532_instances, 11000, 2246, 11050, 2737);
        gimmickmovingpillar1_1531_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1531_instances, 11000, 2246, 11050, 2737);
        gimmickmovingpillar3_1533_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1533_instances, 11000, 2246, 11050, 2737);
        for (ObjectIterator it(gimmickmovingpillar1_1531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -68);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1532_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -68);
        }
        for (ObjectIterator it(gimmickmovingpillar3_1533_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, -68);
        }
    }
    event_1867_26_end: ;
}
void Frames::event_func_6159()
{
    // event 1868_26
    {
        if (!(group_main_engine_1)) goto event_1868_26_end;
        gimmickmovingpillar2_1532_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1532_instances, 11354, 2230, 11404, 2721);
        gimmickmovingpillar1_1531_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1531_instances, 11354, 2230, 11404, 2721);
        gimmickmovingpillar3_1533_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1533_instances, 11354, 2230, 11404, 2721);
        for (ObjectIterator it(gimmickmovingpillar1_1531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 136);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1532_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 136);
        }
        for (ObjectIterator it(gimmickmovingpillar3_1533_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 136);
        }
    }
    event_1868_26_end: ;
}
void Frames::event_func_6160()
{
    // event 1869_26
    {
        if (!(group_main_engine_1)) goto event_1869_26_end;
        gimmickmovingpillar2_1532_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1532_instances, 11403, 2230, 11453, 2721);
        gimmickmovingpillar1_1531_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1531_instances, 11403, 2230, 11453, 2721);
        gimmickmovingpillar3_1533_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1533_instances, 11403, 2230, 11453, 2721);
        for (ObjectIterator it(gimmickmovingpillar1_1531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 88);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1532_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 88);
        }
        for (ObjectIterator it(gimmickmovingpillar3_1533_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 88);
        }
    }
    event_1869_26_end: ;
}
void Frames::event_func_6161()
{
    // event 1870_26
    {
        if (!(group_main_engine_1)) goto event_1870_26_end;
        gimmickmovingpillar2_1532_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar2_1532_instances, 11452, 2228, 11502, 2719);
        gimmickmovingpillar1_1531_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar1_1531_instances, 11452, 2228, 11502, 2719);
        gimmickmovingpillar3_1533_instances.clear_selection();
        pick_objects_in_zone(gimmickmovingpillar3_1533_instances, 11452, 2228, 11502, 2719);
        for (ObjectIterator it(gimmickmovingpillar1_1531_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 40);
        }
        for (ObjectIterator it(gimmickmovingpillar2_1532_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 40);
        }
        for (ObjectIterator it(gimmickmovingpillar3_1533_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 40);
        }
    }
    event_1870_26_end: ;
}
void Frames::event_func_6162()
{
    // event 2037_26
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2037_26_end;
        manager.ignore_controls = true;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_2037_26_end: ;
}
void Frames::on_frame_27_start_events()
{
    event_func_6143();
    event_func_6144();
    event_func_4271();
    event_func_6145();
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
    event_func_6146();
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
    event_func_3407();
    event_func_3408();
    event_func_4123();
    event_func_4124();
    event_func_6147();
    event_func_6148();
    event_func_6149();
    event_func_6150();
    event_func_5642();
    event_func_2817();
    event_func_2818();
    event_func_6151();
    event_func_6152();
    event_func_6153();
    event_func_6154();
    event_func_6155();
    event_func_6156();
    event_func_6157();
    event_func_6158();
    event_func_6159();
    event_func_6160();
    event_func_6161();
    event_func_2820();
    event_func_2821();
    event_func_2822();
    event_func_6162();
    event_func_4283();
    event_func_5834();
    event_func_4285();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_27_init()
{
    index = 26;
    width = 12288;
    height = 3744;
    virtual_width = 12288;
    virtual_height = 3744;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_27_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelfloatingplatform2_1511_instances, &levelmovingplatform01_1528_instances, &gimmickrisingswing_1529_instances, &levelfloatingplatform3_1536_instances, &levelhandcar_1539_instances, NULL};
    qualifier_8.set(14, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &levelfloatingplatform2_1511_instances, &pushableblock3_1518_instances, &levelmovingplatform01_1528_instances, &gimmickrisingswing_1529_instances, &levelfloatingplatform3_1536_instances, &levelhandcar_1539_instances, NULL};
    qualifier_9.set(37, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyhopper_1292_instances, &enemyextractorhead_1301_instances, &enemyslug_1306_instances, &enemyiris_1307_instances, &enemyfirespitter_1509_instances, &bossclawhitbox_1512_instances, &shrine3_1514_instances, &caravanengine_1519_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0r_1214_instances, &levelparallaxpiece1r_1215_instances, &levelparallaxpiece2r_1216_instances, &levelparallaxpiece3r_1217_instances, &levelparallaxpiece4r_1218_instances, &levelparallaxpiece6_528_instances, &levelparallaxpiece7_781_instances, &levelparallaxpiece9_780_instances, &levelparallaxpiece5_527_instances, NULL};
    qualifier_0.set(9, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorbomb_580_instances, &breakablerock_1003_instances, &breakablerock2_1129_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &rmalternatepath2_1503_instances, &bossclawbase_1517_instances, &pushableblock3_1518_instances, &active_1520_instances, &gimmickelevator2_1522_instances, &gimmickmovingpillar1_1531_instances, &gimmickmovingpillar2_1532_instances, &gimmickmovingpillar3_1533_instances, &levelminetrackswitch_1537_instances, &rmalternatepath_1544_instances, NULL};
    qualifier_7.set(37, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(32, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(11, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, &gimmickhangingidleswitch_1381_instances, NULL};
    qualifier_23.set(2, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, &pushableblock3_1518_instances, NULL};
    qualifier_14.set(2, &qualifier_14_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickelevator2_1522_instances, &levelmovingplatform01_1528_instances, &gimmickrisingswing_1529_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece6_1395(320, 240), 0);
    add_background_object(create_levelparallaxpiece7_1396(0, 800), 0);
    add_background_object(create_levelparallaxpiece0r_1214(0, 0), 0);
    add_background_object(create_levelparallaxpiece1r_1215(0, 152), 0);
    add_background_object(create_levelparallaxpiece2r_1216(0, 200), 0);
    add_background_object(create_levelparallaxpiece3r_1217(0, 352), 0);
    add_background_object(create_levelparallaxpiece4r_1218(0, 384), 0);
    add_background_object(create_caravanplatform8_1397(6040, 552), 0);
    add_background_object(create_caravanplatform8_1397(6328, 552), 0);
    add_background_object(create_caravanplatform8_1397(6136, 552), 0);
    add_background_object(create_caravanplatform8_1397(6232, 552), 0);
    add_background_object(create_caravanplatform8_1397(6536, 536), 0);
    add_background_object(create_levelparallaxpiece9_1398(0, 1224), 0);
    add_background_object(create_backdrop_1399(6536, 520), 0);
    add_object(create_bossclawpiece4_1402(928, 392), 0);
    add_object(create_bossclawpiece1_1405(976, -120), 0);
    add_object(create_bossclawpiece1_1405(1008, -120), 0);
    add_object(create_bossclawpiece1_1405(1040, -120), 0);
    add_object(create_npcmerc_1407(6608, 567), 0);
    add_object(create_npcmerc_1407(6576, 567), 0);
    add_background_object(create_cavecolumn1_1409(9544, 1672), 1);
    add_background_object(create_cavecolumn1_1409(9488, 1896), 1);
    add_background_object(create_cavecolumn1_1409(9608, 2072), 1);
    add_background_object(create_cavecolumn1_1409(9760, 2456), 1);
    add_background_object(create_cavecolumn1_1409(9440, 2168), 1);
    add_background_object(create_shaft3_1410(8976, 2792), 1);
    add_background_object(create_shaft3_1410(8880, 2720), 1);
    add_background_object(create_cavecolumn1_1409(7912, 2328), 1);
    add_background_object(create_cavecolumn1_1409(8096, 2560), 1);
    add_background_object(create_cavecolumn1_1409(6816, 1896), 1);
    add_background_object(create_quickbackdrop_1411(0, 928), 1);
    add_background_object(create_quickbackdrop2_1412(0, 1216), 1);
    add_background_object(create_quickbackdrop3_1413(0, 1504), 1);
    add_background_object(create_rmbrick21_1228(6112, 600), 1);
    add_background_object(create_rmbrick24_1227(6344, 640), 1);
    add_background_object(create_rmbrick20_1229(912, 208), 1);
    add_background_object(create_brick28_1414(816, 208), 1);
    add_background_object(create_cavecolumn2_1415(4752, 1640), 1);
    add_background_object(create_rmbrick24_1227(512, -144), 1);
    add_background_object(create_rmbrick21_1228(336, 400), 1);
    add_background_object(create_rmbrick21_1228(240, 400), 1);
    add_background_object(create_rmbrick21_1228(144, 400), 1);
    add_background_object(create_rmbrick20_1229(-48, 256), 1);
    add_background_object(create_rmbrick26_1230(336, 352), 1);
    add_background_object(create_rmbrick25_1231(144, 352), 1);
    add_background_object(create_rmbrick20_1229(-48, 160), 1);
    add_background_object(create_rmbrick20_1229(48, 160), 1);
    add_background_object(create_rmbrick20_1229(48, 256), 1);
    add_background_object(create_rmbrick20_1229(-48, 352), 1);
    add_background_object(create_rmbrick20_1229(48, 352), 1);
    add_background_object(create_rmbrick20_1229(-48, 448), 1);
    add_background_object(create_rmbrick20_1229(48, 448), 1);
    add_background_object(create_rmbrick20_1229(816, 160), 1);
    add_background_object(create_rmbrick20_1229(144, 160), 1);
    add_background_object(create_rmbrick20_1229(816, 352), 1);
    add_background_object(create_rmbrick20_1229(816, 448), 1);
    add_background_object(create_rmbrick20_1229(144, 448), 1);
    add_background_object(create_rmbrick20_1229(240, 160), 1);
    add_background_object(create_rmbrick20_1229(240, 448), 1);
    add_background_object(create_rmbrick20_1229(336, 160), 1);
    add_background_object(create_rmbrick20_1229(336, 448), 1);
    add_background_object(create_rmbrick20_1229(432, 256), 1);
    add_background_object(create_rmbrick20_1229(432, 160), 1);
    add_background_object(create_rmbrick20_1229(432, 352), 1);
    add_background_object(create_rmbrick20_1229(432, 448), 1);
    add_background_object(create_rmbrick20_1229(528, 256), 1);
    add_background_object(create_rmbrick20_1229(528, 160), 1);
    add_background_object(create_rmbrick20_1229(528, 352), 1);
    add_background_object(create_rmbrick20_1229(528, 448), 1);
    add_background_object(create_rmbrick20_1229(624, 160), 1);
    add_background_object(create_rmbrick20_1229(624, 352), 1);
    add_background_object(create_rmbrick20_1229(624, 448), 1);
    add_background_object(create_rmbrick20_1229(720, 352), 1);
    add_background_object(create_rmbrick20_1229(720, 160), 1);
    add_background_object(create_brick22_1416(720, 256), 1);
    add_background_object(create_rmbrick20_1229(720, 448), 1);
    add_background_object(create_rmbrick20_1229(1104, 208), 1);
    add_background_object(create_rmbrick20_1229(1104, 160), 1);
    add_background_object(create_rmbrick20_1229(1104, 448), 1);
    add_background_object(create_rmbrick20_1229(912, 160), 1);
    add_background_object(create_rmbrick20_1229(912, 352), 1);
    add_background_object(create_rmbrick20_1229(912, 448), 1);
    add_background_object(create_rmbrick20_1229(1008, 208), 1);
    add_background_object(create_rmbrick20_1229(1008, 160), 1);
    add_background_object(create_rmbrick20_1229(1008, 448), 1);
    add_background_object(create_rmbrick26_1230(336, 256), 1);
    add_background_object(create_rmbrick25_1231(144, 256), 1);
    add_background_object(create_brick27_1417(624, 256), 1);
    add_background_object(create_brick27_1417(1008, 352), 1);
    add_background_object(create_rmbrick20_1229(1104, 352), 1);
    add_background_object(create_rmbrick20_1229(1008, 352), 1);
    add_background_object(create_rmbrick20_1229(1200, 208), 1);
    add_background_object(create_rmbrick20_1229(1200, 160), 1);
    add_background_object(create_rmbrick20_1229(1200, 448), 1);
    add_background_object(create_rmbrick20_1229(1200, 352), 1);
    add_background_object(create_rmbrick20_1229(1296, 208), 1);
    add_background_object(create_rmbrick20_1229(1296, 160), 1);
    add_background_object(create_rmbrick20_1229(1296, 448), 1);
    add_background_object(create_rmbrick20_1229(1296, 352), 1);
    add_background_object(create_rmbrick20_1229(1392, 208), 1);
    add_background_object(create_rmbrick20_1229(1392, 160), 1);
    add_background_object(create_rmbrick20_1229(1392, 448), 1);
    add_background_object(create_rmbrick20_1229(1392, 352), 1);
    add_background_object(create_rmbrick20_1229(1488, 208), 1);
    add_background_object(create_rmbrick20_1229(1488, 160), 1);
    add_background_object(create_rmbrick20_1229(1488, 448), 1);
    add_background_object(create_rmbrick20_1229(1488, 352), 1);
    add_background_object(create_rmbrick20_1229(1584, 208), 1);
    add_background_object(create_rmbrick20_1229(1584, 160), 1);
    add_background_object(create_rmbrick20_1229(1584, 448), 1);
    add_background_object(create_rmbrick20_1229(1584, 352), 1);
    add_background_object(create_rmbrick20_1229(1680, 208), 1);
    add_background_object(create_rmbrick20_1229(1680, 160), 1);
    add_background_object(create_rmbrick20_1229(1680, 448), 1);
    add_background_object(create_rmbrick20_1229(1680, 352), 1);
    add_background_object(create_rmbrick20_1229(1776, 208), 1);
    add_background_object(create_rmbrick20_1229(1776, 160), 1);
    add_background_object(create_rmbrick20_1229(1776, 448), 1);
    add_background_object(create_rmbrick20_1229(1776, 352), 1);
    add_background_object(create_brick23_1418(816, 304), 1);
    add_background_object(create_brick23_1418(912, 304), 1);
    add_background_object(create_brick23_1418(1008, 304), 1);
    add_background_object(create_brick23_1418(1104, 304), 1);
    add_background_object(create_brick23_1418(1200, 304), 1);
    add_background_object(create_brick23_1418(1296, 304), 1);
    add_background_object(create_brick23_1418(1392, 304), 1);
    add_background_object(create_brick23_1418(1488, 304), 1);
    add_background_object(create_brick23_1418(1584, 304), 1);
    add_background_object(create_brick23_1418(1680, 304), 1);
    add_background_object(create_brick23_1418(1776, 304), 1);
    add_background_object(create_rmbrick20_1229(1872, 208), 1);
    add_background_object(create_rmbrick20_1229(1872, 160), 1);
    add_background_object(create_rmbrick20_1229(1872, 448), 1);
    add_background_object(create_rmbrick20_1229(1872, 352), 1);
    add_background_object(create_rmbrick20_1229(1968, 208), 1);
    add_background_object(create_rmbrick20_1229(1968, 160), 1);
    add_background_object(create_rmbrick20_1229(1968, 448), 1);
    add_background_object(create_rmbrick20_1229(1968, 352), 1);
    add_background_object(create_rmbrick20_1229(2064, 208), 1);
    add_background_object(create_rmbrick20_1229(2064, 160), 1);
    add_background_object(create_rmbrick20_1229(2064, 448), 1);
    add_background_object(create_rmbrick20_1229(2064, 352), 1);
    add_background_object(create_rmbrick20_1229(2160, 208), 1);
    add_background_object(create_rmbrick20_1229(2160, 160), 1);
    add_background_object(create_rmbrick20_1229(2160, 448), 1);
    add_background_object(create_rmbrick20_1229(2160, 352), 1);
    add_background_object(create_brick23_1418(1872, 304), 1);
    add_background_object(create_brick23_1418(1968, 304), 1);
    add_background_object(create_brick23_1418(2064, 304), 1);
    add_background_object(create_brick23_1418(2160, 304), 1);
    add_background_object(create_rmbrick20_1229(2256, 208), 1);
    add_background_object(create_rmbrick20_1229(2256, 160), 1);
    add_background_object(create_rmbrick20_1229(2256, 448), 1);
    add_background_object(create_rmbrick20_1229(2256, 352), 1);
    add_background_object(create_rmbrick20_1229(2352, 208), 1);
    add_background_object(create_rmbrick20_1229(2352, 160), 1);
    add_background_object(create_rmbrick20_1229(2352, 448), 1);
    add_background_object(create_rmbrick20_1229(2352, 352), 1);
    add_background_object(create_rmbrick20_1229(2448, 208), 1);
    add_background_object(create_rmbrick20_1229(2448, 160), 1);
    add_background_object(create_rmbrick20_1229(2448, 448), 1);
    add_background_object(create_rmbrick20_1229(2448, 352), 1);
    add_background_object(create_brick23_1418(2256, 304), 1);
    add_background_object(create_brick23_1418(2352, 304), 1);
    add_background_object(create_brick23_1418(2448, 304), 1);
    add_background_object(create_rmbrick20_1229(2544, 208), 1);
    add_background_object(create_rmbrick20_1229(2544, 160), 1);
    add_background_object(create_rmbrick20_1229(2544, 448), 1);
    add_background_object(create_rmbrick20_1229(2544, 352), 1);
    add_background_object(create_rmbrick20_1229(2640, 208), 1);
    add_background_object(create_rmbrick20_1229(2640, 160), 1);
    add_background_object(create_rmbrick20_1229(2640, 448), 1);
    add_background_object(create_rmbrick20_1229(2640, 352), 1);
    add_background_object(create_brick23_1418(2544, 304), 1);
    add_background_object(create_brick23_1418(2640, 304), 1);
    add_background_object(create_rmbrick20_1229(2736, 208), 1);
    add_background_object(create_rmbrick20_1229(2736, 160), 1);
    add_background_object(create_rmbrick20_1229(2736, 448), 1);
    add_background_object(create_rmbrick20_1229(2736, 352), 1);
    add_background_object(create_rmbrick20_1229(2832, 208), 1);
    add_background_object(create_rmbrick20_1229(2832, 160), 1);
    add_background_object(create_rmbrick20_1229(2832, 448), 1);
    add_background_object(create_rmbrick20_1229(2832, 352), 1);
    add_background_object(create_brick23_1418(2736, 304), 1);
    add_background_object(create_brick23_1418(2832, 304), 1);
    add_background_object(create_rmbrick20_1229(6304, 456), 1);
    add_background_object(create_rmbrick20_1229(6208, 456), 1);
    add_background_object(create_rmbrick20_1229(6304, 552), 1);
    add_background_object(create_rmbrick20_1229(6208, 552), 1);
    add_background_object(create_rmbrick20_1229(6592, 648), 1);
    add_background_object(create_rmbrick26_1230(6112, 456), 1);
    add_background_object(create_rmbrick26_1230(6112, 552), 1);
    add_background_object(create_rmbrick20_1229(6400, 456), 1);
    add_background_object(create_rmbrick20_1229(6400, 552), 1);
    add_background_object(create_rmbrick20_1229(6496, 456), 1);
    add_background_object(create_rmbrick20_1229(6496, 552), 1);
    add_background_object(create_rmbrick20_1229(6304, 744), 1);
    add_background_object(create_rmbrick20_1229(6208, 744), 1);
    add_background_object(create_rmbrick20_1229(6400, 744), 1);
    add_background_object(create_rmbrick20_1229(6496, 744), 1);
    add_background_object(create_rmbrick20_1229(6592, 456), 1);
    add_background_object(create_rmbrick20_1229(6592, 552), 1);
    add_background_object(create_rmbrick20_1229(6592, 744), 1);
    add_background_object(create_rmbrick25_1231(6208, 648), 1);
    add_background_object(create_rmbrick26_1230(6496, 648), 1);
    add_background_object(create_rmbrick21_1228(6256, 696), 1);
    add_background_object(create_rmbrick21_1228(6352, 696), 1);
    add_background_object(create_rmbrick21_1228(6448, 696), 1);
    add_background_object(create_rmbrick24_1227(5968, 456), 1);
    add_background_object(create_rmbrick24_1227(5968, 552), 1);
    add_background_object(create_rmbrick24_1227(5968, 648), 1);
    add_background_object(create_rmbrick24_1227(5968, 744), 1);
    add_background_object(create_rmbrick26_1230(6016, 648), 1);
    add_background_object(create_rmbrick26_1230(6016, 744), 1);
    add_background_object(create_rmbrick20_1229(6112, 744), 1);
    add_background_object(create_rmbrick20_1229(6112, 648), 1);
    add_background_object(create_rmbrick21_1228(6016, 600), 1);
    add_background_object(create_brick29_1419(6304, 936), 1);
    add_background_object(create_rmbrick20_1229(6304, 840), 1);
    add_background_object(create_rmbrick20_1229(6400, 840), 1);
    add_background_object(create_rmbrick20_1229(6496, 840), 1);
    add_background_object(create_rmbrick20_1229(6592, 840), 1);
    add_background_object(create_brick29_1419(6400, 936), 1);
    add_background_object(create_brick29_1419(6496, 936), 1);
    add_background_object(create_brick29_1419(6592, 936), 1);
    add_background_object(create_brick29_1419(6208, 936), 1);
    add_background_object(create_rmbrick20_1229(6208, 840), 1);
    add_background_object(create_cavecolumn2_1415(6416, 1760), 1);
    add_background_object(create_cavecolumn1_1409(6208, 1856), 1);
    add_background_object(create_cavecolumn1_1409(6616, 1856), 1);
    add_background_object(create_cavecolumn2_1415(6008, 1800), 1);
    add_background_object(create_cavecolumn2_1415(7056, 1912), 1);
    add_background_object(create_cavecolumn1_1409(7256, 1952), 1);
    add_background_object(create_cavecolumn2_1415(7496, 2088), 1);
    add_background_object(create_cavecolumn1_1409(7696, 2256), 1);
    add_background_object(create_cavecolumn1_1409(7536, 2496), 1);
    add_background_object(create_cavecolumn2_1415(7744, 2584), 1);
    add_background_object(create_cavecolumn1_1409(7936, 2640), 1);
    add_background_object(create_cavecolumn2_1415(8688, 2744), 1);
    add_background_object(create_shaft3_1410(8464, 2856), 1);
    add_background_object(create_shaft3_1410(8464, 2784), 1);
    add_background_object(create_shaft3_1410(8464, 2712), 1);
    add_background_object(create_shaft3_1410(8464, 2640), 1);
    add_background_object(create_shaft3_1410(8560, 2856), 1);
    add_background_object(create_shaft3_1410(8560, 2784), 1);
    add_background_object(create_shaft3_1410(8560, 2712), 1);
    add_background_object(create_shaft3_1410(8560, 2640), 1);
    add_background_object(create_shaft3_1410(8464, 3144), 1);
    add_background_object(create_shaft3_1410(8464, 3072), 1);
    add_background_object(create_shaft3_1410(8464, 3000), 1);
    add_background_object(create_shaft3_1410(8464, 2928), 1);
    add_background_object(create_shaft3_1410(8560, 3144), 1);
    add_background_object(create_shaft3_1410(8560, 3072), 1);
    add_background_object(create_shaft3_1410(8560, 3000), 1);
    add_background_object(create_shaft3_1410(8560, 2928), 1);
    add_background_object(create_shaft3_1410(8464, 2568), 1);
    add_background_object(create_shaft3_1410(8560, 2568), 1);
    add_background_object(create_shaft3_1410(8464, 2496), 1);
    add_background_object(create_shaft3_1410(8464, 2424), 1);
    add_background_object(create_shaft3_1410(8560, 2496), 1);
    add_background_object(create_shaft3_1410(8560, 2424), 1);
    add_background_object(create_shaft3_1410(8464, 2352), 1);
    add_background_object(create_shaft3_1410(8560, 2352), 1);
    add_background_object(create_cavecolumn2_1415(8872, 2800), 1);
    add_background_object(create_shaft3_1410(8464, 2280), 1);
    add_background_object(create_shaft3_1410(8560, 2280), 1);
    add_background_object(create_shaft3_1410(8464, 2208), 1);
    add_background_object(create_shaft3_1410(8560, 2208), 1);
    add_background_object(create_shaft3_1410(8880, 2648), 1);
    add_background_object(create_shaft3_1410(8976, 2720), 1);
    add_background_object(create_shaft3_1410(8976, 2648), 1);
    add_background_object(create_shaft3_1410(8880, 2576), 1);
    add_background_object(create_shaft3_1410(8976, 2576), 1);
    add_background_object(create_shaft3_1410(8880, 2504), 1);
    add_background_object(create_shaft3_1410(8880, 2432), 1);
    add_background_object(create_shaft3_1410(8976, 2504), 1);
    add_background_object(create_shaft3_1410(8976, 2432), 1);
    add_background_object(create_shaft3_1410(8880, 2360), 1);
    add_background_object(create_shaft3_1410(8976, 2360), 1);
    add_background_object(create_shaft3_1410(8880, 2288), 1);
    add_background_object(create_shaft3_1410(8976, 2288), 1);
    add_background_object(create_shaft3_1410(8880, 2216), 1);
    add_background_object(create_shaft3_1410(8976, 2216), 1);
    add_background_object(create_shaft3_1410(8464, 3216), 1);
    add_background_object(create_shaft3_1410(8560, 3216), 1);
    add_background_object(create_shaft3_1410(8464, 2136), 1);
    add_background_object(create_shaft3_1410(8560, 2136), 1);
    add_background_object(create_shaft3_1410(8880, 2144), 1);
    add_background_object(create_shaft3_1410(8976, 2144), 1);
    add_background_object(create_cavecolumn2_1415(9376, 2528), 1);
    add_background_object(create_cavecolumn1_1409(9568, 2464), 1);
    add_background_object(create_shaft3_1410(8464, 2064), 1);
    add_background_object(create_shaft3_1410(8560, 2064), 1);
    add_background_object(create_shaft3_1410(8880, 2072), 1);
    add_background_object(create_shaft3_1410(8976, 2072), 1);
    add_background_object(create_shaft3_1410(8464, 1992), 1);
    add_background_object(create_shaft3_1410(8560, 1992), 1);
    add_background_object(create_shaft3_1410(8880, 2000), 1);
    add_background_object(create_shaft3_1410(8976, 2000), 1);
    add_background_object(create_shaft3_1410(8880, 1928), 1);
    add_background_object(create_shaft3_1410(8976, 1928), 1);
    add_background_object(create_shaft3_1410(8880, 1856), 1);
    add_background_object(create_shaft3_1410(8976, 1856), 1);
    add_background_object(create_shaft3_1410(8880, 1784), 1);
    add_background_object(create_shaft3_1410(8976, 1784), 1);
    add_background_object(create_shaft3_1410(8464, 1920), 1);
    add_background_object(create_shaft3_1410(8560, 1920), 1);
    add_background_object(create_shaft3_1410(8880, 1712), 1);
    add_background_object(create_shaft3_1410(8976, 1712), 1);
    add_background_object(create_shaft3_1410(8464, 1848), 1);
    add_background_object(create_shaft3_1410(8560, 1848), 1);
    add_background_object(create_rmbrick20_1229(816, 544), 1);
    add_background_object(create_rmbrick20_1229(624, 544), 1);
    add_background_object(create_rmbrick20_1229(720, 544), 1);
    add_background_object(create_rmbrick20_1229(912, 544), 1);
    add_background_object(create_rmbrick20_1229(816, 640), 1);
    add_background_object(create_rmbrick20_1229(624, 640), 1);
    add_background_object(create_rmbrick20_1229(720, 640), 1);
    add_background_object(create_rmbrick20_1229(912, 640), 1);
    add_background_object(create_rmbrick20_1229(816, 736), 1);
    add_background_object(create_rmbrick20_1229(624, 736), 1);
    add_background_object(create_rmbrick20_1229(720, 736), 1);
    add_background_object(create_rmbrick20_1229(912, 736), 1);
    add_background_object(create_rmbrick20_1229(816, 832), 1);
    add_background_object(create_rmbrick20_1229(624, 832), 1);
    add_background_object(create_rmbrick20_1229(720, 832), 1);
    add_background_object(create_rmbrick20_1229(912, 832), 1);
    add_background_object(create_cavecolumn1_1409(4952, 1720), 1);
    add_background_object(create_cavecolumn1_1409(4600, 1712), 1);
    add_background_object(create_cavecolumn2_1415(4784, 1864), 1);
    add_background_object(create_cavecolumn1_1409(5112, 1888), 1);
    add_background_object(create_cavecolumn2_1415(4928, 2008), 1);
    add_background_object(create_cavecolumn2_1415(4264, 1784), 1);
    add_background_object(create_cavecolumn1_1409(4424, 1864), 1);
    add_background_object(create_cavecolumn2_1415(4584, 2008), 1);
    add_background_object(create_cavecolumn2_1415(4136, 2032), 1);
    add_background_object(create_cavecolumn1_1409(4336, 2136), 1);
    add_background_object(create_cavecolumn1_1409(4760, 2144), 1);
    add_background_object(create_cavecolumn1_1409(5168, 2144), 1);
    add_background_object(create_cavecolumn1_1409(5040, 2272), 1);
    add_background_object(create_cavecolumn1_1409(3088, 1672), 1);
    add_background_object(create_cavecolumn2_1415(2888, 1600), 1);
    add_background_object(create_cavecolumn1_1409(2720, 1648), 1);
    add_background_object(create_cavecolumn2_1415(2512, 1600), 1);
    add_background_object(create_cavecolumn2_1415(2928, 1856), 1);
    add_background_object(create_cavecolumn1_1409(3256, 1880), 1);
    add_background_object(create_cavecolumn2_1415(3072, 2000), 1);
    add_background_object(create_cavecolumn2_1415(2408, 1776), 1);
    add_background_object(create_cavecolumn1_1409(2568, 1856), 1);
    add_background_object(create_cavecolumn2_1415(2728, 2000), 1);
    add_background_object(create_cavecolumn2_1415(2280, 2024), 1);
    add_background_object(create_cavecolumn1_1409(2480, 2128), 1);
    add_background_object(create_cavecolumn1_1409(2904, 2136), 1);
    add_background_object(create_cavecolumn1_1409(3312, 2136), 1);
    add_background_object(create_cavecolumn1_1409(3184, 2264), 1);
    add_background_object(create_cavecolumn1_1409(1784, 1880), 1);
    add_background_object(create_cavecolumn2_1415(1584, 1816), 1);
    add_background_object(create_cavecolumn2_1415(1600, 2096), 1);
    add_background_object(create_cavecolumn1_1409(1928, 2120), 1);
    add_background_object(create_cavecolumn2_1415(1744, 2240), 1);
    add_background_object(create_cavecolumn2_1415(1400, 2240), 1);
    add_background_object(create_cavecolumn1_1409(1576, 2376), 1);
    add_background_object(create_cavecolumn1_1409(1984, 2376), 1);
    add_background_object(create_cavecolumn1_1409(1856, 2504), 1);
    add_object(create_backgroundwall_1420(624, 256), 1);
    add_object(create_backgroundwall2_1421(832, 304), 1);
    add_object(create_backgroundwall2_1421(928, 304), 1);
    add_object(create_backgroundwall2_1421(1024, 304), 1);
    add_object(create_backgroundwall2_1421(1120, 304), 1);
    add_object(create_backgroundwall_1420(816, 256), 1);
    add_object(create_backgroundwall_1420(720, 256), 1);
    add_object(create_backgroundwall2_1421(1216, 304), 1);
    add_object(create_backgroundwall2_1421(1312, 304), 1);
    add_object(create_backgroundwall2_1421(1408, 304), 1);
    add_object(create_backgroundwall2_1421(1504, 304), 1);
    add_object(create_backgroundwall2_1421(1600, 304), 1);
    add_object(create_backgroundwall2_1421(1696, 304), 1);
    add_object(create_backgroundwall2_1421(1792, 304), 1);
    add_object(create_backgroundwall2_1421(1888, 304), 1);
    add_object(create_backgroundwall2_1421(1984, 304), 1);
    add_object(create_backgroundwall2_1421(2080, 304), 1);
    add_object(create_backgroundwall2_1421(2176, 304), 1);
    add_object(create_backgroundwall2_1421(2272, 304), 1);
    add_object(create_backgroundwall2_1421(2368, 304), 1);
    add_object(create_backgroundwall2_1421(2464, 304), 1);
    add_object(create_backgroundwall2_1421(2560, 304), 1);
    add_object(create_backgroundwall2_1421(2656, 304), 1);
    add_object(create_backgroundwall2_1421(2752, 304), 1);
    add_object(create_backgroundwall2_1421(2848, 304), 1);
    add_background_object(create_rmsoilceiling_1315(5824, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(5568, 1568), 2);
    add_background_object(create_quickbackdrop4_1422(3512, 1904), 2);
    add_background_object(create_quickbackdrop4_1422(3576, 1840), 2);
    add_background_object(create_quickbackdrop4_1422(3640, 1784), 2);
    add_background_object(create_quickbackdrop4_1422(3704, 1768), 2);
    add_background_object(create_quickbackdrop4_1422(3768, 1768), 2);
    add_background_object(create_quickbackdrop4_1422(3832, 1776), 2);
    add_background_object(create_quickbackdrop4_1422(3896, 1768), 2);
    add_background_object(create_quickbackdrop4_1422(3960, 1768), 2);
    add_background_object(create_quickbackdrop4_1422(2808, 1960), 2);
    add_background_object(create_quickbackdrop4_1422(2872, 1904), 2);
    add_background_object(create_quickbackdrop4_1422(2936, 1848), 2);
    add_background_object(create_quickbackdrop4_1422(3000, 1832), 2);
    add_background_object(create_quickbackdrop4_1422(3064, 1832), 2);
    add_background_object(create_quickbackdrop4_1422(3128, 1832), 2);
    add_background_object(create_quickbackdrop4_1422(3192, 1848), 2);
    add_background_object(create_quickbackdrop4_1422(3256, 1904), 2);
    add_background_object(create_quickbackdrop4_1422(3320, 1960), 2);
    add_background_object(create_quickbackdrop4_1422(3384, 1984), 2);
    add_background_object(create_quickbackdrop4_1422(3448, 1960), 2);
    add_background_object(create_quickbackdrop4_1422(1784, 1960), 2);
    add_background_object(create_quickbackdrop4_1422(1720, 1904), 2);
    add_background_object(create_quickbackdrop4_1422(1656, 1840), 2);
    add_background_object(create_quickbackdrop4_1422(1592, 1776), 2);
    add_background_object(create_quickbackdrop4_1422(1528, 1720), 2);
    add_background_object(create_quickbackdrop4_1422(1336, 1704), 2);
    add_background_object(create_quickbackdrop4_1422(1400, 1704), 2);
    add_background_object(create_quickbackdrop4_1422(1464, 1704), 2);
    add_background_object(create_quickbackdrop4_1422(1272, 1704), 2);
    add_background_object(create_quickbackdrop4_1422(4024, 1792), 2);
    add_background_object(create_quickbackdrop4_1422(4088, 1824), 2);
    add_background_object(create_quickbackdrop4_1422(4152, 1832), 2);
    add_background_object(create_quickbackdrop4_1422(4216, 1824), 2);
    add_background_object(create_quickbackdrop4_1422(4280, 1824), 2);
    add_background_object(create_quickbackdrop4_1422(4344, 1824), 2);
    add_background_object(create_quickbackdrop4_1422(4408, 1824), 2);
    add_background_object(create_quickbackdrop4_1422(4472, 1824), 2);
    add_background_object(create_quickbackdrop4_1422(4536, 1824), 2);
    add_background_object(create_quickbackdrop4_1422(4600, 1824), 2);
    add_background_object(create_quickbackdrop4_1422(4664, 1800), 2);
    add_background_object(create_quickbackdrop4_1422(4728, 1744), 2);
    add_background_object(create_quickbackdrop4_1422(4792, 1688), 2);
    add_background_object(create_quickbackdrop4_1422(4856, 1672), 2);
    add_background_object(create_quickbackdrop4_1422(4920, 1672), 2);
    add_background_object(create_quickbackdrop4_1422(4984, 1672), 2);
    add_background_object(create_quickbackdrop4_1422(5048, 1680), 2);
    add_background_object(create_quickbackdrop4_1422(5112, 1792), 2);
    add_background_object(create_quickbackdrop4_1422(5176, 1944), 2);
    add_background_object(create_quickbackdrop4_1422(5240, 1912), 2);
    add_background_object(create_quickbackdrop4_1422(5304, 1896), 2);
    add_background_object(create_quickbackdrop4_1422(5368, 1896), 2);
    add_background_object(create_quickbackdrop4_1422(5432, 1680), 2);
    add_background_object(create_quickbackdrop4_1422(5496, 1680), 2);
    add_background_object(create_quickbackdrop4_1422(5560, 1680), 2);
    add_background_object(create_quickbackdrop4_1422(5624, 1832), 2);
    add_background_object(create_quickbackdrop4_1422(5688, 1832), 2);
    add_background_object(create_quickbackdrop4_1422(5752, 1872), 2);
    add_background_object(create_quickbackdrop4_1422(5816, 1936), 2);
    add_background_object(create_quickbackdrop4_1422(5880, 1976), 2);
    add_background_object(create_quickbackdrop4_1422(5944, 1984), 2);
    add_background_object(create_quickbackdrop4_1422(6008, 1984), 2);
    add_background_object(create_quickbackdrop4_1422(6072, 1976), 2);
    add_background_object(create_quickbackdrop4_1422(6136, 1936), 2);
    add_background_object(create_quickbackdrop4_1422(6200, 1872), 2);
    add_background_object(create_quickbackdrop4_1422(6264, 1832), 2);
    add_background_object(create_quickbackdrop4_1422(6328, 1832), 2);
    add_background_object(create_quickbackdrop4_1422(6392, 1832), 2);
    add_background_object(create_quickbackdrop4_1422(6456, 1832), 2);
    add_background_object(create_quickbackdrop4_1422(6520, 1872), 2);
    add_background_object(create_quickbackdrop4_1422(6584, 1936), 2);
    add_background_object(create_quickbackdrop4_1422(6648, 1976), 2);
    add_background_object(create_quickbackdrop4_1422(6712, 1984), 2);
    add_background_object(create_quickbackdrop4_1422(6776, 1984), 2);
    add_background_object(create_quickbackdrop4_1422(6840, 1984), 2);
    add_background_object(create_quickbackdrop4_1422(6904, 1984), 2);
    add_background_object(create_quickbackdrop4_1422(6968, 1984), 2);
    add_background_object(create_rmminetrack3_1423(6944, 1976), 2);
    add_background_object(create_rmminetrack3_1423(2656, 2304), 2);
    add_background_object(create_rmhugedirtpattern_1424(960, 800), 2);
    add_background_object(create_rmbush3_1239(7416, 712), 2);
    add_background_object(create_rmcolumn2_1233(7464, 720), 2);
    add_background_object(create_rmcolumn2_1233(744, 400), 2);
    add_background_object(create_rmcolumn2_1233(616, 432), 2);
    add_background_object(create_rmcolumn2_1233(680, 432), 2);
    add_background_object(create_rmcolumn2_1233(232, 408), 2);
    add_background_object(create_rmcolumn2_1233(168, 432), 2);
    add_background_object(create_rmcolumn2_1233(552, 408), 2);
    add_background_object(create_rmbluecrystal2_1425(11336, 2208), 2);
    add_background_object(create_shaft4_1426(8128, 2560), 2);
    add_background_object(create_shaft4_1426(8128, 2656), 2);
    add_background_object(create_shaft4_1426(7984, 2560), 2);
    add_background_object(create_shaft4_1426(7984, 2656), 2);
    add_background_object(create_shaft2_1427(11232, 2192), 2);
    add_background_object(create_shaft2_1427(11232, 2096), 2);
    add_background_object(create_cavesoil27_1428(11280, 2272), 2);
    add_background_object(create_cavesoil18_1429(11280, 2264), 2);
    add_background_object(create_rmbluecrystal2_1425(11560, 2688), 2);
    add_background_object(create_rmbluecrystal2_1425(12000, 2400), 2);
    add_background_object(create_rmbluecrystal1_1430(11808, 2256), 2);
    add_background_object(create_rmbluecrystal2_1425(11696, 2208), 2);
    add_background_object(create_rmbluecrystal1_1430(11184, 2632), 2);
    add_background_object(create_rmbluecrystal2_1425(11096, 2496), 2);
    add_background_object(create_rmbluecrystal1_1430(11136, 2632), 2);
    add_background_object(create_shaft2_1427(10656, 2416), 2);
    add_background_object(create_shaft2_1427(11632, 2552), 2);
    add_background_object(create_cavesoil9_1431(11904, 2368), 2);
    add_background_object(create_cavesoil9_1431(11808, 2272), 2);
    add_background_object(create_cavesoil19_1432(11056, 2688), 2);
    add_background_object(create_cavesoil17_1433(11072, 2568), 2);
    add_background_object(create_cavesoil17_1433(11072, 2632), 2);
    add_background_object(create_cavesoil1_1434(11776, 2400), 2);
    add_background_object(create_cavesoil1_1434(11216, 2272), 2);
    add_background_object(create_cavesoil17_1433(10992, 2696), 2);
    add_background_object(create_cavesoil17_1433(10928, 2696), 2);
    add_background_object(create_cavesoil17_1433(11040, 2760), 2);
    add_background_object(create_cavesoil1_1434(11648, 2464), 2);
    add_background_object(create_cavesoil1_1434(11520, 2464), 2);
    add_background_object(create_gimmickrisingswingbase_1435(11984, 2936), 2);
    add_background_object(create_cavesoil28_1436(11792, 2824), 2);
    add_background_object(create_cavesoil28_1436(11792, 2856), 2);
    add_background_object(create_cavesoil28_1436(11792, 2888), 2);
    add_background_object(create_cavesoil28_1436(11792, 2920), 2);
    add_background_object(create_cavesoil17_1433(11552, 2760), 2);
    add_background_object(create_cavesoil17_1433(11616, 2760), 2);
    add_background_object(create_cavesoil1_1434(12032, 2848), 2);
    add_background_object(create_cavesoil27_1428(10560, 2464), 2);
    add_background_object(create_rmbluecrystal1_1430(11320, 2928), 2);
    add_background_object(create_cavesoil11_1437(9384, 2568), 2);
    add_background_object(create_cavesoil14_1438(9408, 2672), 2);
    add_background_object(create_cavesoil1_1434(9448, 2720), 2);
    add_background_object(create_cavesoil17_1433(9568, 2848), 2);
    add_background_object(create_cavesoil17_1433(9632, 2848), 2);
    add_background_object(create_rmbluecrystal1_1430(10336, 3160), 2);
    add_background_object(create_shaft2_1427(10776, 3336), 2);
    add_background_object(create_rmbluecrystal2_1425(10800, 3368), 2);
    add_background_object(create_rmbluecrystal1_1430(10848, 3384), 2);
    add_background_object(create_rmbluecrystal2_1425(10280, 2784), 2);
    add_background_object(create_rmbluecrystal1_1430(10640, 2936), 2);
    add_background_object(create_shaft2_1427(10680, 3456), 2);
    add_background_object(create_shaft2_1427(10680, 3552), 2);
    add_background_object(create_cavesoil17_1433(11200, 3616), 2);
    add_background_object(create_cavesoil17_1433(10632, 2624), 2);
    add_background_object(create_shaft2_1427(10512, 2768), 2);
    add_background_object(create_shaft2_1427(11232, 3296), 2);
    add_background_object(create_shaft2_1427(11496, 3264), 2);
    add_background_object(create_shaft2_1427(11496, 3360), 2);
    add_background_object(create_shaft2_1427(11232, 3008), 2);
    add_background_object(create_shaft2_1427(11232, 3104), 2);
    add_background_object(create_shaft2_1427(11232, 3200), 2);
    add_background_object(create_shaft2_1427(11656, 3008), 2);
    add_background_object(create_shaft2_1427(11656, 3104), 2);
    add_background_object(create_shaft2_1427(10128, 3008), 2);
    add_background_object(create_shaft2_1427(10128, 2912), 2);
    add_background_object(create_cavesoil8_1439(10184, 2840), 2);
    add_background_object(create_cavesoil27_1428(10304, 2656), 2);
    add_background_object(create_cavesoil17_1433(10760, 2952), 2);
    add_background_object(create_cavesoil17_1433(10760, 2984), 2);
    add_background_object(create_cavesoil28_1436(10808, 2952), 2);
    add_background_object(create_cavesoil28_1436(10808, 3008), 2);
    add_background_object(create_cavesoil27_1428(10560, 3072), 2);
    add_background_object(create_cavesoil17_1433(10560, 3008), 2);
    add_background_object(create_cavesoil17_1433(10624, 3008), 2);
    add_background_object(create_cavesoil27_1428(10688, 3008), 2);
    add_background_object(create_cavesoil1_1434(11264, 3448), 2);
    add_background_object(create_cavesoil9_1431(11352, 3328), 2);
    add_background_object(create_cavesoil17_1433(11344, 3064), 2);
    add_background_object(create_cavesoil17_1433(11344, 3128), 2);
    add_background_object(create_cavesoil17_1433(11472, 3192), 2);
    add_background_object(create_cavesoil15_1440(11344, 3192), 2);
    add_background_object(create_cavesoil25_1441(10752, 3392), 2);
    add_background_object(create_shaft2_1427(9248, 2616), 2);
    add_background_object(create_shaft2_1427(9248, 2712), 2);
    add_background_object(create_cavesoil1_1434(8984, 2808), 2);
    add_background_object(create_column5_1442(7584, 2552), 2);
    add_background_object(create_column5_1442(7904, 2680), 2);
    add_background_object(create_column5_1442(7832, 2680), 2);
    add_background_object(create_cavesoil15_1440(10432, 3104), 2);
    add_background_object(create_cavesoil28_1436(10544, 3136), 2);
    add_background_object(create_cavesoil1_1434(10176, 3168), 2);
    add_background_object(create_shaft2_1427(8976, 2616), 2);
    add_background_object(create_shaft2_1427(8976, 2712), 2);
    add_background_object(create_shaft2_1427(8840, 2696), 2);
    add_background_object(create_shaft2_1427(8840, 2792), 2);
    add_background_object(create_shaft2_1427(8840, 2888), 2);
    add_background_object(create_shaft2_1427(8536, 2640), 2);
    add_background_object(create_shaft2_1427(8536, 2544), 2);
    add_background_object(create_cavesoil1_1434(9536, 2976), 2);
    add_background_object(create_cavesoil9_1431(9256, 2856), 2);
    add_background_object(create_cavesoil1_1434(9360, 2976), 2);
    add_background_object(create_cavesoil1_1434(9232, 2952), 2);
    add_background_object(create_cavesoil1_1434(9112, 2808), 2);
    add_background_object(create_cavesoil1_1434(9104, 2920), 2);
    add_background_object(create_cavesoil1_1434(8848, 2928), 2);
    add_background_object(create_cavesoil9_1431(8728, 2840), 2);
    add_background_object(create_cavesoil9_1431(8632, 2744), 2);
    add_background_object(create_cavesoil1_1434(7568, 2744), 2);
    add_background_object(create_cavesoil1_1434(7536, 2616), 2);
    add_background_object(create_cavesoil9_1431(7696, 2632), 2);
    add_background_object(create_cavesoil1_1434(8128, 2336), 2);
    add_background_object(create_cavesoil1_1434(8256, 2336), 2);
    add_background_object(create_rmbush2_1242(7184, 608), 2);
    add_background_object(create_rmcolumn2_1233(7336, 656), 2);
    add_background_object(create_rmcolumn1_1237(7336, 704), 2);
    add_background_object(create_rmbush1_1243(7360, 712), 2);
    add_background_object(create_rmbush3_1239(6888, 584), 2);
    add_background_object(create_soil1_1244(7872, 640), 2);
    add_background_object(create_soil1_1244(7872, 512), 2);
    add_background_object(create_rmbrick13_1240(7616, 672), 2);
    add_background_object(create_rmbrick13_1240(7680, 672), 2);
    add_background_object(create_rmcolumn1_1237(7464, 752), 2);
    add_background_object(create_rmcolumn4_1241(7464, 680), 2);
    add_background_object(create_rmcolumn1_1237(7016, 624), 2);
    add_background_object(create_rmcolumn1_1237(7080, 624), 2);
    add_background_object(create_caravanplatform12_1443(6512, 480), 2);
    add_background_object(create_caravanplatform3_1444(4832, 600), 2);
    add_background_object(create_caravanplatform3_1444(4960, 600), 2);
    add_background_object(create_caravanplatform5_1445(5024, 600), 2);
    add_background_object(create_caravanplatform4_1446(4896, 600), 2);
    add_background_object(create_rmbush3_1239(496, 488), 2);
    add_background_object(create_rmbush3_1239(3784, 584), 2);
    add_background_object(create_rmbrick3_1255(3776, 640), 2);
    add_background_object(create_rmcolumn1_1237(2344, 464), 2);
    add_background_object(create_rmcolumn1_1237(2600, 464), 2);
    add_background_object(create_rmcolumn1_1237(2856, 464), 2);
    add_background_object(create_rmcolumn1_1237(1576, 464), 2);
    add_background_object(create_rmcolumn1_1237(1832, 464), 2);
    add_background_object(create_rmcolumn1_1237(2088, 464), 2);
    add_background_object(create_rmcolumn1_1237(1320, 464), 2);
    add_background_object(create_rmcolumn1_1237(1064, 464), 2);
    add_background_object(create_shrine1_1447(840, 432), 2);
    add_background_object(create_rmcolumn1_1237(328, 528), 2);
    add_background_object(create_rmcolumn1_1237(456, 528), 2);
    add_background_object(create_rmcolumn4_1241(744, 360), 2);
    add_background_object(create_rmcolumn1_1237(744, 464), 2);
    add_background_object(create_rmcolumn1_1237(680, 464), 2);
    add_background_object(create_rmcolumn4_1241(680, 392), 2);
    add_background_object(create_rmcolumn1_1237(616, 464), 2);
    add_background_object(create_rmcolumn4_1241(616, 392), 2);
    add_background_object(create_rmcolumn4_1241(552, 360), 2);
    add_background_object(create_rmcolumn1_1237(552, 496), 2);
    add_background_object(create_rmcolumn4_1241(232, 360), 2);
    add_background_object(create_rmcolumn1_1237(232, 496), 2);
    add_background_object(create_rmcolumn1_1237(168, 464), 2);
    add_background_object(create_rmcolumn4_1241(168, 392), 2);
    add_background_object(create_rmentrywayleft_1332(64, 384), 2);
    add_background_object(create_rmentrywayleft2_1334(64, 384), 2);
    add_background_object(create_rmbrick5_1260(64, 512), 2);
    add_background_object(create_rmbrick9_1262(128, 512), 2);
    add_background_object(create_rmbrick13_1240(64, 384), 2);
    add_background_object(create_rmbrick13_1240(128, 384), 2);
    add_background_object(create_rmbrick15_1278(192, 384), 2);
    add_background_object(create_rmbrick1_1245(64, 256), 2);
    add_background_object(create_rmbrick1_1245(576, 224), 2);
    add_background_object(create_rmbrick1_1245(-64, 256), 2);
    add_background_object(create_rmbrick1_1245(-64, 128), 2);
    add_background_object(create_rmbrick1_1245(-64, 544), 2);
    add_background_object(create_rmbrick1_1245(64, 544), 2);
    add_background_object(create_rmbrick2_1232(0, 512), 2);
    add_background_object(create_rmbrick2_1232(-64, 512), 2);
    add_background_object(create_rmbrick1_1245(576, 96), 2);
    add_background_object(create_rmbrick1_1245(-64, 0), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_rmbrick1_1245(192, 128), 2);
    add_background_object(create_rmbrick1_1245(192, 0), 2);
    add_background_object(create_rmbrick1_1245(64, 128), 2);
    add_background_object(create_rmbrick1_1245(64, 0), 2);
    add_background_object(create_rmbrick1_1245(448, 192), 2);
    add_background_object(create_rmbrick1_1245(448, 64), 2);
    add_background_object(create_rmbrick1_1245(320, 192), 2);
    add_background_object(create_rmbrick1_1245(320, 64), 2);
    add_background_object(create_rmbrick7_1254(192, 512), 2);
    add_background_object(create_rmbrick3_1255(192, 544), 2);
    add_background_object(create_rmbrick5_1260(192, 544), 2);
    add_background_object(create_rmbrick7_1254(256, 544), 2);
    add_background_object(create_rmbrick1_1245(192, 608), 2);
    add_background_object(create_rmbrick2_1232(192, 576), 2);
    add_background_object(create_rmbrick3_1255(256, 576), 2);
    add_background_object(create_rmbrick9_1262(256, 576), 2);
    add_background_object(create_rmbrick2_1232(192, 320), 2);
    add_background_object(create_rmbrick15_1278(256, 352), 2);
    add_background_object(create_rmbrick13_1240(192, 352), 2);
    add_background_object(create_rmbrick3_1255(192, 352), 2);
    add_background_object(create_rmbrick2_1232(256, 288), 2);
    add_background_object(create_rmbrick13_1240(256, 320), 2);
    add_background_object(create_rmbrick3_1255(256, 320), 2);
    add_background_object(create_rmbrick2_1232(192, 256), 2);
    add_background_object(create_rmbrick2_1232(256, 256), 2);
    add_background_object(create_rmbrick2_1232(192, 288), 2);
    add_background_object(create_rmbrick1_1245(-64, 672), 2);
    add_background_object(create_rmbrick1_1245(64, 672), 2);
    add_background_object(create_rmbrick1_1245(320, 608), 2);
    add_background_object(create_rmbrick1_1245(192, 736), 2);
    add_background_object(create_rmbrick1_1245(320, 736), 2);
    add_background_object(create_rmbrick1_1245(576, -32), 2);
    add_background_object(create_rmbrick1_1245(448, -64), 2);
    add_background_object(create_rmbrick1_1245(320, -64), 2);
    add_background_object(create_rmbrick5_1260(320, 576), 2);
    add_background_object(create_rmbrick9_1262(384, 576), 2);
    add_background_object(create_rmbrick13_1240(320, 320), 2);
    add_background_object(create_rmbrick13_1240(384, 320), 2);
    add_background_object(create_rmbrick13_1240(448, 320), 2);
    add_background_object(create_rmbrick1_1245(448, 608), 2);
    add_background_object(create_rmbrick1_1245(448, 736), 2);
    add_background_object(create_rmbrick5_1260(448, 576), 2);
    add_background_object(create_rmbrick1_1245(576, 576), 2);
    add_background_object(create_rmbrick1_1245(576, 704), 2);
    add_background_object(create_rmbrick6_1253(552, 544), 2);
    add_background_object(create_rmbrick4_1249(552, 576), 2);
    add_background_object(create_rmbrick9_1262(512, 576), 2);
    add_background_object(create_rmbrick13_1240(512, 320), 2);
    add_background_object(create_rmbrick4_1249(552, 320), 2);
    add_background_object(create_rmbrick14_1252(552, 352), 2);
    add_background_object(create_rmbrick13_1240(576, 352), 2);
    add_background_object(create_rmbrick4_1249(616, 352), 2);
    add_background_object(create_rmbrick14_1252(616, 384), 2);
    add_background_object(create_rmbrick4_1249(616, 544), 2);
    add_background_object(create_rmbrick5_1260(576, 544), 2);
    add_background_object(create_rmbrick6_1253(616, 512), 2);
    add_background_object(create_rmbrick9_1262(640, 512), 2);
    add_background_object(create_rmbrick8_1259(640, 544), 2);
    add_background_object(create_rmbrick8_1259(640, 352), 2);
    add_background_object(create_rmbrick13_1240(640, 384), 2);
    add_background_object(create_rmbrick15_1278(704, 384), 2);
    add_background_object(create_rmcolumn2_1233(232, 448), 2);
    add_background_object(create_rmcolumn2_1233(552, 448), 2);
    add_background_object(create_rmbrick2_1232(704, 320), 2);
    add_background_object(create_rmbrick13_1240(704, 352), 2);
    add_background_object(create_rmbrick3_1255(704, 352), 2);
    add_background_object(create_rmbrick15_1278(768, 352), 2);
    add_background_object(create_rmbrick13_1240(768, 320), 2);
    add_background_object(create_rmbrick3_1255(768, 320), 2);
    add_background_object(create_rmbrick1_1245(704, 192), 2);
    add_background_object(create_rmbrick1_1245(704, 64), 2);
    add_background_object(create_rmbrick1_1245(704, -64), 2);
    add_background_object(create_rmbrick1_1245(832, 192), 2);
    add_background_object(create_rmbrick1_1245(832, 64), 2);
    add_background_object(create_rmbrick1_1245(832, -64), 2);
    add_background_object(create_rmbrick13_1240(832, 320), 2);
    add_background_object(create_rmbrick13_1240(896, 320), 2);
    add_background_object(create_rmbrick5_1260(704, 512), 2);
    add_background_object(create_rmbrick9_1262(768, 512), 2);
    add_background_object(create_rmbrick1_1245(704, 544), 2);
    add_background_object(create_rmbrick1_1245(704, 672), 2);
    add_background_object(create_rmbrick10_1448(832, 544), 2);
    add_background_object(create_rmcolumn2_1233(744, 416), 2);
    add_background_object(create_rmbrick1_1245(960, 544), 2);
    add_background_object(create_rmbrick1_1245(960, 672), 2);
    add_background_object(create_rmbrick5_1260(960, 512), 2);
    add_background_object(create_rmcolumn2_1233(456, 480), 2);
    add_background_object(create_rmcolumn3_1238(328, 480), 2);
    add_background_object(create_rmcolumn3_1238(456, 432), 2);
    add_background_object(create_rmbrick1_1245(960, 192), 2);
    add_background_object(create_rmbrick1_1245(960, 64), 2);
    add_background_object(create_rmbrick1_1245(960, -64), 2);
    add_background_object(create_rmbrick13_1240(960, 320), 2);
    add_background_object(create_rmbrick13_1240(1024, 320), 2);
    add_background_object(create_rmbrick4_1249(1064, 320), 2);
    add_background_object(create_rmbrick14_1252(1064, 352), 2);
    add_background_object(create_rmbrick1_1245(1088, 544), 2);
    add_background_object(create_rmbrick1_1245(1088, 672), 2);
    add_background_object(create_rmbrick3_1255(1088, 0), 2);
    add_background_object(create_rmbrick3_1255(1088, 32), 2);
    add_background_object(create_rmbrick3_1255(1088, 64), 2);
    add_background_object(create_rmbrick3_1255(1088, 96), 2);
    add_background_object(create_rmbrick3_1255(1088, 128), 2);
    add_background_object(create_rmbrick3_1255(1088, 160), 2);
    add_background_object(create_rmbrick3_1255(1088, 192), 2);
    add_background_object(create_rmbrick3_1255(1088, 224), 2);
    add_background_object(create_rmbrick3_1255(1088, 256), 2);
    add_background_object(create_rmbrick3_1255(1088, 288), 2);
    add_background_object(create_rmbrick3_1255(1088, 320), 2);
    add_background_object(create_rmbrick15_1278(1088, 352), 2);
    add_background_object(create_rmbrick1_1245(1216, 544), 2);
    add_background_object(create_rmbrick1_1245(1216, 672), 2);
    add_background_object(create_rmbrick1_1245(1344, 544), 2);
    add_background_object(create_rmbrick1_1245(1344, 672), 2);
    add_background_object(create_rmbrick5_1260(1344, 512), 2);
    add_background_object(create_rmbrick9_1262(1408, 512), 2);
    add_background_object(create_rmbrick1_1245(1472, 544), 2);
    add_background_object(create_rmbrick1_1245(1472, 672), 2);
    add_background_object(create_rmbrick5_1260(1472, 512), 2);
    add_background_object(create_rmbrick9_1262(1536, 512), 2);
    add_background_object(create_rmbrick1_1245(1600, 544), 2);
    add_background_object(create_rmbrick1_1245(1600, 672), 2);
    add_background_object(create_rmbrick5_1260(1600, 512), 2);
    add_background_object(create_rmbrick9_1262(1664, 512), 2);
    add_background_object(create_rmbrick1_1245(1728, 544), 2);
    add_background_object(create_rmbrick1_1245(1728, 672), 2);
    add_background_object(create_rmbrick5_1260(1728, 512), 2);
    add_background_object(create_rmbrick9_1262(1792, 512), 2);
    add_background_object(create_rmbrick1_1245(1856, 544), 2);
    add_background_object(create_rmbrick1_1245(1856, 672), 2);
    add_background_object(create_rmbrick5_1260(1856, 512), 2);
    add_background_object(create_rmbrick9_1262(1920, 512), 2);
    add_background_object(create_rmbrick1_1245(1984, 544), 2);
    add_background_object(create_rmbrick1_1245(1984, 672), 2);
    add_background_object(create_rmbrick5_1260(1984, 512), 2);
    add_background_object(create_rmbrick9_1262(2048, 512), 2);
    add_background_object(create_rmbrick1_1245(2112, 544), 2);
    add_background_object(create_rmbrick1_1245(2112, 672), 2);
    add_background_object(create_rmbrick5_1260(2112, 512), 2);
    add_background_object(create_rmbrick9_1262(2176, 512), 2);
    add_background_object(create_rmbrick1_1245(2240, 544), 2);
    add_background_object(create_rmbrick1_1245(2240, 672), 2);
    add_background_object(create_rmbrick5_1260(2240, 512), 2);
    add_background_object(create_rmbrick9_1262(2304, 512), 2);
    add_background_object(create_rmbrick1_1245(2368, 544), 2);
    add_background_object(create_rmbrick1_1245(2368, 672), 2);
    add_background_object(create_rmbrick5_1260(2368, 512), 2);
    add_background_object(create_rmbrick9_1262(2432, 512), 2);
    add_background_object(create_rmbrick1_1245(2496, 544), 2);
    add_background_object(create_rmbrick1_1245(2496, 672), 2);
    add_background_object(create_rmbrick5_1260(2496, 512), 2);
    add_background_object(create_rmbrick9_1262(2560, 512), 2);
    add_background_object(create_rmbrick1_1245(2624, 544), 2);
    add_background_object(create_rmbrick1_1245(2624, 672), 2);
    add_background_object(create_rmbrick5_1260(2624, 512), 2);
    add_background_object(create_rmbrick9_1262(2688, 512), 2);
    add_background_object(create_rmbrick1_1245(2752, 544), 2);
    add_background_object(create_rmbrick1_1245(2752, 672), 2);
    add_background_object(create_rmbrick5_1260(2752, 512), 2);
    add_background_object(create_rmbrick9_1262(2816, 512), 2);
    add_background_object(create_rmbrick1_1245(2880, 544), 2);
    add_background_object(create_rmbrick1_1245(2880, 672), 2);
    add_background_object(create_rmbrick5_1260(2880, 512), 2);
    add_background_object(create_rmbrick9_1262(2944, 512), 2);
    add_background_object(create_rmcolumn3_1238(1064, 440), 2);
    add_background_object(create_rmcolumn3_1238(1320, 440), 2);
    add_background_object(create_rmcolumn3_1238(1576, 440), 2);
    add_background_object(create_rmcolumn3_1238(1832, 440), 2);
    add_background_object(create_rmcolumn3_1238(2088, 440), 2);
    add_background_object(create_rmcolumn3_1238(2344, 440), 2);
    add_background_object(create_rmcolumn3_1238(2600, 440), 2);
    add_background_object(create_rmcolumn1_1237(3112, 464), 2);
    add_background_object(create_rmcolumn3_1238(2856, 440), 2);
    add_background_object(create_rmcolumn3_1238(3112, 440), 2);
    add_background_object(create_rmbrick1_1245(3008, 544), 2);
    add_background_object(create_rmbrick1_1245(3008, 672), 2);
    add_background_object(create_rmbrick5_1260(3008, 512), 2);
    add_background_object(create_rmbrick9_1262(3072, 512), 2);
    add_background_object(create_rmbrick1_1245(3136, 544), 2);
    add_background_object(create_rmbrick1_1245(3136, 672), 2);
    add_background_object(create_rmbrick5_1260(3136, 512), 2);
    add_background_object(create_rmbrick9_1262(3200, 512), 2);
    add_background_object(create_rmcolumn1_1237(3368, 464), 2);
    add_background_object(create_rmbrick1_1245(3264, 544), 2);
    add_background_object(create_rmbrick1_1245(3264, 672), 2);
    add_background_object(create_rmbrick5_1260(3264, 512), 2);
    add_background_object(create_rmbrick9_1262(3328, 512), 2);
    add_background_object(create_rmbrick1_1245(3392, 544), 2);
    add_background_object(create_rmbrick1_1245(3392, 672), 2);
    add_background_object(create_rmbrick5_1260(3392, 512), 2);
    add_background_object(create_rmbrick9_1262(3456, 512), 2);
    add_background_object(create_rmcolumn1_1237(3624, 464), 2);
    add_background_object(create_rmcolumn3_1238(3368, 440), 2);
    add_background_object(create_rmcolumn3_1238(3624, 440), 2);
    add_background_object(create_rmbrick1_1245(3520, 544), 2);
    add_background_object(create_rmbrick1_1245(3520, 672), 2);
    add_background_object(create_rmbrick5_1260(3520, 512), 2);
    add_background_object(create_rmbrick9_1262(3584, 512), 2);
    add_background_object(create_rmbrick1_1245(3648, 544), 2);
    add_background_object(create_rmbrick1_1245(3648, 672), 2);
    add_background_object(create_rmbrick5_1260(3648, 512), 2);
    add_background_object(create_rmbrick9_1262(3712, 512), 2);
    add_background_object(create_rmbrick4_1249(3752, 224), 2);
    add_background_object(create_rmbrick3_1255(3776, 320), 2);
    add_background_object(create_rmbrick3_1255(3776, 288), 2);
    add_background_object(create_rmbrick3_1255(3776, 256), 2);
    add_background_object(create_rmbrick3_1255(3776, 224), 2);
    add_background_object(create_rmbrick14_1252(3752, 352), 2);
    add_background_object(create_rmbrick4_1249(3752, 256), 2);
    add_background_object(create_rmbrick4_1249(3752, 288), 2);
    add_background_object(create_rmbrick4_1249(3752, 320), 2);
    add_background_object(create_rmbrick4_1249(3752, 192), 2);
    add_background_object(create_rmbrick3_1255(3776, 192), 2);
    add_background_object(create_rmbrick4_1249(3752, 96), 2);
    add_background_object(create_rmbrick3_1255(3776, 160), 2);
    add_background_object(create_rmbrick3_1255(3776, 128), 2);
    add_background_object(create_rmbrick3_1255(3776, 96), 2);
    add_background_object(create_rmbrick4_1249(3752, 128), 2);
    add_background_object(create_rmbrick4_1249(3752, 160), 2);
    add_background_object(create_rmbrick4_1249(3752, 64), 2);
    add_background_object(create_rmbrick3_1255(3776, 64), 2);
    add_background_object(create_rmbrick4_1249(3752, 32), 2);
    add_background_object(create_rmbrick3_1255(3776, 32), 2);
    add_background_object(create_rmbrick4_1249(3752, 0), 2);
    add_background_object(create_rmbrick3_1255(3776, 0), 2);
    add_background_object(create_rmbrick7_1254(3776, 512), 2);
    add_background_object(create_soil1_1244(3648, 704), 2);
    add_background_object(create_soil2_1264(3648, 672), 2);
    add_background_object(create_soil1_1244(3776, 672), 2);
    add_background_object(create_rmgrass4_1266(3776, 664), 2);
    add_background_object(create_rmgrass6_1271(3760, 672), 2);
    add_background_object(create_soil3_1265(3608, 696), 2);
    add_background_object(create_soil3_1265(3536, 776), 2);
    add_background_object(create_soil1_1244(3904, 672), 2);
    add_background_object(create_rmgrass4_1266(3904, 664), 2);
    add_background_object(create_rmbrick3_1255(3776, 608), 2);
    add_background_object(create_rmbrick3_1255(3776, 576), 2);
    add_background_object(create_rmbrick3_1255(3776, 544), 2);
    add_background_object(create_soil1_1244(4032, 672), 2);
    add_background_object(create_soil1_1244(4160, 672), 2);
    add_background_object(create_soil1_1244(4288, 672), 2);
    add_background_object(create_soil1_1244(4416, 672), 2);
    add_background_object(create_soil1_1244(4544, 672), 2);
    add_background_object(create_soil1_1244(4672, 672), 2);
    add_background_object(create_soil1_1244(4800, 672), 2);
    add_background_object(create_caravanplatform_1449(4296, 600), 2);
    add_background_object(create_caravanplatform2_1450(4568, 560), 2);
    add_background_object(create_caravanplatform_1449(4808, 600), 2);
    add_background_object(create_soil1_1244(4928, 672), 2);
    add_background_object(create_soil1_1244(5056, 672), 2);
    add_background_object(create_soil1_1244(5184, 672), 2);
    add_background_object(create_caravanplatform_1449(5064, 600), 2);
    add_background_object(create_caravanplatform2_1450(5080, 560), 2);
    add_background_object(create_caravanplatform2_1450(5208, 560), 2);
    add_background_object(create_soil1_1244(5312, 672), 2);
    add_background_object(create_soil1_1244(5440, 672), 2);
    add_background_object(create_caravanplatform2_1450(5272, 560), 2);
    add_background_object(create_caravanplatform2_1450(5400, 560), 2);
    add_background_object(create_caravanplatform2_1450(5336, 560), 2);
    add_background_object(create_caravanplatform2_1450(5528, 560), 2);
    add_background_object(create_soil1_1244(5568, 672), 2);
    add_background_object(create_soil1_1244(5696, 672), 2);
    add_background_object(create_soil1_1244(5824, 672), 2);
    add_background_object(create_soil1_1244(5952, 672), 2);
    add_background_object(create_caravanplatform3_1444(6048, 600), 2);
    add_background_object(create_caravanplatform4_1446(5856, 600), 2);
    add_background_object(create_soil1_1244(6080, 672), 2);
    add_background_object(create_soil1_1244(6208, 672), 2);
    add_background_object(create_caravanplatform3_1444(6304, 600), 2);
    add_background_object(create_caravanplatform3_1444(5920, 600), 2);
    add_background_object(create_caravanplatform3_1444(5792, 600), 2);
    add_background_object(create_caravanplatform9_1451(6368, 600), 2);
    add_background_object(create_caravanplatform5_1445(5984, 600), 2);
    add_background_object(create_caravanplatform_1449(6024, 600), 2);
    add_background_object(create_caravanplatform3_1444(4320, 600), 2);
    add_background_object(create_caravanplatform3_1444(4448, 600), 2);
    add_background_object(create_caravanplatform5_1445(4512, 600), 2);
    add_background_object(create_caravanplatform4_1446(4384, 600), 2);
    add_background_object(create_caravanplatform_1449(4552, 600), 2);
    add_background_object(create_caravanplatform3_1444(4576, 600), 2);
    add_background_object(create_caravanplatform3_1444(4704, 600), 2);
    add_background_object(create_caravanplatform5_1445(4768, 600), 2);
    add_background_object(create_caravanplatform4_1446(4640, 600), 2);
    add_background_object(create_caravanplatform7_1452(4464, 552), 2);
    add_background_object(create_caravanplatform3_1444(5088, 600), 2);
    add_background_object(create_caravanplatform3_1444(5248, 600), 2);
    add_background_object(create_caravanplatform4_1446(5152, 600), 2);
    add_background_object(create_caravanplatform3_1444(5408, 600), 2);
    add_background_object(create_caravanplatform5_1445(5472, 600), 2);
    add_background_object(create_caravanplatform4_1446(5344, 600), 2);
    add_background_object(create_caravanplatform_1449(5512, 600), 2);
    add_background_object(create_caravanplatform3_1444(5536, 600), 2);
    add_background_object(create_caravanplatform3_1444(5664, 600), 2);
    add_background_object(create_caravanplatform5_1445(5728, 600), 2);
    add_background_object(create_caravanplatform4_1446(5600, 600), 2);
    add_background_object(create_caravanplatform_1449(5768, 600), 2);
    add_background_object(create_caravanplatform4_1446(5184, 600), 2);
    add_background_object(create_caravanplatform4_1446(5312, 600), 2);
    add_background_object(create_caravanplatform4_1446(6512, 600), 2);
    add_background_object(create_caravanplatform3_1444(6240, 600), 2);
    add_background_object(create_caravanplatform4_1446(6112, 600), 2);
    add_background_object(create_caravanplatform4_1446(6176, 600), 2);
    add_background_object(create_caravanplatform2_1450(6448, 560), 2);
    add_background_object(create_soil1_1244(6336, 672), 2);
    add_background_object(create_soil1_1244(6464, 672), 2);
    add_background_object(create_soil1_1244(6592, 672), 2);
    add_background_object(create_caravanplatform2_1450(6448, 520), 2);
    add_background_object(create_caravanplatform2_1450(6448, 480), 2);
    add_background_object(create_caravanplatform4_1446(6448, 600), 2);
    add_background_object(create_caravanplatform3_1444(6640, 600), 2);
    add_background_object(create_soil1_1244(6976, 672), 2);
    add_background_object(create_caravanplatform10_1453(6448, 608), 2);
    add_background_object(create_caravanplatform4_1446(6576, 600), 2);
    add_background_object(create_caravantruck_1454(6528, 480), 2);
    add_background_object(create_caravantruck3_1455(6576, 480), 2);
    add_background_object(create_caravanplatform10_1453(6528, 608), 2);
    add_background_object(create_soil1_1244(6720, 672), 2);
    add_background_object(create_soil1_1244(6848, 672), 2);
    add_background_object(create_caravanplatform12_1443(6704, 552), 2);
    add_background_object(create_caravanplatform11_1456(6504, 520), 2);
    add_background_object(create_bossclawbaseback_1457(6384, 536), 2);
    add_background_object(create_soil8_1267(7616, 800), 2);
    add_background_object(create_soil1_1244(7616, 928), 2);
    add_background_object(create_soil1_1244(7744, 928), 2);
    add_background_object(create_soil1_1244(7872, 928), 2);
    add_background_object(create_rmgrass3_1268(7616, 800), 2);
    add_background_object(create_soil1_1244(7488, 928), 2);
    add_background_object(create_soil1_1244(7488, 800), 2);
    add_background_object(create_rmgrass4_1266(7488, 792), 2);
    add_background_object(create_rmgrass1_1256(7872, 928), 2);
    add_background_object(create_rmgrass1_1256(7936, 928), 2);
    add_background_object(create_soil1_1244(7616, 1568), 2);
    add_background_object(create_soil1_1244(7744, 1568), 2);
    add_background_object(create_soil1_1244(7872, 1568), 2);
    add_background_object(create_soil1_1244(7872, 1056), 2);
    add_background_object(create_soil1_1244(7488, 1568), 2);
    add_background_object(create_rmbrick1_1245(7040, 288), 2);
    add_background_object(create_rmbrick4_1249(7016, 384), 2);
    add_background_object(create_rmbrick4_1249(7016, 352), 2);
    add_background_object(create_rmbrick4_1249(7016, 320), 2);
    add_background_object(create_rmbrick4_1249(7016, 288), 2);
    add_background_object(create_soil1_1244(8128, 928), 2);
    add_background_object(create_soil1_1244(8128, 1568), 2);
    add_background_object(create_cavesoil1_1434(8128, 2464), 2);
    add_background_object(create_soiltocave_1458(8128, 1696), 2);
    add_background_object(create_rmbrick1_1245(7168, 288), 2);
    add_background_object(create_rmbrick1_1245(7232, 416), 2);
    add_background_object(create_rmbrick13_1240(7232, 544), 2);
    add_background_object(create_rmbrick13_1240(7296, 544), 2);
    add_background_object(create_rmbrick1_1245(7360, 352), 2);
    add_background_object(create_rmbrick1_1245(7360, 480), 2);
    add_background_object(create_rmbrick4_1249(7336, 576), 2);
    add_background_object(create_rmbrick4_1249(7336, 544), 2);
    add_background_object(create_rmcolumn4_1241(7336, 616), 2);
    add_background_object(create_rmbrick13_1240(7360, 608), 2);
    add_background_object(create_rmbrick14_1252(7336, 608), 2);
    add_background_object(create_soil8_1267(7232, 672), 2);
    add_background_object(create_soil1_1244(7104, 672), 2);
    add_background_object(create_rmgrass4_1266(7104, 664), 2);
    add_background_object(create_rmgrass3_1268(7232, 672), 2);
    add_background_object(create_rmcolumn2_1233(7080, 576), 2);
    add_background_object(create_rmbrick1_1245(7104, 416), 2);
    add_background_object(create_rmcolumn4_1241(7080, 552), 2);
    add_background_object(create_rmbrick13_1240(7104, 544), 2);
    add_background_object(create_rmbrick13_1240(7168, 544), 2);
    add_background_object(create_rmbrick14_1252(7080, 544), 2);
    add_background_object(create_rmbrick4_1249(7080, 512), 2);
    add_background_object(create_rmbrick4_1249(7016, 448), 2);
    add_background_object(create_rmbrick2_1232(7040, 448), 2);
    add_background_object(create_rmbrick2_1232(7040, 416), 2);
    add_background_object(create_rmbrick4_1249(7080, 480), 2);
    add_background_object(create_rmbrick4_1249(7016, 416), 2);
    add_background_object(create_rmcolumn2_1233(7016, 576), 2);
    add_background_object(create_rmcolumn2_1233(7016, 528), 2);
    add_background_object(create_rmcolumn4_1241(7016, 488), 2);
    add_background_object(create_rmbrick13_1240(7040, 480), 2);
    add_background_object(create_rmbrick14_1252(7016, 480), 2);
    add_background_object(create_rmbrick1_1245(7296, 224), 2);
    add_background_object(create_rmbrick2_1232(7296, 352), 2);
    add_background_object(create_rmbrick2_1232(7296, 384), 2);
    add_background_object(create_rmbrick13_1240(7424, 608), 2);
    add_background_object(create_rmbrick1_1245(7488, 512), 2);
    add_background_object(create_rmbrick13_1240(7488, 672), 2);
    add_background_object(create_rmbrick13_1240(7552, 672), 2);
    add_background_object(create_rmbrick4_1249(7464, 608), 2);
    add_background_object(create_rmbrick14_1252(7464, 672), 2);
    add_background_object(create_soil1_1244(7616, 512), 2);
    add_background_object(create_soil3_1265(7568, 512), 2);
    add_background_object(create_rmbrick1_1245(7488, 384), 2);
    add_background_object(create_rmbrick1_1245(7488, 256), 2);
    add_background_object(create_rmbrick2_1232(7424, 320), 2);
    add_background_object(create_rmbrick2_1232(7424, 288), 2);
    add_background_object(create_rmbrick2_1232(7424, 256), 2);
    add_background_object(create_rmbrick2_1232(7424, 224), 2);
    add_background_object(create_rmbrick2_1232(7488, 224), 2);
    add_background_object(create_rmbrick2_1232(7552, 224), 2);
    add_background_object(create_rmbrick1_1245(7040, 160), 2);
    add_background_object(create_rmbrick4_1249(7016, 256), 2);
    add_background_object(create_rmbrick4_1249(7016, 224), 2);
    add_background_object(create_rmbrick4_1249(7016, 192), 2);
    add_background_object(create_rmbrick4_1249(7016, 160), 2);
    add_background_object(create_rmbrick1_1245(7168, 160), 2);
    add_background_object(create_rmbrick1_1245(7040, 32), 2);
    add_background_object(create_rmbrick4_1249(7016, 128), 2);
    add_background_object(create_rmbrick4_1249(7016, 96), 2);
    add_background_object(create_rmbrick4_1249(7016, 64), 2);
    add_background_object(create_rmbrick4_1249(7016, 32), 2);
    add_background_object(create_rmbrick1_1245(7168, 32), 2);
    add_background_object(create_rmbrick1_1245(7040, -96), 2);
    add_background_object(create_rmbrick4_1249(7016, 0), 2);
    add_background_object(create_rmbrick4_1249(7016, -32), 2);
    add_background_object(create_rmbrick4_1249(7016, -64), 2);
    add_background_object(create_rmbrick4_1249(7016, -96), 2);
    add_background_object(create_rmbrick1_1245(7168, -96), 2);
    add_background_object(create_rmbrick1_1245(7616, 384), 2);
    add_background_object(create_soil1_1244(7744, 512), 2);
    add_background_object(create_soil1_1244(7744, 384), 2);
    add_background_object(create_rmbrick1_1245(7616, 256), 2);
    add_background_object(create_soil2_1264(7616, 480), 2);
    add_background_object(create_soil3_1265(7696, 384), 2);
    add_background_object(create_rmbrick1_1245(7744, 256), 2);
    add_background_object(create_rmbrick2_1232(7616, 224), 2);
    add_background_object(create_rmbrick2_1232(7680, 224), 2);
    add_background_object(create_rmbrick2_1232(7744, 224), 2);
    add_background_object(create_rmbrick2_1232(7808, 224), 2);
    add_background_object(create_soil11_1459(7616, 640), 2);
    add_background_object(create_rmbrick2_1232(7488, 640), 2);
    add_background_object(create_rmbrick4_1249(7464, 640), 2);
    add_background_object(create_rmbrick2_1232(7552, 640), 2);
    add_background_object(create_rmbrick2_1232(7616, 640), 2);
    add_background_object(create_rmbrick2_1232(7680, 640), 2);
    add_background_object(create_soil3_1265(7624, 536), 2);
    add_background_object(create_soil3_1265(7680, 552), 2);
    add_background_object(create_soil3_1265(7792, 600), 2);
    add_background_object(create_soil1_1244(8000, 640), 2);
    add_background_object(create_soil1_1244(8000, 512), 2);
    add_background_object(create_soil1_1244(7872, 384), 2);
    add_background_object(create_soil1_1244(8000, 384), 2);
    add_background_object(create_soil1_1244(8128, 640), 2);
    add_background_object(create_soil1_1244(8128, 512), 2);
    add_background_object(create_soil1_1244(8128, 384), 2);
    add_background_object(create_cavesoil1_1434(7872, 2336), 2);
    add_background_object(create_soiltocave_1458(7872, 1696), 2);
    add_background_object(create_cavesoil1_1434(7752, 2336), 2);
    add_background_object(create_soiltocave_1458(7744, 1696), 2);
    add_background_object(create_cavesoil1_1434(7560, 2336), 2);
    add_background_object(create_soiltocave_1458(7616, 1696), 2);
    add_background_object(create_cavesoil1_1434(7440, 2336), 2);
    add_background_object(create_soiltocave_1458(7488, 1696), 2);
    add_background_object(create_soil2_1264(7744, 352), 2);
    add_background_object(create_caravanplatform6_1460(4416, 552), 2);
    add_background_object(create_caravanplatform6_1460(5112, 512), 2);
    add_background_object(create_caravanplatform6_1460(5272, 512), 2);
    add_background_object(create_caravanplatform6_1460(5608, 552), 2);
    add_background_object(create_caravanplatform6_1460(5792, 552), 2);
    add_background_object(create_caravanplatform6_1460(5936, 552), 2);
    add_background_object(create_caravanplatform7_1452(5296, 464), 2);
    add_background_object(create_caravanplatform6_1460(5320, 512), 2);
    add_background_object(create_caravanplatform7_1452(5344, 464), 2);
    add_background_object(create_caravanplatform7_1452(5840, 552), 2);
    add_background_object(create_caravanplatform7_1452(5888, 552), 2);
    add_background_object(create_caravanplatform7_1452(5368, 512), 2);
    add_background_object(create_caravanplatform7_1452(4648, 552), 2);
    add_background_object(create_caravanplatform7_1452(4368, 552), 2);
    add_background_object(create_caravanplatform6_1460(5560, 512), 2);
    add_background_object(create_caravanplatform6_1460(5656, 552), 2);
    add_background_object(create_caravanplatform7_1452(5608, 504), 2);
    add_background_object(create_rmgrass4_1266(6976, 664), 2);
    add_background_object(create_soil1_1244(8256, 384), 2);
    add_background_object(create_soil1_1244(8256, 512), 2);
    add_background_object(create_soil1_1244(8256, 640), 2);
    add_background_object(create_soil1_1244(8144, 768), 2);
    add_background_object(create_soil1_1244(8256, 928), 2);
    add_background_object(create_shaft1_1461(7984, 928), 2);
    add_background_object(create_shaft1_1461(7984, 1024), 2);
    add_background_object(create_shaft1_1461(7984, 1600), 2);
    add_background_object(create_shaft1_1461(7984, 1696), 2);
    add_background_object(create_shaft1_1461(8128, 1600), 2);
    add_background_object(create_shaft1_1461(8128, 1696), 2);
    add_background_object(create_shaft1_1461(7984, 1792), 2);
    add_background_object(create_shaft1_1461(8128, 1792), 2);
    add_background_object(create_soil1_1244(8256, 1568), 2);
    add_background_object(create_soiltocave_1458(8256, 1696), 2);
    add_background_object(create_cavesoil1_1434(8256, 2464), 2);
    add_background_object(create_soil1_1244(8256, 768), 2);
    add_background_object(create_soil3_1265(8264, 848), 2);
    add_background_object(create_soil3_1265(8152, 848), 2);
    add_background_object(create_shaft1_1461(8128, 928), 2);
    add_background_object(create_soil3_1265(8184, 736), 2);
    add_background_object(create_cavesoil1_1434(7952, 2744), 2);
    add_background_object(create_cavesoil2_1462(7952, 2728), 2);
    add_background_object(create_cavesoil1_1434(8080, 2744), 2);
    add_background_object(create_cavesoil2_1462(8080, 2728), 2);
    add_background_object(create_cavesoil3_1463(8256, 2568), 2);
    add_background_object(create_cavesoil1_1434(8208, 2744), 2);
    add_background_object(create_cavesoil2_1462(8208, 2728), 2);
    add_background_object(create_cavesoil1_1434(8336, 2744), 2);
    add_background_object(create_cavesoil2_1462(8336, 2728), 2);
    add_background_object(create_cavesoil1_1434(7824, 2744), 2);
    add_background_object(create_cavesoil1_1434(7696, 2744), 2);
    add_background_object(create_cavesoil2_1462(7824, 2728), 2);
    add_background_object(create_cavesoil6_1464(8744, 3232), 2);
    add_background_object(create_column6_1465(7832, 2632), 2);
    add_background_object(create_column7_1466(7904, 2632), 2);
    add_background_object(create_column8_1467(7584, 2464), 2);
    add_background_object(create_shaft1_1461(8128, 2368), 2);
    add_background_object(create_shaft1_1461(8128, 2464), 2);
    add_background_object(create_cavesoil3_1463(8128, 2568), 2);
    add_background_object(create_column7_1466(7832, 2584), 2);
    add_background_object(create_cavesoil1_1434(8384, 2336), 2);
    add_background_object(create_cavesoil1_1434(8384, 2464), 2);
    add_background_object(create_cavesoil3_1463(8384, 2568), 2);
    add_background_object(create_cavesoil1_1434(8464, 2744), 2);
    add_background_object(create_cavesoil1_1434(8512, 2336), 2);
    add_background_object(create_cavesoil1_1434(8512, 2464), 2);
    add_background_object(create_cavesoil1_1434(8640, 2464), 2);
    add_background_object(create_cavesoil15_1440(8640, 2592), 2);
    add_background_object(create_cavesoil3_1463(8512, 2568), 2);
    add_background_object(create_cavesoil16_1468(8560, 3208), 2);
    add_background_object(create_shaft1_1461(7984, 2368), 2);
    add_background_object(create_shaft4_1426(7984, 2464), 2);
    add_background_object(create_cavesoil3_1463(7872, 2440), 2);
    add_background_object(create_soil1_1244(7616, 1056), 2);
    add_background_object(create_soil1_1244(7744, 1056), 2);
    add_background_object(create_soil1_1244(7488, 1056), 2);
    add_background_object(create_soil1_1244(8128, 1056), 2);
    add_background_object(create_soil1_1244(8256, 1056), 2);
    add_background_object(create_shaft1_1461(8128, 1024), 2);
    add_background_object(create_soil1_1244(7872, 1184), 2);
    add_background_object(create_soil1_1244(7616, 1184), 2);
    add_background_object(create_soil1_1244(7744, 1184), 2);
    add_background_object(create_soil1_1244(7488, 1184), 2);
    add_background_object(create_soil1_1244(7872, 1312), 2);
    add_background_object(create_soil1_1244(7616, 1312), 2);
    add_background_object(create_soil1_1244(7744, 1312), 2);
    add_background_object(create_soil1_1244(7488, 1312), 2);
    add_background_object(create_soil1_1244(7872, 1440), 2);
    add_background_object(create_soil1_1244(7616, 1440), 2);
    add_background_object(create_soil1_1244(7744, 1440), 2);
    add_background_object(create_soil1_1244(7488, 1440), 2);
    add_background_object(create_shaft1_1461(7984, 1120), 2);
    add_background_object(create_shaft1_1461(7984, 1216), 2);
    add_background_object(create_shaft1_1461(7984, 1312), 2);
    add_background_object(create_shaft1_1461(7984, 1408), 2);
    add_background_object(create_shaft1_1461(7984, 1504), 2);
    add_background_object(create_soil1_1244(8128, 1184), 2);
    add_background_object(create_soil1_1244(8256, 1184), 2);
    add_background_object(create_soil1_1244(8128, 1312), 2);
    add_background_object(create_soil1_1244(8256, 1312), 2);
    add_background_object(create_soil1_1244(8128, 1440), 2);
    add_background_object(create_soil1_1244(8256, 1440), 2);
    add_background_object(create_shaft1_1461(8128, 1120), 2);
    add_background_object(create_shaft1_1461(8128, 1216), 2);
    add_background_object(create_shaft1_1461(8128, 1312), 2);
    add_background_object(create_shaft1_1461(8128, 1408), 2);
    add_background_object(create_shaft1_1461(8128, 1504), 2);
    add_background_object(create_cavesoil1_1434(7872, 2208), 2);
    add_background_object(create_cavesoil1_1434(7752, 2208), 2);
    add_background_object(create_cavesoil1_1434(7872, 2080), 2);
    add_background_object(create_cavesoil1_1434(7744, 2080), 2);
    add_background_object(create_cavesoil1_1434(7616, 2080), 2);
    add_background_object(create_cavesoil1_1434(7488, 2080), 2);
    add_background_object(create_cavesoil1_1434(7872, 1952), 2);
    add_background_object(create_cavesoil1_1434(7744, 1952), 2);
    add_background_object(create_cavesoil1_1434(7616, 1952), 2);
    add_background_object(create_cavesoil1_1434(7488, 1952), 2);
    add_background_object(create_shaft1_1461(7984, 1888), 2);
    add_background_object(create_shaft1_1461(7984, 1984), 2);
    add_background_object(create_shaft1_1461(7984, 2080), 2);
    add_background_object(create_shaft1_1461(7984, 2176), 2);
    add_background_object(create_shaft1_1461(7984, 2272), 2);
    add_background_object(create_cavesoil1_1434(8128, 2080), 2);
    add_background_object(create_cavesoil1_1434(8256, 2080), 2);
    add_background_object(create_cavesoil1_1434(8128, 2208), 2);
    add_background_object(create_cavesoil1_1434(8256, 2208), 2);
    add_background_object(create_cavesoil1_1434(8128, 1952), 2);
    add_background_object(create_cavesoil1_1434(8256, 1952), 2);
    add_background_object(create_shaft1_1461(8128, 1888), 2);
    add_background_object(create_shaft1_1461(8128, 1984), 2);
    add_background_object(create_shaft1_1461(8128, 2080), 2);
    add_background_object(create_shaft1_1461(8128, 2176), 2);
    add_background_object(create_shaft1_1461(8128, 2272), 2);
    add_background_object(create_cavesoil11_1437(7584, 2624), 2);
    add_background_object(create_cavesoil11_1437(7656, 2712), 2);
    add_background_object(create_cavesoil4_1469(7696, 2632), 2);
    add_background_object(create_cavesoil7_1470(7632, 2600), 2);
    add_background_object(create_cavesoil1_1434(7312, 2336), 2);
    add_background_object(create_cavesoil1_1434(7440, 2464), 2);
    add_background_object(create_cavesoil1_1434(7440, 2592), 2);
    add_background_object(create_cavesoil1_1434(7312, 2464), 2);
    add_background_object(create_cavesoil1_1434(7312, 2592), 2);
    add_background_object(create_cavesoil1_1434(7440, 2744), 2);
    add_background_object(create_cavesoil1_1434(7312, 2720), 2);
    add_background_object(create_cavesoil11_1437(7424, 2656), 2);
    add_background_object(create_cavesoil11_1437(7440, 2408), 2);
    add_background_object(create_cavesoil11_1437(7328, 2400), 2);
    add_background_object(create_cavesoil28_1436(7552, 2456), 2);
    add_background_object(create_cavesoil28_1436(7552, 2488), 2);
    add_background_object(create_cavesoil28_1436(7552, 2520), 2);
    add_background_object(create_cavesoil28_1436(7552, 2552), 2);
    add_background_object(create_cavesoil28_1436(7552, 2584), 2);
    add_background_object(create_cavesoil8_1439(7568, 2600), 2);
    add_background_object(create_cavesoil1_1434(8464, 2872), 2);
    add_background_object(create_cavesoil1_1434(8592, 2872), 2);
    add_background_object(create_cavesoil1_1434(8336, 2872), 2);
    add_background_object(create_cavesoil1_1434(8592, 3000), 2);
    add_background_object(create_cavesoil1_1434(8720, 3048), 2);
    add_background_object(create_cavesoil1_1434(8720, 2920), 2);
    add_background_object(create_cavesoil1_1434(8848, 3048), 2);
    add_background_object(create_cavesoil11_1437(8640, 2856), 2);
    add_background_object(create_cavesoil11_1437(8664, 2872), 2);
    add_background_object(create_cavesoil5_1471(8752, 3304), 2);
    add_background_object(create_cavesoil11_1437(8520, 2736), 2);
    add_background_object(create_cavesoil11_1437(8544, 2808), 2);
    add_background_object(create_cavesoil7_1470(8592, 2728), 2);
    add_background_object(create_cavesoil4_1469(8720, 2824), 2);
    add_background_object(create_cavesoil2_1462(8464, 2728), 2);
    add_background_object(create_cavesoil1_1434(8464, 3000), 2);
    add_background_object(create_cavesoil1_1434(8640, 2336), 2);
    add_background_object(create_cavesoil1_1434(8768, 2592), 2);
    add_background_object(create_cavesoil1_1434(8896, 2496), 2);
    add_background_object(create_cavesoil1_1434(9024, 2496), 2);
    add_background_object(create_cavesoil1_1434(8768, 2464), 2);
    add_background_object(create_cavesoil1_1434(8896, 2368), 2);
    add_background_object(create_cavesoil1_1434(8768, 2336), 2);
    add_background_object(create_cavesoil1_1434(9152, 2368), 2);
    add_background_object(create_cavesoil3_1463(9024, 2600), 2);
    add_background_object(create_cavesoil1_1434(9024, 2368), 2);
    add_background_object(create_cavesoil11_1437(8824, 2384), 2);
    add_background_object(create_cavesoil11_1437(8768, 2488), 2);
    add_background_object(create_cavesoil1_1434(9152, 2496), 2);
    add_background_object(create_cavesoil1_1434(9280, 2496), 2);
    add_background_object(create_cavesoil3_1463(9152, 2600), 2);
    add_background_object(create_cavesoil15_1440(9280, 2624), 2);
    add_background_object(create_cavesoil14_1438(9280, 2608), 2);
    add_background_object(create_cavesoil1_1434(9280, 2368), 2);
    add_background_object(create_cavesoil15_1440(9440, 2848), 2);
    add_background_object(create_cavesoil1_1434(9448, 2624), 2);
    add_background_object(create_cavesoil1_1434(9568, 2720), 2);
    add_background_object(create_cavesoil1_1434(8976, 3048), 2);
    add_background_object(create_cavesoil1_1434(8976, 2920), 2);
    add_background_object(create_cavesoil11_1437(9008, 2888), 2);
    add_background_object(create_cavesoil1_1434(9104, 3048), 2);
    add_background_object(create_cavesoil11_1437(9136, 2888), 2);
    add_background_object(create_cavesoil1_1434(9232, 3048), 2);
    add_background_object(create_cavesoil11_1437(9216, 2920), 2);
    add_background_object(create_cavesoil4_1469(9280, 2872), 2);
    add_background_object(create_cavesoil11_1437(9448, 2976), 2);
    add_background_object(create_cavesoil2_1462(9408, 2968), 2);
    add_background_object(create_cavesoil1_1434(9408, 3104), 2);
    add_background_object(create_cavesoil11_1437(9432, 3064), 2);
    add_background_object(create_cavesoil11_1437(9336, 3080), 2);
    add_background_object(create_cavesoil1_1434(8208, 2872), 2);
    add_background_object(create_cavesoil1_1434(8080, 2872), 2);
    add_background_object(create_cavesoil1_1434(7952, 2872), 2);
    add_background_object(create_cavesoil1_1434(7824, 2872), 2);
    add_background_object(create_cavesoil1_1434(7696, 2872), 2);
    add_background_object(create_cavesoil1_1434(7568, 2872), 2);
    add_background_object(create_cavesoil1_1434(7440, 2872), 2);
    add_background_object(create_cavesoil28_1436(9680, 2880), 2);
    add_background_object(create_cavesoil3_1463(9568, 2888), 2);
    add_background_object(create_cavesoil1_1434(9664, 2528), 2);
    add_background_object(create_cavesoil1_1434(9664, 2656), 2);
    add_background_object(create_cavesoil28_1436(9680, 2848), 2);
    add_background_object(create_cavesoil20_1472(9696, 2896), 2);
    add_background_object(create_cavesoil28_1436(9648, 2976), 2);
    add_background_object(create_cavesoil28_1436(9648, 3008), 2);
    add_background_object(create_cavesoil19_1432(9664, 2968), 2);
    add_background_object(create_cavesoil2_1462(9536, 2968), 2);
    add_background_object(create_cavesoil28_1436(9648, 3040), 2);
    add_background_object(create_cavesoil28_1436(9648, 3072), 2);
    add_background_object(create_cavesoil1_1434(9536, 3104), 2);
    add_background_object(create_cavesoil28_1436(9648, 3104), 2);
    add_background_object(create_cavesoil28_1436(9648, 3136), 2);
    add_background_object(create_cavesoil28_1436(9648, 3168), 2);
    add_background_object(create_cavesoil28_1436(9648, 3200), 2);
    add_background_object(create_cavesoil1_1434(9408, 3232), 2);
    add_background_object(create_cavesoil1_1434(9536, 3232), 2);
    add_background_object(create_cavesoil1_1434(9408, 3360), 2);
    add_background_object(create_cavesoil1_1434(9536, 3360), 2);
    add_background_object(create_cavesoil1_1434(9408, 3488), 2);
    add_background_object(create_cavesoil1_1434(9792, 3232), 2);
    add_background_object(create_cavesoil1_1434(9664, 3232), 2);
    add_background_object(create_cavesoil1_1434(9792, 3360), 2);
    add_background_object(create_cavesoil1_1434(9664, 3360), 2);
    add_background_object(create_cavesoil2_1462(9792, 3224), 2);
    add_background_object(create_cavesoil2_1462(9664, 3224), 2);
    add_background_object(create_cavesoil1_1434(9920, 3232), 2);
    add_background_object(create_cavesoil1_1434(9920, 3360), 2);
    add_background_object(create_cavesoil1_1434(10048, 3104), 2);
    add_background_object(create_cavesoil1_1434(10048, 3232), 2);
    add_background_object(create_cavesoil1_1434(10048, 3360), 2);
    add_background_object(create_cavesoil21_1473(9920, 3616), 2);
    add_background_object(create_cavesoil1_1434(9792, 2656), 2);
    add_background_object(create_cavesoil15_1440(9792, 2784), 2);
    add_background_object(create_cavesoil14_1438(9792, 2768), 2);
    add_background_object(create_cavesoil1_1434(9792, 2528), 2);
    add_background_object(create_cavesoil1_1434(9920, 2784), 2);
    add_background_object(create_cavesoil15_1440(9920, 2912), 2);
    add_background_object(create_cavesoil1_1434(9920, 2656), 2);
    add_background_object(create_cavesoil12_1474(9920, 2880), 2);
    add_background_object(create_cavesoil14_1438(9920, 2896), 2);
    add_background_object(create_cavesoil12_1474(9920, 2848), 2);
    add_background_object(create_cavesoil1_1434(10048, 2848), 2);
    add_background_object(create_cavesoil1_1434(10048, 2656), 2);
    add_background_object(create_cavesoil1_1434(10048, 2784), 2);
    add_background_object(create_cavesoil11_1437(10048, 2848), 2);
    add_background_object(create_cavesoil3_1463(10048, 2952), 2);
    add_background_object(create_cavesoil1_1434(10176, 2848), 2);
    add_background_object(create_cavesoil3_1463(10176, 2952), 2);
    add_background_object(create_cavesoil1_1434(10176, 3232), 2);
    add_background_object(create_cavesoil1_1434(10176, 3360), 2);
    add_background_object(create_cavesoil1_1434(10304, 3232), 2);
    add_background_object(create_cavesoil1_1434(10304, 3360), 2);
    add_background_object(create_cavesoil11_1437(10176, 3152), 2);
    add_background_object(create_cavesoil28_1436(10288, 3168), 2);
    add_background_object(create_cavesoil28_1436(10288, 3200), 2);
    add_background_object(create_cavesoil19_1432(10304, 3152), 2);
    add_background_object(create_cavesoil2_1462(10304, 3216), 2);
    add_background_object(create_cavesoil25_1441(10432, 3232), 2);
    add_background_object(create_cavesoil1_1434(10432, 3296), 2);
    add_background_object(create_cavesoil1_1434(10432, 3360), 2);
    add_background_object(create_cavesoil11_1437(10408, 3280), 2);
    add_background_object(create_cavesoil1_1434(10304, 2848), 2);
    add_background_object(create_cavesoil1_1434(10176, 2528), 2);
    add_background_object(create_cavesoil1_1434(10432, 2976), 2);
    add_background_object(create_cavesoil17_1433(10688, 3392), 2);
    add_background_object(create_cavesoil1_1434(10432, 2848), 2);
    add_background_object(create_cavesoil15_1440(10304, 2976), 2);
    add_background_object(create_cavesoil14_1438(10304, 2960), 2);
    add_background_object(create_cavesoil12_1474(10432, 3072), 2);
    add_background_object(create_cavesoil12_1474(10432, 3040), 2);
    add_background_object(create_cavesoil14_1438(10432, 3088), 2);
    add_background_object(create_edgeoverlay_513(9376, 2664), 2);
    add_background_object(create_edgeoverlay_513(9344, 2648), 2);
    add_background_object(create_edgeoverlay_513(9312, 2632), 2);
    add_background_object(create_edgeoverlay_513(9280, 2616), 2);
    add_background_object(create_edgeoverlay_513(9536, 2888), 2);
    add_background_object(create_edgeoverlay_513(9504, 2872), 2);
    add_background_object(create_edgeoverlay_513(9472, 2856), 2);
    add_background_object(create_edgeoverlay_513(9440, 2840), 2);
    add_background_object(create_edgeoverlay_513(9888, 2824), 2);
    add_background_object(create_edgeoverlay_513(9856, 2808), 2);
    add_background_object(create_edgeoverlay_513(9824, 2792), 2);
    add_background_object(create_edgeoverlay_513(9792, 2776), 2);
    add_background_object(create_edgeoverlay_513(10016, 2952), 2);
    add_background_object(create_edgeoverlay_513(9984, 2936), 2);
    add_background_object(create_edgeoverlay_513(9952, 2920), 2);
    add_background_object(create_edgeoverlay_513(9920, 2904), 2);
    add_background_object(create_edgeoverlay_513(10400, 3016), 2);
    add_background_object(create_edgeoverlay_513(10368, 3000), 2);
    add_background_object(create_edgeoverlay_513(10336, 2984), 2);
    add_background_object(create_edgeoverlay_513(10304, 2968), 2);
    add_background_object(create_edgeoverlay_513(10528, 3144), 2);
    add_background_object(create_edgeoverlay_513(10496, 3128), 2);
    add_background_object(create_edgeoverlay_513(10464, 3112), 2);
    add_background_object(create_edgeoverlay_513(10432, 3096), 2);
    add_background_object(create_cavesoil28_1436(10544, 3456), 2);
    add_background_object(create_cavesoil28_1436(10544, 3360), 2);
    add_background_object(create_cavesoil28_1436(10544, 3328), 2);
    add_background_object(create_cavesoil28_1436(10544, 3296), 2);
    add_background_object(create_cavesoil19_1432(10560, 3280), 2);
    add_background_object(create_cavesoil23_1475(10432, 3216), 2);
    add_background_object(create_cavesoil1_1434(10304, 3488), 2);
    add_background_object(create_cavesoil1_1434(10448, 3488), 2);
    add_background_object(create_cavesoil26_1476(11008, 3392), 2);
    add_background_object(create_cavesoil24_1477(11008, 3376), 2);
    add_background_object(create_cavesoil3_1463(11008, 3440), 2);
    add_background_object(create_cavesoil20_1472(10560, 3152), 2);
    add_background_object(create_cavesoil28_1436(10544, 2912), 2);
    add_background_object(create_cavesoil28_1436(10544, 2880), 2);
    add_background_object(create_cavesoil28_1436(10544, 2848), 2);
    add_background_object(create_cavesoil1_1434(10176, 3488), 2);
    add_background_object(create_column6_1465(7584, 2504), 2);
    add_background_object(create_edgeoverlay_513(9680, 2968), 2);
    add_background_object(create_cavesoil11_1437(8976, 2912), 2);
    add_background_object(create_cavesoil12_1474(8752, 2680), 2);
    add_background_object(create_cavesoil20_1472(8752, 2704), 2);
    add_background_object(create_cavesoil14_1438(8640, 2576), 2);
    add_background_object(create_cavesoil12_1474(8752, 2648), 2);
    add_background_object(create_cavesoil12_1474(8752, 2616), 2);
    add_background_object(create_cavesoil11_1437(8744, 2536), 2);
    add_background_object(create_cavesoil3_1463(8896, 2600), 2);
    add_background_object(create_cavesoil28_1436(8880, 2688), 2);
    add_background_object(create_cavesoil28_1436(8880, 2656), 2);
    add_background_object(create_cavesoil28_1436(8880, 2624), 2);
    add_background_object(create_cavesoil20_1472(8896, 2704), 2);
    add_background_object(create_cavesoil3_1463(8768, 2696), 2);
    add_background_object(create_cavesoil11_1437(8800, 2512), 2);
    add_background_object(create_cavesoil25_1441(10176, 3104), 2);
    add_background_object(create_cavesoil23_1475(10176, 3088), 2);
    add_background_object(create_cavesoil11_1437(9160, 2800), 2);
    add_background_object(create_cavesoil28_1436(9264, 2840), 2);
    add_background_object(create_cavesoil28_1436(9264, 2808), 2);
    add_background_object(create_cavesoil28_1436(9264, 2872), 2);
    add_background_object(create_cavesoil2_1462(9104, 2792), 2);
    add_background_object(create_cavesoil8_1439(9232, 2792), 2);
    add_background_object(create_cavesoilcrater_1478(9232, 2784), 2);
    add_background_object(create_cavesoil1_1434(9408, 2496), 2);
    add_background_object(create_cavesoil1_1434(9536, 2592), 2);
    add_background_object(create_cavesoil1_1434(9408, 2368), 2);
    add_background_object(create_cavesoil2_1462(8848, 2920), 2);
    add_background_object(create_rmladder_1276(8936, 2792), 2);
    add_background_object(create_rmladder_1276(8936, 2824), 2);
    add_background_object(create_rmladder_1276(8936, 2856), 2);
    add_background_object(create_cavesoil12_1474(8976, 2896), 2);
    add_background_object(create_cavesoil12_1474(8976, 2864), 2);
    add_background_object(create_cavesoil12_1474(8976, 2832), 2);
    add_background_object(create_cavesoil12_1474(8976, 2800), 2);
    add_background_object(create_cavesoil2_1462(8976, 2792), 2);
    add_background_object(create_cavesoilcrater_1478(9008, 2784), 2);
    add_background_object(create_cavesoil19_1432(9280, 2792), 2);
    add_background_object(create_cavesoil19_1432(8976, 2792), 2);
    add_background_object(create_edgeoverlay_513(8720, 2624), 2);
    add_background_object(create_edgeoverlay_513(8688, 2608), 2);
    add_background_object(create_edgeoverlay_513(8656, 2592), 2);
    add_background_object(create_cavesoil3_1463(10880, 3440), 2);
    add_background_object(create_cavesoil2_1462(10880, 3440), 2);
    add_background_object(create_cavesoil3_1463(10752, 3440), 2);
    add_background_object(create_cavesoil23_1475(10752, 3376), 2);
    add_background_object(create_cavesoil28_1436(10544, 3424), 2);
    add_background_object(create_cavesoil28_1436(10544, 3392), 2);
    add_background_object(create_cavesoil12_1474(10672, 3392), 2);
    add_background_object(create_cavesoil12_1474(10672, 3424), 2);
    add_background_object(create_cavesoil20_1472(10672, 3448), 2);
    add_background_object(create_cavesoil19_1432(10672, 3376), 2);
    add_background_object(create_cavesoil16_1468(10688, 3440), 2);
    add_background_object(create_cavesoil8_1439(10688, 3376), 2);
    add_background_object(create_cavesoil1_1434(11200, 3328), 2);
    add_background_object(create_cavesoil17_1433(11136, 3392), 2);
    add_background_object(create_cavesoil8_1439(11136, 3376), 2);
    add_background_object(create_cavesoil12_1474(11184, 3368), 2);
    add_background_object(create_cavesoil12_1474(11184, 3336), 2);
    add_background_object(create_cavesoil19_1432(11184, 3320), 2);
    add_background_object(create_cavesoil22_1479(11520, 3320), 2);
    add_background_object(create_cavesoil1_1434(11520, 3448), 2);
    add_background_object(create_cavesoil1_1434(11392, 3448), 2);
    add_background_object(create_cavesoil1_1434(11648, 3448), 2);
    add_background_object(create_cavesoil1_1434(11648, 3320), 2);
    add_background_object(create_cavesoil1_1434(11656, 3192), 2);
    add_background_object(create_cavesoil28_1436(11520, 3192), 2);
    add_background_object(create_cavesoil28_1436(11520, 3224), 2);
    add_background_object(create_cavesoil20_1472(11536, 3248), 2);
    add_background_object(create_cavesoil16_1468(11472, 3240), 2);
    add_background_object(create_cavesoil12_1474(11328, 3072), 2);
    add_background_object(create_cavesoil12_1474(11328, 3104), 2);
    add_background_object(create_cavesoil12_1474(11328, 3136), 2);
    add_background_object(create_cavesoil12_1474(11328, 3168), 2);
    add_background_object(create_cavesoil20_1472(11328, 3184), 2);
    add_background_object(create_cavesoil14_1438(11344, 3184), 2);
    add_background_object(create_cavesoil28_1436(11392, 3064), 2);
    add_background_object(create_cavesoil28_1436(11392, 3096), 2);
    add_background_object(create_cavesoil28_1436(11392, 3128), 2);
    add_background_object(create_cavesoil28_1436(11392, 3160), 2);
    add_background_object(create_cavesoil19_1432(11408, 3176), 2);
    add_background_object(create_cavesoilcrater2_1480(11320, 3064), 2);
    add_background_object(create_cavesoil8_1439(11424, 3176), 2);
    add_background_object(create_cavesoil8_1439(11488, 3176), 2);
    add_background_object(create_cavesoil19_1432(11536, 3176), 2);
    add_background_object(create_cavesoil12_1474(11648, 3192), 2);
    add_background_object(create_cavesoil12_1474(11648, 3224), 2);
    add_background_object(create_cavesoil12_1474(11648, 3256), 2);
    add_background_object(create_cavesoil12_1474(11648, 3288), 2);
    add_background_object(create_cavesoil12_1474(11648, 3320), 2);
    add_background_object(create_cavesoil11_1437(11648, 3296), 2);
    add_background_object(create_cavesoil19_1432(11520, 3448), 2);
    add_background_object(create_cavesoil11_1437(11240, 3328), 2);
    add_background_object(create_cavesoil7_1470(11328, 3320), 2);
    add_background_object(create_cavesoil2_1462(11200, 3320), 2);
    add_background_object(create_cavesoil3_1463(11136, 3440), 2);
    add_background_object(create_cavesoil11_1437(11264, 3400), 2);
    add_background_object(create_cavesoil4_1469(11392, 3352), 2);
    add_background_object(create_cavesoil17_1433(11344, 3000), 2);
    add_background_object(create_cavesoil28_1436(11392, 3032), 2);
    add_background_object(create_cavesoil28_1436(11392, 3000), 2);
    add_background_object(create_cavesoil19_1432(11408, 2984), 2);
    add_background_object(create_cavesoil15_1440(11216, 3000), 2);
    add_background_object(create_cavesoil14_1438(11216, 2984), 2);
    add_background_object(create_cavesoil2_1462(11216, 2984), 2);
    add_background_object(create_edgeoverlay_513(11440, 3240), 2);
    add_background_object(create_edgeoverlay_513(11408, 3224), 2);
    add_background_object(create_edgeoverlay_513(11376, 3208), 2);
    add_background_object(create_edgeoverlay_513(11344, 3192), 2);
    add_background_object(create_cavesoil2_1462(10632, 2992), 2);
    add_background_object(create_cavesoil28_1436(10544, 2976), 2);
    add_background_object(create_cavesoil28_1436(10544, 2944), 2);
    add_background_object(create_cavesoil12_1474(10744, 2960), 2);
    add_background_object(create_cavesoil19_1432(10744, 2944), 2);
    add_background_object(create_cavesoil8_1439(10760, 2944), 2);
    add_background_object(create_cavesoil8_1439(10568, 2992), 2);
    add_background_object(create_cavesoil18_1429(10568, 3056), 2);
    add_background_object(create_cavesoil20_1472(10824, 3024), 2);
    add_background_object(create_cavesoil19_1432(10824, 2944), 2);
    add_background_object(create_cavesoil16_1468(10760, 3016), 2);
    add_background_object(create_cavesoil18_1429(10632, 3024), 2);
    add_background_object(create_cavesoil28_1436(10808, 2976), 2);
    add_background_object(create_cavesoil1_1434(11232, 2696), 2);
    add_background_object(create_cavesoil3_1463(11296, 2808), 2);
    add_background_object(create_cavesoil1_1434(11104, 2696), 2);
    add_background_object(create_cavesoil3_1463(11168, 2808), 2);
    add_background_object(create_cavesoil1_1434(11072, 2696), 2);
    add_background_object(create_cavesoil15_1440(10912, 2760), 2);
    add_background_object(create_cavesoil28_1436(11760, 3192), 2);
    add_background_object(create_cavesoil19_1432(11776, 3176), 2);
    add_background_object(create_cavesoil2_1462(11648, 3176), 2);
    add_background_object(create_cavesoil1_1434(11776, 3232), 2);
    add_background_object(create_cavesoil1_1434(11776, 3360), 2);
    add_background_object(create_cavesoil1_1434(11904, 3232), 2);
    add_background_object(create_cavesoil1_1434(11904, 3360), 2);
    add_background_object(create_cavesoil1_1434(12032, 3232), 2);
    add_background_object(create_cavesoil1_1434(12032, 3360), 2);
    add_background_object(create_cavesoil1_1434(12032, 3104), 2);
    add_background_object(create_cavesoil1_1434(12032, 2976), 2);
    add_background_object(create_cavesoil12_1474(12016, 3056), 2);
    add_background_object(create_cavesoil12_1474(12016, 3024), 2);
    add_background_object(create_cavesoil12_1474(12016, 2992), 2);
    add_background_object(create_cavesoil19_1432(10560, 2840), 2);
    add_background_object(create_cavesoil2_1462(10432, 2840), 2);
    add_background_object(create_cavesoil2_1462(10304, 2840), 2);
    add_background_object(create_cavesoil1_1434(10048, 2528), 2);
    add_background_object(create_cavesoil1_1434(9920, 2528), 2);
    add_background_object(create_cavesoilcrater_1478(10400, 2832), 2);
    add_background_object(create_cavesoil1_1434(12032, 2720), 2);
    add_background_object(create_cavesoil1_1434(12160, 3232), 2);
    add_background_object(create_cavesoil1_1434(12160, 3360), 2);
    add_background_object(create_cavesoil1_1434(12160, 3104), 2);
    add_background_object(create_cavesoil1_1434(12160, 2976), 2);
    add_background_object(create_cavesoil1_1434(12160, 2720), 2);
    add_background_object(create_cavesoil12_1474(12016, 2960), 2);
    add_background_object(create_cavesoil12_1474(12016, 2800), 2);
    add_background_object(create_cavesoil12_1474(12016, 2768), 2);
    add_background_object(create_cavesoil12_1474(12016, 2736), 2);
    add_background_object(create_cavesoil15_1440(11552, 2952), 2);
    add_background_object(create_cavesoil15_1440(11424, 2824), 2);
    add_background_object(create_cavesoil1_1434(11360, 2696), 2);
    add_background_object(create_cavesoil1_1434(11552, 2824), 2);
    add_background_object(create_cavesoil12_1474(11552, 2928), 2);
    add_background_object(create_cavesoil12_1474(11552, 2896), 2);
    add_background_object(create_edgeoverlay_513(11520, 2872), 2);
    add_background_object(create_edgeoverlay_513(11488, 2856), 2);
    add_background_object(create_edgeoverlay_513(11456, 2840), 2);
    add_background_object(create_edgeoverlay_513(11424, 2824), 2);
    add_background_object(create_edgeoverlay_513(11552, 2952), 2);
    add_background_object(create_edgeoverlay_513(11584, 2968), 2);
    add_background_object(create_edgeoverlay_513(11616, 2984), 2);
    add_background_object(create_edgeoverlay_513(11648, 3000), 2);
    add_background_object(create_cavesoil11_1437(11552, 2800), 2);
    add_background_object(create_cavesoil27_1428(11680, 2952), 2);
    add_background_object(create_cavesoil18_1429(11680, 2944), 2);
    add_background_object(create_cavesoil14_1438(11552, 2944), 2);
    add_background_object(create_cavesoil28_1436(11656, 2760), 2);
    add_background_object(create_cavesoil28_1436(11656, 2792), 2);
    add_background_object(create_cavesoil17_1433(10176, 2656), 2);
    add_background_object(create_cavesoil17_1433(10240, 2656), 2);
    add_background_object(create_cavesoil11_1437(10176, 2576), 2);
    add_background_object(create_cavesoil28_1436(10160, 2752), 2);
    add_background_object(create_cavesoil28_1436(10160, 2784), 2);
    add_background_object(create_cavesoil28_1436(10160, 2816), 2);
    add_background_object(create_cavesoil2_1462(10176, 2840), 2);
    add_background_object(create_cavesoil3_1463(10176, 2704), 2);
    add_background_object(create_cavesoil28_1436(10160, 2720), 2);
    add_background_object(create_cavesoil28_1436(10160, 2688), 2);
    add_background_object(create_cavesoil18_1429(10304, 2648), 2);
    add_background_object(create_cavesoil1_1434(10304, 2528), 2);
    add_background_object(create_cavesoil1_1434(10432, 2528), 2);
    add_background_object(create_shaft2_1427(10776, 3048), 2);
    add_background_object(create_shaft2_1427(10776, 3144), 2);
    add_background_object(create_shaft2_1427(10776, 3240), 2);
    add_background_object(create_shaft2_1427(10512, 2672), 2);
    add_background_object(create_rmladder_1276(10576, 2640), 2);
    add_background_object(create_cavesoil28_1436(10544, 2624), 2);
    add_background_object(create_cavesoil3_1463(10432, 2640), 2);
    add_background_object(create_cavesoil20_1472(10560, 2648), 2);
    add_background_object(create_cavesoil28_1436(10544, 2592), 2);
    add_background_object(create_cavesoil28_1436(10544, 2560), 2);
    add_background_object(create_cavesoil28_1436(10544, 2528), 2);
    add_background_object(create_rmladder_1276(10576, 2672), 2);
    add_background_object(create_rmladder_1276(10576, 2704), 2);
    add_background_object(create_rmladder_1276(10576, 2736), 2);
    add_background_object(create_rmladder_1276(10576, 2608), 2);
    add_background_object(create_cavesoil12_1474(10616, 2624), 2);
    add_background_object(create_cavesoil19_1432(10616, 2608), 2);
    add_background_object(create_cavesoil12_1474(10616, 2656), 2);
    add_background_object(create_cavesoil20_1472(10616, 2672), 2);
    add_background_object(create_cavesoil1_1434(10304, 3616), 2);
    add_background_object(create_cavesoil1_1434(10432, 3616), 2);
    add_background_object(create_cavesoil1_1434(10560, 3600), 2);
    add_background_object(create_cavesoil1_1434(10688, 3616), 2);
    add_background_object(create_cavesoil21_1473(10576, 3472), 2);
    add_background_object(create_cavesoil8_1439(10688, 3600), 2);
    add_background_object(create_cavesoil8_1439(10752, 3600), 2);
    add_background_object(create_cavesoil11_1437(10448, 3456), 2);
    add_background_object(create_cavesoil11_1437(10392, 3480), 2);
    add_background_object(create_cavesoil11_1437(10392, 3568), 2);
    add_background_object(create_cavesoil11_1437(10504, 3632), 2);
    add_background_object(create_cavesoil11_1437(10584, 3672), 2);
    add_background_object(create_cavesoil1_1434(10816, 3616), 2);
    add_background_object(create_cavesoil2_1462(10816, 3600), 2);
    add_background_object(create_cavesoil12_1474(11248, 3544), 2);
    add_background_object(create_cavesoil12_1474(11248, 3512), 2);
    add_background_object(create_cavesoil12_1474(11248, 3480), 2);
    add_background_object(create_cavesoil12_1474(11248, 3448), 2);
    add_background_object(create_cavesoil1_1434(10944, 3616), 2);
    add_background_object(create_cavesoil1_1434(11072, 3616), 2);
    add_background_object(create_cavesoil2_1462(11136, 3600), 2);
    add_background_object(create_cavesoil1_1434(11264, 3576), 2);
    add_background_object(create_cavesoil1_1434(11264, 3704), 2);
    add_background_object(create_cavesoil12_1474(11248, 3576), 2);
    add_background_object(create_cavesoil8_1439(10944, 3600), 2);
    add_background_object(create_cavesoil17_1433(11200, 3680), 2);
    add_background_object(create_cavesoil11_1437(11200, 3616), 2);
    add_background_object(create_cavesoil1_1434(11520, 3576), 2);
    add_background_object(create_cavesoil1_1434(11392, 3576), 2);
    add_background_object(create_cavesoil1_1434(11648, 3576), 2);
    add_background_object(create_cavesoil1_1434(11776, 3488), 2);
    add_background_object(create_cavesoil1_1434(11520, 3704), 2);
    add_background_object(create_cavesoil1_1434(11392, 3704), 2);
    add_background_object(create_cavesoil1_1434(11648, 3704), 2);
    add_background_object(create_cavesoil1_1434(11776, 3616), 2);
    add_background_object(create_cavesoil8_1439(11008, 3600), 2);
    add_background_object(create_cavesoil8_1439(11072, 3600), 2);
    add_background_object(create_cavesoil8_1439(11776, 3216), 2);
    add_background_object(create_cavesoil8_1439(11840, 3216), 2);
    add_background_object(create_cavesoil12_1474(12016, 3120), 2);
    add_background_object(create_cavesoil12_1474(12016, 3088), 2);
    add_background_object(create_cavesoil8_1439(11904, 3216), 2);
    add_background_object(create_cavesoil8_1439(11968, 3216), 2);
    add_background_object(create_cavesoil12_1474(12016, 3152), 2);
    add_background_object(create_cavesoil12_1474(12016, 3184), 2);
    add_background_object(create_cavesoil28_1436(10680, 2616), 2);
    add_background_object(create_cavesoil28_1436(10680, 2648), 2);
    add_background_object(create_cavesoil8_1439(10632, 2608), 2);
    add_background_object(create_cavesoil16_1468(10632, 2664), 2);
    add_background_object(create_cavesoil20_1472(10696, 2672), 2);
    add_background_object(create_cavesoil19_1432(10696, 2608), 2);
    add_background_object(create_cavesoil28_1436(9680, 2816), 2);
    add_background_object(create_cavesoil28_1436(9680, 2784), 2);
    add_background_object(create_cavesoil1_1434(9536, 2464), 2);
    add_background_object(create_cavesoil12_1474(9440, 2816), 2);
    add_background_object(create_cavesoil12_1474(9440, 2784), 2);
    add_background_object(create_cavesoil12_1474(9440, 2752), 2);
    add_background_object(create_cavesoil12_1474(9440, 2720), 2);
    add_background_object(create_cavesoil12_1474(9440, 2688), 2);
    add_background_object(create_cavesoil11_1437(9416, 2584), 2);
    add_background_object(create_cavesoil14_1438(9440, 2832), 2);
    add_background_object(create_cavesoil11_1437(9568, 2736), 2);
    add_background_object(create_cavesoil11_1437(9488, 2616), 2);
    add_background_object(create_cavesoil3_1463(9664, 2760), 2);
    add_background_object(create_cavesoil11_1437(9584, 2688), 2);
    add_background_object(create_cavesoil12_1474(12016, 2672), 2);
    add_background_object(create_cavesoil1_1434(10432, 2400), 2);
    add_background_object(create_cavesoil18_1429(10560, 2456), 2);
    add_background_object(create_cavesoil1_1434(10304, 2400), 2);
    add_background_object(create_cavesoil1_1434(10176, 2400), 2);
    add_background_object(create_cavesoil1_1434(10048, 2400), 2);
    add_background_object(create_cavesoil1_1434(10304, 2272), 2);
    add_background_object(create_cavesoil1_1434(10432, 2272), 2);
    add_background_object(create_cavesoil1_1434(10560, 2336), 2);
    add_background_object(create_cavesoil1_1434(10432, 2144), 2);
    add_background_object(create_cavesoil1_1434(10304, 2144), 2);
    add_background_object(create_cavesoil1_1434(10560, 2208), 2);
    add_background_object(create_cavesoil1_1434(10688, 2336), 2);
    add_background_object(create_cavesoil1_1434(10688, 2208), 2);
    add_background_object(create_cavesoil3_1463(10688, 2448), 2);
    add_background_object(create_edgeoverlay_513(10560, 2512), 2);
    add_background_object(create_edgeoverlay_513(10592, 2496), 2);
    add_background_object(create_edgeoverlay_513(10624, 2480), 2);
    add_background_object(create_edgeoverlay_513(10656, 2464), 2);
    add_background_object(create_cavesoil1_1434(10816, 2272), 2);
    add_background_object(create_cavesoil1_1434(10816, 2144), 2);
    add_background_object(create_cavesoil3_1463(10816, 2384), 2);
    add_background_object(create_cavesoil1_1434(10944, 2272), 2);
    add_background_object(create_cavesoil1_1434(10944, 2144), 2);
    add_background_object(create_cavesoil3_1463(10944, 2384), 2);
    add_background_object(create_cavesoil1_1434(11072, 2272), 2);
    add_background_object(create_cavesoil1_1434(11072, 2144), 2);
    add_background_object(create_cavesoil1_1434(12032, 2592), 2);
    add_background_object(create_cavesoil1_1434(11904, 2528), 2);
    add_background_object(create_cavesoil12_1474(12016, 2928), 2);
    add_background_object(create_cavesoil12_1474(12016, 2896), 2);
    add_background_object(create_cavesoil12_1474(12016, 2864), 2);
    add_background_object(create_cavesoil12_1474(12016, 2832), 2);
    add_background_object(create_cavesoil1_1434(12160, 2592), 2);
    add_background_object(create_cavesoil1_1434(12160, 2848), 2);
    add_background_object(create_cavesoil1_1434(11904, 3488), 2);
    add_background_object(create_cavesoil1_1434(12032, 3488), 2);
    add_background_object(create_cavesoil1_1434(12160, 3488), 2);
    add_background_object(create_cavesoil1_1434(11904, 3616), 2);
    add_background_object(create_cavesoil1_1434(12032, 3616), 2);
    add_background_object(create_cavesoil1_1434(12160, 3616), 2);
    add_background_object(create_cavesoil15_1440(11648, 2592), 2);
    add_background_object(create_cavesoil14_1438(11648, 2584), 2);
    add_background_object(create_cavesoil1_1434(11680, 2824), 2);
    add_background_object(create_cavesoil2_1462(11680, 2816), 2);
    add_background_object(create_cavesoil19_1432(11808, 2816), 2);
    add_background_object(create_edgeoverlay_513(11680, 3000), 2);
    add_background_object(create_edgeoverlay_513(11712, 2984), 2);
    add_background_object(create_edgeoverlay_513(11744, 2968), 2);
    add_background_object(create_edgeoverlay_513(11776, 2952), 2);
    add_background_object(create_cavesoil20_1472(11808, 2944), 2);
    add_background_object(create_cavesoil1_1434(11776, 2528), 2);
    add_background_object(create_cavesoil12_1474(12016, 2704), 2);
    add_background_object(create_cavesoil3_1463(11776, 2640), 2);
    add_background_object(create_cavesoil1_1434(12032, 2464), 2);
    add_background_object(create_cavesoil1_1434(12160, 2464), 2);
    add_background_object(create_cavesoil11_1437(11976, 2528), 2);
    add_background_object(create_cavesoil3_1463(11904, 2640), 2);
    add_background_object(create_cavesoil12_1474(11056, 2616), 2);
    add_background_object(create_cavesoil12_1474(11056, 2552), 2);
    add_background_object(create_cavesoil12_1474(11056, 2584), 2);
    add_background_object(create_cavesoil19_1432(11056, 2552), 2);
    add_background_object(create_cavesoil28_1436(11120, 2552), 2);
    add_background_object(create_cavesoil28_1436(11120, 2584), 2);
    add_background_object(create_cavesoil28_1436(11120, 2616), 2);
    add_background_object(create_cavesoil19_1432(11136, 2552), 2);
    add_background_object(create_cavesoil11_1437(11104, 2688), 2);
    add_background_object(create_cavesoil12_1474(11504, 2464), 2);
    add_background_object(create_cavesoil12_1474(11504, 2496), 2);
    add_background_object(create_cavesoil12_1474(11504, 2528), 2);
    add_background_object(create_cavesoil12_1474(11504, 2560), 2);
    add_background_object(create_cavesoil3_1463(11520, 2576), 2);
    add_background_object(create_cavesoil20_1472(11504, 2584), 2);
    add_background_object(create_cavesoil12_1474(10912, 2696), 2);
    add_background_object(create_cavesoil12_1474(10912, 2728), 2);
    add_background_object(create_cavesoil11_1437(11000, 2696), 2);
    add_background_object(create_cavesoil14_1438(10912, 2752), 2);
    add_background_object(create_cavesoil8_1439(10992, 2688), 2);
    add_background_object(create_cavesoil3_1463(11040, 2808), 2);
    add_background_object(create_cavesoil17_1433(11488, 2760), 2);
    add_background_object(create_cavesoil28_1436(11472, 2704), 2);
    add_background_object(create_cavesoil11_1437(11456, 2744), 2);
    add_background_object(create_cavesoil2_1462(11544, 2744), 2);
    add_background_object(create_cavesoil19_1432(11488, 2688), 2);
    add_background_object(create_cavesoil19_1432(11672, 2744), 2);
    add_background_object(create_cavesoil8_1439(11480, 2744), 2);
    add_background_object(create_cavesoil28_1436(11472, 2736), 2);
    add_background_object(create_cavesoil14_1438(11424, 2816), 2);
    add_background_object(create_cavesoil28_1436(11328, 2336), 2);
    add_background_object(create_cavesoil28_1436(11328, 2368), 2);
    add_background_object(create_cavesoil11_1437(11144, 2280), 2);
    add_background_object(create_cavesoil3_1463(11200, 2384), 2);
    add_background_object(create_cavesoil3_1463(11072, 2384), 2);
    add_background_object(create_cavesoil20_1472(11344, 2392), 2);
    add_background_object(create_cavesoil20_1472(11328, 2392), 2);
    add_background_object(create_cavesoil28_1436(11184, 2256), 2);
    add_background_object(create_cavesoil28_1436(11184, 2224), 2);
    add_background_object(create_cavesoil28_1436(11184, 2192), 2);
    add_background_object(create_cavesoil28_1436(11184, 2160), 2);
    add_background_object(create_cavesoil28_1436(11328, 2304), 2);
    add_background_object(create_cavesoil1_1434(11072, 2016), 2);
    add_background_object(create_cavesoil1_1434(10944, 2016), 2);
    add_background_object(create_cavesoil1_1434(11200, 2016), 2);
    add_background_object(create_cavesoil1_1434(11328, 2016), 2);
    add_background_object(create_cavesoil3_1463(11264, 2128), 2);
    add_background_object(create_cavesoil16_1468(11200, 2128), 2);
    add_background_object(create_cavesoil16_1468(11392, 2128), 2);
    add_background_object(create_cavesoil19_1432(11504, 2456), 2);
    add_background_object(create_cavesoil2_1462(11520, 2456), 2);
    add_background_object(create_gimmickrisingswingbase_1435(11608, 2352), 2);
    add_background_object(create_cavesoil1_1434(11648, 2272), 2);
    add_background_object(create_cavesoil12_1474(11640, 2336), 2);
    add_background_object(create_cavesoil12_1474(11640, 2368), 2);
    add_background_object(create_cavesoil12_1474(11640, 2400), 2);
    add_background_object(create_cavesoil12_1474(11640, 2432), 2);
    add_background_object(create_cavesoil11_1437(11728, 2424), 2);
    add_background_object(create_cavesoil11_1437(11824, 2440), 2);
    add_background_object(create_cavesoil11_1437(11744, 2520), 2);
    add_background_object(create_cavesoil17_1433(11648, 2400), 2);
    add_background_object(create_cavesoil17_1433(11712, 2400), 2);
    add_background_object(create_cavesoil11_1437(11696, 2352), 2);
    add_background_object(create_cavesoil12_1474(11640, 2304), 2);
    add_background_object(create_cavesoil12_1474(11640, 2272), 2);
    add_background_object(create_cavesoil19_1432(11640, 2264), 2);
    add_background_object(create_cavesoil1_1434(11072, 1888), 2);
    add_background_object(create_cavesoil1_1434(10944, 1888), 2);
    add_background_object(create_cavesoil1_1434(11200, 1888), 2);
    add_background_object(create_cavesoil1_1434(11328, 1888), 2);
    add_background_object(create_cavesoil1_1434(10816, 2016), 2);
    add_background_object(create_cavesoil1_1434(11456, 2016), 2);
    add_background_object(create_cavesoil1_1434(11456, 1888), 2);
    add_background_object(create_cavesoil3_1463(11456, 2128), 2);
    add_background_object(create_cavesoil1_1434(11584, 2016), 2);
    add_background_object(create_cavesoil1_1434(11584, 1888), 2);
    add_background_object(create_cavesoil3_1463(11584, 2128), 2);
    add_background_object(create_cavesoil1_1434(11712, 2016), 2);
    add_background_object(create_cavesoil1_1434(11712, 1888), 2);
    add_background_object(create_cavesoil3_1463(11712, 2128), 2);
    add_background_object(create_cavesoil8_1439(11072, 2552), 2);
    add_background_object(create_cavesoil2_1462(11128, 2688), 2);
    add_background_object(create_cavesoil28_1436(11120, 2648), 2);
    add_background_object(create_cavesoil28_1436(11120, 2680), 2);
    add_background_object(create_cavesoil12_1474(11056, 2680), 2);
    add_background_object(create_cavesoil12_1474(11056, 2648), 2);
    add_background_object(create_cavesoil8_1439(11320, 2688), 2);
    add_background_object(create_cavesoil8_1439(11256, 2688), 2);
    add_background_object(create_cavesoil8_1439(11424, 2688), 2);
    add_background_object(create_cavesoil8_1439(11384, 2688), 2);
    add_background_object(create_cavesoil8_1439(10928, 2688), 2);
    add_background_object(create_cavesoil19_1432(10912, 2688), 2);
    add_background_object(create_cavesoil11_1437(11704, 2272), 2);
    add_background_object(create_cavesoil7_1470(11784, 2264), 2);
    add_background_object(create_cavesoil2_1462(11656, 2264), 2);
    add_background_object(create_cavesoil11_1437(11920, 2448), 2);
    add_background_object(create_cavesoil4_1469(11912, 2360), 2);
    add_background_object(create_cavesoil2_1462(12040, 2456), 2);
    add_background_object(create_cavesoil2_1462(12168, 2456), 2);
    add_background_object(create_cavesoil15_1440(11840, 2144), 2);
    add_background_object(create_cavesoil1_1434(11840, 2016), 2);
    add_background_object(create_cavesoil1_1434(11840, 1888), 2);
    add_background_object(create_cavesoil1_1434(11968, 1888), 2);
    add_background_object(create_cavesoil1_1434(11968, 2016), 2);
    add_background_object(create_cavesoil1_1434(11976, 2144), 2);
    add_background_object(create_cavesoil15_1440(11968, 2272), 2);
    add_background_object(create_cavesoil14_1438(11840, 2136), 2);
    add_background_object(create_cavesoil12_1474(11968, 2216), 2);
    add_background_object(create_cavesoil12_1474(11968, 2248), 2);
    add_background_object(create_cavesoil14_1438(11968, 2264), 2);
    add_background_object(create_cavesoil11_1437(11960, 2112), 2);
    add_background_object(create_cavesoil1_1434(12096, 1888), 2);
    add_background_object(create_cavesoil1_1434(12096, 2016), 2);
    add_background_object(create_cavesoil1_1434(12096, 2208), 2);
    add_background_object(create_cavesoil1_1434(12224, 1888), 2);
    add_background_object(create_cavesoil1_1434(12224, 2016), 2);
    add_background_object(create_cavesoil1_1434(12224, 2208), 2);
    add_background_object(create_cavesoil11_1437(12080, 2112), 2);
    add_background_object(create_cavesoil11_1437(12184, 2112), 2);
    add_background_object(create_cavesoil3_1463(12096, 2320), 2);
    add_background_object(create_cavesoil3_1463(12224, 2320), 2);
    add_background_object(create_shaft2_1427(11632, 2648), 2);
    add_background_object(create_shaft2_1427(10656, 2512), 2);
    add_background_object(create_cavesoil28_1436(11328, 2272), 2);
    add_background_object(create_cavesoil8_1439(11344, 2264), 2);
    add_background_object(create_cavesoil2_1462(11216, 2264), 2);
    add_background_object(create_cavesoil2_1462(12296, 2456), 2);
    add_background_object(create_caravanplatform13_1481(6464, 520), 2);
    add_background_object(create_caravanplatform13_1481(5376, 560), 2);
    add_background_object(create_caravanplatform13_1481(5312, 560), 2);
    add_background_object(create_cavesoil1_1434(10688, 2080), 2);
    add_background_object(create_cavesoil1_1434(10560, 2080), 2);
    add_background_object(create_rmbrick1_1245(3648, 96), 2);
    add_background_object(create_rmbrick1_1245(3648, -32), 2);
    add_background_object(create_rmbrick1_1245(3520, -32), 2);
    add_background_object(create_rmbrick1_1245(3520, 96), 2);
    add_background_object(create_rmbrick1_1245(3392, -32), 2);
    add_background_object(create_rmbrick1_1245(3392, 96), 2);
    add_background_object(create_cavesoil8_1439(11344, 2984), 2);
    add_background_object(create_rmbrick15_1278(3776, 352), 2);
    add_background_object(create_cavesoil28_1436(7664, 2336), 2);
    add_background_object(create_cavesoil28_1436(7664, 2368), 2);
    add_background_object(create_cavesoil28_1436(7664, 2400), 2);
    add_background_object(create_cavesoil28_1436(7664, 2432), 2);
    add_background_object(create_cavesoil3_1463(7568, 2440), 2);
    add_background_object(create_cavesoil12_1474(7744, 2336), 2);
    add_background_object(create_cavesoil12_1474(7744, 2368), 2);
    add_background_object(create_cavesoil12_1474(7744, 2400), 2);
    add_background_object(create_cavesoil12_1474(7744, 2432), 2);
    add_background_object(create_cavesoil3_1463(7744, 2440), 2);
    add_background_object(create_cavesoil12_1474(7744, 2208), 2);
    add_background_object(create_cavesoil12_1474(7744, 2240), 2);
    add_background_object(create_cavesoil12_1474(7744, 2272), 2);
    add_background_object(create_cavesoil12_1474(7744, 2304), 2);
    add_background_object(create_cavesoil3_1463(7488, 2184), 2);
    add_background_object(create_cavesoil3_1463(7616, 2184), 2);
    add_background_object(create_cavesoil2_1462(7568, 2328), 2);
    add_background_object(create_cavesoil2_1462(7440, 2328), 2);
    add_background_object(create_cavesoil2_1462(7312, 2328), 2);
    add_background_object(create_cavesoil1_1434(7360, 2080), 2);
    add_background_object(create_cavesoil1_1434(7184, 2080), 2);
    add_background_object(create_cavesoil1_1434(7184, 1952), 2);
    add_background_object(create_cavesoil1_1434(7360, 1952), 2);
    add_background_object(create_cavesoil1_1434(7184, 2336), 2);
    add_background_object(create_cavesoil1_1434(7184, 2464), 2);
    add_background_object(create_cavesoil1_1434(7184, 2208), 2);
    add_background_object(create_cavesoil1_1434(7056, 2080), 2);
    add_background_object(create_cavesoil1_1434(7056, 1952), 2);
    add_background_object(create_cavesoil1_1434(7056, 2336), 2);
    add_background_object(create_cavesoil1_1434(7056, 2208), 2);
    add_background_object(create_cavesoil1_1434(7056, 2464), 2);
    add_background_object(create_soil1_1244(704, 800), 2);
    add_background_object(create_soil1_1244(576, 800), 2);
    add_background_object(create_soil3_1265(704, 736), 2);
    add_background_object(create_soil3_1265(592, 760), 2);
    add_background_object(create_soil3_1265(504, 784), 2);
    add_background_object(create_soil1_1244(704, 1824), 2);
    add_background_object(create_soil1_1244(704, 1056), 2);
    add_background_object(create_soil1_1244(960, 1824), 2);
    add_background_object(create_soil1_1244(704, 1440), 2);
    add_background_object(create_soil1_1244(704, 1696), 2);
    add_background_object(create_soil1_1244(960, 1696), 2);
    add_background_object(create_soil1_1244(704, 928), 2);
    add_background_object(create_soil3_1265(960, 736), 2);
    add_background_object(create_soil3_1265(1064, 760), 2);
    add_background_object(create_soil3_1265(1176, 736), 2);
    add_background_object(create_soil1_1244(832, 1824), 2);
    add_background_object(create_soil1_1244(1088, 1824), 2);
    add_background_object(create_soil1_1244(1088, 1696), 2);
    add_background_object(create_soil1_1244(576, 1824), 2);
    add_background_object(create_soil1_1244(576, 1056), 2);
    add_background_object(create_soil1_1244(576, 1440), 2);
    add_background_object(create_soil1_1244(576, 1696), 2);
    add_background_object(create_soil1_1244(576, 928), 2);
    add_background_object(create_rmcolumn9_1287(168, 440), 2);
    add_background_object(create_rmcolumn9_1287(232, 408), 2);
    add_background_object(create_rmcolumn9_1287(552, 408), 2);
    add_background_object(create_rmcolumn9_1287(616, 440), 2);
    add_background_object(create_rmcolumn9_1287(680, 440), 2);
    add_background_object(create_rmcolumn9_1287(744, 408), 2);
    add_background_object(create_rmcolumn9_1287(7016, 536), 2);
    add_background_object(create_rmcolumn9_1287(7080, 600), 2);
    add_background_object(create_rmcolumn9_1287(7336, 664), 2);
    add_background_object(create_rmcolumn9_1287(7464, 728), 2);
    add_background_object(create_caravantruck2_1482(6648, 552), 2);
    add_background_object(create_caravanplatform14_1483(6448, 480), 2);
    add_background_object(create_caravanplatform14_1483(6448, 520), 2);
    add_background_object(create_cavesoil2_1462(9920, 3224), 2);
    add_background_object(create_cavesoil12_1474(10032, 3192), 2);
    add_background_object(create_cavesoil12_1474(10032, 3160), 2);
    add_background_object(create_cavesoil12_1474(10032, 3128), 2);
    add_background_object(create_cavesoil12_1474(10032, 3096), 2);
    add_background_object(create_cavesoil2_1462(10048, 3088), 2);
    add_background_object(create_cavesoil19_1432(10032, 3088), 2);
    add_background_object(create_rmbrick2_1232(0, 384), 2);
    add_background_object(create_rmbrick2_1232(-64, 384), 2);
    add_background_object(create_soil1_1244(832, 1696), 2);
    add_background_object(create_soil1_1244(320, 1824), 2);
    add_background_object(create_soil1_1244(320, 1696), 2);
    add_background_object(create_soil1_1244(448, 1824), 2);
    add_background_object(create_soil1_1244(192, 1824), 2);
    add_background_object(create_soil1_1244(192, 1696), 2);
    add_background_object(create_soil1_1244(448, 1696), 2);
    add_background_object(create_soil1_1244(64, 1824), 2);
    add_background_object(create_soil1_1244(64, 1696), 2);
    add_background_object(create_soil1_1244(-64, 1824), 2);
    add_background_object(create_soil1_1244(-64, 1696), 2);
    add_background_object(create_soil1_1244(448, 1056), 2);
    add_background_object(create_soil1_1244(448, 1440), 2);
    add_background_object(create_soil1_1244(448, 928), 2);
    add_background_object(create_soil1_1244(320, 1056), 2);
    add_background_object(create_soil1_1244(320, 1440), 2);
    add_background_object(create_soil1_1244(320, 928), 2);
    add_background_object(create_soil1_1244(192, 1056), 2);
    add_background_object(create_soil1_1244(192, 1440), 2);
    add_background_object(create_soil1_1244(192, 928), 2);
    add_background_object(create_soil1_1244(64, 1056), 2);
    add_background_object(create_soil1_1244(64, 1440), 2);
    add_background_object(create_soil1_1244(64, 928), 2);
    add_background_object(create_soil1_1244(-64, 1056), 2);
    add_background_object(create_soil1_1244(-64, 1440), 2);
    add_background_object(create_soil1_1244(-64, 928), 2);
    add_background_object(create_soil1_1244(-64, 800), 2);
    add_background_object(create_soil1_1244(64, 800), 2);
    add_background_object(create_soil3_1265(480, 824), 2);
    add_background_object(create_soil3_1265(376, 832), 2);
    add_background_object(create_soil3_1265(272, 824), 2);
    add_background_object(create_soil3_1265(168, 824), 2);
    add_background_object(create_soil3_1265(88, 752), 2);
    add_background_object(create_soil3_1265(-16, 768), 2);
    add_background_object(create_soil3_1265(-128, 752), 2);
    add_background_object(create_soil1_1244(-64, 1568), 2);
    add_background_object(create_rmsoiledgeright_1484(48, 1568), 2);
    add_background_object(create_rmsoiledgeright_1484(48, 1600), 2);
    add_background_object(create_rmsoiledgeright_1484(48, 1632), 2);
    add_background_object(create_rmsoiledgeright_1484(48, 1664), 2);
    add_background_object(create_rmminetrack1_1485(192, 1688), 2);
    add_background_object(create_rmminetrack2_1486(320, 1688), 2);
    add_background_object(create_rmminetrack3_1423(704, 1696), 2);
    add_background_object(create_rmminetrack3_1423(960, 1688), 2);
    add_background_object(create_rmminetrack3_1423(64, 1696), 2);
    add_background_object(create_rmminetrack1_1485(448, 1688), 2);
    add_background_object(create_rmminetrack2_1486(576, 1688), 2);
    add_background_object(create_rmminetrack1_1485(832, 1688), 2);
    add_background_object(create_soil1_1244(2368, 1976), 2);
    add_background_object(create_soil1_1244(2496, 1976), 2);
    add_background_object(create_soil1_1244(2624, 1976), 2);
    add_background_object(create_soil1_1244(2240, 1976), 2);
    add_background_object(create_soil1_1244(1856, 1976), 2);
    add_background_object(create_soil1_1244(1984, 1976), 2);
    add_background_object(create_soil1_1244(2112, 1976), 2);
    add_background_object(create_soil1_1244(5640, 1568), 2);
    add_background_object(create_rmminetrack3_1423(2368, 1976), 2);
    add_background_object(create_rmminetrack3_1423(3008, 1824), 2);
    add_background_object(create_rmminetrack3_1423(1344, 1696), 2);
    add_background_object(create_rmminetrack3_1423(5504, 1672), 2);
    add_background_object(create_rmminetrack3_1423(5376, 1672), 2);
    add_background_object(create_rmminetrack3_1423(4992, 1672), 2);
    add_background_object(create_rmminetrack3_1423(4640, 1960), 2);
    add_background_object(create_rmminetrack3_1423(4768, 1960), 2);
    add_background_object(create_rmminetrack3_1423(4896, 1960), 2);
    add_background_object(create_rmminetrack3_1423(5024, 1960), 2);
    add_background_object(create_rmminetrack3_1423(4512, 1960), 2);
    add_background_object(create_rmminetrack3_1423(5536, 1824), 2);
    add_background_object(create_rmminetrack3_1423(5920, 1976), 2);
    add_background_object(create_rmminetrack3_1423(6304, 1824), 2);
    add_background_object(create_rmminetrack4_1487(1472, 1696), 2);
    add_background_object(create_rmminetrack4_1487(3136, 1824), 2);
    add_background_object(create_rmminetrack4_1487(5664, 1824), 2);
    add_background_object(create_rmminetrack7_1488(2880, 1824), 2);
    add_background_object(create_rmminetrack7_1488(3584, 1760), 2);
    add_background_object(create_rmminetrack7_1488(4736, 1664), 2);
    add_background_object(create_rmminetrack7_1488(6176, 1824), 2);
    add_background_object(create_rmminetrack5_1489(3264, 1896), 2);
    add_background_object(create_rmminetrack5_1489(5792, 1896), 2);
    add_background_object(create_rmminetrack9_1490(3520, 1832), 2);
    add_background_object(create_rmminetrack12_1491(1664, 1832), 2);
    add_background_object(create_rmminetrack6_1492(3392, 1896), 2);
    add_background_object(create_rmminetrack6_1492(4608, 1736), 2);
    add_background_object(create_rmminetrack6_1492(6048, 1896), 2);
    add_background_object(create_rmminetrack1_1485(3840, 1760), 2);
    add_background_object(create_rmminetrack1_1485(4224, 1816), 2);
    add_background_object(create_rmminetrack1_1485(5280, 1888), 2);
    add_background_object(create_rmminetrack2_1486(3712, 1760), 2);
    add_background_object(create_rmminetrack2_1486(4864, 1664), 2);
    add_background_object(create_rmminetrack10_1493(3968, 1760), 2);
    add_background_object(create_rmminetrack11_1494(5016, 1776), 2);
    add_background_object(create_rmminetrack11_1494(5152, 1896), 2);
    add_background_object(create_rmminetrack11_1494(5408, 1824), 2);
    add_background_object(create_switchwallbase_1495(5600, 1624), 2);
    add_background_object(create_switchwallbase2_1496(2760, 2256), 2);
    add_background_object(create_rmsoiledgeleft_1497(5616, 1568), 2);
    add_background_object(create_rmsoiledgeleft_1497(5616, 1600), 2);
    add_background_object(create_rmsoiledgeleft_1497(5616, 1632), 2);
    add_background_object(create_rmsoiledgeleft_1497(5616, 1664), 2);
    add_background_object(create_soil1_1244(704, 1184), 2);
    add_background_object(create_soil1_1244(576, 1184), 2);
    add_background_object(create_soil1_1244(448, 1184), 2);
    add_background_object(create_soil1_1244(320, 1184), 2);
    add_background_object(create_soil1_1244(192, 1184), 2);
    add_background_object(create_soil1_1244(64, 1184), 2);
    add_background_object(create_soil1_1244(-64, 1184), 2);
    add_background_object(create_soil1_1244(704, 1312), 2);
    add_background_object(create_soil1_1244(576, 1312), 2);
    add_background_object(create_soil1_1244(448, 1312), 2);
    add_background_object(create_soil1_1244(320, 1312), 2);
    add_background_object(create_soil1_1244(192, 1312), 2);
    add_background_object(create_soil1_1244(64, 1312), 2);
    add_background_object(create_soil1_1244(-64, 1312), 2);
    add_background_object(create_rmminetrack12_1491(1600, 1768), 2);
    add_background_object(create_rmsoiledgeleft_1497(8136, 768), 2);
    add_background_object(create_rmsoiledgeleft_1497(8136, 800), 2);
    add_background_object(create_rmsoiledgeleft_1497(8136, 832), 2);
    add_background_object(create_rmsoiledgeleft_1497(8136, 864), 2);
    add_background_object(create_rmsoiledgeleft_1497(8136, 896), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2072), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2040), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2008), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 1976), 2);
    add_background_object(create_rmminetrack5_1489(1728, 1896), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2072), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2040), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2008), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 1976), 2);
    add_background_object(create_rmminetrack6_1492(2752, 1896), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 1696), 2);
    add_background_object(create_rmminetrack3_1423(1216, 1696), 2);
    add_background_object(create_rmminetrack2_1486(1088, 1688), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 1728), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 1760), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 1792), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 1824), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 1856), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 1888), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 1920), 2);
    add_background_object(create_soil1_1244(704, 1952), 2);
    add_background_object(create_soil1_1244(960, 1952), 2);
    add_background_object(create_soil1_1244(832, 1952), 2);
    add_background_object(create_soil1_1244(1088, 1952), 2);
    add_background_object(create_soil1_1244(576, 1952), 2);
    add_background_object(create_soil1_1244(320, 1952), 2);
    add_background_object(create_soil1_1244(448, 1952), 2);
    add_background_object(create_soil1_1244(192, 1952), 2);
    add_background_object(create_soil1_1244(64, 1952), 2);
    add_background_object(create_soil1_1244(-64, 1952), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 1952), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 1984), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2016), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2048), 2);
    add_background_object(create_soil1_1244(704, 2080), 2);
    add_background_object(create_soil1_1244(960, 2080), 2);
    add_background_object(create_soil1_1244(832, 2080), 2);
    add_background_object(create_soil1_1244(1088, 2080), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2080), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2112), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2144), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2176), 2);
    add_background_object(create_soil1_1244(704, 2208), 2);
    add_background_object(create_soil1_1244(960, 2208), 2);
    add_background_object(create_soil1_1244(832, 2208), 2);
    add_background_object(create_soil1_1244(1088, 2208), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2208), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2240), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2272), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2304), 2);
    add_background_object(create_soil1_1244(704, 2336), 2);
    add_background_object(create_soil1_1244(960, 2336), 2);
    add_background_object(create_soil1_1244(832, 2336), 2);
    add_background_object(create_soil1_1244(1088, 2336), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2336), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2368), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2400), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2432), 2);
    add_background_object(create_soil1_1244(704, 2464), 2);
    add_background_object(create_soil1_1244(960, 2464), 2);
    add_background_object(create_soil1_1244(832, 2464), 2);
    add_background_object(create_soil1_1244(1088, 2464), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2464), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2496), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2528), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2560), 2);
    add_background_object(create_soil1_1244(704, 2592), 2);
    add_background_object(create_soil1_1244(960, 2592), 2);
    add_background_object(create_soil1_1244(832, 2592), 2);
    add_background_object(create_soil1_1244(1088, 2592), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2592), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2624), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2656), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2688), 2);
    add_background_object(create_soil1_1244(704, 2720), 2);
    add_background_object(create_soil1_1244(960, 2720), 2);
    add_background_object(create_soil1_1244(832, 2720), 2);
    add_background_object(create_soil1_1244(1088, 2720), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2720), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2752), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2784), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2816), 2);
    add_background_object(create_soil1_1244(704, 2848), 2);
    add_background_object(create_soil1_1244(960, 2848), 2);
    add_background_object(create_soil1_1244(832, 2848), 2);
    add_background_object(create_soil1_1244(1088, 2848), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2848), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2880), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2912), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2944), 2);
    add_background_object(create_soil1_1244(704, 2976), 2);
    add_background_object(create_soil1_1244(960, 2976), 2);
    add_background_object(create_soil1_1244(832, 2976), 2);
    add_background_object(create_soil1_1244(1088, 2976), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 2976), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3008), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3040), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3072), 2);
    add_background_object(create_soil1_1244(704, 3104), 2);
    add_background_object(create_soil1_1244(960, 3104), 2);
    add_background_object(create_soil1_1244(832, 3104), 2);
    add_background_object(create_soil1_1244(1088, 3104), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3104), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3136), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3168), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3200), 2);
    add_background_object(create_soil1_1244(704, 3232), 2);
    add_background_object(create_soil1_1244(960, 3232), 2);
    add_background_object(create_soil1_1244(832, 3232), 2);
    add_background_object(create_soil1_1244(1088, 3232), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3232), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3264), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3296), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3328), 2);
    add_background_object(create_soil1_1244(704, 3360), 2);
    add_background_object(create_soil1_1244(960, 3360), 2);
    add_background_object(create_soil1_1244(832, 3360), 2);
    add_background_object(create_soil1_1244(1088, 3360), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3360), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3392), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3424), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3456), 2);
    add_background_object(create_soil1_1244(704, 3488), 2);
    add_background_object(create_soil1_1244(960, 3488), 2);
    add_background_object(create_soil1_1244(832, 3488), 2);
    add_background_object(create_soil1_1244(1088, 3488), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3488), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3520), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3552), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3584), 2);
    add_background_object(create_soil1_1244(704, 3616), 2);
    add_background_object(create_soil1_1244(960, 3616), 2);
    add_background_object(create_soil1_1244(832, 3616), 2);
    add_background_object(create_soil1_1244(1088, 3616), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3616), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3648), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3680), 2);
    add_background_object(create_rmsoiledgeright_1484(1200, 3712), 2);
    add_background_object(create_soil1_1244(2368, 2104), 2);
    add_background_object(create_soil1_1244(2496, 2104), 2);
    add_background_object(create_soil1_1244(2624, 2104), 2);
    add_background_object(create_soil1_1244(2240, 2104), 2);
    add_background_object(create_soil1_1244(1856, 2104), 2);
    add_background_object(create_soil1_1244(1984, 2104), 2);
    add_background_object(create_soil1_1244(2112, 2104), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2200), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2168), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2136), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2104), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2200), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2168), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2136), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2104), 2);
    add_background_object(create_soil1_1244(2368, 2232), 2);
    add_background_object(create_soil1_1244(2496, 2232), 2);
    add_background_object(create_soil1_1244(2624, 2232), 2);
    add_background_object(create_soil1_1244(2240, 2232), 2);
    add_background_object(create_soil1_1244(1856, 2232), 2);
    add_background_object(create_soil1_1244(1984, 2232), 2);
    add_background_object(create_soil1_1244(2112, 2232), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2328), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2296), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2264), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2232), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2328), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2296), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2264), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2232), 2);
    add_background_object(create_soil1_1244(2368, 2360), 2);
    add_background_object(create_soil1_1244(2496, 2360), 2);
    add_background_object(create_soil1_1244(2624, 2360), 2);
    add_background_object(create_soil1_1244(2240, 2360), 2);
    add_background_object(create_soil1_1244(1856, 2360), 2);
    add_background_object(create_soil1_1244(1984, 2360), 2);
    add_background_object(create_soil1_1244(2112, 2360), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2456), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2424), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2392), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2360), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2456), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2424), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2392), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2360), 2);
    add_background_object(create_soil1_1244(2368, 2488), 2);
    add_background_object(create_soil1_1244(2496, 2488), 2);
    add_background_object(create_soil1_1244(2624, 2488), 2);
    add_background_object(create_soil1_1244(2240, 2488), 2);
    add_background_object(create_soil1_1244(1856, 2488), 2);
    add_background_object(create_soil1_1244(1984, 2488), 2);
    add_background_object(create_soil1_1244(2112, 2488), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2584), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2552), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2520), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2488), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2584), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2552), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2520), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2488), 2);
    add_background_object(create_soil1_1244(2368, 2616), 2);
    add_background_object(create_soil1_1244(2496, 2616), 2);
    add_background_object(create_soil1_1244(2624, 2616), 2);
    add_background_object(create_soil1_1244(2240, 2616), 2);
    add_background_object(create_soil1_1244(1856, 2616), 2);
    add_background_object(create_soil1_1244(1984, 2616), 2);
    add_background_object(create_soil1_1244(2112, 2616), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2712), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2680), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2648), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2616), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2712), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2680), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2648), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2616), 2);
    add_background_object(create_soil1_1244(2368, 2744), 2);
    add_background_object(create_soil1_1244(2496, 2744), 2);
    add_background_object(create_soil1_1244(2624, 2744), 2);
    add_background_object(create_soil1_1244(2240, 2744), 2);
    add_background_object(create_soil1_1244(1856, 2744), 2);
    add_background_object(create_soil1_1244(1984, 2744), 2);
    add_background_object(create_soil1_1244(2112, 2744), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2840), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2808), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2776), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2744), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2840), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2808), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2776), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2744), 2);
    add_background_object(create_soil1_1244(2368, 2872), 2);
    add_background_object(create_soil1_1244(2496, 2872), 2);
    add_background_object(create_soil1_1244(2624, 2872), 2);
    add_background_object(create_soil1_1244(2240, 2872), 2);
    add_background_object(create_soil1_1244(1856, 2872), 2);
    add_background_object(create_soil1_1244(1984, 2872), 2);
    add_background_object(create_soil1_1244(2112, 2872), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2968), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2936), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2904), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 2872), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2968), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2936), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2904), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 2872), 2);
    add_background_object(create_soil1_1244(2368, 3000), 2);
    add_background_object(create_soil1_1244(2496, 3000), 2);
    add_background_object(create_soil1_1244(2624, 3000), 2);
    add_background_object(create_soil1_1244(2240, 3000), 2);
    add_background_object(create_soil1_1244(1856, 3000), 2);
    add_background_object(create_soil1_1244(1984, 3000), 2);
    add_background_object(create_soil1_1244(2112, 3000), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3096), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3064), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3032), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3000), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3096), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3064), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3032), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3000), 2);
    add_background_object(create_soil1_1244(2368, 3128), 2);
    add_background_object(create_soil1_1244(2496, 3128), 2);
    add_background_object(create_soil1_1244(2624, 3128), 2);
    add_background_object(create_soil1_1244(2240, 3128), 2);
    add_background_object(create_soil1_1244(1856, 3128), 2);
    add_background_object(create_soil1_1244(1984, 3128), 2);
    add_background_object(create_soil1_1244(2112, 3128), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3224), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3192), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3160), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3128), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3224), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3192), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3160), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3128), 2);
    add_background_object(create_soil1_1244(2368, 3256), 2);
    add_background_object(create_soil1_1244(2496, 3256), 2);
    add_background_object(create_soil1_1244(2624, 3256), 2);
    add_background_object(create_soil1_1244(2240, 3256), 2);
    add_background_object(create_soil1_1244(1856, 3256), 2);
    add_background_object(create_soil1_1244(1984, 3256), 2);
    add_background_object(create_soil1_1244(2112, 3256), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3352), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3320), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3288), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3256), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3352), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3320), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3288), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3256), 2);
    add_background_object(create_soil1_1244(2368, 3384), 2);
    add_background_object(create_soil1_1244(2496, 3384), 2);
    add_background_object(create_soil1_1244(2624, 3384), 2);
    add_background_object(create_soil1_1244(2240, 3384), 2);
    add_background_object(create_soil1_1244(1856, 3384), 2);
    add_background_object(create_soil1_1244(1984, 3384), 2);
    add_background_object(create_soil1_1244(2112, 3384), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3480), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3448), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3416), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3384), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3480), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3448), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3416), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3384), 2);
    add_background_object(create_soil1_1244(2368, 3512), 2);
    add_background_object(create_soil1_1244(2496, 3512), 2);
    add_background_object(create_soil1_1244(2624, 3512), 2);
    add_background_object(create_soil1_1244(2240, 3512), 2);
    add_background_object(create_soil1_1244(1856, 3512), 2);
    add_background_object(create_soil1_1244(1984, 3512), 2);
    add_background_object(create_soil1_1244(2112, 3512), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3608), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3576), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3544), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3512), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3608), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3576), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3544), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3512), 2);
    add_background_object(create_soil1_1244(2368, 3640), 2);
    add_background_object(create_soil1_1244(2496, 3640), 2);
    add_background_object(create_soil1_1244(2624, 3640), 2);
    add_background_object(create_soil1_1244(2240, 3640), 2);
    add_background_object(create_soil1_1244(1856, 3640), 2);
    add_background_object(create_soil1_1244(1984, 3640), 2);
    add_background_object(create_soil1_1244(2112, 3640), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3736), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3704), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3672), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 3640), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3736), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3704), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3672), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 3640), 2);
    add_background_object(create_rmbrick10_1448(832, 672), 2);
    add_background_object(create_rmbrickarch_1498(944, 672), 2);
    add_background_object(create_rmbrickarch_1498(944, 544), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 792), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 792), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 832), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 832), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 808), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 808), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 864), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 864), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 896), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 896), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 928), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 928), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 960), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 960), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 992), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 992), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1024), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1024), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1056), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1056), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1088), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1088), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1120), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1120), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1152), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1152), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1184), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1184), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1216), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1216), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1248), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1248), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1280), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1280), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1312), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1312), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1344), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1344), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1376), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1376), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1408), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1408), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1440), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1440), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1472), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1472), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1504), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1504), 2);
    add_background_object(create_rmsoiledgeleft_1497(944, 1536), 2);
    add_background_object(create_rmsoiledgeright_1484(816, 1536), 2);
    add_background_object(create_rmminetrack3_1423(4480, 1816), 2);
    add_background_object(create_rmminetrack3_1423(4352, 1816), 2);
    add_background_object(create_rmminetrack3_1423(4096, 1824), 2);
    add_background_object(create_rmminetrack3_1423(6688, 1976), 2);
    add_background_object(create_rmminetrack4_1487(6432, 1824), 2);
    add_background_object(create_rmminetrack5_1489(6560, 1896), 2);
    add_background_object(create_rmminetrack3_1423(6816, 1976), 2);
    add_background_object(create_cavesoil12_1474(7040, 1952), 2);
    add_background_object(create_cavesoil12_1474(7040, 1984), 2);
    add_background_object(create_cavesoil12_1474(7040, 2016), 2);
    add_background_object(create_cavesoil12_1474(7040, 2048), 2);
    add_background_object(create_cavesoil12_1474(7040, 2080), 2);
    add_background_object(create_cavesoil12_1474(7040, 2112), 2);
    add_background_object(create_cavesoil19_1432(7040, 1944), 2);
    add_background_object(create_cavesoil2_1462(7056, 1944), 2);
    add_background_object(create_cavesoil2_1462(7184, 1944), 2);
    add_background_object(create_cavesoil12_1474(7040, 2144), 2);
    add_background_object(create_cavesoil12_1474(7040, 2176), 2);
    add_background_object(create_cavesoil12_1474(7040, 2208), 2);
    add_background_object(create_cavesoil12_1474(7040, 2240), 2);
    add_background_object(create_cavesoil12_1474(7040, 2272), 2);
    add_background_object(create_cavesoil12_1474(7040, 2304), 2);
    add_background_object(create_cavesoil12_1474(7040, 2336), 2);
    add_background_object(create_cavesoil12_1474(7040, 2368), 2);
    add_background_object(create_cavesoil12_1474(7040, 2400), 2);
    add_background_object(create_cavesoil12_1474(7040, 2432), 2);
    add_background_object(create_cavesoil12_1474(7040, 2464), 2);
    add_background_object(create_cavesoil12_1474(7040, 2496), 2);
    add_background_object(create_cavesoil12_1474(7040, 2528), 2);
    add_background_object(create_cavesoil12_1474(7040, 2560), 2);
    add_background_object(create_cavesoil20_1472(7040, 2584), 2);
    add_background_object(create_cavesoil3_1463(7056, 2576), 2);
    add_background_object(create_cavesoil12_1474(7296, 2592), 2);
    add_background_object(create_cavesoil12_1474(7296, 2624), 2);
    add_background_object(create_cavesoil12_1474(7296, 2656), 2);
    add_background_object(create_cavesoil12_1474(7296, 2688), 2);
    add_background_object(create_cavesoil12_1474(7296, 2720), 2);
    add_background_object(create_cavesoil12_1474(7296, 2752), 2);
    add_background_object(create_cavesoil12_1474(7296, 2784), 2);
    add_background_object(create_cavesoil12_1474(7296, 2816), 2);
    add_background_object(create_cavesoil3_1463(7184, 2576), 2);
    add_background_object(create_cavesoil20_1472(7296, 2840), 2);
    add_background_object(create_cavesoil12_1474(7424, 2840), 2);
    add_background_object(create_cavesoil12_1474(7424, 2872), 2);
    add_background_object(create_cavesoil12_1474(7424, 2904), 2);
    add_background_object(create_cavesoil12_1474(7424, 2936), 2);
    add_background_object(create_cavesoil12_1474(7424, 2968), 2);
    add_background_object(create_cavesoil3_1463(7312, 2832), 2);
    add_background_object(create_cavesoil20_1472(7424, 2992), 2);
    add_background_object(create_cavesoil3_1463(7440, 2984), 2);
    add_background_object(create_cavesoil3_1463(7568, 2984), 2);
    add_background_object(create_cavesoil3_1463(7696, 2984), 2);
    add_background_object(create_cavesoil3_1463(7824, 2984), 2);
    add_background_object(create_cavesoil3_1463(7952, 2984), 2);
    add_background_object(create_cavesoil3_1463(8080, 2984), 2);
    add_background_object(create_cavesoil3_1463(8208, 2984), 2);
    add_background_object(create_cavesoil3_1463(8336, 2984), 2);
    add_background_object(create_rmminetrack7_1488(4384, 1960), 2);
    add_background_object(create_rmminetrack9_1490(4320, 2032), 2);
    add_background_object(create_rmminetrack9_1490(4256, 2096), 2);
    add_background_object(create_rmminetrack9_1490(4192, 2160), 2);
    add_background_object(create_rmminetrack9_1490(4128, 2224), 2);
    add_background_object(create_rmminetrack6_1492(4000, 2288), 2);
    add_background_object(create_rmminetrack4_1487(3680, 2152), 2);
    add_background_object(create_rmminetrack5_1489(3872, 2288), 2);
    add_background_object(create_rmminetrack13_1499(3808, 2224), 2);
    add_background_object(create_rmminetrack1_1485(3552, 2152), 2);
    add_background_object(create_rmminetrack2_1486(3424, 2152), 2);
    add_background_object(create_rmminetrack7_1488(3296, 2152), 2);
    add_background_object(create_rmminetrack6_1492(3168, 2224), 2);
    add_background_object(create_rmminetrack3_1423(2784, 2304), 2);
    add_background_object(create_soil1_1244(5768, 1568), 2);
    add_background_object(create_soil3_1265(5640, 1480), 2);
    add_background_object(create_soil3_1265(5768, 1496), 2);
    add_background_object(create_rmsoiledgeright_1484(5880, 1568), 2);
    add_background_object(create_rmsoiledgeright_1484(5880, 1600), 2);
    add_background_object(create_rmsoiledgeright_1484(5880, 1632), 2);
    add_background_object(create_rmsoiledgeright_1484(5880, 1664), 2);
    add_background_object(create_soil1_1244(2368, 1568), 2);
    add_background_object(create_soil1_1244(2496, 1568), 2);
    add_background_object(create_soil1_1244(2624, 1568), 2);
    add_background_object(create_soil1_1244(2240, 1568), 2);
    add_background_object(create_soil1_1244(1856, 1568), 2);
    add_background_object(create_soil1_1244(1984, 1568), 2);
    add_background_object(create_soil1_1244(2112, 1568), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 1664), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 1632), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 1600), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 1568), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 1664), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 1632), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 1600), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 1568), 2);
    add_background_object(create_soil1_1244(2368, 1696), 2);
    add_background_object(create_soil1_1244(2496, 1696), 2);
    add_background_object(create_soil1_1244(2624, 1696), 2);
    add_background_object(create_soil1_1244(2240, 1696), 2);
    add_background_object(create_soil1_1244(1856, 1696), 2);
    add_background_object(create_soil1_1244(1984, 1696), 2);
    add_background_object(create_soil1_1244(2112, 1696), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 1792), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 1760), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 1728), 2);
    add_background_object(create_rmsoiledgeleft_1497(1840, 1696), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 1792), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 1760), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 1728), 2);
    add_background_object(create_rmsoiledgeright_1484(2736, 1696), 2);
    add_background_object(create_rmsoilceiling_1315(576, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(448, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(320, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(192, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(64, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(1088, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(944, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(720, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(960, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(704, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(1344, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(1216, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(1600, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(1472, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(1728, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(1840, 1824), 2);
    add_background_object(create_rmsoilceiling_1315(1984, 1824), 2);
    add_background_object(create_rmsoilceiling_1315(1856, 1824), 2);
    add_background_object(create_rmsoilceiling_1315(2112, 1824), 2);
    add_background_object(create_rmsoilceiling_1315(2240, 1824), 2);
    add_background_object(create_rmsoilceiling_1315(2368, 1824), 2);
    add_background_object(create_rmsoilceiling_1315(2496, 1824), 2);
    add_background_object(create_rmsoilceiling_1315(2640, 1824), 2);
    add_background_object(create_rmsoilceiling_1315(2624, 1824), 2);
    add_background_object(create_rmsoilceiling_1315(2752, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(2880, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(3008, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(3136, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(3264, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(3392, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(3520, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(3648, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(3776, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(3904, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(4032, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(4160, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(4288, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(4416, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(4544, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(4672, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(4800, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(4928, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(5056, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(5184, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(5312, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(5440, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(5616, 1696), 2);
    add_background_object(create_rmsoilceiling_1315(5784, 1696), 2);
    add_background_object(create_rmsoilceiling_1315(5640, 1696), 2);
    add_background_object(create_rmsoilceiling_1315(5768, 1696), 2);
    add_background_object(create_rmsoilceiling_1315(5952, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(6080, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(6208, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(6336, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(6464, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(6592, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(6720, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(6848, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(6976, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(7104, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(7232, 1568), 2);
    add_background_object(create_rmsoilceiling_1315(7360, 1568), 2);
    add_background_object(create_shaft1_1461(7472, 1568), 2);
    add_background_object(create_shaft1_1461(7472, 1664), 2);
    add_background_object(create_shaft1_1461(7472, 1760), 2);
    add_background_object(create_shaft1_1461(7472, 1856), 2);
    add_background_object(create_cavesoil2_1462(7360, 1944), 2);
    add_background_object(create_shaft1_1461(7360, 1944), 2);
    add_background_object(create_shaft1_1461(7360, 2032), 2);
    add_background_object(create_shaft1_1461(7296, 1944), 2);
    add_background_object(create_shaft1_1461(7296, 2040), 2);
    add_background_object(create_shaft1_1461(7296, 2136), 2);
    add_background_object(create_shaft1_1461(7296, 2232), 2);
    add_background_object(create_cavesoil3_1463(7360, 2184), 2);
    add_background_object(create_shaft1_1461(7360, 2120), 2);
    add_background_object(create_rmminetrack3_1423(2240, 1976), 2);
    add_background_object(create_rmminetrack3_1423(2112, 1976), 2);
    add_background_object(create_rmminetrack3_1423(1984, 1976), 2);
    add_background_object(create_rmminetrack3_1423(1856, 1976), 2);
    add_background_object(create_rmminetrack3_1423(2624, 1976), 2);
    add_background_object(create_rmminetrack3_1423(2496, 1976), 2);
    add_background_object(create_rmminetrack3_1423(2912, 2304), 2);
    add_background_object(create_rmminetrack3_1423(3040, 2304), 2);
    add_background_object(create_rmalternatepathback_1500(832, 512), 2);
    add_background_object(create_edgeoverlay_513(816, 512), 2);
    add_background_object(create_edgeoverlay_513(944, 512), 2);
    add_background_object(create_brick30_1501(1024, 512), 2);
    add_background_object(create_brick30_1501(1088, 512), 2);
    add_background_object(create_brick30_1501(1152, 512), 2);
    add_background_object(create_brick30_1501(1216, 512), 2);
    add_background_object(create_brick30_1501(1280, 512), 2);
    add_background_object(create_caravanplatform12_1443(6512, 440), 2);
    add_background_object(create_caravanplatform11_1456(6504, 520), 2);
    add_background_object(create_caravandoor_1502(6528, 480), 2);
    add_object(create_rmalternatepath2_1503(1112, 312), 2);
    add_object(create_rmalternatepath2_1503(1176, 360), 2);
    add_object(create_objectjumppad_1504(10576, 2872), 2);
    add_object(create_objectjumppad_1504(10944, 2792), 2);
    add_object(create_objectjumppad_1504(10840, 3000), 2);
    add_object(create_objectjumppad_1504(11080, 2840), 2);
    add_object(create_objectjumppad_1504(11256, 2984), 2);
    add_object(create_gimmickhangingswitch_1505(10792, 2520), 2);
    add_object(create_enemyextractorbase_1300(10420, 2796), 2);
    add_object(create_yellowspringup_451(6416, 552), 2);
    add_object(create_yellowspringupleft_449(6416, 512), 2);
    add_object(create_yellowspringupleft_449(6392, 536), 2);
    add_object(create_bossclawpiece1_1405(848, -96), 2);
    add_object(create_bossclawpiece1_1405(880, -96), 2);
    add_object(create_bossclawpiece1_1405(912, -96), 2);
    add_object(create_bossclawpiece1_1405(944, -96), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_playerstartingpoint_375(125, 493), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_playerinput_19(-440, 176), 2);
    add_object(create_masterinput_20(-464, 176), 2);
    add_object(create_inputsp1_21(-416, 176), 2);
    add_object(create_globalinputdata_22(-392, 176), 2);
    add_object(create_breakablecolumn2_1506(1088, 448), 2);
    add_object(create_breakablecolumn2_1506(1088, 416), 2);
    add_object(create_breakablecolumn1_1507(1088, 384), 2);
    add_object(create_breakablerelicwall_1508(1088, 224), 2);
    add_object(create_cameratriggerboss_441(664, 376), 2);
    add_object(create_breakablerelicwall_1508(1216, 224), 2);
    add_object(create_breakablecolumn2_1506(1344, 448), 2);
    add_object(create_breakablecolumn2_1506(1344, 416), 2);
    add_object(create_breakablecolumn1_1507(1344, 384), 2);
    add_object(create_breakablerelicwall_1508(1344, 224), 2);
    add_object(create_breakablerelicwall_1508(1472, 224), 2);
    add_object(create_breakablecolumn2_1506(1600, 448), 2);
    add_object(create_breakablecolumn2_1506(1600, 416), 2);
    add_object(create_breakablecolumn1_1507(1600, 384), 2);
    add_object(create_breakablerelicwall_1508(1600, 224), 2);
    add_object(create_breakablerelicwall_1508(1728, 224), 2);
    add_object(create_breakablecolumn2_1506(1856, 448), 2);
    add_object(create_breakablecolumn2_1506(1856, 416), 2);
    add_object(create_breakablecolumn1_1507(1856, 384), 2);
    add_object(create_breakablerelicwall_1508(1856, 224), 2);
    add_object(create_breakablerelicwall_1508(1984, 224), 2);
    add_object(create_breakablecolumn2_1506(2112, 448), 2);
    add_object(create_breakablecolumn2_1506(2112, 416), 2);
    add_object(create_breakablecolumn1_1507(2112, 384), 2);
    add_object(create_breakablerelicwall_1508(2112, 224), 2);
    add_object(create_breakablerelicwall_1508(2240, 224), 2);
    add_object(create_breakablecolumn2_1506(2368, 448), 2);
    add_object(create_breakablecolumn2_1506(2368, 416), 2);
    add_object(create_breakablecolumn1_1507(2368, 384), 2);
    add_object(create_breakablerelicwall_1508(2368, 224), 2);
    add_object(create_breakablerelicwall_1508(2496, 224), 2);
    add_object(create_breakablecolumn2_1506(2624, 448), 2);
    add_object(create_breakablecolumn2_1506(2624, 416), 2);
    add_object(create_breakablecolumn1_1507(2624, 384), 2);
    add_object(create_breakablerelicwall_1508(2624, 224), 2);
    add_object(create_breakablerelicwall_1508(2752, 224), 2);
    add_object(create_breakablecolumn2_1506(2880, 448), 2);
    add_object(create_breakablecolumn2_1506(2880, 416), 2);
    add_object(create_breakablecolumn1_1507(2880, 384), 2);
    add_object(create_breakablerelicwall_1508(2880, 224), 2);
    add_object(create_breakablerelicwall_1508(3008, 224), 2);
    add_object(create_breakablecolumn2_1506(3136, 448), 2);
    add_object(create_breakablecolumn2_1506(3136, 416), 2);
    add_object(create_breakablecolumn1_1507(3136, 384), 2);
    add_object(create_breakablerelicwall_1508(3136, 224), 2);
    add_object(create_breakablerelicwall_1508(3264, 224), 2);
    add_object(create_breakablecolumn2_1506(3392, 448), 2);
    add_object(create_breakablecolumn2_1506(3392, 416), 2);
    add_object(create_breakablecolumn1_1507(3392, 384), 2);
    add_object(create_breakablerelicwall_1508(3392, 224), 2);
    add_object(create_breakablerelicwall_1508(3520, 224), 2);
    add_object(create_breakablecolumn2_1506(3648, 448), 2);
    add_object(create_breakablecolumn2_1506(3648, 416), 2);
    add_object(create_breakablecolumn1_1507(3648, 384), 2);
    add_object(create_breakablerelicwall_1508(3648, 224), 2);
    add_object(create_enemyfirespitter_1509(4860, 584), 2);
    add_object(create_caravanwheel_1510(4352, 648), 2);
    add_object(create_caravanwheel_1510(4608, 648), 2);
    add_object(create_levelfloatingplatform2_1511(4312, 600), 2);
    add_object(create_levelfloatingplatform2_1511(4568, 600), 2);
    add_object(create_caravanwheel_1510(4480, 648), 2);
    add_object(create_caravanwheel_1510(4736, 648), 2);
    add_object(create_caravanwheel_1510(4864, 648), 2);
    add_object(create_levelfloatingplatform2_1511(4824, 600), 2);
    add_object(create_caravanwheel_1510(4992, 648), 2);
    add_object(create_caravanwheel_1510(5120, 648), 2);
    add_object(create_levelfloatingplatform2_1511(5080, 600), 2);
    add_object(create_caravanwheel_1510(5280, 648), 2);
    add_object(create_monitorrings_424(4704, 568), 2);
    add_object(create_monitorbomb_580(5208, 528), 2);
    add_object(create_levelfloatingplatform2_1511(5272, 600), 2);
    add_object(create_caravanwheel_1510(5440, 648), 2);
    add_object(create_monitorbomb_580(5448, 528), 2);
    add_object(create_monitorbomb_580(5416, 528), 2);
    add_object(create_monitorbomb_580(5384, 528), 2);
    add_object(create_caravanwheel_1510(5568, 648), 2);
    add_object(create_levelfloatingplatform2_1511(5528, 600), 2);
    add_object(create_caravanwheel_1510(5696, 648), 2);
    add_object(create_monitorbomb_580(5608, 568), 2);
    add_object(create_monitorbomb_580(5704, 568), 2);
    add_object(create_monitorbomb_580(5672, 568), 2);
    add_object(create_enemyhopper_1292(5887, 568), 2);
    add_object(create_bossclawhitbox_1512(6044, 948), 2);
    add_object(create_caravanwheel_1510(5824, 648), 2);
    add_object(create_levelfloatingplatform2_1511(5784, 600), 2);
    add_object(create_caravanwheel_1510(5952, 648), 2);
    add_object(create_caravanwheel_1510(6080, 648), 2);
    add_object(create_levelfloatingplatform2_1511(6040, 600), 2);
    add_object(create_caravanwheel_1510(6336, 648), 2);
    add_object(create_enemylimiter_367(4829, 586), 2);
    add_object(create_enemylimiter_367(5053, 586), 2);
    add_object(create_enemyfirespitter_1509(5564, 544), 2);
    add_object(create_enemylimiter_367(5533, 546), 2);
    add_object(create_enemylimiter_367(5629, 546), 2);
    add_object(create_enemyhopper_1292(5183, 568), 2);
    add_object(create_caravanwheel_1510(6272, 648), 2);
    add_object(create_levelfloatingplatform2_1511(6248, 600), 2);
    add_object(create_objectcrystal_296(4909, 586), 2);
    add_object(create_objectcrystal_296(4941, 586), 2);
    add_object(create_objectcrystal_296(4973, 586), 2);
    add_object(create_objectcrystal_296(4877, 586), 2);
    add_object(create_objectcrystal_296(5861, 570), 2);
    add_object(create_objectcrystal_296(5917, 570), 2);
    add_object(create_hazardspikesup_1296(6352, 568), 2);
    add_object(create_hazardspikesup_1296(6040, 568), 2);
    add_object(create_caravanwheel_1510(6672, 648), 2);
    add_object(create_monitorbomb_580(5640, 568), 2);
    add_object(create_objectpetal_319(5865, 497), 2);
    add_object(create_objectpetal_319(5889, 489), 2);
    add_object(create_objectpetal_319(5913, 497), 2);
    add_object(create_bossclaw_1513(928, 344), 2);
    add_object(create_shrine3_1514(928, 440), 2);
    add_object(create_shrine2_1515(904, 448), 2);
    add_object(create_bossclawtalons_1516(1168, 80), 2);
    add_object(create_bossclawbase_1517(6408, 560), 2);
    add_object(create_hazardspikesup_1296(6072, 568), 2);
    add_object(create_sign_368(8352, 2685), 2);
    add_object(create_pushableblock3_1518(6613, 462), 2);
    add_object(create_caravanengine_1519(6676, 548), 2);
    add_object(create_active_1520(6720, 664), 2);
    add_object(create_active_1520(6848, 664), 2);
    add_object(create_active_1520(6592, 664), 2);
    add_object(create_active_1520(6464, 664), 2);
    add_object(create_active_1520(6336, 664), 2);
    add_object(create_active_1520(6208, 664), 2);
    add_object(create_active_1520(6080, 664), 2);
    add_object(create_active_1520(5952, 664), 2);
    add_object(create_gimmickelevator_1521(8064, 966), 2);
    add_object(create_gimmickelevator2_1522(8064, 968), 2);
    add_object(create_gimmickspinnycup_1523(9697, 3072), 2);
    add_object(create_monitorrings_424(9752, 3192), 2);
    add_object(create_gimmickpickaxehandle_1524(9136, 2780), 2);
    add_object(create_gimmickpickaxebase_1525(9136, 2780), 2);
    add_object(create_gimmickpickaxe_1526(9136, 2784), 2);
    add_object(create_laddertop_374(8956, 2815), 2);
    add_object(create_objectcrystal_296(9117, 2698), 2);
    add_object(create_objectcrystal_296(9157, 2698), 2);
    add_object(create_objectcrystal_296(9085, 2706), 2);
    add_object(create_objectcrystal_296(9189, 2706), 2);
    add_object(create_objectcrystal_296(10013, 3170), 2);
    add_object(create_objectcrystal_296(10013, 3138), 2);
    add_object(create_objectcrystal_296(10013, 3106), 2);
    add_object(create_gimmickpickaxehandle_1524(11312, 3188), 2);
    add_object(create_gimmickpickaxebase2_1527(11317, 3191), 2);
    add_object(create_gimmickpickaxe_1526(11312, 3192), 2);
    add_object(create_gimmickrelicflippanel2_1366(11304, 3080), 2);
    add_object(create_yellowspringup_451(11424, 3160), 2);
    add_object(create_objectcrystal_296(10893, 3418), 2);
    add_object(create_objectcrystal_296(10989, 3418), 2);
    add_object(create_objectcrystal_296(10941, 3418), 2);
    add_object(create_objectcrystal_296(11293, 3194), 2);
    add_object(create_objectcrystal_296(11261, 3194), 2);
    add_object(create_objectcrystal_296(11277, 3218), 2);
    add_object(create_objectcrystal_296(11261, 3242), 2);
    add_object(create_objectcrystal_296(11293, 3242), 2);
    add_object(create_objectcrystal_296(11181, 2866), 2);
    add_object(create_objectcrystal_296(11133, 2866), 2);
    add_object(create_objectcrystal_296(11085, 2866), 2);
    add_object(create_objectcrystal_296(11037, 2866), 2);
    add_object(create_objectcrystal_296(10909, 2866), 2);
    add_object(create_objectcrystal_296(10861, 2866), 2);
    add_object(create_objectcrystal_296(10813, 2866), 2);
    add_object(create_objectcrystal_296(10765, 2866), 2);
    add_object(create_yellowspringupleft_449(10808, 2912), 2);
    add_object(create_objectcrystal_296(11677, 3130), 2);
    add_object(create_objectcrystal_296(11677, 3082), 2);
    add_object(create_objectcrystal_296(11661, 3106), 2);
    add_object(create_objectcrystal_296(11693, 3106), 2);
    add_object(create_enemyextractorhead_1301(10420, 2796), 2);
    add_object(create_monitorrings_424(10192, 2808), 2);
    add_object(create_yellowspringup_451(10576, 2976), 2);
    add_object(create_laddertop_374(10596, 2631), 2);
    add_object(create_objectcrystal_296(10861, 3530), 2);
    add_object(create_objectcrystal_296(10861, 3570), 2);
    add_object(create_objectcrystal_296(10829, 3570), 2);
    add_object(create_objectcrystal_296(10893, 3530), 2);
    add_object(create_objectcrystal_296(10925, 3530), 2);
    add_object(create_objectcrystal_296(10909, 3498), 2);
    add_object(create_objectcrystal_296(10893, 3570), 2);
    add_object(create_objectcrystal_296(10957, 3530), 2);
    add_object(create_objectcrystal_296(10989, 3530), 2);
    add_object(create_objectcrystal_296(10989, 3570), 2);
    add_object(create_objectcrystal_296(10973, 3498), 2);
    add_object(create_objectcrystal_296(11021, 3530), 2);
    add_object(create_objectcrystal_296(11053, 3570), 2);
    add_object(create_objectcrystal_296(11021, 3570), 2);
    add_object(create_objectcrystal_296(10941, 3498), 2);
    add_object(create_objectcrystal_296(10877, 3498), 2);
    add_object(create_objectcrystal_296(11005, 3498), 2);
    add_object(create_redspringleft_459(11232, 3568), 2);
    add_object(create_enemyiris_1307(10152, 2996), 2);
    add_object(create_enemyiris_1307(10792, 3484), 2);
    add_object(create_enemyiris_1307(11112, 3484), 2);
    add_object(create_objectcrystal_296(11525, 3130), 2);
    add_object(create_objectcrystal_296(11525, 3082), 2);
    add_object(create_objectcrystal_296(11509, 3106), 2);
    add_object(create_objectcrystal_296(11541, 3106), 2);
    add_object(create_enemyslug_1306(11751, 3164), 2);
    add_object(create_levelmovingplatform01_1528(11768, 3128), 2);
    add_object(create_gimmickrisingswing_1529(12006, 2950), 2);
    add_object(create_objectcrystal_296(11957, 3202), 2);
    add_object(create_objectcrystal_296(11981, 3202), 2);
    add_object(create_objectcrystal_296(12005, 3202), 2);
    add_object(create_objectcrystal_296(11981, 3178), 2);
    add_object(create_objectcrystal_296(12005, 3178), 2);
    add_object(create_objectcrystal_296(12005, 3154), 2);
    add_object(create_gimmickrisingswingpiece_1530(12002, 2978), 2);
    add_object(create_gimmickrisingswingpiece_1530(12002, 3002), 2);
    add_object(create_gimmickrisingswingpiece_1530(12002, 3026), 2);
    add_object(create_gimmickrisingswingpiece_1530(12002, 3050), 2);
    add_object(create_gimmickmovingpillar1_1531(11008, 2416), 2);
    add_object(create_gimmickmovingpillar2_1532(11008, 2448), 2);
    add_object(create_gimmickmovingpillar3_1533(11008, 2512), 2);
    add_object(create_gimmickmovingpillar1_1531(10960, 2416), 2);
    add_object(create_gimmickmovingpillar3_1533(10960, 2480), 2);
    add_object(create_gimmickmovingpillar1_1531(10912, 2416), 2);
    add_object(create_gimmickmovingpillar3_1533(10912, 2448), 2);
    add_object(create_gimmickhangingidleswitch_1381(10793, 2520), 2);
    add_object(create_gimmickhangingswitch_1505(11296, 2456), 2);
    add_object(create_gimmickhangingidleswitch_1381(11297, 2456), 2);
    add_object(create_gimmickmovingpillar1_1531(11456, 2488), 2);
    add_object(create_gimmickmovingpillar2_1532(11456, 2584), 2);
    add_object(create_gimmickmovingpillar3_1533(11456, 2648), 2);
    add_object(create_gimmickmovingpillar1_1531(11408, 2552), 2);
    add_object(create_gimmickmovingpillar3_1533(11408, 2648), 2);
    add_object(create_gimmickmovingpillar1_1531(11360, 2616), 2);
    add_object(create_gimmickmovingpillar3_1533(11360, 2648), 2);
    add_object(create_gimmickmovingpillar2_1532(11408, 2584), 2);
    add_object(create_gimmickmovingpillar2_1532(11456, 2520), 2);
    add_object(create_gimmickhangingswitch_1505(11560, 2640), 2);
    add_object(create_gimmickhangingidleswitch_1381(11561, 2640), 2);
    add_object(create_gimmickrisingswing_1529(11630, 2366), 2);
    add_object(create_gimmickrisingswingpiece_1530(11634, 2386), 2);
    add_object(create_gimmickrisingswingpiece_1530(11634, 2410), 2);
    add_object(create_gimmickrisingswingpiece_1530(11634, 2434), 2);
    add_object(create_gimmickrisingswingpiece_1530(11634, 2458), 2);
    add_object(create_gimmickmovingpillar1_1531(10816, 2416), 2);
    add_object(create_gimmickmovingpillar3_1533(10816, 2480), 2);
    add_object(create_gimmickmovingpillar1_1531(10864, 2416), 2);
    add_object(create_gimmickmovingpillar3_1533(10864, 2480), 2);
    add_object(create_yellowspringup_451(11280, 2672), 2);
    add_object(create_monitorcrystals_341(11296, 2232), 2);
    add_object(create_objectcrystal_296(11677, 2242), 2);
    add_object(create_objectcrystal_296(11677, 2210), 2);
    add_object(create_objectcrystal_296(11677, 2178), 2);
    add_object(create_objectcrystal_296(11709, 2178), 2);
    add_object(create_objectcrystal_296(11709, 2242), 2);
    add_object(create_objectcrystal_296(11741, 2242), 2);
    add_object(create_objectcrystal_296(11741, 2210), 2);
    add_object(create_objectcrystal_296(11741, 2178), 2);
    add_object(create_objectcrystal_296(11301, 2594), 2);
    add_object(create_objectcrystal_296(11293, 2562), 2);
    add_object(create_objectcrystal_296(11301, 2530), 2);
    add_object(create_objectcrystal_296(11293, 2498), 2);
    add_object(create_objectcrystal_296(11941, 2794), 2);
    add_object(create_objectcrystal_296(11909, 2818), 2);
    add_object(create_objectcrystal_296(11885, 2850), 2);
    add_object(create_cavesoilcraterfront_1534(10400, 2832), 2);
    add_object(create_cavesoilcraterfront_1534(9008, 2784), 2);
    add_object(create_cavesoilcraterfront_1534(9232, 2784), 2);
    add_object(create_cavesoilcraterfront2_1535(11320, 3064), 2);
    add_object(create_objectcodec_371(7450, 1925), 2);
    add_object(create_monitorinvincibility_425(10928, 3568), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-140, 332), 2);
    add_object(create_shieldearth_331(-132, 340), 2);
    add_object(create_shieldmagnetic_334(-76, 348), 2);
    add_object(create_shieldflamefront_333(-116, 348), 2);
    add_object(create_shieldwater_335(-84, 332), 2);
    add_object(create_objectjumppad_1504(3800, 320), 2);
    add_object(create_objectjumppad_1504(3656, 512), 2);
    add_object(create_objectjumppad_1504(3336, 512), 2);
    add_object(create_objectjumppad_1504(2960, 512), 2);
    add_object(create_objectjumppad_1504(2592, 512), 2);
    add_object(create_objectjumppad_1504(2224, 512), 2);
    add_object(create_objectjumppad_1504(1856, 512), 2);
    add_object(create_objectjumppad_1504(1488, 512), 2);
    add_object(create_objectjumppad_1504(1120, 512), 2);
    add_object(create_hazardspikesright_1318(6720, 616), 2);
    add_object(create_levelfloatingplatform3_1536(4568, 560), 2);
    add_object(create_levelfloatingplatform3_1536(5080, 560), 2);
    add_object(create_levelfloatingplatform3_1536(5400, 560), 2);
    add_object(create_levelfloatingplatform3_1536(5528, 560), 2);
    add_object(create_levelfloatingplatform3_1536(6560, 480), 2);
    add_object(create_levelfloatingplatform3_1536(6448, 480), 2);
    add_object(create_levelfloatingplatform3_1536(6504, 480), 2);
    add_object(create_levelfloatingplatform2_1511(5208, 560), 2);
    add_object(create_gimmickhangingidlesensor_757(9369, 3296), 2);
    add_object(create_yellowspringup_451(10000, 3208), 2);
    add_object(create_levelminetrackswitch_1537(5375, 1672), 2);
    add_object(create_levelminetrackswitch_1537(5015, 1840), 2);
    add_object(create_levelhandcarhandle_1538(984, 1644), 2);
    add_object(create_levelhandcar_1539(984, 1684), 2);
    add_object(create_levelhandcartop_1540(984, 1664), 2);
    add_object(create_levelhandcarfloor1_1541(956, 1684), 2);
    add_object(create_levelhandcarfloor2_1542(1012, 1684), 2);
    add_object(create_levelhandcarfloor3_1543(1028, 1668), 2);
    add_object(create_rmalternatepath_1544(832, 512), 2);
    add_object(create_rmalternatepath2_1503(1064, 360), 2);
    add_object(create_switchwallplate_1291(5600, 1624), 2);
    add_object(create_switchwallplate2_1545(2768, 2256), 2);
    add_object(create_breakablerock_1003(-168, 1648), 2);
    add_object(create_breakablerock2_1129(-128, 1616), 2);
    add_object(create_hazardspikesup_1296(2080, 1944), 2);
    add_object(create_hazardspikesup_1296(2112, 1944), 2);
    add_object(create_hazardspikesup_1296(2144, 1944), 2);
    add_object(create_hazardspikesup_1296(2176, 1944), 2);
    add_object(create_hazardspikesup_1296(2208, 1944), 2);
    add_object(create_hazardspikesup_1296(2240, 1944), 2);
    add_object(create_hazardspikesup_1296(2016, 1944), 2);
    add_object(create_hazardspikesup_1296(2048, 1944), 2);
    add_object(create_hazardspikesup_1296(1888, 1944), 2);
    add_object(create_hazardspikesup_1296(1920, 1944), 2);
    add_object(create_hazardspikesup_1296(1952, 1944), 2);
    add_object(create_hazardspikesup_1296(1984, 1944), 2);
    add_object(create_hazardspikesup_1296(2272, 1944), 2);
    add_object(create_hazardspikesup_1296(2304, 1944), 2);
    add_object(create_hazardspikesup_1296(2336, 1944), 2);
    add_object(create_hazardspikesup_1296(2368, 1944), 2);
    add_object(create_hazardspikesup_1296(2400, 1944), 2);
    add_object(create_hazardspikesup_1296(2432, 1944), 2);
    add_object(create_hazardspikesup_1296(2464, 1944), 2);
    add_object(create_hazardspikesup_1296(2496, 1944), 2);
    add_object(create_hazardspikesup_1296(2528, 1944), 2);
    add_object(create_hazardspikesup_1296(2560, 1944), 2);
    add_object(create_hazardspikesup_1296(2592, 1944), 2);
    add_object(create_hazardspikesup_1296(2624, 1944), 2);
    add_object(create_hazardspikesup_1296(2656, 1944), 2);
    add_object(create_hazardspikesup_1296(2688, 1944), 2);
    add_object(create_hazardspikesup_1296(5008, 1640), 2);
    add_object(create_hazardspikesup_1296(5040, 1640), 2);
    add_object(create_hazardspikesup_1296(5072, 1640), 2);
    add_object(create_hazardspikesup_1296(7008, 1944), 2);
    add_object(create_hazardspikesup_1296(6976, 1944), 2);
    add_object(create_hazardspikesup_1296(6944, 1944), 2);
    add_object(create_hazardspikesup_1296(6912, 1944), 2);
    add_object(create_hazardspikesup_1296(6880, 1944), 2);
    add_object(create_hazardspikesup_1296(6848, 1944), 2);
    add_object(create_hazardspikesup_1296(6816, 1944), 2);
    add_object(create_hazardspikesup_1296(6784, 1944), 2);
    add_object(create_hazardspikesup_1296(6752, 1944), 2);
    add_object(create_hazardspikesup_1296(6720, 1944), 2);
    add_object(create_objectcrystal_296(181, 1634), 2);
    add_object(create_objectcrystal_296(221, 1634), 2);
    add_object(create_objectcrystal_296(101, 1666), 2);
    add_object(create_objectcrystal_296(141, 1666), 2);
    add_object(create_objectcrystal_296(101, 1634), 2);
    add_object(create_objectcrystal_296(141, 1634), 2);
    add_object(create_objectcrystal_296(261, 1634), 2);
    add_object(create_objectcrystal_296(301, 1634), 2);
    add_object(create_objectcrystal_296(181, 1666), 2);
    add_object(create_objectcrystal_296(221, 1666), 2);
    add_object(create_objectcrystal_296(261, 1666), 2);
    add_object(create_objectcrystal_296(301, 1666), 2);
    add_object(create_objectcrystal_296(1245, 1650), 2);
    add_object(create_objectcrystal_296(1309, 1650), 2);
    add_object(create_objectcrystal_296(1373, 1650), 2);
    add_object(create_objectcrystal_296(1437, 1650), 2);
    add_object(create_objectcrystal_296(3005, 1778), 2);
    add_object(create_objectcrystal_296(3053, 1778), 2);
    add_object(create_objectcrystal_296(3101, 1778), 2);
    add_object(create_objectcrystal_296(3149, 1778), 2);
    add_object(create_objectcrystal_296(2957, 1786), 2);
    add_object(create_objectcrystal_296(2917, 1810), 2);
    add_object(create_objectcrystal_296(2877, 1850), 2);
    add_object(create_objectcrystal_296(2837, 1890), 2);
    add_object(create_objectcrystal_296(3197, 1794), 2);
    add_object(create_objectcrystal_296(3245, 1818), 2);
    add_object(create_objectcrystal_296(3293, 1866), 2);
    add_object(create_objectcrystal_296(3349, 1914), 2);
    add_object(create_objectcrystal_296(3437, 1914), 2);
    add_object(create_objectcrystal_296(3501, 1858), 2);
    add_object(create_objectcrystal_296(3549, 1810), 2);
    add_object(create_objectcrystal_296(3597, 1762), 2);
    add_object(create_objectcrystal_296(3645, 1722), 2);
    add_object(create_objectcrystal_296(3709, 1706), 2);
    add_object(create_objectcrystal_296(3765, 1714), 2);
    add_object(create_objectcrystal_296(3813, 1714), 2);
    add_object(create_objectcrystal_296(3861, 1714), 2);
    add_object(create_objectcrystal_296(3909, 1714), 2);
    add_object(create_objectcrystal_296(3965, 1714), 2);
    add_object(create_objectcrystal_296(4021, 1730), 2);
    add_object(create_objectcrystal_296(4069, 1754), 2);
    add_object(create_objectcrystal_296(4117, 1778), 2);
    add_object(create_objectcrystal_296(4189, 1778), 2);
    add_object(create_objectcrystal_296(4261, 1778), 2);
    add_object(create_objectcrystal_296(4349, 1770), 2);
    add_object(create_objectcrystal_296(4429, 1770), 2);
    add_object(create_objectcrystal_296(4509, 1770), 2);
    add_object(create_objectcrystal_296(4589, 1770), 2);
    add_object(create_objectcrystal_296(5013, 1802), 2);
    add_object(create_objectcrystal_296(5053, 1778), 2);
    add_object(create_objectcrystal_296(5101, 1754), 2);
    add_object(create_objectcrystal_296(3853, 2210), 2);
    add_object(create_objectcrystal_296(3821, 2170), 2);
    add_object(create_objectcrystal_296(3781, 2130), 2);
    add_object(create_objectcrystal_296(3733, 2106), 2);
    add_object(create_objectcrystal_296(3685, 2098), 2);
    add_object(create_objectcrystal_296(3629, 2106), 2);
    add_object(create_objectcrystal_296(3581, 2106), 2);
    add_object(create_objectcrystal_296(3517, 2106), 2);
    add_object(create_objectcrystal_296(3453, 2106), 2);
    add_object(create_objectcrystal_296(3389, 2106), 2);
    add_object(create_objectcrystal_296(2925, 2258), 2);
    add_object(create_objectcrystal_296(2957, 2258), 2);
    add_object(create_objectcrystal_296(2989, 2258), 2);
    add_object(create_objectcrystal_296(3021, 2258), 2);
    add_object(create_objectcrystal_296(3053, 2258), 2);
    add_object(create_objectcrystal_296(3085, 2258), 2);
    add_object(create_objectcrystal_296(4957, 1914), 2);
    add_object(create_objectcrystal_296(4893, 1914), 2);
    add_object(create_objectcrystal_296(5021, 1914), 2);
    add_object(create_objectcrystal_296(5085, 1914), 2);
    add_object(create_objectcrystal_296(5157, 1906), 2);
    add_object(create_objectcrystal_296(5205, 1882), 2);
    add_object(create_objectcrystal_296(5253, 1858), 2);
    add_object(create_objectcrystal_296(5309, 1850), 2);
    add_object(create_objectcrystal_296(5389, 1842), 2);
    add_object(create_objectcrystal_296(5461, 1810), 2);
    add_object(create_objectcrystal_296(5533, 1778), 2);
    add_object(create_objectcrystal_296(5597, 1778), 2);
    add_object(create_objectcrystal_296(5925, 1938), 2);
    add_object(create_objectcrystal_296(5957, 1938), 2);
    add_object(create_objectcrystal_296(5989, 1938), 2);
    add_object(create_objectcrystal_296(6021, 1938), 2);
    add_object(create_objectcrystal_296(6053, 1938), 2);
    add_object(create_objectcrystal_296(6301, 1786), 2);
    add_object(create_objectcrystal_296(6333, 1786), 2);
    add_object(create_objectcrystal_296(6365, 1786), 2);
    add_object(create_objectcrystal_296(6397, 1786), 2);
    add_object(create_objectcrystal_296(6429, 1786), 2);
    add_object(create_monitorrings_424(7144, 1912), 2);
    add_object(create_objectcrystal_296(3885, 2242), 2);
    add_object(create_objectcrystal_296(3917, 2274), 2);
    add_object(create_objectcrystal_296(3949, 2306), 2);
    add_object(create_objectcrystal_296(3997, 2322), 2);
    add_object(create_objectcrystal_296(4045, 2306), 2);
    add_object(create_objectcrystal_296(4077, 2274), 2);
    add_object(create_objectcrystal_296(4109, 2242), 2);
    add_object(create_objectcrystal_296(4141, 2210), 2);
    add_object(create_objectcrystal_296(4173, 2178), 2);
    add_object(create_objectcrystal_296(4205, 2146), 2);
    add_object(create_objectcrystal_296(4237, 2114), 2);
    add_object(create_objectcrystal_296(4269, 2082), 2);
    add_object(create_objectcrystal_296(4301, 2050), 2);
    add_object(create_objectcrystal_296(4333, 2018), 2);
    add_object(create_objectcrystal_296(4365, 1986), 2);
    add_object(create_objectcrystal_296(4397, 1954), 2);
    add_object(create_objectcrystal_296(4445, 1930), 2);
    add_object(create_objectcrystal_296(4509, 1914), 2);
    add_object(create_objectcrystal_296(4573, 1914), 2);
    add_object(create_objectcrystal_296(4637, 1914), 2);
    add_object(create_objectpetal_319(953, 1649), 2);
    add_object(create_monitorcrate_426(4744, 568), 2);
    add_object(create_monitorcrate_426(5128, 528), 2);
    add_object(create_levelfloatingplatform3_1536(6552, 600), 2);
    add_object(create_levelfloatingplatform3_1536(6640, 560), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_mapdata_30(-432, 232), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_rmbrick1_1245(-64, 384), 3);
    add_background_object(create_rmentrywayleft3_1387(64, 384), 3);
    add_background_object(create_levelparallaxpiece5_1546(4032, 664), 3);
    add_background_object(create_rmplant2_1314(7248, 512), 3);
    add_background_object(create_rmplant2_1314(7072, 480), 3);
    add_background_object(create_rmplant1_1263(7224, 536), 3);
    add_background_object(create_rmplant1_1263(7192, 520), 3);
    add_background_object(create_rmplant1_1263(7032, 464), 3);
    add_background_object(create_rmplant1_1263(7056, 448), 3);
    add_background_object(create_rmplant1_1263(7360, 608), 3);
    add_background_object(create_rmplant2_1314(7376, 576), 3);
    add_background_object(create_rmplant2_1314(7480, 640), 3);
    add_background_object(create_rmplant2_1314(7600, 632), 3);
    add_background_object(create_rmplant2_1314(7792, 720), 3);
    add_background_object(create_rmplant1_1263(7712, 656), 3);
    add_background_object(create_rmplant1_1263(7752, 704), 3);
    add_background_object(create_rmplant1_1263(7752, 664), 3);
    add_background_object(create_rmplant1_1263(7728, 680), 3);
    add_background_object(create_rmplant2_1314(8024, 728), 3);
    add_background_object(create_rmplant2_1314(7904, 680), 3);
    add_background_object(create_rmplant1_1263(7960, 744), 3);
    add_background_object(create_rmplant1_1263(7912, 760), 3);
    add_background_object(create_rmplant1_1263(8072, 696), 3);
    add_background_object(create_gimmickspinnycupaxle_1547(9672, 3064), 3);
    add_background_object(create_cavesoil11_1437(8992, 2808), 3);
    add_background_object(create_cavesoil14_1438(11344, 3184), 3);
    add_background_object(create_cavesoil12_1474(12016, 3120), 3);
    add_background_object(create_cavesoil1_1434(11776, 3232), 3);
    add_background_object(create_cavesoil8_1439(11776, 3216), 3);
    add_background_object(create_cavesoil8_1439(11840, 3216), 3);
    add_background_object(create_cavesoil8_1439(11904, 3216), 3);
    add_background_object(create_cavesoil11_1437(11688, 3232), 3);
    add_background_object(create_cavesoil3_1463(10688, 2448), 3);
    add_background_object(create_cavesoil19_1432(11504, 2456), 3);
    add_background_object(create_cavesoil2_1462(11520, 2456), 3);
    add_background_object(create_cavesoil3_1463(11200, 2384), 3);
    add_background_object(create_cavesoil20_1472(11504, 2584), 3);
    add_background_object(create_cavesoil11_1437(11512, 2480), 3);
    add_background_object(create_cavesoil3_1463(11520, 2576), 3);
    add_background_object(create_rmbluecrystal1_1430(11704, 2792), 3);
    add_background_object(create_cavesoil8_1439(11704, 2848), 3);
    add_background_object(create_rmbluecrystal2_1425(10232, 2816), 3);
    add_background_object(create_cavesoil8_1439(10232, 2872), 3);
    add_background_object(create_cavesoil1_1434(7952, 2744), 3);
    add_background_object(create_cavesoil2_1462(7952, 2728), 3);
    add_background_object(create_cavesoil1_1434(8080, 2744), 3);
    add_background_object(create_cavesoil2_1462(8080, 2728), 3);
    add_background_object(create_cavesoil1_1434(8080, 2872), 3);
    add_background_object(create_cavesoil1_1434(7952, 2872), 3);
    add_background_object(create_rmbrick2_1232(0, 512), 3);
    add_background_object(create_rmbrick5_1260(64, 512), 3);
    add_background_object(create_caravanplatform15_1548(6512, 440), 3);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_573(-216, 376), 5);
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
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(928, 535), 5);
    add_object(create_cameralimitbossleft_438(768, 416), 5);
    add_object(create_cameralimitbossright_439(1087, 416), 5);
    add_object(create_cameralimitbosstop_440(928, 224), 5);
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
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-64, 224), 5);
    add_object(create_playerdig_465(-48, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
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
    loop_hopper_running = false;
    loop_hopper_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_spark_down_running = false;
    loop_spark_down_index = 0;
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
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_cart_floorcheck_running = false;
    loop_cart_floorcheck_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_trigger_deactivate_boss_running = false;
    loop_trigger_deactivate_boss_index = 0;
    loop_hopper_spore_running = false;
    loop_hopper_spore_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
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
    loop_destroy_wall_running = false;
    loop_destroy_wall_index = 0;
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
    loop_slug_running = false;
    loop_slug_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_risingswing_running = false;
    loop_risingswing_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_player01detectsensortop_running = false;
    loop_player01detectsensortop_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_ceiling_crush_running = false;
    loop_ceiling_crush_index = 0;
    loop_next_act_running = false;
    loop_next_act_index = 0;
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
    loop_hopper_floor_running = false;
    loop_hopper_floor_index = 0;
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
    loop_return_running = false;
    loop_return_index = 0;
    loop_spawn_crystals_running = false;
    loop_spawn_crystals_index = 0;
    loop_player01detectsensorslope_running = false;
    loop_player01detectsensorslope_index = 0;
    loop_start_player_running = false;
    loop_start_player_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_slug_floor_running = false;
    loop_slug_floor_index = 0;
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
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_spark_up_running = false;
    loop_spark_up_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_26, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_26, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_26, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_26, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_26, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_26, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_26, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_26, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_26, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_26, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_26, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_26, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_26, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_26, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_26, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_26, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_26, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_26, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_26, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_26, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_26, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_26, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_26, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_26, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_26, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_26, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_26, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_26, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_26, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_26, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_26, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_26, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_26, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_26, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_26, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_26, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_26, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_26, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_26, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_26, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_26, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_26, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_26, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_26, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_26, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_26, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_26, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_26, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_26, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_26, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_26, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_26, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_26, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_26, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1467_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_56_13 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1397_26 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    once_condition_1800_26 = false;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1 = false;
    not_always_602_13 = loop_count;
    once_condition_1689_26 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    every_1711_26 = 0.0f;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    once_condition_1703_26 = false;
    not_always_100_0 = loop_count;
    not_always_1459_13 = loop_count;
    not_always_43_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1 = true;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_claw_standby_1 = false;
    not_always_1744_14 = loop_count;
    once_condition_63_13 = false;
    once_condition_54_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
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
    once_condition_1801_26 = false;
    not_always_130_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_claw_grab_attack_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1479_26 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_677_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_claw_basics_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_1399_26 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    not_always_1412_21 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    group_main_engine_level_specific_methods_cutscenes_caravan_section_1 = false;
    not_always_816_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_level_specific_methods_bosses_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_claw_defeated_1 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1466_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    group_main_engine_level_specific_methods_cutscenes_claw_appears_1 = false;
    not_always_1662_25 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_556_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_1839_16 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_1509_26 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1401_26 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_103_0 = loop_count;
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
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_1702_26 = false;
    not_always_1431_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_claw_laser_attack_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    once_condition_1793_26 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    not_always_541_13 = loop_count;
    not_always_1778_26 = loop_count;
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
    not_always_1395_26 = loop_count;
    not_always_829_13 = loop_count;
    not_always_1400_26 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_66_0 = loop_count;
    not_always_98_0 = loop_count;
    not_always_1429_13 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_55_13 = false;
    once_condition_35_13 = false;
    not_always_68_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_1687_26 = false;
    once_condition_65_13 = false;
    not_always_1555_25 = loop_count;
    not_always_59_13 = loop_count;
    not_always_1480_26 = loop_count;
    not_always_1415_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_6163()
{
    // event 1492_27
    {
        if (!(group_main_engine_1)) goto event_1492_27_end;
        gimmickdrillplatform_1627_instances.clear_selection();
        for (ObjectIterator it(gimmickdrillplatform_1627_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!gimmickdrillplatform_1627_instances.has_selection()) goto event_1492_27_end;
        for (ObjectIterator it(gimmickdrillplatform_1627_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+10);
            ((Active*)*it)->alterables->values.add(0, 10);
        }
    }
    event_1492_27_end: ;
}
void Frames::event_func_6164()
{
    // event 1493_27
    {
        if (!(group_main_engine_1)) goto event_1493_27_end;
        gimmickdrillplatform_1627_instances.clear_selection();
        for (ObjectIterator it(gimmickdrillplatform_1627_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickdrillplatform_1627_instances.has_selection()) goto event_1493_27_end;
        breakableruins_1308_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(gimmickdrillplatform_1627_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(gimmickdrillplatform_1627_instances, default_active_instance))->get_x()-70))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickdrillplatform_1627_instances, default_active_instance))->get_box_index(3)-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_single(gimmickdrillplatform_1627_instances, default_active_instance))->get_box_index(3)-64))) { it.deselect(); continue; }
        }
        if (!breakableruins_1308_instances.has_selection()) goto event_1493_27_end;
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(23, 0);
            ((Active*)*it)->alterables->values.set(24, -4-randrange_event(4));
            ((Active*)*it)->alterables->flags.enable(6);
        }
        for (ObjectIterator it(gimmickdrillplatform_1627_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 3);
        }
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(7);
        }
    }
    event_1493_27_end: ;
}
void Frames::event_func_6165()
{
    // event 1494_27
    {
        if (!(group_main_engine_1)) goto event_1494_27_end;
        gimmickdrillplatform_1627_instances.clear_selection();
        for (ObjectIterator it(gimmickdrillplatform_1627_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickdrillplatform_1627_instances.has_selection()) goto event_1494_27_end;
        breakableruins_1308_instances.clear_selection();
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_single(gimmickdrillplatform_1627_instances, default_active_instance))->get_x()+30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_single(gimmickdrillplatform_1627_instances, default_active_instance))->get_x()-70))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) <= (((Active*)get_single(gimmickdrillplatform_1627_instances, default_active_instance))->get_box_index(3)-64))) { it.deselect(); continue; }
        }
        if (!breakableruins_1308_instances.has_selection()) goto event_1494_27_end;
        for (ObjectIterator it(breakableruins_1308_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1494_27_end: ;
}
void Frames::event_func_6166()
{
    // event 1495_27
    {
        if (!(group_main_engine_1)) goto event_1495_27_end;
        gimmickdrillplatform_1627_instances.clear_selection();
        for (ObjectIterator it(gimmickdrillplatform_1627_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickdrillplatform_1627_instances.has_selection()) goto event_1495_27_end;
        for (ObjectIterator it(gimmickdrillplatform_1627_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(2, 1);
        }
    }
    event_1495_27_end: ;
}
void Frames::event_func_6167()
{
    // event 1496_27
    {
        if (!(group_main_engine_1)) goto event_1496_27_end;
        gimmickdrillplatform_1627_instances.clear_selection();
        for (ObjectIterator it(gimmickdrillplatform_1627_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (1440))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickdrillplatform_1627_instances.has_selection()) goto event_1496_27_end;
        for (ObjectIterator it(gimmickdrillplatform_1627_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+6, 6));
        redspringup_457_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(gimmickdrillplatform_1627_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_redspringup_457(parent->x + -40, parent->y + -16), parent->layer);
                redspringup_457_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_redspringup_457(parent->x + 8, parent->y + -16), parent->layer);
                redspringup_457_instances.add_back();
            }
        }
        for (ObjectIterator it(gimmickdrillplatform_1627_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1496_27_end: ;
}
void Frames::loop_drillplatform_27()
{
    event_func_6163();
    event_func_6164();
    event_func_6165();
    event_func_6166();
    event_func_6167();
}
void Frames::event_func_6168()
{
    // event 1681_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1681_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) > (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1681_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(13, -90);
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(15, 0);
        }
    }
    event_1681_27_end: ;
}
void Frames::event_func_6169()
{
    // event 1682_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1682_27_end;
        minibossganseki_1614_instances.clear_selection();
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!minibossganseki_1614_instances.has_selection()) goto event_1682_27_end;
        for (ObjectIterator it(minibossganseki_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1682_27_end: ;
}
void Frames::loop_bossganseki_floor_27()
{
    event_func_6168();
    event_func_6169();
}
void Frames::event_func_6170()
{
    // event 1619_27
    {
        if (!(group_main_engine_1)) goto event_1619_27_end;
        enemysentinel_1620_instances.clear_selection();
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemysentinel_1620_instances.has_selection()) goto event_1619_27_end;
        FrameObject * single_instance_1619_27_0; single_instance_1619_27_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysentinel_1620_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1619_27_0 == NULL)
                    single_instance_1619_27_0 = new_obj;
            }
        }
        if (single_instance_1619_27_0 == NULL) {
            single_instance_1619_27_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1619_27_0->destroy();
        }
        ((Active*)((Active*)single_instance_1619_27_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1619_27_0))->force_frame(((Active*)get_single(enemysentinel_1620_instances, default_active_instance))->alterables->values.get(0)*-1+25);
        for (ObjectIterator it(enemysentinel_1620_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1619_27_end: ;
}
void Frames::loop_spawndebris_27()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_6170();
    event_func_5844();
}
void Frames::event_func_6171()
{
    // event 1481_27
    {
        if (!(group_main_engine_1)) goto event_1481_27_end;
        gimmickrisingswingpiece_1530_instances.clear_selection();
        for (ObjectIterator it(gimmickrisingswingpiece_1530_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (loop_risingswing_index))) { it.deselect(); continue; }
        }
        if (!gimmickrisingswingpiece_1530_instances.has_selection()) goto event_1481_27_end;
        if (!((((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(17)) == (((Active*)get_single(gimmickrisingswingpiece_1530_instances, default_active_instance))->alterables->values.get_int(1)))) goto event_1481_27_end;
        for (ObjectIterator it(gimmickrisingswingpiece_1530_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, ((((Active*)get_instance(gimmickrisingswing_1529_instances))->get_x()-((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(8))-((Active*)*it)->alterables->values.get(22)-(((Active*)*it)->alterables->values.get(22)*1.0*4))/MathHelper()/(4+1));
            ((Active*)*it)->set_x((((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(8)+((Active*)*it)->alterables->values.get(18)+((Active*)*it)->alterables->values.get(22))+(((Active*)*it)->alterables->values.get_int(8)*(((Active*)*it)->alterables->values.get(18)+((Active*)*it)->alterables->values.get(22))));
            ((Active*)*it)->alterables->values.set(19, ((((Active*)get_instance(gimmickrisingswing_1529_instances))->get_y()-((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(9))-((Active*)*it)->alterables->values.get(22)-(((Active*)*it)->alterables->values.get(22)*1.0*4))/MathHelper()/(4+1));
            ((Active*)*it)->set_y((((Active*)get_instance(gimmickrisingswing_1529_instances))->alterables->values.get(9)+((Active*)*it)->alterables->values.get(19)+((Active*)*it)->alterables->values.get(22))+(((Active*)*it)->alterables->values.get_int(8)*(((Active*)*it)->alterables->values.get(19)+((Active*)*it)->alterables->values.get(22))));
        }
    }
    event_1481_27_end: ;
}
void Frames::loop_risingswing_27()
{
    event_func_6171();
}
void Frames::event_func_6172()
{
    // event 1901_27
    {
        if (!(group_main_engine_1)) goto event_1901_27_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage2b_ogg_139, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1901_27_end: ;
}
void Frames::loop_play_music_5_27()
{
    event_func_6172();
}
void Frames::loop_wrapper_sound_hurt1_27(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_27(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_27(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_27(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_27(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_27(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_27(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_27(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_27(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_27(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_27(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_27(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_27(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_27(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_27(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_27(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_27(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_27(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_27(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_27(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_27(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_27(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_27(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_27(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_27();
}
void Frames::loop_wrapper_play_music_6_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_27();
}
void Frames::loop_wrapper_sound_go0_27(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_27(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_27();
}
void Frames::loop_wrapper_sound_explode3_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_27(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_27(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_27(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_6173()
{
    // event 1662_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1662_27_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) == (0))) goto event_1662_27_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(17)) == (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto event_1662_27_end;
        playerothers_131_instances.clear_selection();
        for (ObjectIterator it(playerothers_131_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) != (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerothers_131_instances.has_selection()) goto event_1662_27_end;
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
        }
        guilifebasemeter_133_instances.clear_selection();
        for (ObjectIterator it(guilifebasemeter_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 5);
        }
    }
    event_1662_27_end: ;
}
void Frames::col_4_27()
{
    event_func_6173();
}
void Frames::event_func_6174()
{
    // event 1612_27
    {
        if (!(group_main_engine_1)) goto event_1612_27_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1612_27_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1612_27_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_speed(70);
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(1);
        ((Active*)((Active*)col_instance_2))->get_movement()->set_deceleration(0);
        ((Active*)((Active*)col_instance_2))->set_direction(((Active*)col_instance_2)->get_direction()+16);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->force_frame(2);
        ((Active*)((Active*)col_instance_1))->restore_frame();
    }
    event_1612_27_end: ;
}
void Frames::col_17_27()
{
    event_func_6174();
}
void Frames::event_func_6175()
{
    // event 1611_27
    {
        if (!(group_main_engine_1)) goto event_1611_27_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1611_27_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1611_27_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (5))) goto event_1611_27_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
    }
    event_1611_27_end: ;
}
void Frames::col_18_27()
{
    event_func_6175();
}
void Frames::event_func_6176()
{
    // event 1613_27
    {
        if (!(group_main_engine_1)) goto event_1613_27_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1613_27_end;
        FrameObject * single_instance_1613_27_0; single_instance_1613_27_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_347(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1613_27_0 == NULL)
                single_instance_1613_27_0 = new_obj;
        }
        FrameObject * single_instance_1613_27_1; single_instance_1613_27_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1613_27_1 == NULL)
                single_instance_1613_27_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1613_27_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1613_27_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1613_27_0))->move_back();
        FrameObject * single_instance_1613_27_2; single_instance_1613_27_2 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1613_27_2 == NULL)
                single_instance_1613_27_2 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(2);
    }
    event_1613_27_end: ;
}
void Frames::col_24_27()
{
    event_func_6176();
}
void Frames::event_func_6177()
{
    // event 1663_27
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_ganseki_1)) goto event_1663_27_end;
        if (((Active*)col_instance_1)->is_near_border(-50)) goto event_1663_27_end;
        FrameObject * single_instance_1663_27_0; single_instance_1663_27_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_347(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1663_27_0 == NULL)
                single_instance_1663_27_0 = new_obj;
        }
        FrameObject * single_instance_1663_27_1; single_instance_1663_27_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1663_27_1 == NULL)
                single_instance_1663_27_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1663_27_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1663_27_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1663_27_0))->move_back();
        FrameObject * single_instance_1663_27_2; single_instance_1663_27_2 = NULL;
        // select single: true false false
        enemysentinelspike_1553_instances.clear_selection();
        for (ObjectIterator p_it(enemysentinelspike_1553_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1663_27_2 == NULL)
                    single_instance_1663_27_2 = new_obj;
            }
        }
        if (single_instance_1663_27_2 == NULL) {
            single_instance_1663_27_2 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1663_27_2->destroy();
        }
        for (ObjectIterator it(enemysentinelspike_1553_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1663_27_end: ;
}
void Frames::col_25_27()
{
    event_func_6177();
}
void Frames::test_collisions_27()
{
    test_collisions(qualifier_19, enemyiris_1307_instances, 2147483648, 1, (EventFunction)&Frames::col_15_24);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(playercharactersensor_400_instances, enemyrock_674_instances, 1, 1, (EventFunction)&Frames::col_1_16);
    test_collisions(enemylimiter_367_instances, enemyfirespitter_1509_instances, 1, 1, (EventFunction)&Frames::col_3_26);
    test_collisions(playercharactersensor_400_instances, minibossgansekispike2_1617_instances, 2, 1, (EventFunction)&Frames::col_4_27);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions_save(playerreflect_464_instances, enemyfiresprite_1219_instances, 2, 1, (EventFunction)&Frames::col_7_24);
    test_collisions(qualifier_8, objectcrystal_296_instances, 1073741824, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, minibossgansekispike3_1618_instances, 4, 1, (EventFunction)&Frames::col_4_27);
    test_collisions(playercharactersensor_400_instances, enemyspark_1225_instances, 8, 1, (EventFunction)&Frames::col_12_24);
    test_collisions(playercharactersensor_400_instances, enemyfiresprite_1219_instances, 16, 2, (EventFunction)&Frames::col_13_24);
    test_collisions(playerreflect_464_instances, enemyrock_674_instances, 4, 2, (EventFunction)&Frames::col_18_24);
    test_collisions(qualifier_7, enemyrock_674_instances, 67108864, 4, (EventFunction)&Frames::col_0_16);
    test_collisions(shieldearth_331_instances, enemysentinelspike_1553_instances, 1, 1, (EventFunction)&Frames::col_17_27);
    test_collisions(playercharactersensor_400_instances, enemysentinelspike_1553_instances, 32, 2, (EventFunction)&Frames::col_18_27);
    test_collisions(qualifier_7, playerreflect_464_instances, 33554432, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_19, minibossflame_1323_instances, 134217728, 1, (EventFunction)&Frames::col_13_25);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_19, enemysentinelspike_1553_instances, 8388608, 4, (EventFunction)&Frames::col_24_27);
    test_collisions(qualifier_19, minibossgansekicap_1615_instances, 4194304, 1, (EventFunction)&Frames::col_25_27);
    test_collisions(enemylimiter_367_instances, enemyslug_1306_instances, 2, 1, (EventFunction)&Frames::col_26_24);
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
    for (it1 = enemyrock_674_instances.begin(); it1 != enemyrock_674_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_20_16();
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
void Frames::event_func_6178()
{
    // event 2_27
    {
        if (!(group_main_engine_1)) goto event_2_27_end;
        ((Active*)get_instance(gimmickhangingswitch_1380_instances))->set_y(((Active*)get_instance(gimmickhangingidleswitch_1381_instances, default_active_instance))->get_y());
    }
    event_2_27_end: ;
}
void Frames::event_func_6179()
{
    // event 4_27
    {
        if (!(group_main_engine_1)) goto event_4_27_end;
        gimmickhangingidleswitch_1381_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(16)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(gimmickhangingidleswitch_1381_instances, default_active_instance))->alterables->values.get(0)+8))) { it.deselect(); continue; }
        }
        if (!gimmickhangingidleswitch_1381_instances.has_selection()) goto event_4_27_end;
        for (ObjectIterator it(gimmickhangingidleswitch_1381_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+2, ((Active*)*it)->alterables->values.get(0)+8));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+2);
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
        // {(1381, 2): 'gimmickhangingidleswitch_1381_instances'}
    }
    event_4_27_end: ;
}
void Frames::event_func_6180()
{
    // event 6_27
    {
        if (!(group_main_engine_1)) goto event_6_27_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, gimmickrollingplatformcave_1621_instances)) goto event_6_27_end;
        gimmickrollingplatformcave_1621_instances.clear_selection();
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(21);
        }
    }
    event_6_27_end: ;
}
void Frames::event_func_6181()
{
    // event 7_27
    {
        if (!(group_main_engine_1)) goto event_7_27_end;
        playersensorbottombig_414_instances.clear_selection();
        gimmickrollingplatformcave_1621_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, gimmickrollingplatformcave_1621_instances)) goto event_7_27_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_7_27_end;
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(18)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (270))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(21))) { it.deselect(); continue; }
        }
        if (!gimmickrollingplatformcave_1621_instances.has_selection()) goto event_7_27_end;
        for (ObjectIterator it(gimmickrollingplatformcave_1621_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 1);
            ((Active*)*it)->alterables->flags.enable(21);
        }
    }
    event_7_27_end: ;
}
