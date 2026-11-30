#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_4444()
{
    // event 1670_19
    {
        if (!(group_main_engine_1)) goto event_1670_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) == (1))) goto event_1670_19_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_1670_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_1670_19_end: ;
}
void Frames::event_func_4445()
{
    // event 1671_19
    {
        if (!(group_main_engine_1)) goto event_1671_19_end;
        if (!((((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.get(14)) == (1))) goto event_1671_19_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1671_19_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_1671_19_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_1671_19_end: ;
}
void Frames::event_func_4446()
{
    // event 1834_19
    {
        if (!(group_main_engine_1)) goto event_1834_19_end;
        ((Active*)get_instance(bubblepatch_823_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(bubblepatch_823_instances))->alterables->values.add(1, 1);
    }
    event_1834_19_end: ;
}
void Frames::event_func_4447()
{
    // event 1835_19
    {
        if (!(group_main_engine_1)) goto event_1835_19_end;
        if (!((((Active*)get_instance(bubblepatch_823_instances))->alterables->values.get(0)) > (15))) goto event_1835_19_end;
        ((Active*)get_instance(bubblepatch_823_instances))->alterables->values.set(0, 0);
        FrameObject * single_instance_1835_19_0; single_instance_1835_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bubblepatch_823_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_mediumbubble_786(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1835_19_0 == NULL)
                    single_instance_1835_19_0 = new_obj;
            }
        }
        if (single_instance_1835_19_0 == NULL) {
            single_instance_1835_19_0 = add_object(create_mediumbubble_786(0, 0), 0);
            single_instance_1835_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1835_19_0))->set_x(((Active*)single_instance_1835_19_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1835_19_0))->alterables->values.set(3, (-10-randrange_event(11))*0.1);
    }
    event_1835_19_end: ;
}
void Frames::event_func_4448()
{
    // event 1836_19
    {
        if (!(group_main_engine_1)) goto event_1836_19_end;
        if (!((((Active*)get_instance(bubblepatch_823_instances))->alterables->values.get(1)) > (50))) goto event_1836_19_end;
        ((Active*)get_instance(bubblepatch_823_instances))->alterables->values.set(1, 0);
        FrameObject * single_instance_1836_19_0; single_instance_1836_19_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bubblepatch_823_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_mediumbubble_786(parent->x + 0, parent->y + -8), parent->layer);
                if (single_instance_1836_19_0 == NULL)
                    single_instance_1836_19_0 = new_obj;
            }
        }
        if (single_instance_1836_19_0 == NULL) {
            single_instance_1836_19_0 = add_object(create_mediumbubble_786(0, 0), 0);
            single_instance_1836_19_0->destroy();
        }
        ((Active*)((Active*)single_instance_1836_19_0))->set_x(((Active*)single_instance_1836_19_0)->get_x()-8+randrange_event(17));
        ((Active*)((Active*)single_instance_1836_19_0))->alterables->values.set(3, (-10-randrange_event(11))*0.1);
        ((Active*)((Active*)single_instance_1836_19_0))->alterables->values.set(4, 1+randrange_event(3));
    }
    event_1836_19_end: ;
}
void Frames::event_func_4449()
{
    // event 1838_19
    {
        if (!(group_main_engine_1)) goto event_1838_19_end;
        if (!(((Active*)get_instance(bubblepatch_823_instances))->test_animation(7))) goto event_1838_19_end;
        bubblepatch_823_instances.clear_selection();
        if (!check_not_overlap(bubblepatch_823_instances, playercharactersensor_400_instances)) goto event_1838_19_end;
        ((Active*)get_instance(bubblepatch_823_instances))->force_animation(8);
    }
    event_1838_19_end: ;
}
void Frames::event_func_4450()
{
    // event 1902_19
    {
        if (!(group_pause_1)) goto event_1902_19_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1902_19_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1902_19_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_1902_19_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_1902_19_end;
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
        enemyslimeburst_669_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_669_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossacid_675_instances.clear_selection();
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(objectjumppad_547_instances))->stop_animation();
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblepatch_823_instances))->stop_animation();
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        waterjet_765_instances.clear_selection();
        for (ObjectIterator it(waterjet_765_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(waterjetright_690_instances))->stop_animation();
        waterjetback_766_instances.clear_selection();
        for (ObjectIterator it(waterjetback_766_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_1902_19_end: ;
}
void Frames::event_func_4451()
{
    // event 1903_19
    bool or_result_1903_19 = false;
    bool or_temp_result_1903_19_0 = false;
    {
        if (!(group_pause_1)) goto or_event_1903_19_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_1903_19_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1903_19_0_end;
        or_result_1903_19 = true;
        or_temp_result_1903_19_0 = true;
    }
    or_event_1903_19_0_end: ;
    // event 1903_19
    bool or_temp_result_1903_19_1 = false;
    {
        if (!(group_pause_1)) goto or_event_1903_19_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_1903_19_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_1903_19_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_1903_19_1_end;
        or_result_1903_19 = true;
        or_temp_result_1903_19_1 = true;
        or_event_1903_19_1_end: ;
        if (!or_result_1903_19) goto or_final_or_event_1903_19_1_end;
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
        enemyslimeburst_669_instances.clear_selection();
        for (ObjectIterator it(enemyslimeburst_669_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossacid_675_instances.clear_selection();
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(objectjumppad_547_instances))->start_animation();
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
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblepatch_823_instances))->start_animation();
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        waterjet_765_instances.clear_selection();
        for (ObjectIterator it(waterjet_765_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(waterjetright_690_instances))->start_animation();
        waterjetback_766_instances.clear_selection();
        for (ObjectIterator it(waterjetback_766_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_1903_19_1_end: ;
}
void Frames::event_func_4452()
{
    // event 1917_19
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_1917_19_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_1917_19_end;
        ((Active*)get_instance(guipause_470_instances))->alterables->values.add(2, 1);
    }
    event_1917_19_end: ;
}
void Frames::event_func_4453()
{
    // event 1918_19
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_1918_19_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) != (0))) goto event_1918_19_end;
        if (not_always_1918_19 > loop_count) {
            not_always_1918_19 = loop_count + 2;
            goto event_1918_19_end;
        }
        not_always_1918_19 = loop_count + 2;
            group_main_engine_1 = false;
    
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
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_487_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_487_instances); !it.end(); ++it) {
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
        minibossacid_675_instances.clear_selection();
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
    }
    event_1918_19_end: ;
}
void Frames::event_func_4454()
{
    // event 1919_19
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_1919_19_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) == (0))) goto event_1919_19_end;
        if (not_always_1919_19 > loop_count) {
            not_always_1919_19 = loop_count + 2;
            goto event_1919_19_end;
        }
        not_always_1919_19 = loop_count + 2;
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
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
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
        minibossacid_675_instances.clear_selection();
        for (ObjectIterator it(minibossacid_675_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
    }
    event_1919_19_end: ;
}
void Frames::handle_frame_20_events()
{
    test_collisions_19();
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
    event_func_3944();
    event_func_4174();
    event_func_4341();
    event_func_4343();
    event_func_4255();
    if (next_frame != -1) return;
    event_func_4325();
    event_func_4326();
    if (!group_main_engine_1) goto group_main_engine_1_end;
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
    event_func_1885();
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
    event_func_1901();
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
    event_func_2033();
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
    event_func_2960();
    event_func_2961();
    event_func_2104();
    event_func_2105();
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_2962();
    event_func_2111();
    event_func_2963();
    event_func_2112();
    event_func_2113();
    event_func_2964();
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
    event_func_3059();
    event_func_3060();
    event_func_3061();
    event_func_3062();
    event_func_3063();
    event_func_3064();
    event_func_3065();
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
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_3880();
    event_func_3881();
    event_func_3882();
    event_func_3883();
    event_func_3884();
    event_func_3885();
    event_func_3886();
    event_func_3887();
    event_func_3888();
    event_func_3889();
    event_func_3890();
    event_func_3891();
    event_func_3892();
    event_func_3893();
    event_func_4327();
    event_func_3895();
    event_func_3896();
    event_func_3897();
    event_func_3898();
    event_func_3900();
    event_func_3901();
    event_func_3902();
    event_func_4328();
    event_func_4329();
    event_func_4330();
    event_func_4331();
    event_func_4332();
    event_func_4333();
    event_func_4334();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_3911();
    event_func_3912();
    event_func_3913();
    event_func_3914();
    event_func_3915();
    event_func_3916();
    event_func_3917();
    event_func_3918();
    event_func_3919();
    event_func_3920();
    event_func_3921();
    event_func_3922();
    event_func_3923();
    event_func_3924();
    event_func_3925();
    event_func_3926();
    event_func_3927();
    event_func_3928();
    event_func_3929();
    event_func_3930();
    event_func_3931();
    event_func_3932();
    event_func_3933();
    event_func_3934();
    event_func_3935();
    event_func_3936();
    event_func_3937();
    event_func_3938();
    event_func_3939();
    event_func_3940();
    event_func_3941();
    event_func_3942();
    event_func_3943();
    event_func_4169();
    event_func_4170();
    event_func_4171();
    event_func_4172();
    event_func_4173();
    event_func_4175();
    event_func_4176();
    event_func_4177();
    event_func_4178();
    event_func_4179();
    event_func_4180();
    event_func_4181();
    event_func_4182();
    event_func_4183();
    event_func_4184();
    event_func_4185();
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_4335();
    event_func_4336();
    event_func_4337();
    event_func_4338();
    event_func_4339();
    event_func_4340();
    event_func_4342();
    event_func_4344();
    event_func_4345();
    event_func_4346();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) goto group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end;
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_4354();
    event_func_4355();
    event_func_4356();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_4363();
    event_func_4364();
    event_func_4365();
    event_func_4366();
    event_func_4367();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    event_func_3946();
    event_func_4368();
    event_func_4369();
    event_func_4370();
    event_func_3950();
    event_func_3951();
    event_func_3952();
    event_func_3953();
    event_func_3960();
    event_func_3961();
    event_func_3962();
    event_func_3963();
    event_func_3964();
    event_func_3965();
    event_func_3966();
    event_func_3967();
    event_func_3968();
    event_func_3969();
    event_func_3970();
    event_func_3971();
    event_func_3972();
    event_func_3973();
    event_func_3974();
    event_func_4189();
    event_func_4190();
    event_func_3975();
    event_func_3976();
    event_func_3977();
    event_func_3978();
    event_func_3979();
    event_func_3980();
    if (!group_main_engine_level_specific_methods_play_bgm_1) goto group_main_engine_level_specific_methods_play_bgm_1_end;
    event_func_4371();
    group_main_engine_level_specific_methods_play_bgm_1_end: ;
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4197();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_4372();
    if (!group_main_engine_level_specific_methods_bosses_1) goto group_main_engine_level_specific_methods_bosses_1_end;
    event_func_4373();
    event_func_4374();
    event_func_4375();
    if (!group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1) goto group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1_end;
    event_func_4376();
    event_func_4377();
    event_func_4378();
    event_func_4379();
    if (!group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1) goto group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1_end;
    event_func_4380();
    event_func_4381();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_4385();
    event_func_4386();
    event_func_4387();
    event_func_4388();
    event_func_4389();
    event_func_4390();
    event_func_4391();
    event_func_4392();
    event_func_4393();
    event_func_4394();
    event_func_4395();
    event_func_4396();
    event_func_4397();
    event_func_4398();
    event_func_4399();
    event_func_4400();
    event_func_4401();
    event_func_4402();
    event_func_4403();
    event_func_4404();
    event_func_4405();
    event_func_4406();
    event_func_4407();
    event_func_4408();
    event_func_4409();
    event_func_4410();
    event_func_4411();
    event_func_4412();
    event_func_4413();
    event_func_4414();
    group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1_end: ;
    event_func_4415();
    if (!group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1) goto group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1_end;
    event_func_4416();
    event_func_4417();
    event_func_4418();
    event_func_4419();
    event_func_4420();
    event_func_4421();
    event_func_4422();
    event_func_4423();
    event_func_4424();
    event_func_4425();
    event_func_4426();
    group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1_end: ;
    event_func_4427();
    event_func_4428();
    group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1_end: ;
    event_func_4429();
    event_func_4430();
    event_func_4431();
    event_func_4432();
    event_func_4433();
    event_func_4434();
    event_func_4251();
    event_func_4252();
    event_func_4253();
    event_func_4254();
    group_main_engine_level_specific_methods_bosses_1_end: ;
    event_func_4435();
    event_func_4436();
    event_func_4437();
    event_func_4438();
    event_func_4439();
    event_func_4440();
    event_func_4441();
    event_func_4442();
    event_func_4443();
    event_func_4444();
    event_func_4445();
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
    event_func_4079();
    event_func_4080();
    event_func_4081();
    event_func_4082();
    event_func_4083();
    event_func_4084();
    event_func_4085();
    event_func_4086();
    event_func_4087();
    event_func_4088();
    event_func_4089();
    event_func_4446();
    event_func_4447();
    event_func_4448();
    event_func_4449();
    event_func_4090();
    event_func_4091();
    event_func_4262();
    event_func_4263();
    event_func_4264();
    event_func_4265();
    event_func_4266();
    event_func_4267();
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
    event_func_4268();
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
    event_func_4312();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_4450();
    event_func_4451();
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
    event_func_4452();
    event_func_4453();
    event_func_4454();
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
void Frames::handle_frame_20_pre_events()
{
    event_func_2781();
}
void Frames::event_func_4455()
{
    // event 2_19
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 0);
    }
    event_2_19_end: ;
}
void Frames::event_func_4456()
{
    // event 6_19
    {
        if (!(group_main_engine_1)) goto event_6_19_end;
        ((Active*)get_instance(levelcardactclear1_864_instances))->set_x(((Active*)get_instance(levelcardactclear1_864_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(levelcardactclear2_865_instances))->set_x(((Active*)get_instance(levelcardactclear2_865_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(levelcardactclear3_866_instances))->set_x(((Active*)get_instance(levelcardactclear3_866_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(levelcardactclear4_863_instances))->set_x(((Active*)get_instance(levelcardactclear4_863_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(levelcardbonus1_867_instances))->set_x(((Counter*)get_instance(levelcardbonus1_867_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(levelcardbonus2_868_instances))->set_x(((Counter*)get_instance(levelcardbonus2_868_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(levelcardbonus3_869_instances))->set_x(((Counter*)get_instance(levelcardbonus3_869_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(totalbonus_870_instances))->set_x(((Counter*)get_instance(totalbonus_870_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(totalcrystals_871_instances))->set_x(((Counter*)get_instance(totalcrystals_871_instances))->get_x()+global_values->get(16)*0.5);
    }
    event_6_19_end: ;
}
void Frames::event_func_4457()
{
    // event 7_19
    {
        if (!(group_main_engine_1)) goto event_7_19_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 1480);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 28);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 11);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_7_19_end: ;
}
void Frames::event_func_4458()
{
    // event 24_19
    {
        if (!(group_main_engine_1)) goto event_24_19_end;
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece6_528_instances))->alterables->values.set(4, 1);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(4, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->alterables->values.set(3, 0.45);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->alterables->values.set(4, 0.45);
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->alterables->values.set(3, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->alterables->values.set(4, 0.3);
    }
    event_24_19_end: ;
}
void Frames::event_func_4459()
{
    // event 1445_19
    {
        if (!(group_main_engine_1)) goto event_1445_19_end;
        slimefloor_856_instances.clear_selection();
        for (ObjectIterator it(slimefloor_856_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->layer->index+1);
        }
    }
    event_1445_19_end: ;
}
void Frames::event_func_4460()
{
    // event 1546_19
    {
        if (!(group_main_engine_1)) goto event_1546_19_end;
        ((Active*)get_instance(waterjetright_690_instances))->alterables->values.set(0, ((Active*)get_instance(waterjetright_690_instances))->get_x());
    }
    event_1546_19_end: ;
}
void Frames::event_func_4461()
{
    // event 1579_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_play_bgm_1)) goto event_1579_19_end;
        if (!((global_values->get(4)) >= (0))) goto event_1579_19_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1579_19_end: ;
}
void Frames::event_func_4462()
{
    // event 1586_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1586_19_end;
        bosschompersnakesegment_857_instances.clear_selection();
        spread_value(bosschompersnakesegment_857_instances, 0, 1);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(4, ((Active*)get_instance(bosschompersnake_858_instances))->get_y());
        for (ObjectIterator it(bosschompersnakesegment_857_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0-((Active*)*it)->alterables->values.get(0)*40);
        }
        scrollingbrick_862_instances.clear_selection();
        for (ObjectIterator it(scrollingbrick_862_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(10, ((Active*)get_instance(bosschompersnake_858_instances))->get_x());
    }
    event_1586_19_end: ;
}
void Frames::event_func_4463()
{
    // event 1587_19
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1587_19_end;
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(3, 2);
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.add(5, 120);
        bosschompersnakesegment_857_instances.clear_selection();
        for (ObjectIterator it(bosschompersnakesegment_857_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 120);
        }
        ((Active*)get_instance(bosschompersnake_858_instances))->alterables->values.set(12, 100);
        for (ObjectIterator it(bosschompersnakesegment_857_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 100);
        }
    }
    event_1587_19_end: ;
}
void Frames::on_frame_20_start_events()
{
    event_func_4116();
    event_func_4455();
    event_func_4271();
    event_func_4456();
    event_func_4457();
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
    event_func_4458();
    event_func_4317();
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
    event_func_3408();
    event_func_4123();
    event_func_4124();
    event_func_4459();
    event_func_4460();
    event_func_2817();
    event_func_4461();
    event_func_4462();
    event_func_4463();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_4281();
    event_func_4282();
    event_func_4283();
    event_func_4284();
    event_func_4285();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_20_init()
{
    index = 19;
    width = 7168;
    height = 2400;
    virtual_width = 7168;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_20_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickcollapsingplatformleftbrick02_684_instances, &aquabrickplatform_761_instances, &levelaxelplatform1_670_instances, &levelaxelplatform2_671_instances, &levelaxelplatform3_861_instances, NULL};
    qualifier_8.set(14, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &gimmickcollapsingplatformleftbrick02_684_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &aquabrickplatform_761_instances, &levelaxelplatform1_670_instances, &levelaxelplatform2_671_instances, &levelaxelplatform3_861_instances, NULL};
    qualifier_9.set(37, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyslime_758_instances, &enemyfirefly_759_instances, &enemygansekijr_833_instances, &minibosschomperhitbox_835_instances, NULL};
    qualifier_20.set(4, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece8_779_instances, &levelparallaxpiece7_781_instances, &levelparallaxpiece6_528_instances, &levelparallaxpiece9_780_instances, &levelparallaxpiece10_782_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &breakableaquabrick_760_instances, &collapsingplatform_762_instances, &hazardspikesup_575_instances, &hazardspikesdown_576_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &slimefloor_856_instances, &slimeraft_860_instances, NULL};
    qualifier_7.set(30, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &enemygansekijr_833_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelaxelplatform1_670_instances, &levelaxelplatform2_671_instances, &levelaxelplatform3_861_instances, NULL};
    qualifier_12.set(5, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelaxelplatform1_670_instances, &levelaxelplatform2_671_instances, &levelaxelplatform3_861_instances, NULL};
    qualifier_13.set(4, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece6_851(0, 0), 0);
    add_background_object(create_levelparallaxpiece9_852(0, 104), 0);
    add_background_object(create_levelparallaxpiece8_843(0, 0), 0);
    add_background_object(create_levelparallaxpiece7_844(0, 0), 0);
    add_background_object(create_levelparallaxpiece10_853(0, -240), 0);
    add_background_object(create_aquabrickback2_787(0, 1216), 1);
    add_background_object(create_aquabrickback2_787(128, 1216), 1);
    add_background_object(create_aquabrickback2_787(256, 1216), 1);
    add_background_object(create_aquabrickback2_787(384, 1216), 1);
    add_background_object(create_aquabrickback2_787(0, 1344), 1);
    add_background_object(create_aquabrickback2_787(128, 1344), 1);
    add_background_object(create_aquabrickback2_787(256, 1344), 1);
    add_background_object(create_aquabrickback2_787(384, 1344), 1);
    add_background_object(create_aquabrickback2_787(0, 1472), 1);
    add_background_object(create_aquabrickback2_787(128, 1472), 1);
    add_background_object(create_aquabrickback2_787(256, 1472), 1);
    add_background_object(create_aquabrickback2_787(384, 1472), 1);
    add_background_object(create_aquabrickback2_787(512, 1216), 1);
    add_background_object(create_aquabrickback2_787(640, 1216), 1);
    add_background_object(create_aquabrickback2_787(768, 1216), 1);
    add_background_object(create_aquabrickback2_787(896, 1216), 1);
    add_background_object(create_aquabrickback2_787(512, 1344), 1);
    add_background_object(create_aquabrickback2_787(640, 1344), 1);
    add_background_object(create_aquabrickback2_787(768, 1344), 1);
    add_background_object(create_aquabrickback2_787(896, 1344), 1);
    add_background_object(create_aquabrickback2_787(512, 1472), 1);
    add_background_object(create_aquabrickback2_787(640, 1472), 1);
    add_background_object(create_aquabrickback2_787(768, 1472), 1);
    add_background_object(create_aquabrickback2_787(896, 1472), 1);
    add_background_object(create_aquabrickback2_787(1024, 1216), 1);
    add_background_object(create_aquabrickback2_787(1152, 1216), 1);
    add_background_object(create_aquabrickback2_787(1024, 1344), 1);
    add_background_object(create_aquabrickback2_787(1152, 1344), 1);
    add_background_object(create_aquabrickback2_787(1024, 1472), 1);
    add_background_object(create_aquabrickback2_787(1152, 1472), 1);
    add_background_object(create_aquabrickback2_787(1280, 1216), 1);
    add_background_object(create_aquabrickback2_787(1408, 1216), 1);
    add_background_object(create_aquabrickback2_787(1280, 1344), 1);
    add_background_object(create_aquabrickback2_787(1408, 1344), 1);
    add_background_object(create_aquabrickback2_787(1280, 1472), 1);
    add_background_object(create_aquabrickback2_787(1408, 1472), 1);
    add_background_object(create_aquabrickback2_787(1536, 1216), 1);
    add_background_object(create_aquabrickback2_787(1536, 1344), 1);
    add_background_object(create_aquabrickback2_787(1536, 1472), 1);
    add_background_object(create_aquabrickback2_787(384, 1600), 1);
    add_background_object(create_aquabrickback2_787(512, 1600), 1);
    add_background_object(create_aquabrickback2_787(640, 1600), 1);
    add_background_object(create_aquabrickback2_787(768, 1600), 1);
    add_background_object(create_aquabrickback2_787(896, 1600), 1);
    add_background_object(create_aquabrickback2_787(1024, 1600), 1);
    add_background_object(create_aquabrickback2_787(1152, 1600), 1);
    add_background_object(create_aquabrickback2_787(384, 1728), 1);
    add_background_object(create_aquabrickback2_787(512, 1728), 1);
    add_background_object(create_aquabrickback2_787(640, 1728), 1);
    add_background_object(create_aquabrickback2_787(768, 1728), 1);
    add_background_object(create_aquabrickback2_787(896, 1728), 1);
    add_background_object(create_aquabrickback2_787(1024, 1728), 1);
    add_background_object(create_aquabrickback2_787(1152, 1728), 1);
    add_background_object(create_aquabrickback2_787(1280, 1600), 1);
    add_background_object(create_aquabrickback2_787(1408, 1600), 1);
    add_background_object(create_aquabrickback2_787(1280, 1728), 1);
    add_background_object(create_aquabrickback2_787(1408, 1728), 1);
    add_background_object(create_aquabrickback2_787(1536, 1600), 1);
    add_background_object(create_aquabrickback2_787(1536, 1728), 1);
    add_background_object(create_aquabrickback2_787(0, 1600), 1);
    add_background_object(create_aquabrickback2_787(128, 1600), 1);
    add_background_object(create_aquabrickback2_787(256, 1600), 1);
    add_background_object(create_aquabrickback2_787(0, 1728), 1);
    add_background_object(create_aquabrickback2_787(128, 1728), 1);
    add_background_object(create_aquabrickback2_787(256, 1728), 1);
    add_background_object(create_aquabrickback2_787(384, 1856), 1);
    add_background_object(create_aquabrickback2_787(512, 1856), 1);
    add_background_object(create_aquabrickback2_787(640, 1856), 1);
    add_background_object(create_aquabrickback2_787(768, 1856), 1);
    add_background_object(create_aquabrickback2_787(896, 1856), 1);
    add_background_object(create_aquabrickback2_787(1024, 1856), 1);
    add_background_object(create_aquabrickback2_787(1152, 1856), 1);
    add_background_object(create_aquabrickback2_787(1280, 1856), 1);
    add_background_object(create_aquabrickback2_787(1408, 1856), 1);
    add_background_object(create_aquabrickback2_787(1536, 1856), 1);
    add_background_object(create_aquabrickback2_787(0, 1856), 1);
    add_background_object(create_aquabrickback2_787(128, 1856), 1);
    add_background_object(create_aquabrickback2_787(256, 1856), 1);
    add_background_object(create_atwaterfaucet3_698(2224, 944), 2);
    add_background_object(create_atwaterfaucet3_698(2224, 880), 2);
    add_background_object(create_aquabrick3_708(4352, 304), 2);
    add_background_object(create_aquabrick3_708(4480, 304), 2);
    add_background_object(create_aquabrick3_708(4608, 304), 2);
    add_background_object(create_aquabrick3_708(4736, 304), 2);
    add_background_object(create_aquabrick3_708(6272, 304), 2);
    add_background_object(create_aquabrick3_708(6400, 304), 2);
    add_background_object(create_aquabrick3_708(6528, 304), 2);
    add_background_object(create_aquabrick3_708(6656, 304), 2);
    add_background_object(create_aquabrick3_708(6784, 304), 2);
    add_background_object(create_aquabrick3_708(6912, 304), 2);
    add_background_object(create_atsewerpipe1_688(1528, 576), 2);
    add_background_object(create_atsewerpipe1_688(1400, 576), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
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
    add_object(create_waterjetright_690(-512, 1592), 2);
    add_object(create_slimefloor_856(2176, 944), 2);
    add_object(create_slimefloor_856(2432, 944), 2);
    add_object(create_slimefloor_856(2560, 944), 2);
    add_object(create_slimefloor_856(2688, 944), 2);
    add_object(create_slimefloor_856(2304, 944), 2);
    add_object(create_slimefloor_856(4224, 272), 2);
    add_object(create_slimefloor_856(4480, 272), 2);
    add_object(create_slimefloor_856(4352, 272), 2);
    add_object(create_slimefloor_856(4608, 272), 2);
    add_object(create_slimefloor_856(2176, 1440), 2);
    add_object(create_slimefloor_856(2432, 1440), 2);
    add_object(create_slimefloor_856(2560, 1440), 2);
    add_object(create_slimefloor_856(2688, 1440), 2);
    add_object(create_slimefloor_856(2304, 1440), 2);
    add_object(create_slimefloor_856(6208, 272), 2);
    add_object(create_slimefloor_856(6336, 272), 2);
    add_object(create_slimefloor_856(6464, 272), 2);
    add_object(create_slimefloor_856(6592, 272), 2);
    add_object(create_slimefloor_856(6720, 272), 2);
    add_object(create_slimefloor_856(6848, 272), 2);
    add_object(create_slimefloor_856(6976, 272), 2);
    add_object(create_slimefloor_856(7104, 272), 2);
    add_object(create_bosschompersnakesegment_857(6255, 248), 2);
    add_object(create_objectpetal_319(4273, 129), 2);
    add_object(create_bosschompersnakesegment_857(6311, 264), 2);
    add_object(create_objectpetal_319(4345, 113), 2);
    add_object(create_bosschompersnakesegment_857(6367, 272), 2);
    add_object(create_objectpetal_319(4425, 105), 2);
    add_object(create_bosschompersnakesegment_857(6423, 272), 2);
    add_object(create_objectpetal_319(4497, 121), 2);
    add_object(create_bosschompersnakesegment_857(6479, 264), 2);
    add_object(create_objectpetal_319(4561, 161), 2);
    add_object(create_bosschompersnake_858(6532, 260), 2);
    add_object(create_bosschompersnakemouth_859(6527, 296), 2);
    add_object(create_slimefloor_856(6080, 272), 2);
    add_object(create_slimefloor_856(5952, 272), 2);
    add_object(create_slimefloor_856(5824, 272), 2);
    add_object(create_slimefloor_856(5696, 272), 2);
    add_object(create_slimefloor_856(5568, 272), 2);
    add_object(create_slimefloor_856(5440, 272), 2);
    add_object(create_slimefloor_856(5312, 272), 2);
    add_object(create_slimefloor_856(5184, 272), 2);
    add_object(create_slimefloor_856(5056, 272), 2);
    add_object(create_slimefloor_856(4928, 272), 2);
    add_object(create_slimefloor_856(4800, 272), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_aquabrick3_708(1536, 560), 3);
    add_background_object(create_aquabrick1_693(1280, 720), 3);
    add_background_object(create_aquabrick2_723(1600, 704), 3);
    add_background_object(create_atsewerpipe9_685(1280, 1936), 3);
    add_background_object(create_atsewerpipe9_685(1408, 1936), 3);
    add_background_object(create_aquabrick5_699(1152, 1888), 3);
    add_background_object(create_atsewerpipe6_689(1264, 2128), 3);
    add_background_object(create_atsewerpipe1_688(1408, 2096), 3);
    add_background_object(create_atsewerpipe1_688(1280, 2096), 3);
    add_background_object(create_atsewerpipe1_688(768, 1968), 3);
    add_background_object(create_atsewerpipe1_688(896, 1968), 3);
    add_background_object(create_atsewerpipe8_697(1040, 1616), 3);
    add_background_object(create_atsewerpipe8_697(1040, 1744), 3);
    add_background_object(create_sewerpipe12_812(656, 1792), 3);
    add_background_object(create_aquabrick3_708(3200, 1312), 3);
    add_background_object(create_aquabrick3_708(3328, 1072), 3);
    add_background_object(create_aquabrick3_708(3200, 1072), 3);
    add_background_object(create_aquabrick1_693(2816, 912), 3);
    add_background_object(create_aquabrickarch3_722(2624, 1232), 3);
    add_background_object(create_aquabrickarch1_686(2752, 1360), 3);
    add_background_object(create_aquabrickarch1_686(2032, 912), 3);
    add_background_object(create_aquabrickarch2_707(2032, 720), 3);
    add_background_object(create_aquabrick5_699(4672, 304), 3);
    add_background_object(create_aquabrick5_699(4096, 272), 3);
    add_background_object(create_atwaterfaucet3_698(3808, 512), 3);
    add_background_object(create_aquabrick1_693(3648, 400), 3);
    add_background_object(create_aquabrick1_693(3648, 368), 3);
    add_background_object(create_aquabrick2_723(2272, 448), 3);
    add_background_object(create_aquabrick21_700(2688, 944), 3);
    add_background_object(create_aquabrick1_693(2688, 944), 3);
    add_background_object(create_aquabrick1_693(2752, 944), 3);
    add_background_object(create_aquabrick5_699(2048, 944), 3);
    add_background_object(create_aquabrick21_700(1984, 944), 3);
    add_background_object(create_aquabrick4_724(1656, 560), 3);
    add_background_object(create_atsewerpipe1_688(1472, 1056), 3);
    add_background_object(create_atcolumn_721(1776, 1376), 3);
    add_background_object(create_atsewerpipe9_685(912, 1456), 3);
    add_background_object(create_atsewerpipe11_696(1040, 1456), 3);
    add_background_object(create_atsewerpipe1_688(1344, 1056), 3);
    add_background_object(create_atsewerpipe1_688(1216, 1056), 3);
    add_background_object(create_aquabrickarch1_686(752, 1392), 3);
    add_background_object(create_aquabrickarch3_722(624, 1072), 3);
    add_background_object(create_atsewerpipe9_685(416, 1184), 3);
    add_background_object(create_atsewerpipe11_696(544, 1184), 3);
    add_background_object(create_atsewerpipe9_685(288, 1184), 3);
    add_background_object(create_atsewerpipe8_697(544, 1344), 3);
    add_background_object(create_sewerpipe12_812(400, 896), 3);
    add_background_object(create_sewerpipe13_813(1136, 528), 3);
    add_background_object(create_aquabrickarch2_707(880, 1296), 3);
    add_background_object(create_aquabrickarch1_686(880, 1424), 3);
    add_background_object(create_aquabrickarch1_686(880, 1488), 3);
    add_background_object(create_aquabrickarch1_686(880, 1552), 3);
    add_background_object(create_aquabrick10_694(1184, 1632), 3);
    add_background_object(create_aquabrick3_708(1280, 1600), 3);
    add_background_object(create_atsewerpipe6_689(1024, 928), 3);
    add_background_object(create_atsewerpipe1_688(896, 896), 3);
    add_background_object(create_atsewerpipe1_688(768, 896), 3);
    add_background_object(create_atsewerpipe1_688(640, 896), 3);
    add_background_object(create_aquabrick21_700(384, 368), 3);
    add_background_object(create_aquabrick5_699(128, 368), 3);
    add_background_object(create_aquabrick5_699(512, 368), 3);
    add_background_object(create_aquabrick21_700(1152, 368), 3);
    add_background_object(create_atladder_725(-152, 968), 3);
    add_background_object(create_aquabrick1_693(-544, 856), 3);
    add_background_object(create_aquabrick10_694(-512, 824), 3);
    add_background_object(create_aquabrick11_705(-480, 856), 3);
    add_background_object(create_aquabrick13_729(-544, 968), 3);
    add_background_object(create_aquabrick14_710(-544, 984), 3);
    add_background_object(create_aquabrick15_702(-544, 1048), 3);
    add_background_object(create_aquabrick16_701(-472, 1048), 3);
    add_background_object(create_aquabrick17_730(-592, 1080), 3);
    add_background_object(create_aquabrick18_732(-592, 1080), 3);
    add_background_object(create_aquabrick19_731(1088, 840), 3);
    add_background_object(create_aquabrick20_733(1088, 840), 3);
    add_background_object(create_aquabrick2_723(-528, 1088), 3);
    add_background_object(create_aquabrick21_700(-592, 1280), 3);
    add_background_object(create_aquabrick22_743(-592, 1408), 3);
    add_background_object(create_aquabrick23_744(-464, 1408), 3);
    add_background_object(create_aquabrick3_708(-464, 1280), 3);
    add_background_object(create_aquabrick4_724(-472, 984), 3);
    add_background_object(create_aquabrick5_699(-336, 1280), 3);
    add_background_object(create_aquabrick6_726(-464, 968), 3);
    add_background_object(create_aquabrick7_745(-608, 1392), 3);
    add_background_object(create_aquabrick8_746(-464, 1392), 3);
    add_background_object(create_aquabrick9_738(-464, 1088), 3);
    add_background_object(create_aquabrickarch1_686(-224, 1536), 3);
    add_background_object(create_aquabrickarch2_707(-224, 1408), 3);
    add_background_object(create_aquabrickarch3_722(-400, 1408), 3);
    add_background_object(create_aquadirt_706(-544, 896), 3);
    add_background_object(create_aquadirt2_709(-544, 888), 3);
    add_background_object(create_aquadirt3_720(-480, 888), 3);
    add_background_object(create_aquadirt4_716(-352, 880), 3);
    add_background_object(create_aquadirt5_712(-224, 880), 3);
    add_background_object(create_aquadirt6_695(-544, 912), 3);
    add_background_object(create_aquaplant1_687(-544, 824), 3);
    add_background_object(create_aquaplant2_711(-416, 824), 3);
    add_background_object(create_lightray1_676(-376, 944), 3);
    add_background_object(create_lightray2_683(-392, 976), 3);
    add_background_object(create_aquabrick34_807(-376, 1624), 3);
    add_background_object(create_aquabrickback2_787(-304, 944), 3);
    add_background_object(create_atsewerpipe1_688(128, 496), 3);
    add_background_object(create_aquabrick2_723(128, 624), 3);
    add_background_object(create_aquabrick2_723(192, 624), 3);
    add_background_object(create_aquabrick1_693(128, 640), 3);
    add_background_object(create_aquabrick1_693(192, 640), 3);
    add_background_object(create_aquabrick3_708(128, 672), 3);
    add_background_object(create_atsewerpipe1_688(256, 496), 3);
    add_background_object(create_aquabrick2_723(256, 624), 3);
    add_background_object(create_aquabrick2_723(320, 624), 3);
    add_background_object(create_aquabrick1_693(256, 640), 3);
    add_background_object(create_aquabrick1_693(320, 640), 3);
    add_background_object(create_aquabrick3_708(256, 672), 3);
    add_background_object(create_atsewerpipe1_688(384, 496), 3);
    add_background_object(create_aquabrick2_723(384, 624), 3);
    add_background_object(create_aquabrick2_723(448, 624), 3);
    add_background_object(create_aquabrick1_693(384, 640), 3);
    add_background_object(create_aquabrick1_693(448, 640), 3);
    add_background_object(create_aquabrick3_708(384, 672), 3);
    add_background_object(create_aquabrick1_693(128, 496), 3);
    add_background_object(create_aquabrick1_693(192, 496), 3);
    add_background_object(create_aquabrick3_708(128, 400), 3);
    add_background_object(create_aquabrick3_708(256, 432), 3);
    add_background_object(create_aquabrick1_693(384, 496), 3);
    add_background_object(create_aquabrick1_693(448, 496), 3);
    add_background_object(create_aquabrick3_708(384, 400), 3);
    add_background_object(create_aquabrick3_708(128, 368), 3);
    add_background_object(create_aquabrick3_708(256, 368), 3);
    add_background_object(create_aquabrick3_708(384, 368), 3);
    add_background_object(create_aquabrick3_708(128, 736), 3);
    add_background_object(create_aquabrick3_708(256, 736), 3);
    add_background_object(create_aquabrick3_708(384, 736), 3);
    add_background_object(create_aquabrick3_708(128, 800), 3);
    add_background_object(create_aquabrick3_708(256, 800), 3);
    add_background_object(create_aquabrick3_708(384, 800), 3);
    add_background_object(create_aquabrick3_708(128, 304), 3);
    add_background_object(create_aquabrick3_708(256, 304), 3);
    add_background_object(create_aquabrick3_708(384, 304), 3);
    add_background_object(create_atsewerpipe1_688(512, 496), 3);
    add_background_object(create_aquabrick2_723(512, 624), 3);
    add_background_object(create_aquabrick2_723(576, 624), 3);
    add_background_object(create_aquabrick1_693(512, 640), 3);
    add_background_object(create_aquabrick1_693(576, 640), 3);
    add_background_object(create_aquabrick3_708(512, 672), 3);
    add_background_object(create_aquabrick1_693(512, 496), 3);
    add_background_object(create_aquabrick1_693(576, 496), 3);
    add_background_object(create_aquabrick3_708(512, 400), 3);
    add_background_object(create_aquabrick3_708(512, 368), 3);
    add_background_object(create_aquabrick3_708(512, 736), 3);
    add_background_object(create_aquabrick3_708(512, 800), 3);
    add_background_object(create_aquabrick3_708(512, 304), 3);
    add_background_object(create_atsewerpipe1_688(640, 496), 3);
    add_background_object(create_aquabrick2_723(640, 624), 3);
    add_background_object(create_aquabrick2_723(704, 624), 3);
    add_background_object(create_aquabrick1_693(640, 640), 3);
    add_background_object(create_aquabrick1_693(704, 640), 3);
    add_background_object(create_aquabrick3_708(640, 672), 3);
    add_background_object(create_atsewerpipe1_688(768, 496), 3);
    add_background_object(create_aquabrick2_723(768, 624), 3);
    add_background_object(create_aquabrick2_723(832, 624), 3);
    add_background_object(create_aquabrick1_693(768, 640), 3);
    add_background_object(create_aquabrick1_693(832, 640), 3);
    add_background_object(create_aquabrick3_708(768, 672), 3);
    add_background_object(create_aquabrick3_708(640, 432), 3);
    add_background_object(create_aquabrick3_708(768, 432), 3);
    add_background_object(create_aquabrick3_708(640, 368), 3);
    add_background_object(create_aquabrick3_708(768, 368), 3);
    add_background_object(create_aquabrick3_708(640, 736), 3);
    add_background_object(create_aquabrick3_708(768, 736), 3);
    add_background_object(create_aquabrick3_708(640, 800), 3);
    add_background_object(create_aquabrick3_708(768, 800), 3);
    add_background_object(create_aquabrick3_708(640, 304), 3);
    add_background_object(create_aquabrick3_708(768, 304), 3);
    add_background_object(create_atsewerpipe1_688(896, 496), 3);
    add_background_object(create_aquabrick2_723(896, 624), 3);
    add_background_object(create_aquabrick2_723(960, 624), 3);
    add_background_object(create_aquabrick1_693(896, 640), 3);
    add_background_object(create_aquabrick1_693(960, 640), 3);
    add_background_object(create_aquabrick3_708(896, 672), 3);
    add_background_object(create_aquabrick3_708(896, 432), 3);
    add_background_object(create_aquabrick3_708(896, 368), 3);
    add_background_object(create_aquabrick3_708(896, 736), 3);
    add_background_object(create_aquabrick3_708(896, 800), 3);
    add_background_object(create_aquabrick3_708(896, 304), 3);
    add_background_object(create_atsewerpipe1_688(1024, 496), 3);
    add_background_object(create_aquabrick2_723(1024, 624), 3);
    add_background_object(create_aquabrick2_723(1088, 624), 3);
    add_background_object(create_aquabrick1_693(1024, 640), 3);
    add_background_object(create_aquabrick1_693(1088, 640), 3);
    add_background_object(create_aquabrick3_708(1024, 432), 3);
    add_background_object(create_aquabrick3_708(1024, 368), 3);
    add_background_object(create_aquabrick3_708(1024, 304), 3);
    add_background_object(create_aquabrick1_693(1152, 496), 3);
    add_background_object(create_aquabrick1_693(1216, 496), 3);
    add_background_object(create_aquabrick3_708(1152, 400), 3);
    add_background_object(create_aquabrick3_708(1152, 368), 3);
    add_background_object(create_aquabrick3_708(1152, 304), 3);
    add_background_object(create_aquabrick1_693(1088, 464), 3);
    add_background_object(create_aquabrick1_693(1024, 464), 3);
    add_background_object(create_aquabrick1_693(960, 464), 3);
    add_background_object(create_aquabrick1_693(896, 464), 3);
    add_background_object(create_aquabrick1_693(832, 464), 3);
    add_background_object(create_aquabrick1_693(768, 464), 3);
    add_background_object(create_aquabrick1_693(704, 464), 3);
    add_background_object(create_aquabrick1_693(640, 464), 3);
    add_background_object(create_aquabrick16_701(632, 496), 3);
    add_background_object(create_aquabrick15_702(1136, 496), 3);
    add_background_object(create_aquabrick1_693(320, 464), 3);
    add_background_object(create_aquabrick1_693(256, 464), 3);
    add_background_object(create_aquabrick16_701(248, 496), 3);
    add_background_object(create_aquabrick15_702(368, 496), 3);
    add_background_object(create_atsewerpipe1_688(0, 496), 3);
    add_background_object(create_aquabrick2_723(0, 624), 3);
    add_background_object(create_aquabrick2_723(64, 624), 3);
    add_background_object(create_aquabrick1_693(0, 640), 3);
    add_background_object(create_aquabrick1_693(64, 640), 3);
    add_background_object(create_aquabrick3_708(0, 672), 3);
    add_background_object(create_aquabrick1_693(0, 496), 3);
    add_background_object(create_aquabrick1_693(64, 496), 3);
    add_background_object(create_aquabrick3_708(0, 432), 3);
    add_background_object(create_aquabrick3_708(0, 368), 3);
    add_background_object(create_aquabrick3_708(0, 736), 3);
    add_background_object(create_aquabrick3_708(0, 800), 3);
    add_background_object(create_aquabrick3_708(0, 304), 3);
    add_background_object(create_aquabrick21_700(1280, 496), 3);
    add_background_object(create_aquabrick3_708(1280, 368), 3);
    add_background_object(create_aquabrick3_708(1280, 304), 3);
    add_background_object(create_aquabrick3_708(1280, 432), 3);
    add_background_object(create_aquabrick6_726(1152, 624), 3);
    add_background_object(create_aquabrick5_699(1024, 672), 3);
    add_background_object(create_aquabrick4_724(1144, 640), 3);
    add_background_object(create_aquabrick4_724(1144, 704), 3);
    add_background_object(create_aquabrick14_710(1264, 528), 3);
    add_background_object(create_aquabrick21_700(1280, 752), 3);
    add_background_object(create_aquabrick14_710(1264, 720), 3);
    add_background_object(create_aquabrick31_806(1024, 800), 3);
    add_background_object(create_aquabrick4_724(1144, 752), 3);
    add_background_object(create_aquabrick14_710(1264, 784), 3);
    add_background_object(create_aquabrick21_700(1280, 880), 3);
    add_background_object(create_aquabrick21_700(1280, 944), 3);
    add_background_object(create_aquabrick1_693(1088, 1040), 3);
    add_background_object(create_aquabrick1_693(1152, 1040), 3);
    add_background_object(create_aquabrick1_693(1216, 1040), 3);
    add_background_object(create_aquabrick1_693(896, 1040), 3);
    add_background_object(create_aquabrick1_693(960, 1040), 3);
    add_background_object(create_aquabrick1_693(1024, 1040), 3);
    add_background_object(create_aquabrick2_723(896, 1024), 3);
    add_background_object(create_aquabrick2_723(960, 1024), 3);
    add_background_object(create_aquabrick2_723(1024, 1024), 3);
    add_background_object(create_aquabrick1_693(896, 864), 3);
    add_background_object(create_aquabrick1_693(960, 864), 3);
    add_background_object(create_aquabrick1_693(1024, 864), 3);
    add_background_object(create_aquabrick15_702(1008, 912), 3);
    add_background_object(create_aquabrick33_809(1024, 800), 3);
    add_background_object(create_aquabrick15_702(1008, 896), 3);
    add_background_object(create_aquabrick1_693(768, 864), 3);
    add_background_object(create_aquabrick1_693(832, 864), 3);
    add_background_object(create_aquabrick1_693(768, 1040), 3);
    add_background_object(create_aquabrick1_693(832, 1040), 3);
    add_background_object(create_aquabrick2_723(768, 1024), 3);
    add_background_object(create_aquabrick2_723(832, 1024), 3);
    add_background_object(create_aquabrick1_693(640, 864), 3);
    add_background_object(create_aquabrick1_693(704, 864), 3);
    add_background_object(create_aquabrick1_693(640, 1040), 3);
    add_background_object(create_aquabrick1_693(704, 1040), 3);
    add_background_object(create_aquabrick2_723(640, 1024), 3);
    add_background_object(create_aquabrick2_723(704, 1024), 3);
    add_background_object(create_aquabrick3_708(1408, 304), 3);
    add_background_object(create_aquabrick3_708(1408, 368), 3);
    add_background_object(create_aquabrick3_708(1408, 432), 3);
    add_background_object(create_aquabrick3_708(1408, 496), 3);
    add_background_object(create_aquabrick3_708(1408, 560), 3);
    add_background_object(create_aquabrick3_708(1408, 752), 3);
    add_background_object(create_aquabrick3_708(1408, 816), 3);
    add_background_object(create_aquabrick3_708(1408, 880), 3);
    add_background_object(create_aquabrick3_708(1408, 944), 3);
    add_background_object(create_aquabrick3_708(1408, 1008), 3);
    add_background_object(create_aquabrick1_693(512, 864), 3);
    add_background_object(create_aquabrick1_693(576, 864), 3);
    add_background_object(create_aquabrick1_693(384, 864), 3);
    add_background_object(create_aquabrick1_693(448, 864), 3);
    add_background_object(create_atsewerpipe6_689(1152, 528), 3);
    add_background_object(create_atsewerpipe6_689(1152, 560), 3);
    add_background_object(create_atsewerpipe6_689(1152, 592), 3);
    add_background_object(create_atsewerpipe6_689(1024, 992), 3);
    add_background_object(create_atsewerpipe6_689(1024, 960), 3);
    add_background_object(create_aquabrick3_708(128, 864), 3);
    add_background_object(create_aquabrick3_708(128, 928), 3);
    add_background_object(create_aquabrick3_708(128, 992), 3);
    add_background_object(create_aquabrick3_708(0, 864), 3);
    add_background_object(create_aquabrick3_708(0, 928), 3);
    add_background_object(create_aquabrick3_708(0, 992), 3);
    add_background_object(create_aquabrick3_708(128, 1056), 3);
    add_background_object(create_aquabrick3_708(128, 1120), 3);
    add_background_object(create_aquabrick3_708(128, 1184), 3);
    add_background_object(create_aquabrick3_708(0, 1056), 3);
    add_background_object(create_aquabrick3_708(0, 1120), 3);
    add_background_object(create_aquabrick3_708(0, 1184), 3);
    add_background_object(create_aquabrick5_699(256, 864), 3);
    add_background_object(create_aquabrick5_699(256, 992), 3);
    add_background_object(create_aquabrick5_699(256, 1120), 3);
    add_background_object(create_aquabrick4_724(376, 896), 3);
    add_background_object(create_aquabrick4_724(376, 960), 3);
    add_background_object(create_aquabrick4_724(376, 1024), 3);
    add_background_object(create_aquabrick4_724(376, 1088), 3);
    add_background_object(create_aquabrick4_724(376, 1152), 3);
    add_background_object(create_aquabrick9_738(384, 1216), 3);
    add_background_object(create_aquabrick5_699(224, 1232), 3);
    add_background_object(create_aquabrick3_708(128, 1312), 3);
    add_background_object(create_aquabrick3_708(128, 1376), 3);
    add_background_object(create_aquabrick3_708(0, 1312), 3);
    add_background_object(create_aquabrick3_708(0, 1376), 3);
    add_background_object(create_aquabrick5_699(224, 1360), 3);
    add_background_object(create_aquabrick5_699(256, 1440), 3);
    add_background_object(create_aquabrick3_708(128, 1440), 3);
    add_background_object(create_aquabrick3_708(128, 1504), 3);
    add_background_object(create_aquabrick3_708(0, 1440), 3);
    add_background_object(create_aquabrick3_708(0, 1504), 3);
    add_background_object(create_aquabrick13_729(624, 1024), 3);
    add_background_object(create_aquabrick4_724(344, 1360), 3);
    add_background_object(create_aquabrick2_723(352, 1424), 3);
    add_background_object(create_aquabrick1_693(384, 1440), 3);
    add_background_object(create_aquabrick2_723(384, 1424), 3);
    add_background_object(create_aquabrick3_708(128, 1248), 3);
    add_background_object(create_aquabrick3_708(0, 1248), 3);
    add_background_object(create_aquabrick4_724(344, 1296), 3);
    add_background_object(create_aquabrick3_708(256, 1504), 3);
    add_background_object(create_aquabrick3_708(384, 1472), 3);
    add_background_object(create_aquabrick3_708(320, 1472), 3);
    add_background_object(create_aquabrick3_708(384, 1536), 3);
    add_background_object(create_aquabrick3_708(256, 1568), 3);
    add_background_object(create_aquabrick3_708(128, 1568), 3);
    add_background_object(create_aquabrick3_708(0, 1568), 3);
    add_background_object(create_aquabrick1_693(448, 1440), 3);
    add_background_object(create_aquabrick2_723(448, 1424), 3);
    add_background_object(create_aquabrick1_693(512, 1440), 3);
    add_background_object(create_aquabrick2_723(512, 1424), 3);
    add_background_object(create_aquabrick3_708(512, 1472), 3);
    add_background_object(create_aquabrick3_708(512, 1536), 3);
    add_background_object(create_aquabrick1_693(576, 1440), 3);
    add_background_object(create_aquabrick2_723(576, 1424), 3);
    add_background_object(create_aquabrick3_708(384, 1600), 3);
    add_background_object(create_aquabrick3_708(512, 1600), 3);
    add_background_object(create_aquabrick3_708(256, 1632), 3);
    add_background_object(create_aquabrick3_708(128, 1632), 3);
    add_background_object(create_aquabrick3_708(0, 1632), 3);
    add_background_object(create_aquabrick3_708(384, 1664), 3);
    add_background_object(create_aquabrick3_708(512, 1664), 3);
    add_background_object(create_aquabrick1_693(640, 1440), 3);
    add_background_object(create_aquabrick2_723(640, 1424), 3);
    add_background_object(create_aquabrick3_708(640, 1472), 3);
    add_background_object(create_aquabrick3_708(640, 1536), 3);
    add_background_object(create_aquabrick1_693(704, 1440), 3);
    add_background_object(create_aquabrick2_723(704, 1424), 3);
    add_background_object(create_aquabrick1_693(768, 1440), 3);
    add_background_object(create_aquabrick2_723(768, 1424), 3);
    add_background_object(create_aquabrick1_693(832, 1440), 3);
    add_background_object(create_aquabrick2_723(832, 1424), 3);
    add_background_object(create_aquabrick3_708(640, 1600), 3);
    add_background_object(create_aquabrick3_708(768, 1664), 3);
    add_background_object(create_aquabrick3_708(640, 1664), 3);
    add_background_object(create_aquabrick3_708(768, 1728), 3);
    add_background_object(create_atsewerpipe6_689(624, 896), 3);
    add_background_object(create_atsewerpipe6_689(624, 928), 3);
    add_background_object(create_atsewerpipe6_689(624, 960), 3);
    add_background_object(create_atsewerpipe6_689(624, 992), 3);
    add_background_object(create_aquabrick1_693(640, 1072), 3);
    add_background_object(create_aquabrick1_693(640, 1104), 3);
    add_background_object(create_aquabrick1_693(640, 1136), 3);
    add_background_object(create_aquabrick1_693(704, 1136), 3);
    add_background_object(create_aquabrick14_710(624, 1040), 3);
    add_background_object(create_aquabrick4_724(696, 1072), 3);
    add_background_object(create_aquabrick2_723(704, 1120), 3);
    add_background_object(create_aquabrick14_710(624, 1104), 3);
    add_background_object(create_aquabrick15_702(624, 1136), 3);
    add_background_object(create_aquabrick6_726(768, 1120), 3);
    add_background_object(create_aquabrick16_701(760, 1136), 3);
    add_background_object(create_aquabrick5_699(768, 1472), 3);
    add_background_object(create_aquabrick1_693(896, 1632), 3);
    add_background_object(create_aquabrick1_693(960, 1632), 3);
    add_background_object(create_aquabrick1_693(1024, 1888), 3);
    add_background_object(create_aquabrick1_693(1088, 1888), 3);
    add_background_object(create_aquabrick6_726(896, 1424), 3);
    add_background_object(create_aquabrick4_724(888, 1440), 3);
    add_background_object(create_aquabrick4_724(888, 1504), 3);
    add_background_object(create_aquabrick2_723(960, 1616), 3);
    add_background_object(create_aquabrick2_723(1024, 1872), 3);
    add_background_object(create_aquabrick3_708(384, 1728), 3);
    add_background_object(create_aquabrick3_708(512, 1728), 3);
    add_background_object(create_aquabrick3_708(640, 1728), 3);
    add_background_object(create_aquabrick3_708(256, 1696), 3);
    add_background_object(create_aquabrick5_699(768, 1536), 3);
    add_background_object(create_aquabrick4_724(888, 1568), 3);
    add_background_object(create_aquabrickslope3_727(1152, 1584), 3);
    add_background_object(create_aquabrickslope4_728(1280, 1552), 3);
    add_background_object(create_aquabrick3_708(1280, 1664), 3);
    add_background_object(create_aquabrick3_708(1280, 1728), 3);
    add_background_object(create_aquabrick1_693(1408, 1568), 3);
    add_background_object(create_aquabrick1_693(1472, 1568), 3);
    add_background_object(create_aquabrick3_708(1408, 1600), 3);
    add_background_object(create_aquabrick3_708(1408, 1664), 3);
    add_background_object(create_aquabrick2_723(1408, 1552), 3);
    add_background_object(create_aquabrick3_708(1408, 1728), 3);
    add_background_object(create_aquabrick1_693(1472, 1200), 3);
    add_background_object(create_aquabrick1_693(1408, 1200), 3);
    add_background_object(create_aquabrick1_693(1088, 1200), 3);
    add_background_object(create_aquabrick1_693(1472, 1232), 3);
    add_background_object(create_aquabrick1_693(1088, 1232), 3);
    add_background_object(create_aquabrick2_723(1472, 1184), 3);
    add_background_object(create_aquabrick2_723(1408, 1184), 3);
    add_background_object(create_aquabrick2_723(1088, 1184), 3);
    add_background_object(create_aquabrick13_729(1072, 1184), 3);
    add_background_object(create_aquabrick14_710(1072, 1200), 3);
    add_background_object(create_aquabrick1_693(1088, 1264), 3);
    add_background_object(create_aquabrick1_693(1152, 1264), 3);
    add_background_object(create_aquabrick1_693(960, 1264), 3);
    add_background_object(create_aquabrick1_693(896, 1264), 3);
    add_background_object(create_aquabrick2_723(960, 1248), 3);
    add_background_object(create_aquabrick2_723(896, 1248), 3);
    add_background_object(create_aquabrick13_729(880, 1248), 3);
    add_background_object(create_aquabrick15_702(880, 1264), 3);
    add_background_object(create_aquabrick1_693(1216, 1264), 3);
    add_background_object(create_aquabrick1_693(1280, 1264), 3);
    add_background_object(create_aquabrick1_693(1344, 1264), 3);
    add_background_object(create_aquabrick1_693(1024, 1264), 3);
    add_background_object(create_aquabrick2_723(1024, 1248), 3);
    add_background_object(create_aquabrick1_693(1408, 1264), 3);
    add_background_object(create_aquabrick1_693(1472, 1264), 3);
    add_background_object(create_aquabrick11_705(1408, 1232), 3);
    add_background_object(create_aquabrick1_693(1344, 1200), 3);
    add_background_object(create_aquabrick1_693(1280, 1200), 3);
    add_background_object(create_aquabrick1_693(1344, 1232), 3);
    add_background_object(create_aquabrick2_723(1344, 1184), 3);
    add_background_object(create_aquabrick2_723(1280, 1184), 3);
    add_background_object(create_aquabrick11_705(1280, 1232), 3);
    add_background_object(create_aquabrick1_693(1216, 1200), 3);
    add_background_object(create_aquabrick1_693(1152, 1200), 3);
    add_background_object(create_aquabrick1_693(1216, 1232), 3);
    add_background_object(create_aquabrick2_723(1216, 1184), 3);
    add_background_object(create_aquabrick2_723(1152, 1184), 3);
    add_background_object(create_aquabrick11_705(1152, 1232), 3);
    add_background_object(create_aquabrick1_693(1472, 1072), 3);
    add_background_object(create_aquabrick1_693(1408, 1072), 3);
    add_background_object(create_aquabrick1_693(1344, 1072), 3);
    add_background_object(create_aquabrick1_693(1280, 1072), 3);
    add_background_object(create_aquabrick1_693(1216, 1072), 3);
    add_background_object(create_aquabrick15_702(1200, 1072), 3);
    add_background_object(create_aquabrickarch1_686(752, 1200), 3);
    add_background_object(create_aquabrickarch1_686(752, 1264), 3);
    add_background_object(create_aquabrickarch1_686(752, 1328), 3);
    add_background_object(create_atsewerpipe6_689(1200, 1104), 3);
    add_background_object(create_atsewerpipe6_689(1200, 1128), 3);
    add_background_object(create_atsewerpipe6_689(1200, 1152), 3);
    add_background_object(create_aquabrick2_723(1080, 1448), 3);
    add_background_object(create_aquabrick13_729(1064, 1448), 3);
    add_background_object(create_aquabrick1_693(1080, 1464), 3);
    add_background_object(create_aquabrick15_702(1064, 1464), 3);
    add_background_object(create_aquabrick2_723(1144, 1448), 3);
    add_background_object(create_aquabrick1_693(1144, 1464), 3);
    add_background_object(create_aquabrick6_726(1208, 1448), 3);
    add_background_object(create_aquabrick16_701(1200, 1464), 3);
    add_background_object(create_aquabrick21_700(1536, 1472), 3);
    add_background_object(create_aquabrick3_708(1536, 1600), 3);
    add_background_object(create_aquabrick3_708(1536, 1664), 3);
    add_background_object(create_aquabrick3_708(1536, 1728), 3);
    add_background_object(create_aquabrick14_710(1520, 1504), 3);
    add_background_object(create_aquabrick2_723(1472, 1552), 3);
    add_background_object(create_aquabrick1_693(1536, 1440), 3);
    add_background_object(create_aquabrick1_693(1600, 1440), 3);
    add_background_object(create_aquabrick14_710(1520, 1440), 3);
    add_background_object(create_aquabrick2_723(1600, 1424), 3);
    add_background_object(create_aquabrick2_723(1536, 1424), 3);
    add_background_object(create_aquabrick13_729(1520, 1424), 3);
    add_background_object(create_aquabrick1_693(1664, 1440), 3);
    add_background_object(create_aquabrick1_693(1728, 1440), 3);
    add_background_object(create_aquabrick2_723(1728, 1424), 3);
    add_background_object(create_aquabrick2_723(1664, 1424), 3);
    add_background_object(create_aquabrick3_708(1664, 1600), 3);
    add_background_object(create_aquabrick3_708(1664, 1664), 3);
    add_background_object(create_aquabrick3_708(1664, 1728), 3);
    add_background_object(create_aquabrick3_708(1664, 1472), 3);
    add_background_object(create_aquabrick3_708(1664, 1536), 3);
    add_background_object(create_aquabrick1_693(1792, 1440), 3);
    add_background_object(create_aquabrick1_693(1856, 1440), 3);
    add_background_object(create_aquabrick2_723(1856, 1424), 3);
    add_background_object(create_aquabrick2_723(1792, 1424), 3);
    add_background_object(create_aquabrick3_708(1792, 1600), 3);
    add_background_object(create_aquabrick3_708(1792, 1664), 3);
    add_background_object(create_aquabrick3_708(1792, 1728), 3);
    add_background_object(create_aquabrick3_708(1792, 1472), 3);
    add_background_object(create_aquabrick3_708(1792, 1536), 3);
    add_background_object(create_aquabrick1_693(1920, 1440), 3);
    add_background_object(create_aquabrick1_693(1984, 1440), 3);
    add_background_object(create_aquabrick2_723(1984, 1424), 3);
    add_background_object(create_aquabrick2_723(1920, 1424), 3);
    add_background_object(create_aquabrick3_708(1920, 1600), 3);
    add_background_object(create_aquabrick3_708(1920, 1664), 3);
    add_background_object(create_aquabrick3_708(1920, 1472), 3);
    add_background_object(create_aquabrick3_708(1920, 1536), 3);
    add_background_object(create_aquabrick3_708(384, 1888), 3);
    add_background_object(create_aquabrick3_708(896, 1920), 3);
    add_background_object(create_aquabrick3_708(1024, 1920), 3);
    add_background_object(create_aquabrick3_708(384, 1792), 3);
    add_background_object(create_aquabrick3_708(256, 1888), 3);
    add_background_object(create_aquabrick3_708(256, 1760), 3);
    add_background_object(create_aquabrick3_708(1536, 1792), 3);
    add_background_object(create_aquabrick3_708(1664, 1792), 3);
    add_background_object(create_aquabrick3_708(1792, 1792), 3);
    add_background_object(create_aquabrick3_708(384, 1952), 3);
    add_background_object(create_aquabrick3_708(896, 1984), 3);
    add_background_object(create_aquabrick3_708(1024, 1984), 3);
    add_background_object(create_aquabrick3_708(384, 1856), 3);
    add_background_object(create_aquabrick3_708(256, 1952), 3);
    add_background_object(create_aquabrick3_708(256, 1824), 3);
    add_background_object(create_aquabrick3_708(1664, 1856), 3);
    add_background_object(create_aquabrick3_708(1792, 1856), 3);
    add_background_object(create_aquabrick3_708(128, 1696), 3);
    add_background_object(create_aquabrick3_708(0, 1696), 3);
    add_background_object(create_aquabrick3_708(128, 1760), 3);
    add_background_object(create_aquabrick3_708(0, 1760), 3);
    add_background_object(create_aquabrick3_708(128, 1824), 3);
    add_background_object(create_aquabrick3_708(0, 1824), 3);
    add_background_object(create_aquabrick1_693(1600, 1200), 3);
    add_background_object(create_aquabrick1_693(1536, 1200), 3);
    add_background_object(create_aquabrick1_693(1600, 1232), 3);
    add_background_object(create_aquabrick2_723(1600, 1184), 3);
    add_background_object(create_aquabrick2_723(1536, 1184), 3);
    add_background_object(create_aquabrick1_693(1536, 1264), 3);
    add_background_object(create_aquabrick1_693(1600, 1264), 3);
    add_background_object(create_aquabrick11_705(1536, 1232), 3);
    add_background_object(create_aquabrick6_726(1664, 1184), 3);
    add_background_object(create_aquabrick4_724(1656, 1200), 3);
    add_background_object(create_aquabrick16_701(1656, 1264), 3);
    add_background_object(create_atcolumn_721(1776, 1184), 3);
    add_background_object(create_atcolumn_721(1776, 1280), 3);
    add_background_object(create_atcolumn_721(1776, 992), 3);
    add_background_object(create_atcolumn_721(1776, 1088), 3);
    add_background_object(create_atcolumn_721(1776, 800), 3);
    add_background_object(create_atcolumn_721(1776, 896), 3);
    add_background_object(create_aquabrick5_699(1536, 944), 3);
    add_background_object(create_aquabrick1_693(1600, 1072), 3);
    add_background_object(create_aquabrick1_693(1536, 1072), 3);
    add_background_object(create_aquabrick16_701(1656, 1072), 3);
    add_background_object(create_aquabrick4_724(1656, 1008), 3);
    add_background_object(create_aquabrick4_724(1656, 944), 3);
    add_background_object(create_aquabrick5_699(1536, 816), 3);
    add_background_object(create_aquabrick4_724(1656, 880), 3);
    add_background_object(create_aquabrick4_724(1656, 816), 3);
    add_background_object(create_aquabrick5_699(1536, 752), 3);
    add_background_object(create_aquabrick4_724(1656, 752), 3);
    add_background_object(create_aquabrick4_724(1656, 688), 3);
    add_background_object(create_atcolumn_721(1776, 704), 3);
    add_background_object(create_atsewerpipe6_689(1600, 1104), 3);
    add_background_object(create_atsewerpipe6_689(1600, 1152), 3);
    add_background_object(create_atsewerpipe6_689(1600, 1128), 3);
    add_background_object(create_aquabrick4_724(1656, 624), 3);
    add_background_object(create_atcolumn_721(1776, 608), 3);
    add_background_object(create_aquabrick1_693(1984, 592), 3);
    add_background_object(create_aquabrick1_693(1984, 560), 3);
    add_background_object(create_aquabrick3_708(1536, 304), 3);
    add_background_object(create_aquabrick3_708(1536, 368), 3);
    add_background_object(create_aquabrick3_708(1536, 432), 3);
    add_background_object(create_aquabrick3_708(1536, 496), 3);
    add_background_object(create_aquabrick3_708(1664, 304), 3);
    add_background_object(create_aquabrick3_708(1664, 368), 3);
    add_background_object(create_aquabrick3_708(1664, 432), 3);
    add_background_object(create_aquabrick3_708(1664, 496), 3);
    add_background_object(create_aquabrick3_708(1792, 304), 3);
    add_background_object(create_aquabrick3_708(1792, 368), 3);
    add_background_object(create_aquabrick3_708(1792, 432), 3);
    add_background_object(create_aquabrick3_708(1792, 496), 3);
    add_background_object(create_aquabrick3_708(1920, 304), 3);
    add_background_object(create_aquabrick3_708(1920, 368), 3);
    add_background_object(create_aquabrick3_708(1920, 432), 3);
    add_background_object(create_aquabrick3_708(1920, 496), 3);
    add_background_object(create_aquabrick3_708(2048, 304), 3);
    add_background_object(create_aquabrick3_708(2048, 368), 3);
    add_background_object(create_aquabrick3_708(2048, 432), 3);
    add_background_object(create_aquabrick3_708(2048, 496), 3);
    add_background_object(create_aquabrick3_708(1792, 176), 3);
    add_background_object(create_aquabrick3_708(1792, 240), 3);
    add_background_object(create_aquabrick3_708(1920, 176), 3);
    add_background_object(create_aquabrick3_708(1920, 240), 3);
    add_background_object(create_aquabrick3_708(2048, 176), 3);
    add_background_object(create_aquabrick3_708(2048, 240), 3);
    add_background_object(create_aquabrick3_708(1792, 48), 3);
    add_background_object(create_aquabrick3_708(1792, 112), 3);
    add_background_object(create_aquabrick3_708(1920, 48), 3);
    add_background_object(create_aquabrick3_708(1920, 112), 3);
    add_background_object(create_aquabrick3_708(2048, 48), 3);
    add_background_object(create_aquabrick3_708(2048, 112), 3);
    add_background_object(create_aquabrick3_708(1792, -16), 3);
    add_background_object(create_aquabrick3_708(1920, -16), 3);
    add_background_object(create_aquabrick3_708(2048, -16), 3);
    add_background_object(create_aquabrick5_699(2176, -16), 3);
    add_background_object(create_aquabrick5_699(2176, 112), 3);
    add_background_object(create_aquabrick5_699(2176, 240), 3);
    add_background_object(create_aquabrick5_699(2176, 496), 3);
    add_background_object(create_aquabrick5_699(2176, 560), 3);
    add_background_object(create_aquabrick1_693(2176, 720), 3);
    add_background_object(create_aquabrick1_693(2176, 688), 3);
    add_background_object(create_aquabrick1_693(2240, 720), 3);
    add_background_object(create_aquabrick1_693(2240, 688), 3);
    add_background_object(create_aquabrick4_724(2296, -48), 3);
    add_background_object(create_aquabrick4_724(2296, 16), 3);
    add_background_object(create_aquabrick4_724(2296, 80), 3);
    add_background_object(create_aquabrick4_724(2296, 144), 3);
    add_background_object(create_aquabrick4_724(2296, 208), 3);
    add_background_object(create_aquabrick4_724(2296, 272), 3);
    add_background_object(create_aquabrick4_724(2296, 464), 3);
    add_background_object(create_aquabrick4_724(2296, 528), 3);
    add_background_object(create_aquabrick4_724(2296, 592), 3);
    add_background_object(create_aquabrick4_724(2296, 656), 3);
    add_background_object(create_aquabrick16_701(2296, 720), 3);
    add_background_object(create_aquabrick2_723(1984, 928), 3);
    add_background_object(create_aquabrick1_693(1984, 944), 3);
    add_background_object(create_aquabrick2_723(2112, 928), 3);
    add_background_object(create_aquabrick1_693(2048, 944), 3);
    add_background_object(create_aquabrick13_729(1968, 928), 3);
    add_background_object(create_aquabrick14_710(1968, 944), 3);
    add_background_object(create_aquabrick14_710(1968, 1008), 3);
    add_background_object(create_aquabrick21_700(1984, 1072), 3);
    add_background_object(create_aquabrick1_693(1984, 1200), 3);
    add_background_object(create_aquabrick1_693(2048, 1200), 3);
    add_background_object(create_aquabrick14_710(1968, 1072), 3);
    add_background_object(create_aquabrick14_710(1968, 1136), 3);
    add_background_object(create_aquabrick15_702(1968, 1200), 3);
    add_background_object(create_aquabrick5_699(2176, 368), 3);
    add_background_object(create_aquabrick4_724(2296, 336), 3);
    add_background_object(create_aquabrick4_724(2296, 400), 3);
    add_background_object(create_aquabrick21_700(2048, 560), 3);
    add_background_object(create_aquabrick1_693(2048, 688), 3);
    add_background_object(create_aquabrick1_693(2112, 688), 3);
    add_background_object(create_aquabrick15_702(2032, 688), 3);
    add_background_object(create_aquabrick14_710(2032, 624), 3);
    add_background_object(create_aquabrick15_702(2160, 720), 3);
    add_background_object(create_aquabrick1_693(2112, 1200), 3);
    add_background_object(create_aquabrick1_693(2112, 944), 3);
    add_background_object(create_aquabrick2_723(2048, 928), 3);
    add_background_object(create_aquabrick6_726(2176, 928), 3);
    add_background_object(create_aquabrick16_701(2168, 944), 3);
    add_background_object(create_aquabrick1_693(2176, 976), 3);
    add_background_object(create_aquabrick3_708(2112, 1136), 3);
    add_background_object(create_aquabrick1_693(2176, 1200), 3);
    add_background_object(create_aquabrick3_708(2112, 1072), 3);
    add_background_object(create_aquabrick3_708(2112, 1008), 3);
    add_background_object(create_aquabrick3_708(2240, 1136), 3);
    add_background_object(create_aquabrick3_708(2240, 1072), 3);
    add_background_object(create_aquabrick3_708(2240, 1008), 3);
    add_background_object(create_aquabrick1_693(2240, 1200), 3);
    add_background_object(create_aquabrick1_693(2304, 1200), 3);
    add_background_object(create_aquabrick1_693(2240, 976), 3);
    add_background_object(create_aquabrick1_693(2304, 976), 3);
    add_background_object(create_aquabrick3_708(2496, 1136), 3);
    add_background_object(create_aquabrick3_708(2496, 1072), 3);
    add_background_object(create_aquabrick3_708(2496, 1008), 3);
    add_background_object(create_aquabrick1_693(2496, 1200), 3);
    add_background_object(create_aquabrick1_693(2560, 1200), 3);
    add_background_object(create_aquabrick1_693(2496, 976), 3);
    add_background_object(create_aquabrick1_693(2560, 976), 3);
    add_background_object(create_aquabrick3_708(2624, 1136), 3);
    add_background_object(create_aquabrick3_708(2624, 1072), 3);
    add_background_object(create_aquabrick3_708(2624, 1008), 3);
    add_background_object(create_aquabrick1_693(2624, 1200), 3);
    add_background_object(create_aquabrick1_693(2688, 1200), 3);
    add_background_object(create_aquabrick1_693(2624, 976), 3);
    add_background_object(create_aquabrick15_702(2672, 944), 3);
    add_background_object(create_aquabrick2_723(2688, 928), 3);
    add_background_object(create_aquabrick13_729(2672, 928), 3);
    add_background_object(create_aquabrick3_708(2368, 1136), 3);
    add_background_object(create_aquabrick3_708(2368, 1072), 3);
    add_background_object(create_aquabrick3_708(2368, 1008), 3);
    add_background_object(create_aquabrick1_693(2368, 1200), 3);
    add_background_object(create_aquabrick1_693(2432, 1200), 3);
    add_background_object(create_aquabrick1_693(2368, 976), 3);
    add_background_object(create_aquabrick1_693(2432, 976), 3);
    add_background_object(create_aquabrick2_723(2816, 832), 3);
    add_background_object(create_aquabrick3_708(2752, 1072), 3);
    add_background_object(create_atwaterfaucet_739(2672, 872), 3);
    add_background_object(create_atwaterfaucet2_741(2720, 872), 3);
    add_background_object(create_atwaterfaucet2_741(2784, 872), 3);
    add_background_object(create_aquabrick13_729(2800, 832), 3);
    add_background_object(create_aquabrick15_702(2800, 912), 3);
    add_background_object(create_aquabrick2_723(2752, 928), 3);
    add_background_object(create_aquabrick1_693(2816, 848), 3);
    add_background_object(create_aquabrick1_693(3008, 848), 3);
    add_background_object(create_aquabrick21_700(3072, 752), 3);
    add_background_object(create_aquabrick14_710(3056, 752), 3);
    add_background_object(create_aquabrick15_702(3056, 816), 3);
    add_background_object(create_aquabrick2_723(3008, 832), 3);
    add_background_object(create_aquabrick21_700(3072, 624), 3);
    add_background_object(create_aquabrick14_710(3056, 624), 3);
    add_background_object(create_aquabrick14_710(3056, 688), 3);
    add_background_object(create_aquabrick21_700(3072, 496), 3);
    add_background_object(create_aquabrick14_710(3056, 496), 3);
    add_background_object(create_aquabrick14_710(3056, 560), 3);
    add_background_object(create_aquabrick21_700(3072, 368), 3);
    add_background_object(create_aquabrick14_710(3056, 368), 3);
    add_background_object(create_aquabrick14_710(3056, 432), 3);
    add_background_object(create_aquabrick6_726(2336, 448), 3);
    add_background_object(create_aquabrick21_700(3072, 240), 3);
    add_background_object(create_aquabrick14_710(3056, 304), 3);
    add_background_object(create_aquabrick1_693(3072, 240), 3);
    add_background_object(create_aquabrick1_693(3136, 240), 3);
    add_background_object(create_aquabrick14_710(3056, 240), 3);
    add_background_object(create_aquabrick2_723(3072, 224), 3);
    add_background_object(create_aquabrick2_723(3136, 224), 3);
    add_background_object(create_aquabrick13_729(3056, 224), 3);
    add_background_object(create_aquabrick5_699(3328, 368), 3);
    add_background_object(create_aquabrick5_699(3328, 496), 3);
    add_background_object(create_aquabrick1_693(3584, 592), 3);
    add_background_object(create_aquabrick1_693(3648, 592), 3);
    add_background_object(create_aquabrick1_693(3712, 592), 3);
    add_background_object(create_aquabrick1_693(3776, 592), 3);
    add_background_object(create_aquabrick1_693(3840, 592), 3);
    add_background_object(create_aquabrick1_693(3904, 592), 3);
    add_background_object(create_aquabrick21_700(3968, 496), 3);
    add_background_object(create_aquabrick21_700(3968, 368), 3);
    add_background_object(create_aquabrick20_733(3776, 392), 3);
    add_background_object(create_aquabrick22_743(3968, 240), 3);
    add_background_object(create_aquabrick3_708(3456, 688), 3);
    add_background_object(create_aquabrick3_708(3456, 624), 3);
    add_background_object(create_aquabrick3_708(3584, 688), 3);
    add_background_object(create_aquabrick3_708(3584, 624), 3);
    add_background_object(create_aquabrick3_708(3712, 688), 3);
    add_background_object(create_aquabrick3_708(3712, 624), 3);
    add_background_object(create_aquabrick3_708(3840, 688), 3);
    add_background_object(create_aquabrick3_708(3840, 624), 3);
    add_background_object(create_aquabrick3_708(3968, 688), 3);
    add_background_object(create_aquabrick3_708(3968, 624), 3);
    add_background_object(create_aquabrick7_745(3952, 224), 3);
    add_background_object(create_aquabrick15_702(3952, 368), 3);
    add_background_object(create_aquabrick19_731(3776, 392), 3);
    add_background_object(create_aquabrick3_708(3328, 688), 3);
    add_background_object(create_aquabrick3_708(3328, 624), 3);
    add_background_object(create_aquabrick3_708(3328, 944), 3);
    add_background_object(create_aquabrick3_708(3328, 880), 3);
    add_background_object(create_aquabrick3_708(3328, 816), 3);
    add_background_object(create_aquabrick3_708(3328, 752), 3);
    add_background_object(create_aquabrick3_708(3328, 1008), 3);
    add_background_object(create_aquabrick3_708(3200, 240), 3);
    add_background_object(create_aquabrick1_693(3200, 240), 3);
    add_background_object(create_aquabrick1_693(3264, 240), 3);
    add_background_object(create_aquabrick2_723(3200, 224), 3);
    add_background_object(create_aquabrick2_723(3264, 224), 3);
    add_background_object(create_aquabrick3_708(3200, 688), 3);
    add_background_object(create_aquabrick3_708(3200, 624), 3);
    add_background_object(create_aquabrick3_708(3200, 560), 3);
    add_background_object(create_aquabrick3_708(3200, 496), 3);
    add_background_object(create_aquabrick3_708(3200, 432), 3);
    add_background_object(create_aquabrick3_708(3200, 368), 3);
    add_background_object(create_aquabrick3_708(3200, 304), 3);
    add_background_object(create_aquabrick3_708(3200, 944), 3);
    add_background_object(create_aquabrick3_708(3200, 880), 3);
    add_background_object(create_aquabrick3_708(3200, 816), 3);
    add_background_object(create_aquabrick3_708(3200, 752), 3);
    add_background_object(create_aquabrick3_708(3200, 1008), 3);
    add_background_object(create_aquabrick2_723(3712, 576), 3);
    add_background_object(create_aquabrick2_723(3648, 576), 3);
    add_background_object(create_aquabrick2_723(3584, 576), 3);
    add_background_object(create_aquabrick5_699(3328, 240), 3);
    add_background_object(create_aquabrick1_693(3328, 240), 3);
    add_background_object(create_aquabrick1_693(3392, 240), 3);
    add_background_object(create_aquabrick2_723(3328, 224), 3);
    add_background_object(create_aquabrick2_723(3392, 224), 3);
    add_background_object(create_aquabrick1_693(3456, 592), 3);
    add_background_object(create_aquabrick1_693(3520, 592), 3);
    add_background_object(create_aquabrick2_723(3520, 576), 3);
    add_background_object(create_aquabrick6_726(3456, 224), 3);
    add_background_object(create_aquabrick4_724(3448, 240), 3);
    add_background_object(create_aquabrick4_724(3448, 304), 3);
    add_background_object(create_aquabrick4_724(3448, 368), 3);
    add_background_object(create_aquabrick4_724(3448, 432), 3);
    add_background_object(create_aquabrick4_724(3448, 496), 3);
    add_background_object(create_aquabrick16_701(3448, 560), 3);
    add_background_object(create_aquabrick2_723(3456, 576), 3);
    add_background_object(create_aquabrick21_700(3648, 240), 3);
    add_background_object(create_aquabrick5_699(3712, 240), 3);
    add_background_object(create_aquabrick1_693(3712, 400), 3);
    add_background_object(create_aquabrick1_693(3776, 400), 3);
    add_background_object(create_aquabrick15_702(3632, 400), 3);
    add_background_object(create_aquabrick16_701(3832, 400), 3);
    add_background_object(create_aquabrick4_724(3832, 272), 3);
    add_background_object(create_aquabrick14_710(3632, 336), 3);
    add_background_object(create_aquabrick14_710(3632, 272), 3);
    add_background_object(create_atsewerpipe8_697(3472, 448), 3);
    add_background_object(create_atsewerpipe8_697(3472, 320), 3);
    add_background_object(create_atsewerpipe8_697(3472, 192), 3);
    add_background_object(create_atsewerpipe10_718(3472, 32), 3);
    add_background_object(create_aquabrick1_693(4096, 240), 3);
    add_background_object(create_aquabrick1_693(4160, 240), 3);
    add_background_object(create_aquabrick3_708(4096, 336), 3);
    add_background_object(create_aquabrick2_723(4160, 224), 3);
    add_background_object(create_aquabrick2_723(4096, 224), 3);
    add_background_object(create_aquabrick3_708(4096, 464), 3);
    add_background_object(create_aquabrick3_708(4096, 400), 3);
    add_background_object(create_aquabrick3_708(4096, 592), 3);
    add_background_object(create_aquabrick3_708(4096, 528), 3);
    add_background_object(create_aquabrick3_708(4096, 656), 3);
    add_background_object(create_aquabrick1_693(3648, 208), 3);
    add_background_object(create_aquabrick1_693(3712, 208), 3);
    add_background_object(create_aquabrick1_693(3776, 208), 3);
    add_background_object(create_aquabrick4_724(3832, 208), 3);
    add_background_object(create_aquabrick14_710(3632, 208), 3);
    add_background_object(create_aquabrick1_693(3712, 368), 3);
    add_background_object(create_aquabrick1_693(3776, 368), 3);
    add_background_object(create_aquabrick4_724(3832, 336), 3);
    add_background_object(create_aquabrick6_726(3840, 192), 3);
    add_background_object(create_aquabrick13_729(3632, 192), 3);
    add_background_object(create_aquabrick2_723(3648, 192), 3);
    add_background_object(create_aquabrick2_723(3712, 192), 3);
    add_background_object(create_aquabrick2_723(3776, 192), 3);
    add_background_object(create_atsewerpipe11_696(3632, 32), 3);
    add_background_object(create_watervent_742(3632, 192), 3);
    add_background_object(create_aquabrick14_710(3680, 320), 3);
    add_background_object(create_aquabrick14_710(3680, 256), 3);
    add_background_object(create_aquabrick1_693(3776, 0), 3);
    add_background_object(create_aquabrick15_702(3760, 0), 3);
    add_background_object(create_aquabrick1_693(3840, 0), 3);
    add_background_object(create_aquabrick16_701(3896, 0), 3);
    add_background_object(create_atwaterfaucet3_698(3808, 128), 3);
    add_background_object(create_atwaterfaucet3_698(3808, 64), 3);
    add_background_object(create_atwaterfaucet3_698(3808, 32), 3);
    add_background_object(create_aquabrick4_724(3784, 256), 3);
    add_background_object(create_aquabrick4_724(3784, 320), 3);
    add_background_object(create_atwaterfaucet3_698(3808, 432), 3);
    add_background_object(create_atwaterfaucet3_698(3808, 472), 3);
    add_background_object(create_atwaterfaucet3_698(3648, 432), 3);
    add_background_object(create_atwaterfaucet3_698(3648, 512), 3);
    add_background_object(create_atwaterfaucet3_698(3648, 480), 3);
    add_background_object(create_aquabrick6_726(4224, 224), 3);
    add_background_object(create_aquabrick4_724(4216, 240), 3);
    add_background_object(create_aquabrick1_693(4224, 304), 3);
    add_background_object(create_aquabrick1_693(4288, 304), 3);
    add_background_object(create_aquabrick1_693(4352, 304), 3);
    add_background_object(create_aquabrick1_693(4416, 304), 3);
    add_background_object(create_aquabrick1_693(4480, 304), 3);
    add_background_object(create_aquabrick1_693(4544, 304), 3);
    add_background_object(create_aquabrick3_708(4224, 336), 3);
    add_background_object(create_aquabrick3_708(4224, 464), 3);
    add_background_object(create_aquabrick3_708(4224, 400), 3);
    add_background_object(create_aquabrick3_708(4224, 592), 3);
    add_background_object(create_aquabrick3_708(4224, 528), 3);
    add_background_object(create_aquabrick3_708(4224, 656), 3);
    add_background_object(create_aquabrick3_708(4352, 336), 3);
    add_background_object(create_aquabrick3_708(4352, 464), 3);
    add_background_object(create_aquabrick3_708(4352, 400), 3);
    add_background_object(create_aquabrick3_708(4352, 592), 3);
    add_background_object(create_aquabrick3_708(4352, 528), 3);
    add_background_object(create_aquabrick3_708(4352, 656), 3);
    add_background_object(create_aquabrick3_708(4480, 336), 3);
    add_background_object(create_aquabrick3_708(4480, 464), 3);
    add_background_object(create_aquabrick3_708(4480, 400), 3);
    add_background_object(create_aquabrick3_708(4480, 592), 3);
    add_background_object(create_aquabrick3_708(4480, 528), 3);
    add_background_object(create_aquabrick3_708(4480, 656), 3);
    add_background_object(create_aquabrick21_700(4608, 272), 3);
    add_background_object(create_aquabrick3_708(4608, 336), 3);
    add_background_object(create_aquabrick3_708(4608, 464), 3);
    add_background_object(create_aquabrick3_708(4608, 400), 3);
    add_background_object(create_aquabrick3_708(4608, 592), 3);
    add_background_object(create_aquabrick3_708(4608, 528), 3);
    add_background_object(create_aquabrick3_708(4608, 656), 3);
    add_background_object(create_aquabrick15_702(4592, 272), 3);
    add_background_object(create_aquabrick1_693(4608, 272), 3);
    add_background_object(create_aquabrick1_693(4672, 272), 3);
    add_background_object(create_aquabrick13_729(4592, 256), 3);
    add_background_object(create_aquabrick2_723(4672, 256), 3);
    add_background_object(create_aquabrick2_723(4608, 256), 3);
    add_background_object(create_aquabrick1_693(4736, 272), 3);
    add_background_object(create_aquabrick1_693(6272, 304), 3);
    add_background_object(create_aquabrick2_723(4736, 256), 3);
    add_background_object(create_aquabrick3_708(4736, 336), 3);
    add_background_object(create_aquabrick3_708(4736, 464), 3);
    add_background_object(create_aquabrick3_708(4736, 400), 3);
    add_background_object(create_aquabrick3_708(4736, 592), 3);
    add_background_object(create_aquabrick3_708(4736, 528), 3);
    add_background_object(create_aquabrick3_708(4736, 656), 3);
    add_background_object(create_aquabrick4_724(3096, 272), 3);
    add_background_object(create_aquabrick14_710(3152, 272), 3);
    add_background_object(create_watervent_742(3104, 336), 3);
    add_background_object(create_aquabrick4_724(3352, 272), 3);
    add_background_object(create_aquabrick14_710(3408, 272), 3);
    add_background_object(create_watervent_742(3360, 336), 3);
    add_background_object(create_aquabrick4_724(2200, 672), 3);
    add_background_object(create_aquabrick14_710(2256, 672), 3);
    add_background_object(create_watervent_742(2208, 736), 3);
    add_background_object(create_atwaterfaucet3_698(2224, 752), 3);
    add_background_object(create_atwaterfaucet3_698(2224, 816), 3);
    add_background_object(create_aquabrickarch1_686(2032, 848), 3);
    add_background_object(create_aquabrick21_700(2688, 1440), 3);
    add_background_object(create_aquabrick1_693(2688, 1440), 3);
    add_background_object(create_aquabrick1_693(2752, 1440), 3);
    add_background_object(create_aquabrick5_699(2048, 1440), 3);
    add_background_object(create_aquabrick2_723(2112, 1424), 3);
    add_background_object(create_aquabrick1_693(2048, 1440), 3);
    add_background_object(create_aquabrick1_693(2048, 1696), 3);
    add_background_object(create_aquabrick1_693(2112, 1696), 3);
    add_background_object(create_aquabrick1_693(2112, 1440), 3);
    add_background_object(create_aquabrick2_723(2048, 1424), 3);
    add_background_object(create_aquabrick6_726(2176, 1424), 3);
    add_background_object(create_aquabrick16_701(2168, 1440), 3);
    add_background_object(create_aquabrick1_693(2176, 1472), 3);
    add_background_object(create_aquabrick3_708(2112, 1632), 3);
    add_background_object(create_aquabrick1_693(2176, 1696), 3);
    add_background_object(create_aquabrick3_708(2112, 1568), 3);
    add_background_object(create_aquabrick3_708(2112, 1504), 3);
    add_background_object(create_aquabrick3_708(2240, 1632), 3);
    add_background_object(create_aquabrick3_708(2240, 1568), 3);
    add_background_object(create_aquabrick3_708(2240, 1504), 3);
    add_background_object(create_aquabrick1_693(2240, 1696), 3);
    add_background_object(create_aquabrick1_693(2304, 1696), 3);
    add_background_object(create_aquabrick1_693(2240, 1472), 3);
    add_background_object(create_aquabrick1_693(2304, 1472), 3);
    add_background_object(create_aquabrick3_708(2496, 1632), 3);
    add_background_object(create_aquabrick3_708(2496, 1568), 3);
    add_background_object(create_aquabrick3_708(2496, 1504), 3);
    add_background_object(create_aquabrick1_693(2496, 1696), 3);
    add_background_object(create_aquabrick1_693(2560, 1696), 3);
    add_background_object(create_aquabrick1_693(2496, 1472), 3);
    add_background_object(create_aquabrick1_693(2560, 1472), 3);
    add_background_object(create_aquabrick3_708(2624, 1632), 3);
    add_background_object(create_aquabrick3_708(2624, 1568), 3);
    add_background_object(create_aquabrick3_708(2624, 1504), 3);
    add_background_object(create_aquabrick1_693(2624, 1696), 3);
    add_background_object(create_aquabrick1_693(2688, 1696), 3);
    add_background_object(create_aquabrick1_693(2624, 1472), 3);
    add_background_object(create_aquabrick15_702(2672, 1440), 3);
    add_background_object(create_aquabrick2_723(2688, 1424), 3);
    add_background_object(create_aquabrick13_729(2672, 1424), 3);
    add_background_object(create_aquabrick3_708(2368, 1632), 3);
    add_background_object(create_aquabrick3_708(2368, 1568), 3);
    add_background_object(create_aquabrick3_708(2368, 1504), 3);
    add_background_object(create_aquabrick1_693(2368, 1696), 3);
    add_background_object(create_aquabrick1_693(2432, 1696), 3);
    add_background_object(create_aquabrick1_693(2368, 1472), 3);
    add_background_object(create_aquabrick1_693(2432, 1472), 3);
    add_background_object(create_aquabrick2_723(2816, 1328), 3);
    add_background_object(create_aquabrick3_708(2752, 1568), 3);
    add_background_object(create_aquabrick3_708(2752, 1632), 3);
    add_background_object(create_atwaterfaucet_739(2672, 1368), 3);
    add_background_object(create_atwaterfaucet2_741(2720, 1368), 3);
    add_background_object(create_atwaterfaucet2_741(2784, 1368), 3);
    add_background_object(create_aquabrick21_700(2816, 1376), 3);
    add_background_object(create_aquabrick13_729(2800, 1328), 3);
    add_background_object(create_aquabrick15_702(2800, 1408), 3);
    add_background_object(create_aquabrick2_723(2752, 1424), 3);
    add_background_object(create_aquabrick3_708(2816, 1536), 3);
    add_background_object(create_aquabrick1_693(2816, 1344), 3);
    add_background_object(create_aquabrick3_708(1984, 1568), 3);
    add_background_object(create_aquabrick3_708(1984, 1632), 3);
    add_background_object(create_aquabrick5_699(2752, 1104), 3);
    add_background_object(create_aquabrick1_693(2752, 1200), 3);
    add_background_object(create_aquabrick1_693(2816, 1200), 3);
    add_background_object(create_aquabrick16_701(2872, 1200), 3);
    add_background_object(create_aquabrick4_724(2872, 1104), 3);
    add_background_object(create_aquabrickarch2_707(1968, 1232), 3);
    add_background_object(create_aquabrickarch1_686(1968, 1360), 3);
    add_background_object(create_aquabrick3_708(2880, 1632), 3);
    add_background_object(create_aquabrick1_693(2752, 1696), 3);
    add_background_object(create_aquabrick1_693(2816, 1696), 3);
    add_background_object(create_aquabrick1_693(2880, 1696), 3);
    add_background_object(create_aquabrick1_693(2944, 1696), 3);
    add_background_object(create_aquabrick3_708(2880, 1568), 3);
    add_background_object(create_aquabrick3_708(3008, 1632), 3);
    add_background_object(create_aquabrick1_693(3008, 1696), 3);
    add_background_object(create_aquabrick1_693(3072, 1696), 3);
    add_background_object(create_aquabrick3_708(3008, 1568), 3);
    add_background_object(create_aquabrick3_708(2944, 1504), 3);
    add_background_object(create_aquabrick2_723(3008, 1328), 3);
    add_background_object(create_aquabrick1_693(3008, 1344), 3);
    add_background_object(create_aquabrick1_693(2816, 880), 3);
    add_background_object(create_aquabrick14_710(2800, 848), 3);
    add_background_object(create_aquabrick1_693(2816, 944), 3);
    add_background_object(create_aquabrick5_699(2752, 976), 3);
    add_background_object(create_aquabrick21_700(3072, 880), 3);
    add_background_object(create_aquabrick21_700(3072, 1008), 3);
    add_background_object(create_aquabrick1_693(3008, 880), 3);
    add_background_object(create_aquabrick1_693(3008, 912), 3);
    add_background_object(create_aquabrick1_693(3008, 944), 3);
    add_background_object(create_aquabrick1_693(3008, 976), 3);
    add_background_object(create_aquabrick1_693(3008, 1008), 3);
    add_background_object(create_aquabrick1_693(3008, 1040), 3);
    add_background_object(create_aquabrick1_693(3008, 1072), 3);
    add_background_object(create_aquabrick1_693(3008, 1104), 3);
    add_background_object(create_aquabrick4_724(2872, 1040), 3);
    add_background_object(create_aquabrick13_729(2992, 832), 3);
    add_background_object(create_aquabrick14_710(2992, 848), 3);
    add_background_object(create_aquabrick6_726(2880, 832), 3);
    add_background_object(create_aquabrick4_724(2872, 848), 3);
    add_background_object(create_aquabrick4_724(2872, 912), 3);
    add_background_object(create_aquabrick4_724(2872, 976), 3);
    add_background_object(create_aquabrick14_710(2992, 912), 3);
    add_background_object(create_aquabrick14_710(2992, 976), 3);
    add_background_object(create_aquabrick14_710(2992, 1040), 3);
    add_background_object(create_aquabrick15_702(2992, 1104), 3);
    add_background_object(create_aquabrick4_724(2872, 1136), 3);
    add_background_object(create_aquabrick21_700(3200, 1104), 3);
    add_background_object(create_aquabrick21_700(3200, 1232), 3);
    add_background_object(create_aquabrick1_693(3072, 1104), 3);
    add_background_object(create_aquabrick1_693(3136, 1104), 3);
    add_background_object(create_aquabrick3_708(3072, 1504), 3);
    add_background_object(create_aquabrick3_708(3072, 1440), 3);
    add_background_object(create_aquabrick3_708(3072, 1376), 3);
    add_background_object(create_aquabrick2_723(3072, 1328), 3);
    add_background_object(create_aquabrick1_693(3072, 1344), 3);
    add_background_object(create_aquabrick2_723(3136, 1328), 3);
    add_background_object(create_aquabrick1_693(3136, 1344), 3);
    add_background_object(create_aquabrick3_708(3136, 1632), 3);
    add_background_object(create_aquabrick1_693(3136, 1696), 3);
    add_background_object(create_aquabrick1_693(3200, 1696), 3);
    add_background_object(create_aquabrick3_708(3136, 1568), 3);
    add_background_object(create_aquabrick3_708(3200, 1504), 3);
    add_background_object(create_aquabrick3_708(3200, 1440), 3);
    add_background_object(create_aquabrick3_708(3200, 1376), 3);
    add_background_object(create_aquabrick3_708(3264, 1632), 3);
    add_background_object(create_aquabrick1_693(3264, 1696), 3);
    add_background_object(create_aquabrick1_693(3328, 1696), 3);
    add_background_object(create_aquabrick3_708(3264, 1568), 3);
    add_background_object(create_aquabrick3_708(3328, 1504), 3);
    add_background_object(create_aquabrick3_708(3328, 1440), 3);
    add_background_object(create_aquabrick3_708(3328, 1376), 3);
    add_background_object(create_aquabrick3_708(3328, 1264), 3);
    add_background_object(create_aquabrick3_708(3328, 1136), 3);
    add_background_object(create_aquabrick3_708(3328, 1200), 3);
    add_background_object(create_aquabrick3_708(3328, 1328), 3);
    add_background_object(create_aquabrick14_710(3184, 1136), 3);
    add_background_object(create_aquabrick14_710(3184, 1200), 3);
    add_background_object(create_aquabrick14_710(3184, 1264), 3);
    add_background_object(create_aquabrick1_693(2944, 1376), 3);
    add_background_object(create_aquabrick1_693(2880, 1376), 3);
    add_background_object(create_aquabrick1_693(2816, 1376), 3);
    add_background_object(create_aquabrick14_710(2800, 1344), 3);
    add_background_object(create_aquabrick3_708(2816, 1472), 3);
    add_background_object(create_aquabrick21_700(3008, 1376), 3);
    add_background_object(create_aquabrick3_708(2944, 1408), 3);
    add_background_object(create_aquabrick3_708(2944, 1440), 3);
    add_background_object(create_aquabrick13_729(2992, 1328), 3);
    add_background_object(create_aquabrick6_726(2880, 1328), 3);
    add_background_object(create_aquabrick16_701(2872, 1344), 3);
    add_background_object(create_aquabrick15_702(2992, 1344), 3);
    add_background_object(create_aquabrick2_723(2944, 1360), 3);
    add_background_object(create_aquabrick2_723(2880, 1360), 3);
    add_background_object(create_aquabrickarch2_707(2992, 1136), 3);
    add_background_object(create_aquabrickarch1_686(2992, 1264), 3);
    add_background_object(create_aquabrick1_693(4800, 304), 3);
    add_background_object(create_aquabrick1_693(6336, 304), 3);
    add_background_object(create_aquabrick16_701(4792, 272), 3);
    add_background_object(create_aquabrick6_726(4800, 256), 3);
    add_background_object(create_aquabrick3_708(6272, 336), 3);
    add_background_object(create_aquabrick3_708(6272, 400), 3);
    add_background_object(create_aquabrick3_708(6272, 464), 3);
    add_background_object(create_aquabrick3_708(6272, 592), 3);
    add_background_object(create_aquabrick3_708(6272, 528), 3);
    add_background_object(create_aquabrick3_708(6272, 656), 3);
    add_background_object(create_aquabrick1_693(6400, 304), 3);
    add_background_object(create_aquabrick1_693(6464, 304), 3);
    add_background_object(create_aquabrick3_708(6400, 336), 3);
    add_background_object(create_aquabrick3_708(6400, 400), 3);
    add_background_object(create_aquabrick3_708(6400, 464), 3);
    add_background_object(create_aquabrick3_708(6400, 592), 3);
    add_background_object(create_aquabrick3_708(6400, 528), 3);
    add_background_object(create_aquabrick3_708(6400, 656), 3);
    add_background_object(create_aquabrick3_708(3456, 752), 3);
    add_background_object(create_aquabrick3_708(3584, 752), 3);
    add_background_object(create_aquabrick3_708(3712, 752), 3);
    add_background_object(create_aquabrick3_708(3840, 752), 3);
    add_background_object(create_aquabrick3_708(3968, 752), 3);
    add_background_object(create_aquabrick3_708(4096, 720), 3);
    add_background_object(create_aquabrick3_708(4224, 720), 3);
    add_background_object(create_aquabrick3_708(4352, 720), 3);
    add_background_object(create_aquabrick3_708(3456, 1072), 3);
    add_background_object(create_aquabrick3_708(3456, 944), 3);
    add_background_object(create_aquabrick3_708(3456, 880), 3);
    add_background_object(create_aquabrick3_708(3456, 816), 3);
    add_background_object(create_aquabrick3_708(3456, 1008), 3);
    add_background_object(create_aquabrick3_708(3456, 1504), 3);
    add_background_object(create_aquabrick3_708(3456, 1440), 3);
    add_background_object(create_aquabrick3_708(3456, 1376), 3);
    add_background_object(create_aquabrick3_708(3456, 1264), 3);
    add_background_object(create_aquabrick3_708(3456, 1136), 3);
    add_background_object(create_aquabrick3_708(3456, 1200), 3);
    add_background_object(create_aquabrick3_708(3456, 1328), 3);
    add_background_object(create_aquabrick3_708(3392, 1632), 3);
    add_background_object(create_aquabrick1_693(3392, 1696), 3);
    add_background_object(create_aquabrick1_693(3456, 1696), 3);
    add_background_object(create_aquabrick3_708(3392, 1568), 3);
    add_background_object(create_aquabrick1_693(6528, 304), 3);
    add_background_object(create_aquabrick1_693(6592, 304), 3);
    add_background_object(create_aquabrick3_708(6528, 336), 3);
    add_background_object(create_aquabrick3_708(6528, 400), 3);
    add_background_object(create_aquabrick3_708(6528, 464), 3);
    add_background_object(create_aquabrick3_708(6528, 592), 3);
    add_background_object(create_aquabrick3_708(6528, 528), 3);
    add_background_object(create_aquabrick3_708(6528, 656), 3);
    add_background_object(create_aquabrick1_693(6656, 304), 3);
    add_background_object(create_aquabrick1_693(6720, 304), 3);
    add_background_object(create_aquabrick3_708(6656, 336), 3);
    add_background_object(create_aquabrick3_708(6656, 400), 3);
    add_background_object(create_aquabrick3_708(6656, 464), 3);
    add_background_object(create_aquabrick3_708(6656, 592), 3);
    add_background_object(create_aquabrick3_708(6656, 528), 3);
    add_background_object(create_aquabrick3_708(6656, 656), 3);
    add_background_object(create_aquabrick1_693(6784, 304), 3);
    add_background_object(create_aquabrick1_693(6848, 304), 3);
    add_background_object(create_aquabrick3_708(6784, 336), 3);
    add_background_object(create_aquabrick3_708(6784, 400), 3);
    add_background_object(create_aquabrick3_708(6784, 464), 3);
    add_background_object(create_aquabrick3_708(6784, 592), 3);
    add_background_object(create_aquabrick3_708(6784, 528), 3);
    add_background_object(create_aquabrick3_708(6784, 656), 3);
    add_background_object(create_aquabrick1_693(6912, 304), 3);
    add_background_object(create_aquabrick1_693(6976, 304), 3);
    add_background_object(create_aquabrick3_708(6912, 336), 3);
    add_background_object(create_aquabrick3_708(6912, 400), 3);
    add_background_object(create_aquabrick3_708(6912, 464), 3);
    add_background_object(create_aquabrick3_708(6912, 592), 3);
    add_background_object(create_aquabrick3_708(6912, 528), 3);
    add_background_object(create_aquabrick3_708(6912, 656), 3);
    add_background_object(create_aquabrick1_693(6144, 304), 3);
    add_background_object(create_aquabrick1_693(6208, 304), 3);
    add_background_object(create_aquabrick3_708(6144, 336), 3);
    add_background_object(create_aquabrick3_708(6144, 400), 3);
    add_background_object(create_aquabrick3_708(6144, 464), 3);
    add_background_object(create_aquabrick3_708(6144, 592), 3);
    add_background_object(create_aquabrick3_708(6144, 528), 3);
    add_background_object(create_aquabrick3_708(6144, 656), 3);
    add_background_object(create_aquabrick1_693(6016, 304), 3);
    add_background_object(create_aquabrick1_693(6080, 304), 3);
    add_background_object(create_aquabrick3_708(6016, 336), 3);
    add_background_object(create_aquabrick3_708(6016, 400), 3);
    add_background_object(create_aquabrick3_708(6016, 464), 3);
    add_background_object(create_aquabrick3_708(6016, 592), 3);
    add_background_object(create_aquabrick3_708(6016, 528), 3);
    add_background_object(create_aquabrick3_708(6016, 656), 3);
    add_background_object(create_aquabrick1_693(5888, 304), 3);
    add_background_object(create_aquabrick1_693(5952, 304), 3);
    add_background_object(create_aquabrick3_708(5888, 336), 3);
    add_background_object(create_aquabrick3_708(5888, 400), 3);
    add_background_object(create_aquabrick3_708(5888, 464), 3);
    add_background_object(create_aquabrick3_708(5888, 592), 3);
    add_background_object(create_aquabrick3_708(5888, 528), 3);
    add_background_object(create_aquabrick3_708(5888, 656), 3);
    add_background_object(create_aquabrick1_693(5760, 304), 3);
    add_background_object(create_aquabrick1_693(5824, 304), 3);
    add_background_object(create_aquabrick3_708(5760, 336), 3);
    add_background_object(create_aquabrick3_708(5760, 400), 3);
    add_background_object(create_aquabrick3_708(5760, 464), 3);
    add_background_object(create_aquabrick3_708(5760, 592), 3);
    add_background_object(create_aquabrick3_708(5760, 528), 3);
    add_background_object(create_aquabrick3_708(5760, 656), 3);
    add_background_object(create_aquabrick1_693(5632, 304), 3);
    add_background_object(create_aquabrick1_693(5696, 304), 3);
    add_background_object(create_aquabrick3_708(5632, 336), 3);
    add_background_object(create_aquabrick3_708(5632, 400), 3);
    add_background_object(create_aquabrick3_708(5632, 464), 3);
    add_background_object(create_aquabrick3_708(5632, 592), 3);
    add_background_object(create_aquabrick3_708(5632, 528), 3);
    add_background_object(create_aquabrick3_708(5632, 656), 3);
    add_background_object(create_aquabrick1_693(5504, 304), 3);
    add_background_object(create_aquabrick1_693(5568, 304), 3);
    add_background_object(create_aquabrick3_708(5504, 336), 3);
    add_background_object(create_aquabrick3_708(5504, 400), 3);
    add_background_object(create_aquabrick3_708(5504, 464), 3);
    add_background_object(create_aquabrick3_708(5504, 592), 3);
    add_background_object(create_aquabrick3_708(5504, 528), 3);
    add_background_object(create_aquabrick3_708(5504, 656), 3);
    add_background_object(create_aquabrick1_693(5376, 304), 3);
    add_background_object(create_aquabrick1_693(5440, 304), 3);
    add_background_object(create_aquabrick3_708(5376, 336), 3);
    add_background_object(create_aquabrick3_708(5376, 400), 3);
    add_background_object(create_aquabrick3_708(5376, 464), 3);
    add_background_object(create_aquabrick3_708(5376, 592), 3);
    add_background_object(create_aquabrick3_708(5376, 528), 3);
    add_background_object(create_aquabrick3_708(5376, 656), 3);
    add_background_object(create_aquabrick1_693(5248, 304), 3);
    add_background_object(create_aquabrick1_693(5312, 304), 3);
    add_background_object(create_aquabrick3_708(5248, 336), 3);
    add_background_object(create_aquabrick3_708(5248, 400), 3);
    add_background_object(create_aquabrick3_708(5248, 464), 3);
    add_background_object(create_aquabrick3_708(5248, 592), 3);
    add_background_object(create_aquabrick3_708(5248, 528), 3);
    add_background_object(create_aquabrick3_708(5248, 656), 3);
    add_background_object(create_aquabrick1_693(5120, 304), 3);
    add_background_object(create_aquabrick1_693(5184, 304), 3);
    add_background_object(create_aquabrick3_708(5120, 336), 3);
    add_background_object(create_aquabrick3_708(5120, 400), 3);
    add_background_object(create_aquabrick3_708(5120, 464), 3);
    add_background_object(create_aquabrick3_708(5120, 592), 3);
    add_background_object(create_aquabrick3_708(5120, 528), 3);
    add_background_object(create_aquabrick3_708(5120, 656), 3);
    add_background_object(create_aquabrick1_693(4992, 304), 3);
    add_background_object(create_aquabrick1_693(5056, 304), 3);
    add_background_object(create_aquabrick3_708(4992, 336), 3);
    add_background_object(create_aquabrick3_708(4992, 400), 3);
    add_background_object(create_aquabrick3_708(4992, 464), 3);
    add_background_object(create_aquabrick3_708(4992, 592), 3);
    add_background_object(create_aquabrick3_708(4992, 528), 3);
    add_background_object(create_aquabrick3_708(4992, 656), 3);
    add_background_object(create_aquabrick1_693(4864, 304), 3);
    add_background_object(create_aquabrick1_693(4928, 304), 3);
    add_background_object(create_aquabrick3_708(4864, 336), 3);
    add_background_object(create_aquabrick3_708(4864, 400), 3);
    add_background_object(create_aquabrick3_708(4864, 464), 3);
    add_background_object(create_aquabrick3_708(4864, 592), 3);
    add_background_object(create_aquabrick3_708(4864, 528), 3);
    add_background_object(create_aquabrick3_708(4864, 656), 3);
    add_background_object(create_aquabrick3_708(7040, 368), 3);
    add_background_object(create_aquabrick3_708(7040, 432), 3);
    add_background_object(create_aquabrick3_708(7040, 560), 3);
    add_background_object(create_aquabrick3_708(7040, 496), 3);
    add_background_object(create_aquabrick3_708(7040, 624), 3);
    add_background_object(create_aquabrick21_700(1152, 1664), 3);
    add_background_object(create_aquabrick5_699(896, 1664), 3);
    add_background_object(create_aquabrick21_700(1152, 1792), 3);
    add_background_object(create_aquabrick3_708(1280, 1792), 3);
    add_background_object(create_aquabrick6_726(1024, 1616), 3);
    add_background_object(create_aquabrick13_729(1136, 1616), 3);
    add_background_object(create_aquabrick4_724(1016, 1632), 3);
    add_background_object(create_aquabrick4_724(1016, 1696), 3);
    add_background_object(create_aquabrick1_693(960, 1760), 3);
    add_background_object(create_aquabrick16_701(1016, 1760), 3);
    add_background_object(create_aquabrick14_710(1136, 1632), 3);
    add_background_object(create_aquabrick14_710(1136, 1696), 3);
    add_background_object(create_aquabrick14_710(1136, 1760), 3);
    add_background_object(create_aquabrick2_723(896, 1616), 3);
    add_background_object(create_aquabrick1_693(896, 1888), 3);
    add_background_object(create_aquabrick1_693(960, 1888), 3);
    add_background_object(create_aquabrick2_723(896, 1872), 3);
    add_background_object(create_aquabrick2_723(960, 1872), 3);
    add_background_object(create_aquabrick1_693(896, 1760), 3);
    add_background_object(create_aquabrick1_693(832, 1760), 3);
    add_background_object(create_aquabrick1_693(768, 1760), 3);
    add_background_object(create_aquabrick1_693(704, 1760), 3);
    add_background_object(create_aquabrick5_699(512, 1760), 3);
    add_background_object(create_aquabrick5_699(512, 1888), 3);
    add_background_object(create_aquabrick1_693(640, 1760), 3);
    add_background_object(create_aquabrick21_700(768, 1920), 3);
    add_background_object(create_aquabrick1_693(768, 1888), 3);
    add_background_object(create_aquabrick1_693(832, 1888), 3);
    add_background_object(create_aquabrick2_723(768, 1872), 3);
    add_background_object(create_aquabrick2_723(832, 1872), 3);
    add_background_object(create_aquabrick13_729(752, 1872), 3);
    add_background_object(create_aquabrick14_710(752, 1888), 3);
    add_background_object(create_aquabrick14_710(752, 1952), 3);
    add_background_object(create_aquabrick1_693(768, 2016), 3);
    add_background_object(create_aquabrick1_693(832, 2016), 3);
    add_background_object(create_aquabrick15_702(752, 2016), 3);
    add_background_object(create_aquabrick1_693(896, 2016), 3);
    add_background_object(create_aquabrick1_693(960, 2016), 3);
    add_background_object(create_aquabrick3_708(128, 1888), 3);
    add_background_object(create_aquabrick3_708(0, 1888), 3);
    add_background_object(create_aquabrick3_708(128, 1952), 3);
    add_background_object(create_aquabrick3_708(0, 1952), 3);
    add_background_object(create_aquabrick5_699(512, 2016), 3);
    add_background_object(create_aquabrick4_724(632, 1792), 3);
    add_background_object(create_aquabrick4_724(632, 1856), 3);
    add_background_object(create_aquabrick4_724(632, 1920), 3);
    add_background_object(create_aquabrick4_724(632, 1984), 3);
    add_background_object(create_aquabrick4_724(632, 2048), 3);
    add_background_object(create_aquabrick1_693(640, 2112), 3);
    add_background_object(create_aquabrick3_708(384, 2016), 3);
    add_background_object(create_aquabrick3_708(256, 2016), 3);
    add_background_object(create_aquabrick3_708(384, 2080), 3);
    add_background_object(create_aquabrick3_708(256, 2080), 3);
    add_background_object(create_aquabrick3_708(384, 2144), 3);
    add_background_object(create_aquabrick3_708(256, 2144), 3);
    add_background_object(create_aquabrick3_708(384, 2208), 3);
    add_background_object(create_aquabrick3_708(256, 2208), 3);
    add_background_object(create_aquabrick3_708(640, 2144), 3);
    add_background_object(create_aquabrick3_708(512, 2144), 3);
    add_background_object(create_aquabrick3_708(640, 2208), 3);
    add_background_object(create_aquabrick3_708(512, 2208), 3);
    add_background_object(create_aquabrick3_708(384, 2272), 3);
    add_background_object(create_aquabrick3_708(256, 2272), 3);
    add_background_object(create_aquabrick3_708(640, 2272), 3);
    add_background_object(create_aquabrick3_708(512, 2272), 3);
    add_background_object(create_aquabrick1_693(704, 2112), 3);
    add_background_object(create_aquabrick2_723(640, 2096), 3);
    add_background_object(create_aquabrick2_723(704, 2096), 3);
    add_background_object(create_aquabrick1_693(768, 2112), 3);
    add_background_object(create_aquabrick3_708(768, 2144), 3);
    add_background_object(create_aquabrick3_708(768, 2208), 3);
    add_background_object(create_aquabrick3_708(768, 2272), 3);
    add_background_object(create_aquabrick1_693(832, 2112), 3);
    add_background_object(create_aquabrick2_723(768, 2096), 3);
    add_background_object(create_aquabrick2_723(832, 2096), 3);
    add_background_object(create_aquabrick1_693(896, 2112), 3);
    add_background_object(create_aquabrick3_708(896, 2272), 3);
    add_background_object(create_aquabrick1_693(960, 2112), 3);
    add_background_object(create_aquabrick2_723(896, 2096), 3);
    add_background_object(create_aquabrick2_723(960, 2096), 3);
    add_background_object(create_aquabrick1_693(1024, 2016), 3);
    add_background_object(create_aquabrick1_693(1088, 2016), 3);
    add_background_object(create_aquabrick1_693(1152, 2016), 3);
    add_background_object(create_aquabrick1_693(1216, 2016), 3);
    add_background_object(create_atsewerpipe6_689(752, 2048), 3);
    add_background_object(create_atsewerpipe6_689(752, 2064), 3);
    add_background_object(create_atsewerpipe6_689(1024, 2048), 3);
    add_background_object(create_atsewerpipe6_689(1024, 2072), 3);
    add_background_object(create_aquabrick6_726(1024, 2096), 3);
    add_background_object(create_aquabrick5_699(896, 2144), 3);
    add_background_object(create_aquabrick4_724(1016, 2112), 3);
    add_background_object(create_aquabrick4_724(1016, 2176), 3);
    add_background_object(create_aquabrick3_708(640, 2336), 3);
    add_background_object(create_aquabrick3_708(768, 2336), 3);
    add_background_object(create_aquabrick3_708(896, 2336), 3);
    add_background_object(create_aquabrick3_708(1024, 2336), 3);
    add_background_object(create_aquabrick3_708(1152, 2336), 3);
    add_background_object(create_aquabrick3_708(1280, 2336), 3);
    add_background_object(create_aquabrick3_708(1024, 2272), 3);
    add_background_object(create_aquabrick3_708(1152, 2272), 3);
    add_background_object(create_aquabrick3_708(1280, 2272), 3);
    add_background_object(create_aquabrick1_693(1024, 2240), 3);
    add_background_object(create_aquabrick1_693(1088, 2240), 3);
    add_background_object(create_aquabrick1_693(1152, 2240), 3);
    add_background_object(create_aquabrick1_693(1216, 2240), 3);
    add_background_object(create_aquabrick1_693(1280, 2240), 3);
    add_background_object(create_aquabrick1_693(1344, 2240), 3);
    add_background_object(create_aquabrick2_723(1024, 2224), 3);
    add_background_object(create_aquabrick2_723(1088, 2224), 3);
    add_background_object(create_aquabrick2_723(1152, 2224), 3);
    add_background_object(create_aquabrick2_723(1216, 2224), 3);
    add_background_object(create_aquabrick2_723(1280, 2224), 3);
    add_background_object(create_aquabrick1_693(1280, 2112), 3);
    add_background_object(create_aquabrick1_693(1344, 2112), 3);
    add_background_object(create_aquabrick3_708(1408, 1792), 3);
    add_background_object(create_aquabrick1_693(1408, 1856), 3);
    add_background_object(create_aquabrick1_693(1472, 1856), 3);
    add_background_object(create_aquabrick15_702(1264, 2112), 3);
    add_background_object(create_aquabrick2_723(1344, 2224), 3);
    add_background_object(create_aquabrick21_700(1536, 2112), 3);
    add_background_object(create_aquabrick3_708(1408, 2336), 3);
    add_background_object(create_aquabrick3_708(1408, 2272), 3);
    add_background_object(create_aquabrick1_693(1408, 2240), 3);
    add_background_object(create_aquabrick1_693(1472, 2240), 3);
    add_background_object(create_aquabrick2_723(1408, 2224), 3);
    add_background_object(create_aquabrick21_700(1536, 2144), 3);
    add_background_object(create_aquabrick3_708(1536, 2336), 3);
    add_background_object(create_aquabrick3_708(1536, 2272), 3);
    add_background_object(create_aquabrick3_708(1664, 1920), 3);
    add_background_object(create_aquabrick3_708(1664, 1984), 3);
    add_background_object(create_aquabrick3_708(1664, 2048), 3);
    add_background_object(create_aquabrick3_708(1664, 2112), 3);
    add_background_object(create_aquabrick3_708(1664, 2176), 3);
    add_background_object(create_aquabrick3_708(1664, 2240), 3);
    add_background_object(create_aquabrick3_708(1664, 2304), 3);
    add_background_object(create_aquabrick3_708(1664, 2336), 3);
    add_background_object(create_aquabrick3_708(1792, 1920), 3);
    add_background_object(create_aquabrick3_708(1792, 1984), 3);
    add_background_object(create_aquabrick3_708(1792, 2048), 3);
    add_background_object(create_aquabrick3_708(1792, 2112), 3);
    add_background_object(create_aquabrick3_708(1792, 2176), 3);
    add_background_object(create_aquabrick3_708(1792, 2240), 3);
    add_background_object(create_aquabrick3_708(1792, 2304), 3);
    add_background_object(create_aquabrick3_708(1792, 2336), 3);
    add_background_object(create_aquabrick14_710(1520, 2144), 3);
    add_background_object(create_aquabrick15_702(1520, 2208), 3);
    add_background_object(create_aquabrick2_723(1472, 2224), 3);
    add_background_object(create_atsewerpipe6_689(1264, 2192), 3);
    add_background_object(create_atsewerpipe6_689(1264, 2160), 3);
    add_background_object(create_aquabrick1_693(1984, 1696), 3);
    add_background_object(create_aquabrick1_693(1920, 1696), 3);
    add_background_object(create_aquabrick1_693(1280, 1856), 3);
    add_background_object(create_aquabrick1_693(1344, 1856), 3);
    add_background_object(create_aquabrick1_693(1152, 1856), 3);
    add_background_object(create_aquabrick14_710(1136, 1824), 3);
    add_background_object(create_aquabrick2_723(1088, 1872), 3);
    add_background_object(create_aquabrick1_693(1216, 1856), 3);
    add_background_object(create_aquabrick1_693(1216, 1888), 3);
    add_background_object(create_aquabrick1_693(1152, 1888), 3);
    add_background_object(create_aquabrick1_693(1280, 1984), 3);
    add_background_object(create_aquabrick1_693(1344, 1984), 3);
    add_background_object(create_aquabrick1_693(1280, 2080), 3);
    add_background_object(create_aquabrick11_705(1344, 2080), 3);
    add_background_object(create_aquabrick11_705(1280, 2048), 3);
    add_background_object(create_aquabrick14_710(1264, 2048), 3);
    add_background_object(create_aquabrick1_693(1344, 2048), 3);
    add_background_object(create_aquabrick1_693(1280, 2016), 3);
    add_background_object(create_aquabrick1_693(1344, 2016), 3);
    add_background_object(create_aquabrick2_723(1344, 1968), 3);
    add_background_object(create_aquabrick4_724(1272, 1888), 3);
    add_background_object(create_aquabrick21_700(1536, 1984), 3);
    add_background_object(create_aquabrick21_700(1536, 1856), 3);
    add_background_object(create_aquabrick14_710(1520, 2080), 3);
    add_background_object(create_aquabrick14_710(1520, 2016), 3);
    add_background_object(create_aquabrick14_710(1520, 1952), 3);
    add_background_object(create_aquabrick14_710(1520, 1888), 3);
    add_background_object(create_aquabrick6_726(1408, 1968), 3);
    add_background_object(create_aquabrick4_724(1400, 1984), 3);
    add_background_object(create_aquabrick4_724(1400, 2048), 3);
    add_background_object(create_aquabrick16_701(1400, 2112), 3);
    add_background_object(create_aquabrick16_701(1272, 1952), 3);
    add_background_object(create_aquabrick2_723(1280, 1968), 3);
    add_background_object(create_aquaplant1_687(2808, 800), 3);
    add_background_object(create_aquaplant2_711(2848, 768), 3);
    add_background_object(create_aquaplant1_687(2992, 800), 3);
    add_background_object(create_aquaplant2_711(3168, 160), 3);
    add_background_object(create_aquaplant2_711(3328, 160), 3);
    add_background_object(create_aquaplant1_687(3288, 192), 3);
    add_background_object(create_aquaplant1_687(3088, 192), 3);
    add_background_object(create_aquaplant1_687(3416, 192), 3);
    add_background_object(create_aquaplant2_711(4200, 160), 3);
    add_background_object(create_aquaplant1_687(4152, 192), 3);
    add_background_object(create_aquaplant1_687(4640, 224), 3);
    add_background_object(create_aquaplant1_687(4736, 224), 3);
    add_background_object(create_lightray1_676(1200, 528), 3);
    add_background_object(create_lightray2_683(1168, 592), 3);
    add_background_object(create_lightray1_676(1184, 560), 3);
    add_background_object(create_lightray1_676(568, 896), 3);
    add_background_object(create_lightray1_676(552, 928), 3);
    add_background_object(create_lightray1_676(536, 960), 3);
    add_background_object(create_lightray2_683(520, 992), 3);
    add_background_object(create_lightray1_676(952, 1072), 3);
    add_background_object(create_lightray2_683(920, 1136), 3);
    add_background_object(create_lightray1_676(936, 1104), 3);
    add_background_object(create_lightray1_676(1080, 1072), 3);
    add_background_object(create_lightray2_683(1064, 1104), 3);
    add_background_object(create_lightray1_676(1080, 1296), 3);
    add_background_object(create_lightray2_683(1048, 1360), 3);
    add_background_object(create_lightray1_676(1064, 1328), 3);
    add_background_object(create_lightray1_676(1208, 1296), 3);
    add_background_object(create_lightray2_683(1192, 1328), 3);
    add_background_object(create_lightray1_676(1400, 1296), 3);
    add_background_object(create_lightray2_683(1368, 1360), 3);
    add_background_object(create_lightray1_676(1384, 1328), 3);
    add_background_object(create_lightray1_676(2104, 1232), 3);
    add_background_object(create_lightray1_676(2088, 1264), 3);
    add_background_object(create_lightray2_683(2072, 1296), 3);
    add_background_object(create_lightray1_676(2680, 1232), 3);
    add_background_object(create_lightray2_683(2648, 1296), 3);
    add_background_object(create_lightray1_676(2664, 1264), 3);
    add_background_object(create_lightray1_676(1968, 624), 3);
    add_background_object(create_lightray1_676(1952, 656), 3);
    add_background_object(create_lightray1_676(1936, 688), 3);
    add_background_object(create_lightray2_683(1920, 720), 3);
    add_background_object(create_lightray1_676(2168, 752), 3);
    add_background_object(create_lightray1_676(2152, 784), 3);
    add_background_object(create_lightray2_683(2136, 816), 3);
    add_background_object(create_lightray1_676(696, 1792), 3);
    add_background_object(create_lightray2_683(680, 1824), 3);
    add_background_object(create_lightray1_676(1144, 2048), 3);
    add_background_object(create_lightray2_683(1112, 2112), 3);
    add_background_object(create_lightray1_676(1128, 2080), 3);
    add_background_object(create_lightray2_683(1320, 1920), 3);
    add_background_object(create_lightray1_676(1336, 1888), 3);
    add_background_object(create_athandlebar_750(672, 1168), 3);
    add_background_object(create_athandlebar_750(2176, 1232), 3);
    add_background_object(create_athandlebar_750(2304, 1232), 3);
    add_background_object(create_athandlebar_750(2432, 1232), 3);
    add_background_object(create_athandlebar_750(2560, 1232), 3);
    add_background_object(create_aquabrick14_710(1632, 624), 3);
    add_background_object(create_aquabrick14_710(1632, 688), 3);
    add_background_object(create_aquabrick2_723(1536, 704), 3);
    add_background_object(create_aquabrick2_723(1472, 704), 3);
    add_background_object(create_aquabrick2_723(1408, 704), 3);
    add_background_object(create_aquabrick2_723(1344, 704), 3);
    add_background_object(create_aquabrick2_723(1280, 704), 3);
    add_background_object(create_aquabrick13_729(1264, 704), 3);
    add_background_object(create_aquabrick1_693(1344, 720), 3);
    add_background_object(create_aquabrick1_693(1408, 720), 3);
    add_background_object(create_aquabrick1_693(1472, 720), 3);
    add_background_object(create_aquabrick1_693(1536, 720), 3);
    add_background_object(create_aquabrick1_693(1600, 720), 3);
    add_background_object(create_aquabrick1_693(1600, 592), 3);
    add_background_object(create_aquabrick1_693(1536, 592), 3);
    add_background_object(create_aquabrick1_693(1472, 592), 3);
    add_background_object(create_aquabrick1_693(1408, 592), 3);
    add_background_object(create_aquabrick1_693(1344, 592), 3);
    add_background_object(create_aquabrick1_693(1280, 592), 3);
    add_background_object(create_aquabrick15_702(1264, 592), 3);
    add_object(create_slimeraft_860(2328, 948), 3);
    add_object(create_slimeraft_860(4952, 276), 3);
    add_object(create_playerstartingpoint_375(53, 605), 3);
    add_object(create_laddertop_374(-132, 991), 3);
    add_object(create_breakableaquabrick_760(-424, 1608), 3);
    add_object(create_waterjetback_766(-480, 1616), 3);
    add_object(create_cameratriggerboss_441(6824, 80), 3);
    add_object(create_enemyslime_758(511, 613), 3);
    add_object(create_enemyslime_758(775, 613), 3);
    add_object(create_enemyslime_758(863, 613), 3);
    add_object(create_enemyslime_758(959, 613), 3);
    add_object(create_enemylimiter_367(21, 610), 3);
    add_object(create_enemylimiter_367(53, 610), 3);
    add_object(create_enemylimiter_367(1157, 610), 3);
    add_object(create_enemylimiter_367(1125, 610), 3);
    add_object(create_hazardspikesdown_773(656, 496), 3);
    add_object(create_hazardspikesdown_773(1104, 496), 3);
    add_object(create_hazardspikesdown_773(688, 496), 3);
    add_object(create_hazardspikesdown_773(720, 496), 3);
    add_object(create_hazardspikesdown_773(752, 496), 3);
    add_object(create_hazardspikesdown_773(784, 496), 3);
    add_object(create_hazardspikesdown_773(816, 496), 3);
    add_object(create_hazardspikesdown_773(848, 496), 3);
    add_object(create_hazardspikesdown_773(880, 496), 3);
    add_object(create_hazardspikesdown_773(912, 496), 3);
    add_object(create_hazardspikesdown_773(944, 496), 3);
    add_object(create_hazardspikesdown_773(976, 496), 3);
    add_object(create_hazardspikesdown_773(1008, 496), 3);
    add_object(create_hazardspikesdown_773(1040, 496), 3);
    add_object(create_hazardspikesdown_773(1072, 496), 3);
    add_object(create_hazardspikesdown_773(272, 496), 3);
    add_object(create_hazardspikesdown_773(304, 496), 3);
    add_object(create_hazardspikesdown_773(336, 496), 3);
    add_object(create_objectpetal_319(513, 545), 3);
    add_object(create_objectpetal_319(561, 545), 3);
    add_object(create_objectpetal_319(465, 545), 3);
    add_object(create_collapsingplatform_762(352, 1295), 3);
    add_object(create_enemygansekijr_833(1335, 1172), 3);
    add_object(create_objectcrystal_296(589, 1010), 3);
    add_object(create_objectcrystal_296(557, 1010), 3);
    add_object(create_objectcrystal_296(525, 1010), 3);
    add_object(create_objectcrystal_296(493, 1010), 3);
    add_object(create_objectcrystal_296(461, 1010), 3);
    add_object(create_objectcrystal_296(1077, 1426), 3);
    add_object(create_objectcrystal_296(1205, 1426), 3);
    add_object(create_objectcrystal_296(1173, 1426), 3);
    add_object(create_objectcrystal_296(1141, 1426), 3);
    add_object(create_objectcrystal_296(1109, 1426), 3);
    add_object(create_axelplatformmaker2_764(1808, 1464), 3);
    add_object(create_slimefloor_856(2176, 944), 3);
    add_object(create_slimefloor_856(2432, 944), 3);
    add_object(create_slimefloor_856(2560, 944), 3);
    add_object(create_slimefloor_856(2688, 944), 3);
    add_object(create_slimefloor_856(2304, 944), 3);
    add_object(create_redspringupleft_456(3024, 800), 3);
    add_object(create_redspringupright_455(2320, 416), 3);
    add_object(create_yellowspringleft_453(3616, 400), 3);
    add_object(create_yellowspringleft_453(3616, 368), 3);
    add_object(create_yellowspringleft_453(3616, 272), 3);
    add_object(create_yellowspringleft_453(3616, 240), 3);
    add_object(create_yellowspringleft_453(3616, 208), 3);
    add_object(create_yellowspringright_452(3472, 224), 3);
    add_object(create_yellowspringright_452(3472, 256), 3);
    add_object(create_yellowspringright_452(3472, 288), 3);
    add_object(create_yellowspringright_452(3472, 320), 3);
    add_object(create_yellowspringright_452(3472, 352), 3);
    add_object(create_yellowspringright_452(3472, 384), 3);
    add_object(create_yellowspringright_452(3472, 416), 3);
    add_object(create_yellowspringright_452(3472, 448), 3);
    add_object(create_yellowspringright_452(3472, 480), 3);
    add_object(create_yellowspringright_452(3472, 512), 3);
    add_object(create_yellowspringright_452(3472, 544), 3);
    add_object(create_yellowspringleft_453(3616, 336), 3);
    add_object(create_yellowspringleft_453(3616, 304), 3);
    add_object(create_waterjet_765(3664, 320), 3);
    add_object(create_waterjet_765(3664, 256), 3);
    add_object(create_waterjet_765(3664, 128), 3);
    add_object(create_waterjet_765(3664, 64), 3);
    add_object(create_waterjet_765(3664, 0), 3);
    add_object(create_waterjet_765(3824, 320), 3);
    add_object(create_waterjet_765(3824, 256), 3);
    add_object(create_objectcodec_371(3786, 165), 3);
    add_object(create_objectpetal_319(3705, 169), 3);
    add_object(create_objectpetal_319(3745, 169), 3);
    add_object(create_objectcrystal_296(2333, 922), 3);
    add_object(create_objectcrystal_296(2381, 922), 3);
    add_object(create_objectcrystal_296(2429, 922), 3);
    add_object(create_objectcrystal_296(2477, 922), 3);
    add_object(create_objectcrystal_296(2525, 922), 3);
    add_object(create_objectcrystal_296(2573, 922), 3);
    add_object(create_objectcrystal_296(2621, 922), 3);
    add_object(create_slimefloor_856(4224, 272), 3);
    add_object(create_slimefloor_856(4480, 272), 3);
    add_object(create_slimefloor_856(4352, 272), 3);
    add_object(create_slimefloor_856(4608, 272), 3);
    add_object(create_waterjetback_766(3136, 272), 3);
    add_object(create_waterjetback_766(3392, 272), 3);
    add_object(create_waterjetback_766(2240, 672), 3);
    add_object(create_slimefloor_856(2176, 1440), 3);
    add_object(create_slimefloor_856(2432, 1440), 3);
    add_object(create_slimefloor_856(2560, 1440), 3);
    add_object(create_slimefloor_856(2688, 1440), 3);
    add_object(create_slimefloor_856(2304, 1440), 3);
    add_object(create_objectcrystal_296(2213, 1290), 3);
    add_object(create_objectcrystal_296(2277, 1266), 3);
    add_object(create_objectcrystal_296(2341, 1290), 3);
    add_object(create_objectcrystal_296(2405, 1266), 3);
    add_object(create_objectcrystal_296(2469, 1290), 3);
    add_object(create_objectcrystal_296(2533, 1266), 3);
    add_object(create_objectcrystal_296(2597, 1290), 3);
    add_object(create_aquabrickplatform_822(2880, 832), 3);
    add_object(create_aquabrickplatform_822(2944, 832), 3);
    add_object(create_redspringup_457(2896, 1344), 3);
    add_object(create_redspringup_457(2928, 1344), 3);
    add_object(create_redspringup_457(2960, 1344), 3);
    add_object(create_monitorrings_424(3072, 1296), 3);
    add_object(create_slimefloor_856(6208, 272), 3);
    add_object(create_slimefloor_856(6336, 272), 3);
    add_object(create_slimefloor_856(6464, 272), 3);
    add_object(create_slimefloor_856(6592, 272), 3);
    add_object(create_gimmickhangingidlesensor_757(2337, 1256), 3);
    add_object(create_gimmickhangingidlesensor_757(2465, 1256), 3);
    add_object(create_gimmickhangingidlesensor_757(2593, 1256), 3);
    add_object(create_gimmickhangingidlesensor_757(2209, 1256), 3);
    add_object(create_yellowspringup_451(2160, 1408), 3);
    add_object(create_sign_788(7424, -123), 3);
    add_object(create_slimefloor_856(6720, 272), 3);
    add_object(create_slimefloor_856(6848, 272), 3);
    add_object(create_slimefloor_856(6976, 272), 3);
    add_object(create_slimefloor_856(7104, 272), 3);
    add_object(create_scrollingbrick_862(6912, 304), 3);
    add_object(create_scrollingbrick_862(7040, 304), 3);
    add_object(create_scrollingbrick_862(6784, 304), 3);
    add_object(create_scrollingbrick_862(6656, 304), 3);
    add_object(create_scrollingbrick_862(6528, 304), 3);
    add_object(create_scrollingbrick_862(6400, 304), 3);
    add_object(create_slimefloor_856(5824, 272), 3);
    add_object(create_slimefloor_856(5696, 272), 3);
    add_object(create_slimefloor_856(5568, 272), 3);
    add_object(create_slimefloor_856(5440, 272), 3);
    add_object(create_slimefloor_856(5312, 272), 3);
    add_object(create_slimefloor_856(5184, 272), 3);
    add_object(create_slimefloor_856(5056, 272), 3);
    add_object(create_slimefloor_856(4928, 272), 3);
    add_object(create_slimefloor_856(4800, 272), 3);
    add_object(create_slimefloor_856(6080, 272), 3);
    add_object(create_slimefloor_856(5952, 272), 3);
    add_object(create_enemyfirefly_759(5263, 242), 3);
    add_object(create_enemyfirefly_759(5551, 186), 3);
    add_object(create_enemyfirefly_759(5799, 210), 3);
    add_object(create_enemyfirefly_759(5999, 234), 3);
    add_object(create_enemyslime_758(4143, 213), 3);
    add_object(create_enemylimiter_367(4189, 210), 3);
    add_object(create_enemylimiter_367(4221, 210), 3);
    add_object(create_enemylimiter_367(4117, 210), 3);
    add_object(create_enemylimiter_367(4085, 210), 3);
    add_object(create_enemyslime_758(4703, 245), 3);
    add_object(create_enemylimiter_367(4613, 242), 3);
    add_object(create_enemylimiter_367(4645, 242), 3);
    add_object(create_enemylimiter_367(4789, 242), 3);
    add_object(create_enemylimiter_367(4821, 242), 3);
    add_object(create_objectcodec_371(2946, 877), 3);
    add_object(create_objectcrystal_296(797, 2074), 3);
    add_object(create_objectcrystal_296(997, 2074), 3);
    add_object(create_objectcrystal_296(837, 2074), 3);
    add_object(create_objectcrystal_296(957, 2074), 3);
    add_object(create_objectcrystal_296(877, 2074), 3);
    add_object(create_objectcrystal_296(917, 2074), 3);
    add_object(create_objectcodec_371(1346, 1933), 3);
    add_object(create_objectcrystal_296(1069, 2074), 3);
    add_object(create_objectcrystal_296(1093, 2098), 3);
    add_object(create_objectcrystal_296(1117, 2122), 3);
    add_object(create_objectcrystal_296(1141, 2146), 3);
    add_object(create_objectcrystal_296(1165, 2170), 3);
    add_object(create_objectcrystal_296(1189, 2194), 3);
    add_object(create_objectcrystal_296(1117, 2074), 3);
    add_object(create_objectcrystal_296(1141, 2098), 3);
    add_object(create_objectcrystal_296(1165, 2122), 3);
    add_object(create_objectcrystal_296(1189, 2146), 3);
    add_object(create_objectcrystal_296(1213, 2170), 3);
    add_object(create_objectcrystal_296(1237, 2194), 3);
    add_object(create_objectcrystal_296(1165, 2074), 3);
    add_object(create_objectcrystal_296(1189, 2098), 3);
    add_object(create_objectcrystal_296(1213, 2122), 3);
    add_object(create_objectcrystal_296(1237, 2146), 3);
    add_object(create_objectcrystal_296(1213, 2074), 3);
    add_object(create_objectcrystal_296(1237, 2098), 3);
    add_object(create_objectcrystal_296(1069, 2122), 3);
    add_object(create_objectcrystal_296(1093, 2146), 3);
    add_object(create_objectcrystal_296(1117, 2170), 3);
    add_object(create_objectcrystal_296(1141, 2194), 3);
    add_object(create_objectcrystal_296(1069, 2170), 3);
    add_object(create_objectcrystal_296(1093, 2194), 3);
    add_object(create_minibosschomperhitbox_835(6280, 32), 3);
    add_object(create_monitorwoodshield_342(720, 1088), 3);
    add_object(create_sarassteampluginfreedomplanet_26(-72, -128), 3);
    add_object(create_gimmickhangingidlesensor_757(705, 1192), 3);
    add_object(create_objecttaostone_549(1529, 666), 3);
    add_object(create_monitorkeystone_579(1600, 672), 3);
    add_object(create_monitorkeystone_579(1488, 1520), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_aquabrick1_693(1280, 656), 4);
    add_background_object(create_aquabrick1_693(1280, 688), 4);
    add_background_object(create_aquabrick1_693(384, 1440), 4);
    add_background_object(create_aquabrick2_723(384, 1424), 4);
    add_background_object(create_aquabrick3_708(384, 1472), 4);
    add_background_object(create_aquabrick3_708(384, 1536), 4);
    add_background_object(create_aquabrick1_693(448, 1440), 4);
    add_background_object(create_aquabrick2_723(448, 1424), 4);
    add_background_object(create_aquabrick1_693(512, 1440), 4);
    add_background_object(create_aquabrick2_723(512, 1424), 4);
    add_background_object(create_aquabrick3_708(512, 1472), 4);
    add_background_object(create_aquabrick3_708(512, 1536), 4);
    add_background_object(create_aquabrick1_693(576, 1440), 4);
    add_background_object(create_aquabrick2_723(576, 1424), 4);
    add_background_object(create_aquabrick1_693(640, 1440), 4);
    add_background_object(create_aquabrick2_723(640, 1424), 4);
    add_background_object(create_aquabrick3_708(640, 1472), 4);
    add_background_object(create_aquabrick3_708(640, 1536), 4);
    add_background_object(create_aquabrick1_693(704, 1440), 4);
    add_background_object(create_aquabrick2_723(704, 1424), 4);
    add_background_object(create_aquabrick1_693(768, 1440), 4);
    add_background_object(create_aquabrick2_723(768, 1424), 4);
    add_background_object(create_aquabrick1_693(832, 1440), 4);
    add_background_object(create_aquabrick2_723(832, 1424), 4);
    add_background_object(create_aquabrick5_699(768, 1472), 4);
    add_background_object(create_aquabrick6_726(896, 1424), 4);
    add_background_object(create_aquabrick4_724(888, 1440), 4);
    add_background_object(create_aquabrick4_724(888, 1504), 4);
    add_background_object(create_aquabrick4_724(888, 1568), 4);
    add_background_object(create_aquabrick1_693(1664, 1440), 4);
    add_background_object(create_aquabrick1_693(1728, 1440), 4);
    add_background_object(create_aquabrick2_723(1728, 1424), 4);
    add_background_object(create_aquabrick2_723(1664, 1424), 4);
    add_background_object(create_aquabrick3_708(1664, 1472), 4);
    add_background_object(create_aquabrick1_693(1792, 1440), 4);
    add_background_object(create_aquabrick1_693(1856, 1440), 4);
    add_background_object(create_aquabrick2_723(1856, 1424), 4);
    add_background_object(create_aquabrick2_723(1792, 1424), 4);
    add_background_object(create_aquabrick3_708(1792, 1472), 4);
    add_background_object(create_aquabrick1_693(1856, 592), 4);
    add_background_object(create_aquabrick1_693(1792, 592), 4);
    add_background_object(create_aquabrick1_693(1728, 592), 4);
    add_background_object(create_aquabrick1_693(1664, 592), 4);
    add_background_object(create_aquabrick1_693(1920, 592), 4);
    add_background_object(create_aquabrick1_693(1664, 560), 4);
    add_background_object(create_aquabrick1_693(1728, 560), 4);
    add_background_object(create_aquabrick1_693(1792, 560), 4);
    add_background_object(create_aquabrick1_693(1856, 560), 4);
    add_background_object(create_aquabrick1_693(1920, 560), 4);
    add_background_object(create_aquabrick3_708(1664, 496), 4);
    add_background_object(create_aquabrick3_708(1792, 496), 4);
    add_background_object(create_aquabrick1_693(1984, 592), 4);
    add_background_object(create_aquabrick1_693(1984, 560), 4);
    add_background_object(create_aquabrick3_708(1920, 496), 4);
    add_background_object(create_aquabrick3_708(1664, 432), 4);
    add_background_object(create_aquabrick3_708(1792, 432), 4);
    add_background_object(create_aquabrick3_708(1920, 432), 4);
    add_background_object(create_aquabrick5_699(1536, 496), 4);
    add_background_object(create_aquabrick4_724(1656, 624), 4);
    add_background_object(create_aquabrick3_708(1536, 432), 4);
    add_background_object(create_aquabrick3_708(1536, 496), 4);
    add_background_object(create_aquabrick3_708(1664, 1536), 4);
    add_background_object(create_aquabrick3_708(1792, 1536), 4);
    add_background_object(create_aquabrick1_693(1600, 592), 4);
    add_background_object(create_aquabrick1_693(1536, 592), 4);
    add_background_object(create_aquabrick14_710(1264, 656), 4);
    add_background_object(create_aquabrick1_693(1280, 624), 4);
    add_background_object(create_aquabrick1_693(1344, 656), 4);
    add_background_object(create_aquabrick1_693(1344, 688), 4);
    add_background_object(create_aquabrick1_693(1344, 624), 4);
    add_background_object(create_aquabrick4_724(1400, 624), 4);
    add_background_object(create_aquabrick4_724(1400, 688), 4);
    add_background_object(create_aquabrick1_693(1344, 720), 4);
    add_background_object(create_aquabrick1_693(1408, 720), 4);
    add_background_object(create_aquabrick3_708(1408, 496), 4);
    add_background_object(create_aquabrick3_708(1408, 560), 4);
    add_background_object(create_aquabrick1_693(1472, 592), 4);
    add_background_object(create_aquabrick1_693(1408, 592), 4);
    add_background_object(create_aquabrick21_700(1280, 496), 4);
    add_background_object(create_aquabrick14_710(1264, 528), 4);
    add_background_object(create_aquabrick1_693(1344, 592), 4);
    add_background_object(create_aquabrick1_693(1280, 592), 4);
    add_background_object(create_aquabrick14_710(1264, 592), 4);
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
    add_object(create_cameralimitbossbottom_437(6688, 319), 5);
    add_object(create_cameralimitbossleft_438(6464, 160), 5);
    add_object(create_cameralimitbossright_439(7039, 160), 5);
    add_object(create_cameralimitbosstop_440(6688, 8), 5);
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
    add_object(create_bubblepatch_823(-544, 77), 5);
    add_object(create_mediumbubble_786(-526, 74), 5);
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
    add_object(create_levelcardactclear4_863(-48, 212), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_guilifebasemeter_133(0, 0), 7);
    add_object(create_levelcardintro1_481(16, -240), 7);
    add_object(create_levelcardactclear1_864(-160, 32), 7);
    add_object(create_levelcardactclear2_865(-88, 88), 7);
    add_object(create_levelcardactclear3_866(-72, 88), 7);
    add_object(create_levelcardbonus1_867(-12, 109), 7);
    add_object(create_levelcardbonus2_868(76, 109), 7);
    add_object(create_levelcardbonus3_869(-8, -56), 7);
    add_object(create_totalbonus_870(-2, -32), 7);
    add_object(create_totalcrystals_871(44, 230), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardintro3_777(0, 248), 7);
    add_object(create_levelcardintro2_778(0, 248), 7);
    add_object(create_levelcardgameover_479(0, 256), 7);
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
    loop_gansekijr_floor_running = false;
    loop_gansekijr_floor_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_19, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_19, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_19, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_19, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_19, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_19, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_19, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_19, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_19, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_19, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_19, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_19, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_19, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_19, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_19, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_19, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_19, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_19, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_19, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_19, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_19, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_19, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_19, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_19, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_19, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_19, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_19, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_19, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_19, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_19, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_19, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_19, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_19, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_19, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_19, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_19, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_19, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_19, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_19, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_19, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_19, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_19, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_19, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_19, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_19, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_19, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_19, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_19, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_19, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_19, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_19, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_19, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_19, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_19, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_541_13 = loop_count;
    not_always_1593_19 = loop_count;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    not_always_1520_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1524_19 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_1724_17 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_1517_19 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    not_always_1918_19 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_68_13 = loop_count;
    not_always_602_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    not_always_1156_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    once_condition_1529_19 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_1919_19 = loop_count;
    once_condition_58_14 = false;
    not_always_1459_13 = loop_count;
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
    not_always_100_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    not_always_1649_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    not_always_1522_16 = loop_count;
    group_main_engine_level_specific_methods_play_bgm_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1302_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1040_13 = loop_count;
    not_always_1549_19 = loop_count;
    not_always_130_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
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
    not_always_1400_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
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
    not_always_101_0 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    not_always_1522_19 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1523_16 = loop_count;
    not_always_1525_19 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_level_specific_methods_bosses_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_1 = false;
    not_always_524_13 = loop_count;
    not_always_1652_19 = loop_count;
    not_always_1746_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1509_16 = loop_count;
    not_always_1644_19 = loop_count;
    not_always_69_13 = loop_count;
    not_always_1521_16 = loop_count;
    not_always_1523_19 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1517_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1521_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    once_condition_1527_19 = false;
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
    not_always_1538_19 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1514_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_103_0 = loop_count;
    not_always_64_0 = loop_count;
    once_condition_1662_19 = false;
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
    group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_destroyed_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    not_always_1516_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_1651_19 = loop_count;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    not_always_1532_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_chompersnake_main_boss_chompersnake_actions_1 = true;
    not_always_1043_13 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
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
    once_condition_1528_19 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1511_16 = loop_count;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    not_always_180_8 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_829_13 = loop_count;
    not_always_1543_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    once_condition_1661_19 = false;
    not_always_66_0 = loop_count;
    not_always_1429_13 = loop_count;
    not_always_1650_19 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_1515_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1838_16 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    not_always_1633_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_1512_16 = loop_count;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_4464()
{
    // event 1548_20
    {
        if (!(group_main_engine_1)) goto event_1548_20_end;
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) {
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
        }
    }
    event_1548_20_end: ;
}
void Frames::loop_cutscene_end_20()
{
    event_func_4464();
}
void Frames::event_func_4465()
{
    // event 1486_20
    {
        if (!(group_main_engine_1)) goto event_1486_20_end;
        enemyturretus_985_instances.clear_selection();
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyturretus_985_instances.has_selection()) goto event_1486_20_end;
        FrameObject * single_instance_1486_20_0; single_instance_1486_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyturretus_985_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1486_20_0 == NULL)
                    single_instance_1486_20_0 = new_obj;
            }
        }
        if (single_instance_1486_20_0 == NULL) {
            single_instance_1486_20_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1486_20_0->destroy();
        }
        ((Active*)((Active*)single_instance_1486_20_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1486_20_0))->force_frame(((Active*)get_single(enemyturretus_985_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemyturretus_985_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1486_20_end: ;
}
void Frames::loop_spawndebris_20()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_4465();
}
void Frames::event_func_4466()
{
    // event 1790_20
    {
        if (!(group_main_engine_1)) goto event_1790_20_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage1_ogg_131, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1790_20_end: ;
}
void Frames::loop_play_music_5_20()
{
    event_func_4466();
}
void Frames::event_func_4467()
{
    // event 1807_20
    {
        if (!(group_main_engine_1)) goto event_1807_20_end;
        media.set_channel_volume(32-1, ((Active*)get_instance(controllermusic_136_instances, default_active_instance))->alterables->values.get(7)*(global_values->get(25)*0.01));
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        SavedSelection extra_controllermusic_136_instances(controllermusic_136_instances);
        // Problem objs: set([(136, 2)])
        {
            if (loops == NULL) goto dynamic_1807_20_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_play_music_50+number_to_string(((ArrayObject*)get_instance(queuemusic_244_instances))->get_value(((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos-1, 0)));
            if (dyn_it == (*loops).end()) goto dynamic_1807_20_0_end;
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
        dynamic_1807_20_0_end: ;
        // {(136, 2): 'extra_controllermusic_136_instances'}
        // {(136, 2): 'extra_controllermusic_136_instances'}
        for (SavedIterator it(extra_controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->get_value(((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->data.x_pos-1, 0));
        }
        media.set_channel_position(32-1, ((ArrayObject*)get_instance(queuemusic_244_instances))->get_value(((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos-1, 1));
        for (SavedIterator it(extra_controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, ((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->get_value(((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->data.x_pos-1, 2));
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((ArrayObject*)*it)->data.x_pos-1;
        }
    }
    event_1807_20_end: ;
}
void Frames::loop_process_call_resume_music_20()
{
    event_func_4467();
}
void Frames::event_func_4468()
{
    // event 1547_20
    {
        if (!(group_main_engine_1)) goto event_1547_20_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
            group_pause_1 = false;
    
            group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = false;
    
    }
    event_1547_20_end: ;
}
void Frames::loop_cutscene_start_20()
{
    event_func_4468();
}
void Frames::event_func_4469()
{
    // event 1555_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1555_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (110))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1555_20_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 0.5);
        }
    }
    event_1555_20_end: ;
}
void Frames::event_func_4470()
{
    // event 1556_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1556_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (110))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1556_20_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 0.125);
        }
    }
    event_1556_20_end: ;
}
void Frames::event_func_4471()
{
    // event 1557_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1557_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (110))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1557_20_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_abs(sin_deg(((Active*)*it)->alterables->values.get(0)*4))+(((Active*)*it)->alterables->values.get(0)*0.01));
        }
    }
    event_1557_20_end: ;
}
void Frames::event_func_4472()
{
    // event 1558_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1558_20_end;
        bossserpentinebody_996_instances.clear_selection();
        for (ObjectIterator it(bossserpentinebody_996_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinebody_996_instances.has_selection()) goto event_1558_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (110))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1558_20_end;
        for (ObjectIterator it(bossserpentinebody_996_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_abs(sin_deg(((Active*)*it)->alterables->values.get(0)*4))+(((Active*)*it)->alterables->values.get(0)*0.01));
        }
    }
    event_1558_20_end: ;
}
void Frames::event_func_4473()
{
    // event 1559_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1559_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (110))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1559_20_end;
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_abs(sin_deg(((Active*)*it)->alterables->values.get(0)*4))+(((Active*)*it)->alterables->values.get(0)*0.01)*0.25);
        }
    }
    event_1559_20_end: ;
}
void Frames::event_func_4474()
{
    // event 1560_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1560_20_end;
        bossserpentinebody_996_instances.clear_selection();
        for (ObjectIterator it(bossserpentinebody_996_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossserpentinebody_996_instances.has_selection()) goto event_1560_20_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (110))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto event_1560_20_end;
        for (ObjectIterator it(bossserpentinebody_996_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(3, get_abs(sin_deg(((Active*)*it)->alterables->values.get(0)*4))+(((Active*)*it)->alterables->values.get(0)*0.01)*0.25);
        }
    }
    event_1560_20_end: ;
}
void Frames::loop_serpent_step_20()
{
    event_func_4469();
    event_func_4470();
    event_func_4471();
    event_func_4472();
    event_func_4473();
    event_func_4474();
}
void Frames::event_func_4475()
{
    // event 1568_20
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 && group_main_engine_level_specific_methods_cutscenes_intro_cutscene_snake_emerge_1)) goto event_1568_20_end;
        bossserpentinebody_996_instances.clear_selection();
        for (ObjectIterator it(bossserpentinebody_996_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (loop_serpent_segments_index+1))) { it.deselect(); continue; }
        }
        if (!bossserpentinebody_996_instances.has_selection()) goto event_1568_20_end;
        frontrock1_995_instances.clear_selection();
        for (ObjectIterator it(frontrock1_995_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!frontrock1_995_instances.has_selection()) goto event_1568_20_end;
        for (ObjectIterator it(bossserpentinebody_996_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(frontrock1_995_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!bossserpentinebody_996_instances.has_selection()) goto event_1568_20_end;
        {
            ObjectIterator other_it(frontrock1_995_instances);
            for (ObjectIterator it(bossserpentinebody_996_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1568_20_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1568_20_0_end: ;
    }
    event_1568_20_end: ;
}
void Frames::loop_serpent_segments_20()
{
    event_func_4475();
}
void Frames::event_func_4476()
{
    // event 1815_20
    {
        if (!(group_main_engine_1)) goto event_1815_20_end;
        if (!((((ArrayObject*)get_instance(queuemusic_244_instances))->get_value(((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos, 0)) == (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) goto event_1815_20_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)-1);
        }
        {
            loop_shift_query_me_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(4)-((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos);
            loop_shift_query_me_index = 0;
            while (loop_shift_query_me_index < times) {
                loop_shift_query_me_13();
                if (!loop_shift_query_me_running) break;
                loop_shift_query_me_index++;
            }
        }
        // {}
        // {(136, 2): 'controllermusic_136_instances'}
            loop_iterate_query_me_stop_running = false;
    
    }
    event_1815_20_end: ;
}
void Frames::loop_iterate_query_me_stop_20()
{
    event_func_4476();
    event_func_1339();
}
void Frames::event_func_4477()
{
    // event 1802_20
    {
        if (!(group_main_engine_1)) goto event_1802_20_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(4))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1802_20_end;
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(3)));
        }
        SavedSelection extra_controllermusic_136_instances(controllermusic_136_instances);
        // Problem objs: set([(136, 2)])
        {
            if (loops == NULL) goto dynamic_1802_20_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_play_music_50+((StringParser*)get_instance(stringparser_444_instances))->get_element(2));
            if (dyn_it == (*loops).end()) goto dynamic_1802_20_0_end;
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
        dynamic_1802_20_0_end: ;
        // {(136, 2): 'extra_controllermusic_136_instances'}
        // {(136, 2): 'extra_controllermusic_136_instances'}
        for (SavedIterator it(extra_controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(2)));
            ((Active*)*it)->alterables->values.set(6, string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(4)));
        }
        media.set_channel_volume(32-1, global_values->get(25));
    }
    event_1802_20_end: ;
}
void Frames::event_func_4478()
{
    // event 1803_20
    {
        if (!(group_main_engine_1)) goto event_1803_20_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->data.x_pos);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_queuemusic_244_instances(queuemusic_244_instances);
        // Problem objs: set([(244, 32)])
        {
            loop_iterate_query_me_stop_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(4));
            loop_iterate_query_me_stop_index = 0;
            while (loop_iterate_query_me_stop_index < times) {
                loop_iterate_query_me_stop_20();
                if (!loop_iterate_query_me_stop_running) break;
                loop_iterate_query_me_stop_index++;
            }
        }
        // {(244, 32): 'extra_queuemusic_244_instances'}
        // {(136, 2): 'controllermusic_136_instances', (244, 32): 'extra_queuemusic_244_instances'}
        for (SavedIterator it(extra_queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(4);
        }
    }
    event_1803_20_end: ;
}
void Frames::loop_process_call_play_music_20()
{
    event_func_1340();
    event_func_4477();
    event_func_4478();
    event_func_1343();
}
void Frames::event_func_4479()
{
    // event 1814_20
    {
        if (!(group_main_engine_1)) goto event_1814_20_end;
        if (!((((StringParser*)get_instance(stringparser_444_instances))->value.size()) > (12))) goto event_1814_20_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1814_20_end;
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->data.x_pos);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_queuemusic_244_instances(queuemusic_244_instances);
        // Problem objs: set([(244, 32)])
        {
            loop_iterate_query_me_stop_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(4));
            loop_iterate_query_me_stop_index = 0;
            while (loop_iterate_query_me_stop_index < times) {
                loop_iterate_query_me_stop_20();
                if (!loop_iterate_query_me_stop_running) break;
                loop_iterate_query_me_stop_index++;
            }
        }
        // {(244, 32): 'extra_queuemusic_244_instances'}
        // {(136, 2): 'controllermusic_136_instances', (244, 32): 'extra_queuemusic_244_instances'}
        for (SavedIterator it(extra_queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(4);
        }
    }
    event_1814_20_end: ;
}
void Frames::loop_process_call_stop_music_20()
{
    event_func_1412();
    event_func_1413();
    event_func_4479();
}
void Frames::event_func_4480()
{
    // event 1206_20
    bool or_result_1206_20 = false;
    bool or_temp_result_1206_20_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1206_20_0_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) >= (0))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1206_20_0_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_19)) goto or_event_1206_20_0_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1206_20_0_end;
        or_result_1206_20 = true;
        or_temp_result_1206_20_0 = true;
    }
    or_event_1206_20_0_end: ;
    playermovementvalues_257_instances.clear_saved_selection();
    playersensorbottombig_414_instances.clear_saved_selection();
    qualifier_19.clear_saved_selection();
    if (or_temp_result_1206_20_0) {
        playermovementvalues_257_instances.save_selection();
        playersensorbottombig_414_instances.save_selection();
        qualifier_19.save_selection();
    }
    // event 1206_20
    bool or_temp_result_1206_20_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1206_20_1_end;
        playermovementvalues_257_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_257_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(25)) == (1))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_257_instances.has_selection()) goto or_event_1206_20_1_end;
        playercharactersensor_400_instances.clear_selection();
        qualifier_19.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, qualifier_19)) goto or_event_1206_20_1_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto or_event_1206_20_1_end;
        or_result_1206_20 = true;
        or_temp_result_1206_20_1 = true;
        or_event_1206_20_1_end: ;
        playercharactersensor_400_instances.clear_saved_selection();
        if (or_temp_result_1206_20_1) {
            playermovementvalues_257_instances.save_selection();
            playercharactersensor_400_instances.save_selection();
            qualifier_19.save_selection();
        }
        if (!or_result_1206_20) goto or_final_or_event_1206_20_1_end;
        playercharactersensor_400_instances.empty_selection();
        playermovementvalues_257_instances.empty_selection();
        qualifier_19.empty_selection();
        playersensorbottombig_414_instances.empty_selection();
        if (or_temp_result_1206_20_0 || or_temp_result_1206_20_1) {
            playermovementvalues_257_instances.restore_selection();
        }
        if (or_temp_result_1206_20_0) {
            playersensorbottombig_414_instances.restore_selection();
        }
        if (or_temp_result_1206_20_0 || or_temp_result_1206_20_1) {
            qualifier_19.restore_selection();
        }
        if (or_temp_result_1206_20_1) {
            playercharactersensor_400_instances.restore_selection();
        }
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    or_final_or_event_1206_20_1_end: ;
}
void Frames::event_func_4481()
{
    // event 1318_20
    {
        if (!(group_main_engine_1)) goto event_1318_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1318_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1318_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1318_20_end;
        playersensorleftbig_408_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, redspringright_458_instances)) goto event_1318_20_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 14);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1318_20_0; single_instance_1318_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringright_458_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1318_20_0 == NULL)
                    single_instance_1318_20_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1318_20_0 == NULL) {
            single_instance_1318_20_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1318_20_0->destroy();
        }
        SavedSelection extra_redspringright_458_instances(redspringright_458_instances);
        // Problem objs: set([(458, 2)])
        {
            loop_player01_interruption_action_running = true;
            int times = int(1);
            loop_player01_interruption_action_index = 0;
            while (loop_player01_interruption_action_index < times) {
                loop_player01_interruption_action_13();
                if (!loop_player01_interruption_action_running) break;
                loop_player01_interruption_action_index++;
            }
        }
        // {(458, 2): 'extra_redspringright_458_instances'}
        // {(1032, 2): 'playersensorleftbig_408_instances', (458, 2): 'extra_redspringright_458_instances'}
        ((Active*)((Active*)single_instance_1318_20_0))->set_layer(((Active*)get_instance(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, 5);
        for (SavedIterator it(extra_redspringright_458_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1318_20_end: ;
}
void Frames::event_func_4482()
{
    // event 1319_20
    {
        if (!(group_main_engine_1)) goto event_1319_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1319_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1319_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1319_20_end;
        playersensorrightbig_410_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, redspringleft_459_instances)) goto event_1319_20_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -14);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1319_20_0; single_instance_1319_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(redspringleft_459_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1319_20_0 == NULL)
                    single_instance_1319_20_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1319_20_0 == NULL) {
            single_instance_1319_20_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1319_20_0->destroy();
        }
        SavedSelection extra_redspringleft_459_instances(redspringleft_459_instances);
        // Problem objs: set([(459, 2)])
        {
            loop_player01_interruption_action_running = true;
            int times = int(1);
            loop_player01_interruption_action_index = 0;
            while (loop_player01_interruption_action_index < times) {
                loop_player01_interruption_action_13();
                if (!loop_player01_interruption_action_running) break;
                loop_player01_interruption_action_index++;
            }
        }
        // {(459, 2): 'extra_redspringleft_459_instances'}
        // {(459, 2): 'extra_redspringleft_459_instances', (1034, 2): 'playersensorrightbig_410_instances'}
        ((Active*)((Active*)single_instance_1319_20_0))->set_layer(((Active*)get_instance(redspringup_457_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, -5);
        for (SavedIterator it(extra_redspringleft_459_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1319_20_end: ;
}
void Frames::event_func_4483()
{
    // event 1326_20
    {
        if (!(group_main_engine_1)) goto event_1326_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) <= (0))) goto event_1326_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1326_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1326_20_end;
        playersensorleftbig_408_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, yellowspringright_452_instances)) goto event_1326_20_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 10);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1326_20_0; single_instance_1326_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringright_452_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1326_20_0 == NULL)
                    single_instance_1326_20_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1326_20_0 == NULL) {
            single_instance_1326_20_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1326_20_0->destroy();
        }
        SavedSelection extra_yellowspringright_452_instances(yellowspringright_452_instances);
        // Problem objs: set([(452, 2)])
        {
            loop_player01_interruption_action_running = true;
            int times = int(1);
            loop_player01_interruption_action_index = 0;
            while (loop_player01_interruption_action_index < times) {
                loop_player01_interruption_action_13();
                if (!loop_player01_interruption_action_running) break;
                loop_player01_interruption_action_index++;
            }
        }
        // {(452, 2): 'extra_yellowspringright_452_instances'}
        // {(452, 2): 'extra_yellowspringright_452_instances', (1032, 2): 'playersensorleftbig_408_instances'}
        ((Active*)((Active*)single_instance_1326_20_0))->set_layer(((Active*)get_single(extra_yellowspringright_452_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, 5);
        for (SavedIterator it(extra_yellowspringright_452_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1326_20_end: ;
}
void Frames::event_func_4484()
{
    // event 1327_20
    {
        if (!(group_main_engine_1)) goto event_1327_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) >= (0))) goto event_1327_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (9))) goto event_1327_20_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (10))) goto event_1327_20_end;
        playersensorrightbig_410_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, yellowspringleft_453_instances)) goto event_1327_20_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -10);
        media.play_id(SOUND_COMMON_LAUNCHER_5, -1, 1);
        FrameObject * single_instance_1327_20_0; single_instance_1327_20_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(yellowspringleft_453_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspringbeam_487(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1327_20_0 == NULL)
                    single_instance_1327_20_0 = new_obj;
                new_obj->set_direction(parent->direction);
            }
        }
        if (single_instance_1327_20_0 == NULL) {
            single_instance_1327_20_0 = add_object(create_effectsspringbeam_487(0, 0), 0);
            single_instance_1327_20_0->destroy();
        }
        SavedSelection extra_yellowspringleft_453_instances(yellowspringleft_453_instances);
        // Problem objs: set([(453, 2)])
        {
            loop_player01_interruption_action_running = true;
            int times = int(1);
            loop_player01_interruption_action_index = 0;
            while (loop_player01_interruption_action_index < times) {
                loop_player01_interruption_action_13();
                if (!loop_player01_interruption_action_running) break;
                loop_player01_interruption_action_index++;
            }
        }
        // {(453, 2): 'extra_yellowspringleft_453_instances'}
        // {(453, 2): 'extra_yellowspringleft_453_instances', (1034, 2): 'playersensorrightbig_410_instances'}
        ((Active*)((Active*)single_instance_1327_20_0))->set_layer(((Active*)get_single(extra_yellowspringleft_453_instances, default_active_instance))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(14, -5);
        for (SavedIterator it(extra_yellowspringleft_453_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1327_20_end: ;
}
void Frames::loop_player01_interruption_control_20()
{
    event_func_1416();
    event_func_1417();
    event_func_1418();
    event_func_1419();
    event_func_4480();
    event_func_2843();
    event_func_4481();
    event_func_4482();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_2850();
    event_func_2851();
    event_func_4483();
    event_func_4484();
    event_func_2854();
    event_func_2855();
    event_func_2856();
    event_func_2857();
    event_func_2858();
}
void Frames::event_func_4485()
{
    // event 1809_20
    {
        if (!(group_main_engine_1)) goto event_1809_20_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1809_20_end;
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((ArrayObject*)get_instance(queuemusic_244_instances, it.current_index))->data.x_pos);
        }
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        SavedSelection extra_queuemusic_244_instances(queuemusic_244_instances);
        // Problem objs: set([(244, 32)])
        {
            loop_iterate_query_me_reset_running = true;
            int times = int(((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(4));
            loop_iterate_query_me_reset_index = 0;
            while (loop_iterate_query_me_reset_index < times) {
                loop_iterate_query_me_reset_13();
                if (!loop_iterate_query_me_reset_running) break;
                loop_iterate_query_me_reset_index++;
            }
        }
        // {(244, 32): 'extra_queuemusic_244_instances'}
        // {(136, 2): 'controllermusic_136_instances', (244, 32): 'extra_queuemusic_244_instances'}
        for (SavedIterator it(extra_queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(4);
        }
    }
    event_1809_20_end: ;
}
void Frames::loop_process_call_reset_music_20()
{
    event_func_1451();
    event_func_4485();
}
void Frames::loop_wrapper_sound_hurt1_20(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_20(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_20(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_20(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_20(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_20(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_20();
}
void Frames::loop_wrapper_sound_idle7_20(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_20(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_20(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_20(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_20(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_20(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_20();
}
void Frames::loop_wrapper_sound_hurt2_20(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_20(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_20(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_20(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_20(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_20(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_20();
}
void Frames::loop_wrapper_play_music_2_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_20(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_20(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_20(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_20(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_20(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_20(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_20(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_20(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_20(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
