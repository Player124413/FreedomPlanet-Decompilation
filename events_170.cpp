#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_13387()
{
    // event 1828_60
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_miniboss_chopper_1)) goto event_1828_60_end;
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, get_max(frame_left()-300, get_min(((Active*)*it)->alterables->values.get(4), frame_right()+300)));
        }
    }
    event_1828_60_end: ;
}
void Frames::event_func_13388()
{
    // event 1836_60
    {
        if (!(group_main_engine_1)) goto event_1836_60_end;
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossmissile_2148_instances.has_selection()) goto event_1836_60_end;
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(0);
        }
        {
            SavedSelection extra_bossmissile_2148_instances(bossmissile_2148_instances);
            for (SavedIterator it(extra_bossmissile_2148_instances); !it.end(); ++it) {
                foreach_instance_m = ((Active*)*it);
                foreach_m_36();
            }
        }
    }
    event_1836_60_end: ;
}
void Frames::event_func_13389()
{
    // event 2047_60
    {
        if (!(group_main_engine_1)) goto event_2047_60_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (1130))) goto event_2047_60_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) != (4))) goto event_2047_60_end;
        if (once_condition_2047_60) goto event_2047_60_end;
        once_condition_2047_60 = true;
        levelbackgroundplane2_901_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelbackgroundplane2_2359(-100, 0), 0);
            levelbackgroundplane2_901_instances.add_back();
        }
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-320);
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+280);
            ((Active*)*it)->set_direction(4);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, -5);
            ((Active*)*it)->alterables->values.set(3, frame_left()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, frame_top()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(5, 4);
        }
    }
    event_2047_60_end: ;
}
void Frames::event_func_13390()
{
    // event 2052_60
    {
        if (!(group_pause_1)) goto event_2052_60_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2052_60_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2052_60_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2052_60_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2052_60_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->stop_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->stop_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle2_350_instances.clear_selection();
        for (ObjectIterator it(sparkle2_350_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle3_351_instances.clear_selection();
        for (ObjectIterator it(sparkle3_351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle4_352_instances.clear_selection();
        for (ObjectIterator it(sparkle4_352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle5_353_instances.clear_selection();
        for (ObjectIterator it(sparkle5_353_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_487_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_487_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        leveltrolleyplatform2_1943_instances.clear_selection();
        gimmickbreakoutplatform_3162_instances.clear_selection();
        levelferriswheel3_1891_instances.clear_selection();
        levelfloatingplatform2_1511_instances.clear_selection();
        gimmickbowarrowplatform_3095_instances.clear_selection();
        levelmovingplatform3_1001_instances.clear_selection();
        levelhandcar_1539_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        levelmovingplatform01_1528_instances.clear_selection();
        gimmickdragontunnel1_1969_instances.clear_selection();
        levelcrankferris_3444_instances.clear_selection();
        bosstbplatform_3003_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        gimmickdownhillplatform_3567_instances.clear_selection();
        levelmovingplatform1_2090_instances.clear_selection();
        levelfloatingplatform_1156_instances.clear_selection();
        gimmickrisingswing_1529_instances.clear_selection();
        shipplatform3_2220_instances.clear_selection();
        leveltrolleyplatform_1942_instances.clear_selection();
        levelpistonplatform1_2842_instances.clear_selection();
        levelfloatingplatform_540_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelferriswheel1_1889_instances.clear_selection();
        bgplatform1_3443_instances.clear_selection();
        levelfireplatform1_2771_instances.clear_selection();
        escalatorleft_2076_instances.clear_selection();
        gimmickswingplatform_785_instances.clear_selection();
        planeplatform_2163_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        gimmickrollingplatformcave_1621_instances.clear_selection();
        minibossgolempiece2_1373_instances.clear_selection();
        levellagoonplatform1_3092_instances.clear_selection();
        gimmickcrankplatformtop2_2927_instances.clear_selection();
        levelsbplatform1_2221_instances.clear_selection();
        shipplatform1_2218_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        levelwaterplatform_2079_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        levelferriswheel4_1892_instances.clear_selection();
        gimmickrollingplatform_1295_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickflyingleafplatformmask_2587_instances.clear_selection();
        levelglacierplatform2_3407_instances.clear_selection();
        levelaxelplatform3_861_instances.clear_selection();
        minibossgolempiece1_1374_instances.clear_selection();
        airventplatform_2793_instances.clear_selection();
        levelspinplatform_2843_instances.clear_selection();
        escalatorright_2091_instances.clear_selection();
        goldplatform3_1861_instances.clear_selection();
        levelcreekplatform_2549_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2219_instances.clear_selection();
        active_3087_instances.clear_selection();
        gimmickleafplatform2_2485_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelaxelplatform1_670_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        levelferriswheel2_1890_instances.clear_selection();
        levelmovingplatform1_3980_instances.clear_selection();
        levelfdpushplatform_3679_instances.clear_selection();
        crystalplatform_2442_instances.clear_selection();
        gimmickdragontunnelmask2_1905_instances.clear_selection();
        aquabrickplatform_761_instances.clear_selection();
        goldplatform1_1859_instances.clear_selection();
        levelaxelplatform2_671_instances.clear_selection();
        spinninglogmask_1126_instances.clear_selection();
        fdlasertunnelplatform_3868_instances.clear_selection();
        gimmickleafplatform1_2484_instances.clear_selection();
        fdplatform_3682_instances.clear_selection();
        levelmovingplatform2_987_instances.clear_selection();
        levelfloatingplatform3_1536_instances.clear_selection();
        gimmickcrankplatformtop1_2926_instances.clear_selection();
        waterfalllog_1137_instances.clear_selection();
        levellagoonplatform2_3105_instances.clear_selection();
        levelrmplatform_1630_instances.clear_selection();
        gimmickdragontunnelmask1_1904_instances.clear_selection();
        minibossbonegolempiece5_1703_instances.clear_selection();
        levelsbplatform3_2322_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_684_instances.clear_selection();
        levelglacierplatform1_3376_instances.clear_selection();
        goldplatform2_1860_instances.clear_selection();
        levelvalleyplatform1_986_instances.clear_selection();
        carouselplatform_2140_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        leveljccollapsingplatformpiece_2552_instances.clear_selection();
        levelthcollapsingplatformpiece_3290_instances.clear_selection();
        customtile18_3956_instances.clear_selection();
        corkscrewdoor_3677_instances.clear_selection();
        pushableblock4_2394_instances.clear_selection();
        gimmickmovingpillar3_1533_instances.clear_selection();
        customtile22_3960_instances.clear_selection();
        sbloop6_2350_instances.clear_selection();
        gimmickaxletunnel_1386_instances.clear_selection();
        playerblocker_2881_instances.clear_selection();
        layer0loop6_2094_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        gimmickconveyorbeltright3_2945_instances.clear_selection();
        levelfireplatform2_2864_instances.clear_selection();
        tbpipeloop3_2932_instances.clear_selection();
        customtile21_3959_instances.clear_selection();
        switchdoor_752_instances.clear_selection();
        fdlooplayer15_3789_instances.clear_selection();
        levellayer115_1209_instances.clear_selection();
        collapsingsegment2_4055_instances.clear_selection();
        gimmickelevator_2145_instances.clear_selection();
        levelballtunnel2_2390_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        customtile17_3955_instances.clear_selection();
        levellayer03_1629_instances.clear_selection();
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
        objectspiketrap_3975_instances.clear_selection();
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
        tbpipeloop4_2933_instances.clear_selection();
        customtile14_3952_instances.clear_selection();
        customtile4_3942_instances.clear_selection();
        largecolumn2_1986_instances.clear_selection();
        collapsingsegment1_4053_instances.clear_selection();
        tbpipeloop7_2931_instances.clear_selection();
        keyboard_2065_instances.clear_selection();
        bosshatchdoor_3442_instances.clear_selection();
        floorcandle2_4259_instances.clear_selection();
        hazardspikesleft_577_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        sbloop1_2334_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        enemymagnetizercrate_2426_instances.clear_selection();
        fdlooplayer14_3786_instances.clear_selection();
        gimmickelevator2_1522_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        pllayer11_3082_instances.clear_selection();
        bgloop3_3457_instances.clear_selection();
        levelcrystalspike_2373_instances.clear_selection();
        pushableblock3_1518_instances.clear_selection();
        switchdoor2_771_instances.clear_selection();
        objectexplosiveblock_2833_instances.clear_selection();
        layer1loop2_1868_instances.clear_selection();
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
        monitorearthshield_343_instances.clear_selection();
        layer0loop5_2071_instances.clear_selection();
        leveljccollapsingplatform_2569_instances.clear_selection();
        sbloop3_2336_instances.clear_selection();
        gimmicksnowspiremask_3372_instances.clear_selection();
        active4_2398_instances.clear_selection();
        levellayer1loop01_1358_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        enemybullfragmask_2544_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        customtile12_3950_instances.clear_selection();
        customtile6_3944_instances.clear_selection();
        rmalternatepath_1544_instances.clear_selection();
        fdlooplayer05_3788_instances.clear_selection();
        levelscrollingplatform2_2788_instances.clear_selection();
        jcslidingplatform_2539_instances.clear_selection();
        gimmicklanternbridge5_1855_instances.clear_selection();
        ramp2_1980_instances.clear_selection();
        levelballtunnel3_2391_instances.clear_selection();
        levelicebarrier_2581_instances.clear_selection();
        customtile11_3949_instances.clear_selection();
        hazardspikesdown_576_instances.clear_selection();
        levellayer016_1114_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        collapsingplatform_762_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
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
        levellayer1loop03_1210_instances.clear_selection();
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
        monitorwatershield_344_instances.clear_selection();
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
        monitorwoodshield_342_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
        gimmickmovingpillar1_1531_instances.clear_selection();
        gimmickrelicflippanel_1364_instances.clear_selection();
        customtile23_3961_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levellayer1loop03_825_instances.clear_selection();
        levelsbmovingblock1_2435_instances.clear_selection();
        minibosstrapdoor_2847_instances.clear_selection();
        customtile1_3939_instances.clear_selection();
        scrollingfloor2_3580_instances.clear_selection();
        customtile20_3958_instances.clear_selection();
        layer0loop2_1867_instances.clear_selection();
        objecttransporter_3484_instances.clear_selection();
        breakableaquabrick2_830_instances.clear_selection();
        lockeddoorbarrier_2792_instances.clear_selection();
        tbpipeloop6_2934_instances.clear_selection();
        fdlooplayer01_3783_instances.clear_selection();
        tbpipeloop11_2975_instances.clear_selection();
        customtile26_3964_instances.clear_selection();
        jcloop4_2571_instances.clear_selection();
        gimmickconveyorbeltright_2943_instances.clear_selection();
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
        breakablewall_1872_instances.clear_selection();
        gimmicklanternbridge4_1854_instances.clear_selection();
        customtile13_3951_instances.clear_selection();
        gimmickchainwallup_2416_instances.clear_selection();
        levellayer015_1385_instances.clear_selection();
        objectvanishingblock_3159_instances.clear_selection();
        levelcrusher2_850_instances.clear_selection();
        sbloop4_2349_instances.clear_selection();
        levelcrusher1_789_instances.clear_selection();
        gimmickrotatingpipe_818_instances.clear_selection();
        levellayer001_1361_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        pressuredoor3_3613_instances.clear_selection();
        airlock1_3593_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        pushableblock2_1136_instances.clear_selection();
        slimeraft_860_instances.clear_selection();
        customtile5_3943_instances.clear_selection();
        customtile7_3945_instances.clear_selection();
        objectteleblockmask_3371_instances.clear_selection();
        active2_2396_instances.clear_selection();
        levellayer0loop04_1115_instances.clear_selection();
        tbpipeloop1_2928_instances.clear_selection();
        objectswitchblock2_3465_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        lockedlabdoorbarrier_3681_instances.clear_selection();
        gimmicklanternbridge3_1853_instances.clear_selection();
        gimmicklanternbridge8_1858_instances.clear_selection();
        layer1loop_1869_instances.clear_selection();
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
        monitorcrystals_341_instances.clear_selection();
        gimmickverticalhalfpipe6_1948_instances.clear_selection();
        customtile10_3948_instances.clear_selection();
        levellayer002_1384_instances.clear_selection();
        customtile2_3940_instances.clear_selection();
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        gimmicklanternbridge2_1852_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        gimmickconveyorbeltright2_2944_instances.clear_selection();
        gimmickmovingfloor2_1378_instances.clear_selection();
        monitorkeystone_579_instances.clear_selection();
        gimmickmovingfloor1_1377_instances.clear_selection();
        levellayer117_1611_instances.clear_selection();
        gimmickwaterturbine_2976_instances.clear_selection();
        gimmickmovingfloor3_1379_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        generaledge03_4037_instances.clear_selection();
        generaledge02_4036_instances.clear_selection();
        generaledge01_4035_instances.clear_selection();
        generaledge04_4038_instances.clear_selection();
        generaledge05_4039_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(crystal_473_instances))->set_visible(true);
        effectsdust01_349_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_349_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->stop(false);
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(brevonmechbackground_2638_instances))->stop_animation();
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectplasmaburst_3172_instances.clear_selection();
        for (ObjectIterator it(effectplasmaburst_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyrock_674_instances.clear_selection();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->advance_movement(+1);
        }
        enemyextractorbase_1300_instances.clear_selection();
        for (ObjectIterator it(enemyextractorbase_1300_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright1_1169_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectember_1086_instances.clear_selection();
        for (ObjectIterator it(effectember_1086_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickbgbar_3390_instances.clear_selection();
        for (ObjectIterator it(gimmickbgbar_3390_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bosschoppertailblade_2342_instances))->stop_animation();
        ((Active*)get_instance(bosschoppertailblade2_2339_instances))->stop_animation();
        ((Active*)get_instance(bosschopperblade_2343_instances))->stop_animation();
        minibosstredddebris_1138_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1138_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft3_1174_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft2_1173_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1173_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft5_1172_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1172_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft4_1171_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1171_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddleft6_1170_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1170_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright3_1167_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright5_1166_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1166_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright6_1165_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1165_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright4_1164_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1164_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright2_1163_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1163_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2052_60_end: ;
}
void Frames::event_func_13391()
{
    // event 2053_60
    bool or_result_2053_60 = false;
    bool or_temp_result_2053_60_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2053_60_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2053_60_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2053_60_0_end;
        or_result_2053_60 = true;
        or_temp_result_2053_60_0 = true;
    }
    or_event_2053_60_0_end: ;
    // event 2053_60
    bool or_temp_result_2053_60_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2053_60_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2053_60_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2053_60_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2053_60_1_end;
        or_result_2053_60 = true;
        or_temp_result_2053_60_1 = true;
        or_event_2053_60_1_end: ;
        if (!or_result_2053_60) goto or_final_or_event_2053_60_1_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 2);
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle2_350_instances.clear_selection();
        for (ObjectIterator it(sparkle2_350_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle3_351_instances.clear_selection();
        for (ObjectIterator it(sparkle3_351_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle4_352_instances.clear_selection();
        for (ObjectIterator it(sparkle4_352_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle5_353_instances.clear_selection();
        for (ObjectIterator it(sparkle5_353_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ringsparkle_147_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_147_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsspringbeam_487_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_487_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        leveljccollapsingplatformpiece_2552_instances.clear_selection();
        levelthcollapsingplatformpiece_3290_instances.clear_selection();
        customtile18_3956_instances.clear_selection();
        corkscrewdoor_3677_instances.clear_selection();
        pushableblock4_2394_instances.clear_selection();
        gimmickmovingpillar3_1533_instances.clear_selection();
        customtile22_3960_instances.clear_selection();
        sbloop6_2350_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        playerblocker_2881_instances.clear_selection();
        layer0loop6_2094_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        gimmickconveyorbeltright3_2945_instances.clear_selection();
        levelfireplatform2_2864_instances.clear_selection();
        tbpipeloop3_2932_instances.clear_selection();
        customtile21_3959_instances.clear_selection();
        switchdoor_752_instances.clear_selection();
        fdlooplayer15_3789_instances.clear_selection();
        levellayer115_1209_instances.clear_selection();
        collapsingsegment2_4055_instances.clear_selection();
        gimmickelevator_2145_instances.clear_selection();
        levelballtunnel2_2390_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        customtile17_3955_instances.clear_selection();
        levellayer03_1629_instances.clear_selection();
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
        tbpipeloop4_2933_instances.clear_selection();
        customtile14_3952_instances.clear_selection();
        customtile4_3942_instances.clear_selection();
        largecolumn2_1986_instances.clear_selection();
        gimmickaxletunnel_1386_instances.clear_selection();
        tbpipeloop7_2931_instances.clear_selection();
        keyboard_2065_instances.clear_selection();
        bosshatchdoor_3442_instances.clear_selection();
        floorcandle2_4259_instances.clear_selection();
        hazardspikesleft_577_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        sbloop1_2334_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        enemymagnetizercrate_2426_instances.clear_selection();
        fdlooplayer14_3786_instances.clear_selection();
        gimmickelevator2_1522_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        pllayer11_3082_instances.clear_selection();
        bgloop3_3457_instances.clear_selection();
        levelcrystalspike_2373_instances.clear_selection();
        pushableblock3_1518_instances.clear_selection();
        switchdoor2_771_instances.clear_selection();
        objectexplosiveblock_2833_instances.clear_selection();
        layer1loop2_1868_instances.clear_selection();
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
        monitorearthshield_343_instances.clear_selection();
        layer0loop5_2071_instances.clear_selection();
        leveljccollapsingplatform_2569_instances.clear_selection();
        sbloop3_2336_instances.clear_selection();
        gimmicksnowspiremask_3372_instances.clear_selection();
        active4_2398_instances.clear_selection();
        levellayer1loop01_1358_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        enemybullfragmask_2544_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        customtile12_3950_instances.clear_selection();
        customtile6_3944_instances.clear_selection();
        rmalternatepath_1544_instances.clear_selection();
        fdlooplayer05_3788_instances.clear_selection();
        objectspiketrap_3975_instances.clear_selection();
        levelscrollingplatform2_2788_instances.clear_selection();
        jcslidingplatform_2539_instances.clear_selection();
        gimmicklanternbridge5_1855_instances.clear_selection();
        ramp2_1980_instances.clear_selection();
        levelballtunnel3_2391_instances.clear_selection();
        levelicebarrier_2581_instances.clear_selection();
        customtile11_3949_instances.clear_selection();
        hazardspikesdown_576_instances.clear_selection();
        levellayer016_1114_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        collapsingplatform_762_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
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
        monitorwatershield_344_instances.clear_selection();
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
        monitorwoodshield_342_instances.clear_selection();
        monitorbomb_580_instances.clear_selection();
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
        lockeddoorbarrier_2792_instances.clear_selection();
        tbpipeloop6_2934_instances.clear_selection();
        fdlooplayer01_3783_instances.clear_selection();
        tbpipeloop11_2975_instances.clear_selection();
        customtile26_3964_instances.clear_selection();
        jcloop4_2571_instances.clear_selection();
        gimmickconveyorbeltright_2943_instances.clear_selection();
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
        objectvanishingblock_3159_instances.clear_selection();
        levelcrusher2_850_instances.clear_selection();
        sbloop4_2349_instances.clear_selection();
        levelcrusher1_789_instances.clear_selection();
        gimmickrotatingpipe_818_instances.clear_selection();
        levellayer001_1361_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        pressuredoor3_3613_instances.clear_selection();
        airlock1_3593_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        pushableblock2_1136_instances.clear_selection();
        slimeraft_860_instances.clear_selection();
        customtile5_3943_instances.clear_selection();
        customtile7_3945_instances.clear_selection();
        objectteleblockmask_3371_instances.clear_selection();
        active2_2396_instances.clear_selection();
        levellayer0loop04_1115_instances.clear_selection();
        tbpipeloop1_2928_instances.clear_selection();
        objectswitchblock2_3465_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        lockedlabdoorbarrier_3681_instances.clear_selection();
        gimmicklanternbridge3_1853_instances.clear_selection();
        gimmicklanternbridge8_1858_instances.clear_selection();
        layer1loop_1869_instances.clear_selection();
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
        monitorcrystals_341_instances.clear_selection();
        gimmickverticalhalfpipe6_1948_instances.clear_selection();
        customtile10_3948_instances.clear_selection();
        levellayer002_1384_instances.clear_selection();
        customtile2_3940_instances.clear_selection();
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        gimmicklanternbridge2_1852_instances.clear_selection();
        customtile20_3958_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        gimmickconveyorbeltright2_2944_instances.clear_selection();
        gimmickmovingfloor2_1378_instances.clear_selection();
        monitorkeystone_579_instances.clear_selection();
        gimmickmovingfloor1_1377_instances.clear_selection();
        levellayer117_1611_instances.clear_selection();
        gimmickwaterturbine_2976_instances.clear_selection();
        gimmickmovingfloor3_1379_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        leveltrolleyplatform2_1943_instances.clear_selection();
        gimmickbreakoutplatform_3162_instances.clear_selection();
        levelferriswheel3_1891_instances.clear_selection();
        levelfloatingplatform2_1511_instances.clear_selection();
        gimmickbowarrowplatform_3095_instances.clear_selection();
        levelmovingplatform3_1001_instances.clear_selection();
        levelhandcar_1539_instances.clear_selection();
        gimmickdragontunnelmask1_1904_instances.clear_selection();
        levelmovingplatform01_1528_instances.clear_selection();
        gimmickdragontunnel1_1969_instances.clear_selection();
        levelcrankferris_3444_instances.clear_selection();
        bosstbplatform_3003_instances.clear_selection();
        gimmickdownhillplatform_3567_instances.clear_selection();
        levelmovingplatform1_2090_instances.clear_selection();
        levelfloatingplatform_1156_instances.clear_selection();
        gimmickrisingswing_1529_instances.clear_selection();
        shipplatform3_2220_instances.clear_selection();
        leveltrolleyplatform_1942_instances.clear_selection();
        levelpistonplatform1_2842_instances.clear_selection();
        gimmickrollingplatform_1295_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelferriswheel1_1889_instances.clear_selection();
        bgplatform1_3443_instances.clear_selection();
        levelfireplatform1_2771_instances.clear_selection();
        escalatorleft_2076_instances.clear_selection();
        gimmickswingplatform_785_instances.clear_selection();
        planeplatform_2163_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        gimmickrollingplatformcave_1621_instances.clear_selection();
        minibossgolempiece2_1373_instances.clear_selection();
        levellagoonplatform1_3092_instances.clear_selection();
        gimmickcrankplatformtop2_2927_instances.clear_selection();
        levelsbplatform1_2221_instances.clear_selection();
        shipplatform1_2218_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        levelwaterplatform_2079_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        levelferriswheel4_1892_instances.clear_selection();
        levelfloatingplatform_540_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickflyingleafplatformmask_2587_instances.clear_selection();
        levelglacierplatform2_3407_instances.clear_selection();
        levelaxelplatform3_861_instances.clear_selection();
        minibossgolempiece1_1374_instances.clear_selection();
        airventplatform_2793_instances.clear_selection();
        levelspinplatform_2843_instances.clear_selection();
        escalatorright_2091_instances.clear_selection();
        goldplatform3_1861_instances.clear_selection();
        levelcreekplatform_2549_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2219_instances.clear_selection();
        active_3087_instances.clear_selection();
        gimmickleafplatform2_2485_instances.clear_selection();
        levellagoonplatform2_3105_instances.clear_selection();
        levelaxelplatform1_670_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        levelferriswheel2_1890_instances.clear_selection();
        levelmovingplatform1_3980_instances.clear_selection();
        levelfdpushplatform_3679_instances.clear_selection();
        crystalplatform_2442_instances.clear_selection();
        gimmickdragontunnelmask2_1905_instances.clear_selection();
        aquabrickplatform_761_instances.clear_selection();
        goldplatform1_1859_instances.clear_selection();
        levelaxelplatform2_671_instances.clear_selection();
        spinninglogmask_1126_instances.clear_selection();
        fdlasertunnelplatform_3868_instances.clear_selection();
        fdplatform_3682_instances.clear_selection();
        levelmovingplatform2_987_instances.clear_selection();
        levelfloatingplatform3_1536_instances.clear_selection();
        gimmickcrankplatformtop1_2926_instances.clear_selection();
        waterfalllog_1137_instances.clear_selection();
        levelrmplatform_1630_instances.clear_selection();
        gimmickleafplatform1_2484_instances.clear_selection();
        minibossbonegolempiece5_1703_instances.clear_selection();
        levelsbplatform3_2322_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_684_instances.clear_selection();
        levelglacierplatform1_3376_instances.clear_selection();
        goldplatform2_1860_instances.clear_selection();
        levelvalleyplatform1_986_instances.clear_selection();
        carouselplatform_2140_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        generaledge03_4037_instances.clear_selection();
        generaledge02_4036_instances.clear_selection();
        generaledge01_4035_instances.clear_selection();
        generaledge04_4038_instances.clear_selection();
        generaledge05_4039_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(crystal_473_instances))->set_visible(false);
        effectsdust01_349_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_349_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectjumppad_547_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_547_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->start();
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        monitorbroken_347_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_347_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(brevonmechbackground_2638_instances))->start_animation();
        brevonmechlaser_3379_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_3379_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectplasmaburst_3172_instances.clear_selection();
        for (ObjectIterator it(effectplasmaburst_3172_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectbrevonmechwarning_3380_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_3380_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyrock_674_instances.clear_selection();
        for (ObjectIterator it(enemyrock_674_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->advance_movement(-1);
        }
        enemyextractorbase_1300_instances.clear_selection();
        for (ObjectIterator it(enemyextractorbase_1300_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemymeteorrollerflame_2545_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2545_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1189_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1189_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright1_1169_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickfireball_1220_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectember_1086_instances.clear_selection();
        for (ObjectIterator it(effectember_1086_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmicksnakedrill_3336_instances.clear_selection();
        for (ObjectIterator it(gimmicksnakedrill_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        gimmickbgbar_3390_instances.clear_selection();
        for (ObjectIterator it(gimmickbgbar_3390_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(gimmickfireball_1220_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        bossmissile_2148_instances.clear_selection();
        for (ObjectIterator it(bossmissile_2148_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bosschoppertailblade2_2339_instances))->start_animation();
        ((Active*)get_instance(bosschoppertailblade_2342_instances))->start_animation();
        ((Active*)get_instance(bosschopperblade_2343_instances))->start_animation();
        minibosstredddebris_1138_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1138_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft3_1174_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft3_1174_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft2_1173_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft2_1173_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft5_1172_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft5_1172_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft4_1171_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft4_1171_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddleft6_1170_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft6_1170_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(minibosstredd_1168_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright3_1167_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright3_1167_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright5_1166_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright5_1166_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright6_1165_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright6_1165_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright4_1164_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright4_1164_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright2_1163_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright2_1163_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2053_60_1_end: ;
}
void Frames::handle_frame_61_events()
{
    test_collisions_60();
    event_func_1769();
    event_func_1802();
    event_func_1819();
    event_func_1856();
    event_func_1947();
    event_func_1948();
    event_func_1949();
    event_func_1957();
    event_func_1987();
    event_func_1988();
    event_func_1989();
    event_func_2081();
    event_func_2254();
    event_func_2294();
    event_func_2395();
    event_func_2399();
    event_func_4041();
    event_func_5506();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_13330();
    event_func_13331();
    event_func_13332();
    event_func_13333();
    event_func_13334();
    event_func_13335();
    event_func_13336();
    event_func_1471();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_1472();
    event_func_1473();
    event_func_1474();
    event_func_1475();
    event_func_1476();
    event_func_1477();
    event_func_1478();
    event_func_1479();
    event_func_1480();
    event_func_1481();
    event_func_1482();
    event_func_1483();
    event_func_1484();
    event_func_1485();
    event_func_1486();
    event_func_1487();
    event_func_1488();
    event_func_1489();
    event_func_1490();
    event_func_2864();
    event_func_2865();
    event_func_2866();
    event_func_1494();
    event_func_1495();
    event_func_1496();
    event_func_1497();
    event_func_1498();
    event_func_1499();
    event_func_1500();
    event_func_1501();
    event_func_1502();
    event_func_1503();
    event_func_1504();
    event_func_1505();
    event_func_1506();
    if (!group_main_engine_global_methods_player_player_movement_1) goto group_main_engine_global_methods_player_player_movement_1_end;
    if (!group_main_engine_global_methods_player_player_movement_initial_movement_1) goto group_main_engine_global_methods_player_player_movement_initial_movement_1_end;
    event_func_1507();
    group_main_engine_global_methods_player_player_movement_initial_movement_1_end: ;
    event_func_1508();
    event_func_1509();
    event_func_1510();
    event_func_1511();
    event_func_1512();
    event_func_1513();
    event_func_1514();
    event_func_1515();
    event_func_1516();
    event_func_1517();
    event_func_1518();
    event_func_1519();
    event_func_1520();
    event_func_1521();
    event_func_1522();
    event_func_1523();
    event_func_1524();
    event_func_1525();
    event_func_1526();
    event_func_1527();
    event_func_1528();
    event_func_1529();
    event_func_1530();
    event_func_1531();
    event_func_1532();
    event_func_1533();
    event_func_1534();
    event_func_1535();
    event_func_1536();
    event_func_1537();
    event_func_1538();
    event_func_1539();
    event_func_1540();
    event_func_1541();
    event_func_1542();
    event_func_1543();
    event_func_1544();
    event_func_1545();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_3857();
    event_func_1547();
    event_func_1548();
    event_func_1549();
    event_func_1550();
    event_func_1551();
    event_func_1552();
    if (!group_main_engine_global_methods_player_player_control_control_1) goto group_main_engine_global_methods_player_player_control_control_1_end;
    event_func_1553();
    event_func_1554();
    event_func_1555();
    event_func_1556();
    event_func_1557();
    event_func_1558();
    event_func_1559();
    event_func_1560();
    event_func_1561();
    event_func_1562();
    event_func_1563();
    event_func_1564();
    event_func_1565();
    event_func_1566();
    event_func_1567();
    event_func_1568();
    event_func_1569();
    event_func_1570();
    event_func_1571();
    event_func_1572();
    event_func_1573();
    event_func_1574();
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_1584();
    event_func_1585();
    event_func_1586();
    event_func_1587();
    group_main_engine_global_methods_player_player_control_control_1_end: ;
    event_func_1588();
    event_func_1589();
    event_func_1590();
    event_func_1591();
    event_func_2875();
    event_func_1593();
    event_func_1594();
    event_func_1595();
    event_func_1596();
    event_func_1597();
    event_func_1598();
    event_func_1599();
    event_func_1600();
    event_func_1601();
    event_func_1602();
    event_func_1603();
    event_func_1604();
    event_func_1605();
    event_func_1606();
    event_func_1607();
    event_func_1608();
    event_func_1609();
    event_func_1610();
    event_func_1611();
    if (!group_main_engine_global_methods_player_player_control_actions_charge_attack_1) goto group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end;
    event_func_1612();
    event_func_1613();
    event_func_1614();
    event_func_1615();
    event_func_1616();
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end: ;
    event_func_1617();
    event_func_1618();
    event_func_1619();
    event_func_1620();
    event_func_1621();
    event_func_1622();
    event_func_1623();
    event_func_1624();
    event_func_1625();
    event_func_1626();
    event_func_1627();
    event_func_1628();
    event_func_1629();
    event_func_1630();
    event_func_1631();
    event_func_1632();
    event_func_1633();
    event_func_1634();
    event_func_1635();
    event_func_1636();
    event_func_1637();
    event_func_1638();
    event_func_1639();
    event_func_1640();
    event_func_1641();
    event_func_1642();
    event_func_1643();
    event_func_1644();
    event_func_1645();
    event_func_1646();
    event_func_1647();
    event_func_1648();
    event_func_1649();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_1654();
    event_func_1655();
    event_func_1656();
    event_func_1657();
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end;
    event_func_1658();
    event_func_1659();
    event_func_1660();
    event_func_1661();
    event_func_1662();
    event_func_1663();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_1670();
    event_func_1671();
    event_func_1672();
    event_func_1673();
    event_func_1674();
    event_func_1675();
    event_func_1676();
    event_func_1677();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_1687();
    event_func_1688();
    event_func_1689();
    event_func_1690();
    event_func_1691();
    event_func_1692();
    event_func_1693();
    event_func_1694();
    event_func_1695();
    event_func_1696();
    event_func_1697();
    event_func_1698();
    event_func_1699();
    event_func_1700();
    event_func_1701();
    event_func_1702();
    event_func_1703();
    event_func_1704();
    event_func_1705();
    event_func_1706();
    event_func_1707();
    event_func_1708();
    event_func_1709();
    event_func_1710();
    event_func_1711();
    event_func_1712();
    event_func_1713();
    event_func_1714();
    event_func_1715();
    event_func_1716();
    event_func_1717();
    event_func_1718();
    event_func_1719();
    event_func_1720();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end;
    event_func_1721();
    event_func_1722();
    event_func_1723();
    event_func_1724();
    event_func_1725();
    event_func_1726();
    event_func_1727();
    event_func_1728();
    event_func_1729();
    event_func_1730();
    event_func_1731();
    event_func_1732();
    event_func_1733();
    event_func_1734();
    event_func_1735();
    event_func_1736();
    event_func_1737();
    event_func_1738();
    event_func_1739();
    event_func_1740();
    event_func_1741();
    event_func_1742();
    event_func_1743();
    event_func_1744();
    event_func_1745();
    event_func_1746();
    event_func_1747();
    event_func_1748();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end;
    event_func_1749();
    event_func_1750();
    event_func_1751();
    event_func_1752();
    event_func_1753();
    event_func_1754();
    event_func_1755();
    event_func_1756();
    event_func_1757();
    event_func_1758();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    event_func_1764();
    event_func_1765();
    event_func_1766();
    event_func_1767();
    event_func_1768();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
    event_func_1774();
    event_func_1775();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end;
    event_func_1776();
    event_func_1777();
    event_func_1778();
    event_func_1779();
    event_func_1780();
    event_func_1781();
    event_func_1782();
    event_func_1783();
    event_func_1784();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end;
    event_func_1785();
    event_func_1786();
    event_func_1787();
    event_func_1788();
    event_func_1789();
    event_func_1790();
    event_func_1791();
    event_func_1792();
    event_func_1793();
    event_func_1794();
    event_func_1795();
    event_func_1796();
    event_func_1797();
    event_func_1798();
    event_func_1799();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_1800();
    event_func_1801();
    event_func_1803();
    event_func_1804();
    event_func_1805();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end;
    event_func_1806();
    event_func_1807();
    event_func_1808();
    event_func_1809();
    event_func_1810();
    event_func_1811();
    event_func_1812();
    event_func_1813();
    event_func_1814();
    event_func_1815();
    event_func_1816();
    event_func_1817();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_1818();
    event_func_1820();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1821();
    event_func_1822();
    event_func_1823();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1824();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_1825();
    event_func_1826();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1827();
    event_func_1828();
    event_func_1829();
    event_func_1830();
    event_func_1831();
    event_func_1832();
    event_func_1833();
    event_func_1834();
    event_func_1835();
    event_func_1836();
    event_func_1837();
    event_func_1838();
    event_func_1839();
    event_func_1840();
    event_func_1841();
    event_func_1842();
    event_func_1843();
    event_func_1844();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end;
    event_func_1845();
    event_func_1846();
    event_func_1847();
    event_func_1848();
    event_func_3858();
    event_func_3859();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end;
    event_func_1851();
    event_func_1852();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end;
    event_func_1853();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end;
    event_func_1854();
    event_func_1855();
    event_func_1857();
    event_func_1858();
    event_func_1859();
    event_func_1860();
    event_func_1861();
    event_func_1862();
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_1869();
    event_func_1870();
    event_func_1871();
    event_func_1872();
    event_func_1873();
    event_func_1874();
    event_func_1875();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1876();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1877();
    event_func_3865();
    event_func_1879();
    event_func_1880();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_13337();
    event_func_1886();
    event_func_1887();
    event_func_1888();
    event_func_1889();
    event_func_1890();
    event_func_1891();
    event_func_1892();
    event_func_1893();
    event_func_1894();
    event_func_1895();
    event_func_1896();
    event_func_1897();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_1898();
    event_func_2917();
    event_func_1900();
    event_func_13338();
    event_func_1902();
    event_func_1903();
    event_func_1904();
    event_func_1905();
    event_func_1906();
    event_func_1907();
    event_func_1908();
    event_func_1909();
    event_func_1910();
    event_func_1911();
    event_func_1912();
    event_func_1913();
    event_func_1914();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_1915();
    event_func_1916();
    event_func_1917();
    event_func_1918();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    event_func_1925();
    event_func_1926();
    event_func_1927();
    event_func_1928();
    event_func_1929();
    event_func_1930();
    event_func_1931();
    event_func_1932();
    event_func_1933();
    event_func_1934();
    event_func_1935();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_1936();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_1940();
    event_func_1941();
    event_func_1942();
    event_func_1943();
    event_func_1944();
    event_func_1945();
    event_func_1946();
    event_func_1950();
    event_func_1951();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_1952();
    event_func_1953();
    event_func_1954();
    event_func_1955();
    event_func_1956();
    event_func_1958();
    event_func_1959();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_1960();
    event_func_1961();
    event_func_1962();
    event_func_1963();
    event_func_1964();
    event_func_1965();
    event_func_1966();
    event_func_1967();
    event_func_1968();
    event_func_1969();
    event_func_1970();
    event_func_1971();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end: ;
    event_func_1972();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end;
    event_func_1973();
    event_func_1974();
    event_func_1975();
    event_func_1976();
    event_func_1977();
    event_func_1978();
    event_func_1979();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end;
    event_func_1980();
    event_func_1981();
    event_func_1982();
    event_func_1983();
    event_func_1984();
    event_func_1985();
    event_func_1986();
    event_func_1990();
    event_func_1991();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end;
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_1996();
    event_func_1997();
    event_func_1998();
    event_func_1999();
    event_func_2000();
    event_func_2001();
    event_func_2002();
    event_func_2003();
    event_func_2004();
    event_func_2005();
    event_func_2006();
    event_func_2007();
    event_func_2008();
    event_func_2009();
    event_func_2010();
    event_func_2011();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end;
    event_func_2012();
    event_func_2013();
    event_func_2014();
    event_func_2015();
    event_func_2016();
    event_func_2017();
    event_func_2018();
    event_func_2019();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end;
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_2026();
    event_func_2027();
    event_func_2028();
    event_func_2029();
    event_func_2030();
    event_func_2031();
    event_func_2032();
    event_func_13339();
    event_func_2034();
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end;
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_2038();
    event_func_2039();
    event_func_2040();
    event_func_2041();
    event_func_2042();
    event_func_2043();
    event_func_2044();
    event_func_2045();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    event_func_2049();
    event_func_2050();
    event_func_2051();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end;
    event_func_2052();
    event_func_2053();
    event_func_2054();
    event_func_2055();
    event_func_2056();
    event_func_2057();
    event_func_2058();
    event_func_2059();
    event_func_2060();
    event_func_2061();
    event_func_2062();
    event_func_2063();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end;
    event_func_2064();
    event_func_2065();
    event_func_2066();
    event_func_2067();
    event_func_2068();
    event_func_2069();
    event_func_2070();
    event_func_2071();
    event_func_2072();
    event_func_2073();
    event_func_2074();
    event_func_2075();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end;
    event_func_2076();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_2080();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end;
    event_func_2082();
    event_func_2083();
    event_func_2084();
    event_func_2085();
    event_func_2086();
    event_func_2087();
    event_func_2088();
    event_func_2089();
    event_func_2090();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end;
    event_func_2091();
    event_func_2092();
    event_func_2093();
    event_func_2094();
    event_func_2095();
    event_func_2096();
    event_func_2097();
    event_func_2098();
    event_func_2097();
    event_func_2099();
    event_func_2100();
    event_func_2101();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2102();
    event_func_2103();
    event_func_4778();
    event_func_4779();
    event_func_2104();
    event_func_2105();
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_4780();
    event_func_2111();
    event_func_4781();
    event_func_2112();
    event_func_2113();
    event_func_4782();
    event_func_2114();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end;
    event_func_2115();
    event_func_2116();
    event_func_2117();
    event_func_2118();
    event_func_2119();
    event_func_2120();
    event_func_2965();
    event_func_2121();
    event_func_2966();
    event_func_2967();
    event_func_2124();
    event_func_2125();
    event_func_2126();
    event_func_2127();
    event_func_2128();
    event_func_2129();
    event_func_2130();
    event_func_2131();
    event_func_2132();
    event_func_2133();
    event_func_2134();
    event_func_2135();
    event_func_2136();
    event_func_2137();
    event_func_2138();
    event_func_2139();
    event_func_2140();
    event_func_2141();
    event_func_2142();
    event_func_2143();
    event_func_2144();
    event_func_2145();
    event_func_2146();
    event_func_2147();
    event_func_2968();
    event_func_2149();
    event_func_2150();
    event_func_2151();
    event_func_2152();
    event_func_2153();
    event_func_2154();
    event_func_2155();
    event_func_2156();
    event_func_2157();
    event_func_2158();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end;
    event_func_2159();
    event_func_2160();
    event_func_2161();
    event_func_2162();
    event_func_2163();
    event_func_2969();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end;
    event_func_2164();
    event_func_2165();
    event_func_2166();
    event_func_2167();
    event_func_2168();
    event_func_2169();
    event_func_2170();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end;
    event_func_2171();
    event_func_2172();
    event_func_2173();
    event_func_2174();
    event_func_2973();
    event_func_2175();
    event_func_2176();
    event_func_2177();
    event_func_2178();
    event_func_2179();
    event_func_2180();
    event_func_2181();
    event_func_2182();
    event_func_2183();
    event_func_2184();
    event_func_2185();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end;
    event_func_2186();
    event_func_2187();
    event_func_2188();
    event_func_2189();
    event_func_2190();
    event_func_2191();
    event_func_2192();
    event_func_2193();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end;
    event_func_2194();
    event_func_2195();
    event_func_2196();
    event_func_2197();
    event_func_2198();
    event_func_2199();
    event_func_2200();
    event_func_2201();
    event_func_2202();
    event_func_2203();
    event_func_2204();
    event_func_2205();
    event_func_2206();
    event_func_2207();
    event_func_2208();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
    event_func_2209();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end;
    event_func_2210();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end;
    event_func_2211();
    event_func_2212();
    event_func_2213();
    event_func_2214();
    event_func_2215();
    event_func_2216();
    event_func_2217();
    event_func_2218();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2974();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end: ;
    event_func_2975();
    event_func_2224();
    event_func_2225();
    event_func_2226();
    event_func_2227();
    event_func_2228();
    event_func_2229();
    event_func_2230();
    event_func_2231();
    event_func_2232();
    event_func_2233();
    event_func_2234();
    event_func_2235();
    event_func_2236();
    event_func_2237();
    event_func_2238();
    event_func_2239();
    event_func_2240();
    event_func_2241();
    event_func_2242();
    event_func_2243();
    event_func_2244();
    event_func_2245();
    event_func_2246();
    event_func_2247();
    event_func_2248();
    event_func_2249();
    event_func_2250();
    event_func_2251();
    event_func_2252();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end;
    event_func_2253();
    event_func_2255();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1) goto group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end;
    event_func_2256();
    event_func_2257();
    event_func_2258();
    event_func_2259();
    event_func_2260();
    event_func_2261();
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_check_for_being_hurt_1) goto group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end;
    event_func_2262();
    event_func_2263();
    event_func_2264();
    event_func_2265();
    event_func_2266();
    event_func_2267();
    event_func_2268();
    event_func_2269();
    event_func_2270();
    event_func_1366();
    event_func_1367();
    event_func_2271();
    event_func_2272();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2273();
    event_func_1251();
    event_func_2274();
    event_func_2275();
    event_func_2276();
    event_func_2277();
    event_func_2278();
    event_func_2279();
    event_func_2280();
    event_func_2281();
    event_func_2282();
    event_func_2283();
    event_func_2284();
    event_func_2285();
    event_func_2286();
    event_func_2287();
    event_func_2288();
    event_func_2289();
    event_func_2290();
    event_func_2291();
    event_func_2292();
    event_func_2293();
    event_func_2295();
    event_func_2296();
    event_func_2297();
    event_func_2298();
    event_func_2299();
    event_func_2300();
    event_func_2301();
    event_func_2302();
    event_func_2303();
    event_func_2304();
    event_func_2305();
    event_func_2306();
    event_func_2307();
    event_func_2308();
    event_func_2309();
    event_func_2310();
    event_func_2311();
    event_func_2312();
    event_func_2313();
    event_func_2314();
    event_func_2315();
    event_func_2316();
    event_func_2317();
    event_func_2318();
    event_func_2319();
    event_func_2320();
    event_func_2321();
    event_func_2322();
    event_func_2323();
    event_func_2324();
    event_func_2325();
    event_func_2326();
    event_func_2327();
    event_func_2328();
    event_func_2329();
    event_func_2330();
    event_func_2331();
    event_func_2332();
    event_func_2333();
    event_func_2334();
    event_func_2335();
    event_func_2336();
    event_func_2337();
    event_func_2338();
    event_func_2339();
    event_func_2340();
    event_func_2341();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_2345();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_2360();
    event_func_2361();
    event_func_2362();
    event_func_2363();
    event_func_2364();
    event_func_2365();
    event_func_2366();
    event_func_2367();
    event_func_2368();
    event_func_2369();
    event_func_2370();
    event_func_2371();
    event_func_2372();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2373();
    event_func_2374();
    event_func_2375();
    event_func_2376();
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_2382();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_2386();
    event_func_2387();
    event_func_2388();
    event_func_2389();
    event_func_2390();
    event_func_2391();
    event_func_2392();
    event_func_2393();
    event_func_2394();
    event_func_2396();
    event_func_2397();
    event_func_2398();
    event_func_2400();
    event_func_2401();
    event_func_2402();
    event_func_2403();
    event_func_2404();
    event_func_2405();
    event_func_2406();
    event_func_2407();
    event_func_2408();
    event_func_2409();
    event_func_2410();
    event_func_2411();
    event_func_2412();
    event_func_2413();
    event_func_2414();
    event_func_2415();
    event_func_2416();
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_2424();
    event_func_2425();
    event_func_2426();
    event_func_2427();
    event_func_2428();
    event_func_2429();
    event_func_2430();
    event_func_2431();
    event_func_2432();
    event_func_2433();
    event_func_2434();
    event_func_2435();
    event_func_2436();
    event_func_2437();
    event_func_2427();
    event_func_2438();
    event_func_2429();
    event_func_2439();
    event_func_2440();
    event_func_2441();
    event_func_2442();
    event_func_2443();
    event_func_2444();
    event_func_2445();
    event_func_2446();
    event_func_2447();
    event_func_2448();
    event_func_3050();
    event_func_3051();
    event_func_3052();
    event_func_3053();
    event_func_3054();
    event_func_3055();
    event_func_3056();
    event_func_3057();
    event_func_3058();
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_2449();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_3066();
    event_func_2451();
    event_func_2452();
    event_func_2453();
    event_func_2454();
    event_func_2454();
    event_func_2455();
    event_func_2456();
    event_func_2457();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_2461();
    event_func_2462();
    event_func_2463();
    event_func_2464();
    event_func_2465();
    event_func_2466();
    event_func_2467();
    event_func_2468();
    event_func_2469();
    event_func_2470();
    event_func_2471();
    event_func_2472();
    event_func_2473();
    event_func_2474();
    event_func_2475();
    event_func_2476();
    event_func_2477();
    event_func_2478();
    event_func_2479();
    event_func_2480();
    event_func_2481();
    event_func_2482();
    event_func_2483();
    event_func_2484();
    event_func_2485();
    event_func_2486();
    event_func_2487();
    event_func_2488();
    event_func_2489();
    event_func_2490();
    event_func_2491();
    event_func_2492();
    event_func_2493();
    event_func_2494();
    event_func_2495();
    event_func_2496();
    event_func_2497();
    event_func_2498();
    event_func_2499();
    event_func_2500();
    event_func_2501();
    event_func_2502();
    event_func_2503();
    event_func_2504();
    event_func_2505();
    event_func_2506();
    event_func_2507();
    event_func_2508();
    event_func_2509();
    event_func_2509();
    event_func_2510();
    event_func_2511();
    event_func_2512();
    event_func_2513();
    event_func_2514();
    event_func_3067();
    event_func_3866();
    event_func_3068();
    event_func_3069();
    event_func_3070();
    event_func_3071();
    event_func_3072();
    event_func_3073();
    event_func_2515();
    event_func_2516();
    event_func_2517();
    event_func_2518();
    event_func_2519();
    event_func_2520();
    event_func_2521();
    event_func_2522();
    event_func_2523();
    event_func_2524();
    if (!group_main_engine_global_methods_common_objects_shields_1_wood_shield_1) goto group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end;
    event_func_2525();
    event_func_2526();
    event_func_2527();
    event_func_2528();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_flame_shield_1) goto group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end;
    event_func_2534();
    event_func_2535();
    event_func_2536();
    event_func_2537();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2538();
    event_func_2539();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2540();
    event_func_2541();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_2546();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2547();
    event_func_2548();
    event_func_2549();
    event_func_2550();
    event_func_2551();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3081();
    event_func_3082();
    event_func_3083();
    event_func_3084();
    event_func_2552();
    event_func_2553();
    event_func_2554();
    event_func_2555();
    event_func_2556();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_2560();
    event_func_2561();
    event_func_2562();
    event_func_2563();
    event_func_2564();
    event_func_2565();
    event_func_2566();
    event_func_2567();
    event_func_2568();
    event_func_2569();
    event_func_2570();
    event_func_2571();
    event_func_2572();
    event_func_2573();
    event_func_2574();
    event_func_2575();
    event_func_2576();
    event_func_2577();
    event_func_2578();
    event_func_2579();
    event_func_2580();
    event_func_2581();
    event_func_2582();
    event_func_2583();
    event_func_2584();
    event_func_2585();
    event_func_2586();
    event_func_2587();
    event_func_2588();
    event_func_2589();
    event_func_2590();
    event_func_2591();
    event_func_2592();
    event_func_2593();
    event_func_2594();
    event_func_2595();
    event_func_2596();
    event_func_2597();
    event_func_2598();
    event_func_2599();
    event_func_2600();
    event_func_2601();
    event_func_2602();
    event_func_2603();
    event_func_2604();
    event_func_2605();
    event_func_2606();
    event_func_2607();
    event_func_2608();
    event_func_2609();
    event_func_2610();
    event_func_2611();
    event_func_2612();
    event_func_2613();
    event_func_2614();
    event_func_3092();
    event_func_3093();
    event_func_3094();
    event_func_3105();
    event_func_3106();
    event_func_3107();
    event_func_3108();
    event_func_3109();
    event_func_3110();
    event_func_3111();
    event_func_3112();
    event_func_3871();
    event_func_3114();
    event_func_3872();
    event_func_3873();
    event_func_4588();
    event_func_4589();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_13271();
    event_func_13272();
    event_func_13273();
    event_func_13274();
    event_func_13275();
    event_func_13276();
    event_func_13277();
    event_func_13340();
    event_func_13341();
    event_func_13342();
    event_func_13343();
    event_func_13344();
    event_func_13345();
    event_func_13346();
    event_func_13347();
    event_func_13288();
    event_func_13289();
    event_func_13290();
    event_func_13291();
    event_func_13292();
    event_func_13293();
    event_func_13294();
    event_func_13295();
    event_func_13296();
    event_func_13297();
    event_func_13298();
    event_func_13299();
    event_func_13300();
    event_func_13301();
    event_func_13302();
    event_func_13303();
    event_func_13304();
    event_func_13305();
    event_func_13306();
    event_func_13307();
    event_func_13308();
    event_func_13309();
    event_func_13310();
    event_func_13311();
    event_func_13312();
    event_func_13313();
    event_func_4783();
    event_func_4784();
    event_func_3097();
    event_func_4785();
    event_func_4786();
    event_func_4787();
    event_func_4788();
    event_func_4789();
    event_func_13348();
    event_func_4999();
    event_func_7347();
    event_func_13349();
    event_func_5174();
    event_func_4795();
    event_func_13350();
    event_func_13351();
    event_func_9939();
    event_func_13352();
    event_func_11645();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_4633();
    event_func_4634();
    event_func_4635();
    event_func_4636();
    event_func_4637();
    event_func_4638();
    event_func_4639();
    event_func_4640();
    event_func_4641();
    event_func_4642();
    event_func_4643();
    event_func_4644();
    event_func_4645();
    event_func_4646();
    event_func_4647();
    event_func_4648();
    event_func_4649();
    event_func_4650();
    event_func_4651();
    event_func_4652();
    event_func_4653();
    event_func_4654();
    event_func_4655();
    event_func_4656();
    event_func_4657();
    event_func_4658();
    event_func_4659();
    event_func_4660();
    event_func_4661();
    event_func_4662();
    event_func_5582();
    event_func_5583();
    event_func_5584();
    event_func_5585();
    event_func_5586();
    event_func_5587();
    event_func_5588();
    event_func_5589();
    event_func_5590();
    event_func_5591();
    event_func_5592();
    event_func_5593();
    event_func_5594();
    event_func_5595();
    event_func_5596();
    event_func_5597();
    event_func_5598();
    event_func_5599();
    event_func_4039();
    event_func_4040();
    event_func_5600();
    event_func_5601();
    event_func_5602();
    event_func_5603();
    event_func_5604();
    event_func_5605();
    event_func_5606();
    event_func_5607();
    event_func_5608();
    event_func_7281();
    event_func_7282();
    event_func_7283();
    event_func_7284();
    event_func_7285();
    event_func_7286();
    event_func_7287();
    event_func_7288();
    event_func_7289();
    event_func_7290();
    event_func_7291();
    event_func_7292();
    event_func_7293();
    event_func_7294();
    event_func_7295();
    event_func_7296();
    event_func_7297();
    event_func_7298();
    event_func_7299();
    event_func_7300();
    event_func_13353();
    event_func_7302();
    event_func_9758();
    event_func_9759();
    event_func_9760();
    event_func_9761();
    event_func_9762();
    event_func_9763();
    event_func_9764();
    event_func_9765();
    event_func_9766();
    event_func_9767();
    event_func_9768();
    event_func_9769();
    event_func_9770();
    event_func_9771();
    event_func_9772();
    event_func_13354();
    event_func_9693();
    event_func_9774();
    event_func_9775();
    event_func_9776();
    event_func_9777();
    event_func_9778();
    event_func_9779();
    event_func_9780();
    event_func_9781();
    event_func_9782();
    event_func_11662();
    event_func_11663();
    event_func_11664();
    event_func_11665();
    event_func_11666();
    event_func_11667();
    event_func_11668();
    event_func_11669();
    event_func_11670();
    event_func_11671();
    event_func_11672();
    event_func_11673();
    event_func_11674();
    event_func_11675();
    event_func_11676();
    event_func_11677();
    event_func_11678();
    event_func_11679();
    event_func_11680();
    event_func_11681();
    event_func_11682();
    event_func_11683();
    event_func_11684();
    event_func_11685();
    event_func_13355();
    event_func_11687();
    event_func_11688();
    event_func_5499();
    event_func_5500();
    event_func_11689();
    event_func_9607();
    event_func_9608();
    event_func_9609();
    event_func_9610();
    event_func_9611();
    event_func_9612();
    event_func_9613();
    event_func_13356();
    event_func_9615();
    event_func_3945();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
    event_func_4004();
    event_func_2620();
    event_func_3135();
    event_func_13317();
    event_func_3992();
    event_func_3993();
    event_func_3994();
    event_func_3995();
    event_func_3996();
    event_func_3997();
    event_func_5617();
    event_func_5618();
    event_func_13318();
    event_func_5620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4197();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_13357();
    event_func_13358();
    event_func_13359();
    event_func_13360();
    event_func_13361();
    event_func_13362();
    event_func_13363();
    event_func_13364();
    event_func_13365();
    event_func_13366();
    event_func_13367();
    event_func_13368();
    event_func_13369();
    event_func_13370();
    event_func_13371();
    event_func_13372();
    event_func_13373();
    event_func_13374();
    event_func_13375();
    event_func_13376();
    event_func_5062();
    event_func_5063();
    event_func_5064();
    event_func_5065();
    event_func_5068();
    event_func_5069();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1) goto group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1_end;
    event_func_5070();
    event_func_5071();
    event_func_5072();
    event_func_5073();
    event_func_5074();
    event_func_5075();
    event_func_5076();
    event_func_5077();
    event_func_5078();
    event_func_5079();
    event_func_5080();
    event_func_5081();
    event_func_5082();
    event_func_5083();
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1) goto group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1_end;
    event_func_5084();
    event_func_5085();
    event_func_5086();
    event_func_5087();
    event_func_5088();
    event_func_5089();
    event_func_5090();
    event_func_5091();
    event_func_5092();
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1_end: ;
    event_func_5093();
    event_func_5094();
    event_func_5095();
    event_func_5096();
    event_func_5097();
    event_func_5098();
    event_func_5099();
    event_func_5100();
    event_func_5101();
    event_func_5102();
    event_func_5103();
    event_func_5104();
    event_func_5105();
    event_func_5106();
    event_func_5107();
    event_func_5108();
    event_func_5109();
    event_func_5110();
    event_func_5111();
    event_func_5112();
    event_func_5113();
    event_func_5114();
    event_func_5115();
    event_func_5116();
    event_func_5117();
    event_func_5118();
    event_func_5119();
    event_func_5120();
    event_func_5121();
    event_func_5122();
    event_func_5123();
    event_func_5124();
    event_func_13377();
    if (!group_main_engine_level_specific_methods_bosses_miniboss_chopper_1) goto group_main_engine_level_specific_methods_bosses_miniboss_chopper_1_end;
    event_func_13378();
    event_func_9141();
    event_func_9142();
    event_func_9143();
    event_func_9144();
    event_func_9145();
    event_func_9146();
    event_func_9147();
    event_func_9148();
    event_func_9149();
    event_func_9150();
    event_func_9151();
    event_func_9152();
    event_func_9153();
    event_func_9154();
    event_func_9155();
    event_func_9156();
    event_func_9157();
    event_func_9158();
    event_func_9159();
    event_func_9160();
    event_func_9161();
    event_func_9162();
    event_func_9163();
    event_func_9164();
    event_func_9165();
    event_func_9166();
    event_func_9167();
    event_func_13379();
    event_func_13380();
    event_func_9169();
    event_func_9170();
    event_func_13381();
    event_func_9172();
    event_func_9173();
    event_func_9174();
    event_func_9175();
    event_func_9176();
    event_func_9177();
    event_func_9178();
    event_func_9179();
    event_func_9180();
    event_func_13382();
    event_func_13383();
    event_func_13384();
    event_func_13385();
    event_func_13386();
    event_func_13387();
    group_main_engine_level_specific_methods_bosses_miniboss_chopper_1_end: ;
    event_func_9313();
    event_func_9314();
    event_func_9315();
    event_func_9316();
    event_func_9317();
    event_func_9318();
    event_func_13388();
    event_func_9320();
    event_func_8336();
    event_func_9321();
    event_func_2650();
    event_func_2651();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
    event_func_2659();
    event_func_2660();
    event_func_2661();
    event_func_2662();
    event_func_2663();
    event_func_2664();
    event_func_2665();
    event_func_2666();
    event_func_2667();
    event_func_2668();
    event_func_2669();
    event_func_2670();
    event_func_2671();
    event_func_2672();
    event_func_2673();
    event_func_2674();
    event_func_2675();
    event_func_2676();
    event_func_2677();
    event_func_2678();
    event_func_2679();
    event_func_2680();
    event_func_2681();
    event_func_2682();
    event_func_2683();
    event_func_2684();
    event_func_2685();
    event_func_2686();
    event_func_2687();
    event_func_2688();
    event_func_2689();
    event_func_2690();
    event_func_2691();
    event_func_2692();
    event_func_2693();
    event_func_2694();
    event_func_2695();
    event_func_2696();
    event_func_2697();
    event_func_2698();
    event_func_2699();
    event_func_2700();
    event_func_2701();
    event_func_2702();
    event_func_2703();
    event_func_2704();
    event_func_2705();
    event_func_2736();
    event_func_2737();
    event_func_2738();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_2742();
    event_func_2743();
    event_func_2744();
    event_func_4047();
    event_func_4048();
    event_func_2746();
    event_func_2747();
    event_func_2748();
    event_func_2749();
    event_func_2751();
    event_func_2752();
    event_func_2753();
    event_func_2754();
    event_func_2755();
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2706();
    event_func_4257();
    event_func_2708();
    event_func_3378();
    event_func_3379();
    event_func_2711();
    event_func_2712();
    event_func_2713();
    event_func_2714();
    event_func_2715();
    event_func_2716();
    event_func_2717();
    event_func_2718();
    event_func_2719();
    event_func_2720();
    event_func_2721();
    event_func_2722();
    event_func_2723();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_2728();
    event_func_2729();
    event_func_2730();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    event_func_3380();
    event_func_2735();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4093();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4096();
    event_func_4097();
    event_func_4098();
    event_func_4099();
    event_func_4100();
    event_func_4101();
    event_func_4102();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_2769();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_3381();
    event_func_3382();
    event_func_3383();
    event_func_13389();
    event_func_4735();
    event_func_4736();
    event_func_4737();
    event_func_4738();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_13390();
    event_func_13391();
    event_func_2775();
    event_func_4105();
    event_func_4106();
    event_func_4107();
    event_func_4108();
    event_func_4109();
    event_func_4110();
    event_func_4111();
    event_func_4112();
    event_func_4113();
    event_func_4114();
    event_func_4115();
    group_pause_1_end: ;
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
    event_func_972();
    event_func_973();
    event_func_974();
    event_func_975();
    event_func_976();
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
    event_func_3396();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_3397();
    event_func_667();
    event_func_668();
    event_func_669();
    event_func_670();
    event_func_225();
    event_func_977();
    event_func_978();
    event_func_979();
    event_func_671();
    event_func_3398();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_226();
    event_func_227();
    event_func_228();
    event_func_229();
    event_func_2784();
    event_func_2750();
}
void Frames::handle_frame_61_pre_events()
{
    event_func_2781();
}
void Frames::event_func_13392()
{
    // event 1_60
    {
        if (!(group_main_engine_1)) goto event_1_60_end;
        gimmickbgbarmask_3391_instances.clear_selection();
        for (ObjectIterator it(gimmickbgbarmask_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        spread_value(gimmickbgbarmask_3391_instances, 2, 0);
        for (ObjectIterator it(gimmickbgbarmask_3391_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)%MathHelper()%2)*12-6);
        }
    }
    event_1_60_end: ;
}
void Frames::event_func_13393()
{
    // event 10_60
    {
        if (!(group_main_engine_1)) goto event_10_60_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 93);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 43);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_10_60_end: ;
}
void Frames::event_func_13394()
{
    // event 1777_60
    {
        if (!(group_main_engine_1)) goto event_1777_60_end;
        bosschoppertail_2340_instances.clear_selection();
        spread_value(bosschoppertail_2340_instances, 0, 0);
        for (ObjectIterator it(bosschoppertail_2340_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-((Active*)*it)->alterables->values.get(0)*16);
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)-((Active*)*it)->alterables->values.get(0)*16);
        }
        bosschopper_2341_instances.clear_selection();
        for (ObjectIterator it(bosschopper_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y()+100);
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(13, ((Active*)*it)->get_y());
        }
    }
    event_1777_60_end: ;
}
void Frames::event_func_13395()
{
    // event 1994_60
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1994_60_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(10);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(7);
        }
    }
    event_1994_60_end: ;
}
void Frames::event_func_13396()
{
    // event 2046_60
    {
        if (!(group_main_engine_1)) goto event_2046_60_end;
        levelbackgroundplane2_901_instances.clear_selection();
        for (ObjectIterator it(levelbackgroundplane2_901_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2046_60_end: ;
}
void Frames::on_frame_61_start_events()
{
    event_func_13392();
    event_func_4271();
    event_func_13393();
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
    event_func_13324();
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
    event_func_13325();
    event_func_13326();
    event_func_13327();
    event_func_3407();
    event_func_7328();
    event_func_11727();
    event_func_9690();
    event_func_2817();
    event_func_2818();
    event_func_4127();
    event_func_13328();
    event_func_13394();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_13395();
    event_func_4283();
    event_func_5834();
    event_func_2825();
    event_func_13396();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_61_init()
{
    index = 60;
    width = 13600;
    height = 1600;
    virtual_width = 13600;
    virtual_height = 1600;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_61_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.5, 0.5, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelglacierplatform1_3376_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, &levelglacierplatform1_3376_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemydragonfly_992_instances, &minibosstredd_1168_instances, &enemyextractorhead_1301_instances, &enemysuperturretus_1952_instances, &bosschopper_2341_instances, &enemypelletizer_2429_instances, &enemymeteorroller_2546_instances, &enemysaucerdebris_2886_instances, &enemysaucer_2937_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, &levelparallaxpiece6_528_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, &objectteleblockmask_3371_instances, &gimmicksnowspiremask_3372_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &enemydragonfly_992_instances, &minibosstreddright2_1163_instances, &minibosstreddright4_1164_instances, &minibosstreddright6_1165_instances, &minibosstreddright5_1166_instances, &minibosstreddright3_1167_instances, &minibosstredd_1168_instances, &minibosstreddright1_1169_instances, &minibosstreddleft6_1170_instances, &minibosstreddleft4_1171_instances, &minibosstreddleft5_1172_instances, &minibosstreddleft2_1173_instances, &minibosstreddleft3_1174_instances, &minibosstreddleft1_1175_instances, &enemysuperturretus_1952_instances, NULL};
    qualifier_4.set(49, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, &gimmickbgbarmask_3391_instances, NULL};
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelglacierplatform1_3376_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelglacierplatform1_3376_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3322(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3323(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_3324(0, 168), 0);
    add_background_object(create_levelparallaxpiece5_3325(0, 224), 0);
    add_background_object(create_levelparallaxpiece6_3326(0, 304), 0);
    add_object(create_brevonmechbackground_2638(4172, 749), 1);
    add_background_object(create_bgbackrocks1_3381(2944, 856), 2);
    add_background_object(create_bgbackrocks2_3382(3200, 856), 2);
    add_background_object(create_bgbackrocks1_3381(2944, 984), 2);
    add_background_object(create_bgbackrocks2_3382(3200, 984), 2);
    add_background_object(create_bgbackrocks1_3381(2816, 856), 2);
    add_background_object(create_bgbackrocks3_3383(2800, 856), 2);
    add_background_object(create_bgdeadtree3_3384(12120, 1104), 2);
    add_background_object(create_bgdeadtree2_3333(12840, 1112), 2);
    add_background_object(create_bgsnowdune2_3328(11464, 1176), 2);
    add_background_object(create_bgdeadtree2_3333(2616, 656), 2);
    add_background_object(create_bgsnowdune2_3328(7240, 1176), 2);
    add_background_object(create_bgsnowdune1_3331(3256, 1048), 2);
    add_background_object(create_bgbackrocks1_3381(2816, 728), 2);
    add_background_object(create_bgsnowdune2_3328(1592, 1096), 2);
    add_background_object(create_bgbackrocks1_3381(1592, 1200), 2);
    add_background_object(create_bgbackrocks2_3382(2104, 1200), 2);
    add_background_object(create_bgbackrocks3_3383(1576, 1200), 2);
    add_background_object(create_bgbackrocks1_3381(1592, 1328), 2);
    add_background_object(create_bgbackrocks2_3382(2104, 1328), 2);
    add_background_object(create_bgbackrocks3_3383(1576, 1328), 2);
    add_background_object(create_bgbackrocks1_3381(1848, 1200), 2);
    add_background_object(create_bgbackrocks1_3381(1848, 1328), 2);
    add_background_object(create_bgbackrocks1_3381(2688, 896), 2);
    add_background_object(create_bgbackrocks2_3382(2944, 896), 2);
    add_background_object(create_bgbackrocks3_3383(2672, 896), 2);
    add_background_object(create_bgbackrocks1_3381(2944, 728), 2);
    add_background_object(create_bgbackrocks2_3382(3200, 728), 2);
    add_background_object(create_bgbackrocks3_3383(2800, 728), 2);
    add_background_object(create_bgdeadtree_3329(776, 280), 2);
    add_background_object(create_bgdeadtree3_3384(1736, 824), 2);
    add_background_object(create_bgsnowdune1_3331(1176, 280), 2);
    add_background_object(create_bgdeadtree_3329(1072, 616), 2);
    add_background_object(create_bgdeadtree_3329(1216, 832), 2);
    add_background_object(create_bgdeadtree_3329(2264, 768), 2);
    add_background_object(create_bgsnowdune2_3328(2416, 928), 2);
    add_background_object(create_bgspiralslide_3366(1448, 896), 2);
    add_background_object(create_bgbackrocks1_3381(3456, 1016), 2);
    add_background_object(create_bgbackrocks2_3382(3712, 1016), 2);
    add_background_object(create_bgbackrocks3_3383(3440, 1016), 2);
    add_background_object(create_bgdeadtree_3329(3048, 392), 2);
    add_background_object(create_bgsnowdune2_3328(4560, 224), 2);
    add_background_object(create_bgsnowdune2_3328(4224, 920), 2);
    add_background_object(create_bgsnowdune2_3328(2880, 616), 2);
    add_background_object(create_bgdeadtree_3329(3856, 520), 2);
    add_background_object(create_bgsnowdune2_3328(4728, 792), 2);
    add_background_object(create_bgsnowdune2_3328(4096, 40), 2);
    add_background_object(create_bgbackrocks1_3381(7296, 392), 2);
    add_background_object(create_bgbackrocks2_3382(7552, 392), 2);
    add_background_object(create_bgbackrocks3_3383(7280, 392), 2);
    add_background_object(create_bgdeadtree_3329(6400, 96), 2);
    add_background_object(create_bgdeadtree_3329(6664, 448), 2);
    add_background_object(create_bgdeadtree_3329(6360, 1064), 2);
    add_background_object(create_bgbackrocks1_3381(3456, 888), 2);
    add_background_object(create_bgsnowdune1_3331(7096, 1248), 2);
    add_background_object(create_bgbackrocks1_3381(6720, 1088), 2);
    add_background_object(create_bgbackrocks1_3381(6720, 1216), 2);
    add_background_object(create_bgbackrocks2_3382(6976, 1216), 2);
    add_background_object(create_bgbackrocks2_3382(6976, 1088), 2);
    add_background_object(create_bgbackrocks3_3383(6704, 1088), 2);
    add_background_object(create_bgbackrocks3_3383(6704, 1216), 2);
    add_background_object(create_bgdeadtree_3329(6600, 1152), 2);
    add_background_object(create_bgdeadtree3_3384(3352, 520), 2);
    add_background_object(create_bgdeadtree3_3384(4456, 560), 2);
    add_background_object(create_bgdeadtree2_3333(4744, 648), 2);
    add_background_object(create_bgdeadtree2_3333(5304, 520), 2);
    add_background_object(create_bgdeadtree3_3384(5768, 520), 2);
    add_background_object(create_bgdeadtree2_3333(7032, 408), 2);
    add_background_object(create_bgdeadtree3_3384(7624, 1032), 2);
    add_background_object(create_bgdeadtree3_3384(8704, 512), 2);
    add_background_object(create_bgsnowdune1_3331(8544, 312), 2);
    add_background_object(create_bgbackrocks1_3381(10848, 1144), 2);
    add_background_object(create_bgbackrocks2_3382(11104, 1144), 2);
    add_background_object(create_bgbackrocks3_3383(10832, 1144), 2);
    add_background_object(create_bgsolarpanelpipe_3330(3896, 1080), 2);
    add_background_object(create_bgsolarpanelpipe_3330(3992, 1080), 2);
    add_background_object(create_bgsolarpanelpipe_3330(3896, 1016), 2);
    add_background_object(create_bgsolarpanelpipe_3330(3992, 1016), 2);
    add_background_object(create_bgsolarpanelpipe_3330(3896, 952), 2);
    add_background_object(create_bgsolarpanelpipe_3330(3992, 952), 2);
    add_background_object(create_bgsolarpanelpipe_3330(10632, 696), 2);
    add_background_object(create_bgsolarpanelpipe_3330(10632, 632), 2);
    add_background_object(create_bgsolarpanelpipe_3330(10632, 568), 2);
    add_background_object(create_bgsolarpanelpipe_3330(10720, 696), 2);
    add_background_object(create_bgsolarpanelpipe_3330(10720, 632), 2);
    add_background_object(create_bgsolarpanelpipe_3330(10720, 568), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11600, 1208), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11600, 1144), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11600, 1080), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11720, 1208), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11720, 1144), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11720, 1080), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11600, 1016), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11720, 1016), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11720, 952), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11600, 952), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11840, 1208), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11840, 1144), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11840, 1080), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11840, 1016), 2);
    add_background_object(create_bgsolarpanelpipe_3330(11840, 952), 2);
    add_background_object(create_bgsnowdune1_3331(12152, 1304), 2);
    add_background_object(create_bgsnowdune1_3331(12400, 1328), 2);
    add_background_object(create_bgsnowdune1_3331(12816, 1312), 2);
    add_background_object(create_bgdeadtree_3329(11928, 1288), 2);
    add_background_object(create_bgdeadtree_3329(11288, 992), 2);
    add_background_object(create_bgdeadtree2_3333(12496, 1200), 2);
    add_background_object(create_bgdeadtree3_3384(12984, 1192), 2);
    add_background_object(create_bgdeadtree3_3384(13304, 776), 2);
    add_background_object(create_bgsolarpanelpipe_3330(13560, 952), 2);
    add_background_object(create_bgsolarpanelpipe_3330(13560, 888), 2);
    add_background_object(create_bgsolarpanelpipe_3330(13560, 824), 2);
    add_background_object(create_bgsolarpanelpipe_3330(13560, 760), 2);
    add_object(create_bgsolarpanel_3335(3887, 983), 2);
    add_object(create_bgsolarpanel_3335(3983, 983), 2);
    add_object(create_bgsolarpanel_3335(3887, 1047), 2);
    add_object(create_bgsolarpanel_3335(3983, 1047), 2);
    add_object(create_gimmicksnakedrill_3336(3952, 1128), 2);
    add_object(create_gimmicksnakedrill_3336(3952, 1128), 2);
    add_object(create_gimmicksnakedrill_3336(3952, 1128), 2);
    add_object(create_gimmicksnakedrill_3336(3952, 1128), 2);
    add_object(create_gimmicksnakedrill_3336(3952, 1128), 2);
    add_object(create_gimmicksnakedrill_3336(3952, 1128), 2);
    add_object(create_gimmicksnakedrill_3336(3952, 1128), 2);
    add_object(create_gimmicksnakedrill_3336(3952, 1128), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(13760, 37), 2);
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
    add_object(create_objectfuel_545(-148, 524), 2);
    add_object(create_gimmicksnowspire_3334(4864, 688), 2);
    add_object(create_gimmicksnakedrill_3336(576, 360), 2);
    add_object(create_gimmicksnakedrill_3336(576, 360), 2);
    add_object(create_gimmicksnakedrill_3336(576, 360), 2);
    add_object(create_gimmicksnakedrill_3336(576, 360), 2);
    add_object(create_gimmicksnakedrill_3336(576, 360), 2);
    add_object(create_gimmicksnakedrill_3336(576, 360), 2);
    add_object(create_gimmicksnakedrill_3336(576, 360), 2);
    add_object(create_gimmicksnakedrill_3336(576, 360), 2);
    add_object(create_gimmicksnakedrill_3336(320, 360), 2);
    add_object(create_gimmicksnakedrill_3336(320, 360), 2);
    add_object(create_gimmicksnakedrill_3336(320, 360), 2);
    add_object(create_gimmicksnakedrill_3336(320, 360), 2);
    add_object(create_gimmicksnakedrill_3336(320, 360), 2);
    add_object(create_gimmicksnakedrill_3336(320, 360), 2);
    add_object(create_gimmicksnakedrill_3336(320, 360), 2);
    add_object(create_gimmicksnakedrill_3336(320, 360), 2);
    add_object(create_gimmicksnowspire_3334(5208, 552), 2);
    add_object(create_gimmicksnowspire_3334(5656, 616), 2);
    add_object(create_gimmicksnowspire_3334(9088, 936), 2);
    add_object(create_gimmicksnowspire_3334(8520, 928), 2);
    add_object(create_bgsolarpanel_3335(10623, 599), 2);
    add_object(create_bgsolarpanel_3335(10623, 663), 2);
    add_object(create_bgsolarpanel_3335(10711, 599), 2);
    add_object(create_bgsolarpanel_3335(10711, 663), 2);
    add_object(create_bgsolarpanel_3335(11591, 1111), 2);
    add_object(create_bgsolarpanel_3335(11591, 1175), 2);
    add_object(create_bgsolarpanel_3335(11711, 1047), 2);
    add_object(create_bgsolarpanel_3335(11711, 1175), 2);
    add_object(create_bgsolarpanel_3335(11711, 983), 2);
    add_object(create_bgsolarpanel_3335(11591, 983), 2);
    add_object(create_bgsolarpanel_3335(11831, 1111), 2);
    add_object(create_bgsolarpanel_3335(11831, 1175), 2);
    add_object(create_bgsolarpanel_3335(11831, 983), 2);
    add_object(create_bgsolarpanel_3335(13551, 855), 2);
    add_object(create_bgsolarpanel_3335(13551, 935), 2);
    add_object(create_bgsolarpanel_3335(13551, 791), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_bgrocks3_3345(7048, 640), 3);
    add_background_object(create_bgrocks3_3345(7008, 672), 3);
    add_background_object(create_bgrocks2_3343(6328, 176), 3);
    add_background_object(create_bgrocks2_3343(6288, 136), 3);
    add_background_object(create_bgrocks2_3343(832, 432), 3);
    add_background_object(create_bgrocks2_3343(784, 392), 3);
    add_background_object(create_bgrocks1_3338(6784, 1408), 3);
    add_background_object(create_bgrocks1_3338(6784, 1280), 3);
    add_background_object(create_bgrocks1_3338(7040, 1408), 3);
    add_background_object(create_bgrocks1_3338(7296, 1408), 3);
    add_background_object(create_bgrocks1_3338(7296, 1280), 3);
    add_background_object(create_bgrocks13_3337(7040, 1344), 3);
    add_background_object(create_bgrocks13_3337(7104, 1344), 3);
    add_background_object(create_bgrocks13_3337(7168, 1344), 3);
    add_background_object(create_bgrocks13_3337(7232, 1344), 3);
    add_background_object(create_bgrocks15_3339(7040, 1352), 3);
    add_background_object(create_bgrocks15_3339(7176, 1352), 3);
    add_background_object(create_bgrocks13_3337(384, 384), 3);
    add_background_object(create_bgrocks13_3337(448, 384), 3);
    add_background_object(create_bgrocks4_3342(704, 384), 3);
    add_background_object(create_bgrocks1_3338(0, 384), 3);
    add_background_object(create_bgrocks1_3338(0, 512), 3);
    add_background_object(create_bgrocks11_3340(640, 512), 3);
    add_background_object(create_bgrocks1_3338(256, 512), 3);
    add_background_object(create_bgrocks1_3338(512, 512), 3);
    add_background_object(create_bgrocks13_3337(256, 448), 3);
    add_background_object(create_bgrocks13_3337(320, 448), 3);
    add_background_object(create_bgrocks13_3337(384, 448), 3);
    add_background_object(create_bgrocks13_3337(448, 448), 3);
    add_background_object(create_bgrocks13_3337(512, 448), 3);
    add_background_object(create_bgrocks13_3337(576, 448), 3);
    add_background_object(create_bgrocks13_3337(640, 384), 3);
    add_background_object(create_bgrocks13_3337(640, 448), 3);
    add_background_object(create_bgrocks15_3339(248, 448), 3);
    add_background_object(create_bgrocks15_3339(384, 392), 3);
    add_background_object(create_bgrocks15_3339(504, 456), 3);
    add_background_object(create_bgrocks15_3339(640, 392), 3);
    add_background_object(create_bgsnowslope1_3350(13352, 1320), 3);
    add_background_object(create_bgrocks16_3385(10112, 512), 3);
    add_background_object(create_bgrocks15_3339(10000, 512), 3);
    add_background_object(create_bgrocks13_3337(10048, 512), 3);
    add_background_object(create_bgrocks13_3337(10016, 512), 3);
    add_background_object(create_bgsnow8_3354(10112, 496), 3);
    add_background_object(create_bgsnow9_3347(10000, 496), 3);
    add_background_object(create_bgsnowslope1_3350(11176, 1192), 3);
    add_background_object(create_bgrocks7_3344(11392, 1120), 3);
    add_background_object(create_bgrocks4_3342(11264, 1088), 3);
    add_background_object(create_bgrocks13_3337(10976, 1088), 3);
    add_background_object(create_bgrocks13_3337(10912, 1088), 3);
    add_background_object(create_bgsnow1_3349(10912, 1072), 3);
    add_background_object(create_bgrocks1_3338(10624, 1280), 3);
    add_background_object(create_bgsnow1_3349(10752, 1264), 3);
    add_background_object(create_bgrocks3_3345(10112, 1040), 3);
    add_background_object(create_bgrocks6_3351(9984, 1104), 3);
    add_background_object(create_bgsnow8_3354(9040, 712), 3);
    add_background_object(create_bgrocks13_3337(9232, 664), 3);
    add_background_object(create_bgrocks13_3337(9200, 664), 3);
    add_background_object(create_bgrocks6_3351(9080, 680), 3);
    add_background_object(create_bgrocks8_3356(9168, 720), 3);
    add_background_object(create_bgrocks8_3356(9040, 720), 3);
    add_background_object(create_bgsnowslope2_3348(8872, 888), 3);
    add_background_object(create_bgrocks13_3337(8960, 832), 3);
    add_background_object(create_bgrocks13_3337(8896, 832), 3);
    add_background_object(create_bgsnow1_3349(8896, 816), 3);
    add_background_object(create_bgrocks16_3385(9024, 832), 3);
    add_background_object(create_bgsnowslope1_3350(8872, 1064), 3);
    add_background_object(create_bgsnow9_3347(6800, 808), 3);
    add_background_object(create_bgsnow8_3354(6816, 808), 3);
    add_background_object(create_bgrocks16_3385(6784, 576), 3);
    add_background_object(create_bgrocks13_3337(6592, 608), 3);
    add_background_object(create_bgrocks13_3337(6528, 608), 3);
    add_background_object(create_bgrocks13_3337(6720, 608), 3);
    add_background_object(create_bgrocks13_3337(6656, 608), 3);
    add_background_object(create_bgsnowslope1_3350(7208, 560), 3);
    add_background_object(create_bgsnow8_3354(3456, 992), 3);
    add_background_object(create_bgsnow9_3347(3440, 992), 3);
    add_background_object(create_bgsnow8_3354(3712, 992), 3);
    add_background_object(create_bgsnow9_3347(3696, 992), 3);
    add_background_object(create_bgrocks13_3337(3456, 896), 3);
    add_background_object(create_bgrocks13_3337(3520, 896), 3);
    add_background_object(create_bgrocks13_3337(3584, 896), 3);
    add_background_object(create_bgrocks13_3337(3648, 896), 3);
    add_background_object(create_bgrocks8_3356(3456, 944), 3);
    add_background_object(create_bgrocks8_3356(3584, 944), 3);
    add_background_object(create_bgsnow8_3354(3200, 704), 3);
    add_background_object(create_bgrocks3_3345(7936, 1184), 3);
    add_background_object(create_bgrocks5_3346(8064, 1152), 3);
    add_background_object(create_bgrocks6_3351(7808, 1248), 3);
    add_background_object(create_bgrocks13_3337(6848, 1056), 3);
    add_background_object(create_bgrocks10_3353(7632, 384), 3);
    add_background_object(create_bgrocks2_3343(6400, 1184), 3);
    add_background_object(create_bgrocks13_3337(6784, 1056), 3);
    add_background_object(create_bgrocks13_3337(6912, 864), 3);
    add_background_object(create_bgrocks13_3337(6976, 768), 3);
    add_background_object(create_bgrocks14_3341(6912, 768), 3);
    add_background_object(create_bgsnowslope1_3350(4136, 1064), 3);
    add_background_object(create_bgsnow9_3347(4504, 320), 3);
    add_background_object(create_bgsnow8_3354(4520, 320), 3);
    add_background_object(create_bgsnow9_3347(4504, 560), 3);
    add_background_object(create_bgsnow8_3354(4456, 560), 3);
    add_background_object(create_bgsnow9_3347(4464, 872), 3);
    add_background_object(create_bgrocks5_3346(4608, 768), 3);
    add_background_object(create_bgrocks3_3345(4480, 800), 3);
    add_background_object(create_bgsnowmound_3332(4032, 1120), 3);
    add_background_object(create_bgsnowmound_3332(3776, 1120), 3);
    add_background_object(create_bgrocks1_3338(3712, 1152), 3);
    add_background_object(create_bgsnow8_3354(3480, 504), 3);
    add_background_object(create_bgsnow9_3347(3592, 504), 3);
    add_background_object(create_bgsnowslope3_3386(3208, 1064), 3);
    add_background_object(create_bgsnowslope1_3350(2088, 1320), 3);
    add_background_object(create_bgsnowslope1_3350(1760, 1112), 3);
    add_background_object(create_bgsnow8_3354(1232, 720), 3);
    add_background_object(create_bgsnow9_3347(1344, 720), 3);
    add_background_object(create_bgsnowmound_3332(656, 352), 3);
    add_background_object(create_bgrocks13_3337(1280, 1088), 3);
    add_background_object(create_bgrocks13_3337(1280, 1152), 3);
    add_background_object(create_bgrocks13_3337(1280, 1216), 3);
    add_background_object(create_bgrocks13_3337(1344, 1184), 3);
    add_background_object(create_bgrocks13_3337(1344, 1248), 3);
    add_background_object(create_bgrocks13_3337(1408, 1344), 3);
    add_background_object(create_bgrocks13_3337(1472, 1376), 3);
    add_background_object(create_bgrocks13_3337(1408, 1408), 3);
    add_background_object(create_bgrocks7_3344(1536, 1376), 3);
    add_background_object(create_bgrocks13_3337(1408, 1280), 3);
    add_background_object(create_bgrocks13_3337(1216, 992), 3);
    add_background_object(create_bgrocks13_3337(1152, 896), 3);
    add_background_object(create_bgrocks13_3337(1088, 800), 3);
    add_background_object(create_bgrocks13_3337(1024, 704), 3);
    add_background_object(create_bgrocks13_3337(960, 608), 3);
    add_background_object(create_bgrocks12_3365(1024, 608), 3);
    add_background_object(create_bgrocks12_3365(960, 512), 3);
    add_background_object(create_bgsnowmound_3332(400, 352), 3);
    add_background_object(create_bgsnowmound_3332(144, 352), 3);
    add_background_object(create_bgsnow1_3349(128, 368), 3);
    add_background_object(create_bgsnow1_3349(0, 368), 3);
    add_background_object(create_bgspiralslide_3366(1448, 1040), 3);
    add_background_object(create_bgspiralslidetop_3367(1432, 368), 3);
    add_background_object(create_bgspiralslidebottom_3368(1448, 1184), 3);
    add_background_object(create_bgdeadtree_3329(-544, 1400), 3);
    add_background_object(create_bgrocks1_3338(-592, 1392), 3);
    add_background_object(create_bgrocks10_3353(-544, 1392), 3);
    add_background_object(create_bgrocks11_3340(-568, 1400), 3);
    add_background_object(create_bgrocks12_3365(-528, 1408), 3);
    add_background_object(create_bgrocks13_3337(-520, 1424), 3);
    add_background_object(create_bgrocks14_3341(-536, 1424), 3);
    add_background_object(create_bgrocks2_3343(-528, 1400), 3);
    add_background_object(create_bgrocks3_3345(-536, 1400), 3);
    add_background_object(create_bgrocks4_3342(-528, 1392), 3);
    add_background_object(create_bgrocks5_3346(-528, 1392), 3);
    add_background_object(create_bgrocks6_3351(-528, 1424), 3);
    add_background_object(create_bgrocks7_3344(-520, 1424), 3);
    add_background_object(create_bgrocks8_3356(-528, 1432), 3);
    add_background_object(create_bgrocks9_3352(-472, 1392), 3);
    add_background_object(create_bgsnow1_3349(-520, 1416), 3);
    add_background_object(create_bgsnow10_3369(-496, 1408), 3);
    add_background_object(create_bgsnow11_3355(-488, 1400), 3);
    add_background_object(create_bgsnow12_3370(-488, 1424), 3);
    add_background_object(create_bgsnow2_3363(-520, 1432), 3);
    add_background_object(create_bgsnow3_3362(-520, 1424), 3);
    add_background_object(create_bgsnow4_3364(-520, 1424), 3);
    add_background_object(create_bgsnow5_3357(-504, 1432), 3);
    add_background_object(create_bgsnow6_3358(-504, 1424), 3);
    add_background_object(create_bgsnow7_3361(-496, 1432), 3);
    add_background_object(create_bgsnow8_3354(-480, 1440), 3);
    add_background_object(create_bgsnow9_3347(-448, 1440), 3);
    add_background_object(create_bgsnowdune1_3331(-568, 1424), 3);
    add_background_object(create_bgsnowdune2_3328(-576, 1416), 3);
    add_background_object(create_bgsnowflat_3360(-504, 1440), 3);
    add_background_object(create_bgsnowmound_3332(-512, 1448), 3);
    add_background_object(create_bgsnowslope1_3350(-496, 1424), 3);
    add_background_object(create_bgsnowslope2_3348(-488, 1440), 3);
    add_background_object(create_bgsnow1_3349(-128, 368), 3);
    add_background_object(create_bgrocks1_3338(0, 640), 3);
    add_background_object(create_bgrocks1_3338(0, 768), 3);
    add_background_object(create_bgsnow2_3363(704, 368), 3);
    add_background_object(create_bgrocks1_3338(768, 640), 3);
    add_background_object(create_bgrocks1_3338(768, 768), 3);
    add_background_object(create_bgrocks12_3365(1216, 896), 3);
    add_background_object(create_bgrocks12_3365(1152, 800), 3);
    add_background_object(create_bgrocks12_3365(1088, 704), 3);
    add_background_object(create_bgrocks11_3340(896, 896), 3);
    add_background_object(create_bgrocks1_3338(0, 896), 3);
    add_background_object(create_bgrocks1_3338(768, 896), 3);
    add_background_object(create_bgrocks1_3338(0, 1024), 3);
    add_background_object(create_bgrocks1_3338(768, 1024), 3);
    add_background_object(create_bgrocks12_3365(1472, 1280), 3);
    add_background_object(create_bgrocks12_3365(1408, 1184), 3);
    add_background_object(create_bgrocks1_3338(1024, 1024), 3);
    add_background_object(create_bgrocks13_3337(896, 512), 3);
    add_background_object(create_bgrocks13_3337(896, 576), 3);
    add_background_object(create_bgrocks13_3337(1024, 768), 3);
    add_background_object(create_bgrocks13_3337(1024, 832), 3);
    add_background_object(create_bgrocks13_3337(1088, 832), 3);
    add_background_object(create_bgrocks13_3337(1152, 960), 3);
    add_background_object(create_bgrocks1_3338(0, 1152), 3);
    add_background_object(create_bgrocks1_3338(768, 1152), 3);
    add_background_object(create_bgrocks1_3338(1024, 1152), 3);
    add_background_object(create_bgrocks1_3338(0, 1280), 3);
    add_background_object(create_bgrocks1_3338(768, 1280), 3);
    add_background_object(create_bgrocks1_3338(1024, 1280), 3);
    add_background_object(create_bgrocks1_3338(1408, 1440), 3);
    add_background_object(create_bgrocks1_3338(1664, 1408), 3);
    add_background_object(create_bgsnow4_3364(1536, 1360), 3);
    add_background_object(create_bgsnow1_3349(1664, 1392), 3);
    add_background_object(create_bgsnow1_3349(1792, 1392), 3);
    add_background_object(create_bgrocks1_3338(1024, 1408), 3);
    add_background_object(create_bgrocks1_3338(1920, 1408), 3);
    add_background_object(create_bgsnow1_3349(1920, 1392), 3);
    add_background_object(create_bgsnow1_3349(2048, 1392), 3);
    add_background_object(create_bgrocks12_3365(1344, 1088), 3);
    add_background_object(create_bgrocks12_3365(1280, 992), 3);
    add_background_object(create_bgrocks11_3340(1152, 1280), 3);
    add_background_object(create_bgrocks11_3340(1152, 1408), 3);
    add_background_object(create_bgrocks1_3338(1664, 1536), 3);
    add_background_object(create_bgrocks1_3338(1920, 1536), 3);
    add_background_object(create_bgrocks1_3338(1408, 1536), 3);
    add_background_object(create_bgrocks1_3338(1152, 1536), 3);
    add_background_object(create_bgsnow1_3349(384, 368), 3);
    add_background_object(create_bgrocks1_3338(256, 640), 3);
    add_background_object(create_bgrocks1_3338(256, 768), 3);
    add_background_object(create_bgrocks1_3338(256, 896), 3);
    add_background_object(create_bgrocks1_3338(256, 1024), 3);
    add_background_object(create_bgrocks1_3338(256, 1152), 3);
    add_background_object(create_bgrocks1_3338(256, 1280), 3);
    add_background_object(create_bgrocks1_3338(512, 640), 3);
    add_background_object(create_bgrocks1_3338(512, 768), 3);
    add_background_object(create_bgrocks1_3338(512, 896), 3);
    add_background_object(create_bgrocks1_3338(512, 1024), 3);
    add_background_object(create_bgrocks1_3338(512, 1152), 3);
    add_background_object(create_bgrocks1_3338(512, 1280), 3);
    add_background_object(create_bgsnow1_3349(256, 432), 3);
    add_background_object(create_bgrocks10_3353(368, 384), 3);
    add_background_object(create_bgrocks9_3352(256, 384), 3);
    add_background_object(create_bgsnow8_3354(256, 368), 3);
    add_background_object(create_bgsnow9_3347(368, 368), 3);
    add_background_object(create_bgsnow1_3349(512, 432), 3);
    add_background_object(create_bgrocks10_3353(624, 384), 3);
    add_background_object(create_bgrocks9_3352(512, 384), 3);
    add_background_object(create_bgsnow8_3354(512, 368), 3);
    add_background_object(create_bgsnow9_3347(624, 368), 3);
    add_background_object(create_bgspiralslide_3366(1448, 752), 3);
    add_background_object(create_bgspiralslide_3366(1448, 464), 3);
    add_background_object(create_bgspiralslide_3366(1448, 608), 3);
    add_background_object(create_bgrocks1_3338(1176, 384), 3);
    add_background_object(create_bgrocks9_3352(1432, 384), 3);
    add_background_object(create_bgrocks10_3353(1160, 384), 3);
    add_background_object(create_bgsnow9_3347(1160, 368), 3);
    add_background_object(create_bgsnow8_3354(1432, 368), 3);
    add_background_object(create_bgsnow1_3349(1176, 368), 3);
    add_background_object(create_bgsnow1_3349(1304, 368), 3);
    add_background_object(create_bgrocks8_3356(1176, 504), 3);
    add_background_object(create_bgrocks8_3356(1304, 504), 3);
    add_background_object(create_bgrocks8_3356(1232, 728), 3);
    add_background_object(create_bgsnow1_3349(1232, 720), 3);
    add_background_object(create_bgsnow9_3347(1216, 720), 3);
    add_background_object(create_bgsnow8_3354(1360, 720), 3);
    add_background_object(create_bgspiralslidetop_3367(1360, 720), 3);
    add_background_object(create_bgspiralslide_3366(1376, 816), 3);
    add_background_object(create_bgspiralslidebottom_3368(1376, 960), 3);
    add_background_object(create_bgsnow8_3354(1592, 1184), 3);
    add_background_object(create_bgrocks8_3356(1592, 1192), 3);
    add_background_object(create_bgsnow1_3349(1592, 1184), 3);
    add_background_object(create_bgsnow9_3347(1576, 1184), 3);
    add_background_object(create_bgrocks1_3338(1848, 1072), 3);
    add_background_object(create_bgrocks8_3356(1848, 1192), 3);
    add_background_object(create_bgrocks8_3356(1976, 1192), 3);
    add_background_object(create_bgrocks8_3356(1720, 1192), 3);
    add_background_object(create_bgsnow1_3349(1720, 1184), 3);
    add_background_object(create_bgrocks10_3353(1832, 1072), 3);
    add_background_object(create_bgsnow1_3349(1848, 1056), 3);
    add_background_object(create_bgsnow9_3347(1832, 1056), 3);
    add_background_object(create_bgsnow1_3349(1976, 1056), 3);
    add_background_object(create_bgrocks9_3352(2104, 1072), 3);
    add_background_object(create_bgsnow8_3354(2104, 1056), 3);
    add_background_object(create_bgrocks1_3338(2176, 1408), 3);
    add_background_object(create_bgrocks1_3338(2176, 1536), 3);
    add_background_object(create_bgrocks1_3338(2176, 1024), 3);
    add_background_object(create_bgrocks1_3338(2176, 1280), 3);
    add_background_object(create_bgrocks1_3338(2176, 896), 3);
    add_background_object(create_bgrocks10_3353(2160, 1280), 3);
    add_background_object(create_bgrocks10_3353(2160, 1024), 3);
    add_background_object(create_bgrocks10_3353(2160, 896), 3);
    add_background_object(create_bgsnow9_3347(2160, 880), 3);
    add_background_object(create_bgsnow1_3349(2176, 880), 3);
    add_background_object(create_bgsnow1_3349(2304, 880), 3);
    add_background_object(create_bgrocks1_3338(2176, 1152), 3);
    add_background_object(create_bgrocks10_3353(2160, 1152), 3);
    add_background_object(create_bgrocks1_3338(1528, 384), 3);
    add_background_object(create_bgrocks9_3352(1784, 384), 3);
    add_background_object(create_bgrocks10_3353(1512, 384), 3);
    add_background_object(create_bgrocks8_3356(1528, 504), 3);
    add_background_object(create_bgrocks8_3356(1656, 504), 3);
    add_background_object(create_bgrocks1_3338(1528, 256), 3);
    add_background_object(create_bgrocks9_3352(1784, 256), 3);
    add_background_object(create_bgrocks10_3353(1512, 256), 3);
    add_background_object(create_bgrocks1_3338(1528, 128), 3);
    add_background_object(create_bgrocks9_3352(1784, 128), 3);
    add_background_object(create_bgrocks10_3353(1512, 128), 3);
    add_background_object(create_bgrocks1_3338(1528, 0), 3);
    add_background_object(create_bgrocks9_3352(1784, 0), 3);
    add_background_object(create_bgrocks10_3353(1512, 0), 3);
    add_background_object(create_bgrocks1_3338(2432, 1408), 3);
    add_background_object(create_bgrocks1_3338(2432, 1536), 3);
    add_background_object(create_bgrocks1_3338(2432, 1024), 3);
    add_background_object(create_bgrocks1_3338(2432, 1280), 3);
    add_background_object(create_bgrocks1_3338(2432, 1152), 3);
    add_background_object(create_bgsnow1_3349(2432, 1008), 3);
    add_background_object(create_bgsnow1_3349(2560, 1008), 3);
    add_background_object(create_bgrocks9_3352(2432, 896), 3);
    add_background_object(create_bgsnow8_3354(2432, 880), 3);
    add_background_object(create_bgsnow8_3354(2688, 880), 3);
    add_background_object(create_bgsnow9_3347(3056, 880), 3);
    add_background_object(create_bgrocks8_3356(2944, 888), 3);
    add_background_object(create_bgrocks8_3356(2816, 888), 3);
    add_background_object(create_bgrocks8_3356(2688, 888), 3);
    add_background_object(create_bgsnow1_3349(2944, 880), 3);
    add_background_object(create_bgsnow1_3349(2816, 880), 3);
    add_background_object(create_bgsnow1_3349(2688, 880), 3);
    add_background_object(create_bgsnow9_3347(2672, 880), 3);
    add_background_object(create_bgsnow8_3354(3072, 880), 3);
    add_background_object(create_bgrocks1_3338(2688, 1408), 3);
    add_background_object(create_bgrocks1_3338(2688, 1536), 3);
    add_background_object(create_bgrocks1_3338(2688, 1024), 3);
    add_background_object(create_bgrocks1_3338(2688, 1280), 3);
    add_background_object(create_bgrocks1_3338(2688, 1152), 3);
    add_background_object(create_bgsnow1_3349(2688, 1008), 3);
    add_background_object(create_bgsnow1_3349(2816, 1008), 3);
    add_background_object(create_bgrocks1_3338(2944, 1408), 3);
    add_background_object(create_bgrocks1_3338(2944, 1536), 3);
    add_background_object(create_bgrocks1_3338(2944, 1024), 3);
    add_background_object(create_bgrocks1_3338(2944, 1280), 3);
    add_background_object(create_bgrocks1_3338(2944, 1152), 3);
    add_background_object(create_bgsnow1_3349(2944, 1008), 3);
    add_background_object(create_bgsnow1_3349(3072, 1008), 3);
    add_background_object(create_bgsnow8_3354(2816, 704), 3);
    add_background_object(create_bgsnow9_3347(3184, 704), 3);
    add_background_object(create_bgrocks8_3356(2944, 712), 3);
    add_background_object(create_bgrocks8_3356(2816, 712), 3);
    add_background_object(create_bgsnow1_3349(2944, 704), 3);
    add_background_object(create_bgsnow1_3349(2816, 704), 3);
    add_background_object(create_bgsnow9_3347(2800, 704), 3);
    add_background_object(create_bgrocks1_3338(3456, 768), 3);
    add_background_object(create_bgrocks1_3338(3200, 1152), 3);
    add_background_object(create_bgsnow1_3349(3456, 752), 3);
    add_background_object(create_bgsnow1_3349(3584, 752), 3);
    add_background_object(create_bgrocks10_3353(3440, 768), 3);
    add_background_object(create_bgsnow9_3347(3440, 752), 3);
    add_background_object(create_bgrocks10_3353(3440, 896), 3);
    add_background_object(create_bgsnow1_3349(3328, 1136), 3);
    add_background_object(create_bgsnow1_3349(3200, 1136), 3);
    add_background_object(create_bgrocks9_3352(3200, 1024), 3);
    add_background_object(create_bgsnow8_3354(3200, 1008), 3);
    add_background_object(create_bgrocks1_3338(3200, 1280), 3);
    add_background_object(create_bgrocks1_3338(3200, 1408), 3);
    add_background_object(create_bgrocks1_3338(3200, 1536), 3);
    add_background_object(create_bgrocks1_3338(3712, 640), 3);
    add_background_object(create_bgrocks1_3338(3712, 768), 3);
    add_background_object(create_bgsnow1_3349(3712, 624), 3);
    add_background_object(create_bgsnow1_3349(3840, 624), 3);
    add_background_object(create_bgrocks10_3353(3696, 640), 3);
    add_background_object(create_bgsnow9_3347(3696, 624), 3);
    add_background_object(create_bgrocks1_3338(3456, 1152), 3);
    add_background_object(create_bgsnow1_3349(3712, 1136), 3);
    add_background_object(create_bgrocks1_3338(3456, 1280), 3);
    add_background_object(create_bgrocks1_3338(3456, 1408), 3);
    add_background_object(create_bgrocks1_3338(3456, 1536), 3);
    add_background_object(create_bgsnow1_3349(3840, 1136), 3);
    add_background_object(create_bgrocks1_3338(3712, 1280), 3);
    add_background_object(create_bgrocks1_3338(3712, 1408), 3);
    add_background_object(create_bgrocks1_3338(3712, 1536), 3);
    add_background_object(create_bgrocks9_3352(3712, 896), 3);
    add_background_object(create_bgrocks9_3352(3968, 768), 3);
    add_background_object(create_bgrocks9_3352(3968, 640), 3);
    add_background_object(create_bgsnow8_3354(3968, 624), 3);
    add_background_object(create_bgsnow9_3347(3464, 504), 3);
    add_background_object(create_bgsnow8_3354(3608, 504), 3);
    add_background_object(create_bgrocks8_3356(3480, 520), 3);
    add_background_object(create_bgsnowflat_3360(3480, 504), 3);
    add_background_object(create_bgsnow8_3354(3056, 504), 3);
    add_background_object(create_bgsnow9_3347(3168, 504), 3);
    add_background_object(create_bgsnow9_3347(3040, 504), 3);
    add_background_object(create_bgsnow8_3354(3184, 504), 3);
    add_background_object(create_bgrocks8_3356(3056, 520), 3);
    add_background_object(create_bgsnowflat_3360(3056, 504), 3);
    add_background_object(create_bgrocks1_3338(3968, 1152), 3);
    add_background_object(create_bgsnow1_3349(3968, 1136), 3);
    add_background_object(create_bgrocks1_3338(3968, 1280), 3);
    add_background_object(create_bgrocks1_3338(3968, 1408), 3);
    add_background_object(create_bgrocks1_3338(3968, 1536), 3);
    add_background_object(create_bgrocks1_3338(4224, 1024), 3);
    add_background_object(create_bgsnow1_3349(4224, 1008), 3);
    add_background_object(create_bgrocks1_3338(4224, 1152), 3);
    add_background_object(create_bgrocks1_3338(4224, 1280), 3);
    add_background_object(create_bgrocks1_3338(4224, 1408), 3);
    add_background_object(create_bgrocks1_3338(4224, 1536), 3);
    add_background_object(create_bgsnowflat_3360(4352, 1008), 3);
    add_background_object(create_bgrocks1_3338(4480, 896), 3);
    add_background_object(create_bgrocks1_3338(4480, 1024), 3);
    add_background_object(create_bgrocks1_3338(4480, 1152), 3);
    add_background_object(create_bgrocks10_3353(4464, 896), 3);
    add_background_object(create_bgsnow9_3347(4464, 848), 3);
    add_background_object(create_bgrocks1_3338(4480, 1280), 3);
    add_background_object(create_bgsnow6_3358(4480, 784), 3);
    add_background_object(create_bgsnow5_3357(4608, 752), 3);
    add_background_object(create_bgrocks1_3338(4736, 896), 3);
    add_background_object(create_bgsnow1_3349(4736, 880), 3);
    add_background_object(create_bgsnow1_3349(4864, 880), 3);
    add_background_object(create_bgrocks1_3338(4736, 1024), 3);
    add_background_object(create_bgrocks9_3352(4736, 768), 3);
    add_background_object(create_bgsnow8_3354(4736, 752), 3);
    add_background_object(create_bgrocks1_3338(4736, 1152), 3);
    add_background_object(create_bgrocks1_3338(4992, 1024), 3);
    add_background_object(create_bgrocks1_3338(4992, 1152), 3);
    add_background_object(create_bgrocks1_3338(4992, 896), 3);
    add_background_object(create_bgrocks1_3338(4992, 768), 3);
    add_background_object(create_bgsnow1_3349(4992, 752), 3);
    add_background_object(create_bgsnow1_3349(5120, 752), 3);
    add_background_object(create_bgrocks10_3353(4976, 768), 3);
    add_background_object(create_bgsnow9_3347(4976, 752), 3);
    add_background_object(create_bgrocks1_3338(5248, 1024), 3);
    add_background_object(create_bgrocks1_3338(5248, 1152), 3);
    add_background_object(create_bgrocks1_3338(5248, 896), 3);
    add_background_object(create_bgrocks1_3338(5248, 768), 3);
    add_background_object(create_bgsnow1_3349(5248, 752), 3);
    add_background_object(create_bgsnow9_3347(4440, 560), 3);
    add_background_object(create_bgsnow8_3354(4520, 560), 3);
    add_background_object(create_bgsnow12_3370(4456, 560), 3);
    add_background_object(create_bgrocks9_3352(4520, 344), 3);
    add_background_object(create_bgrocks10_3353(4504, 344), 3);
    add_background_object(create_bgrocks9_3352(4520, 472), 3);
    add_background_object(create_bgrocks10_3353(4504, 472), 3);
    add_background_object(create_bgsnow9_3347(4536, 248), 3);
    add_background_object(create_bgsnow9_3347(4536, 480), 3);
    add_background_object(create_bgsnow8_3354(4552, 480), 3);
    add_background_object(create_bgrocks10_3353(4536, 264), 3);
    add_background_object(create_bgrocks9_3352(4552, 392), 3);
    add_background_object(create_bgrocks10_3353(4536, 392), 3);
    add_background_object(create_bgrocks4_3342(4552, 264), 3);
    add_background_object(create_bgrocks7_3344(4680, 296), 3);
    add_background_object(create_bgrocks8_3356(4552, 384), 3);
    add_background_object(create_bgrocks8_3356(4680, 352), 3);
    add_background_object(create_bgsnow2_3363(4552, 248), 3);
    add_background_object(create_bgsnow4_3364(4680, 280), 3);
    add_background_object(create_bgsnow8_3354(4808, 312), 3);
    add_background_object(create_bgspiralslidetop_3367(4808, 312), 3);
    add_background_object(create_bgspiralslide_3366(4824, 408), 3);
    add_background_object(create_bgspiralslidebottom_3368(4824, 552), 3);
    add_background_object(create_bgsnowflat_3360(4096, 1136), 3);
    add_background_object(create_bgrocks10_3353(4208, 1024), 3);
    add_background_object(create_bgsnow9_3347(4208, 1008), 3);
    add_background_object(create_bgrocks1_3338(4096, 128), 3);
    add_background_object(create_bgrocks1_3338(4096, 256), 3);
    add_background_object(create_bgrocks9_3352(4352, 256), 3);
    add_background_object(create_bgrocks10_3353(4080, 256), 3);
    add_background_object(create_bgrocks9_3352(4352, 128), 3);
    add_background_object(create_bgrocks10_3353(4080, 128), 3);
    add_background_object(create_bgrocks8_3356(4096, 376), 3);
    add_background_object(create_bgrocks8_3356(4224, 376), 3);
    add_background_object(create_bgrocks1_3338(5504, 1024), 3);
    add_background_object(create_bgrocks1_3338(5504, 1152), 3);
    add_background_object(create_bgrocks1_3338(5504, 896), 3);
    add_background_object(create_bgrocks1_3338(5504, 768), 3);
    add_background_object(create_bgsnow1_3349(5504, 752), 3);
    add_background_object(create_bgsnow1_3349(5632, 752), 3);
    add_background_object(create_bgrocks1_3338(5760, 1024), 3);
    add_background_object(create_bgrocks1_3338(5760, 1152), 3);
    add_background_object(create_bgrocks1_3338(5760, 896), 3);
    add_background_object(create_bgrocks1_3338(5760, 768), 3);
    add_background_object(create_bgsnow1_3349(5760, 752), 3);
    add_background_object(create_bgrocks1_3338(6016, 512), 3);
    add_background_object(create_bgrocks1_3338(6144, 896), 3);
    add_background_object(create_bgrocks1_3338(6016, 256), 3);
    add_background_object(create_bgrocks1_3338(6016, 128), 3);
    add_background_object(create_bgsnow1_3349(6016, 112), 3);
    add_background_object(create_bgrocks1_3338(6016, 1024), 3);
    add_background_object(create_bgrocks1_3338(6016, 640), 3);
    add_background_object(create_bgrocks1_3338(6016, 768), 3);
    add_background_object(create_bgrocks10_3353(6000, 512), 3);
    add_background_object(create_bgrocks10_3353(6000, 256), 3);
    add_background_object(create_bgrocks10_3353(6000, 128), 3);
    add_background_object(create_bgsnow9_3347(6000, 112), 3);
    add_background_object(create_bgrocks1_3338(6016, 384), 3);
    add_background_object(create_bgrocks10_3353(6000, 384), 3);
    add_background_object(create_bgrocks1_3338(5648, 0), 3);
    add_background_object(create_bgrocks1_3338(5648, 256), 3);
    add_background_object(create_bgrocks1_3338(5648, 384), 3);
    add_background_object(create_bgrocks9_3352(5904, 384), 3);
    add_background_object(create_bgrocks10_3353(5632, 384), 3);
    add_background_object(create_bgrocks9_3352(5904, 256), 3);
    add_background_object(create_bgrocks10_3353(5632, 256), 3);
    add_background_object(create_bgrocks9_3352(5904, 0), 3);
    add_background_object(create_bgrocks10_3353(5632, 0), 3);
    add_background_object(create_bgrocks8_3356(5648, 504), 3);
    add_background_object(create_bgrocks8_3356(5776, 504), 3);
    add_background_object(create_bgrocks1_3338(5648, 128), 3);
    add_background_object(create_bgrocks9_3352(5904, 128), 3);
    add_background_object(create_bgrocks10_3353(5632, 128), 3);
    add_background_object(create_bgsnow9_3347(4080, 120), 3);
    add_background_object(create_bgsnow8_3354(4352, 120), 3);
    add_background_object(create_bgsnowflat_3360(4096, 120), 3);
    add_background_object(create_bgsnowflat_3360(4224, 120), 3);
    add_background_object(create_bgsnowflat_3360(5376, 752), 3);
    add_background_object(create_bgsnowflat_3360(5888, 752), 3);
    add_background_object(create_bgrocks10_3353(6000, 640), 3);
    add_background_object(create_bgrocks13_3337(6464, 352), 3);
    add_background_object(create_bgrocks12_3365(6464, 256), 3);
    add_background_object(create_bgrocks4_3342(6208, 128), 3);
    add_background_object(create_bgsnow2_3363(6208, 112), 3);
    add_background_object(create_bgrocks1_3338(6272, 384), 3);
    add_background_object(create_bgrocks1_3338(6272, 512), 3);
    add_background_object(create_bgrocks13_3337(6400, 256), 3);
    add_background_object(create_bgrocks13_3337(6400, 320), 3);
    add_background_object(create_bgrocks11_3340(6144, 256), 3);
    add_background_object(create_bgrocks13_3337(6592, 544), 3);
    add_background_object(create_bgrocks12_3365(6592, 448), 3);
    add_background_object(create_bgrocks12_3365(6528, 352), 3);
    add_background_object(create_bgrocks13_3337(6528, 448), 3);
    add_background_object(create_bgrocks13_3337(6528, 512), 3);
    add_background_object(create_bgrocks1_3338(6272, 640), 3);
    add_background_object(create_bgrocks1_3338(6272, 768), 3);
    add_background_object(create_bgrocks13_3337(6528, 544), 3);
    add_background_object(create_bgrocks7_3344(6656, 544), 3);
    add_background_object(create_bgsnow8_3354(6784, 560), 3);
    add_background_object(create_bgrocks5_3346(7104, 640), 3);
    add_background_object(create_bgrocks1_3338(7296, 512), 3);
    add_background_object(create_bgrocks11_3340(7168, 640), 3);
    add_background_object(create_bgsnow5_3357(7104, 632), 3);
    add_background_object(create_bgrocks10_3353(7248, 128), 3);
    add_background_object(create_bgrocks10_3353(7248, 256), 3);
    add_background_object(create_bgrocks14_3341(6848, 864), 3);
    add_background_object(create_bgrocks14_3341(6784, 960), 3);
    add_background_object(create_bgrocks6_3351(6656, 1056), 3);
    add_background_object(create_bgrocks13_3337(6976, 832), 3);
    add_background_object(create_bgrocks13_3337(6848, 960), 3);
    add_background_object(create_bgrocks13_3337(6848, 1024), 3);
    add_background_object(create_bgrocks1_3338(7264, 128), 3);
    add_background_object(create_bgrocks1_3338(7264, 256), 3);
    add_background_object(create_bgrocks1_3338(7296, 640), 3);
    add_background_object(create_bgrocks1_3338(7296, 768), 3);
    add_background_object(create_bgrocks1_3338(7040, 768), 3);
    add_background_object(create_bgrocks1_3338(7296, 896), 3);
    add_background_object(create_bgrocks1_3338(7040, 896), 3);
    add_background_object(create_bgrocks11_3340(6912, 896), 3);
    add_background_object(create_bgrocks9_3352(6784, 640), 3);
    add_background_object(create_bgrocks9_3352(6272, 896), 3);
    add_background_object(create_bgrocks9_3352(6784, 768), 3);
    add_background_object(create_bgrocks1_3338(6016, 1152), 3);
    add_background_object(create_bgsnow9_3347(6640, 1080), 3);
    add_background_object(create_bgrocks8_3356(6656, 1104), 3);
    add_background_object(create_bgsnow7_3361(6656, 1048), 3);
    add_background_object(create_bgrocks4_3342(6272, 1152), 3);
    add_background_object(create_bgrocks7_3344(6528, 1248), 3);
    add_background_object(create_bgrocks1_3338(5760, 1280), 3);
    add_background_object(create_bgrocks1_3338(6016, 1280), 3);
    add_background_object(create_bgrocks1_3338(6272, 1280), 3);
    add_background_object(create_bgrocks1_3338(6528, 1280), 3);
    add_background_object(create_bgrocks1_3338(6272, 1408), 3);
    add_background_object(create_bgrocks1_3338(6528, 1408), 3);
    add_background_object(create_bgrocks1_3338(6016, 1408), 3);
    add_background_object(create_bgrocks9_3352(6272, 1024), 3);
    add_background_object(create_bgsnow1_3349(6656, 1264), 3);
    add_background_object(create_bgsnow1_3349(6784, 1264), 3);
    add_background_object(create_bgsnow1_3349(6912, 1264), 3);
    add_background_object(create_bgsnow1_3349(7296, 496), 3);
    add_background_object(create_bgsnow1_3349(7424, 496), 3);
    add_background_object(create_bgrocks1_3338(7520, 256), 3);
    add_background_object(create_bgrocks1_3338(7520, 128), 3);
    add_background_object(create_bgrocks11_3340(7648, 384), 3);
    add_background_object(create_bgrocks11_3340(7648, 512), 3);
    add_background_object(create_bgrocks11_3340(7648, 640), 3);
    add_background_object(create_bgrocks10_3353(7632, 640), 3);
    add_background_object(create_bgrocks10_3353(7632, 512), 3);
    add_background_object(create_bgrocks9_3352(7552, 640), 3);
    add_background_object(create_bgrocks9_3352(7552, 512), 3);
    add_background_object(create_bgsnow8_3354(7552, 496), 3);
    add_background_object(create_bgspiralslide_3366(7568, 1024), 3);
    add_background_object(create_bgspiralslidetop_3367(7552, 496), 3);
    add_background_object(create_bgspiralslidebottom_3368(7568, 1168), 3);
    add_background_object(create_bgspiralslide_3366(7568, 880), 3);
    add_background_object(create_bgspiralslide_3366(7568, 592), 3);
    add_background_object(create_bgspiralslide_3366(7568, 736), 3);
    add_background_object(create_bgrocks9_3352(7552, 896), 3);
    add_background_object(create_bgrocks9_3352(7552, 768), 3);
    add_background_object(create_bgrocks1_3338(7776, 256), 3);
    add_background_object(create_bgrocks1_3338(7776, 128), 3);
    add_background_object(create_bgrocks10_3353(7248, 0), 3);
    add_background_object(create_bgrocks1_3338(7264, 0), 3);
    add_background_object(create_bgrocks1_3338(7520, 0), 3);
    add_background_object(create_bgrocks1_3338(7776, 0), 3);
    add_background_object(create_bgrocks11_3340(7904, 384), 3);
    add_background_object(create_bgrocks11_3340(7904, 512), 3);
    add_background_object(create_bgrocks11_3340(7904, 640), 3);
    add_background_object(create_bgrocks11_3340(7648, 768), 3);
    add_background_object(create_bgrocks10_3353(7632, 768), 3);
    add_background_object(create_bgrocks11_3340(7904, 768), 3);
    add_background_object(create_bgrocks11_3340(7648, 896), 3);
    add_background_object(create_bgrocks10_3353(7632, 896), 3);
    add_background_object(create_bgrocks11_3340(7904, 896), 3);
    add_background_object(create_bgsnow1_3349(7296, 1264), 3);
    add_background_object(create_bgsnow1_3349(7424, 1264), 3);
    add_background_object(create_bgrocks1_3338(7552, 1408), 3);
    add_background_object(create_bgrocks1_3338(7552, 1280), 3);
    add_background_object(create_bgsnow1_3349(7552, 1264), 3);
    add_background_object(create_bgsnow1_3349(7680, 1264), 3);
    add_background_object(create_bgrocks1_3338(7808, 1408), 3);
    add_background_object(create_bgrocks1_3338(7808, 1280), 3);
    add_background_object(create_bgrocks8_3356(6784, 1104), 3);
    add_background_object(create_bgrocks13_3337(6976, 1024), 3);
    add_background_object(create_bgrocks13_3337(6912, 1024), 3);
    add_background_object(create_bgrocks8_3356(6912, 1072), 3);
    add_background_object(create_bgrocks8_3356(7040, 1016), 3);
    add_background_object(create_bgrocks8_3356(7168, 1016), 3);
    add_background_object(create_bgrocks8_3356(7296, 1016), 3);
    add_background_object(create_bgrocks8_3356(7424, 1016), 3);
    add_background_object(create_bgrocks8_3356(7648, 1016), 3);
    add_background_object(create_bgrocks8_3356(7776, 1016), 3);
    add_background_object(create_bgrocks8_3356(7904, 1016), 3);
    add_background_object(create_bgsnow7_3361(7808, 1232), 3);
    add_background_object(create_bgsnow5_3357(8064, 1136), 3);
    add_background_object(create_bgrocks1_3338(6272, 1536), 3);
    add_background_object(create_bgrocks1_3338(6528, 1536), 3);
    add_background_object(create_bgrocks1_3338(6016, 1536), 3);
    add_background_object(create_bgrocks1_3338(6784, 1536), 3);
    add_background_object(create_bgrocks1_3338(7040, 1536), 3);
    add_background_object(create_bgrocks1_3338(7296, 1536), 3);
    add_background_object(create_bgrocks1_3338(7552, 1536), 3);
    add_background_object(create_bgrocks1_3338(7808, 1536), 3);
    add_background_object(create_bgrocks1_3338(5760, 1408), 3);
    add_background_object(create_bgrocks1_3338(5504, 1280), 3);
    add_background_object(create_bgrocks1_3338(8064, 1408), 3);
    add_background_object(create_bgrocks1_3338(8064, 1280), 3);
    add_background_object(create_bgrocks1_3338(8064, 1536), 3);
    add_background_object(create_bgsnow6_3358(7936, 1168), 3);
    add_background_object(create_bgrocks11_3340(8192, 1152), 3);
    add_background_object(create_bgrocks1_3338(8320, 1408), 3);
    add_background_object(create_bgrocks1_3338(8320, 1280), 3);
    add_background_object(create_bgrocks1_3338(8320, 1536), 3);
    add_background_object(create_bgrocks1_3338(8576, 1408), 3);
    add_background_object(create_bgrocks1_3338(8576, 1280), 3);
    add_background_object(create_bgrocks1_3338(8576, 1536), 3);
    add_background_object(create_bgsnow1_3349(8192, 1136), 3);
    add_background_object(create_bgsnow1_3349(8320, 1136), 3);
    add_background_object(create_bgrocks13_3337(3136, 656), 3);
    add_background_object(create_bgrocks8_3356(3072, 712), 3);
    add_background_object(create_bgsnow12_3370(3072, 704), 3);
    add_background_object(create_bgsnow12_3370(3136, 648), 3);
    add_background_object(create_bgrocks16_3385(3200, 672), 3);
    add_background_object(create_bgsnow8_3354(3200, 648), 3);
    add_background_object(create_bgrocks9_3352(3456, 896), 3);
    add_background_object(create_bgrocks10_3353(3696, 896), 3);
    add_background_object(create_bgsnow12_3370(3648, 1136), 3);
    add_background_object(create_bgrocks13_3337(3520, 1088), 3);
    add_background_object(create_bgrocks13_3337(3584, 1088), 3);
    add_background_object(create_bgsnowflat_3360(3520, 1072), 3);
    add_background_object(create_bgrocks16_3385(3648, 1088), 3);
    add_background_object(create_bgsnow12_3370(3456, 1136), 3);
    add_background_object(create_bgrocks15_3339(3504, 1088), 3);
    add_background_object(create_bgsnow9_3347(3504, 1072), 3);
    add_background_object(create_bgsnow8_3354(3648, 1072), 3);
    add_background_object(create_bgrocks1_3338(4904, 128), 3);
    add_background_object(create_bgrocks1_3338(4904, 256), 3);
    add_background_object(create_bgrocks9_3352(5160, 256), 3);
    add_background_object(create_bgrocks10_3353(4888, 256), 3);
    add_background_object(create_bgrocks9_3352(5160, 128), 3);
    add_background_object(create_bgrocks10_3353(4888, 128), 3);
    add_background_object(create_bgrocks8_3356(4904, 376), 3);
    add_background_object(create_bgrocks8_3356(5032, 376), 3);
    add_background_object(create_bgrocks1_3338(4648, 0), 3);
    add_background_object(create_bgrocks9_3352(5160, 0), 3);
    add_background_object(create_bgrocks10_3353(4632, 0), 3);
    add_background_object(create_bgrocks1_3338(4904, 0), 3);
    add_background_object(create_bgrocks8_3356(4648, 104), 3);
    add_background_object(create_bgrocks8_3356(4776, 104), 3);
    add_background_object(create_bgrocks11_3340(8448, 1152), 3);
    add_background_object(create_bgsnow1_3349(8448, 1136), 3);
    add_background_object(create_bgsnow1_3349(8576, 1136), 3);
    add_background_object(create_bgrocks11_3340(8704, 1152), 3);
    add_background_object(create_bgsnow1_3349(8704, 1136), 3);
    add_background_object(create_bgsnow1_3349(8832, 1136), 3);
    add_background_object(create_bgsnow1_3349(7168, 1336), 3);
    add_background_object(create_bgsnow1_3349(7040, 1336), 3);
    add_background_object(create_bgrocks9_3352(7040, 1280), 3);
    add_background_object(create_bgrocks10_3353(7280, 1280), 3);
    add_background_object(create_bgsnow8_3354(7040, 1264), 3);
    add_background_object(create_bgsnow8_3354(7072, 1296), 3);
    add_background_object(create_bgsnow9_3347(7056, 1296), 3);
    add_background_object(create_bgrocks10_3353(7280, 1152), 3);
    add_background_object(create_bgsnow9_3347(7280, 1144), 3);
    add_background_object(create_bgrocks9_3352(7296, 1152), 3);
    add_background_object(create_bgsnow8_3354(7296, 1144), 3);
    add_background_object(create_bgrocks9_3352(8288, 896), 3);
    add_background_object(create_bgrocks9_3352(8288, 768), 3);
    add_background_object(create_bgrocks1_3338(8032, 896), 3);
    add_background_object(create_bgrocks1_3338(8032, 768), 3);
    add_background_object(create_bgrocks1_3338(8032, 640), 3);
    add_background_object(create_bgrocks1_3338(8032, 512), 3);
    add_background_object(create_bgrocks1_3338(8032, 384), 3);
    add_background_object(create_bgrocks1_3338(8032, 256), 3);
    add_background_object(create_bgrocks1_3338(8032, 128), 3);
    add_background_object(create_bgrocks1_3338(8032, 0), 3);
    add_background_object(create_bgrocks8_3356(8160, 1016), 3);
    add_background_object(create_bgrocks8_3356(8032, 1016), 3);
    add_background_object(create_bgrocks1_3338(6528, 640), 3);
    add_background_object(create_bgrocks1_3338(6528, 768), 3);
    add_background_object(create_bgrocks8_3356(6528, 888), 3);
    add_background_object(create_bgrocks8_3356(6656, 888), 3);
    add_background_object(create_bgrocks9_3352(6816, 648), 3);
    add_background_object(create_bgrocks10_3353(6800, 648), 3);
    add_background_object(create_bgsnow9_3347(6800, 616), 3);
    add_background_object(create_bgsnow8_3354(6816, 616), 3);
    add_background_object(create_bgrocks16_3385(6816, 776), 3);
    add_background_object(create_bgrocks17_3387(6800, 776), 3);
    add_background_object(create_bgsnow9_3347(6832, 760), 3);
    add_background_object(create_bgsnow8_3354(6848, 760), 3);
    add_background_object(create_bgrocks9_3352(6848, 672), 3);
    add_background_object(create_bgrocks10_3353(6832, 672), 3);
    add_background_object(create_bgsnow9_3347(6832, 648), 3);
    add_background_object(create_bgsnow8_3354(6848, 648), 3);
    add_background_object(create_bgsnow9_3347(6864, 720), 3);
    add_background_object(create_bgsnow8_3354(6880, 720), 3);
    add_background_object(create_bgrocks16_3385(6880, 688), 3);
    add_background_object(create_bgsnow8_3354(6880, 680), 3);
    add_background_object(create_bgrocks1_3338(6016, 896), 3);
    add_background_object(create_bgrocks11_3340(8960, 1152), 3);
    add_background_object(create_bgrocks11_3340(9216, 1152), 3);
    add_background_object(create_bgrocks13_3337(8960, 1088), 3);
    add_background_object(create_bgrocks13_3337(8960, 1024), 3);
    add_background_object(create_bgsnow1_3349(9088, 1136), 3);
    add_background_object(create_bgsnow12_3370(9024, 1136), 3);
    add_background_object(create_bgrocks10_3353(8944, 1024), 3);
    add_background_object(create_bgrocks9_3352(9024, 1024), 3);
    add_background_object(create_bgrocks13_3337(8960, 960), 3);
    add_background_object(create_bgrocks13_3337(8960, 896), 3);
    add_background_object(create_bgrocks10_3353(8944, 896), 3);
    add_background_object(create_bgrocks9_3352(9024, 896), 3);
    add_background_object(create_bgrocks1_3338(8832, 1408), 3);
    add_background_object(create_bgrocks1_3338(8832, 1280), 3);
    add_background_object(create_bgrocks1_3338(8832, 1536), 3);
    add_background_object(create_bgrocks1_3338(9088, 1408), 3);
    add_background_object(create_bgrocks1_3338(9088, 1280), 3);
    add_background_object(create_bgrocks1_3338(9088, 1536), 3);
    add_background_object(create_bgsnow1_3349(9344, 1136), 3);
    add_background_object(create_bgrocks9_3352(8288, 640), 3);
    add_background_object(create_bgrocks13_3337(8832, 832), 3);
    add_background_object(create_bgrocks10_3353(8816, 768), 3);
    add_background_object(create_bgrocks13_3337(8832, 768), 3);
    add_background_object(create_bgrocks16_3385(8896, 768), 3);
    add_background_object(create_bgsnow8_3354(8896, 752), 3);
    add_background_object(create_bgsnow9_3347(8816, 752), 3);
    add_background_object(create_bgsnow12_3370(8832, 752), 3);
    add_background_object(create_bgsnow8_3354(9024, 816), 3);
    add_background_object(create_bgrocks9_3352(8288, 512), 3);
    add_background_object(create_bgrocks9_3352(8288, 384), 3);
    add_background_object(create_bgrocks9_3352(8288, 256), 3);
    add_background_object(create_bgrocks9_3352(8288, 128), 3);
    add_background_object(create_bgrocks9_3352(8288, 0), 3);
    add_background_object(create_bgrocks4_3342(8416, 288), 3);
    add_background_object(create_bgrocks7_3344(8672, 384), 3);
    add_background_object(create_bgrocks2_3343(8544, 320), 3);
    add_background_object(create_bgrocks8_3356(8416, 408), 3);
    add_background_object(create_bgrocks8_3356(8544, 432), 3);
    add_background_object(create_bgrocks8_3356(8672, 432), 3);
    add_background_object(create_bgrocks10_3353(8400, 288), 3);
    add_background_object(create_bgsnow9_3347(8400, 272), 3);
    add_background_object(create_bgsnow4_3364(8672, 368), 3);
    add_background_object(create_bgsnow8_3354(8800, 400), 3);
    add_background_object(create_bgrocks1_3338(9344, 1408), 3);
    add_background_object(create_bgrocks1_3338(9344, 1280), 3);
    add_background_object(create_bgrocks1_3338(9344, 1536), 3);
    add_background_object(create_bgrocks11_3340(9472, 1152), 3);
    add_background_object(create_bgrocks1_3338(9600, 1408), 3);
    add_background_object(create_bgrocks1_3338(9600, 1280), 3);
    add_background_object(create_bgrocks1_3338(9600, 1536), 3);
    add_background_object(create_bgrocks11_3340(9728, 1152), 3);
    add_background_object(create_bgsnow1_3349(9728, 1136), 3);
    add_background_object(create_bgrocks1_3338(9856, 1408), 3);
    add_background_object(create_bgrocks1_3338(9856, 1280), 3);
    add_background_object(create_bgrocks1_3338(9856, 1536), 3);
    add_background_object(create_bgrocks11_3340(9984, 1152), 3);
    add_background_object(create_bgsnow7_3361(9040, 680), 3);
    add_background_object(create_bgsnow5_3357(9168, 648), 3);
    add_background_object(create_bgrocks16_3385(9296, 664), 3);
    add_background_object(create_bgsnow8_3354(9296, 648), 3);
    add_background_object(create_bgsnow9_3347(9024, 712), 3);
    add_background_object(create_bgsnowflat_3360(9600, 1136), 3);
    add_background_object(create_bgrocks1_3338(9488, 128), 3);
    add_background_object(create_bgrocks1_3338(8720, 0), 3);
    add_background_object(create_bgrocks1_3338(9488, 256), 3);
    add_background_object(create_bgrocks9_3352(9744, 256), 3);
    add_background_object(create_bgrocks10_3353(8704, 0), 3);
    add_background_object(create_bgrocks10_3353(9472, 128), 3);
    add_background_object(create_bgrocks10_3353(9472, 256), 3);
    add_background_object(create_bgrocks9_3352(9744, 128), 3);
    add_background_object(create_bgrocks9_3352(9744, 0), 3);
    add_background_object(create_bgsnowflat_3360(9856, 1136), 3);
    add_background_object(create_bgsnow7_3361(9984, 1104), 3);
    add_background_object(create_bgrocks11_3340(10240, 1152), 3);
    add_background_object(create_bgrocks1_3338(10112, 1408), 3);
    add_background_object(create_bgrocks1_3338(10112, 1280), 3);
    add_background_object(create_bgrocks1_3338(10112, 1536), 3);
    add_background_object(create_bgrocks1_3338(10368, 1408), 3);
    add_background_object(create_bgrocks1_3338(10368, 1280), 3);
    add_background_object(create_bgrocks1_3338(10368, 1536), 3);
    add_background_object(create_bgrocks11_3340(10240, 1024), 3);
    add_background_object(create_bgrocks3_3345(10240, 896), 3);
    add_background_object(create_bgsnow6_3358(10240, 880), 3);
    add_background_object(create_bgrocks3_3345(10368, 832), 3);
    add_background_object(create_bgsnow6_3358(10368, 816), 3);
    add_background_object(create_bgrocks13_3337(10368, 960), 3);
    add_background_object(create_bgrocks13_3337(10432, 960), 3);
    add_background_object(create_bgrocks11_3340(10496, 1152), 3);
    add_background_object(create_bgrocks11_3340(10496, 1024), 3);
    add_background_object(create_bgrocks11_3340(10496, 896), 3);
    add_background_object(create_bgrocks11_3340(10496, 768), 3);
    add_background_object(create_bgrocks10_3353(10480, 768), 3);
    add_background_object(create_bgsnow9_3347(10480, 752), 3);
    add_background_object(create_bgsnowflat_3360(10496, 752), 3);
    add_background_object(create_bgsnow1_3349(10624, 752), 3);
    add_background_object(create_bgsnowflat_3360(9472, 1136), 3);
    add_background_object(create_bgsnowflat_3360(9216, 1136), 3);
    add_background_object(create_bgrocks1_3338(10624, 1408), 3);
    add_background_object(create_bgrocks1_3338(10624, 1536), 3);
    add_background_object(create_bgrocks1_3338(10880, 1408), 3);
    add_background_object(create_bgrocks1_3338(10880, 1280), 3);
    add_background_object(create_bgrocks1_3338(10880, 1536), 3);
    add_background_object(create_bgrocks9_3352(10752, 768), 3);
    add_background_object(create_bgrocks9_3352(10752, 896), 3);
    add_background_object(create_bgrocks9_3352(10752, 1024), 3);
    add_background_object(create_bgrocks9_3352(10752, 1152), 3);
    add_background_object(create_bgsnow1_3349(10880, 1264), 3);
    add_background_object(create_bgsnow1_3349(11008, 1264), 3);
    add_background_object(create_bgsnow8_3354(10752, 752), 3);
    add_background_object(create_bgspiralslide_3366(10768, 848), 3);
    add_background_object(create_bgspiralslide_3366(10768, 992), 3);
    add_background_object(create_bgspiralslidetop_3367(10752, 752), 3);
    add_background_object(create_bgspiralslidebottom_3368(10768, 1136), 3);
    add_background_object(create_bgrocks13_3337(10848, 1088), 3);
    add_background_object(create_bgrocks10_3353(10832, 1024), 3);
    add_background_object(create_bgrocks13_3337(10848, 1024), 3);
    add_background_object(create_bgrocks13_3337(10848, 960), 3);
    add_background_object(create_bgrocks9_3352(10912, 896), 3);
    add_background_object(create_bgrocks10_3353(10832, 896), 3);
    add_background_object(create_bgrocks13_3337(10848, 896), 3);
    add_background_object(create_bgrocks13_3337(10848, 768), 3);
    add_background_object(create_bgrocks9_3352(10912, 768), 3);
    add_background_object(create_bgrocks10_3353(10832, 704), 3);
    add_background_object(create_bgrocks13_3337(10848, 704), 3);
    add_background_object(create_bgrocks13_3337(10848, 640), 3);
    add_background_object(create_bgrocks9_3352(10912, 576), 3);
    add_background_object(create_bgrocks10_3353(10832, 576), 3);
    add_background_object(create_bgrocks13_3337(10848, 576), 3);
    add_background_object(create_bgrocks13_3337(11040, 1088), 3);
    add_background_object(create_bgsnow12_3370(11040, 1072), 3);
    add_background_object(create_bgrocks16_3385(10912, 1024), 3);
    add_background_object(create_bgrocks16_3385(11104, 1088), 3);
    add_background_object(create_bgsnow8_3354(11104, 1072), 3);
    add_background_object(create_bgrocks13_3337(10848, 512), 3);
    add_background_object(create_bgrocks9_3352(10912, 448), 3);
    add_background_object(create_bgrocks10_3353(10832, 448), 3);
    add_background_object(create_bgrocks13_3337(10848, 448), 3);
    add_background_object(create_bgspiralslide_3366(10928, 520), 3);
    add_background_object(create_bgspiralslide_3366(10928, 808), 3);
    add_background_object(create_bgspiralslidebottom_3368(10928, 952), 3);
    add_background_object(create_bgsnow8_3354(10912, 424), 3);
    add_background_object(create_bgsnow12_3370(10848, 424), 3);
    add_background_object(create_bgsnow9_3347(10832, 424), 3);
    add_background_object(create_bgspiralslidetop_3367(10912, 424), 3);
    add_background_object(create_bgrocks13_3337(10848, 832), 3);
    add_background_object(create_bgrocks16_3385(10912, 704), 3);
    add_background_object(create_bgspiralslide_3366(10928, 664), 3);
    add_background_object(create_bgrocks1_3338(11136, 1408), 3);
    add_background_object(create_bgrocks1_3338(11136, 1280), 3);
    add_background_object(create_bgrocks1_3338(11136, 1536), 3);
    add_background_object(create_bgrocks11_3340(11264, 1152), 3);
    add_background_object(create_bgrocks1_3338(11392, 1408), 3);
    add_background_object(create_bgrocks1_3338(11392, 1280), 3);
    add_background_object(create_bgrocks1_3338(11392, 1536), 3);
    add_background_object(create_bgsnow1_3349(11136, 1264), 3);
    add_background_object(create_bgrocks10_3353(11248, 1152), 3);
    add_background_object(create_bgsnow1_3349(11520, 1264), 3);
    add_background_object(create_bgrocks9_3352(11520, 1152), 3);
    add_background_object(create_bgrocks15_3339(11248, 1088), 3);
    add_background_object(create_bgsnow9_3347(11248, 1088), 3);
    add_background_object(create_bgsnow2_3363(11264, 1088), 3);
    add_background_object(create_bgsnow4_3364(11392, 1120), 3);
    add_background_object(create_bgsnow8_3354(11520, 1152), 3);
    add_background_object(create_bgrocks1_3338(11008, 512), 3);
    add_background_object(create_bgrocks10_3353(10992, 512), 3);
    add_background_object(create_bgrocks1_3338(11008, 384), 3);
    add_background_object(create_bgrocks10_3353(10992, 384), 3);
    add_background_object(create_bgrocks1_3338(11008, 256), 3);
    add_background_object(create_bgrocks10_3353(10992, 256), 3);
    add_background_object(create_bgrocks1_3338(10240, 128), 3);
    add_background_object(create_bgrocks10_3353(10224, 128), 3);
    add_background_object(create_bgrocks1_3338(10240, 0), 3);
    add_background_object(create_bgrocks10_3353(10224, 0), 3);
    add_background_object(create_bgrocks9_3352(11264, 512), 3);
    add_background_object(create_bgrocks9_3352(11264, 384), 3);
    add_background_object(create_bgrocks9_3352(11264, 256), 3);
    add_background_object(create_bgrocks9_3352(11264, 128), 3);
    add_background_object(create_bgrocks9_3352(11264, 0), 3);
    add_background_object(create_bgrocks1_3338(11648, 1408), 3);
    add_background_object(create_bgrocks1_3338(11648, 1280), 3);
    add_background_object(create_bgrocks1_3338(11648, 1536), 3);
    add_background_object(create_bgsnow1_3349(11648, 1264), 3);
    add_background_object(create_bgsnow1_3349(11776, 1264), 3);
    add_background_object(create_bgrocks1_3338(11904, 1408), 3);
    add_background_object(create_bgrocks1_3338(11904, 1536), 3);
    add_background_object(create_bgsnow1_3349(11904, 1392), 3);
    add_background_object(create_bgsnow1_3349(12032, 1392), 3);
    add_background_object(create_bgrocks9_3352(11904, 1280), 3);
    add_background_object(create_bgsnow8_3354(11904, 1264), 3);
    add_background_object(create_bgrocks1_3338(12160, 1408), 3);
    add_background_object(create_bgrocks1_3338(12160, 1536), 3);
    add_background_object(create_bgsnow1_3349(12160, 1392), 3);
    add_background_object(create_bgsnow1_3349(12288, 1392), 3);
    add_background_object(create_bgrocks1_3338(12416, 1408), 3);
    add_background_object(create_bgrocks1_3338(12416, 1536), 3);
    add_background_object(create_bgsnow1_3349(12416, 1392), 3);
    add_background_object(create_bgsnow1_3349(12544, 1392), 3);
    add_background_object(create_bgrocks1_3338(12672, 1408), 3);
    add_background_object(create_bgrocks1_3338(12672, 1536), 3);
    add_background_object(create_bgsnow1_3349(12672, 1392), 3);
    add_background_object(create_bgsnow1_3349(12800, 1392), 3);
    add_background_object(create_bgsnow9_3347(9008, 456), 3);
    add_background_object(create_bgsnow8_3354(9024, 456), 3);
    add_background_object(create_bgrocks9_3352(9024, 368), 3);
    add_background_object(create_bgrocks10_3353(9008, 368), 3);
    add_background_object(create_bgsnow9_3347(9008, 344), 3);
    add_background_object(create_bgsnow8_3354(9024, 344), 3);
    add_background_object(create_bgrocks1_3338(9232, 0), 3);
    add_background_object(create_bgrocks1_3338(9488, 0), 3);
    add_background_object(create_bgrocks1_3338(8976, 0), 3);
    add_background_object(create_bgsnow9_3347(9232, 456), 3);
    add_background_object(create_bgsnow8_3354(9248, 456), 3);
    add_background_object(create_bgrocks16_3385(9248, 424), 3);
    add_background_object(create_bgrocks15_3339(9232, 424), 3);
    add_background_object(create_bgsnow9_3347(9232, 416), 3);
    add_background_object(create_bgsnow8_3354(9248, 416), 3);
    add_background_object(create_bgrocks8_3356(10000, 568), 3);
    add_background_object(create_bgsnow12_3370(10016, 496), 3);
    add_background_object(create_bgsnow12_3370(10048, 496), 3);
    add_background_object(create_bgrocks1_3338(11008, 128), 3);
    add_background_object(create_bgrocks1_3338(11008, 0), 3);
    add_background_object(create_bgrocks1_3338(10496, 128), 3);
    add_background_object(create_bgrocks1_3338(10496, 0), 3);
    add_background_object(create_bgrocks1_3338(10752, 128), 3);
    add_background_object(create_bgrocks1_3338(10752, 0), 3);
    add_background_object(create_bgrocks1_3338(12928, 1408), 3);
    add_background_object(create_bgrocks1_3338(12928, 1536), 3);
    add_background_object(create_bgsnow1_3349(12928, 1392), 3);
    add_background_object(create_bgsnow1_3349(13056, 1392), 3);
    add_background_object(create_bgrocks1_3338(13184, 1408), 3);
    add_background_object(create_bgrocks1_3338(13184, 1536), 3);
    add_background_object(create_bgsnow1_3349(13184, 1392), 3);
    add_background_object(create_bgsnow1_3349(13312, 1392), 3);
    add_background_object(create_bgrocks1_3338(13440, 1024), 3);
    add_background_object(create_bgrocks1_3338(13440, 1152), 3);
    add_background_object(create_bgsnow1_3349(13440, 1008), 3);
    add_background_object(create_bgsnow1_3349(13568, 1008), 3);
    add_background_object(create_bgrocks1_3338(13440, 1408), 3);
    add_background_object(create_bgrocks1_3338(13440, 1536), 3);
    add_background_object(create_bgrocks10_3353(13424, 1152), 3);
    add_background_object(create_bgrocks10_3353(13424, 1024), 3);
    add_background_object(create_bgsnow9_3347(13424, 1008), 3);
    add_background_object(create_bgrocks1_3338(13440, 1280), 3);
    add_background_object(create_bgrocks10_3353(13424, 1280), 3);
    add_background_object(create_bgrocks15_3339(776, 432), 3);
    add_background_object(create_bgrocks15_3339(840, 496), 3);
    add_background_object(create_bgrocks15_3339(880, 568), 3);
    add_background_object(create_bgrocks15_3339(920, 632), 3);
    add_background_object(create_bgrocks15_3339(960, 696), 3);
    add_background_object(create_bgrocks15_3339(1000, 760), 3);
    add_background_object(create_bgrocks15_3339(1040, 816), 3);
    add_background_object(create_bgrocks15_3339(1072, 872), 3);
    add_background_object(create_bgrocks15_3339(1136, 952), 3);
    add_background_object(create_bgrocks15_3339(1192, 1032), 3);
    add_background_object(create_bgrocks15_3339(1248, 1112), 3);
    add_background_object(create_bgrocks15_3339(1264, 1192), 3);
    add_background_object(create_bgrocks15_3339(1328, 1256), 3);
    add_background_object(create_bgrocks15_3339(1376, 1344), 3);
    add_background_object(create_bgrocks15_3339(1480, 1416), 3);
    add_background_object(create_bgrocks15_3339(1584, 1424), 3);
    add_background_object(create_bgsnow10_3369(1344, 1072), 3);
    add_background_object(create_bgsnow10_3369(1280, 976), 3);
    add_background_object(create_bgsnow10_3369(1472, 1264), 3);
    add_background_object(create_bgsnow10_3369(1408, 1168), 3);
    add_background_object(create_bgsnow10_3369(1216, 880), 3);
    add_background_object(create_bgsnow10_3369(1152, 784), 3);
    add_background_object(create_bgsnow10_3369(1088, 688), 3);
    add_background_object(create_bgsnow10_3369(1024, 592), 3);
    add_background_object(create_bgsnow10_3369(960, 496), 3);
    add_background_object(create_bgsnow13_3388(832, 400), 3);
    add_background_object(create_bgrocks15_3339(3456, 832), 3);
    add_background_object(create_bgrocks15_3339(3584, 832), 3);
    add_background_object(create_bgrocks15_3339(4584, 800), 3);
    add_background_object(create_bgrocks15_3339(4480, 864), 3);
    add_background_object(create_bgrocks15_3339(6248, 160), 3);
    add_background_object(create_bgrocks15_3339(6360, 272), 3);
    add_background_object(create_bgrocks15_3339(6408, 344), 3);
    add_background_object(create_bgrocks15_3339(6472, 432), 3);
    add_background_object(create_bgrocks15_3339(6512, 528), 3);
    add_background_object(create_bgrocks15_3339(6584, 568), 3);
    add_background_object(create_bgrocks15_3339(6664, 592), 3);
    add_background_object(create_bgsnow4_3364(6656, 528), 3);
    add_background_object(create_bgsnow10_3369(6592, 432), 3);
    add_background_object(create_bgsnow10_3369(6528, 336), 3);
    add_background_object(create_bgsnow10_3369(6464, 240), 3);
    add_background_object(create_bgrocks15_3339(6264, 856), 3);
    add_background_object(create_bgrocks15_3339(6312, 1184), 3);
    add_background_object(create_bgrocks15_3339(6408, 1248), 3);
    add_background_object(create_bgrocks15_3339(6504, 1264), 3);
    add_background_object(create_bgsnow4_3364(6528, 1232), 3);
    add_background_object(create_bgsnow3_3362(6400, 1168), 3);
    add_background_object(create_bgsnow2_3363(6272, 1136), 3);
    add_background_object(create_bgrocks17_3387(6864, 696), 3);
    add_background_object(create_bgsnow9_3347(6864, 680), 3);
    add_background_object(create_bgrocks15_3339(6800, 1000), 3);
    add_background_object(create_bgrocks15_3339(6912, 960), 3);
    add_background_object(create_bgrocks15_3339(6856, 928), 3);
    add_background_object(create_bgrocks15_3339(6904, 848), 3);
    add_background_object(create_bgrocks15_3339(6952, 784), 3);
    add_background_object(create_bgrocks15_3339(7040, 704), 3);
    add_background_object(create_bgsnow11_3355(6784, 952), 3);
    add_background_object(create_bgsnow11_3355(6848, 856), 3);
    add_background_object(create_bgsnow11_3355(6912, 760), 3);
    add_background_object(create_bgrocks15_3339(8456, 312), 3);
    add_background_object(create_bgsnow3_3362(8544, 304), 3);
    add_background_object(create_bgsnow2_3363(8416, 272), 3);
    add_background_object(create_bgrocks15_3339(10104, 1112), 3);
    add_background_object(create_bgsnow6_3358(10112, 1040), 3);
    add_background_object(create_bgrocks10_3353(10224, 960), 3);
    add_background_object(create_bgsnow9_3347(10224, 944), 3);
    add_background_object(create_bgrocks15_3339(10384, 912), 3);
    add_background_object(create_bgrocks17_3387(10832, 832), 3);
    add_background_object(create_bgrocks17_3387(3120, 664), 3);
    add_background_object(create_bgsnow9_3347(3120, 648), 3);
    add_background_object(create_bgsnow12_3370(640, 368), 3);
    add_background_object(create_bgsnow12_3370(6144, 112), 3);
    add_background_object(create_bgsnow13_3388(6336, 144), 3);
    add_background_object(create_bgsnow12_3370(7232, 632), 3);
    add_background_object(create_bgrocks10_3353(7280, 512), 3);
    add_background_object(create_bgsnow9_3347(7280, 496), 3);
    add_background_object(create_bgsnow14_3389(6976, 664), 3);
    add_object(create_objectdigspot_751(9320, 1104), 3);
    add_object(create_objectdigspot_751(7152, 1304), 3);
    add_object(create_objectdigspot_751(7400, 464), 3);
    add_object(create_objectdigspot_751(6120, 80), 3);
    add_object(create_objectdigspot_751(1704, 1152), 3);
    add_object(create_objectdigspot_751(1288, 336), 3);
    add_object(create_objectjumppad_547(10960, 256), 3);
    add_object(create_objectjumppad_547(10656, 256), 3);
    add_object(create_objectjumppad_547(10360, 256), 3);
    add_object(create_objectjumppad_547(10064, 496), 3);
    add_object(create_objectjumppad_547(9264, 456), 3);
    add_object(create_objectjumppad_547(9392, 128), 3);
    add_object(create_objectjumppad_547(8928, 128), 3);
    add_object(create_objectjumppad_547(9008, 424), 3);
    add_object(create_objectteleblockmask_3371(10544, 720), 3);
    add_object(create_objectteleblockmask_3371(10480, 720), 3);
    add_object(create_objectteleblockmask_3371(10424, 728), 3);
    add_object(create_objectteleblockmask_3371(10368, 752), 3);
    add_object(create_objectteleblockmask_3371(10320, 784), 3);
    add_object(create_objectteleblockmask_3371(10280, 824), 3);
    add_object(create_objectteleblockmask_3371(10240, 864), 3);
    add_object(create_objectteleblockmask_3371(10200, 904), 3);
    add_object(create_objectteleblockmask_3371(10152, 944), 3);
    add_object(create_objectteleblockmask_3371(10096, 968), 3);
    add_object(create_objectteleblockmask_3371(10032, 976), 3);
    add_object(create_objectteleblockmask_3371(10224, 528), 3);
    add_object(create_objectteleblockmask_3371(10288, 528), 3);
    add_object(create_objectteleblockmask_3371(10352, 528), 3);
    add_object(create_objectteleblockmask_3371(10416, 528), 3);
    add_object(create_objectteleblockmask_3371(10480, 528), 3);
    add_object(create_objectteleblockmask_3371(10544, 528), 3);
    add_object(create_objectteleblockmask_3371(10032, 720), 3);
    add_object(create_objectteleblockmask_3371(10096, 656), 3);
    add_object(create_objectteleblockmask_3371(10032, 656), 3);
    add_object(create_objectteleblockmask_3371(10096, 592), 3);
    add_object(create_objectteleblockmask_3371(10160, 528), 3);
    add_object(create_objectteleblockmask_3371(10160, 592), 3);
    add_object(create_objectteleblockmask_3371(9968, 976), 3);
    add_object(create_objectteleblockmask_3371(9968, 1040), 3);
    add_object(create_objectteleblockmask_3371(9968, 1104), 3);
    add_object(create_objectteleblockmask_3371(9584, 1104), 3);
    add_object(create_objectteleblockmask_3371(9584, 1040), 3);
    add_object(create_objectteleblockmask_3371(9584, 976), 3);
    add_object(create_objectteleblockmask_3371(9648, 976), 3);
    add_object(create_objectteleblockmask_3371(9712, 976), 3);
    add_object(create_objectteleblockmask_3371(9776, 976), 3);
    add_object(create_objectteleblockmask_3371(9840, 976), 3);
    add_object(create_objectteleblockmask_3371(9456, 912), 3);
    add_object(create_objectteleblockmask_3371(9456, 848), 3);
    add_object(create_objectteleblockmask_3371(9392, 1040), 3);
    add_object(create_objectteleblockmask_3371(9456, 1040), 3);
    add_object(create_objectteleblockmask_3371(9328, 848), 3);
    add_object(create_objectteleblockmask_3371(9328, 976), 3);
    add_object(create_objectteleblockmask_3371(9328, 912), 3);
    add_object(create_objectteleblockmask_3371(9328, 1040), 3);
    add_object(create_objectteleblockmask_3371(9456, 784), 3);
    add_object(create_objectteleblockmask_3371(9456, 720), 3);
    add_object(create_objectteleblockmask_3371(9520, 720), 3);
    add_object(create_objectteleblockmask_3371(9584, 720), 3);
    add_object(create_objectteleblockmask_3371(9648, 720), 3);
    add_object(create_objectteleblockmask_3371(9712, 720), 3);
    add_object(create_objectteleblockmask_3371(9776, 720), 3);
    add_object(create_objectteleblockmask_3371(9840, 720), 3);
    add_object(create_objectteleblockmask_3371(9968, 720), 3);
    add_object(create_objectteleblockmask_3371(9968, 784), 3);
    add_object(create_objectteleblockmask_3371(9968, 592), 3);
    add_object(create_objectteleblockmask_3371(9968, 656), 3);
    add_object(create_objectteleblockmask_3371(9968, 528), 3);
    add_object(create_objectteleblockmask_3371(9904, 528), 3);
    add_object(create_objectteleblockmask_3371(9840, 528), 3);
    add_object(create_objectteleblockmask_3371(9776, 528), 3);
    add_object(create_objectteleblockmask_3371(9712, 528), 3);
    add_object(create_objectteleblockmask_3371(9648, 528), 3);
    add_object(create_objectteleblockmask_3371(9584, 528), 3);
    add_object(create_objectteleblockmask_3371(9520, 528), 3);
    add_object(create_objectteleblockmask_3371(10032, 592), 3);
    add_object(create_objectteleblockmask_3371(9264, 528), 3);
    add_object(create_objectteleblockmask_3371(9456, 528), 3);
    add_object(create_objectteleblockmask_3371(9392, 528), 3);
    add_object(create_objectteleblockmask_3371(9328, 528), 3);
    add_object(create_objectteleblockmask_3371(9264, 848), 3);
    add_object(create_objectteleblockmask_3371(9200, 848), 3);
    add_object(create_objectteleblockmask_3371(9136, 848), 3);
    add_object(create_objectteleblockmask_3371(9072, 848), 3);
    add_object(create_objectjumppad_547(8304, 240), 3);
    add_object(create_objectjumppad_547(8304, 576), 3);
    add_object(create_objectjumppad_547(8304, 896), 3);
    add_object(create_objectteleblockmask_3371(4432, 976), 3);
    add_object(create_objectteleblockmask_3371(4368, 976), 3);
    add_object(create_objectteleblockmask_3371(4376, 696), 3);
    add_object(create_objectteleblockmask_3371(4144, 848), 3);
    add_object(create_objectteleblockmask_3371(4080, 848), 3);
    add_object(create_objectteleblockmask_3371(4016, 848), 3);
    add_object(create_objectteleblockmask_3371(3664, 728), 3);
    add_object(create_objectteleblockmask_3371(3888, 416), 3);
    add_object(create_objectteleblockmask_3371(3952, 416), 3);
    add_object(create_objectteleblockmask_3371(3824, 416), 3);
    add_object(create_objectteleblockmask_3371(3760, 416), 3);
    add_object(create_objectteleblockmask_3371(3696, 416), 3);
    add_object(create_objectteleblockmask_3371(3656, 440), 3);
    add_object(create_objectteleblockmask_3371(3624, 472), 3);
    add_object(create_objectteleblockmask_3371(3592, 504), 3);
    add_object(create_playerstartingpoint_375(45, 349), 3);
    add_object(create_effectwarning_1637(-172, 1384), 3);
    add_object(create_minibosstreddright2_1163(12448, 1328), 3);
    add_object(create_minibosstreddright4_1164(12417, 1289), 3);
    add_object(create_minibosstreddright6_1165(12418, 1272), 3);
    add_object(create_minibosstreddright5_1166(12434, 1280), 3);
    add_object(create_minibosstreddright3_1167(12448, 1352), 3);
    add_object(create_minibosstredd_1168(12400, 1288), 3);
    add_object(create_minibosstreddright1_1169(12448, 1289), 3);
    add_object(create_minibosstreddleft6_1170(12386, 1272), 3);
    add_object(create_minibosstreddleft4_1171(12385, 1289), 3);
    add_object(create_minibosstreddleft5_1172(12370, 1280), 3);
    add_object(create_minibosstreddleft2_1173(12352, 1328), 3);
    add_object(create_minibosstreddleft3_1174(12352, 1352), 3);
    add_object(create_minibosstreddleft1_1175(12352, 1289), 3);
    add_object(create_gimmicksnowspiremask_3372(4864, 888), 3);
    add_object(create_gimmickspiralslidestart_3373(1480, 352), 3);
    add_object(create_gimmickspiralslideend_3374(1480, 1224), 3);
    add_object(create_slidecheck_3375(-304, 904), 3);
    add_object(create_enemysaucerleg4_2935(2904, 856), 3);
    add_object(create_enemysaucerleg1_2936(2872, 856), 3);
    add_object(create_enemysaucer_2937(2872, 856), 3);
    add_object(create_enemysaucerleg2_2938(2840, 856), 3);
    add_object(create_enemysaucerleg3_2939(2872, 856), 3);
    add_object(create_enemysaucerlimiter_2940(2720, 856), 3);
    add_object(create_enemysaucerlimiter_2940(3040, 856), 3);
    add_object(create_enemyextractorbase_1300(1976, 1012), 3);
    add_object(create_enemyextractorhead_1301(1976, 1012), 3);
    add_object(create_levelglacierplatform1_3376(-144, 1600), 3);
    add_object(create_levelbackgroundplane2_2359(-240, 816), 3);
    add_object(create_levelglacierplatform1_3376(1080, 408), 3);
    add_object(create_gimmickspiralslidestart_3373(1408, 704), 3);
    add_object(create_gimmickspiralslideend_3374(1408, 1000), 3);
    add_object(create_levelglacierplatform1_3376(1976, 928), 3);
    add_object(create_objectpetal_319(2297, 769), 3);
    add_object(create_objectpetal_319(2273, 793), 3);
    add_object(create_objectpetal_319(2369, 785), 3);
    add_object(create_objectcrystal_296(1677, 1370), 3);
    add_object(create_objectcrystal_296(1717, 1370), 3);
    add_object(create_objectcrystal_296(1757, 1370), 3);
    add_object(create_objectcrystal_296(1797, 1370), 3);
    add_object(create_objectcrystal_296(1837, 1370), 3);
    add_object(create_objectcrystal_296(1877, 1370), 3);
    add_object(create_objectcrystal_296(1917, 1370), 3);
    add_object(create_objectcrystal_296(1957, 1370), 3);
    add_object(create_objectcrystal_296(1997, 1370), 3);
    add_object(create_objectcrystal_296(2037, 1370), 3);
    add_object(create_levelglacierplatform1_3376(1368, 96), 3);
    add_object(create_objectpetal_319(1321, 65), 3);
    add_object(create_objectpetal_319(1417, 65), 3);
    add_object(create_objectpetal_319(1369, 65), 3);
    add_object(create_bosschopperbars_2337(940, -132), 3);
    add_object(create_bosschopperbars2_2338(940, -132), 3);
    add_object(create_bosschoppertailblade2_2339(860, -204), 3);
    add_object(create_bosschoppertail_2340(860, -204), 3);
    add_object(create_bosschoppertail_2340(876, -188), 3);
    add_object(create_bosschoppertail_2340(892, -172), 3);
    add_object(create_bosschoppertail_2340(908, -156), 3);
    add_object(create_bosschoppertailblade_2342(860, -204), 3);
    add_object(create_bosschopperblade_2343(940, -132), 3);
    add_object(create_bosschopper_2341(2364, 780), 3);
    add_object(create_enemysaucerleg4_2935(3024, 680), 3);
    add_object(create_enemysaucerleg1_2936(2992, 680), 3);
    add_object(create_enemysaucer_2937(2992, 680), 3);
    add_object(create_enemysaucerleg2_2938(2960, 680), 3);
    add_object(create_enemysaucerleg3_2939(2992, 680), 3);
    add_object(create_enemysaucerlimiter_2940(2848, 680), 3);
    add_object(create_enemysaucerlimiter_2940(3072, 680), 3);
    add_object(create_enemysaucerleg4_2935(2680, 984), 3);
    add_object(create_enemysaucerleg1_2936(2648, 984), 3);
    add_object(create_enemysaucer_2937(2648, 984), 3);
    add_object(create_enemysaucerleg2_2938(2616, 984), 3);
    add_object(create_enemysaucerleg3_2939(2648, 984), 3);
    add_object(create_enemysaucerlimiter_2940(2496, 984), 3);
    add_object(create_enemysaucerlimiter_2940(3168, 984), 3);
    add_object(create_gimmickbgbar_3390(3400, 612), 3);
    add_object(create_gimmickbgbarmask_3391(3401, 612), 3);
    add_object(create_gimmickbgbar_3390(3288, 612), 3);
    add_object(create_gimmickbgbarmask_3391(3289, 612), 3);
    add_object(create_gimmickbgbar_3390(3288, 900), 3);
    add_object(create_gimmickbgbarmask_3391(3289, 900), 3);
    add_object(create_gimmickbgbar_3390(3400, 900), 3);
    add_object(create_gimmickbgbarmask_3391(3401, 900), 3);
    add_object(create_enemypelletizer_2429(3648, 299), 3);
    add_object(create_enemypelletizer_2429(3840, 531), 3);
    add_object(create_monitorwoodshield_342(3568, 1040), 3);
    add_object(create_monitorfireshield_345(3104, 472), 3);
    add_object(create_gimmicksnowspiremask_3372(5208, 752), 3);
    add_object(create_objectcrystal_296(4725, 722), 3);
    add_object(create_objectcrystal_296(4757, 706), 3);
    add_object(create_objectcrystal_296(4789, 690), 3);
    add_object(create_objectcrystal_296(4821, 674), 3);
    add_object(create_objectcrystal_296(4853, 666), 3);
    add_object(create_objectcrystal_296(4917, 674), 3);
    add_object(create_objectcrystal_296(4949, 690), 3);
    add_object(create_objectcrystal_296(4981, 706), 3);
    add_object(create_objectcrystal_296(5013, 722), 3);
    add_object(create_objectcrystal_296(4885, 666), 3);
    add_object(create_objectcrystal_296(3613, 738), 3);
    add_object(create_objectcrystal_296(3613, 706), 3);
    add_object(create_objectcrystal_296(3613, 674), 3);
    add_object(create_objectcrystal_296(3637, 674), 3);
    add_object(create_objectcrystal_296(3661, 674), 3);
    add_object(create_objectcrystal_296(3685, 674), 3);
    add_object(create_gimmickbgbar_3390(4040, 228), 3);
    add_object(create_gimmickbgbarmask_3391(4041, 228), 3);
    add_object(create_levelglacierplatform1_3376(4224, 592), 3);
    add_object(create_yellowspringup_451(4472, 544), 3);
    add_object(create_yellowspringup_451(4440, 544), 3);
    add_object(create_objectcrystal_296(4485, 338), 3);
    add_object(create_objectcrystal_296(4461, 338), 3);
    add_object(create_objectcrystal_296(4485, 370), 3);
    add_object(create_objectcrystal_296(4461, 370), 3);
    add_object(create_objectcrystal_296(4485, 402), 3);
    add_object(create_objectcrystal_296(4461, 402), 3);
    add_object(create_objectcrystal_296(4485, 434), 3);
    add_object(create_objectcrystal_296(4461, 434), 3);
    add_object(create_objectcrystal_296(4485, 466), 3);
    add_object(create_objectcrystal_296(4461, 466), 3);
    add_object(create_objectcrystal_296(4485, 498), 3);
    add_object(create_objectcrystal_296(4461, 498), 3);
    add_object(create_gimmickspiralslidestart_3373(4856, 296), 3);
    add_object(create_gimmickspiralslideend_3374(4856, 592), 3);
    add_object(create_enemypelletizer_2429(5208, 475), 3);
    add_object(create_enemydragonfly_992(4615, 165), 3);
    add_object(create_enemysuperturretus_1952(4075, 528), 3);
    add_object(create_gimmickbgbar_3390(5960, 236), 3);
    add_object(create_gimmickbgbarmask_3391(5961, 236), 3);
    add_object(create_gimmickbgbar_3390(5960, 524), 3);
    add_object(create_gimmickbgbarmask_3391(5961, 524), 3);
    add_object(create_gimmicksnowspiremask_3372(5656, 816), 3);
    add_object(create_objectcrystal_296(5957, 658), 3);
    add_object(create_objectcrystal_296(5965, 610), 3);
    add_object(create_objectcrystal_296(5957, 562), 3);
    add_object(create_objectcrystal_296(5965, 514), 3);
    add_object(create_objectcrystal_296(5957, 466), 3);
    add_object(create_objectcrystal_296(5965, 418), 3);
    add_object(create_objectcrystal_296(5957, 370), 3);
    add_object(create_objectcrystal_296(5965, 322), 3);
    add_object(create_objectcrystal_296(5957, 274), 3);
    add_object(create_objectcrystal_296(5965, 226), 3);
    add_object(create_objectcrystal_296(5957, 178), 3);
    add_object(create_enemypelletizer_2429(4224, 51), 3);
    add_object(create_monitorearthshield_343(4208, 88), 3);
    add_object(create_monitorbomb_580(5480, 720), 3);
    add_object(create_monitorbomb_580(5448, 720), 3);
    add_object(create_monitorbomb_580(5416, 720), 3);
    add_object(create_monitorbomb_580(5384, 720), 3);
    add_object(create_monitorbomb_580(5352, 720), 3);
    add_object(create_enemysuperturretus_1952(5035, 592), 3);
    add_object(create_enemyextractorbase_1300(5952, 708), 3);
    add_object(create_enemyextractorhead_1301(5952, 708), 3);
    add_object(create_gimmickspiralslidestart_3373(7600, 480), 3);
    add_object(create_gimmickspiralslideend_3374(7600, 1208), 3);
    add_object(create_redspringright_458(6280, 1104), 3);
    add_object(create_redspringright_458(6280, 1072), 3);
    add_object(create_redspringright_458(6280, 1040), 3);
    add_object(create_minibosstreddright2_1163(12184, 1328), 3);
    add_object(create_minibosstreddright4_1164(12153, 1289), 3);
    add_object(create_minibosstreddright6_1165(12154, 1272), 3);
    add_object(create_minibosstreddright5_1166(12170, 1280), 3);
    add_object(create_minibosstreddright3_1167(12184, 1352), 3);
    add_object(create_minibosstredd_1168(12136, 1288), 3);
    add_object(create_minibosstreddright1_1169(12184, 1289), 3);
    add_object(create_minibosstreddleft6_1170(12122, 1272), 3);
    add_object(create_minibosstreddleft4_1171(12121, 1289), 3);
    add_object(create_minibosstreddleft5_1172(12106, 1280), 3);
    add_object(create_minibosstreddleft2_1173(12088, 1328), 3);
    add_object(create_minibosstreddleft3_1174(12088, 1352), 3);
    add_object(create_minibosstreddleft1_1175(12088, 1289), 3);
    add_object(create_levelglacierplatform1_3376(448, 264), 3);
    add_object(create_enemysuperturretus_1952(987, 312), 3);
    add_object(create_objectpetal_319(3401, 793), 3);
    add_object(create_objectpetal_319(3401, 849), 3);
    add_object(create_objectpetal_319(3401, 737), 3);
    add_object(create_levelglacierplatform1_3376(4504, 80), 3);
    add_object(create_objectcrystal_296(4565, 58), 3);
    add_object(create_objectcrystal_296(4549, 34), 3);
    add_object(create_objectcrystal_296(4525, 26), 3);
    add_object(create_objectcrystal_296(4437, 26), 3);
    add_object(create_objectcrystal_296(4453, 50), 3);
    add_object(create_objectcrystal_296(4477, 58), 3);
    add_object(create_objectcrystal_296(4501, 42), 3);
    add_object(create_enemysuperturretus_1952(6843, 448), 3);
    add_object(create_enemysuperturretus_1952(6731, 520), 3);
    add_object(create_objectpetal_319(3289, 793), 3);
    add_object(create_objectpetal_319(3289, 849), 3);
    add_object(create_objectpetal_319(3289, 737), 3);
    add_object(create_objectfuel_545(6668, 1068), 3);
    add_object(create_objectpetal_319(401, 233), 3);
    add_object(create_objectpetal_319(497, 233), 3);
    add_object(create_objectpetal_319(449, 233), 3);
    add_object(create_objectpetal_319(2345, 793), 3);
    add_object(create_objectpetal_319(2385, 801), 3);
    add_object(create_objectpetal_319(2321, 777), 3);
    add_object(create_redspringupright_455(7056, 1264), 3);
    add_object(create_objectcrystal_296(7877, 1226), 3);
    add_object(create_objectcrystal_296(7909, 1210), 3);
    add_object(create_objectcrystal_296(7941, 1194), 3);
    add_object(create_objectcrystal_296(7973, 1178), 3);
    add_object(create_objectcrystal_296(8005, 1162), 3);
    add_object(create_objectcrystal_296(8037, 1146), 3);
    add_object(create_objectcrystal_296(8069, 1130), 3);
    add_object(create_objectcrystal_296(7285, 1082), 3);
    add_object(create_objectcrystal_296(7309, 1082), 3);
    add_object(create_objectcrystal_296(7285, 1114), 3);
    add_object(create_objectcrystal_296(7309, 1114), 3);
    add_object(create_objectcrystal_296(7069, 626), 3);
    add_object(create_objectcrystal_296(7093, 602), 3);
    add_object(create_objectcrystal_296(7117, 618), 3);
    add_object(create_objectcrystal_296(7141, 594), 3);
    add_object(create_objectcrystal_296(7173, 610), 3);
    add_object(create_objectcrystal_296(7197, 586), 3);
    add_object(create_objectcrystal_296(7229, 602), 3);
    add_object(create_gimmicksnowspiremask_3372(9088, 1136), 3);
    add_object(create_levelglacierplatform1_3376(8744, 992), 3);
    add_object(create_gimmicksnowspiremask_3372(8520, 1128), 3);
    add_object(create_objectcrystal_296(8485, 914), 3);
    add_object(create_objectcrystal_296(8517, 914), 3);
    add_object(create_objectcrystal_296(8549, 914), 3);
    add_object(create_objectcrystal_296(8485, 874), 3);
    add_object(create_objectcrystal_296(8517, 874), 3);
    add_object(create_objectcrystal_296(8549, 874), 3);
    add_object(create_objectcrystal_296(8581, 914), 3);
    add_object(create_objectcrystal_296(8613, 914), 3);
    add_object(create_objectcrystal_296(8581, 874), 3);
    add_object(create_objectcrystal_296(8613, 874), 3);
    add_object(create_objectcrystal_296(8421, 914), 3);
    add_object(create_objectcrystal_296(8453, 914), 3);
    add_object(create_objectcrystal_296(8421, 874), 3);
    add_object(create_objectcrystal_296(8453, 874), 3);
    add_object(create_objectcrystal_296(8421, 954), 3);
    add_object(create_objectcrystal_296(8613, 954), 3);
    add_object(create_objectcrystal_296(8645, 914), 3);
    add_object(create_objectcrystal_296(8645, 954), 3);
    add_object(create_objectcrystal_296(8389, 914), 3);
    add_object(create_objectcrystal_296(8389, 954), 3);
    add_object(create_enemydragonfly_992(8631, 669), 3);
    add_object(create_objectpetal_319(9057, 897), 3);
    add_object(create_objectpetal_319(9097, 897), 3);
    add_object(create_objectpetal_319(9097, 937), 3);
    add_object(create_objectpetal_319(9057, 937), 3);
    add_object(create_enemysaucerleg4_2935(9752, 920), 3);
    add_object(create_enemysaucerleg1_2936(9720, 920), 3);
    add_object(create_enemysaucer_2937(9720, 920), 3);
    add_object(create_enemysaucerleg2_2938(9688, 920), 3);
    add_object(create_enemysaucerleg3_2939(9720, 920), 3);
    add_object(create_enemysaucerlimiter_2940(9600, 920), 3);
    add_object(create_enemysaucerlimiter_2940(9824, 920), 3);
    add_object(create_monitormetalshield_346(9656, 1104), 3);
    add_object(create_enemysaucerleg4_2935(9680, 664), 3);
    add_object(create_enemysaucerleg1_2936(9648, 664), 3);
    add_object(create_enemysaucer_2937(9648, 664), 3);
    add_object(create_enemysaucerleg2_2938(9616, 664), 3);
    add_object(create_enemysaucerleg3_2939(9648, 664), 3);
    add_object(create_enemysaucerlimiter_2940(9472, 664), 3);
    add_object(create_enemysaucerlimiter_2940(9816, 664), 3);
    add_object(create_yellowspringup_451(9904, 1120), 3);
    add_object(create_yellowspringup_451(9520, 1120), 3);
    add_object(create_yellowspringup_451(9232, 1120), 3);
    add_object(create_gimmickspiralslidestart_3373(10800, 736), 3);
    add_object(create_gimmickspiralslideend_3374(10800, 1176), 3);
    add_object(create_gimmickspiralslidestart_3373(10960, 408), 3);
    add_object(create_gimmickspiralslideend_3374(10960, 992), 3);
    add_object(create_objectcrystal_296(10869, 338), 3);
    add_object(create_objectcrystal_296(10885, 354), 3);
    add_object(create_objectcrystal_296(10861, 314), 3);
    add_object(create_objectcrystal_296(10869, 290), 3);
    add_object(create_objectcrystal_296(10901, 338), 3);
    add_object(create_objectcrystal_296(10909, 314), 3);
    add_object(create_objectcrystal_296(10901, 290), 3);
    add_object(create_objectcrystal_296(10885, 274), 3);
    add_object(create_enemymeteorroller_2546(8191, 1116), 3);
    add_object(create_enemymeteorrollerflame_2545(8184, 1112), 3);
    add_object(create_enemymeteorroller_2546(8311, 1116), 3);
    add_object(create_enemymeteorrollerflame_2545(8304, 1112), 3);
    add_object(create_enemymeteorroller_2546(8711, 1116), 3);
    add_object(create_enemymeteorrollerflame_2545(8704, 1112), 3);
    add_object(create_enemymeteorroller_2546(8823, 1116), 3);
    add_object(create_enemymeteorrollerflame_2545(8816, 1112), 3);
    add_object(create_enemylimiter_367(8909, 1122), 3);
    add_object(create_enemylimiter_367(7317, 1250), 3);
    add_object(create_enemymeteorroller_2546(11039, 1052), 3);
    add_object(create_enemymeteorrollerflame_2545(11032, 1048), 3);
    add_object(create_enemylimiter_367(11133, 1058), 3);
    add_object(create_enemylimiter_367(10941, 1058), 3);
    add_object(create_enemysuperturretus_1952(5747, 56), 3);
    add_object(create_enemymeteorroller_2546(11639, 1244), 3);
    add_object(create_enemymeteorrollerflame_2545(11632, 1240), 3);
    add_object(create_enemymeteorroller_2546(11775, 1244), 3);
    add_object(create_enemymeteorrollerflame_2545(11768, 1240), 3);
    add_object(create_enemylimiter_367(11549, 1242), 3);
    add_object(create_levelglacierplatform1_3376(8536, 696), 3);
    add_object(create_enemydragonfly_992(9287, 605), 3);
    add_object(create_objectpetal_319(8521, 617), 3);
    add_object(create_objectpetal_319(8553, 617), 3);
    add_object(create_objectpetal_319(8537, 585), 3);
    add_object(create_gimmickbgbar_3390(5592, 268), 3);
    add_object(create_gimmickbgbarmask_3391(5593, 268), 3);
    add_object(create_objectcodec_371(5490, 173), 3);
    add_object(create_objectcodec_371(9618, 469), 3);
    add_object(create_enemytreddpushleft2_1183(11984, 1288), 3);
    add_object(create_enemytreddpushleft_1184(12728, 1288), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_bgspiralslidefront_3377(1448, 496), 4);
    add_background_object(create_bgspiralslidetopfront_3378(1432, 368), 4);
    add_background_object(create_bgspiralslidefront_3377(1448, 640), 4);
    add_background_object(create_bgspiralslidefront_3377(1448, 784), 4);
    add_background_object(create_bgspiralslidefront_3377(1448, 1072), 4);
    add_background_object(create_bgspiralslidefront_3377(1376, 848), 4);
    add_background_object(create_bgspiralslidetopfront_3378(1360, 720), 4);
    add_background_object(create_bgspiralslidefront_3377(1448, 928), 4);
    add_background_object(create_bgrocks8_3356(3840, 888), 4);
    add_background_object(create_bgrocks8_3356(3712, 888), 4);
    add_background_object(create_bgspiralslidefront_3377(4824, 440), 4);
    add_background_object(create_bgspiralslidetopfront_3378(4808, 312), 4);
    add_background_object(create_bgrocks8_3356(7392, 376), 4);
    add_background_object(create_bgrocks8_3356(7264, 376), 4);
    add_background_object(create_bgrocks8_3356(7520, 376), 4);
    add_background_object(create_bgspiralslidefront_3377(7568, 624), 4);
    add_background_object(create_bgspiralslidetopfront_3378(7552, 496), 4);
    add_background_object(create_bgspiralslidefront_3377(7568, 768), 4);
    add_background_object(create_bgspiralslidefront_3377(7568, 912), 4);
    add_background_object(create_bgspiralslidefront_3377(7568, 1056), 4);
    add_background_object(create_bgrocks9_3352(6400, 896), 4);
    add_background_object(create_bgrocks8_3356(6272, 1016), 4);
    add_background_object(create_bgrocks8_3356(6400, 888), 4);
    add_background_object(create_bgrocks8_3356(8832, 888), 4);
    add_background_object(create_bgrocks8_3356(9488, 376), 4);
    add_background_object(create_bgrocks8_3356(9616, 376), 4);
    add_background_object(create_bgspiralslidefront_3377(10768, 880), 4);
    add_background_object(create_bgspiralslidetopfront_3378(10752, 752), 4);
    add_background_object(create_bgspiralslidefront_3377(10768, 1024), 4);
    add_background_object(create_bgrocks8_3356(10848, 1136), 4);
    add_background_object(create_bgspiralslidefront_3377(10928, 552), 4);
    add_background_object(create_bgspiralslidetopfront_3378(10912, 424), 4);
    add_background_object(create_bgspiralslidefront_3377(10928, 696), 4);
    add_background_object(create_bgspiralslidefront_3377(10928, 840), 4);
    add_background_object(create_bgrocks8_3356(10976, 1136), 4);
    add_background_object(create_bgrocks8_3356(11136, 632), 4);
    add_background_object(create_bgrocks8_3356(11008, 632), 4);
    add_background_object(create_bgrocks8_3356(9232, 120), 4);
    add_background_object(create_bgrocks8_3356(9360, 120), 4);
    add_background_object(create_bgrocks8_3356(8720, 120), 4);
    add_background_object(create_bgrocks8_3356(8848, 120), 4);
    add_background_object(create_bgrocks8_3356(8976, 120), 4);
    add_background_object(create_bgrocks8_3356(9104, 120), 4);
    add_background_object(create_bgrocks8_3356(10360, 240), 4);
    add_background_object(create_bgrocks8_3356(10232, 240), 4);
    add_background_object(create_bgrocks8_3356(10616, 240), 4);
    add_background_object(create_bgrocks8_3356(10488, 240), 4);
    add_background_object(create_bgrocks8_3356(10872, 240), 4);
    add_background_object(create_bgrocks8_3356(10744, 240), 4);
    add_background_object(create_bgrocks9_3352(6272, 1024), 4);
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
    add_object(create_cameralimitbossbottom_437(2264, -72), 5);
    add_object(create_cameralimitbossleft_438(2103, -192), 5);
    add_object(create_cameralimitbossright_439(2424, -192), 5);
    add_object(create_cameralimitbosstop_440(2264, -313), 5);
    add_object(create_cameratriggerboss_441(2120, -200), 5);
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
    loop_spark_down_running = false;
    loop_spark_down_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_60, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_60, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_60, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_60, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_60, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_60, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_60, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_60, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_60, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_60, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_60, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_60, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_60, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_60, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_60, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_60, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_60, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_60, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_60, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_60, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_60, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_60, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_60, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_60, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_60, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_60, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_60, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_60, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_60, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_60, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_60, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_60, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_60, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_60, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_60, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_60, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_60, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_60, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_60, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_60, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_60, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_60, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_60, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_60, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_60, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_60, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_60, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_60, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_60, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_60, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_60, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_60, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_60, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_60, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    once_condition_1434_60 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_541_13 = loop_count;
    once_condition_1429_60 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1489_16 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    not_always_1557_16 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    once_condition_1431_60 = false;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_1430_60 = false;
    not_always_1408_23 = loop_count;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    once_condition_1742_22 = false;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1476_60 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    once_condition_1778_60 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    once_condition_1435_60 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_1835_16 = false;
    not_always_1302_13 = loop_count;
    not_always_1408_31 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1040_13 = loop_count;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    not_always_1417_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1479_60 = loop_count;
    every_822_13 = 0.0f;
    not_always_1473_60 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    once_condition_2047_60 = false;
    not_always_1480_60 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    not_always_45_13 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    once_condition_1779_60 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1724_17 = loop_count;
    not_always_1746_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_1440_47 = loop_count;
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
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_1482_60 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_1417_40 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_1745_14 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    once_condition_1432_60 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    once_condition_1436_60 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_chopper_1 = false;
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
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1420_22 = loop_count;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    not_always_180_8 = loop_count;
    not_always_236_13 = loop_count;
    once_condition_1433_60 = false;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    once_condition_1827_60 = false;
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
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::loop_spawndebris_61()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_7216();
    event_func_9693();
    event_func_11607();
    event_func_11172();
}
void Frames::loop_wrapper_sound_hurt1_61(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_61(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_61(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_61(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_61(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_61(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_61(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_61(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_61(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_61(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_61(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_61(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_61(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_61(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_61(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_61(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_61(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_play_music_2_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_61(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_61(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_61(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_61(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_61(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_61(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_61(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_59();
}
void Frames::loop_wrapper_play_music_6_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_go0_61(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_61(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_explode3_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_61(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_61(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_61(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::test_collisions_61()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(qualifier_7, minibosstreddbomb_1139_instances, 1073741824, 1, (EventFunction)&Frames::col_2_22);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 268435456, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 1, 2, (EventFunction)&Frames::col_11_21);
    test_collisions(qualifier_8, playerreflect_464_instances, 134217728, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(playercharactersensor_400_instances, enemyrock_674_instances, 2, 1, (EventFunction)&Frames::col_1_16);
    test_collisions(qualifier_8, objectcrystal_296_instances, 67108864, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, gimmickfireball_1220_instances, 4, 1, (EventFunction)&Frames::col_10_24);
    test_collisions(playercharactersensor_400_instances, enemylavasquidlaser_2801_instances, 8, 1, (EventFunction)&Frames::col_12_24);
    test_collisions(qualifier_20, playerprojectile_337_instances, 33554432, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, enemyspark_1225_instances, 16, 1, (EventFunction)&Frames::col_12_24);
    test_collisions(enemylimiter_367_instances, enemymeteorroller_2546_instances, 1, 1, (EventFunction)&Frames::col_3_39);
    test_collisions(playerreflect_464_instances, enemylavasquidlaser_2801_instances, 2, 2, (EventFunction)&Frames::col_19_45);
    test_collisions(qualifier_7, enemyrock_674_instances, 16777216, 2, (EventFunction)&Frames::col_0_16);
    test_collisions(qualifier_7, playerreflect_464_instances, 8388608, 4, (EventFunction)&Frames::col_3_13);
    test_collisions_save(shieldflamefront_333_instances, gimmickfireball_1220_instances, 1, 2, (EventFunction)&Frames::col_17_24);
    test_collisions(playerreflect_464_instances, enemyrock_674_instances, 8, 4, (EventFunction)&Frames::col_18_24);
    test_collisions(qualifier_7, effectsdebris_336_instances, 4194304, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 2097152, 2, (EventFunction)&Frames::col_2_13);
    test_collisions_save(playerreflect_464_instances, gimmickfireball_1220_instances, 16, 4, (EventFunction)&Frames::col_19_25);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 32, 4, (EventFunction)&Frames::col_18_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 1048576, 8, (EventFunction)&Frames::col_11_20);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 524288, 4, (EventFunction)&Frames::col_6_13);
    ObjectList::iterator it1, it2;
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
    for (it1 = gimmickfireball_1220_instances.begin(); it1 != gimmickfireball_1220_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background_save()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_34_47();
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
    for (it1 = minibosstreddbomb_1139_instances.begin(); it1 != minibosstreddbomb_1139_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_29_22();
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
}
void Frames::event_func_13397()
{
    // event 536_61
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_536_61_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_536_61_end;
        FrameObject * single_instance_536_61_0; single_instance_536_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_536_61_0 == NULL)
                    single_instance_536_61_0 = new_obj;
            }
        }
        if (single_instance_536_61_0 == NULL) {
            single_instance_536_61_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_536_61_0->destroy();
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
                loop_spawndebris_61();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_536_61_end: ;
}
void Frames::event_func_13398()
{
    // event 553_61
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_553_61_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_553_61_end;
        FrameObject * single_instance_553_61_0; single_instance_553_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_553_61_0 == NULL)
                    single_instance_553_61_0 = new_obj;
            }
        }
        if (single_instance_553_61_0 == NULL) {
            single_instance_553_61_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_553_61_0->destroy();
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
                loop_spawndebris_61();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_553_61_end: ;
}
void Frames::event_func_13399()
{
    // event 687_61
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_687_61_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_687_61_end;
        FrameObject * single_instance_687_61_0; single_instance_687_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_687_61_0 == NULL)
                    single_instance_687_61_0 = new_obj;
            }
        }
        if (single_instance_687_61_0 == NULL) {
            single_instance_687_61_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_687_61_0->destroy();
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
                loop_spawndebris_61();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_687_61_end: ;
}
void Frames::event_func_13400()
{
    // event 1413_61
    {
        if (!(group_main_engine_1)) goto event_1413_61_end;
        ((Active*)get_instance(gimmicksnowspiremask_3372_instances))->set_x(((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(0)+cos_deg(((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(2))*((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(3));
        ((Active*)get_instance(gimmicksnowspiremask_3372_instances))->set_y(((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(2))*((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(3));
        ((Active*)get_instance(gimmicksnowspiremask_3372_instances))->set_angle(((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(2)-90, 0);
        bgsolarpanel_3335_instances.clear_selection();
        for (ObjectIterator it(bgsolarpanel_3335_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%20);
        }
    }
    event_1413_61_end: ;
}
void Frames::event_func_13401()
{
    // event 1414_61
    {
        if (!(group_main_engine_1)) goto event_1414_61_end;
        if (!(((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->flags.is_off(1))) goto event_1414_61_end;
        if (!((((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(0)) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+200))) goto event_1414_61_end;
        if (!((((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(0)) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-200))) goto event_1414_61_end;
        if (!((((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(1)) < (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+200))) goto event_1414_61_end;
        if (!((((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(1)) > (((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-200))) goto event_1414_61_end;
        ((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->flags.enable(1);
    }
    event_1414_61_end: ;
}
void Frames::event_func_13402()
{
    // event 1415_61
    {
        if (!(group_main_engine_1)) goto event_1415_61_end;
        if (!(((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->flags.is_on(1))) goto event_1415_61_end;
        if (!((((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(3)) < (((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(5)))) goto event_1415_61_end;
        if (((Active*)get_instance(gimmicksnowspiremask_3372_instances))->is_near_border(-200)) goto event_1415_61_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(3, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)));
    }
    event_1415_61_end: ;
}
void Frames::event_func_13403()
{
    // event 1416_61
    {
        if (!(group_main_engine_1)) goto event_1416_61_end;
        if (!(((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->flags.is_on(1))) goto event_1416_61_end;
        if (!((((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(3)) < (((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(5)))) goto event_1416_61_end;
        if (((Active*)get_instance(gimmicksnowspiremask_3372_instances))->is_near_border(-300)) goto event_1416_61_end;
        if (!(!media.is_sample_playing(SOUND_RUMBLEDEEP_110))) goto event_1416_61_end;
        media.play_id(SOUND_RUMBLEDEEP_110, -1, 1);
    }
    event_1416_61_end: ;
}
void Frames::event_func_13404()
{
    // event 1417_61
    {
        if (!(group_main_engine_1)) goto event_1417_61_end;
        if (!(((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->flags.is_on(1))) goto event_1417_61_end;
        if (!((((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(3)) < (((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.get(5)))) goto event_1417_61_end;
        ((Active*)get_instance(gimmicksnowspiremask_3372_instances))->alterables->values.add(3, 1.5);
    }
    event_1417_61_end: ;
}
void Frames::event_func_13405()
{
    // event 1418_61
    {
        if (!(group_main_engine_1)) goto event_1418_61_end;
        {
            FrameObject * parent = ((Active*)get_instance(gimmicksnowspiremask_3372_instances));
            if (parent == NULL) goto pos_end_1418_61_0;
            ((Active*)get_instance(gimmicksnowspire_3334_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1418_61_0: ;
        }
        ((Active*)get_instance(gimmicksnowspire_3334_instances))->set_angle(((Active*)get_instance(gimmicksnowspiremask_3372_instances))->get_angle(), 0);
    }
    event_1418_61_end: ;
}
void Frames::event_func_13406()
{
    // event 1541_61
    bool or_result_1541_61 = false;
    bool or_temp_result_1541_61_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1541_61_0_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1541_61_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysuperturretus_1952_instances, qualifier_7)) goto or_event_1541_61_0_end;
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1541_61_0_end;
        or_result_1541_61 = true;
        or_temp_result_1541_61_0 = true;
    }
    or_event_1541_61_0_end: ;
    qualifier_7.clear_saved_selection();
    enemysuperturretus_1952_instances.clear_saved_selection();
    if (or_temp_result_1541_61_0) {
        qualifier_7.save_selection();
        enemysuperturretus_1952_instances.save_selection();
    }
    // event 1541_61
    bool or_temp_result_1541_61_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1541_61_1_end;
        enemysuperturretus_1952_instances.clear_selection();
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysuperturretus_1952_instances.has_selection()) goto or_event_1541_61_1_end;
        or_result_1541_61 = true;
        or_temp_result_1541_61_1 = true;
        or_event_1541_61_1_end: ;
        if (or_temp_result_1541_61_1) {
            enemysuperturretus_1952_instances.save_selection();
        }
        if (!or_result_1541_61) goto or_final_or_event_1541_61_1_end;
        qualifier_7.empty_selection();
        enemysuperturretus_1952_instances.empty_selection();
        if (or_temp_result_1541_61_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1541_61_0 || or_temp_result_1541_61_1) {
            enemysuperturretus_1952_instances.restore_selection();
        }
        FrameObject * single_instance_1541_61_0; single_instance_1541_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1952_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeystone_328(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1541_61_0 == NULL)
                    single_instance_1541_61_0 = new_obj;
            }
        }
        if (single_instance_1541_61_0 == NULL) {
            single_instance_1541_61_0 = add_object(create_objectkeystone_328(0, 0), 0);
            single_instance_1541_61_0->destroy();
        }
        FrameObject * single_instance_1541_61_1; single_instance_1541_61_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysuperturretus_1952_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1541_61_1 == NULL)
                    single_instance_1541_61_1 = new_obj;
            }
        }
        if (single_instance_1541_61_1 == NULL) {
            single_instance_1541_61_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1541_61_1->destroy();
        }
        for (ObjectIterator it(enemysuperturretus_1952_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        ((Active*)((Active*)single_instance_1541_61_0))->set_direction(4);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_61();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1952, 2): 'enemysuperturretus_1952_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
    }
    or_final_or_event_1541_61_1_end: ;
}
void Frames::event_func_13407()
{
    // event 1566_61
    bool or_result_1566_61 = false;
    bool or_temp_result_1566_61_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1566_61_0_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1566_61_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemymeteorroller_2546_instances, qualifier_7)) goto or_event_1566_61_0_end;
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1566_61_0_end;
        or_result_1566_61 = true;
        or_temp_result_1566_61_0 = true;
    }
    or_event_1566_61_0_end: ;
    qualifier_7.clear_saved_selection();
    enemymeteorroller_2546_instances.clear_saved_selection();
    if (or_temp_result_1566_61_0) {
        qualifier_7.save_selection();
        enemymeteorroller_2546_instances.save_selection();
    }
    // event 1566_61
    bool or_temp_result_1566_61_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1566_61_1_end;
        enemymeteorroller_2546_instances.clear_selection();
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemymeteorroller_2546_instances.has_selection()) goto or_event_1566_61_1_end;
        or_result_1566_61 = true;
        or_temp_result_1566_61_1 = true;
        or_event_1566_61_1_end: ;
        if (or_temp_result_1566_61_1) {
            enemymeteorroller_2546_instances.save_selection();
        }
        if (!or_result_1566_61) goto or_final_or_event_1566_61_1_end;
        qualifier_7.empty_selection();
        enemymeteorroller_2546_instances.empty_selection();
        if (or_temp_result_1566_61_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1566_61_0 || or_temp_result_1566_61_1) {
            enemymeteorroller_2546_instances.restore_selection();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1566_61_0; single_instance_1566_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2546_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1566_61_0 == NULL)
                    single_instance_1566_61_0 = new_obj;
            }
        }
        if (single_instance_1566_61_0 == NULL) {
            single_instance_1566_61_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1566_61_0->destroy();
        }
        FrameObject * single_instance_1566_61_1; single_instance_1566_61_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemymeteorroller_2546_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1566_61_1 == NULL)
                    single_instance_1566_61_1 = new_obj;
            }
        }
        if (single_instance_1566_61_1 == NULL) {
            single_instance_1566_61_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1566_61_1->destroy();
        }
        for (ObjectIterator it(enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemymeteorroller_2546_instances(enemymeteorroller_2546_instances);
        // Problem objs: set([(2546, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_61();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2546, 2): 'extra_enemymeteorroller_2546_instances'}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2546, 2): 'extra_enemymeteorroller_2546_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        for (SavedIterator it(extra_enemymeteorroller_2546_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1566_61_1_end: ;
}
void Frames::event_func_13408()
{
    // event 1604_61
    bool or_result_1604_61 = false;
    bool or_temp_result_1604_61_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1604_61_0_end;
        enemysaucerdebris_2886_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1604_61_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemysaucerdebris_2886_instances, qualifier_7)) goto or_event_1604_61_0_end;
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1604_61_0_end;
        or_result_1604_61 = true;
        or_temp_result_1604_61_0 = true;
    }
    or_event_1604_61_0_end: ;
    enemysaucerdebris_2886_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1604_61_0) {
        enemysaucerdebris_2886_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1604_61
    bool or_temp_result_1604_61_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1604_61_1_end;
        enemysaucerdebris_2886_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) != (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2886_instances.has_selection()) goto or_event_1604_61_1_end;
        or_result_1604_61 = true;
        or_temp_result_1604_61_1 = true;
        or_event_1604_61_1_end: ;
        if (or_temp_result_1604_61_1) {
            enemysaucerdebris_2886_instances.save_selection();
        }
        if (!or_result_1604_61) goto or_final_or_event_1604_61_1_end;
        qualifier_7.empty_selection();
        enemysaucerdebris_2886_instances.empty_selection();
        if (or_temp_result_1604_61_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1604_61_0 || or_temp_result_1604_61_1) {
            enemysaucerdebris_2886_instances.restore_selection();
        }
        FrameObject * single_instance_1604_61_0; single_instance_1604_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2886_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1604_61_0 == NULL)
                    single_instance_1604_61_0 = new_obj;
            }
        }
        if (single_instance_1604_61_0 == NULL) {
            single_instance_1604_61_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1604_61_0->destroy();
        }
        for (ObjectIterator it(enemysaucerdebris_2886_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_61();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (2886, 2): 'enemysaucerdebris_2886_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
    }
    or_final_or_event_1604_61_1_end: ;
}
void Frames::event_func_13409()
{
    // event 1634_61
    bool or_result_1634_61 = false;
    bool or_temp_result_1634_61_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1634_61_0_end;
        enemylavasquiddebris_2802_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2802_instances.has_selection()) goto or_event_1634_61_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemylavasquiddebris_2802_instances, qualifier_7)) goto or_event_1634_61_0_end;
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2802_instances.has_selection()) goto or_event_1634_61_0_end;
        or_result_1634_61 = true;
        or_temp_result_1634_61_0 = true;
    }
    or_event_1634_61_0_end: ;
    enemylavasquiddebris_2802_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1634_61_0) {
        enemylavasquiddebris_2802_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1634_61
    bool or_temp_result_1634_61_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1634_61_1_end;
        enemylavasquiddebris_2802_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2802_instances.has_selection()) goto or_event_1634_61_1_end;
        or_result_1634_61 = true;
        or_temp_result_1634_61_1 = true;
        or_event_1634_61_1_end: ;
        if (or_temp_result_1634_61_1) {
            enemylavasquiddebris_2802_instances.save_selection();
        }
        if (!or_result_1634_61) goto or_final_or_event_1634_61_1_end;
        enemylavasquiddebris_2802_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1634_61_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1634_61_0 || or_temp_result_1634_61_1) {
            enemylavasquiddebris_2802_instances.restore_selection();
        }
        FrameObject * single_instance_1634_61_0; single_instance_1634_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylavasquiddebris_2802_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1634_61_0 == NULL)
                    single_instance_1634_61_0 = new_obj;
            }
        }
        if (single_instance_1634_61_0 == NULL) {
            single_instance_1634_61_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1634_61_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemylavasquiddebris_2802_instances(enemylavasquiddebris_2802_instances);
        // Problem objs: set([(2802, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_61();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2802, 2): 'extra_enemylavasquiddebris_2802_instances'}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2802, 2): 'extra_enemylavasquiddebris_2802_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        for (SavedIterator it(extra_enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1634_61_1_end: ;
}
void Frames::event_func_13410()
{
    // event 1643_61
    {
        if (!(group_main_engine_1)) goto event_1643_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1643_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1643_61_end: ;
}
void Frames::event_func_13411()
{
    // event 1644_61
    {
        if (!(group_main_engine_1)) goto event_1644_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-80))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1644_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
        }
    }
    event_1644_61_end: ;
}
void Frames::event_func_13412()
{
    // event 1645_61
    {
        if (!(group_main_engine_1)) goto event_1645_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1645_61_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1645_61_end;
        media.play_id(SOUND_SERPENT_MOVE_2_35, -1, 1);
    }
    event_1645_61_end: ;
}
void Frames::event_func_13413()
{
    // event 1646_61
    {
        if (!(group_main_engine_1)) goto event_1646_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1646_61_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1646_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
        }
        FrameObject * single_instance_1646_61_0; single_instance_1646_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrillsat_3406_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 40), parent->layer);
                if (single_instance_1646_61_0 == NULL)
                    single_instance_1646_61_0 = new_obj;
            }
        }
        if (single_instance_1646_61_0 == NULL) {
            single_instance_1646_61_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1646_61_0->destroy();
        }
        ((Active*)((Active*)single_instance_1646_61_0))->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
        ((Active*)((Active*)single_instance_1646_61_0))->force_animation(5);
        ((Active*)((Active*)single_instance_1646_61_0))->get_movement()->set_speed(30+randrange_event(20));
        ((Active*)((Active*)single_instance_1646_61_0))->set_x(((Active*)single_instance_1646_61_0)->get_x()-20+randrange_event(40));
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 5);
        }
    }
    event_1646_61_end: ;
}
void Frames::event_func_13414()
{
    // event 1647_61
    {
        if (!(group_main_engine_1)) goto event_1647_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (15))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1647_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.play_id(SOUND_MILLA_DIGSUCCESS_308, -1, 1);
    }
    event_1647_61_end: ;
}
void Frames::event_func_13415()
{
    // event 1648_61
    {
        if (!(group_main_engine_1)) goto event_1648_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1648_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1648_61_0; single_instance_1648_61_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydrillsat_3406_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 40), parent->layer);
                if (single_instance_1648_61_0 == NULL)
                    single_instance_1648_61_0 = new_obj;
            }
        }
        if (single_instance_1648_61_0 == NULL) {
            single_instance_1648_61_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1648_61_0->destroy();
        }
        ((Active*)((Active*)single_instance_1648_61_0))->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
        ((Active*)((Active*)single_instance_1648_61_0))->force_animation(5);
        ((Active*)((Active*)single_instance_1648_61_0))->get_movement()->set_speed(30+randrange_event(20));
        ((Active*)((Active*)single_instance_1648_61_0))->set_x(((Active*)single_instance_1648_61_0)->get_x()-20+randrange_event(40));
    }
    event_1648_61_end: ;
}
void Frames::event_func_13416()
{
    // event 1649_61
    {
        if (!(group_main_engine_1)) goto event_1649_61_end;
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(5)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (0))) { it.deselect(); continue; }
        }
        if (!effectsdebris_336_instances.has_selection()) goto event_1649_61_end;
        enemydrillsat_3406_instances.clear_selection();
        if (!check_overlap(effectsdebris_336_instances, enemydrillsat_3406_instances)) goto event_1649_61_end;
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(pick_random(9, 4, 5, 6, 7, 8, 9, 10, 11, 12));
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->get_movement()->set_speed(30+randrange_event(20));
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-20+randrange_event(40));
        }
    }
    event_1649_61_end: ;
}
void Frames::event_func_13417()
{
    // event 1650_61
    {
        if (!(group_main_engine_1)) goto event_1650_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1650_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 2);
            ((Active*)*it)->alterables->values.set(5, ((Active*)*it)->get_y());
        }
    }
    event_1650_61_end: ;
}
void Frames::event_func_13418()
{
    // event 1651_61
    {
        if (!(group_main_engine_1)) goto event_1651_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1651_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)-sin_deg(((Active*)*it)->alterables->values.get(6))*((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->values.add(6, 2);
        }
    }
    event_1651_61_end: ;
}
void Frames::event_func_13419()
{
    // event 1652_61
    {
        if (!(group_main_engine_1)) goto event_1652_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (90))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1652_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->alterables->values.sub(5, ((Active*)*it)->alterables->values.get(7)*0.5);
        }
    }
    event_1652_61_end: ;
}
void Frames::event_func_13420()
{
    // event 1653_61
    {
        if (!(group_main_engine_1)) goto event_1653_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1653_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(5)-sin_deg(((Active*)*it)->alterables->values.get(6))*((Active*)*it)->alterables->values.get(7)*0.5);
            ((Active*)*it)->alterables->values.set(6, (((Active*)*it)->alterables->values.get(6)+3)%MathHelper()%360);
        }
    }
    event_1653_61_end: ;
}
void Frames::event_func_13421()
{
    // event 1654_61
    {
        if (!(group_main_engine_1)) goto event_1654_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1654_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1654_61_end: ;
}
void Frames::event_func_13422()
{
    // event 1655_61
    {
        if (!(group_main_engine_1)) goto event_1655_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1655_61_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (3))) goto event_1655_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1655_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 5);
        }
    }
    event_1655_61_end: ;
}
void Frames::event_func_13423()
{
    // event 1656_61
    {
        if (!(group_main_engine_1)) goto event_1656_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1656_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(23));
        }
        media.play_id(SOUND_DRILL_ON_74, -1, 1);
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1656_61_end: ;
}
void Frames::event_func_13424()
{
    // event 1657_61
    {
        if (!(group_main_engine_1)) goto event_1657_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (10))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1657_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 10);
        }
    }
    event_1657_61_end: ;
}
void Frames::event_func_13425()
{
    // event 1658_61
    {
        if (!(group_main_engine_1)) goto event_1658_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) > (-10))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1658_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -10);
        }
    }
    event_1658_61_end: ;
}
void Frames::event_func_13426()
{
    // event 1659_61
    {
        if (!(group_main_engine_1)) goto event_1659_61_end;
        enemydrillsat_3406_instances.clear_selection();
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!enemydrillsat_3406_instances.has_selection()) goto event_1659_61_end;
        for (ObjectIterator it(enemydrillsat_3406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(4)*-2);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(9), 0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23)*0.6);
        }
    }
    event_1659_61_end: ;
}
