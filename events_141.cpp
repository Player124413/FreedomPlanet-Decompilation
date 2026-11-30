#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11349()
{
    // event 1604_46
    bool or_result_1604_46 = false;
    bool or_temp_result_1604_46_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1604_46_0_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto or_event_1604_46_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyseeker_2773_instances, qualifier_7)) goto or_event_1604_46_0_end;
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto or_event_1604_46_0_end;
        or_result_1604_46 = true;
        or_temp_result_1604_46_0 = true;
    }
    or_event_1604_46_0_end: ;
    enemyseeker_2773_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1604_46_0) {
        enemyseeker_2773_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1604_46
    bool or_temp_result_1604_46_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1604_46_1_end;
        enemyseeker_2773_instances.clear_selection();
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyseeker_2773_instances.has_selection()) goto or_event_1604_46_1_end;
        or_result_1604_46 = true;
        or_temp_result_1604_46_1 = true;
        or_event_1604_46_1_end: ;
        if (or_temp_result_1604_46_1) {
            enemyseeker_2773_instances.save_selection();
        }
        if (!or_result_1604_46) goto or_final_or_event_1604_46_1_end;
        enemyseeker_2773_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1604_46_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1604_46_0 || or_temp_result_1604_46_1) {
            enemyseeker_2773_instances.restore_selection();
        }
        FrameObject * single_instance_1604_46_0; single_instance_1604_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyseeker_2773_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1604_46_0 == NULL)
                    single_instance_1604_46_0 = new_obj;
            }
        }
        if (single_instance_1604_46_0 == NULL) {
            single_instance_1604_46_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1604_46_0->destroy();
        }
        for (ObjectIterator it(enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_enemyseeker_2773_instances(enemyseeker_2773_instances);
        // Problem objs: set([(2773, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_46();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2773, 2): 'extra_enemyseeker_2773_instances'}
        // {(1377, 2): 'gimmickmovingfloor1_1377_instances', (3681, 2): 'lockedlabdoorbarrier_3681_instances', (2243, 2): 'hazardspikesleft_577_instances', (2934, 2): 'tbpipeloop6_2934_instances', (1997, 2): 'layer0block_1997_instances', (3594, 2): 'airlock4_3594_instances', (3948, 2): 'customtile10_3948_instances', (3944, 2): 'customtile6_3944_instances', (3779, 2): 'fdlooplayer03_3779_instances', (1009, 2): 'monitorkeystone_579_instances', (2578, 2): 'hazardspikesleft_577_instances', (774, 2): 'hazardspikesleft_577_instances', (1629, 2): 'levellayer03_1629_instances', (344, 2): 'monitorwatershield_344_instances', (3962, 2): 'customtile24_3962_instances', (2146, 2): 'scrollingfloor_2146_instances', (1209, 2): 'levellayer115_1209_instances', (452, 2): 'yellowspringright_452_instances', (1051, 2): 'hazardspikesright_578_instances', (2929, 2): 'tbpipeloop2_2929_instances', (1317, 2): 'hazardspikesleft_577_instances', (1627, 2): 'gimmickdrillplatform_1627_instances', (2945, 2): 'gimmickconveyorbeltright3_2945_instances', (2350, 2): 'sbloop6_2350_instances', (3457, 2): 'bgloop3_3457_instances', (3228, 2): 'enemytotematic_3228_instances', (1108, 2): 'switchdoor_752_instances', (3243, 2): 'hazardspikesup_575_instances', (2398, 2): 'active4_2398_instances', (2070, 2): 'layer0loop4_2070_instances', (3680, 2): 'levelelectriccrusher_3680_instances', (2065, 2): 'keyboard_2065_instances', (1308, 2): 'breakableruins_1308_instances', (3965, 2): 'customtile27_3965_instances', (2394, 2): 'pushableblock4_2394_instances', (2390, 2): 'levelballtunnel2_2390_instances', (2788, 2): 'levelscrollingplatform2_2788_instances', (1851, 2): 'gimmicklanternbridge1_1851_instances', (1518, 2): 'pushableblock3_1518_instances', (1856, 2): 'gimmicklanternbridge6_1856_instances', (2552, 2): 'leveljccollapsingplatformpiece_2552_instances', (3112, 2): 'breakableplrock_3112_instances', (2397, 2): 'active3_2397_instances', (1854, 2): 'gimmicklanternbridge4_1854_instances', (1293, 2): 'switchcolumnfront1_1293_instances', (1544, 2): 'rmalternatepath_1544_instances', (3951, 2): 'customtile13_3951_instances', (1129, 2): 'breakablerock2_1129_instances', (2932, 2): 'tbpipeloop3_2932_instances', (459, 2): 'redspringleft_459_instances', (2773, 2): 'extra_enemyseeker_2773_instances', (3083, 2): 'pllayer01_3083_instances', (3290, 2): 'levelthcollapsingplatformpiece_3290_instances', (3975, 2): 'objectspiketrap_3975_instances', (1949, 2): 'gimmickverticalhalfpipe2_1949_instances', (2551, 2): 'hazardspikesup_575_instances', (3593, 2): 'airlock1_3593_instances', (772, 2): 'hazardspikesup_575_instances', (1115, 2): 'levellayer0loop04_1115_instances', (32782, 2): 'qualifier_7', (1893, 2): 'hazardspikesup_575_instances', (1632, 2): 'switchdoor_752_instances', (3783, 2): 'fdlooplayer01_3783_instances', (1386, 2): 'gimmickaxletunnel_1386_instances', (1985, 2): 'largecolumn_1985_instances', (3788, 2): 'fdlooplayer05_3788_instances', (3950, 2): 'customtile12_3950_instances', (4051, 2): 'hazardspikesright2_4051_instances', (3580, 2): 'scrollingfloor2_3580_instances', (404, 2): 'playeractionvaluesa_404_instances', (752, 2): 'switchdoor_752_instances', (343, 2): 'monitorearthshield_343_instances', (2943, 2): 'gimmickconveyorbeltright_2943_instances', (860, 2): 'slimeraft_860_instances', (3964, 2): 'customtile26_3964_instances', (3945, 2): 'customtile7_3945_instances', (2242, 2): 'hazardspikesdown_576_instances', (1060, 2): 'monitorearthshield_343_instances', (2427, 2): 'breakablefloor1_1884_instances', (1994, 2): 'ramp1_1994_instances', (2949, 2): 'gimmickconveyorbeltleft_2949_instances', (2539, 2): 'jcslidingplatform_2539_instances', (856, 2): 'slimefloor_856_instances', (579, 2): 'monitorkeystone_579_instances', (2071, 2): 'layer0loop5_2071_instances', (1869, 2): 'layer1loop_1869_instances', (850, 2): 'levelcrusher2_850_instances', (425, 2): 'monitorinvincibility_425_instances', (3958, 2): 'customtile20_3958_instances', (2544, 2): 'enemybullfragmask_2544_instances', (1045, 2): 'monitorfireshield_345_instances', (1296, 2): 'hazardspikesup_575_instances', (1050, 2): 'hazardspikesdown_576_instances', (2417, 2): 'gimmickchainwalldown_2417_instances', (1158, 2): 'treetrunk_1158_instances', (2391, 2): 'levelballtunnel3_2391_instances', (1855, 2): 'gimmicklanternbridge5_1855_instances', (3780, 2): 'fdlooplayer11_3780_instances', (4050, 2): 'hazardspikesup2_4050_instances', (1947, 2): 'gimmickverticalhalfpipe3_1947_instances', (2976, 2): 'gimmickwaterturbine_2976_instances', (3464, 2): 'objectswitchblock1_3464_instances', (1361, 2): 'levellayer001_1361_instances', (1379, 2): 'gimmickmovingfloor3_1379_instances', (1302, 2): 'gimmickrelicpanel_1302_instances', (1384, 2): 'levellayer002_1384_instances', (1884, 2): 'breakablefloor1_1884_instances', (821, 2): 'gimmickrotatingpipebase_821_instances', (401, 2): 'mastergroupsa_401_instances', (1692, 2): 'spikeceiling_1692_instances', (3571, 2): 'hazardspikesright_578_instances', (2982, 2): 'hazardspikesdown_576_instances', (1016, 2): 'monitor1up_427_instances', (2143, 2): 'bossgate_2003_instances', (2396, 2): 'active2_2396_instances', (345, 2): 'monitorfireshield_345_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (3776, 2): 'fdlooplayer12_3776_instances', (458, 2): 'redspringright_458_instances', (3455, 2): 'bgloop1_3455_instances', (2348, 2): 'sbloop5_2348_instances', (2435, 2): 'levelsbmovingblock1_2435_instances', (2847, 2): 'minibosstrapdoor_2847_instances', (756, 2): 'jellyspring_756_instances', (1867, 2): 'layer0loop2_1867_instances', (1109, 2): 'levellayer1loop03_825_instances', (1360, 2): 'levellayer116_366_instances', (3484, 2): 'objecttransporter_3484_instances', (1114, 2): 'levellayer016_1114_instances', (1201, 2): 'bosstunnel2_1201_instances', (1980, 2): 'ramp2_1980_instances', (2579, 2): 'hazardspikesright_578_instances', (3782, 2): 'fdlooplayer13_3782_instances', (1048, 2): 'monitorcrate_426_instances', (2431, 2): 'gimmickcrusherplatform_2431_instances', (548, 2): 'pushableblock1_548_instances', (3084, 2): 'pllayer02_3084_instances', (1626, 2): 'levellayer015_1385_instances', (3963, 2): 'customtile25_3963_instances', (2794, 2): 'hazardspikesup_575_instances', (1857, 2): 'gimmicklanternbridge7_1857_instances', (2225, 2): 'switchplatform_2225_instances', (4259, 2): 'floorcandle2_4259_instances', (342, 2): 'monitorwoodshield_342_instances', (2569, 2): 'leveljccollapsingplatform_2569_instances', (2933, 2): 'tbpipeloop4_2933_instances', (1136, 2): 'pushableblock2_1136_instances', (3287, 2): 'enemyrocketpunchershield_3287_instances', (2426, 2): 'enemymagnetizercrate_2426_instances', (3870, 2): 'hazardspikesleft_577_instances', (824, 2): 'objectspinningbeam_824_instances', (1951, 2): 'gimmickteetertotter_1951_instances', (578, 2): 'hazardspikesright_578_instances', (2980, 2): 'hazardspikesleft_577_instances', (1710, 2): 'lightstonedoor2_1710_instances', (773, 2): 'hazardspikesdown_576_instances', (3943, 2): 'customtile5_3943_instances', (2145, 2): 'gimmickelevator_2145_instances', (1900, 2): 'minibossbulldozerhitbox_1900_instances', (2142, 2): 'breakablefloor2_1885_instances', (3789, 2): 'fdlooplayer15_3789_instances', (968, 2): 'minibossbarrier_968_instances', (3282, 2): 'levelhideoutplatform1_3282_instances', (830, 2): 'breakableaquabrick2_830_instances', (405, 2): 'playeractionvaluesb_405_instances', (1015, 2): 'spiraltunnelmask_1015_instances', (1946, 2): 'gimmickverticalhalfpipe4_1946_instances', (3941, 2): 'customtile3_3941_instances', (1532, 2): 'gimmickmovingpillar2_1532_instances', (2428, 2): 'breakablefloor2_1885_instances', (1885, 2): 'breakablefloor2_1885_instances', (1624, 2): 'levellayer001_1361_instances', (1378, 2): 'gimmickmovingfloor2_1378_instances', (2244, 2): 'hazardspikesright_578_instances', (2331, 2): 'breakablefloor1_1884_instances', (2085, 2): 'turningspring_2085_instances', (2336, 2): 'sbloop3_2336_instances', (2951, 2): 'gimmickconveyorbeltleft3_2951_instances', (3713, 2): 'fdrotatingbarrier_3713_instances', (2577, 2): 'hazardspikesdown_576_instances', (2787, 2): 'levelscrollingplatform1_2787_instances', (2944, 2): 'gimmickconveyorbeltright2_2944_instances', (1517, 2): 'bossclawbase_1517_instances', (2792, 2): 'lockeddoorbarrier_2792_instances', (1359, 2): 'levellayer1loop02_1359_instances', (1522, 2): 'gimmickelevator2_1522_instances', (2947, 2): 'tbpipeloop8_2947_instances', (1364, 2): 'gimmickrelicflippanel_1364_instances', (427, 2): 'monitor1up_427_instances', (1362, 2): 'levellayer02_1362_instances', (3955, 2): 'customtile17_3955_instances', (1047, 2): 'monitorwatershield_344_instances', (1210, 2): 'levellayer1loop03_1210_instances', (2833, 2): 'objectexplosiveblock_2833_instances', (2931, 2): 'tbpipeloop7_2931_instances', (1318, 2): 'hazardspikesright_578_instances', (3960, 2): 'customtile22_3960_instances', (1503, 2): 'rmalternatepath2_1503_instances', (3456, 2): 'bgloop2_3456_instances', (3289, 2): 'levelthcollapsingplatform_3289_instances', (3714, 2): 'objectbiglift_3714_instances', (3245, 2): 'hazardspikesright_578_instances', (2373, 2): 'levelcrystalspike_2373_instances', (576, 2): 'hazardspikesdown_576_instances', (1866, 2): 'layer0loop_1866_instances', (2881, 2): 'playerblocker_2881_instances', (771, 2): 'switchdoor2_771_instances', (2930, 2): 'tbpipeloop5_2930_instances', (2573, 2): 'jcloop3_2573_instances', (1868, 2): 'layer1loop2_1868_instances', (1385, 2): 'levellayer015_1385_instances', (2581, 2): 'levelicebarrier_2581_instances', (3089, 2): 'pllayer12_3089_instances', (2430, 2): 'gimmickchainwallmaskdown_2430_instances', (3159, 2): 'objectvanishingblock_3159_instances', (1852, 2): 'gimmicklanternbridge2_1852_instances', (1872, 2): 'breakablewall_1872_instances', (1622, 2): 'levellayer115_365_instances', (3442, 2): 'bosshatchdoor_3442_instances', (1017, 2): 'hazardspikesleft_577_instances', (1028, 2): 'playeractionvaluesa_404_instances', (2395, 2): 'active_2395_instances', (2586, 2): 'leveljccollapsingplatform_2569_instances', (2224, 2): 'switchdoor_752_instances', (2241, 2): 'hazardspikesup_575_instances', (460, 2): 'redspringdown_460_instances', (1059, 2): 'monitorwoodshield_342_instances', (2349, 2): 'sbloop4_2349_instances', (2332, 2): 'breakablefloor2_1885_instances', (818, 2): 'gimmickrotatingpipe_818_instances', (3465, 2): 'objectswitchblock2_3465_instances', (2974, 2): 'tbpipeloop10_2974_instances', (1003, 2): 'breakablerock_1003_instances', (1950, 2): 'gimmickverticalhalfpipe5_1950_instances', (1365, 2): 'levellayer0loop04_1115_instances', (1520, 2): 'active_1520_instances', (1623, 2): 'levellayer002_1384_instances', (762, 2): 'collapsingplatform_762_instances', (849, 2): 'levelcrusher1_849_instances', (1628, 2): 'levellayer1loop2_1628_instances', (2950, 2): 'gimmickconveyorbeltleft2_2950_instances', (1981, 2): 'layer0loop3_1981_instances', (2335, 2): 'sbloop2_2335_instances', (1986, 2): 'largecolumn2_1986_instances', (1049, 2): 'monitorbomb_580_instances', (1316, 2): 'hazardspikesdown_576_instances', (2094, 2): 'layer0loop6_2094_instances', (1157, 2): 'levelballtunnel1_1157_instances', (2432, 2): 'gimmickchainwallmaskup_2432_instances', (3954, 2): 'customtile16_3954_instances', (3952, 2): 'customtile14_3952_instances', (2334, 2): 'sbloop1_2334_instances', (1613, 2): 'breakableruins_1308_instances', (3244, 2): 'hazardspikesleft_577_instances', (3957, 2): 'customtile19_3957_instances', (2571, 2): 'jcloop4_2571_instances', (789, 2): 'levelcrusher1_789_instances', (3959, 2): 'customtile21_3959_instances', (2928, 2): 'tbpipeloop1_2928_instances', (1849, 2): 'gimmickrollingarchbase_1849_instances', (2003, 2): 'bossgate_2003_instances', (902, 2): 'monitorcrystals_341_instances', (575, 2): 'hazardspikesup_575_instances', (1870, 2): 'layer1loop3_1870_instances', (825, 2): 'levellayer1loop03_825_instances', (580, 2): 'monitorbomb_580_instances', (1179, 2): 'switchdoor_752_instances', (1358, 2): 'levellayer1loop01_1358_instances', (2981, 2): 'hazardspikesright_578_instances', (775, 2): 'hazardspikesright_578_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'mastergroupsa_401_instances', (1046, 2): 'monitormetalshield_346_instances', (365, 2): 'levellayer115_365_instances', (2418, 2): 'bosscrystalspire_2418_instances', (457, 2): 'redspringup_457_instances', (2772, 2): 'levellift_2772_instances', (3371, 2): 'objectteleblockmask_3371_instances', (990, 2): 'monitorrings_424_instances', (2864, 2): 'levelfireplatform2_2864_instances', (3677, 2): 'corkscrewdoor_3677_instances', (1948, 2): 'gimmickverticalhalfpipe6_1948_instances', (1533, 2): 'gimmickmovingpillar3_1533_instances', (760, 2): 'breakableaquabrick_760_instances', (2399, 2): 'sbloop7_2399_instances', (3956, 2): 'customtile18_3956_instances', (1625, 2): 'levellayer02_1362_instances', (3940, 2): 'customtile2_3940_instances', (3953, 2): 'customtile15_3953_instances', (3949, 2): 'customtile11_3949_instances', (3781, 2): 'fdlooplayer02_3781_instances', (3787, 2): 'fdlooplayer04_3787_instances', (3786, 2): 'fdlooplayer14_3786_instances', (1537, 2): 'levelminetrackswitch_1537_instances', (3316, 2): 'bossdoor_3316_instances', (2975, 2): 'tbpipeloop11_2975_instances', (1007, 2): 'monitorinvincibility_425_instances', (2572, 2): 'jcloop2_2572_instances', (4053, 2): 'collapsingsegment1_4053_instances', (1611, 2): 'levellayer117_1611_instances', (2626, 2): 'levelicebarrier_2581_instances', (341, 2): 'monitorcrystals_341_instances', (3939, 2): 'customtile1_3939_instances', (346, 2): 'monitormetalshield_346_instances', (2323, 2): 'gimmickcannonbase_2323_instances', (454, 2): 'yellowspringdown_454_instances', (3613, 2): 'pressuredoor3_3613_instances', (3961, 2): 'customtile23_3961_instances', (2948, 2): 'tbpipeloop9_2948_instances', (3372, 2): 'gimmicksnowspiremask_3372_instances', (1002, 2): 'hazardspikesup_575_instances', (577, 2): 'hazardspikesleft_577_instances', (1356, 2): 'levellayer101_1356_instances', (1110, 2): 'levellayer115_365_instances', (1709, 2): 'lightstonedoor1_1709_instances', (424, 2): 'monitorrings_424_instances', (3942, 2): 'customtile4_3942_instances', (1310, 2): 'digspothole_1310_instances', (2416, 2): 'gimmickchainwallup_2416_instances', (4055, 2): 'collapsingsegment2_4055_instances', (2873, 2): 'hazardfloortrap_2873_instances', (1853, 2): 'gimmicklanternbridge3_1853_instances', (3231, 2): 'hazardspikesdown_576_instances', (1858, 2): 'gimmicklanternbridge8_1858_instances', (1945, 2): 'gimmickverticalhalfpipe1_1945_instances', (1531, 2): 'gimmickmovingpillar1_1531_instances', (3082, 2): 'pllayer11_3082_instances', (1029, 2): 'playeractionvaluesb_405_instances', (2141, 2): 'breakablefloor1_1884_instances', (2570, 2): 'jcloop1_2570_instances'}
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (SavedIterator it(extra_enemyseeker_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(11);
        }
    }
    or_final_or_event_1604_46_1_end: ;
}
void Frames::event_func_11350()
{
    // event 1614_46
    {
        if (!(group_main_engine_1)) goto event_1614_46_end;
        enemypushup_2781_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(enemypushup_2781_instances, enemylimiter_367_instances)) goto event_1614_46_end;
        for (ObjectIterator it(enemylimiter_367_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(enemypushup_2781_instances))->set_direction((((Active*)get_instance(enemypushup_2781_instances))->get_direction()+1)%MathHelper()%2);
    }
    event_1614_46_end: ;
}
void Frames::event_func_11351()
{
    // event 1615_46
    {
        if (!(group_main_engine_1)) goto event_1615_46_end;
        {
            {
                foreach_instance_pushup = ((Active*)get_instance(enemypushup_2781_instances));
                foreach_pushup_44();
            }
        }
    }
    event_1615_46_end: ;
}
void Frames::event_func_11352()
{
    // event 1616_46
    {
        if (!(group_main_engine_1)) goto event_1616_46_end;
        if (!(((Active*)get_instance(enemypushup_2781_instances))->alterables->flags.is_off(6))) goto event_1616_46_end;
        if (((Active*)get_instance(enemypushup_2781_instances))->is_near_border(-80)) goto event_1616_46_end;
        if (((Active*)get_instance(enemypushup_2781_instances))->test_animation(5)) goto event_1616_46_end;
        ((Active*)get_instance(enemypushup_2781_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(enemypushup_2781_instances))->alterables->flags.disable(2);
    }
    event_1616_46_end: ;
}
void Frames::event_func_11353()
{
    // event 1617_46
    {
        if (!(group_main_engine_1)) goto event_1617_46_end;
        if (!(((Active*)get_instance(enemypushup_2781_instances))->alterables->flags.is_off(6))) goto event_1617_46_end;
        if (!((((Active*)get_instance(enemypushup_2781_instances))->alterables->values.get(3)) > (80))) goto event_1617_46_end;
        ((Active*)get_instance(enemypushup_2781_instances))->set_direction((((Active*)get_instance(enemypushup_2781_instances))->get_direction()+1)%MathHelper()%2);
        ((Active*)get_instance(enemypushup_2781_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(enemypushup_2781_instances))->force_animation(5);
        ((Active*)get_instance(enemypushup_2781_instances))->force_animation(0);
        ((Active*)get_instance(enemypushup_2781_instances))->alterables->flags.disable(1);
    }
    event_1617_46_end: ;
}
void Frames::event_func_11354()
{
    // event 1618_46
    {
        if (!(group_main_engine_1)) goto event_1618_46_end;
        if (!(((Active*)get_instance(enemypushup_2781_instances))->alterables->flags.is_off(6))) goto event_1618_46_end;
        if (!((((Active*)get_instance(enemypushup_2781_instances))->alterables->values.get(3)) == (20))) goto event_1618_46_end;
        if (!(((Active*)get_instance(enemypushup_2781_instances))->alterables->flags.is_off(1))) goto event_1618_46_end;
        ((Active*)get_instance(enemypushup_2781_instances))->force_animation(5);
        ((Active*)get_instance(enemypushup_2781_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(enemypushup_2781_instances))->alterables->values.add(3, 1);
    }
    event_1618_46_end: ;
}
void Frames::event_func_11355()
{
    // event 1619_46
    {
        if (!(group_main_engine_1)) goto event_1619_46_end;
        if (!(((Active*)get_instance(enemypushup_2781_instances))->animation_finished == 5)) goto event_1619_46_end;
        ((Active*)get_instance(enemypushup_2781_instances))->force_animation(0);
        ((Active*)get_instance(enemypushup_2781_instances))->force_frame(7);
        ((Active*)get_instance(enemypushup_2781_instances))->restore_frame();
    }
    event_1619_46_end: ;
}
void Frames::event_func_11356()
{
    // event 1620_46
    {
        if (!(group_main_engine_1)) goto event_1620_46_end;
        if (!(((Active*)get_instance(enemypushup_2781_instances))->test_animation(5))) goto event_1620_46_end;
        if (!((((Active*)get_instance(enemypushup_2781_instances))->get_frame()) == (0))) goto event_1620_46_end;
        if (!(((Active*)get_instance(enemypushup_2781_instances))->alterables->flags.is_off(2))) goto event_1620_46_end;
        if (!(((Active*)get_instance(enemypushup_2781_instances))->test_directions(1))) goto event_1620_46_end;
        enemypushup_2781_instances.clear_selection();
        FrameObject * single_instance_1620_46_0; single_instance_1620_46_0 = pick_random(enemypushup_2781_instances);
        if (single_instance_1620_46_0 == NULL) goto event_1620_46_end;
        ((Active*)((Active*)single_instance_1620_46_0))->alterables->flags.enable(2);
        media.play_id(SOUND_COMMON_BLASTER6_439, -1, 1);
        FrameObject * single_instance_1620_46_1; single_instance_1620_46_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemypushuplaser_2695(((Active*)single_instance_1620_46_0)->get_action_x() - ((Active*)single_instance_1620_46_0)->layer->off_x + 0, ((Active*)single_instance_1620_46_0)->get_action_y() - ((Active*)single_instance_1620_46_0)->layer->off_y + 20), ((Active*)single_instance_1620_46_0)->layer);
            if (single_instance_1620_46_1 == NULL)
                single_instance_1620_46_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1620_46_1))->set_direction(24);
    }
    event_1620_46_end: ;
}
void Frames::event_func_11357()
{
    // event 1621_46
    {
        if (!(group_main_engine_1)) goto event_1621_46_end;
        if (!(((Active*)get_instance(enemypushup_2781_instances))->test_animation(5))) goto event_1621_46_end;
        if (!((((Active*)get_instance(enemypushup_2781_instances))->get_frame()) == (0))) goto event_1621_46_end;
        if (!(((Active*)get_instance(enemypushup_2781_instances))->alterables->flags.is_off(2))) goto event_1621_46_end;
        if (((Active*)get_instance(enemypushup_2781_instances))->test_directions(1)) goto event_1621_46_end;
        enemypushup_2781_instances.clear_selection();
        FrameObject * single_instance_1621_46_0; single_instance_1621_46_0 = pick_random(enemypushup_2781_instances);
        if (single_instance_1621_46_0 == NULL) goto event_1621_46_end;
        ((Active*)((Active*)single_instance_1621_46_0))->alterables->flags.enable(2);
        FrameObject * single_instance_1621_46_1; single_instance_1621_46_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemypushuplaser_2695(((Active*)single_instance_1621_46_0)->get_action_x() - ((Active*)single_instance_1621_46_0)->layer->off_x + 0, ((Active*)single_instance_1621_46_0)->get_action_y() - ((Active*)single_instance_1621_46_0)->layer->off_y + -16), ((Active*)single_instance_1621_46_0)->layer);
            if (single_instance_1621_46_1 == NULL)
                single_instance_1621_46_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1621_46_1))->set_direction(8);
        media.play_id(SOUND_COMMON_BLASTER6_439, -1, 1);
    }
    event_1621_46_end: ;
}
void Frames::event_func_11358()
{
    // event 1622_46
    {
        if (!(group_main_engine_1)) goto event_1622_46_end;
        if (!(((Active*)get_instance(enemypushup_2781_instances))->alterables->flags.is_on(2))) goto event_1622_46_end;
        if (!(((Active*)get_instance(enemypushup_2781_instances))->test_animation(5))) goto event_1622_46_end;
        if (!((((Active*)get_instance(enemypushup_2781_instances))->get_frame()) > (0))) goto event_1622_46_end;
        ((Active*)get_instance(enemypushup_2781_instances))->alterables->flags.disable(2);
    }
    event_1622_46_end: ;
}
void Frames::event_func_11359()
{
    // event 1625_46
    {
        if (!(group_main_engine_1)) goto event_1625_46_end;
        if (!((((Active*)get_instance(enemypushup_2781_instances))->alterables->values.get(2)) == (0))) goto event_1625_46_end;
        {
            ((Active*)get_instance(enemypushup_2781_instances))->set_shader(Render::NONE);
        }
    }
    event_1625_46_end: ;
}
void Frames::event_func_11360()
{
    // event 1626_46
    {
        if (!(group_main_engine_1)) goto event_1626_46_end;
        if (!((((Active*)get_instance(enemypushup_2781_instances))->alterables->values.get(2)) > (0))) goto event_1626_46_end;
        {
            ((Active*)get_instance(enemypushup_2781_instances))->set_shader(Render::INVERT);
        }
    }
    event_1626_46_end: ;
}
void Frames::event_func_11361()
{
    // event 1627_46
    {
        if (!(group_main_engine_1)) goto event_1627_46_end;
        if (!((((Active*)get_instance(enemypushup_2781_instances))->alterables->values.get(0)) <= (0))) goto event_1627_46_end;
        if (!(((Active*)get_instance(enemypushup_2781_instances))->alterables->flags.is_off(6))) goto event_1627_46_end;
        ((Active*)get_instance(enemypushup_2781_instances))->alterables->flags.enable(6);
        ((Active*)get_instance(enemypushup_2781_instances))->force_animation(0);
        ((Active*)get_instance(enemypushup_2781_instances))->set_visible(false);
        {
            loop_p_debris_running = true;
            int times = int(6);
            loop_p_debris_index = 0;
            while (loop_p_debris_index < times) {
                loop_p_debris_46();
                if (!loop_p_debris_running) break;
                loop_p_debris_index++;
            }
        }
        // {}
        // {}
    }
    event_1627_46_end: ;
}
void Frames::event_func_11362()
{
    // event 1662_46
    bool or_result_1662_46 = false;
    bool or_temp_result_1662_46_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1662_46_0_end;
        enemylavasquiddebris_2802_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2802_instances.has_selection()) goto or_event_1662_46_0_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemylavasquiddebris_2802_instances, qualifier_7)) goto or_event_1662_46_0_end;
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2802_instances.has_selection()) goto or_event_1662_46_0_end;
        or_result_1662_46 = true;
        or_temp_result_1662_46_0 = true;
    }
    or_event_1662_46_0_end: ;
    enemylavasquiddebris_2802_instances.clear_saved_selection();
    qualifier_7.clear_saved_selection();
    if (or_temp_result_1662_46_0) {
        enemylavasquiddebris_2802_instances.save_selection();
        qualifier_7.save_selection();
    }
    // event 1662_46
    bool or_temp_result_1662_46_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1662_46_1_end;
        enemylavasquiddebris_2802_instances.clear_selection();
        for (ObjectIterator it(enemylavasquiddebris_2802_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemylavasquiddebris_2802_instances.has_selection()) goto or_event_1662_46_1_end;
        or_result_1662_46 = true;
        or_temp_result_1662_46_1 = true;
        or_event_1662_46_1_end: ;
        if (or_temp_result_1662_46_1) {
            enemylavasquiddebris_2802_instances.save_selection();
        }
        if (!or_result_1662_46) goto or_final_or_event_1662_46_1_end;
        enemylavasquiddebris_2802_instances.empty_selection();
        qualifier_7.empty_selection();
        if (or_temp_result_1662_46_0) {
            qualifier_7.restore_selection();
        }
        if (or_temp_result_1662_46_0 || or_temp_result_1662_46_1) {
            enemylavasquiddebris_2802_instances.restore_selection();
        }
        FrameObject * single_instance_1662_46_0; single_instance_1662_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemylavasquiddebris_2802_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1662_46_0 == NULL)
                    single_instance_1662_46_0 = new_obj;
            }
        }
        if (single_instance_1662_46_0 == NULL) {
            single_instance_1662_46_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1662_46_0->destroy();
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
                loop_spawndebris_46();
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
    or_final_or_event_1662_46_1_end: ;
}
void Frames::event_func_11363()
{
    // event 1670_46
    {
        if (!(group_main_engine_1)) goto event_1670_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (width-50))) goto event_1670_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(1)) > (0))) goto event_1670_46_end;
        if (not_always_1670_46 > loop_count) {
            not_always_1670_46 = loop_count + 2;
            goto event_1670_46_end;
        }
        not_always_1670_46 = loop_count + 2;
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        media.stop_channel(29-1);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(1);
    }
    event_1670_46_end: ;
}
void Frames::event_func_11364()
{
    // event 1677_46
    {
        if (!(group_main_engine_1)) goto event_1677_46_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1677_46_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (4))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1677_46_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1) goto event_1677_46_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_75+global_strings->get(4)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(4)+str_0_1_123);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_124+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1677_46_end: ;
}
void Frames::event_func_11365()
{
    // event 1716_46
    {
        if (!(group_main_engine_1)) goto event_1716_46_end;
        ((Active*)get_instance(tbwalllightanim_2728_instances))->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%12);
        metaldoorback_2729_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2729_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
        metaldoorfront_2795_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2795_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->flags.disable(1);
        }
    }
    event_1716_46_end: ;
}
void Frames::event_func_11366()
{
    // event 1735_46
    {
        if (!(group_main_engine_1)) goto event_1735_46_end;
        npcsyntaxeye_2734_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (49))) { it.deselect(); continue; }
        }
        if (!npcsyntaxeye_2734_instances.has_selection()) goto event_1735_46_end;
        hazardfloortrap_2873_instances.clear_selection();
        if (!((objects_in_zone(hazardfloortrap_2873_instances, 2407, 2276, 2913, 2603)) > (0))) goto event_1735_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (3000))) goto event_1735_46_end;
        if (!((global_values->get(23)) == (1))) goto event_1735_46_end;
        if (once_condition_1735_46) goto event_1735_46_end;
        once_condition_1735_46 = true;
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
        }
        media.play(str_data_voices_eng_sx_sx_door_ogg_198, 20-1);
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1735_46_end: ;
}
void Frames::event_func_11367()
{
    // event 1736_46
    {
        if (!(group_main_engine_1)) goto event_1736_46_end;
        hazardfloortrap_2873_instances.clear_selection();
        if (!((objects_in_zone(hazardfloortrap_2873_instances, 2407, 2276, 2913, 2603)) == (0))) goto event_1736_46_end;
        npcsyntaxeye_2734_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2734_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxeye_2734_instances.has_selection()) goto event_1736_46_end;
        if (!((global_values->get(23)) == (1))) goto event_1736_46_end;
        if (once_condition_1736_46) goto event_1736_46_end;
        once_condition_1736_46 = true;
        media.play(str_data_voices_eng_sx_sx_kidding_ogg_199, 20-1);
    }
    event_1736_46_end: ;
}
void Frames::event_func_11368()
{
    // event 1741_46
    {
        if (!(group_main_engine_1)) goto event_1741_46_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3678, 1713, 4680, 2271)) > (0))) goto event_1741_46_end;
        if (not_always_1741_46 > loop_count) {
            not_always_1741_46 = loop_count + 2;
            goto event_1741_46_end;
        }
        not_always_1741_46 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, 2136);
    }
    event_1741_46_end: ;
}
void Frames::event_func_11369()
{
    // event 1742_46
    {
        if (!(group_main_engine_1)) goto event_1742_46_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3678, 1713, 4680, 2271)) == (0))) goto event_1742_46_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(5)) < (2300))) goto event_1742_46_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1742_46_end: ;
}
void Frames::event_func_11370()
{
    // event 1743_46
    {
        if (!(group_main_engine_1)) goto event_1743_46_end;
        if (!((global_values->get(4)) < (2))) goto event_1743_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (3048))) goto event_1743_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (3248))) goto event_1743_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (3200))) goto event_1743_46_end;
        global_values->set(4, 2);
        global_values->set(5, 3333);
        global_values->set(6, 3440);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_1743_46_end: ;
}
void Frames::event_func_11371()
{
    // event 1745_46
    {
        if (!(group_main_engine_1)) goto event_1745_46_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto event_1745_46_end;
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1745_46_end: ;
}
void Frames::event_func_11372()
{
    // event 1746_46
    {
        if (!(group_main_engine_1)) goto event_1746_46_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto event_1746_46_end;
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(5))%MathHelper()%360);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(9));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(10)+cos_deg(((Active*)*it)->alterables->values.get(3)*2)*((Active*)*it)->alterables->values.get(16));
        }
        {
            FrameObject * parent = ((Active*)get_single(bossrobosquid_2877_instances));
            if (parent == NULL) goto pos_end_1746_46_0;
            ((Active*)get_instance(bossrobosquidglass_2876_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1746_46_0: ;
        }
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(9, ((Active*)*it)->alterables->values.get(11));
            ((Active*)*it)->alterables->values.add(10, ((Active*)*it)->alterables->values.get(12));
        }
        ((Active*)get_instance(bossrobosquidglass_2876_instances))->alterables->values.set(1, ((Active*)get_single(bossrobosquid_2877_instances, default_active_instance))->alterables->values.get(14));
    }
    event_1746_46_end: ;
}
void Frames::event_func_11373()
{
    // event 1747_46
    {
        if (!(group_main_engine_1)) goto event_1747_46_end;
        ((Active*)get_instance(bossrobosquidglass_2876_instances))->set_direction(0);
        ((Active*)get_instance(bossrobosquidglass_2876_instances))->alterables->values.set(2, ((Active*)get_instance(bossrobosquid_2877_instances, default_active_instance))->alterables->values.get(17));
        bossrobosquidleftarm_2874_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidleftarm_2874_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(17));
        }
        bossrobosquidrightarm_2875_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidrightarm_2875_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(17));
        }
    }
    event_1747_46_end: ;
}
void Frames::event_func_11374()
{
    // event 1748_46
    {
        if (!(group_main_engine_1)) goto event_1748_46_end;
        if (!((((Active*)get_instance(bossrobosquidglass_2876_instances))->alterables->values.get(2)) == (1))) goto event_1748_46_end;
        if (!(((Active*)get_instance(bossrobosquidglass_2876_instances))->flags & VISIBLE)) goto event_1748_46_end;
        ((Active*)get_instance(bossrobosquidglass_2876_instances))->set_visible(false);
    }
    event_1748_46_end: ;
}
void Frames::event_func_11375()
{
    // event 1749_46
    {
        if (!(group_main_engine_1)) goto event_1749_46_end;
        bossrobosquidleftarm_2874_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidleftarm_2874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquidleftarm_2874_instances.has_selection()) goto event_1749_46_end;
        for (ObjectIterator it(bossrobosquidleftarm_2874_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*(20-((Active*)*it)->alterables->values.get(0))-10);
            ((Active*)*it)->set_y(((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(8))*((Active*)*it)->alterables->values.get(0)*(20-((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.set(23, (((Active*)*it)->get_x()-((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->alterables->values.set(24, (((Active*)*it)->get_y()-((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->get_y())*0.1-5);
        }
    }
    event_1749_46_end: ;
}
void Frames::event_func_11376()
{
    // event 1750_46
    {
        if (!(group_main_engine_1)) goto event_1750_46_end;
        bossrobosquidleftarm_2874_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidleftarm_2874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossrobosquidleftarm_2874_instances.has_selection()) goto event_1750_46_end;
        for (ObjectIterator it(bossrobosquidleftarm_2874_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.2);
        }
    }
    event_1750_46_end: ;
}
void Frames::event_func_11377()
{
    // event 1752_46
    {
        if (!(group_main_engine_1)) goto event_1752_46_end;
        bossrobosquidleftarm_2874_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidleftarm_2874_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!bossrobosquidleftarm_2874_instances.has_selection()) goto event_1752_46_end;
        for (ObjectIterator it(bossrobosquidleftarm_2874_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1752_46_end: ;
}
void Frames::event_func_11378()
{
    // event 1753_46
    {
        if (!(group_main_engine_1)) goto event_1753_46_end;
        bossrobosquidrightarm_2875_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidrightarm_2875_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquidrightarm_2875_instances.has_selection()) goto event_1753_46_end;
        for (ObjectIterator it(bossrobosquidrightarm_2875_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(0)*(20-((Active*)*it)->alterables->values.get(0))+10);
            ((Active*)*it)->set_y(((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(6))*((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(4)+((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(0)*(20-((Active*)*it)->alterables->values.get(0)));
            ((Active*)*it)->alterables->values.set(23, (((Active*)*it)->get_x()-((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->get_x())*0.1);
            ((Active*)*it)->alterables->values.set(24, (((Active*)*it)->get_y()-((Active*)get_instance(bossrobosquid_2877_instances, it.current_index, default_active_instance))->get_y())*0.1-5);
        }
    }
    event_1753_46_end: ;
}
void Frames::event_func_11379()
{
    // event 1754_46
    {
        if (!(group_main_engine_1)) goto event_1754_46_end;
        bossrobosquidrightarm_2875_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidrightarm_2875_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossrobosquidrightarm_2875_instances.has_selection()) goto event_1754_46_end;
        for (ObjectIterator it(bossrobosquidrightarm_2875_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(24));
            ((Active*)*it)->alterables->values.add(24, 0.2);
        }
    }
    event_1754_46_end: ;
}
void Frames::event_func_11380()
{
    // event 1756_46
    {
        if (!(group_main_engine_1)) goto event_1756_46_end;
        bossrobosquidrightarm_2875_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidrightarm_2875_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-50))) { it.deselect(); continue; }
        }
        if (!bossrobosquidrightarm_2875_instances.has_selection()) goto event_1756_46_end;
        for (ObjectIterator it(bossrobosquidrightarm_2875_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1756_46_end: ;
}
void Frames::event_func_11381()
{
    // event 1757_46
    {
        if (!(group_main_engine_1)) goto event_1757_46_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) < (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto event_1757_46_end;
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_min(((Active*)*it)->alterables->values.get(11)+0.1, 0));
        }
    }
    event_1757_46_end: ;
}
void Frames::event_func_11382()
{
    // event 1758_46
    {
        if (!(group_main_engine_1)) goto event_1758_46_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto event_1758_46_end;
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_max(((Active*)*it)->alterables->values.get(11)-0.1, 0));
        }
    }
    event_1758_46_end: ;
}
void Frames::event_func_11383()
{
    // event 1759_46
    bool or_result_1759_46 = false;
    bool or_temp_result_1759_46_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1759_46_0_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bossrobosquidglass_2876_instances, default_active_instance))->alterables->values.get(3)+240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto or_event_1759_46_0_end;
        or_result_1759_46 = true;
        or_temp_result_1759_46_0 = true;
    }
    or_event_1759_46_0_end: ;
    bossrobosquid_2877_instances.clear_saved_selection();
    if (or_temp_result_1759_46_0) {
        bossrobosquid_2877_instances.save_selection();
    }
    // event 1759_46
    bool or_temp_result_1759_46_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1759_46_1_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossrobosquidglass_2876_instances, default_active_instance))->alterables->values.get(3)-240))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto or_event_1759_46_1_end;
        or_result_1759_46 = true;
        or_temp_result_1759_46_1 = true;
        or_event_1759_46_1_end: ;
        if (or_temp_result_1759_46_1) {
            bossrobosquid_2877_instances.save_selection();
        }
        if (!or_result_1759_46) goto or_final_or_event_1759_46_1_end;
        bossrobosquid_2877_instances.empty_selection();
        if (or_temp_result_1759_46_0 || or_temp_result_1759_46_1) {
            bossrobosquid_2877_instances.restore_selection();
        }
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 4);
        }
    }
    or_final_or_event_1759_46_1_end: ;
}
void Frames::event_func_11384()
{
    // event 1760_46
    bool or_result_1760_46 = false;
    bool or_temp_result_1760_46_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1760_46_0_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bossrobosquidglass_2876_instances, default_active_instance))->alterables->values.get(3)+240))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto or_event_1760_46_0_end;
        or_result_1760_46 = true;
        or_temp_result_1760_46_0 = true;
    }
    or_event_1760_46_0_end: ;
    bossrobosquid_2877_instances.clear_saved_selection();
    if (or_temp_result_1760_46_0) {
        bossrobosquid_2877_instances.save_selection();
    }
    // event 1760_46
    bool or_temp_result_1760_46_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1760_46_1_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossrobosquidglass_2876_instances, default_active_instance))->alterables->values.get(3)-240))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto or_event_1760_46_1_end;
        or_result_1760_46 = true;
        or_temp_result_1760_46_1 = true;
        or_event_1760_46_1_end: ;
        if (or_temp_result_1760_46_1) {
            bossrobosquid_2877_instances.save_selection();
        }
        if (!or_result_1760_46) goto or_final_or_event_1760_46_1_end;
        bossrobosquid_2877_instances.empty_selection();
        if (or_temp_result_1760_46_0 || or_temp_result_1760_46_1) {
            bossrobosquid_2877_instances.restore_selection();
        }
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0-((Active*)*it)->alterables->values.get(13));
        }
    }
    or_final_or_event_1760_46_1_end: ;
}
void Frames::event_func_11385()
{
    // event 1761_46
    {
        if (!(group_main_engine_1)) goto event_1761_46_end;
        if (!((global_values->get_int(3)%MathHelper()%100) == (0))) goto event_1761_46_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto event_1761_46_end;
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(20, 2);
        }
    }
    event_1761_46_end: ;
}
void Frames::event_func_11386()
{
    // event 1762_46
    bool or_result_1762_46 = false;
    bool or_temp_result_1762_46_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1762_46_0_end;
        if (!((global_values->get_int(3)%MathHelper()%30) == (0))) goto or_event_1762_46_0_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(20)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto or_event_1762_46_0_end;
        or_result_1762_46 = true;
        or_temp_result_1762_46_0 = true;
    }
    or_event_1762_46_0_end: ;
    bossrobosquid_2877_instances.clear_saved_selection();
    if (or_temp_result_1762_46_0) {
        bossrobosquid_2877_instances.save_selection();
    }
    // event 1762_46
    bool or_temp_result_1762_46_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1762_46_1_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto or_event_1762_46_1_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(20)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (-1))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto or_event_1762_46_1_end;
        or_result_1762_46 = true;
        or_temp_result_1762_46_1 = true;
        or_event_1762_46_1_end: ;
        if (or_temp_result_1762_46_1) {
            bossrobosquid_2877_instances.save_selection();
        }
        if (!or_result_1762_46) goto or_final_or_event_1762_46_1_end;
        bossrobosquid_2877_instances.empty_selection();
        if (or_temp_result_1762_46_0 || or_temp_result_1762_46_1) {
            bossrobosquid_2877_instances.restore_selection();
        }
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, -4);
        }
        bossrobosquidjet_2878_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidjet_2878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(315, 0);
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(1, -10);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1762_46_0; single_instance_1762_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrobosquid_2877_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyhomingbullet_2693(parent->x + 30, parent->y + -10), parent->layer);
                if (single_instance_1762_46_0 == NULL)
                    single_instance_1762_46_0 = new_obj;
            }
        }
        if (single_instance_1762_46_0 == NULL) {
            single_instance_1762_46_0 = add_object(create_enemyhomingbullet_2693(0, 0), 0);
            single_instance_1762_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1762_46_0))->set_direction(28);
        ((Active*)((Active*)single_instance_1762_46_0))->get_movement()->set_speed(50);
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(20, 1);
        }
    }
    or_final_or_event_1762_46_1_end: ;
}
void Frames::event_func_11387()
{
    // event 1763_46
    bool or_result_1763_46 = false;
    bool or_temp_result_1763_46_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1763_46_0_end;
        if (!((global_values->get_int(3)%MathHelper()%30) == (0))) goto or_event_1763_46_0_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(20)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto or_event_1763_46_0_end;
        or_result_1763_46 = true;
        or_temp_result_1763_46_0 = true;
    }
    or_event_1763_46_0_end: ;
    bossrobosquid_2877_instances.clear_saved_selection();
    if (or_temp_result_1763_46_0) {
        bossrobosquid_2877_instances.save_selection();
    }
    // event 1763_46
    bool or_temp_result_1763_46_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1763_46_1_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto or_event_1763_46_1_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(20)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-100)) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto or_event_1763_46_1_end;
        or_result_1763_46 = true;
        or_temp_result_1763_46_1 = true;
        or_event_1763_46_1_end: ;
        if (or_temp_result_1763_46_1) {
            bossrobosquid_2877_instances.save_selection();
        }
        if (!or_result_1763_46) goto or_final_or_event_1763_46_1_end;
        bossrobosquid_2877_instances.empty_selection();
        if (or_temp_result_1763_46_0 || or_temp_result_1763_46_1) {
            bossrobosquid_2877_instances.restore_selection();
        }
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 4);
        }
        bossrobosquidjet_2878_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidjet_2878_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(215, 0);
            ((Active*)*it)->alterables->values.set(0, -30);
            ((Active*)*it)->alterables->values.set(1, -10);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->set_visible(true);
        }
        FrameObject * single_instance_1763_46_0; single_instance_1763_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrobosquid_2877_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyhomingbullet_2693(parent->x + -30, parent->y + -10), parent->layer);
                if (single_instance_1763_46_0 == NULL)
                    single_instance_1763_46_0 = new_obj;
            }
        }
        if (single_instance_1763_46_0 == NULL) {
            single_instance_1763_46_0 = add_object(create_enemyhomingbullet_2693(0, 0), 0);
            single_instance_1763_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1763_46_0))->set_direction(20);
        ((Active*)((Active*)single_instance_1763_46_0))->get_movement()->set_speed(50);
        media.play_id(SOUND_COMMON_BLASTER1_28, -1, 1);
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(20, 1);
        }
    }
    or_final_or_event_1763_46_1_end: ;
}
void Frames::event_func_11388()
{
    // event 1764_46
    {
        if (!(group_main_engine_1)) goto event_1764_46_end;
        ((Active*)get_instance(bossrobosquidjet_2878_instances))->set_x(((Active*)get_instance(bossrobosquid_2877_instances, default_active_instance))->get_x()+((Active*)get_instance(bossrobosquidjet_2878_instances))->alterables->values.get(0));
        ((Active*)get_instance(bossrobosquidjet_2878_instances))->set_y(((Active*)get_instance(bossrobosquid_2877_instances, default_active_instance))->get_y()+((Active*)get_instance(bossrobosquidjet_2878_instances))->alterables->values.get(1));
    }
    event_1764_46_end: ;
}
void Frames::event_func_11389()
{
    // event 1765_46
    {
        if (!(group_main_engine_1)) goto event_1765_46_end;
        if (!(((Active*)get_instance(bossrobosquidjet_2878_instances))->animation_finished == 7)) goto event_1765_46_end;
        ((Active*)get_instance(bossrobosquidjet_2878_instances))->set_visible(false);
    }
    event_1765_46_end: ;
}
void Frames::event_func_11390()
{
    // event 1766_46
    {
        if (!(group_main_engine_1)) goto event_1766_46_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto event_1766_46_end;
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->alterables->values.set(14, 1);
        }
        FrameObject * single_instance_1766_46_0; single_instance_1766_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrobosquid_2877_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectkeycard_2768(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1766_46_0 == NULL)
                    single_instance_1766_46_0 = new_obj;
            }
        }
        if (single_instance_1766_46_0 == NULL) {
            single_instance_1766_46_0 = add_object(create_objectkeycard_2768(0, 0), 0);
            single_instance_1766_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1766_46_0))->alterables->values.set(0, -1);
        ((Active*)((Active*)single_instance_1766_46_0))->alterables->values.set(1, -4);
        media.play_id(SOUND_COMMON_GLASSBREAK_2_134, -1, 1);
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(19, 5);
        }
    }
    event_1766_46_end: ;
}
void Frames::event_func_11391()
{
    // event 1767_46
    {
        if (!(group_main_engine_1)) goto event_1767_46_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(19)) > (0))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto event_1767_46_end;
        FrameObject * single_instance_1767_46_0; single_instance_1767_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrobosquid_2877_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1767_46_0 == NULL)
                    single_instance_1767_46_0 = new_obj;
            }
        }
        if (single_instance_1767_46_0 == NULL) {
            single_instance_1767_46_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1767_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1767_46_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1767_46_0))->force_frame(35+((Active*)get_single(bossrobosquid_2877_instances, default_active_instance))->alterables->values.get(19));
        ((Active*)((Active*)single_instance_1767_46_0))->set_direction(4+((Active*)get_single(bossrobosquid_2877_instances, default_active_instance))->alterables->values.get(19)*2);
        {
            ((Active*)single_instance_1767_46_0)->set_shader(Render::ADDITIVE);
        }
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(19, 1);
        }
    }
    event_1767_46_end: ;
}
void Frames::event_func_11392()
{
    // event 1768_46
    {
        if (!(group_main_engine_1)) goto event_1768_46_end;
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
        }
        if (!objectkeycard_2768_instances.has_selection()) goto event_1768_46_end;
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(1, 0.4);
        }
    }
    event_1768_46_end: ;
}
void Frames::event_func_11393()
{
    // event 1769_46
    {
        if (!(group_main_engine_1)) goto event_1769_46_end;
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectkeycard_2768_instances.has_selection()) goto event_1769_46_end;
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1769_46_end: ;
}
void Frames::event_func_11394()
{
    // event 1770_46
    {
        if (!(group_main_engine_1)) goto event_1770_46_end;
        objectkeycard_2768_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!objectkeycard_2768_instances.has_selection()) goto event_1770_46_end;
        for (ObjectIterator it(objectkeycard_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-2);
        }
    }
    event_1770_46_end: ;
}
void Frames::event_func_11395()
{
    // event 1772_46
    {
        if (!(group_main_engine_1)) goto event_1772_46_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto event_1772_46_end;
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(15, 1);
        }
    }
    event_1772_46_end: ;
}
void Frames::event_func_11396()
{
    // event 1773_46
    {
        if (!(group_main_engine_1)) goto event_1773_46_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(10))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (3))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(3))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto event_1773_46_end;
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(bossrobosquid_2877_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + -30, parent->y + -10), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 30, parent->y + -10), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.5);
        }
    }
    event_1773_46_end: ;
}
void Frames::event_func_11397()
{
    // event 1774_46
    {
        if (!(group_main_engine_1)) goto event_1774_46_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) > (60))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto event_1774_46_end;
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(6);
            ((Active*)*it)->alterables->values.set(0, 30);
            ((Active*)*it)->alterables->values.set(15, 0);
            ((Active*)*it)->alterables->values.set(5, 8);
            ((Active*)*it)->alterables->values.set(16, 2);
            ((Active*)*it)->alterables->values.set(14, 2);
        }
    }
    event_1774_46_end: ;
}
void Frames::event_func_11398()
{
    // event 1775_46
    {
        if (!(group_main_engine_1)) goto event_1775_46_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) >= (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto event_1775_46_end;
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(13)*4);
        }
    }
    event_1775_46_end: ;
}
void Frames::event_func_11399()
{
    // event 1776_46
    {
        if (!(group_main_engine_1)) goto event_1776_46_end;
        if (!((((Active*)get_instance(bossrobosquidglass_2876_instances))->alterables->values.get(1)) >= (1))) goto event_1776_46_end;
        ((Active*)get_instance(bossrobosquidglass_2876_instances))->set_direction(1);
    }
    event_1776_46_end: ;
}
void Frames::event_func_11400()
{
    // event 1777_46
    {
        if (!(group_main_engine_1)) goto event_1777_46_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (2))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto event_1777_46_end;
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1777_46_end: ;
}
void Frames::event_func_11401()
{
    // event 1778_46
    {
        if (!(group_main_engine_1)) goto event_1778_46_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) < (18))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto event_1778_46_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1778_46_end;
        FrameObject * single_instance_1778_46_0; single_instance_1778_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrobosquid_2877_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1778_46_0 == NULL)
                    single_instance_1778_46_0 = new_obj;
            }
        }
        if (single_instance_1778_46_0 == NULL) {
            single_instance_1778_46_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1778_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1778_46_0))->set_x(((Active*)single_instance_1778_46_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1778_46_0))->set_y(((Active*)single_instance_1778_46_0)->get_y()-40+randrange_event(81));
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(15, 1);
        }
        {
            if (loops == NULL) goto dynamic_1778_46_1_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(3+randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1778_46_1_end;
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
        dynamic_1778_46_1_end: ;
        // {}
        // {(2877, 2): 'bossrobosquid_2877_instances'}
    }
    event_1778_46_end: ;
}
void Frames::event_func_11402()
{
    // event 1779_46
    {
        if (!(group_main_engine_1)) goto event_1779_46_end;
        bossrobosquid_2877_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(15)) >= (18))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(17)) != (1))) { it.deselect(); continue; }
        }
        if (!bossrobosquid_2877_instances.has_selection()) goto event_1779_46_end;
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(17, 1);
            ((Active*)*it)->set_visible(false);
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(bossrobosquid_2877_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, 20);
        }
        FrameObject * single_instance_1779_46_0; single_instance_1779_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossrobosquid_2877_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1779_46_0 == NULL)
                    single_instance_1779_46_0 = new_obj;
            }
        }
        if (single_instance_1779_46_0 == NULL) {
            single_instance_1779_46_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1779_46_0->destroy();
        }
    }
    event_1779_46_end: ;
}
void Frames::event_func_11403()
{
    // event 1780_46
    {
        if (!(group_main_engine_1)) goto event_1780_46_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1780_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (((Active*)get_instance(cameralimitbosstop_440_instances, default_active_instance))->get_y()))) goto event_1780_46_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_23();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1) {
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 = true;
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        media.play_id(SOUND_SYNTAX_APPEAR_2_286, -1, 1);
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->force_animation(11);
            ((Active*)*it)->set_visible(true);
        }
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_visible(false);
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_visible(false);
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1780_46_end: ;
}
void Frames::event_func_11404()
{
    // event 1783_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1)) goto event_1783_46_end;
        ((Active*)get_instance(hazardfireup_2351_instances))->move_back();
        hazardlavafall_2845_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall_2845_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1)+((Active*)*it)->alterables->values.get(2)+((global_values->get_int(3)*10)%MathHelper()%128));
        }
    }
    event_1783_46_end: ;
}
void Frames::event_func_11405()
{
    // event 1784_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1)) goto event_1784_46_end;
        hazardlavafall_2845_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(hazardlavafall_2845_instances, player_406_instances)) goto event_1784_46_end;
        for (ObjectIterator it(hazardlavafall_2845_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosslavasplash2_2871_instances))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!hazardlavafall_2845_instances.has_selection()) goto event_1784_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1784_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1784_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1784_46_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, 5);
    }
    event_1784_46_end: ;
}
void Frames::event_func_11406()
{
    // event 1785_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1)) goto event_1785_46_end;
        hazardlavafall_2845_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(hazardlavafall_2845_instances, player_406_instances)) goto event_1785_46_end;
        for (ObjectIterator it(hazardlavafall_2845_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosslavasplash1_2870_instances))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!hazardlavafall_2845_instances.has_selection()) goto event_1785_46_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1785_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1785_46_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1785_46_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(1, -5);
    }
    event_1785_46_end: ;
}
void Frames::event_func_11407()
{
    // event 1786_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1786_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1786_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_visible(false);
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_visible(false);
    }
    event_1786_46_end: ;
}
void Frames::event_func_11408()
{
    // event 1787_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1787_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1787_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_x(((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_y(((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_x(((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->get_action_x()+((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(1)*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_y(((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->get_action_y()-18);
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->get_action_x()+((Active*)*it)->alterables->values.get(0)*28-14);
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->get_action_y());
        }
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->get_action_x()+44*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)+((Active*)*it)->alterables->values.get(0)*28-14);
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->get_action_y());
        }
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(bosssyntaxspider_2868_instances, it.current_index, default_active_instance))->get_action_x()+((Active*)*it)->alterables->values.get(0)*24*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)-12*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)get_single(bosssyntaxspider_2868_instances, it.current_index, default_active_instance))->get_action_y());
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(23, ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->get_action_x());
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(24, ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->get_action_y());
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1787_46_end: ;
}
void Frames::event_func_11409()
{
    // event 1788_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1788_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(11)) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1788_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_1788_46_end: ;
}
void Frames::event_func_11410()
{
    // event 1789_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1789_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1789_46_end;
        FrameObject * single_instance_1789_46_0; single_instance_1789_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxhook_2851(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_1789_46_0 == NULL)
                    single_instance_1789_46_0 = new_obj;
            }
        }
        if (single_instance_1789_46_0 == NULL) {
            single_instance_1789_46_0 = add_object(create_bosssyntaxhook_2851(0, 0), 0);
            single_instance_1789_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1789_46_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1789_46_0))->alterables->values.set(0, -90);
        ((Active*)((Active*)single_instance_1789_46_0))->alterables->values.set(2, 7);
    }
    event_1789_46_end: ;
}
void Frames::event_func_11411()
{
    // event 1790_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1790_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1790_46_end;
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderarm_2866_instances.has_selection()) goto event_1790_46_end;
        FrameObject * single_instance_1790_46_0; single_instance_1790_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxspiderarm_2866_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxhook_2851(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_1790_46_0 == NULL)
                    single_instance_1790_46_0 = new_obj;
            }
        }
        if (single_instance_1790_46_0 == NULL) {
            single_instance_1790_46_0 = add_object(create_bosssyntaxhook_2851(0, 0), 0);
            single_instance_1790_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1790_46_0))->alterables->values.set(2, 0);
    }
    event_1790_46_end: ;
}
void Frames::event_func_11412()
{
    // event 1791_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1791_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1791_46_end;
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderarm_2866_instances.has_selection()) goto event_1791_46_end;
        FrameObject * single_instance_1791_46_0; single_instance_1791_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxspiderarm_2866_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxhook_2851(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_1791_46_0 == NULL)
                    single_instance_1791_46_0 = new_obj;
            }
        }
        if (single_instance_1791_46_0 == NULL) {
            single_instance_1791_46_0 = add_object(create_bosssyntaxhook_2851(0, 0), 0);
            single_instance_1791_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1791_46_0))->alterables->values.set(2, 1);
    }
    event_1791_46_end: ;
}
void Frames::event_func_11413()
{
    // event 1792_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1792_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1792_46_end;
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegback_2863_instances.has_selection()) goto event_1792_46_end;
        FrameObject * single_instance_1792_46_0; single_instance_1792_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxspiderlegback_2863_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxhook_2851(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_1792_46_0 == NULL)
                    single_instance_1792_46_0 = new_obj;
            }
        }
        if (single_instance_1792_46_0 == NULL) {
            single_instance_1792_46_0 = add_object(create_bosssyntaxhook_2851(0, 0), 0);
            single_instance_1792_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1792_46_0))->move_back();
        ((Active*)((Active*)single_instance_1792_46_0))->alterables->values.set(2, 3);
    }
    event_1792_46_end: ;
}
void Frames::event_func_11414()
{
    // event 1793_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1793_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1793_46_end;
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegback_2863_instances.has_selection()) goto event_1793_46_end;
        FrameObject * single_instance_1793_46_0; single_instance_1793_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxspiderlegback_2863_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxhook_2851(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_1793_46_0 == NULL)
                    single_instance_1793_46_0 = new_obj;
            }
        }
        if (single_instance_1793_46_0 == NULL) {
            single_instance_1793_46_0 = add_object(create_bosssyntaxhook_2851(0, 0), 0);
            single_instance_1793_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1793_46_0))->move_back();
        ((Active*)((Active*)single_instance_1793_46_0))->alterables->values.set(2, 4);
    }
    event_1793_46_end: ;
}
void Frames::event_func_11415()
{
    // event 1794_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1794_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1794_46_end;
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegfront_2869_instances.has_selection()) goto event_1794_46_end;
        FrameObject * single_instance_1794_46_0; single_instance_1794_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxspiderlegfront_2869_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxhook_2851(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_1794_46_0 == NULL)
                    single_instance_1794_46_0 = new_obj;
            }
        }
        if (single_instance_1794_46_0 == NULL) {
            single_instance_1794_46_0 = add_object(create_bosssyntaxhook_2851(0, 0), 0);
            single_instance_1794_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1794_46_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1794_46_0))->alterables->values.set(0, -90);
        ((Active*)((Active*)single_instance_1794_46_0))->alterables->values.set(2, 5);
    }
    event_1794_46_end: ;
}
void Frames::event_func_11416()
{
    // event 1795_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1795_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1795_46_end;
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegfront_2869_instances.has_selection()) goto event_1795_46_end;
        FrameObject * single_instance_1795_46_0; single_instance_1795_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssyntaxspiderlegfront_2869_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxhook_2851(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_1795_46_0 == NULL)
                    single_instance_1795_46_0 = new_obj;
            }
        }
        if (single_instance_1795_46_0 == NULL) {
            single_instance_1795_46_0 = add_object(create_bosssyntaxhook_2851(0, 0), 0);
            single_instance_1795_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1795_46_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1795_46_0))->alterables->values.set(0, -90);
        ((Active*)((Active*)single_instance_1795_46_0))->alterables->values.set(2, 6);
    }
    event_1795_46_end: ;
}
void Frames::event_func_11417()
{
    // event 1796_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1796_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1796_46_end;
        FrameObject * single_instance_1796_46_0; single_instance_1796_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bosssyntaxspiderbody_2865_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosssyntaxhook_2851(parent->x + 0, parent->y + -40), parent->layer);
                if (single_instance_1796_46_0 == NULL)
                    single_instance_1796_46_0 = new_obj;
            }
        }
        if (single_instance_1796_46_0 == NULL) {
            single_instance_1796_46_0 = add_object(create_bosssyntaxhook_2851(0, 0), 0);
            single_instance_1796_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1796_46_0))->set_direction(16);
        ((Active*)((Active*)single_instance_1796_46_0))->alterables->values.set(0, -90);
        ((Active*)((Active*)single_instance_1796_46_0))->move_back();
        ((Active*)((Active*)single_instance_1796_46_0))->alterables->values.set(2, 2);
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_1796_46_end: ;
}
void Frames::event_func_11418()
{
    // event 1797_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1797_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1797_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        spread_value(bosssyntaxhook_2851_instances, 1, 0);
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-72);
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
    }
    event_1797_46_end: ;
}
void Frames::event_func_11419()
{
    // event 1798_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1798_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (3))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1798_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(13, 1);
        }
    }
    event_1798_46_end: ;
}
void Frames::event_func_11420()
{
    // event 1799_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1799_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1799_46_end;
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-1, 0));
        }
    }
    event_1799_46_end: ;
}
void Frames::event_func_11421()
{
    // event 1800_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1800_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1800_46_end;
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
        }
    }
    event_1800_46_end: ;
}
void Frames::event_func_11422()
{
    // event 1801_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1801_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1801_46_end;
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 10);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+8);
        }
    }
    event_1801_46_end: ;
}
void Frames::event_func_11423()
{
    // event 1802_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1802_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1802_46_end;
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
        media.play_id(SOUND_COMMON_NULLHIT_2_30, -1, 1);
    }
    event_1802_46_end: ;
}
void Frames::event_func_11424()
{
    // event 1803_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1803_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1803_46_end;
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1803_46_end: ;
}
void Frames::event_func_11425()
{
    // event 1804_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1804_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (2))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1804_46_end;
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 5);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-10);
        }
    }
    event_1804_46_end: ;
}
void Frames::event_func_11426()
{
    // event 1805_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1805_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (2))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_directions(1)) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1805_46_end;
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(0, 5);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-10);
        }
    }
    event_1805_46_end: ;
}
void Frames::event_func_11427()
{
    // event 1806_46
    bool or_result_1806_46 = false;
    bool or_temp_result_1806_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto or_event_1806_46_0_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-60))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto or_event_1806_46_0_end;
        or_result_1806_46 = true;
        or_temp_result_1806_46_0 = true;
    }
    or_event_1806_46_0_end: ;
    bosssyntaxhook_2851_instances.clear_saved_selection();
    if (or_temp_result_1806_46_0) {
        bosssyntaxhook_2851_instances.save_selection();
    }
    // event 1806_46
    bool or_temp_result_1806_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto or_event_1806_46_1_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (60))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto or_event_1806_46_1_end;
        or_result_1806_46 = true;
        or_temp_result_1806_46_1 = true;
        or_event_1806_46_1_end: ;
        if (or_temp_result_1806_46_1) {
            bosssyntaxhook_2851_instances.save_selection();
        }
        if (!or_result_1806_46) goto or_final_or_event_1806_46_1_end;
        bosssyntaxhook_2851_instances.empty_selection();
        if (or_temp_result_1806_46_0 || or_temp_result_1806_46_1) {
            bosssyntaxhook_2851_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    or_final_or_event_1806_46_1_end: ;
}
void Frames::event_func_11428()
{
    // event 1807_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1807_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1807_46_end;
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderarm_2866_instances.has_selection()) goto event_1807_46_end;
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssyntaxhook_2851_instances, it.current_index));
            if (parent == NULL) goto pos_end_1807_46_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1807_46_0: ;
        }
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1807_46_end: ;
}
void Frames::event_func_11429()
{
    // event 1808_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1808_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1808_46_end;
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderarm_2866_instances.has_selection()) goto event_1808_46_end;
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspider_2868_instances, it.current_index, default_active_instance))->get_action_x()+((Active*)*it)->alterables->values.get(0)*24*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)-12*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspider_2868_instances, it.current_index, default_active_instance))->get_action_y());
        }
    }
    event_1808_46_end: ;
}
void Frames::event_func_11430()
{
    // event 1809_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1809_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1809_46_end;
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderarm_2866_instances.has_selection()) goto event_1809_46_end;
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssyntaxhook_2851_instances, it.current_index));
            if (parent == NULL) goto pos_end_1809_46_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1809_46_0: ;
        }
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1809_46_end: ;
}
void Frames::event_func_11431()
{
    // event 1810_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1810_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1810_46_end;
        bosssyntaxspiderarm_2866_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderarm_2866_instances.has_selection()) goto event_1810_46_end;
        for (ObjectIterator it(bosssyntaxspiderarm_2866_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspider_2868_instances, it.current_index, default_active_instance))->get_action_x()+((Active*)*it)->alterables->values.get(0)*24*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)-12*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2));
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspider_2868_instances, it.current_index, default_active_instance))->get_action_y());
        }
    }
    event_1810_46_end: ;
}
void Frames::event_func_11432()
{
    // event 1811_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1811_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1811_46_end;
        {
            FrameObject * parent = ((Active*)get_single(bosssyntaxhook_2851_instances));
            if (parent == NULL) goto pos_end_1811_46_0;
            ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1811_46_0: ;
        }
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_visible(true);
    }
    event_1811_46_end: ;
}
void Frames::event_func_11433()
{
    // event 1812_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1812_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1812_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_x(((Active*)get_instance(bosssyntaxspider_2868_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->set_y(((Active*)get_instance(bosssyntaxspider_2868_instances, default_active_instance))->get_y());
    }
    event_1812_46_end: ;
}
void Frames::event_func_11434()
{
    // event 1813_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1813_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1813_46_end;
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegback_2863_instances.has_selection()) goto event_1813_46_end;
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssyntaxhook_2851_instances, it.current_index));
            if (parent == NULL) goto pos_end_1813_46_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1813_46_0: ;
        }
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1813_46_end: ;
}
void Frames::event_func_11435()
{
    // event 1814_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1814_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1814_46_end;
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegback_2863_instances.has_selection()) goto event_1814_46_end;
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(23)+44*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)+((Active*)*it)->alterables->values.get(0)*28-14);
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(24));
        }
    }
    event_1814_46_end: ;
}
void Frames::event_func_11436()
{
    // event 1815_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1815_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1815_46_end;
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegback_2863_instances.has_selection()) goto event_1815_46_end;
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssyntaxhook_2851_instances, it.current_index));
            if (parent == NULL) goto pos_end_1815_46_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1815_46_0: ;
        }
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1815_46_end: ;
}
void Frames::event_func_11437()
{
    // event 1816_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1816_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1816_46_end;
        bosssyntaxspiderlegback_2863_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegback_2863_instances.has_selection()) goto event_1816_46_end;
        for (ObjectIterator it(bosssyntaxspiderlegback_2863_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(23)+44*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2)+((Active*)*it)->alterables->values.get(0)*28-14);
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(24));
        }
    }
    event_1816_46_end: ;
}
void Frames::event_func_11438()
{
    // event 1817_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1817_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1817_46_end;
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegfront_2869_instances.has_selection()) goto event_1817_46_end;
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssyntaxhook_2851_instances, it.current_index));
            if (parent == NULL) goto pos_end_1817_46_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1817_46_0: ;
        }
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1817_46_end: ;
}
void Frames::event_func_11439()
{
    // event 1818_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1818_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1818_46_end;
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegfront_2869_instances.has_selection()) goto event_1818_46_end;
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(23)+((Active*)*it)->alterables->values.get(0)*28-14);
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(24));
        }
    }
    event_1818_46_end: ;
}
void Frames::event_func_11440()
{
    // event 1819_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1819_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1819_46_end;
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegfront_2869_instances.has_selection()) goto event_1819_46_end;
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(bosssyntaxhook_2851_instances, it.current_index));
            if (parent == NULL) goto pos_end_1819_46_0;
            ((Active*)*it)->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1819_46_0: ;
        }
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1819_46_end: ;
}
void Frames::event_func_11441()
{
    // event 1820_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1820_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1820_46_end;
        bosssyntaxspiderlegfront_2869_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderlegfront_2869_instances.has_selection()) goto event_1820_46_end;
        for (ObjectIterator it(bosssyntaxspiderlegfront_2869_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(23)+((Active*)*it)->alterables->values.get(0)*28-14);
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(24));
        }
    }
    event_1820_46_end: ;
}
void Frames::event_func_11442()
{
    // event 1821_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1821_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1821_46_end;
        {
            FrameObject * parent = ((Active*)get_single(bosssyntaxhook_2851_instances));
            if (parent == NULL) goto pos_end_1821_46_0;
            ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_1821_46_0: ;
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_visible(true);
    }
    event_1821_46_end: ;
}
void Frames::event_func_11443()
{
    // event 1822_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1822_46_end;
        bosssyntaxhook_2851_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxhook_2851_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxhook_2851_instances.has_selection()) goto event_1822_46_end;
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_x(((Active*)get_instance(bosssyntaxspider_2868_instances, default_active_instance))->get_action_x()+((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->alterables->values.get(1)*((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(2));
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2867_instances))->set_y(((Active*)get_instance(bosssyntaxspider_2868_instances, default_active_instance))->get_action_y()-18);
    }
    event_1822_46_end: ;
}
void Frames::event_func_11444()
{
    // event 1823_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1823_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (3))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(13)) > (80))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1823_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(14, 1);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1) {
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1 = true;
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 0);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1823_46_end: ;
}
void Frames::event_func_11445()
{
    // event 1824_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1824_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (4))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1824_46_end;
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+((Active*)*it)->alterables->values.get(15), ((Active*)*it)->alterables->values.get(9)));
            ((Active*)*it)->alterables->values.set(15, get_min(((Active*)*it)->alterables->values.get(15)+0.3, 12));
        }
    }
    event_1824_46_end: ;
}
void Frames::event_func_11446()
{
    // event 1825_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1)) goto event_1825_46_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) == (4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (((Active*)get_single(bosssyntaxspider_2868_instances, default_active_instance))->alterables->values.get(9)))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto event_1825_46_end;
        if (!((((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.get(5)) <= (0))) goto event_1825_46_end;
        ((Active*)get_instance(bosssyntaxspiderbody_2865_instances))->alterables->values.set(5, 1);
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(10, 1);
        }
            group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1 = false;
    
        media.play(str_data_voices_eng_sx_sx_lost_ogg_200, 20-1);
    }
    event_1825_46_end: ;
}
void Frames::event_func_11447()
{
    // event 1826_46
    bool or_result_1826_46 = false;
    bool or_temp_result_1826_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1826_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1826_46_0_end;
        or_result_1826_46 = true;
        or_temp_result_1826_46_0 = true;
    }
    or_event_1826_46_0_end: ;
    bosssyntaxspider_2868_instances.clear_saved_selection();
    if (or_temp_result_1826_46_0) {
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1826_46
    bool or_temp_result_1826_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1826_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (5))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1826_46_1_end;
        or_result_1826_46 = true;
        or_temp_result_1826_46_1 = true;
    }
    or_event_1826_46_1_end: ;
    if (or_temp_result_1826_46_1) {
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1826_46
    bool or_temp_result_1826_46_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1826_46_2_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (11))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1826_46_2_end;
        or_result_1826_46 = true;
        or_temp_result_1826_46_2 = true;
        or_event_1826_46_2_end: ;
        if (or_temp_result_1826_46_2) {
            bosssyntaxspider_2868_instances.save_selection();
        }
        if (!or_result_1826_46) goto or_final_or_event_1826_46_2_end;
        bosssyntaxspider_2868_instances.empty_selection();
        if (or_temp_result_1826_46_0 || or_temp_result_1826_46_1 || or_temp_result_1826_46_2) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
        }
    }
    or_final_or_event_1826_46_2_end: ;
}
void Frames::event_func_11448()
{
    // event 1827_46
    bool or_result_1827_46 = false;
    bool or_temp_result_1827_46_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1827_46_0_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosslavasplash1_2870_instances, default_active_instance))->alterables->values.get(0)-100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1827_46_0_end;
        or_result_1827_46 = true;
        or_temp_result_1827_46_0 = true;
    }
    or_event_1827_46_0_end: ;
    bosssyntaxspider_2868_instances.clear_saved_selection();
    if (or_temp_result_1827_46_0) {
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1827_46
    bool or_temp_result_1827_46_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1827_46_1_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (5))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosslavasplash1_2870_instances, default_active_instance))->alterables->values.get(0)-100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1827_46_1_end;
        or_result_1827_46 = true;
        or_temp_result_1827_46_1 = true;
    }
    or_event_1827_46_1_end: ;
    if (or_temp_result_1827_46_1) {
        bosssyntaxspider_2868_instances.save_selection();
    }
    // event 1827_46
    bool or_temp_result_1827_46_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1)) goto or_event_1827_46_2_end;
        bosssyntaxspider_2868_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosslavasplash1_2870_instances, default_active_instance))->alterables->values.get(0)-100))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2868_instances.has_selection()) goto or_event_1827_46_2_end;
        or_result_1827_46 = true;
        or_temp_result_1827_46_2 = true;
        or_event_1827_46_2_end: ;
        if (or_temp_result_1827_46_2) {
            bosssyntaxspider_2868_instances.save_selection();
        }
        if (!or_result_1827_46) goto or_final_or_event_1827_46_2_end;
        bosssyntaxspider_2868_instances.empty_selection();
        if (or_temp_result_1827_46_0 || or_temp_result_1827_46_1 || or_temp_result_1827_46_2) {
            bosssyntaxspider_2868_instances.restore_selection();
        }
        for (ObjectIterator it(bosssyntaxspider_2868_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 0);
            ((Active*)*it)->alterables->values.add(10, 1);
        }
    }
    or_final_or_event_1827_46_2_end: ;
}
