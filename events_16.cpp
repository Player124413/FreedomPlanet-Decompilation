#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_1308()
{
    // event 1491_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1491_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (19))) goto event_1491_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (1))) goto event_1491_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+2, ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1491_13_end: ;
}
void Frames::event_func_1309()
{
    // event 1492_13
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto event_1492_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (19))) goto event_1492_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16)) == (-1))) goto event_1492_13_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-2, 0-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(16)));
    }
    event_1492_13_end: ;
}
void Frames::event_func_1310()
{
    // event 1493_13
    bool or_result_1493_13 = false;
    bool or_temp_result_1493_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1493_13_0_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) > (0))) goto or_event_1493_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (5))) goto or_event_1493_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (-5))) goto or_event_1493_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (5))) goto or_event_1493_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (19))) goto or_event_1493_13_0_end;
        or_result_1493_13 = true;
        or_temp_result_1493_13_0 = true;
    }
    or_event_1493_13_0_end: ;
    // event 1493_13
    bool or_temp_result_1493_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1493_13_1_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) > (0))) goto or_event_1493_13_1_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto or_event_1493_13_1_end;
        or_result_1493_13 = true;
        or_temp_result_1493_13_1 = true;
        or_event_1493_13_1_end: ;
        if (!or_result_1493_13) goto or_final_or_event_1493_13_1_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)-2, 0));
    }
    or_final_or_event_1493_13_1_end: ;
}
void Frames::event_func_1311()
{
    // event 1494_13
    bool or_result_1494_13 = false;
    bool or_temp_result_1494_13_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1494_13_0_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) < (0))) goto or_event_1494_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) < (5))) goto or_event_1494_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (-5))) goto or_event_1494_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (5))) goto or_event_1494_13_0_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) != (19))) goto or_event_1494_13_0_end;
        or_result_1494_13 = true;
        or_temp_result_1494_13_0 = true;
    }
    or_event_1494_13_0_end: ;
    // event 1494_13
    bool or_temp_result_1494_13_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1)) goto or_event_1494_13_1_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)) < (0))) goto or_event_1494_13_1_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto or_event_1494_13_1_end;
        or_result_1494_13 = true;
        or_temp_result_1494_13_1 = true;
        or_event_1494_13_1_end: ;
        if (!or_result_1494_13) goto or_final_or_event_1494_13_1_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(6, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(6)+2, 0));
    }
    or_final_or_event_1494_13_1_end: ;
}
void Frames::loop_camera_mode0_13()
{
    event_func_1286();
    event_func_1287();
    event_func_1288();
    event_func_1289();
    event_func_1290();
    event_func_1291();
    event_func_1292();
    event_func_1293();
    event_func_1294();
    event_func_1295();
    event_func_1296();
    event_func_1297();
    event_func_1298();
    event_func_1299();
    event_func_1300();
    event_func_1301();
    event_func_1302();
    event_func_1303();
    event_func_1304();
    event_func_1305();
    event_func_1306();
    event_func_1307();
    event_func_1308();
    event_func_1309();
    event_func_1310();
    event_func_1311();
}
void Frames::event_func_1312()
{
    // event 21_13
    {
        if (!(group_main_engine_1)) goto event_21_13_end;
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(2, 0-atan_deg(((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(1))*1.0)/MathHelper()/((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(0))*1.0)));
    }
    event_21_13_end: ;
}
void Frames::event_func_1313()
{
    // event 22_13
    {
        if (!(group_main_engine_1)) goto event_22_13_end;
        if (!((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(2)) < (0))) goto event_22_13_end;
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(2, ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(2)+180);
    }
    event_22_13_end: ;
}
void Frames::event_func_1314()
{
    // event 23_13
    {
        if (!(group_main_engine_1)) goto event_23_13_end;
        if (!((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(1)) < (0.0))) goto event_23_13_end;
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(2, ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(2)+180);
    }
    event_23_13_end: ;
}
void Frames::event_func_1315()
{
    // event 24_13
    {
        if (!(group_main_engine_1)) goto event_24_13_end;
        if (!((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(2)) == (0))) goto event_24_13_end;
        if (!((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(0)) > (0.0))) goto event_24_13_end;
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(2, 180);
    }
    event_24_13_end: ;
}
void Frames::event_func_1316()
{
    // event 25_13
    {
        if (!(group_main_engine_1)) goto event_25_13_end;
        if (!((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(2)) == (0))) goto event_25_13_end;
        if (!((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(1)) > (0.0))) goto event_25_13_end;
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(2, 90);
    }
    event_25_13_end: ;
}
void Frames::event_func_1317()
{
    // event 26_13
    {
        if (!(group_main_engine_1)) goto event_26_13_end;
        if (!((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(2)) == (180))) goto event_26_13_end;
        if (!((((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.get(1)) < (0.0))) goto event_26_13_end;
        ((Active*)get_instance(mastergroupsa_401_instances))->alterables->values.set(2, 270);
    }
    event_26_13_end: ;
}
void Frames::loop_toolsanglecalculator_13()
{
    event_func_1312();
    event_func_1313();
    event_func_1314();
    event_func_1315();
    event_func_1316();
    event_func_1317();
}
void Frames::event_func_1318()
{
    // event 1161_13
    {
        if (!(group_main_engine_1)) goto event_1161_13_end;
        qualifier_19.clear_selection();
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1161_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1161_13_end: ;
}
void Frames::event_func_1319()
{
    // event 1162_13
    {
        if (!(group_main_engine_1)) goto event_1162_13_end;
        qualifier_19.clear_selection();
        // icache destruction
        leveljccollapsingplatformpiece_2552_instances.clear_selection();
        levelthcollapsingplatformpiece_3290_instances.clear_selection();
        customtile18_3956_instances.clear_selection();
        corkscrewdoor_3677_instances.clear_selection();
        pushableblock4_2394_instances.clear_selection();
        gimmickmovingpillar3_1533_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        playerblocker_2881_instances.clear_selection();
        layer0loop6_2094_instances.clear_selection();
        hazardspikesup_575_instances.clear_selection();
        gimmickconveyorbeltright3_2945_instances.clear_selection();
        levelfireplatform2_2864_instances.clear_selection();
        tbpipeloop3_2932_instances.clear_selection();
        customtile21_3959_instances.clear_selection();
        switchdoor_752_instances.clear_selection();
        enemyrocketpunchershield_3287_instances.clear_selection();
        fdlooplayer15_3789_instances.clear_selection();
        levellayer115_1209_instances.clear_selection();
        collapsingsegment2_4055_instances.clear_selection();
        gimmickelevator_2145_instances.clear_selection();
        levelballtunnel2_2390_instances.clear_selection();
        switchplatform_2225_instances.clear_selection();
        customtile17_3955_instances.clear_selection();
        levellayer03_1629_instances.clear_selection();
        enemytotematic_3228_instances.clear_selection();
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
        floorcandle2_4259_instances.clear_selection();
        customtile14_3952_instances.clear_selection();
        customtile4_3942_instances.clear_selection();
        largecolumn2_1986_instances.clear_selection();
        gimmickaxletunnel_1386_instances.clear_selection();
        tbpipeloop7_2931_instances.clear_selection();
        keyboard_2065_instances.clear_selection();
        bosshatchdoor_3442_instances.clear_selection();
        hazardspikesleft_577_instances.clear_selection();
        breakableruins_1308_instances.clear_selection();
        sbloop1_2334_instances.clear_selection();
        treetrunk_1158_instances.clear_selection();
        enemymagnetizercrate_2426_instances.clear_selection();
        fdlooplayer14_3786_instances.clear_selection();
        gimmickelevator2_1522_instances.clear_selection();
        lockeddoorbarrier_2792_instances.clear_selection();
        breakablefloor2_1885_instances.clear_selection();
        pllayer11_3082_instances.clear_selection();
        bgloop3_3457_instances.clear_selection();
        levelcrystalspike_2373_instances.clear_selection();
        pushableblock3_1518_instances.clear_selection();
        switchdoor2_771_instances.clear_selection();
        objectexplosiveblock_2833_instances.clear_selection();
        tbpipeloop4_2933_instances.clear_selection();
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
        layer1loop2_1868_instances.clear_selection();
        layer0loop5_2071_instances.clear_selection();
        leveljccollapsingplatform_2569_instances.clear_selection();
        sbloop3_2336_instances.clear_selection();
        gimmicksnowspiremask_3372_instances.clear_selection();
        active4_2398_instances.clear_selection();
        levellayer1loop01_1358_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        enemybullfragmask_2544_instances.clear_selection();
        sbloop6_2350_instances.clear_selection();
        customtile12_3950_instances.clear_selection();
        customtile6_3944_instances.clear_selection();
        rmalternatepath_1544_instances.clear_selection();
        fdlooplayer05_3788_instances.clear_selection();
        objectspiketrap_3975_instances.clear_selection();
        levelscrollingplatform2_2788_instances.clear_selection();
        jcslidingplatform_2539_instances.clear_selection();
        ramp2_1980_instances.clear_selection();
        levelballtunnel3_2391_instances.clear_selection();
        levelicebarrier_2581_instances.clear_selection();
        customtile11_3949_instances.clear_selection();
        hazardspikesdown_576_instances.clear_selection();
        gimmicklanternbridge2_1852_instances.clear_selection();
        breakableplrock_3112_instances.clear_selection();
        gimmicklanternbridge5_1855_instances.clear_selection();
        collapsingplatform_762_instances.clear_selection();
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
        customtile22_3960_instances.clear_selection();
        objectvanishingblock_3159_instances.clear_selection();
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
        tbpipeloop6_2934_instances.clear_selection();
        fdlooplayer01_3783_instances.clear_selection();
        tbpipeloop11_2975_instances.clear_selection();
        customtile26_3964_instances.clear_selection();
        jcloop4_2571_instances.clear_selection();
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
        levelcrusher2_850_instances.clear_selection();
        sbloop4_2349_instances.clear_selection();
        levelcrusher1_789_instances.clear_selection();
        gimmickrotatingpipe_818_instances.clear_selection();
        levellayer001_1361_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        pressuredoor3_3613_instances.clear_selection();
        airlock1_3593_instances.clear_selection();
        pushableblock2_1136_instances.clear_selection();
        slimeraft_860_instances.clear_selection();
        customtile5_3943_instances.clear_selection();
        levellayer016_1114_instances.clear_selection();
        customtile7_3945_instances.clear_selection();
        objectteleblockmask_3371_instances.clear_selection();
        active2_2396_instances.clear_selection();
        levellayer0loop04_1115_instances.clear_selection();
        tbpipeloop1_2928_instances.clear_selection();
        objectswitchblock2_3465_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        lockedlabdoorbarrier_3681_instances.clear_selection();
        gimmicklanternbridge3_1853_instances.clear_selection();
        gimmicklanternbridge8_1858_instances.clear_selection();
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
        gimmickverticalhalfpipe6_1948_instances.clear_selection();
        customtile10_3948_instances.clear_selection();
        levellayer002_1384_instances.clear_selection();
        customtile2_3940_instances.clear_selection();
        gimmickverticalhalfpipe5_1950_instances.clear_selection();
        gimmickcannonbase_2323_instances.clear_selection();
        gimmickverticalhalfpipe2_1949_instances.clear_selection();
        gimmickconveyorbeltright_2943_instances.clear_selection();
        customtile20_3958_instances.clear_selection();
        gimmickconveyorbeltright2_2944_instances.clear_selection();
        gimmickmovingfloor2_1378_instances.clear_selection();
        layer1loop_1869_instances.clear_selection();
        gimmickmovingfloor1_1377_instances.clear_selection();
        levellayer117_1611_instances.clear_selection();
        gimmickwaterturbine_2976_instances.clear_selection();
        gimmickmovingfloor3_1379_instances.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_7)) goto event_1162_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1162_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1162_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1162_13_end: ;
}
void Frames::event_func_1320()
{
    // event 1163_13
    {
        if (!(group_main_engine_1)) goto event_1163_13_end;
        qualifier_19.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(qualifier_19, qualifier_8)) goto event_1163_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_1163_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!qualifier_19.has_selection()) goto event_1163_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1163_13_end: ;
}
void Frames::event_func_1321()
{
    // event 1164_13
    {
        if (!(group_main_engine_1)) goto event_1164_13_end;
        qualifier_19.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(qualifier_19, player_406_instances)) goto event_1164_13_end;
        for (QualifierIterator it(qualifier_19); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1164_13_end: ;
}
void Frames::loop_monitorsunstuckfromground_13()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_1321();
}
void Frames::event_func_1322()
{
    // event 700_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_700_13_end;
        media.play_id(SOUND_CAROL_BIKELAND_161, -1, 1);
    }
    event_700_13_end: ;
}
void Frames::event_func_1323()
{
    // event 701_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1)) goto event_701_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (0))) goto event_701_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(19, 1);
    }
    event_701_13_end: ;
}
void Frames::event_func_1324()
{
    // event 880_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_880_13_end;
        media.play_id(SOUND_COIL_STEP_164, -1, 1);
    }
    event_880_13_end: ;
}
void Frames::loop_action_land_13()
{
    event_func_1322();
    event_func_1323();
    event_func_1324();
}
void Frames::event_func_1325()
{
    // event 1130_13
    {
        if (!(group_main_engine_1)) goto event_1130_13_end;
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectextralife_321_instances.has_selection()) goto event_1130_13_end;
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1130_13_end: ;
}
void Frames::loop_extralife_floor_13()
{
    event_func_1325();
}
void Frames::event_func_1326()
{
    // event 27_13
    {
        if (!(group_main_engine_1)) goto event_27_13_end;
            group_main_engine_global_methods_player_1 = false;
    
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(0, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_27_13_end: ;
}
void Frames::loop_stop_player_13()
{
    event_func_1326();
}
void Frames::event_func_1327()
{
    // event 1539_13
    {
        if (!(group_main_engine_1)) goto event_1539_13_end;
        if (!((((Active*)get_instance(guiicon_469_instances))->alterables->values.get(0)) < (80))) goto event_1539_13_end;
        ((Active*)get_instance(guiscoretimerings_468_instances))->set_y(((Active*)get_instance(guiscoretimerings_468_instances))->get_y()-1);
        ((Active*)get_instance(guienergy_132_instances))->set_y(((Active*)get_instance(guienergy_132_instances))->get_y()-1);
        ((Counter*)get_instance(guirings_130_instances))->set_y(((Counter*)get_instance(guirings_130_instances))->get_y()-1);
        ((Counter*)get_instance(guilives_471_instances))->set_y(((Counter*)get_instance(guilives_471_instances))->get_y()-1);
        ((Active*)get_instance(guiicon_469_instances))->set_y(((Active*)get_instance(guiicon_469_instances))->get_y()-1);
        ((Active*)get_instance(guiicon_469_instances))->alterables->values.add(0, 1);
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
        ((Counter*)get_instance(guicrystal_128_instances))->set_y(((Counter*)get_instance(guicrystal_128_instances))->get_y()-1);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(((Counter*)get_instance(guitimerm_381_instances))->get_y()-1);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(((Counter*)get_instance(guitimers_379_instances))->get_y()-1);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(((Counter*)get_instance(guitimermilli_377_instances))->get_y()-1);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(((Counter*)get_instance(guitimermilli2_378_instances))->get_y()-1);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(((Counter*)get_instance(guitimers2_380_instances))->get_y()-1);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(((Counter*)get_instance(guitimerm2_382_instances))->get_y()-1);
    }
    event_1539_13_end: ;
}
void Frames::loop_gui_shiftup_13()
{
    event_func_1327();
}
void Frames::event_func_1328()
{
    // event 891_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_891_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_891_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_891_13_end: ;
}
void Frames::event_func_1329()
{
    // event 892_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_892_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(11))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_892_13_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->restore_frame();
        }
    }
    event_892_13_end: ;
}
void Frames::event_func_1330()
{
    // event 893_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_893_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_893_13_end;
        FrameObject * single_instance_893_13_0; single_instance_893_13_0 = NULL;
        // select single: true false false
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_893_13_0 == NULL)
                    single_instance_893_13_0 = new_obj;
            }
        }
        if (single_instance_893_13_0 == NULL) {
            single_instance_893_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_893_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_893_13_0))->alterables->values.set(0, ((Active*)single_instance_893_13_0)->get_x());
        ((Active*)((Active*)single_instance_893_13_0))->alterables->values.set(1, ((Active*)single_instance_893_13_0)->get_y());
        ((Active*)((Active*)single_instance_893_13_0))->alterables->values.set(2, cos_deg(0-((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->get_angle())*(8+((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(7)*4+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_893_13_0))->alterables->values.set(3, sin_deg(0-((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->get_angle())*(8+((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(7)*4+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)))*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_893_13_0))->set_layer(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_893_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_893_13_0))->force_frame(0);
        ((Active*)((Active*)single_instance_893_13_0))->alterables->values.set(8, 2-get_min(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*0.5, 0.5));
        ((Active*)((Active*)single_instance_893_13_0))->alterables->values.set(10, ((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(4)*2);
        ((Active*)((Active*)single_instance_893_13_0))->alterables->values.set(7, ((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(7)*5);
        ((Active*)((Active*)single_instance_893_13_0))->alterables->values.set(12, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
    }
    event_893_13_end: ;
}
void Frames::event_func_1331()
{
    // event 894_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_894_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_894_13_end;
        FrameObject * single_instance_894_13_0; single_instance_894_13_0 = NULL;
        // select single: true false false
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_894_13_0 == NULL)
                    single_instance_894_13_0 = new_obj;
            }
        }
        if (single_instance_894_13_0 == NULL) {
            single_instance_894_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_894_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_894_13_0))->alterables->values.set(0, ((Active*)single_instance_894_13_0)->get_x());
        ((Active*)((Active*)single_instance_894_13_0))->alterables->values.set(1, ((Active*)single_instance_894_13_0)->get_y());
        ((Active*)((Active*)single_instance_894_13_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*8-((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->get_angle())*(8+((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(7)*4+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*0.75)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_894_13_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*8-((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->get_angle())*(8+((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(7)*4+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*0.75)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_894_13_0))->set_layer(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_894_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_894_13_0))->force_frame(0);
        ((Active*)((Active*)single_instance_894_13_0))->alterables->values.set(8, 2-get_min(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*0.5, 0.5));
        ((Active*)((Active*)single_instance_894_13_0))->alterables->values.set(10, ((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)((Active*)single_instance_894_13_0))->alterables->values.set(7, ((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(7)*5);
        ((Active*)((Active*)single_instance_894_13_0))->alterables->values.set(12, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
    }
    event_894_13_end: ;
}
void Frames::event_func_1332()
{
    // event 895_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_1 && group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1)) goto event_895_13_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_895_13_end;
        FrameObject * single_instance_895_13_0; single_instance_895_13_0 = NULL;
        // select single: true false false
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator p_it(playerskintorquearm_466_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_playerprojectile_337(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_895_13_0 == NULL)
                    single_instance_895_13_0 = new_obj;
            }
        }
        if (single_instance_895_13_0 == NULL) {
            single_instance_895_13_0 = add_object(create_playerprojectile_337(0, 0), 0);
            single_instance_895_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_895_13_0))->alterables->values.set(0, ((Active*)single_instance_895_13_0)->get_x());
        ((Active*)((Active*)single_instance_895_13_0))->alterables->values.set(1, ((Active*)single_instance_895_13_0)->get_y());
        ((Active*)((Active*)single_instance_895_13_0))->alterables->values.set(2, cos_deg(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*-8-((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->get_angle())*(8+((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(7)*4+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*0.75)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_895_13_0))->alterables->values.set(3, sin_deg(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*-8-((Active*)get_single(playerskintorquearm_466_instances, default_active_instance))->get_angle())*(8+((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(7)*4+get_abs(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1))*0.75)*((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
        ((Active*)((Active*)single_instance_895_13_0))->set_layer(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->layer->index+1-1);
        ((Active*)((Active*)single_instance_895_13_0))->force_animation(10);
        ((Active*)((Active*)single_instance_895_13_0))->force_frame(0);
        ((Active*)((Active*)single_instance_895_13_0))->alterables->values.set(8, 2-get_min(((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(3)*0.5, 0.5));
        ((Active*)((Active*)single_instance_895_13_0))->alterables->values.set(10, ((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(4));
        ((Active*)((Active*)single_instance_895_13_0))->alterables->values.set(7, ((Active*)get_single(playerskintorque_467_instances, default_active_instance))->alterables->values.get(7)*5);
        ((Active*)((Active*)single_instance_895_13_0))->alterables->values.set(12, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(16));
    }
    event_895_13_end: ;
}
void Frames::loop_weapon_13()
{
    event_func_1328();
    event_func_1329();
    event_func_1330();
    event_func_1331();
    event_func_1332();
}
void Frames::event_func_1333()
{
    // event 1074_13
    {
        if (!(group_main_engine_1)) goto event_1074_13_end;
        if (!((((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(4)) == (0))) goto event_1074_13_end;
        FrameObject * single_instance_1074_13_0; single_instance_1074_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1074_13_0 == NULL)
                    single_instance_1074_13_0 = new_obj;
            }
        }
        if (single_instance_1074_13_0 == NULL) {
            single_instance_1074_13_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1074_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1074_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1074_13_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1074_13_0))->alterables->values.set(1, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1074_13_0))->alterables->values.set(2, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1074_13_0))->set_direction(8-(((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(5)/MathHelper()/11.25)*loop_rings_ringloss_creation_index);
        ((Active*)((Active*)single_instance_1074_13_0))->set_x(((Active*)single_instance_1074_13_0)->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1074_13_0))->set_y(((Active*)single_instance_1074_13_0)->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1074_13_0))->alterables->values.set(5, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(9));
        ((Active*)((Active*)single_instance_1074_13_0))->set_angle(randrange_event(360), 0);
    }
    event_1074_13_end: ;
}
void Frames::event_func_1334()
{
    // event 1075_13
    {
        if (!(group_main_engine_1)) goto event_1075_13_end;
        if (!((((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(4)) == (1))) goto event_1075_13_end;
        FrameObject * single_instance_1075_13_0; single_instance_1075_13_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(playerstartingpoint_375_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1075_13_0 == NULL)
                    single_instance_1075_13_0 = new_obj;
            }
        }
        if (single_instance_1075_13_0 == NULL) {
            single_instance_1075_13_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1075_13_0->destroy();
        }
        ((Active*)((Active*)single_instance_1075_13_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1075_13_0))->alterables->values.set(0, 1);
        ((Active*)((Active*)single_instance_1075_13_0))->alterables->values.set(1, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1075_13_0))->alterables->values.set(2, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1075_13_0))->set_direction(8+(((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(5)/MathHelper()/11.25)*loop_rings_ringloss_creation_index);
        ((Active*)((Active*)single_instance_1075_13_0))->set_x(((Active*)single_instance_1075_13_0)->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1075_13_0))->set_y(((Active*)single_instance_1075_13_0)->alterables->values.get(2));
        ((Active*)((Active*)single_instance_1075_13_0))->alterables->values.set(5, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(9));
        ((Active*)((Active*)single_instance_1075_13_0))->set_angle(randrange_event(360), 0);
    }
    event_1075_13_end: ;
}
void Frames::event_func_1335()
{
    // event 1076_13
    {
        if (!(group_main_engine_1)) goto event_1076_13_end;
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(4, 1-((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(4));
    }
    event_1076_13_end: ;
}
void Frames::loop_rings_ringloss_creation_13()
{
    event_func_1333();
    event_func_1334();
    event_func_1335();
}
void Frames::event_func_1336()
{
    // event 1073_13
    {
        if (!(group_main_engine_1)) goto event_1073_13_end;
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(3, get_min(16, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(0)));
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(0, get_max(((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(0)-16, 0));
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(5, 11.25);
        {
            loop_rings_ringloss_creation_running = true;
            int times = int(((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(3));
            loop_rings_ringloss_creation_index = 0;
            while (loop_rings_ringloss_creation_index < times) {
                loop_rings_ringloss_creation_13();
                if (!loop_rings_ringloss_creation_running) break;
                loop_rings_ringloss_creation_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(masterringloss_448_instances))->alterables->values.set(6, ((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(6)-((Active*)get_instance(masterringloss_448_instances))->alterables->values.get(8));
    }
    event_1073_13_end: ;
}
void Frames::loop_rings_ringloss_step_13()
{
    event_func_1336();
}
void Frames::event_func_1337()
{
    // event 1590_13
    {
        if (!(group_main_engine_1)) goto event_1590_13_end;
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(((ArrayObject*)*it)->get_value(((ArrayObject*)*it)->data.x_pos+1, 0), ((ArrayObject*)*it)->data.x_pos, 0);
            ((ArrayObject*)*it)->set_value(((ArrayObject*)*it)->get_value(((ArrayObject*)*it)->data.x_pos+1, 1), ((ArrayObject*)*it)->data.x_pos, 1);
            ((ArrayObject*)*it)->set_value(((ArrayObject*)*it)->get_value(((ArrayObject*)*it)->data.x_pos+1, 2), ((ArrayObject*)*it)->data.x_pos, 2);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1590_13_end: ;
}
void Frames::loop_shift_query_me_13()
{
    event_func_1337();
}
void Frames::event_func_1338()
{
    // event 1589_13
    {
        if (!(group_main_engine_1)) goto event_1589_13_end;
        if (!((((ArrayObject*)get_instance(queuemusic_244_instances))->get_value(((ArrayObject*)get_instance(queuemusic_244_instances))->data.x_pos, 0)) == (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) goto event_1589_13_end;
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
        // {(220, 2): 'controllermusic_136_instances'}
            loop_iterate_query_me_stop_running = false;
    
    }
    event_1589_13_end: ;
}
void Frames::event_func_1339()
{
    // event 1591_13
    {
        if (!(group_main_engine_1)) goto event_1591_13_end;
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1591_13_end: ;
}
void Frames::loop_iterate_query_me_stop_13()
{
    event_func_1338();
    event_func_1339();
}
void Frames::event_func_1340()
{
    // event 1575_13
    {
        if (!(group_main_engine_1)) goto event_1575_13_end;
        if (!media.is_channel_playing(32-1)) goto event_1575_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(4))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1575_13_end;
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(3), ((ArrayObject*)*it)->data.x_pos, 0);
            ((ArrayObject*)*it)->set_value(media.get_channel_position(-1 +32), ((ArrayObject*)*it)->data.x_pos, 1);
            ((ArrayObject*)*it)->set_value(((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(6), ((ArrayObject*)*it)->data.x_pos, 2);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1575_13_end: ;
}
void Frames::event_func_1341()
{
    // event 1576_13
    {
        if (!(group_main_engine_1)) goto event_1576_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(4))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1576_13_end;
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(3)));
        }
        SavedSelection extra_controllermusic_136_instances(controllermusic_136_instances);
        // Problem objs: set([(220, 2)])
        {
            if (loops == NULL) goto dynamic_1576_13_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_play_music_50+((StringParser*)get_instance(stringparser_444_instances))->get_element(2));
            if (dyn_it == (*loops).end()) goto dynamic_1576_13_0_end;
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
        dynamic_1576_13_0_end: ;
        // {(220, 2): 'extra_controllermusic_136_instances'}
        // {(220, 2): 'extra_controllermusic_136_instances'}
        for (SavedIterator it(extra_controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(2)));
            ((Active*)*it)->alterables->values.set(6, string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(4)));
        }
        media.set_channel_volume(32-1, global_values->get(25));
    }
    event_1576_13_end: ;
}
void Frames::event_func_1342()
{
    // event 1577_13
    {
        if (!(group_main_engine_1)) goto event_1577_13_end;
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
                loop_iterate_query_me_stop_13();
                if (!loop_iterate_query_me_stop_running) break;
                loop_iterate_query_me_stop_index++;
            }
        }
        // {(244, 32): 'extra_queuemusic_244_instances'}
        // {(220, 2): 'controllermusic_136_instances', (244, 32): 'extra_queuemusic_244_instances'}
        for (SavedIterator it(extra_queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->data.x_pos = ((Active*)get_single(controllermusic_136_instances, it.current_index, default_active_instance))->alterables->values.get(4);
        }
    }
    event_1577_13_end: ;
}
void Frames::event_func_1343()
{
    // event 1578_13
    {
        if (!(group_main_engine_1)) goto event_1578_13_end;
        if (!media.is_channel_playing(32-1)) goto event_1578_13_end;
        if (!((string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(3))) == (0))) goto event_1578_13_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(2))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) > (string_to_number(((StringParser*)get_instance(stringparser_444_instances))->get_element(4))))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) == (0))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1578_13_end;
        queuemusic_244_instances.clear_selection();
        for (ObjectIterator it(queuemusic_244_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_value(string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(2)), ((ArrayObject*)*it)->data.x_pos, 0);
            ((ArrayObject*)*it)->set_value(0, ((ArrayObject*)*it)->data.x_pos, 1);
            ((ArrayObject*)*it)->set_value(string_to_number(((StringParser*)get_instance(stringparser_444_instances, it.current_index))->get_element(4)), ((ArrayObject*)*it)->data.x_pos, 2);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1578_13_end: ;
}
void Frames::loop_process_call_play_music_13()
{
    event_func_1340();
    event_func_1341();
    event_func_1342();
    event_func_1343();
}
void Frames::event_func_1344()
{
    // event 93_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_93_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(1, str_player01detectsensortop_51);
    }
    event_93_13_end: ;
}
void Frames::event_func_1345()
{
    // event 94_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_94_13_end;
        ((Active*)get_instance(playersensortop_411_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensortop_411_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensortop_411_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensortop_411_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensortop_411_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensortop_411_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensortopbig_412_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(25, 0);
    }
    event_94_13_end: ;
}
void Frames::event_func_1346()
{
    // event 95_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_95_13_end;
        if (!(((Active*)get_instance(playersensortop_411_instances))->overlaps_background())) goto event_95_13_end;
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(25, 1);
    }
    event_95_13_end: ;
}
void Frames::event_func_1347()
{
    // event 96_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_96_13_end;
        playersensortop_411_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensortop_411_instances, qualifier_7)) goto event_96_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_96_13_end;
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(25, 1);
    }
    event_96_13_end: ;
}
void Frames::event_func_1348()
{
    // event 97_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_97_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_97_13_end;
        playersensortop_411_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensortop_411_instances, qualifier_8)) goto event_97_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_97_13_end;
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(25, 1);
    }
    event_97_13_end: ;
}
void Frames::event_func_1349()
{
    // event 98_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_98_13_end;
        if (!(((Active*)get_instance(playersensortopbig_412_instances))->overlaps_background())) goto event_98_13_end;
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(25, 1);
    }
    event_98_13_end: ;
}
void Frames::event_func_1350()
{
    // event 99_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_99_13_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_7)) goto event_99_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_99_13_end;
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(25, 1);
    }
    event_99_13_end: ;
}
void Frames::event_func_1351()
{
    // event 100_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_100_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_100_13_end;
        playersensortopbig_412_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, qualifier_8)) goto event_100_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_100_13_end;
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(25, 1);
    }
    event_100_13_end: ;
}
void Frames::loop_player01detectsensortop_13()
{
    event_func_1344();
    event_func_1345();
    event_func_1346();
    event_func_1347();
    event_func_1348();
    event_func_1349();
    event_func_1350();
    event_func_1351();
}
void Frames::event_func_1352()
{
    // event 153_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_153_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) <= (0))) goto event_153_13_end;
        if (!((((Active*)get_instance(playersensortop_411_instances))->alterables->values.get(25)) == (1))) goto event_153_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+1);
    }
    event_153_13_end: ;
}
void Frames::event_func_1353()
{
    // event 154_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_154_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) <= (0))) goto event_154_13_end;
        if (!((((Active*)get_instance(playersensortop_411_instances))->alterables->values.get(25)) == (0))) goto event_154_13_end;
            loop_player01up_running = false;
    
    }
    event_154_13_end: ;
}
void Frames::loop_player01up_13()
{
    loop_player01detectsensortop_13();
    event_func_1352();
    event_func_1353();
}
void Frames::event_func_1354()
{
    // event 101_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_101_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(2, str_player01detectsensorbottom_52);
    }
    event_101_13_end: ;
}
void Frames::event_func_1355()
{
    // event 102_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_102_13_end;
        ((Active*)get_instance(playersensorbottom_413_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorbottom_413_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorplatform_416_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.set(25, 0);
    }
    event_102_13_end: ;
}
void Frames::event_func_1356()
{
    // event 103_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_103_13_end;
        if (!(((Active*)get_instance(playersensorbottom_413_instances))->overlaps_background())) goto event_103_13_end;
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(25, 1);
    }
    event_103_13_end: ;
}
void Frames::event_func_1357()
{
    // event 104_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_104_13_end;
        playersensorbottom_413_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorbottom_413_instances, qualifier_7)) goto event_104_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_104_13_end;
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(25, 1);
    }
    event_104_13_end: ;
}
void Frames::event_func_1358()
{
    // event 105_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_105_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_105_13_end;
        playersensorbottom_413_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorbottom_413_instances, qualifier_8)) goto event_105_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_105_13_end;
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(25, 1);
    }
    event_105_13_end: ;
}
void Frames::event_func_1359()
{
    // event 106_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_106_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_106_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_106_13_end;
        playersensorbottom_413_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorbottom_413_instances, qualifier_8)) goto event_106_13_end;
        playersensorplatform_416_instances.clear_selection();
        if (!check_not_overlap(playersensorplatform_416_instances, qualifier_8)) goto event_106_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_106_13_end;
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(25, 1);
    }
    event_106_13_end: ;
}
void Frames::event_func_1360()
{
    // event 107_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_107_13_end;
        if (!(((Active*)get_instance(playersensorbottombig_414_instances))->overlaps_background())) goto event_107_13_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
    }
    event_107_13_end: ;
}
void Frames::event_func_1361()
{
    // event 108_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_108_13_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_7)) goto event_108_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_108_13_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
    }
    event_108_13_end: ;
}
void Frames::event_func_1362()
{
    // event 109_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_109_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_109_13_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_8)) goto event_109_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_109_13_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
    }
    event_109_13_end: ;
}
void Frames::event_func_1363()
{
    // event 110_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_110_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (0))) goto event_110_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_110_13_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_8)) goto event_110_13_end;
        playersensorplatform_416_instances.clear_selection();
        if (!check_not_overlap(playersensorplatform_416_instances, qualifier_8)) goto event_110_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_110_13_end;
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(25, 1);
    }
    event_110_13_end: ;
}
void Frames::loop_player01detectsensorbottom_13()
{
    event_func_1354();
    event_func_1355();
    event_func_1356();
    event_func_1357();
    event_func_1358();
    event_func_1359();
    event_func_1360();
    event_func_1361();
    event_func_1362();
    event_func_1363();
}
void Frames::event_func_1364()
{
    // event 157_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_157_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_157_13_end;
        if (!((((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.get(25)) == (1))) goto event_157_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-1);
    }
    event_157_13_end: ;
}
void Frames::event_func_1365()
{
    // event 158_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_158_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(6)) >= (0))) goto event_158_13_end;
        if (!((((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.get(25)) == (0))) goto event_158_13_end;
            loop_player01down_running = false;
    
    }
    event_158_13_end: ;
}
void Frames::loop_player01down_13()
{
    loop_player01detectsensorbottom_13();
    event_func_1364();
    event_func_1365();
}
void Frames::event_func_1366()
{
    // event 937_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_937_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (2))) goto event_937_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 9);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 0);
        {
            loop_sound_die_running = true;
            int times = int(1);
            loop_sound_die_index = 0;
            while (loop_sound_die_index < times) {
                loop_sound_die_8();
                if (!loop_sound_die_running) break;
                loop_sound_die_index++;
            }
        }
        // {}
        // {}
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
    }
    event_937_13_end: ;
}
void Frames::event_func_1367()
{
    // event 939_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_check_for_being_hurt_1)) goto event_939_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (3))) goto event_939_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(12, 10);
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 0);
    }
    event_939_13_end: ;
}
void Frames::loop_check_death_13()
{
    event_func_1366();
    event_func_1367();
}
void Frames::event_func_1368()
{
    // event 85_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_85_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(4, str_player01detectsensorright_53);
    }
    event_85_13_end: ;
}
void Frames::event_func_1369()
{
    // event 86_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_86_13_end;
        ((Active*)get_instance(playersensorright_409_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorright_409_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorright_409_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorright_409_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorright_409_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorright_409_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(24, 0);
    }
    event_86_13_end: ;
}
void Frames::event_func_1370()
{
    // event 87_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_87_13_end;
        if (!(((Active*)get_instance(playersensorright_409_instances))->overlaps_background())) goto event_87_13_end;
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(25, 1);
    }
    event_87_13_end: ;
}
void Frames::event_func_1371()
{
    // event 88_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_88_13_end;
        playersensorright_409_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorright_409_instances, qualifier_7)) goto event_88_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_88_13_end;
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(25, 1);
    }
    event_88_13_end: ;
}
void Frames::event_func_1372()
{
    // event 89_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_89_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_89_13_end;
        playersensorright_409_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorright_409_instances, qualifier_8)) goto event_89_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_89_13_end;
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(25, 1);
    }
    event_89_13_end: ;
}
void Frames::event_func_1373()
{
    // event 90_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_90_13_end;
        if (!(((Active*)get_instance(playersensorrightbig_410_instances))->overlaps_background())) goto event_90_13_end;
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(24, 1);
    }
    event_90_13_end: ;
}
void Frames::event_func_1374()
{
    // event 91_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_91_13_end;
        playersensorrightbig_410_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, qualifier_7)) goto event_91_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_91_13_end;
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(25, 1);
    }
    event_91_13_end: ;
}
void Frames::event_func_1375()
{
    // event 92_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_92_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_92_13_end;
        playersensorrightbig_410_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorrightbig_410_instances, qualifier_8)) goto event_92_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_92_13_end;
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(24, 1);
    }
    event_92_13_end: ;
}
void Frames::loop_player01detectsensorright_13()
{
    event_func_1368();
    event_func_1369();
    event_func_1370();
    event_func_1371();
    event_func_1372();
    event_func_1373();
    event_func_1374();
    event_func_1375();
}
void Frames::event_func_1376()
{
    // event 77_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_77_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->strings.set(3, str_player01detectsensorleft_54);
    }
    event_77_13_end: ;
}
void Frames::event_func_1377()
{
    // event 78_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_78_13_end;
        ((Active*)get_instance(playersensorleft_407_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleft_407_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleft_407_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorleft_407_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleft_407_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleft_407_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_x(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(0)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(1)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(2)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(4)));
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_y(get_min(get_max(get_floor(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(1)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13))*((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(0)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(3)), ((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)));
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(25, 0);
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(24, 0);
    }
    event_78_13_end: ;
}
void Frames::event_func_1378()
{
    // event 79_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_79_13_end;
        if (!(((Active*)get_instance(playersensorleft_407_instances))->overlaps_background())) goto event_79_13_end;
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(25, 1);
    }
    event_79_13_end: ;
}
void Frames::event_func_1379()
{
    // event 80_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_80_13_end;
        playersensorleft_407_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorleft_407_instances, qualifier_7)) goto event_80_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_80_13_end;
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(25, 1);
    }
    event_80_13_end: ;
}
void Frames::event_func_1380()
{
    // event 81_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_81_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_81_13_end;
        playersensorleft_407_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorleft_407_instances, qualifier_8)) goto event_81_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_81_13_end;
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(25, 1);
    }
    event_81_13_end: ;
}
void Frames::event_func_1381()
{
    // event 82_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_82_13_end;
        if (!(((Active*)get_instance(playersensorleftbig_408_instances))->overlaps_background())) goto event_82_13_end;
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(24, 1);
    }
    event_82_13_end: ;
}
void Frames::event_func_1382()
{
    // event 83_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_83_13_end;
        playersensorleftbig_408_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, qualifier_7)) goto event_83_13_end;
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_83_13_end;
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(25, 1);
    }
    event_83_13_end: ;
}
void Frames::event_func_1383()
{
    // event 84_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_84_13_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(11)) == (1))) goto event_84_13_end;
        playersensorleftbig_408_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, qualifier_8)) goto event_84_13_end;
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_84_13_end;
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(25, 1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(24, 1);
    }
    event_84_13_end: ;
}
void Frames::loop_player01detectsensorleft_13()
{
    event_func_1376();
    event_func_1377();
    event_func_1378();
    event_func_1379();
    event_func_1380();
    event_func_1381();
    event_func_1382();
    event_func_1383();
}
void Frames::event_func_1384()
{
    // event 149_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_149_13_end;
        if (!((((Active*)get_instance(playersensorright_409_instances))->alterables->values.get(25)) == (1))) goto event_149_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)-cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)));
    }
    event_149_13_end: ;
}
void Frames::event_func_1385()
{
    // event 150_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_150_13_end;
        if (!((((Active*)get_instance(playersensorleft_407_instances))->alterables->values.get(25)) == (1))) goto event_150_13_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)+cos_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)));
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)-sin_deg(((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(13)));
    }
    event_150_13_end: ;
}
void Frames::event_func_1386()
{
    // event 151_13
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_movement_1)) goto event_151_13_end;
        if (!((((Active*)get_instance(playersensorleft_407_instances))->alterables->values.get(25)) == (0))) goto event_151_13_end;
        if (!((((Active*)get_instance(playersensorright_409_instances))->alterables->values.get(25)) == (0))) goto event_151_13_end;
            loop_player01wallcollision_running = false;
    
    }
    event_151_13_end: ;
}
void Frames::loop_player01wallcollision_13()
{
    loop_player01detectsensorleft_13();
    loop_player01detectsensorright_13();
    event_func_1384();
    event_func_1385();
    event_func_1386();
}
