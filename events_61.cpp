#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5129()
{
    // event 1804_22
    {
        if (!(group_main_engine_1)) goto event_1804_22_end;
        if (!((media.get_channel_volume(-1 +31)) < (((Active*)get_instance(treefront_1162_instances))->alterables->values.get(0)*60))) goto event_1804_22_end;
        media.set_channel_volume(31-1, get_min(media.get_channel_volume(-1 +31)+1, 100));
    }
    event_1804_22_end: ;
}
void Frames::event_func_5130()
{
    // event 1805_22
    {
        if (!(group_main_engine_1)) goto event_1805_22_end;
        if (!((media.get_channel_volume(-1 +31)) > (((Active*)get_instance(treefront_1162_instances))->alterables->values.get(0)*60))) goto event_1805_22_end;
        media.set_channel_volume(31-1, get_max(media.get_channel_volume(-1 +31)-1, 10));
    }
    event_1805_22_end: ;
}
void Frames::event_func_5131()
{
    // event 1806_22
    {
        if (!(group_main_engine_1)) goto event_1806_22_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3680, 1682, 3936, 2546)) > (0))) goto event_1806_22_end;
        ((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.set(2, 3904);
        ((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.set(3, 60);
    }
    event_1806_22_end: ;
}
void Frames::event_func_5132()
{
    // event 1807_22
    {
        if (!(group_main_engine_1)) goto event_1807_22_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 4192, 2169, 4448, 2696)) > (0))) goto event_1807_22_end;
        ((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.set(2, 4416);
        ((Active*)get_instance(bossserpentinehead_998_instances))->alterables->values.set(3, 0);
    }
    event_1807_22_end: ;
}
void Frames::event_func_5133()
{
    // event 1808_22
    bool or_result_1808_22 = false;
    bool or_temp_result_1808_22_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1808_22_0_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3680, 1682, 3936, 2546)) > (0))) goto or_event_1808_22_0_end;
        or_result_1808_22 = true;
        or_temp_result_1808_22_0 = true;
    }
    or_event_1808_22_0_end: ;
    player_406_instances.clear_saved_selection();
    if (or_temp_result_1808_22_0) {
        player_406_instances.save_selection();
    }
    // event 1808_22
    bool or_temp_result_1808_22_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1808_22_1_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 4192, 2169, 4448, 2696)) > (0))) goto or_event_1808_22_1_end;
        or_result_1808_22 = true;
        or_temp_result_1808_22_1 = true;
    }
    or_event_1808_22_1_end: ;
    if (or_temp_result_1808_22_1) {
        player_406_instances.save_selection();
    }
    // event 1808_22
    bool or_temp_result_1808_22_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1808_22_2_end;
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (60))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_998_instances.has_selection()) goto or_event_1808_22_2_end;
        or_result_1808_22 = true;
        or_temp_result_1808_22_2 = true;
        or_event_1808_22_2_end: ;
        bossserpentinehead_998_instances.clear_saved_selection();
        if (or_temp_result_1808_22_2) {
            bossserpentinehead_998_instances.save_selection();
        }
        if (!or_result_1808_22) goto or_final_or_event_1808_22_2_end;
        player_406_instances.empty_selection();
        bossserpentinehead_998_instances.empty_selection();
        if (or_temp_result_1808_22_0 || or_temp_result_1808_22_1) {
            player_406_instances.restore_selection();
        }
        if (or_temp_result_1808_22_2) {
            bossserpentinehead_998_instances.restore_selection();
        }
        {
            loop_waterfall_snake_running = true;
            int times = int(1);
            loop_waterfall_snake_index = 0;
            while (loop_waterfall_snake_index < times) {
                loop_waterfall_snake_22();
                if (!loop_waterfall_snake_running) break;
                loop_waterfall_snake_index++;
            }
        }
        // {}
        // {(406, 2): 'player_406_instances', (1120, 2): 'bossserpentinehead_998_instances'}
    }
    or_final_or_event_1808_22_2_end: ;
}
void Frames::event_func_5134()
{
    // event 1816_22
    {
        if (!(group_main_engine_1)) goto event_1816_22_end;
        if (!(((Active*)get_instance(bossserpentinehead_998_instances))->test_animation(11))) goto event_1816_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_998_instances))->get_frame()) != (1))) goto event_1816_22_end;
        if (not_always_1816_22 > loop_count) {
            not_always_1816_22 = loop_count + 2;
            goto event_1816_22_end;
        }
        not_always_1816_22 = loop_count + 2;
        FrameObject * single_instance_1816_22_0; single_instance_1816_22_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossserpentinehead_998_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossfireball_1083(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1816_22_0 == NULL)
                    single_instance_1816_22_0 = new_obj;
            }
        }
        if (single_instance_1816_22_0 == NULL) {
            single_instance_1816_22_0 = add_object(create_bossfireball_1083(0, 0), 0);
            single_instance_1816_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1816_22_0))->set_direction((((Active*)get_instance(bossserpentinehead_998_instances))->get_frame()*8)+16);
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1816_22_end: ;
}
void Frames::event_func_5135()
{
    // event 1817_22
    {
        if (!(group_main_engine_1)) goto event_1817_22_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(17)) == (0))) goto event_1817_22_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(4)) <= (0))) goto event_1817_22_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) != (2))) goto event_1817_22_end;
        playercharactersensor_400_instances.clear_selection();
        bossfireball_1083_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, bossfireball_1083_instances)) goto event_1817_22_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.add(1, ((Active*)get_single(bossfireball_1083_instances, default_active_instance))->alterables->values.get(0));
    }
    event_1817_22_end: ;
}
void Frames::event_func_5136()
{
    // event 1979_22
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_event_camera_system_1)) goto event_1979_22_end;
        set_display_center(frame_left()+((frame_right()-frame_left())/MathHelper()/2)+(106-global_values->get(19)*53)+(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-(frame_left()+((frame_right()-frame_left())/MathHelper()/2)))*0.1, -1);
        set_display_center(-1, frame_top()+((frame_bottom()-frame_top())/MathHelper()/2)+(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-(frame_top()+((frame_bottom()-frame_top())/MathHelper()/2)))*0.1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1979_22_end: ;
}
void Frames::event_func_5137()
{
    // event 2063_22
    {
        if (!(group_pause_1)) goto event_2063_22_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2063_22_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2063_22_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2063_22_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2063_22_end;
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
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bossserpentinehead_998_instances))->stop_animation();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossfireball_1083_instances.clear_selection();
        for (ObjectIterator it(bossfireball_1083_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibosstredddebris_1138_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1138_instances); !it.end(); ++it) {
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
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright1_1169_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
        gimmickbamboospike2_1181_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike2_1181_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblepatch_823_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_823_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bigbubble_445_instances))->stop_animation();
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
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
        effectswaterhit_672_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_672_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2063_22_end: ;
}
void Frames::event_func_5138()
{
    // event 2064_22
    bool or_result_2064_22 = false;
    bool or_temp_result_2064_22_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2064_22_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2064_22_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2064_22_0_end;
        or_result_2064_22 = true;
        or_temp_result_2064_22_0 = true;
    }
    or_event_2064_22_0_end: ;
    // event 2064_22
    bool or_temp_result_2064_22_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2064_22_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2064_22_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2064_22_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2064_22_1_end;
        or_result_2064_22 = true;
        or_temp_result_2064_22_1 = true;
        or_event_2064_22_1_end: ;
        if (!or_result_2064_22) goto or_final_or_event_2064_22_1_end;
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
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bossserpentinehead_998_instances))->start_animation();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossfireball_1083_instances.clear_selection();
        for (ObjectIterator it(bossfireball_1083_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        minibosstredddebris_1138_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1138_instances); !it.end(); ++it) {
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
        minibosstreddleft1_1175_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1175_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosstreddright1_1169_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1169_instances); !it.end(); ++it) {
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
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
        gimmickbamboospike2_1181_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike2_1181_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblepatch_823_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_823_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        mediumbubble_786_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_786_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bigbubble_445_instances))->start_animation();
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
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
        effectswaterhit_672_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_672_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2064_22_1_end: ;
}
void Frames::handle_frame_23_events()
{
    test_collisions_22();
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
    event_func_4844();
    if (next_frame != -1) return;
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
    event_func_4526();
    event_func_4527();
    event_func_4528();
    event_func_4529();
    event_func_4530();
    event_func_4770();
    event_func_4532();
    event_func_4533();
    event_func_4534();
    event_func_4774();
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
    event_func_3860();
    event_func_3861();
    event_func_1871();
    event_func_3862();
    event_func_3863();
    event_func_3864();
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
    event_func_4775();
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
    event_func_4776();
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
    event_func_4777();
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
    event_func_3867();
    event_func_3868();
    event_func_2554();
    event_func_3869();
    event_func_3870();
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
    event_func_4783();
    event_func_4784();
    event_func_3097();
    event_func_4785();
    event_func_4786();
    event_func_4787();
    event_func_4788();
    event_func_4789();
    event_func_4998();
    event_func_4999();
    event_func_5000();
    event_func_5001();
    event_func_5002();
    event_func_5003();
    event_func_4796();
    event_func_4797();
    event_func_5004();
    event_func_5005();
    event_func_5006();
    event_func_5007();
    event_func_5008();
    event_func_5009();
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
    event_func_3116();
    event_func_3117();
    event_func_3118();
    event_func_3119();
    event_func_3120();
    event_func_3121();
    event_func_3122();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_3874();
    event_func_3875();
    event_func_3876();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_4594();
    event_func_4595();
    event_func_4596();
    event_func_4597();
    event_func_4598();
    event_func_4599();
    event_func_4600();
    event_func_4611();
    event_func_4612();
    event_func_4613();
    event_func_4614();
    event_func_4615();
    event_func_4616();
    event_func_4800();
    event_func_4801();
    event_func_4619();
    event_func_4620();
    event_func_3123();
    event_func_3124();
    event_func_4803();
    event_func_4804();
    event_func_4805();
    event_func_4806();
    event_func_4807();
    event_func_4808();
    event_func_4809();
    event_func_4810();
    event_func_4811();
    event_func_5010();
    event_func_4813();
    event_func_4815();
    event_func_5011();
    event_func_5012();
    event_func_5013();
    event_func_5014();
    event_func_4820();
    event_func_4821();
    event_func_5015();
    event_func_5016();
    event_func_5017();
    event_func_5018();
    event_func_5019();
    event_func_5020();
    event_func_5021();
    event_func_5022();
    event_func_5023();
    event_func_5024();
    event_func_5025();
    event_func_5026();
    event_func_5027();
    event_func_5028();
    event_func_5029();
    event_func_5030();
    event_func_5031();
    event_func_5032();
    event_func_5033();
    event_func_5034();
    event_func_5035();
    event_func_5036();
    event_func_5037();
    event_func_5038();
    event_func_5039();
    event_func_5040();
    event_func_5041();
    event_func_5042();
    event_func_5043();
    event_func_5044();
    event_func_3950();
    event_func_5045();
    event_func_5046();
    event_func_5047();
    event_func_5048();
    event_func_5049();
    event_func_5050();
    event_func_5051();
    event_func_5052();
    event_func_5053();
    event_func_5054();
    event_func_5055();
    event_func_5056();
    event_func_5057();
    event_func_5058();
    event_func_5059();
    event_func_5060();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_4621();
    event_func_4622();
    event_func_4623();
    event_func_4624();
    event_func_4625();
    event_func_4626();
    event_func_4627();
    event_func_4628();
    event_func_4629();
    event_func_4630();
    event_func_4829();
    event_func_4632();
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
    event_func_4830();
    event_func_4831();
    event_func_4832();
    event_func_4833();
    event_func_4834();
    event_func_4835();
    event_func_4836();
    event_func_4837();
    event_func_4838();
    event_func_4839();
    event_func_4840();
    event_func_4841();
    event_func_4842();
    event_func_4843();
    event_func_4845();
    event_func_4846();
    event_func_4847();
    event_func_4848();
    event_func_4849();
    event_func_4850();
    event_func_4851();
    event_func_4852();
    event_func_4853();
    event_func_4854();
    event_func_4855();
    event_func_4856();
    event_func_4857();
    event_func_4858();
    event_func_4859();
    event_func_4860();
    event_func_4861();
    event_func_4862();
    event_func_4863();
    event_func_4864();
    event_func_4865();
    event_func_4866();
    event_func_4867();
    event_func_4868();
    event_func_4869();
    event_func_4870();
    event_func_4871();
    event_func_4872();
    event_func_4873();
    event_func_4874();
    event_func_4875();
    event_func_4876();
    event_func_4877();
    event_func_4878();
    event_func_4879();
    event_func_4880();
    event_func_4881();
    event_func_4882();
    event_func_4883();
    event_func_4884();
    event_func_4885();
    event_func_4886();
    event_func_4887();
    event_func_3131();
    event_func_3132();
    event_func_3133();
    event_func_3421();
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
    event_func_4888();
    event_func_3974();
    event_func_4189();
    event_func_4190();
    event_func_3975();
    event_func_3976();
    event_func_3977();
    event_func_3978();
    event_func_3979();
    event_func_3980();
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4890();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_5061();
    event_func_5062();
    event_func_5063();
    event_func_5064();
    event_func_5065();
    event_func_5066();
    event_func_5067();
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
    event_func_5125();
    event_func_5126();
    event_func_5127();
    event_func_5128();
    event_func_5129();
    event_func_5130();
    event_func_5131();
    event_func_5132();
    event_func_5133();
    event_func_5134();
    event_func_5135();
    event_func_4937();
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
    event_func_2707();
    event_func_2708();
    event_func_2709();
    event_func_2710();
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
    event_func_2734();
    event_func_2735();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_event_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_event_camera_system_1_end;
    event_func_5136();
    group_main_engine_interface_and_post_processing_methods_event_camera_system_1_end: ;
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
    event_func_4258();
    event_func_4259();
    event_func_4260();
    event_func_4261();
    event_func_4090();
    event_func_4091();
    event_func_4262();
    event_func_4263();
    event_func_4264();
    event_func_4265();
    event_func_4266();
    event_func_4267();
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_4943();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_3381();
    event_func_3382();
    event_func_3383();
    event_func_4946();
    event_func_4947();
    event_func_4948();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_5137();
    event_func_5138();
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
void Frames::handle_frame_23_pre_events()
{
    event_func_2781();
}
void Frames::event_func_5139()
{
    // event 2_22
    {
        if (!(group_main_engine_1)) goto event_2_22_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2700);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 7);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 3);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2_22_end: ;
}
void Frames::event_func_5140()
{
    // event 21_22
    {
        if (!(group_main_engine_1)) goto event_21_22_end;
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(3, 0.35);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(4, 0.43);
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece9_780_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece8_779_instances))->alterables->values.set(4, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece11_1082_instances))->alterables->values.set(3, 0.35);
        ((SystemBox*)get_instance(levelparallaxpiece11_1082_instances))->alterables->values.set(4, 0.43);
        ((SystemBox*)get_instance(levelparallaxpiece12_1134_instances))->alterables->values.set(3, 0.15);
        ((SystemBox*)get_instance(levelparallaxpiece12_1134_instances))->alterables->values.set(4, 0.15);
        ((SystemBox*)get_instance(levelparallaxpiece13_1135_instances))->alterables->values.set(3, 0.15);
        ((SystemBox*)get_instance(levelparallaxpiece13_1135_instances))->alterables->values.set(4, 0.15);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(4, 0.5);
    }
    event_21_22_end: ;
}
void Frames::event_func_5141()
{
    // event 1508_22
    {
        if (!(group_main_engine_1)) goto event_1508_22_end;
        switchtrapdoor_1178_instances.clear_selection();
        spread_value(switchtrapdoor_1178_instances, 0, 0);
        switchwallplate_831_instances.clear_selection();
        spread_value(switchwallplate_831_instances, 0, 0);
    }
    event_1508_22_end: ;
}
void Frames::event_func_5142()
{
    // event 1533_22
    {
        if (!(group_main_engine_1)) goto event_1533_22_end;
        waterfalllog_1137_instances.clear_selection();
        for (ObjectIterator it(waterfalllog_1137_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 99);
        }
    }
    event_1533_22_end: ;
}
void Frames::event_func_5143()
{
    // event 1551_22
    {
        if (!(group_main_engine_1)) goto event_1551_22_end;
        treetrunk_1158_instances.clear_selection();
        pick_objects_in_zone(treetrunk_1158_instances, 5421, 2064, 5702, 2342);
        for (ObjectIterator it(treetrunk_1158_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1551_22_end: ;
}
void Frames::event_func_5144()
{
    // event 1572_22
    {
        if (!(group_main_engine_1)) goto event_1572_22_end;
        gimmickbamboospike_1141_instances.clear_selection();
        spread_value(gimmickbamboospike_1141_instances, 1, 0);
        for (ObjectIterator it(gimmickbamboospike_1141_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)*10)%MathHelper()%50);
        }
    }
    event_1572_22_end: ;
}
void Frames::event_func_5145()
{
    // event 1799_22
    {
        if (!(group_main_engine_1)) goto event_1799_22_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
        media.set_channel_volume(31-1, 10);
    }
    event_1799_22_end: ;
}
void Frames::event_func_5146()
{
    // event 1984_22
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_1984_22_end;
        if (!((global_values->get(4)) <= (10))) goto event_1984_22_end;
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
    }
    event_1984_22_end: ;
}
void Frames::on_frame_23_start_events()
{
    event_func_4271();
    event_func_5139();
    event_func_2788();
    event_func_2789();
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
    event_func_5140();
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
    event_func_3409();
    event_func_3410();
    event_func_4123();
    event_func_4124();
    event_func_4953();
    event_func_5141();
    event_func_5142();
    event_func_5143();
    event_func_5144();
    event_func_2817();
    event_func_2818();
    event_func_5145();
    event_func_4956();
    event_func_2820();
    event_func_2821();
    event_func_2822();
    event_func_2823();
    event_func_4283();
    event_func_4284();
    event_func_5146();
    event_func_4281();
    event_func_2825();
    event_func_4958();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_23_init()
{
    index = 22;
    width = 9320;
    height = 3200;
    virtual_width = 9320;
    virtual_height = 3200;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_23_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickcollapsingplatformleftbrick02_684_instances, &levelvalleyplatform1_986_instances, &waterfalllog_1137_instances, &levelfloatingplatform_1156_instances, NULL};
    qualifier_8.set(14, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &gimmickcollapsingplatformleftbrick02_684_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &levelvalleyplatform1_986_instances, &pushableblock2_1136_instances, &levelfloatingplatform_1156_instances, NULL};
    qualifier_9.set(37, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemycacteon_1106_instances, &bosssnakebody_1111_instances, &enemyturretus_985_instances, &enemydragonfly_992_instances, &bosssnakehitbox_1121_instances, &enemysporepod_1127_instances, &enemystarflounder_1128_instances, &minibosstredd_1168_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece2_879_instances, &levelparallaxpiece8_779_instances, &levelparallaxpiece9_780_instances, &levelparallaxpiece10_782_instances, &levelparallaxpiece7_781_instances, &levelparallaxpiece11_1082_instances, &levelparallaxpiece12_1134_instances, &levelparallaxpiece13_1135_instances, NULL};
    qualifier_0.set(8, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesup_575_instances, &breakablerock_1003_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &pushableblock2_1136_instances, &levelballtunnel1_1157_instances, &treetrunk_1158_instances, &switchdoor_752_instances, NULL};
    qualifier_7.set(31, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &bossfireball_1083_instances, &enemycacteon_1106_instances, &bosssnakebody_1111_instances, &enemyturretus_985_instances, &enemydragonfly_992_instances, &bossserpentinehead_998_instances, &bosssnakehitbox_1121_instances, &enemysporepod_1127_instances, &enemystarflounder_1128_instances, &gimmickbamboospike_1141_instances, &minibosstreddright2_1163_instances, &minibosstreddright4_1164_instances, &minibosstreddright6_1165_instances, &minibosstreddright5_1166_instances, &minibosstreddright3_1167_instances, &minibosstredd_1168_instances, &minibosstreddright1_1169_instances, &minibosstreddleft6_1170_instances, &minibosstreddleft4_1171_instances, &minibosstreddleft5_1172_instances, &minibosstreddleft2_1173_instances, &minibosstreddleft3_1174_instances, &minibosstreddleft1_1175_instances, &gimmickboulder_1176_instances, &gimmickbamboospike3_1180_instances, &gimmickbamboospike2_1181_instances, &gimmickbamboospike4_1182_instances, NULL};
    qualifier_4.set(61, &qualifier_4_instances[0]);
    static ObjectList* qualifier_27_instances[] = {&levelballtunnel1_1157_instances, NULL};
    qualifier_27.set(1, &qualifier_27_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_757_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, &pushableblock2_1136_instances, NULL};
    qualifier_14.set(2, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, &bossfireball_1083_instances, NULL};
    qualifier_17.set(2, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelvalleyplatform1_986_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelvalleyplatform1_986_instances, &levelgeyserplate_1118_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece8_1078(0, 400), 0);
    add_background_object(create_levelparallaxpiece9_1079(0, 608), 0);
    add_background_object(create_levelparallaxpiece2_879(0, 312), 0);
    add_background_object(create_levelparallaxpiece10_1080(0, 936), 0);
    add_background_object(create_levelparallaxpiece7_1081(0, 728), 0);
    add_background_object(create_levelparallaxpiece11_1082(0, 1552), 0);
    add_background_object(create_levelparallaxpiece12_1134(0, 1648), 0);
    add_background_object(create_levelparallaxpiece13_1135(0, 1712), 0);
    add_object(create_levelparalaxwatersurface_1084(48, 1247), 0);
    add_background_object(create_dvbackwall_903(8864, 1776), 1);
    add_background_object(create_dvbackwall_903(8864, 1968), 1);
    add_background_object(create_dvtree5_923(8952, 1936), 1);
    add_background_object(create_dvtree5_923(8760, 2032), 1);
    add_background_object(create_dvtree5_923(8544, 2080), 1);
    add_background_object(create_dvbackwall_903(3560, 1632), 1);
    add_background_object(create_dvbackwall_903(160, 2600), 1);
    add_background_object(create_dvbackwall_903(160, 2408), 1);
    add_background_object(create_dvbackwall_903(160, 2216), 1);
    add_background_object(create_dvbackwall_903(3040, 1776), 1);
    add_background_object(create_dvbackwall_903(3040, 1968), 1);
    add_background_object(create_dvbackwall_903(3280, 1776), 1);
    add_background_object(create_dvbackwall_903(3280, 1968), 1);
    add_background_object(create_dvbackwall_903(3560, 1824), 1);
    add_background_object(create_dvbackwall_903(3800, 1632), 1);
    add_background_object(create_dvbackwall_903(3800, 1824), 1);
    add_background_object(create_dvbackwall_903(3560, 2016), 1);
    add_background_object(create_dvbackwall_903(3800, 2016), 1);
    add_background_object(create_dvbackwall_903(3560, 2208), 1);
    add_background_object(create_dvbackwall_903(3800, 2208), 1);
    add_background_object(create_dvbackwall_903(3560, 2400), 1);
    add_background_object(create_dvbackwall_903(3800, 2400), 1);
    add_background_object(create_dvbackwall_903(3560, 2592), 1);
    add_background_object(create_dvbackwall_903(3800, 2592), 1);
    add_background_object(create_dvbackwall_903(4040, 2512), 1);
    add_background_object(create_dvbackwall_903(4280, 2512), 1);
    add_background_object(create_dvbackwall_903(4040, 2320), 1);
    add_background_object(create_dvbackwall_903(4280, 2320), 1);
    add_background_object(create_dvbackwall_903(4040, 2128), 1);
    add_background_object(create_dvbackwall_903(4280, 2128), 1);
    add_background_object(create_dvbackwall_903(8336, 1816), 1);
    add_background_object(create_dvbackwall_903(8336, 2008), 1);
    add_background_object(create_dvbackwall_903(8336, 2200), 1);
    add_background_object(create_dvbackwall_903(8336, 2392), 1);
    add_background_object(create_dvbackrock1_926(8488, 2016), 1);
    add_background_object(create_dvbackwall_903(9152, 1768), 1);
    add_background_object(create_dvtree5_923(8832, 2008), 1);
    add_background_object(create_dvtree4_918(8608, 2000), 1);
    add_background_object(create_dvtree4_918(8960, 1864), 1);
    add_background_object(create_dvtree6_915(8568, 1904), 1);
    add_background_object(create_dvtree6_915(8632, 1864), 1);
    add_background_object(create_dvtree6_915(8720, 1840), 1);
    add_background_object(create_dvtree6_915(8768, 1800), 1);
    add_background_object(create_dvtree6_915(8792, 1768), 1);
    add_background_object(create_dvtree6_915(8648, 1824), 1);
    add_background_object(create_dvtree6_915(8560, 1864), 1);
    add_background_object(create_dvtree6_915(8560, 1824), 1);
    add_background_object(create_dvtree6_915(8584, 1784), 1);
    add_background_object(create_dvtree6_915(8656, 1784), 1);
    add_background_object(create_dvtree6_915(8376, 1952), 1);
    add_background_object(create_dvtree5_923(9152, 1872), 1);
    add_background_object(create_dvtree6_915(8936, 1776), 1);
    add_background_object(create_dvtree6_915(9064, 1768), 1);
    add_background_object(create_dvtree6_915(9128, 1784), 1);
    add_object(create_waterfallback_1140(192, 2208), 1);
    add_object(create_waterfallback_1140(192, 2304), 1);
    add_object(create_waterfallback_1140(256, 2208), 1);
    add_object(create_waterfallback_1140(256, 2304), 1);
    add_object(create_waterfallback_1140(192, 2400), 1);
    add_object(create_waterfallback_1140(192, 2496), 1);
    add_object(create_waterfallback_1140(256, 2400), 1);
    add_object(create_waterfallback_1140(256, 2496), 1);
    add_object(create_waterfallback_1140(320, 2208), 1);
    add_object(create_waterfallback_1140(320, 2304), 1);
    add_object(create_waterfallback_1140(320, 2400), 1);
    add_object(create_waterfallback_1140(320, 2496), 1);
    add_object(create_waterfallback_1140(320, 2592), 1);
    add_object(create_waterfallback_1140(256, 2592), 1);
    add_object(create_waterfallback_1140(192, 2592), 1);
    add_object(create_waterfallback_1140(3168, 1760), 1);
    add_object(create_waterfallback_1140(3232, 1760), 1);
    add_object(create_waterfallback_1140(3296, 1760), 1);
    add_object(create_waterfallback_1140(3360, 1760), 1);
    add_object(create_waterfallback_1140(3168, 1856), 1);
    add_object(create_waterfallback_1140(3232, 1856), 1);
    add_object(create_waterfallback_1140(3296, 1856), 1);
    add_object(create_waterfallback_1140(3360, 1856), 1);
    add_object(create_waterfallback_1140(3168, 1952), 1);
    add_object(create_waterfallback_1140(3232, 1952), 1);
    add_object(create_waterfallback_1140(3296, 1952), 1);
    add_object(create_waterfallback_1140(3360, 1952), 1);
    add_object(create_waterfallback_1140(3168, 2048), 1);
    add_object(create_waterfallback_1140(3232, 2048), 1);
    add_object(create_waterfallback_1140(3296, 2048), 1);
    add_object(create_waterfallback_1140(3360, 2048), 1);
    add_object(create_waterfallback_1140(3680, 1632), 1);
    add_object(create_waterfallback_1140(3744, 1632), 1);
    add_object(create_waterfallback_1140(3808, 1632), 1);
    add_object(create_waterfallback_1140(3872, 1632), 1);
    add_object(create_waterfallback_1140(3680, 1824), 1);
    add_object(create_waterfallback_1140(3744, 1824), 1);
    add_object(create_waterfallback_1140(3808, 1824), 1);
    add_object(create_waterfallback_1140(3872, 1824), 1);
    add_object(create_waterfallback_1140(3680, 1920), 1);
    add_object(create_waterfallback_1140(3744, 1920), 1);
    add_object(create_waterfallback_1140(3808, 1920), 1);
    add_object(create_waterfallback_1140(3872, 1920), 1);
    add_object(create_waterfallback_1140(3680, 2016), 1);
    add_object(create_waterfallback_1140(3744, 2016), 1);
    add_object(create_waterfallback_1140(3808, 2016), 1);
    add_object(create_waterfallback_1140(3872, 2016), 1);
    add_object(create_waterfallback_1140(3680, 2112), 1);
    add_object(create_waterfallback_1140(3744, 2112), 1);
    add_object(create_waterfallback_1140(3808, 2112), 1);
    add_object(create_waterfallback_1140(3872, 2112), 1);
    add_object(create_waterfallback_1140(3680, 2208), 1);
    add_object(create_waterfallback_1140(3744, 2208), 1);
    add_object(create_waterfallback_1140(3808, 2208), 1);
    add_object(create_waterfallback_1140(3872, 2208), 1);
    add_object(create_waterfallback_1140(3680, 2304), 1);
    add_object(create_waterfallback_1140(3744, 2304), 1);
    add_object(create_waterfallback_1140(3808, 2304), 1);
    add_object(create_waterfallback_1140(3872, 2304), 1);
    add_object(create_waterfallback_1140(3680, 2400), 1);
    add_object(create_waterfallback_1140(3744, 2400), 1);
    add_object(create_waterfallback_1140(3808, 2400), 1);
    add_object(create_waterfallback_1140(3872, 2400), 1);
    add_object(create_waterfallback_1140(3680, 2496), 1);
    add_object(create_waterfallback_1140(3744, 2496), 1);
    add_object(create_waterfallback_1140(3808, 2496), 1);
    add_object(create_waterfallback_1140(3872, 2496), 1);
    add_object(create_waterfallback_1140(3680, 2592), 1);
    add_object(create_waterfallback_1140(3744, 2592), 1);
    add_object(create_waterfallback_1140(3808, 2592), 1);
    add_object(create_waterfallback_1140(3872, 2592), 1);
    add_object(create_waterfallback_1140(3680, 1728), 1);
    add_object(create_waterfallback_1140(3744, 1728), 1);
    add_object(create_waterfallback_1140(3808, 1728), 1);
    add_object(create_waterfallback_1140(3872, 1728), 1);
    add_object(create_waterfallback_1140(3296, 2504), 1);
    add_object(create_waterfallback_1140(3360, 2504), 1);
    add_object(create_waterfallback_1140(3296, 2600), 1);
    add_object(create_waterfallback_1140(3360, 2600), 1);
    add_object(create_waterfallback_1140(3296, 2432), 1);
    add_object(create_waterfallback_1140(3360, 2432), 1);
    add_object(create_waterfallback_1140(4192, 2400), 1);
    add_object(create_waterfallback_1140(4256, 2400), 1);
    add_object(create_waterfallback_1140(4320, 2400), 1);
    add_object(create_waterfallback_1140(4384, 2400), 1);
    add_object(create_waterfallback_1140(4192, 2496), 1);
    add_object(create_waterfallback_1140(4256, 2496), 1);
    add_object(create_waterfallback_1140(4320, 2496), 1);
    add_object(create_waterfallback_1140(4384, 2496), 1);
    add_object(create_waterfallback_1140(4192, 2592), 1);
    add_object(create_waterfallback_1140(4256, 2592), 1);
    add_object(create_waterfallback_1140(4320, 2592), 1);
    add_object(create_waterfallback_1140(4384, 2592), 1);
    add_object(create_waterfallback_1140(4192, 2112), 1);
    add_object(create_waterfallback_1140(4256, 2112), 1);
    add_object(create_waterfallback_1140(4320, 2112), 1);
    add_object(create_waterfallback_1140(4384, 2112), 1);
    add_object(create_waterfallback_1140(4192, 2208), 1);
    add_object(create_waterfallback_1140(4256, 2208), 1);
    add_object(create_waterfallback_1140(4320, 2208), 1);
    add_object(create_waterfallback_1140(4384, 2208), 1);
    add_object(create_waterfallback_1140(4192, 2304), 1);
    add_object(create_waterfallback_1140(4256, 2304), 1);
    add_object(create_waterfallback_1140(4320, 2304), 1);
    add_object(create_waterfallback_1140(4384, 2304), 1);
    add_object(create_gimmickbamboospike_1141(8848, 2068), 1);
    add_object(create_gimmickbamboospike_1141(9040, 1988), 1);
    add_object(create_gimmickbamboospike_1141(8512, 2116), 1);
    add_object(create_waterfallback_1140(3168, 2504), 1);
    add_object(create_waterfallback_1140(3232, 2504), 1);
    add_object(create_waterfallback_1140(3168, 2600), 1);
    add_object(create_waterfallback_1140(3232, 2600), 1);
    add_background_object(create_signwarning2_1142(6376, 2264), 2);
    add_background_object(create_dvhandlebar_916(6920, 2136), 2);
    add_background_object(create_dvhandlebar_916(4240, 1952), 2);
    add_background_object(create_dvtree5_923(3152, 2648), 2);
    add_background_object(create_dvtree6_915(3128, 2688), 2);
    add_background_object(create_dvtree5_923(3184, 2672), 2);
    add_background_object(create_dvbackrock1_926(5856, 1176), 2);
    add_background_object(create_dvtree5_923(5800, 1248), 2);
    add_background_object(create_dvtree5_923(5640, 1256), 2);
    add_background_object(create_dvtree5_923(5512, 1208), 2);
    add_background_object(create_dvbackrock3_925(5544, 1248), 2);
    add_background_object(create_dvbackrock2_934(5464, 1216), 2);
    add_background_object(create_dvtree3_941(1520, 1704), 2);
    add_background_object(create_dvtree1_937(1464, 1752), 2);
    add_background_object(create_dvtree6_915(1432, 1872), 2);
    add_background_object(create_dvtree6_915(7016, 1808), 2);
    add_background_object(create_dvtree6_915(7280, 1808), 2);
    add_background_object(create_dvtree6_915(7096, 1808), 2);
    add_background_object(create_dvtree6_915(7000, 1848), 2);
    add_background_object(create_dvbackwall_903(6032, 2136), 2);
    add_background_object(create_dvtree5_923(6040, 2264), 2);
    add_background_object(create_dvtree5_923(6256, 2280), 2);
    add_background_object(create_dvtree5_923(6088, 2672), 2);
    add_background_object(create_dvbackwall_903(5784, 2072), 2);
    add_background_object(create_dvtree5_923(5712, 2224), 2);
    add_background_object(create_dvtree5_923(3440, 2600), 2);
    add_background_object(create_dvtree5_923(1408, 1848), 2);
    add_background_object(create_dvtree5_923(1720, 1848), 2);
    add_background_object(create_dvtree5_923(1840, 1856), 2);
    add_background_object(create_dvtree5_923(2528, 1776), 2);
    add_background_object(create_dvtree5_923(2656, 1712), 2);
    add_background_object(create_dvtree5_923(1312, 2048), 2);
    add_background_object(create_dvbackwall_903(2792, 1944), 2);
    add_background_object(create_dvtree5_923(2784, 2088), 2);
    add_background_object(create_dvtree5_923(1728, 2608), 2);
    add_background_object(create_dvbackwall_903(1152, 2640), 2);
    add_background_object(create_dvtree5_923(1192, 2648), 2);
    add_background_object(create_dvtree5_923(1368, 2664), 2);
    add_background_object(create_dvbackwall_903(688, 2448), 2);
    add_background_object(create_dvbackwall_903(688, 2640), 2);
    add_background_object(create_dvtree5_923(784, 2656), 2);
    add_background_object(create_dvtree5_923(632, 2632), 2);
    add_background_object(create_dvtree1_937(1184, 2160), 2);
    add_background_object(create_dvtree1_937(1112, 2200), 2);
    add_background_object(create_dvbackrock2_934(1120, 2256), 2);
    add_background_object(create_dvtree5_923(1176, 2288), 2);
    add_background_object(create_dvtree3_941(856, 2200), 2);
    add_background_object(create_dvbackwall_903(688, 2256), 2);
    add_background_object(create_dvtree5_923(848, 2296), 2);
    add_background_object(create_dvsapling_1087(8144, 2520), 2);
    add_background_object(create_dvsapling_1087(8088, 2496), 2);
    add_background_object(create_dvsapling_1087(6344, 2264), 2);
    add_background_object(create_dvsapling_1087(6296, 2248), 2);
    add_background_object(create_dvsapling_1087(1416, 2640), 2);
    add_background_object(create_dvsapling_1087(1720, 2584), 2);
    add_background_object(create_dvsapling_1087(624, 1728), 2);
    add_background_object(create_levelbackdrop02_919(7344, 1928), 2);
    add_background_object(create_dvrockceiling_935(7344, 1976), 2);
    add_background_object(create_dvceilingoverlay_959(7344, 1976), 2);
    add_background_object(create_levelbackdrop02_919(7344, 1864), 2);
    add_background_object(create_levelbackdrop02_919(7344, 1800), 2);
    add_background_object(create_dvtree6_915(6704, 1800), 2);
    add_background_object(create_dvwall1_499(6816, 1816), 2);
    add_background_object(create_dvrockceiling_935(6944, 1992), 2);
    add_background_object(create_dvceilingoverlay_959(6944, 1992), 2);
    add_background_object(create_dvtree6_915(80, 1584), 2);
    add_background_object(create_dvtree6_915(3456, 1264), 2);
    add_background_object(create_dvtree6_915(3376, 1280), 2);
    add_background_object(create_dvtree6_915(3640, 1288), 2);
    add_background_object(create_dvtree6_915(3544, 1272), 2);
    add_background_object(create_dvtree6_915(2360, 1264), 2);
    add_background_object(create_dvtree6_915(2440, 1280), 2);
    add_background_object(create_dvtree6_915(2512, 1256), 2);
    add_background_object(create_dvtree6_915(1736, 1280), 2);
    add_background_object(create_dvtree6_915(1824, 1264), 2);
    add_background_object(create_dvtree6_915(2080, 1256), 2);
    add_background_object(create_dvtree6_915(2160, 1280), 2);
    add_background_object(create_dvtree6_915(1408, 1256), 2);
    add_background_object(create_dvtree6_915(1328, 1280), 2);
    add_background_object(create_dvtree6_915(176, 1320), 2);
    add_background_object(create_dvtree6_915(584, 1288), 2);
    add_background_object(create_dvtree6_915(504, 1264), 2);
    add_background_object(create_dvtree6_915(224, 1280), 2);
    add_background_object(create_quickbackdrop_1143(240, 1048), 2);
    add_background_object(create_dvwall1_499(0, 1016), 2);
    add_background_object(create_dvwall1_499(0, 1208), 2);
    add_background_object(create_dvwall1_499(0, 1400), 2);
    add_background_object(create_dvtree3_941(7768, 1768), 2);
    add_background_object(create_dvbackrock2_934(7720, 1824), 2);
    add_background_object(create_levelbackdrop02_919(7328, 1624), 2);
    add_background_object(create_dvtree6_915(5624, 1688), 2);
    add_background_object(create_dvtree6_915(5536, 1664), 2);
    add_background_object(create_dvwall1_499(5696, 1504), 2);
    add_background_object(create_dvwall1_499(5696, 1312), 2);
    add_background_object(create_dvbackrock3_925(1080, 1152), 2);
    add_background_object(create_dvbackrock3_925(992, 1168), 2);
    add_background_object(create_dvbackrock3_925(1216, 1216), 2);
    add_background_object(create_dvbackrock3_925(760, 1152), 2);
    add_background_object(create_dvtree6_915(3056, 1040), 2);
    add_background_object(create_dvtree6_915(2944, 1024), 2);
    add_background_object(create_dvtree6_915(2880, 1048), 2);
    add_background_object(create_dvtree6_915(3872, 1040), 2);
    add_background_object(create_dvtree6_915(3760, 1024), 2);
    add_background_object(create_dvtree6_915(3696, 1048), 2);
    add_background_object(create_dvtree6_915(3616, 1024), 2);
    add_background_object(create_dvtree6_915(3400, 1024), 2);
    add_background_object(create_dvverticalbridge_1144(8504, 2112), 2);
    add_background_object(create_dvverticalbridge_1144(9032, 1976), 2);
    add_background_object(create_dvverticalbridge_1144(8840, 2056), 2);
    add_background_object(create_dvwall2_930(8936, 2000), 2);
    add_background_object(create_levelbackdrop02_919(8872, 2080), 2);
    add_background_object(create_levelbackdrop02_919(8552, 1856), 2);
    add_background_object(create_levelbackdrop02_919(8552, 1792), 2);
    add_background_object(create_dvtree2_927(8280, 1376), 2);
    add_background_object(create_dvbackrock3_925(8304, 1544), 2);
    add_background_object(create_dvbackrock1_926(8464, 1416), 2);
    add_background_object(create_dvbackrock2_934(8400, 1504), 2);
    add_background_object(create_dvbackrock3_925(8464, 1536), 2);
    add_background_object(create_dvwall1_499(8552, 2144), 2);
    add_background_object(create_dvwall1_499(8552, 2312), 2);
    add_background_object(create_dvwall8_921(1184, 1216), 2);
    add_background_object(create_dvbackrock3_925(656, 1728), 2);
    add_background_object(create_dvtree5_923(8296, 2448), 2);
    add_background_object(create_dvbackrock3_925(8208, 2520), 2);
    add_background_object(create_dvwalledge2_1094(8408, 2488), 2);
    add_background_object(create_dvbackwall_903(6080, 2888), 2);
    add_background_object(create_dvbackwall_903(6640, 2880), 2);
    add_background_object(create_dvbackwall_903(7184, 2824), 2);
    add_background_object(create_dvbackrock2_934(7976, 2968), 2);
    add_background_object(create_dvtree5_923(7720, 2520), 2);
    add_background_object(create_dvbackrock1_926(7584, 2432), 2);
    add_background_object(create_dvtree1_937(7680, 2400), 2);
    add_background_object(create_dvwall8_921(7664, 2312), 2);
    add_background_object(create_bridgeback_1145(7864, 2368), 2);
    add_background_object(create_bridgeback3_1146(7936, 2368), 2);
    add_background_object(create_bridgeback2_1147(7920, 2416), 2);
    add_background_object(create_levelbackdrop02_919(7664, 2640), 2);
    add_background_object(create_levelbackdrop02_919(7664, 2576), 2);
    add_background_object(create_dvwall1_499(8040, 2568), 2);
    add_background_object(create_levelbackdrop02_919(7848, 3048), 2);
    add_background_object(create_dvwalledge2_1094(7896, 3040), 2);
    add_background_object(create_dvwall1_499(8040, 2888), 2);
    add_background_object(create_dvwall1_499(8008, 3080), 2);
    add_background_object(create_levelbackdrop09_943(7816, 3032), 2);
    add_background_object(create_dvbackrock1_926(7648, 2920), 2);
    add_background_object(create_dvbackrock1_926(7720, 2968), 2);
    add_background_object(create_levelbackdrop9_922(7752, 2952), 2);
    add_background_object(create_dvcoral5_1088(6904, 2976), 2);
    add_background_object(create_dvwall2_930(7408, 2696), 2);
    add_background_object(create_dvcoral5_1088(7616, 2976), 2);
    add_background_object(create_dvcoral6_1089(7448, 2960), 2);
    add_background_object(create_dvcoral6_1089(7496, 2984), 2);
    add_background_object(create_dvcoral5_1088(7520, 3024), 2);
    add_background_object(create_dvcoral6_1089(7552, 2976), 2);
    add_background_object(create_dvcoral5_1088(7392, 2912), 2);
    add_background_object(create_dvcoral2_1090(7152, 2952), 2);
    add_background_object(create_dvbackrock1_926(7056, 2952), 2);
    add_background_object(create_dvcoral2_1090(7296, 2912), 2);
    add_background_object(create_dvcoral1_1091(7248, 2888), 2);
    add_background_object(create_dvcoral1_1091(7360, 2896), 2);
    add_background_object(create_dvcoral2_1090(7392, 2960), 2);
    add_background_object(create_dvcoral5_1088(6792, 2896), 2);
    add_background_object(create_dvcoral1_1091(6944, 2960), 2);
    add_background_object(create_dvcoral4_1093(6840, 3008), 2);
    add_background_object(create_dvcoral3_1092(6984, 2976), 2);
    add_background_object(create_dvcoral4_1093(7008, 3000), 2);
    add_background_object(create_dvcoral3_1092(6952, 3000), 2);
    add_background_object(create_dvcoral4_1093(6984, 3024), 2);
    add_background_object(create_dvcoral4_1093(6936, 3032), 2);
    add_background_object(create_dvcoral3_1092(7024, 3032), 2);
    add_background_object(create_dvbackrock3_925(6944, 3048), 2);
    add_background_object(create_dvbackrock2_934(6664, 2936), 2);
    add_background_object(create_dvbackrock3_925(6512, 3032), 2);
    add_background_object(create_dvcoral5_1088(6632, 3008), 2);
    add_background_object(create_dvcoral5_1088(6400, 2952), 2);
    add_background_object(create_dvcoral5_1088(6440, 3032), 2);
    add_background_object(create_dvcoral5_1088(6464, 2984), 2);
    add_background_object(create_dvcoral4_1093(6216, 3040), 2);
    add_background_object(create_dvcoral2_1090(6264, 3016), 2);
    add_background_object(create_dvcoral1_1091(6304, 2984), 2);
    add_background_object(create_dvcoral1_1091(6336, 2920), 2);
    add_background_object(create_dvbackrock1_926(6296, 2952), 2);
    add_background_object(create_dvbackrock3_925(4400, 1752), 2);
    add_background_object(create_levelbackdrop13_928(6792, 2952), 2);
    add_background_object(create_levelbackdrop13_928(6856, 3016), 2);
    add_background_object(create_levelbackdrop02_919(6792, 3016), 2);
    add_background_object(create_dvwall2_930(6088, 2888), 2);
    add_background_object(create_dvwall2_930(6088, 3080), 2);
    add_background_object(create_dvtree6_915(6272, 2056), 2);
    add_background_object(create_dvtree6_915(6408, 2056), 2);
    add_background_object(create_dvtree6_915(6344, 2048), 2);
    add_background_object(create_dvtree5_923(6488, 1896), 2);
    add_background_object(create_dvtree6_915(6616, 1808), 2);
    add_background_object(create_dvtree6_915(6528, 1784), 2);
    add_background_object(create_dvbackwall_903(6032, 1944), 2);
    add_background_object(create_dvbackwall_903(6032, 1752), 2);
    add_background_object(create_dvwall2_930(6208, 1432), 2);
    add_background_object(create_dvwall1_499(6560, 1432), 2);
    add_background_object(create_dvwall1_499(6304, 1432), 2);
    add_background_object(create_dvbackwall_903(6272, 1760), 2);
    add_background_object(create_dvwall2_930(6208, 1624), 2);
    add_background_object(create_levelbackdrop9_922(6528, 2024), 2);
    add_background_object(create_dvbackrock2_934(6616, 2240), 2);
    add_background_object(create_dvtree1_937(6712, 2168), 2);
    add_background_object(create_dvbackrock3_925(7144, 2248), 2);
    add_background_object(create_dvtree6_915(6848, 2072), 2);
    add_background_object(create_dvtree6_915(6888, 2088), 2);
    add_background_object(create_dvtree3_941(7032, 2608), 2);
    add_background_object(create_dvbackrock3_925(6992, 2640), 2);
    add_background_object(create_dvtree5_923(6976, 2640), 2);
    add_background_object(create_dvtree3_941(6704, 2568), 2);
    add_background_object(create_dvtree5_923(6768, 2632), 2);
    add_background_object(create_dvbackrock1_926(6592, 2560), 2);
    add_background_object(create_dvtree1_937(6912, 2528), 2);
    add_background_object(create_dvbackrock2_934(6840, 2608), 2);
    add_background_object(create_dvbackrock3_925(6144, 2672), 2);
    add_background_object(create_dvtree1_937(6136, 2560), 2);
    add_background_object(create_dvtree3_941(7128, 2520), 2);
    add_background_object(create_dvtree2_927(6224, 2472), 2);
    add_background_object(create_dvbackrock3_925(6248, 2640), 2);
    add_background_object(create_dvwall1_499(7152, 2696), 2);
    add_background_object(create_dvwall1_499(6896, 2696), 2);
    add_background_object(create_levelbackdrop02_919(5920, 2336), 2);
    add_background_object(create_dvbackwall_903(5696, 2600), 2);
    add_background_object(create_dvcoral5_1088(6008, 2696), 2);
    add_background_object(create_dvcoral6_1089(5880, 2688), 2);
    add_background_object(create_dvcoral3_1092(5928, 2744), 2);
    add_background_object(create_dvbackwall_903(5696, 2408), 2);
    add_background_object(create_dvtree6_915(5712, 2448), 2);
    add_background_object(create_dvtree6_915(5872, 2432), 2);
    add_background_object(create_dvtree6_915(5640, 2432), 2);
    add_background_object(create_dvtree6_915(5504, 2336), 2);
    add_background_object(create_dvtree5_923(5528, 2528), 2);
    add_background_object(create_dvtree1_937(5600, 2544), 2);
    add_background_object(create_dvtree5_923(5512, 2488), 2);
    add_background_object(create_dvtree6_915(5536, 2456), 2);
    add_background_object(create_dvtree6_915(5648, 2400), 2);
    add_background_object(create_dvtree5_923(5592, 2376), 2);
    add_background_object(create_dvtree6_915(5544, 2416), 2);
    add_background_object(create_dvtree5_923(5576, 2280), 2);
    add_background_object(create_dvtree6_915(5632, 2320), 2);
    add_background_object(create_levelbackdrop7_961(6376, 2648), 2);
    add_background_object(create_levelbackdrop7_961(6584, 2648), 2);
    add_background_object(create_dvwall9_933(6592, 2696), 2);
    add_background_object(create_dvwall1_499(5856, 2784), 2);
    add_background_object(create_dvwall1_499(5600, 2784), 2);
    add_background_object(create_levelbackdrop02_919(5712, 2672), 2);
    add_background_object(create_levelbackdrop02_919(5776, 2672), 2);
    add_background_object(create_dvwall8_921(6264, 2696), 2);
    add_background_object(create_dvbackwall_903(2784, 2832), 2);
    add_background_object(create_dvbackwall_903(2784, 3024), 2);
    add_background_object(create_levelbackdrop13_928(2832, 3024), 2);
    add_background_object(create_levelbackdrop13_928(2896, 3088), 2);
    add_background_object(create_levelbackdrop02_919(5696, 1832), 2);
    add_background_object(create_levelbackdrop02_919(5760, 1832), 2);
    add_background_object(create_dvwall3_917(5824, 1888), 2);
    add_background_object(create_dvbackrock2_934(5816, 2176), 2);
    add_background_object(create_dvbackrock1_926(5888, 2080), 2);
    add_background_object(create_dvwall1_499(6088, 2696), 2);
    add_background_object(create_dvwall3_917(5600, 2664), 2);
    add_background_object(create_dvbackrock2_934(4832, 2432), 2);
    add_background_object(create_dvbackrock1_926(4904, 2464), 2);
    add_background_object(create_dvbackrock3_925(4976, 2560), 2);
    add_background_object(create_dvtree5_923(5288, 2392), 2);
    add_background_object(create_dvtree5_923(5456, 2344), 2);
    add_background_object(create_dvtree5_923(5360, 2360), 2);
    add_background_object(create_dvtree3_941(5152, 2392), 2);
    add_background_object(create_dvtree1_937(5104, 2440), 2);
    add_background_object(create_dvtree3_941(5184, 2336), 2);
    add_background_object(create_dvtree1_937(5312, 2264), 2);
    add_background_object(create_dvtree1_937(4768, 2168), 2);
    add_background_object(create_dvbackrock3_925(1912, 1848), 2);
    add_background_object(create_levelbackdrop02_919(1888, 1896), 2);
    add_background_object(create_dvwalledge2_1094(1936, 1896), 2);
    add_background_object(create_levelbackdrop02_919(2016, 1864), 2);
    add_background_object(create_dvwalledge1_931(2016, 1864), 2);
    add_background_object(create_dvwalledge2_1094(2064, 1864), 2);
    add_background_object(create_dvrockceiling_935(1952, 1904), 2);
    add_background_object(create_levelbackdrop02_919(5536, 2344), 2);
    add_background_object(create_dvwall1_499(5344, 2408), 2);
    add_background_object(create_dvwall6_1098(5472, 2400), 2);
    add_background_object(create_dvfloorcurvesmallright_932(5472, 2336), 2);
    add_background_object(create_levelbackdrop10_942(5176, 2528), 2);
    add_background_object(create_dvwall1_499(5344, 2592), 2);
    add_background_object(create_dvwall7_936(5248, 2400), 2);
    add_background_object(create_levelbackdrop02_919(4840, 2496), 2);
    add_background_object(create_levelbackdrop02_919(4896, 2560), 2);
    add_background_object(create_levelbackdrop13_928(4904, 2496), 2);
    add_background_object(create_levelbackdrop13_928(4960, 2552), 2);
    add_background_object(create_dvwall1_499(4832, 2592), 2);
    add_background_object(create_dvtree1_937(464, 2136), 2);
    add_background_object(create_levelbackdrop13_928(448, 2160), 2);
    add_background_object(create_levelbackdrop02_919(4832, 2432), 2);
    add_background_object(create_levelbackdrop02_919(4768, 2408), 2);
    add_background_object(create_levelbackdrop02_919(4704, 2408), 2);
    add_background_object(create_dvbackwall_903(4512, 2120), 2);
    add_background_object(create_levelbackdrop02_919(4800, 2384), 2);
    add_background_object(create_levelbackdrop14_1099(4864, 2368), 2);
    add_background_object(create_levelbackdrop12_924(4744, 2280), 2);
    add_background_object(create_levelbackdrop13_928(4792, 2296), 2);
    add_background_object(create_levelbackdrop14_1099(4832, 2320), 2);
    add_background_object(create_dvtree6_915(4264, 1904), 2);
    add_background_object(create_dvtree6_915(4136, 1920), 2);
    add_background_object(create_dvtree6_915(4344, 1920), 2);
    add_background_object(create_dvbackrock3_925(4072, 2672), 2);
    add_background_object(create_dvbackrock3_925(4456, 2240), 2);
    add_background_object(create_dvbackrock3_925(3464, 2632), 2);
    add_background_object(create_dvtree6_915(3936, 2552), 2);
    add_background_object(create_dvtree6_915(4064, 2552), 2);
    add_background_object(create_dvtree6_915(4008, 2560), 2);
    add_background_object(create_dvcoral3_1092(3816, 2744), 2);
    add_background_object(create_dvcoral5_1088(3696, 2696), 2);
    add_background_object(create_dvcoral6_1089(3728, 2720), 2);
    add_background_object(create_dvcoral5_1088(3760, 2712), 2);
    add_background_object(create_dvcoral6_1089(3784, 2696), 2);
    add_background_object(create_dvcoral6_1089(3888, 2720), 2);
    add_background_object(create_dvcoral5_1088(3856, 2688), 2);
    add_background_object(create_dvcoral6_1089(1064, 2688), 2);
    add_background_object(create_dvcoral5_1088(952, 2688), 2);
    add_background_object(create_dvcoral6_1089(1000, 2720), 2);
    add_background_object(create_dvcoral5_1088(1024, 2704), 2);
    add_background_object(create_dvcoral5_1088(1112, 2720), 2);
    add_background_object(create_dvcoral6_1089(560, 2824), 2);
    add_background_object(create_dvcoral5_1088(592, 2848), 2);
    add_background_object(create_dvcoral2_1090(432, 2848), 2);
    add_background_object(create_dvcoral3_1092(408, 2896), 2);
    add_background_object(create_dvcoral6_1089(3040, 3048), 2);
    add_background_object(create_dvcoral5_1088(3120, 3056), 2);
    add_background_object(create_dvcoral6_1089(3368, 2936), 2);
    add_background_object(create_dvcoral6_1089(3208, 2992), 2);
    add_background_object(create_dvcoral5_1088(3232, 2960), 2);
    add_background_object(create_dvcoral5_1088(2672, 2992), 2);
    add_background_object(create_dvbackwall_903(1792, 2968), 2);
    add_background_object(create_dvcoral5_1088(1864, 2992), 2);
    add_background_object(create_dvcoral6_1089(1944, 2984), 2);
    add_background_object(create_dvcoral6_1089(1960, 3024), 2);
    add_background_object(create_dvcoral5_1088(2048, 2976), 2);
    add_background_object(create_dvcoral6_1089(1696, 2904), 2);
    add_background_object(create_dvbackrock2_934(1376, 2792), 2);
    add_background_object(create_dvcoral5_1088(1464, 2792), 2);
    add_background_object(create_dvcoral6_1089(1512, 2808), 2);
    add_background_object(create_dvcoral5_1088(1752, 2952), 2);
    add_background_object(create_dvcoral6_1089(1624, 2840), 2);
    add_background_object(create_dvcoral3_1092(2784, 2984), 2);
    add_background_object(create_dvcoral4_1093(2832, 3016), 2);
    add_background_object(create_dvcoral3_1092(2856, 3040), 2);
    add_background_object(create_dvbackrock1_926(2856, 3016), 2);
    add_background_object(create_dvcoral4_1093(2968, 3096), 2);
    add_background_object(create_dvcoral3_1092(2088, 2976), 2);
    add_background_object(create_dvcoral4_1093(2072, 3008), 2);
    add_background_object(create_dvcoral3_1092(2016, 3040), 2);
    add_background_object(create_dvbackrock3_925(2048, 3024), 2);
    add_background_object(create_dvcoral1_1091(1816, 3016), 2);
    add_background_object(create_dvcoral5_1088(1536, 2792), 2);
    add_background_object(create_dvcoral6_1089(1560, 2816), 2);
    add_background_object(create_dvcoral3_1092(1864, 3040), 2);
    add_background_object(create_dvcoral4_1093(2048, 3048), 2);
    add_background_object(create_dvcoral2_1090(3200, 3032), 2);
    add_background_object(create_dvcoral1_1091(3176, 3056), 2);
    add_background_object(create_dvcoral1_1091(3264, 2928), 2);
    add_background_object(create_dvcoral2_1090(2552, 2984), 2);
    add_background_object(create_dvcoral1_1091(2616, 3024), 2);
    add_background_object(create_dvcoral1_1091(2688, 2936), 2);
    add_background_object(create_dvcoral2_1090(2720, 2952), 2);
    add_background_object(create_dvbackrock3_925(3424, 2072), 2);
    add_background_object(create_dvbackwall_903(4000, 1432), 2);
    add_background_object(create_dvbackrock2_934(3936, 1528), 2);
    add_background_object(create_dvtree5_923(3840, 1232), 2);
    add_background_object(create_levelbackdrop8_938(3880, 1376), 2);
    add_background_object(create_dvtree2_927(3512, 1448), 2);
    add_background_object(create_dvtree5_923(3480, 1664), 2);
    add_background_object(create_dvwall9_933(3112, 2320), 2);
    add_background_object(create_dvbackwall_903(2792, 2328), 2);
    add_background_object(create_levelbackdrop02_919(2912, 2456), 2);
    add_background_object(create_levelbackdrop02_919(2976, 2456), 2);
    add_background_object(create_dvwall2_930(2912, 2712), 2);
    add_background_object(create_dvtree5_923(3264, 2672), 2);
    add_background_object(create_dvtree1_937(3320, 2528), 2);
    add_background_object(create_dvtree5_923(3320, 2656), 2);
    add_background_object(create_dvtree5_923(3264, 2648), 2);
    add_background_object(create_dvbackrock1_926(3216, 2968), 2);
    add_background_object(create_dvbackrock1_926(1608, 2912), 2);
    add_background_object(create_dvcoral2_1090(3304, 2960), 2);
    add_background_object(create_dvbackwall_903(2304, 2944), 2);
    add_background_object(create_dvbackrock1_926(2480, 2968), 2);
    add_background_object(create_dvbackrock2_934(2192, 2984), 2);
    add_background_object(create_dvcoral3_1092(2464, 3040), 2);
    add_background_object(create_dvwall7_936(3184, 3024), 2);
    add_background_object(create_dvwall3_917(3312, 3032), 2);
    add_background_object(create_levelbackdrop02_919(2832, 3088), 2);
    add_background_object(create_dvwall2_930(2712, 3088), 2);
    add_background_object(create_dvwall8_921(2536, 2856), 2);
    add_background_object(create_levelbackdrop02_919(3424, 2648), 2);
    add_background_object(create_levelbackdrop02_919(3488, 2648), 2);
    add_background_object(create_levelbackdrop12_924(3552, 2664), 2);
    add_background_object(create_levelbackdrop12_924(3616, 2696), 2);
    add_background_object(create_dvbackwall_903(1792, 2776), 2);
    add_background_object(create_levelbackdrop12_924(2192, 3040), 2);
    add_background_object(create_levelbackdrop02_919(1688, 3064), 2);
    add_background_object(create_dvwall8_921(1368, 2712), 2);
    add_background_object(create_dvwall1_499(3680, 2800), 2);
    add_background_object(create_levelbackdrop09_943(3424, 1736), 2);
    add_background_object(create_levelbackdrop09_943(3488, 1704), 2);
    add_background_object(create_dvwall1_499(3424, 1752), 2);
    add_background_object(create_dvwall4_502(3480, 1720), 2);
    add_background_object(create_dvwall2_930(3552, 1624), 2);
    add_background_object(create_dvtree5_923(1936, 2592), 2);
    add_background_object(create_dvtree5_923(1392, 2056), 2);
    add_background_object(create_dvtree5_923(1480, 2096), 2);
    add_background_object(create_dvtree5_923(2992, 1688), 2);
    add_background_object(create_dvbackrock1_926(2872, 1616), 2);
    add_background_object(create_dvtree3_941(2680, 1592), 2);
    add_background_object(create_dvtree3_941(2992, 1600), 2);
    add_background_object(create_dvtree1_937(2816, 1576), 2);
    add_background_object(create_dvbackrock3_925(2784, 1688), 2);
    add_background_object(create_dvbackrock3_925(2712, 1704), 2);
    add_background_object(create_dvbackrock3_925(2856, 1704), 2);
    add_background_object(create_dvwall1_499(3424, 2136), 2);
    add_background_object(create_dvwall1_499(3168, 2136), 2);
    add_background_object(create_dvrockceiling_935(1712, 2656), 2);
    add_background_object(create_bridgeback3_1146(288, 2008), 2);
    add_background_object(create_bridgeback_1145(200, 2008), 2);
    add_background_object(create_dvtree3_941(312, 2056), 2);
    add_background_object(create_levelbackdrop7_961(376, 2120), 2);
    add_background_object(create_levelbackdrop7_961(168, 2120), 2);
    add_background_object(create_dvtree3_941(2512, 1632), 2);
    add_background_object(create_dvbackrock3_925(2544, 1784), 2);
    add_background_object(create_dvbackwall_903(1048, 1568), 2);
    add_background_object(create_dvtree6_915(1200, 1560), 2);
    add_background_object(create_dvbackwall_903(1048, 1760), 2);
    add_background_object(create_dvbackwall_903(1048, 1952), 2);
    add_background_object(create_dvwall1_499(2048, 2472), 2);
    add_background_object(create_dvbackrock2_934(2256, 2064), 2);
    add_background_object(create_dvbackrock2_934(1576, 1808), 2);
    add_background_object(create_dvtree3_941(2480, 2032), 2);
    add_background_object(create_dvtree1_937(1664, 1728), 2);
    add_background_object(create_dvbackrock3_925(1616, 1864), 2);
    add_background_object(create_dvtree3_941(2192, 2256), 2);
    add_background_object(create_dvtree1_937(2120, 2304), 2);
    add_background_object(create_dvbackrock3_925(2160, 2408), 2);
    add_background_object(create_dvbackwall_903(2368, 2160), 2);
    add_background_object(create_dvtree1_937(2584, 2192), 2);
    add_background_object(create_dvbackwall_903(2792, 2136), 2);
    add_background_object(create_levelbackdrop8_938(2592, 1888), 2);
    add_background_object(create_dvwall1_499(2400, 2328), 2);
    add_background_object(create_dvwall1_499(2656, 2328), 2);
    add_background_object(create_dvfloorcurveright_951(2656, 2200), 2);
    add_background_object(create_dvtree2_927(1736, 2144), 2);
    add_background_object(create_dvhalfpipe3_906(1952, 2272), 2);
    add_background_object(create_dvtree4_918(1784, 2368), 2);
    add_background_object(create_dvhalfpipe1_904(1568, 2272), 2);
    add_background_object(create_dvtree4_918(1704, 2352), 2);
    add_background_object(create_dvhalfpipe3_906(1952, 1960), 2);
    add_background_object(create_dvtree2_927(1832, 2048), 2);
    add_background_object(create_levelbackdrop02_919(1320, 2080), 2);
    add_background_object(create_levelbackdrop02_919(1320, 2112), 2);
    add_background_object(create_dvtree3_941(1264, 2224), 2);
    add_background_object(create_dvtree1_937(512, 2128), 2);
    add_background_object(create_dvbackwall_903(688, 2064), 2);
    add_background_object(create_dvtree3_941(584, 2200), 2);
    add_background_object(create_dvtree3_941(528, 2536), 2);
    add_background_object(create_dvtree3_941(272, 2592), 2);
    add_background_object(create_dvtree1_937(112, 2608), 2);
    add_background_object(create_dvbackwall_903(1152, 2448), 2);
    add_background_object(create_levelbackdrop9_922(376, 2752), 2);
    add_background_object(create_levelbackdrop8_938(608, 2688), 2);
    add_background_object(create_levelbackdrop02_919(448, 2352), 2);
    add_background_object(create_levelbackdrop02_919(384, 2288), 2);
    add_background_object(create_levelbackdrop02_919(384, 2352), 2);
    add_background_object(create_dvwall1_499(512, 2352), 2);
    add_background_object(create_dvwall1_499(768, 2352), 2);
    add_background_object(create_dvwall1_499(1120, 2352), 2);
    add_background_object(create_levelbackdrop02_919(384, 2224), 2);
    add_background_object(create_levelbackdrop02_919(448, 2224), 2);
    add_background_object(create_levelbackdrop02_919(384, 2160), 2);
    add_background_object(create_dvwall6_929(488, 2224), 2);
    add_background_object(create_bridgeback_1145(152, 2056), 2);
    add_background_object(create_bridgeback3_1146(336, 2056), 2);
    add_background_object(create_dvbackwall_903(-168, 1992), 2);
    add_background_object(create_dvtree6_915(-64, 2016), 2);
    add_background_object(create_dvsmalltunnel_1148(768, 2296), 2);
    add_background_object(create_dvhalfpipe2_905(1824, 2272), 2);
    add_background_object(create_dvrockedge2_948(1696, 2456), 2);
    add_background_object(create_dvrockslope2_954(2080, 2456), 2);
    add_background_object(create_dvwall1_499(-104, 2936), 2);
    add_background_object(create_dvwall1_499(-192, 2552), 2);
    add_background_object(create_dvwall1_499(-64, 2168), 2);
    add_background_object(create_dvwall1_499(-104, 3128), 2);
    add_background_object(create_dvwall1_499(-104, 2744), 2);
    add_background_object(create_dvwall1_499(152, 2744), 2);
    add_background_object(create_dvwall1_499(152, 2936), 2);
    add_background_object(create_dvwall1_499(152, 3128), 2);
    add_background_object(create_dvwall1_499(408, 2936), 2);
    add_background_object(create_levelbackdrop02_919(0, 1976), 2);
    add_background_object(create_levelbackdrop02_919(64, 1976), 2);
    add_background_object(create_dvwall2_930(0, 1784), 2);
    add_background_object(create_dvwall4_502(0, 1880), 2);
    add_background_object(create_dvwall2_930(0, 1592), 2);
    add_background_object(create_dvwall2_930(0, 824), 2);
    add_background_object(create_dvwall2_930(0, 632), 2);
    add_background_object(create_dvwall2_930(0, 440), 2);
    add_background_object(create_dvwall2_930(0, 248), 2);
    add_background_object(create_dvwall2_930(0, 56), 2);
    add_background_object(create_dvwall2_930(0, -136), 2);
    add_background_object(create_dvrockslope1_940(-96, 2144), 2);
    add_background_object(create_dvwalledge2_1094(112, 1968), 2);
    add_background_object(create_dvwalledge2_1094(112, 1912), 2);
    add_background_object(create_dvrockceiling_935(0, 2016), 2);
    add_background_object(create_dvceilingoverlay_959(0, 2016), 2);
    add_background_object(create_dvwalledge2_1094(112, 1848), 2);
    add_background_object(create_dvwalledge2_1094(112, 1784), 2);
    add_background_object(create_dvwalledge2_1094(112, 1720), 2);
    add_background_object(create_dvwalledge2_1094(112, 1656), 2);
    add_background_object(create_dvwalledge2_1094(112, 1592), 2);
    add_background_object(create_dvwall1_499(-64, 2360), 2);
    add_background_object(create_dvwalledge2_1094(176, 2168), 2);
    add_background_object(create_dvwalledge2_1094(176, 2232), 2);
    add_background_object(create_dvwalledge2_1094(176, 2296), 2);
    add_background_object(create_dvwalledge2_1094(176, 2352), 2);
    add_background_object(create_dvwalledge2_1094(176, 2416), 2);
    add_background_object(create_dvwalledge2_1094(176, 2480), 2);
    add_background_object(create_dvwall9_933(616, 2040), 2);
    add_background_object(create_dvwall1_499(744, 1976), 2);
    add_background_object(create_dvwall1_499(744, 1784), 2);
    add_background_object(create_dvwall3_917(616, 1784), 2);
    add_background_object(create_levelbackdrop02_919(616, 1976), 2);
    add_background_object(create_levelbackdrop02_919(680, 1976), 2);
    add_background_object(create_dvwall4_502(616, 1936), 2);
    add_background_object(create_levelbackdrop02_919(768, 2232), 2);
    add_background_object(create_levelbackdrop02_919(768, 2168), 2);
    add_background_object(create_dvwalledge1_931(768, 2168), 2);
    add_background_object(create_dvwalledge1_931(768, 2232), 2);
    add_background_object(create_dvwalledge2_1094(816, 2232), 2);
    add_background_object(create_levelbackdrop9_922(832, 2168), 2);
    add_background_object(create_dvrockceiling_935(872, 2152), 2);
    add_background_object(create_dvwall4_502(768, 2072), 2);
    add_background_object(create_dvwall1_499(1000, 1976), 2);
    add_background_object(create_dvwall1_499(1000, 1784), 2);
    add_background_object(create_dvrockceiling_935(1128, 2152), 2);
    add_background_object(create_dvrockceiling_935(1000, 2152), 2);
    add_background_object(create_dvceilingoverlay_959(872, 2152), 2);
    add_background_object(create_dvceilingoverlay_959(1000, 2152), 2);
    add_background_object(create_dvceilingoverlay_959(1128, 2152), 2);
    add_background_object(create_dvwall9_933(384, 2416), 2);
    add_background_object(create_dvwall6_1098(416, 2232), 2);
    add_background_object(create_dvrockslope5_956(416, 2152), 2);
    add_background_object(create_dvwalledge1_931(384, 2160), 2);
    add_background_object(create_dvrockedge1_949(384, 2152), 2);
    add_background_object(create_dvwalledge1_931(384, 2224), 2);
    add_background_object(create_dvrockedge2_948(736, 2344), 2);
    add_background_object(create_dvrockslope1_940(672, 2344), 2);
    add_background_object(create_dvrockceiling_935(768, 2520), 2);
    add_background_object(create_dvrockceiling_935(640, 2520), 2);
    add_background_object(create_dvrockceiling_935(512, 2520), 2);
    add_background_object(create_dvwalledge2_1094(1008, 2352), 2);
    add_background_object(create_dvwalledge1_931(1120, 2352), 2);
    add_background_object(create_dvwalledge1_931(1120, 2416), 2);
    add_background_object(create_dvwalledge1_931(1120, 2480), 2);
    add_background_object(create_dvwalledge1_931(384, 2288), 2);
    add_background_object(create_dvwalledge1_931(384, 2352), 2);
    add_background_object(create_dvwall4_502(384, 2320), 2);
    add_background_object(create_dvwall4_502(504, 2320), 2);
    add_background_object(create_dvrockslope9_946(544, 2248), 2);
    add_background_object(create_dvwalledge2_1094(1008, 2416), 2);
    add_background_object(create_dvwalledge2_1094(1008, 2480), 2);
    add_background_object(create_dvrockceiling_935(896, 2520), 2);
    add_background_object(create_dvrockceiling_935(1120, 2520), 2);
    add_background_object(create_dvwall1_499(920, 2768), 2);
    add_background_object(create_dvwall1_499(664, 2704), 2);
    add_background_object(create_dvwall1_499(1176, 2704), 2);
    add_background_object(create_dvwalledge1_931(1176, 2704), 2);
    add_background_object(create_dvwalledge1_931(1176, 2768), 2);
    add_background_object(create_dvwalledge2_1094(904, 2696), 2);
    add_background_object(create_dvwalledge2_1094(904, 2760), 2);
    add_background_object(create_dvwall6_1098(872, 2768), 2);
    add_background_object(create_dvwall6_1098(1112, 2768), 2);
    add_background_object(create_dvrockedge1_949(920, 2768), 2);
    add_background_object(create_dvrockslope4_944(952, 2760), 2);
    add_background_object(create_dvrockslope1_940(1080, 2760), 2);
    add_background_object(create_dvrockedge2_948(1144, 2760), 2);
    add_background_object(create_dvwall1_499(664, 2896), 2);
    add_background_object(create_dvwall1_499(1176, 2896), 2);
    add_background_object(create_dvwall1_499(920, 2960), 2);
    add_background_object(create_dvwall1_499(920, 3152), 2);
    add_background_object(create_dvwall1_499(664, 3088), 2);
    add_background_object(create_dvwall1_499(1176, 3088), 2);
    add_background_object(create_dvceilingoverlay_959(1120, 2520), 2);
    add_background_object(create_dvceilingoverlay_959(896, 2520), 2);
    add_background_object(create_dvceilingoverlay_959(768, 2520), 2);
    add_background_object(create_dvceilingoverlay_959(640, 2520), 2);
    add_background_object(create_dvceilingoverlay_959(512, 2520), 2);
    add_background_object(create_dvwall4_502(-64, 2480), 2);
    add_background_object(create_dvwalledge2_1094(48, 2544), 2);
    add_background_object(create_dvwalledge2_1094(48, 2608), 2);
    add_background_object(create_dvwalledge2_1094(48, 2672), 2);
    add_background_object(create_dvrockceiling_935(64, 2528), 2);
    add_background_object(create_dvceilingoverlay_959(64, 2528), 2);
    add_background_object(create_dvwalledge2_1094(48, 2680), 2);
    add_background_object(create_dvwall6_1098(-64, 2672), 2);
    add_background_object(create_dvrockslope4_945(88, 2728), 2);
    add_background_object(create_dvrockedge1_949(160, 2480), 2);
    add_background_object(create_dvrockedge2_948(192, 2480), 2);
    add_background_object(create_dvwall1_499(408, 3128), 2);
    add_background_object(create_geyserbase2_1103(216, 2728), 2);
    add_background_object(create_dvrockslope4_945(280, 2736), 2);
    add_background_object(create_dvrockedge1_949(56, 2728), 2);
    add_background_object(create_dvrockedge2_948(408, 2744), 2);
    add_background_object(create_dvwalledge2_1094(392, 2800), 2);
    add_background_object(create_dvwalledge2_1094(392, 2864), 2);
    add_background_object(create_dvrockedge1_949(408, 2928), 2);
    add_background_object(create_dvrockslope4_944(440, 2920), 2);
    add_background_object(create_dvrockslope1_940(568, 2920), 2);
    add_background_object(create_dvwall6_1098(624, 2928), 2);
    add_background_object(create_dvrockedge2_948(632, 2920), 2);
    add_background_object(create_dvwalledge1_931(664, 2744), 2);
    add_background_object(create_dvwalledge1_931(664, 2808), 2);
    add_background_object(create_dvwalledge1_931(664, 2872), 2);
    add_background_object(create_dvwalledge1_931(616, 1784), 2);
    add_background_object(create_dvwalledge1_931(616, 1848), 2);
    add_background_object(create_dvwalledge1_931(616, 1912), 2);
    add_background_object(create_dvwalledge1_931(616, 1976), 2);
    add_background_object(create_dvrockedge1_949(256, 2344), 2);
    add_background_object(create_dvrockedge2_948(288, 2344), 2);
    add_background_object(create_dvrockedge1_949(1288, 2328), 2);
    add_background_object(create_dvwall6_929(1376, 2352), 2);
    add_background_object(create_dvrockslope5_956(1376, 2328), 2);
    add_background_object(create_dvrockslope1_940(1312, 2328), 2);
    add_background_object(create_levelbackdrop12_924(1504, 2432), 2);
    add_background_object(create_dvrockceiling_935(1376, 2464), 2);
    add_background_object(create_dvceilingoverlay_959(1376, 2464), 2);
    add_background_object(create_dvrockceiling_935(1472, 2464), 2);
    add_background_object(create_dvceilingoverlay_959(1472, 2464), 2);
    add_background_object(create_dvrockslope9_946(1440, 2360), 2);
    add_background_object(create_dvwalledge2_1094(1360, 2480), 2);
    add_background_object(create_dvrockceiling_935(1248, 2520), 2);
    add_background_object(create_dvceilingoverlay_959(1248, 2520), 2);
    add_background_object(create_dvrockslope2_954(1568, 2456), 2);
    add_background_object(create_dvwall3_917(1824, 2392), 2);
    add_background_object(create_dvwall3_917(1824, 2584), 2);
    add_background_object(create_dvhalfpipe1_904(1568, 1960), 2);
    add_background_object(create_dvhalfpipe2_905(1824, 1960), 2);
    add_background_object(create_dvrockedge1_949(2048, 2144), 2);
    add_background_object(create_dvrockslope2_954(2080, 2144), 2);
    add_background_object(create_levelbackdrop02_919(1824, 1896), 2);
    add_background_object(create_dvrockslope4_945(2528, 2320), 2);
    add_background_object(create_dvrockslope4_945(2208, 2144), 2);
    add_background_object(create_dvrockedge2_948(2592, 2152), 2);
    add_background_object(create_dvrockedge2_948(2656, 2328), 2);
    add_background_object(create_dvfloorcurveleft_1149(1256, 1952), 2);
    add_background_object(create_levelbackdrop02_919(1256, 2104), 2);
    add_background_object(create_levelbackdrop02_919(1256, 2080), 2);
    add_background_object(create_levelbackdrop02_919(1384, 2104), 2);
    add_background_object(create_levelbackdrop12_924(1448, 2104), 2);
    add_background_object(create_levelbackdrop12_924(1512, 2120), 2);
    add_background_object(create_levelbackdrop12_924(1448, 2120), 2);
    add_background_object(create_dvwall6_1098(1136, 1976), 2);
    add_background_object(create_dvwall4_502(1168, 2040), 2);
    add_background_object(create_dvrockceiling_935(1256, 2152), 2);
    add_background_object(create_dvceilingoverlay_959(1256, 2152), 2);
    add_background_object(create_dvrockceiling_935(1344, 2152), 2);
    add_background_object(create_dvceilingoverlay_959(1344, 2152), 2);
    add_background_object(create_dvrockceiling_935(1472, 2152), 2);
    add_background_object(create_dvceilingoverlay_959(1472, 2152), 2);
    add_background_object(create_dvrockceiling_935(1600, 2152), 2);
    add_background_object(create_dvceilingoverlay_959(1600, 2152), 2);
    add_background_object(create_dvwall1_499(1000, 1592), 2);
    add_background_object(create_dvwalledge1_931(1824, 1896), 2);
    add_background_object(create_dvwall3_917(1824, 2080), 2);
    add_background_object(create_dvwalledge1_931(1824, 2456), 2);
    add_background_object(create_dvwalledge1_931(1824, 2392), 2);
    add_background_object(create_dvwalledge2_1094(1936, 2456), 2);
    add_background_object(create_dvwalledge2_1094(1936, 2392), 2);
    add_background_object(create_dvrockslope4_944(2336, 2144), 2);
    add_background_object(create_dvwall3_917(2784, 2136), 2);
    add_background_object(create_dvwall7_936(2272, 2344), 2);
    add_background_object(create_dvwall4_502(2360, 2344), 2);
    add_background_object(create_dvrockslope6_957(2272, 2328), 2);
    add_background_object(create_dvrockslope4_944(2400, 2320), 2);
    add_background_object(create_dvwalledge1_931(2784, 2136), 2);
    add_background_object(create_dvrockslope4_945(2464, 2144), 2);
    add_background_object(create_dvwall1_499(2912, 1752), 2);
    add_background_object(create_dvwall1_499(2656, 1752), 2);
    add_background_object(create_dvwall9_933(2528, 1816), 2);
    add_background_object(create_dvrockceiling_935(2784, 1928), 2);
    add_background_object(create_dvrockceiling_935(2656, 1928), 2);
    add_background_object(create_dvceilingoverlay_959(2656, 1928), 2);
    add_background_object(create_dvceilingoverlay_959(2784, 1928), 2);
    add_background_object(create_dvwall1_499(744, 1592), 2);
    add_background_object(create_dvwall1_499(1000, 1400), 2);
    add_background_object(create_dvwall1_499(744, 1400), 2);
    add_background_object(create_dvwall8_921(1256, 1464), 2);
    add_background_object(create_dvwall3_917(1256, 1272), 2);
    add_background_object(create_dvwall1_499(1000, 1208), 2);
    add_background_object(create_dvwall6_1098(1160, 1464), 2);
    add_background_object(create_dvwalledge2_1094(1240, 1592), 2);
    add_background_object(create_dvwalledge2_1094(1240, 1656), 2);
    add_background_object(create_dvwalledge2_1094(1240, 1720), 2);
    add_background_object(create_dvwalledge2_1094(1240, 1784), 2);
    add_background_object(create_dvwalledge2_1094(1240, 1848), 2);
    add_background_object(create_dvwalledge2_1094(1240, 1912), 2);
    add_background_object(create_dvwall1_499(2304, 2472), 2);
    add_background_object(create_dvwall1_499(2304, 2664), 2);
    add_background_object(create_dvwall6_1098(2240, 2440), 2);
    add_background_object(create_dvrockslope10_955(2208, 2360), 2);
    add_background_object(create_dvwall6_1098(2344, 2456), 2);
    add_background_object(create_dvwalledge1_931(2048, 2600), 2);
    add_background_object(create_dvwalledge1_931(2048, 2536), 2);
    add_background_object(create_dvwalledge1_931(2048, 2472), 2);
    add_background_object(create_dvrockedge1_949(2048, 2456), 2);
    add_background_object(create_dvwalledge2_1094(1936, 2520), 2);
    add_background_object(create_dvwall1_499(2304, 2792), 2);
    add_background_object(create_dvwall1_499(1792, 2664), 2);
    add_background_object(create_dvwall1_499(2048, 2664), 2);
    add_background_object(create_dvwall4_502(1824, 2600), 2);
    add_background_object(create_dvwalledge2_1094(1936, 2584), 2);
    add_background_object(create_dvrockedge1_949(616, 1776), 2);
    add_background_object(create_dvrockslope1_940(648, 1776), 2);
    add_background_object(create_dvrockedge2_948(712, 1776), 2);
    add_background_object(create_dvwalledge1_931(2656, 1752), 2);
    add_background_object(create_bridgeback2_1147(288, 2056), 2);
    add_background_object(create_bridgeback2_1147(240, 2056), 2);
    add_background_object(create_dvwalledge2_1094(3152, 1752), 2);
    add_background_object(create_dvwalledge2_1094(3152, 1816), 2);
    add_background_object(create_dvwalledge2_1094(3152, 1880), 2);
    add_background_object(create_dvwalledge1_931(3424, 1752), 2);
    add_background_object(create_dvwalledge1_931(3424, 1816), 2);
    add_background_object(create_dvwalledge1_931(3424, 1880), 2);
    add_background_object(create_dvrockedge1_949(3424, 1736), 2);
    add_background_object(create_dvwalledge1_931(1824, 2584), 2);
    add_background_object(create_dvwalledge1_931(1824, 2520), 2);
    add_background_object(create_dvwalledge1_931(1792, 2688), 2);
    add_background_object(create_dvwall1_499(1432, 2896), 2);
    add_background_object(create_dvwall1_499(1432, 3088), 2);
    add_background_object(create_dvwall1_499(3168, 2712), 2);
    add_background_object(create_dvwall1_499(2656, 2520), 2);
    add_background_object(create_dvwall1_499(2656, 2712), 2);
    add_background_object(create_dvwall3_917(2528, 2520), 2);
    add_background_object(create_dvwall3_917(2528, 2712), 2);
    add_background_object(create_dvrockslope4_945(3328, 2112), 2);
    add_background_object(create_dvrockslope4_944(3520, 2112), 2);
    add_background_object(create_dvrockslope4_944(3200, 2112), 2);
    add_background_object(create_dvrockceiling_935(3424, 1928), 2);
    add_background_object(create_dvceilingoverlay_959(3424, 1928), 2);
    add_background_object(create_dvwalledge2_1094(3664, 1808), 2);
    add_background_object(create_dvwalledge2_1094(3664, 1848), 2);
    add_background_object(create_dvwalledge2_1094(3664, 1880), 2);
    add_background_object(create_dvrockceiling_935(3552, 1928), 2);
    add_background_object(create_dvceilingoverlay_959(3552, 1928), 2);
    add_background_object(create_dvrockslope1_940(3456, 2120), 2);
    add_background_object(create_dvwalledge2_1094(3664, 2128), 2);
    add_background_object(create_dvwalledge2_1094(3664, 2200), 2);
    add_background_object(create_dvwalledge1_931(744, 1736), 2);
    add_background_object(create_dvwalledge1_931(744, 1672), 2);
    add_background_object(create_dvwalledge1_931(744, 1608), 2);
    add_background_object(create_dvwalledge1_931(744, 1544), 2);
    add_background_object(create_dvwalledge1_931(744, 1480), 2);
    add_background_object(create_dvwalledge1_931(744, 1432), 2);
    add_background_object(create_dvwall1_499(744, 1208), 2);
    add_background_object(create_dvwalledge1_931(744, 1208), 2);
    add_background_object(create_dvwalledge2_1094(240, 1528), 2);
    add_background_object(create_dvwalledge2_1094(240, 1464), 2);
    add_background_object(create_dvwalledge2_1094(240, 1400), 2);
    add_background_object(create_dvwalledge2_1094(240, 1336), 2);
    add_background_object(create_dvwalledge2_1094(3664, 1744), 2);
    add_background_object(create_dvwalledge2_1094(3664, 1688), 2);
    add_background_object(create_dvwalledge1_931(3552, 1624), 2);
    add_background_object(create_dvwalledge2_1094(3664, 1624), 2);
    add_background_object(create_dvrockedge1_949(3552, 1616), 2);
    add_background_object(create_dvrockedge2_948(3648, 1616), 2);
    add_background_object(create_dvrockslope1_940(3584, 1616), 2);
    add_background_object(create_dvwall1_499(3936, 1624), 2);
    add_background_object(create_dvrockedge2_948(3520, 1704), 2);
    add_background_object(create_dvwall6_1098(3536, 1712), 2);
    add_background_object(create_dvwalledge1_931(3936, 1624), 2);
    add_background_object(create_dvwalledge1_931(3936, 1688), 2);
    add_background_object(create_dvwalledge1_931(3936, 1752), 2);
    add_background_object(create_dvwall1_499(3936, 1816), 2);
    add_background_object(create_dvwalledge1_931(3936, 1816), 2);
    add_background_object(create_dvwalledge1_931(3936, 1880), 2);
    add_background_object(create_dvwalledge1_931(3936, 1944), 2);
    add_background_object(create_dvwall1_499(3936, 2008), 2);
    add_background_object(create_dvwalledge1_931(3936, 2008), 2);
    add_background_object(create_dvwalledge1_931(3936, 2072), 2);
    add_background_object(create_dvwalledge1_931(3936, 2136), 2);
    add_background_object(create_dvwalledge2_1094(3664, 2264), 2);
    add_background_object(create_dvwalledge2_1094(3664, 2136), 2);
    add_background_object(create_dvrockedge2_948(3648, 2112), 2);
    add_background_object(create_dvwall1_499(3424, 2328), 2);
    add_background_object(create_dvwalledge2_1094(3664, 2392), 2);
    add_background_object(create_dvwalledge2_1094(3664, 2456), 2);
    add_background_object(create_dvwalledge2_1094(3664, 2328), 2);
    add_background_object(create_dvwall1_499(3936, 2200), 2);
    add_background_object(create_dvwalledge1_931(3936, 2200), 2);
    add_background_object(create_dvwalledge1_931(3936, 2264), 2);
    add_background_object(create_dvwalledge1_931(3936, 2328), 2);
    add_background_object(create_dvwall1_499(3936, 2392), 2);
    add_background_object(create_dvwalledge1_931(3936, 2392), 2);
    add_background_object(create_dvwalledge1_931(3936, 2456), 2);
    add_background_object(create_dvwalledge1_931(3936, 2520), 2);
    add_background_object(create_dvwall1_499(3424, 2712), 2);
    add_background_object(create_dvwall1_499(3168, 2328), 2);
    add_background_object(create_dvwall1_499(3424, 2904), 2);
    add_background_object(create_dvwall1_499(3680, 2904), 2);
    add_background_object(create_dvwall1_499(3936, 2896), 2);
    add_background_object(create_dvwall1_499(3936, 2704), 2);
    add_background_object(create_dvwall1_499(4192, 2704), 2);
    add_background_object(create_dvwall1_499(4192, 2896), 2);
    add_background_object(create_dvwall4_502(3632, 2800), 2);
    add_background_object(create_dvwall4_502(3872, 2792), 2);
    add_background_object(create_dvwalledge2_1094(3664, 2712), 2);
    add_background_object(create_dvrockedge1_949(3680, 2784), 2);
    add_background_object(create_dvwalledge2_1094(3664, 2736), 2);
    add_background_object(create_dvrockedge2_948(3904, 2776), 2);
    add_background_object(create_dvrockslope4_944(3712, 2776), 2);
    add_background_object(create_dvrockslope1_940(3840, 2776), 2);
    add_background_object(create_dvwalledge1_931(3936, 2736), 2);
    add_background_object(create_dvwalledge1_931(3936, 2712), 2);
    add_background_object(create_dvrockceiling_935(3936, 2568), 2);
    add_background_object(create_dvceilingoverlay_959(3936, 2568), 2);
    add_background_object(create_dvwall4_502(1328, 2688), 2);
    add_background_object(create_dvwalledge2_1094(1416, 2816), 2);
    add_background_object(create_dvwalledge2_1094(1416, 2832), 2);
    add_background_object(create_dvrockedge1_949(1432, 2880), 2);
    add_background_object(create_dvrockslope4_945(1464, 2880), 2);
    add_background_object(create_levelbackdrop12_924(1688, 3016), 2);
    add_background_object(create_levelbackdrop12_924(1752, 3048), 2);
    add_background_object(create_dvwall9_933(1792, 2856), 2);
    add_background_object(create_dvrockslope1_940(1592, 2888), 2);
    add_background_object(create_dvwalledge2_1094(1672, 2904), 2);
    add_background_object(create_dvrockedge2_948(1656, 2888), 2);
    add_background_object(create_dvwalledge2_1094(1672, 2944), 2);
    add_background_object(create_dvwall1_499(1688, 3088), 2);
    add_background_object(create_dvwall1_499(1944, 3088), 2);
    add_background_object(create_dvwall1_499(2200, 3088), 2);
    add_background_object(create_dvwall4_502(1728, 3072), 2);
    add_background_object(create_dvwall6_1098(1624, 3016), 2);
    add_background_object(create_dvrockslope11_950(1712, 3008), 2);
    add_background_object(create_dvrockedge1_949(1680, 3008), 2);
    add_background_object(create_dvrockslope4_945(1840, 3072), 2);
    add_background_object(create_dvrockslope4_944(1968, 3072), 2);
    add_background_object(create_dvwall6_1098(1792, 2760), 2);
    add_background_object(create_dvwalledge1_931(1792, 2752), 2);
    add_background_object(create_dvwalledge1_931(1792, 2800), 2);
    add_background_object(create_dvwalledge2_1094(1904, 2856), 2);
    add_background_object(create_dvwalledge2_1094(1904, 2920), 2);
    add_background_object(create_dvrockedge1_949(1912, 2960), 2);
    add_background_object(create_dvrockslope1_940(1944, 2960), 2);
    add_background_object(create_dvrockedge2_948(2008, 2960), 2);
    add_background_object(create_dvrockceiling_935(1920, 2840), 2);
    add_background_object(create_dvceilingoverlay_959(1920, 2840), 2);
    add_background_object(create_dvrockceiling_935(2048, 2840), 2);
    add_background_object(create_dvceilingoverlay_959(2048, 2840), 2);
    add_background_object(create_dvwall4_502(2240, 2736), 2);
    add_background_object(create_levelbackdrop02_919(2128, 3024), 2);
    add_background_object(create_dvwall4_502(2160, 3064), 2);
    add_background_object(create_dvwalledge1_931(2128, 3024), 2);
    add_background_object(create_dvrockedge1_949(2128, 3008), 2);
    add_background_object(create_dvrockslope11_950(2160, 3008), 2);
    add_background_object(create_dvwall6_1098(2120, 3064), 2);
    add_background_object(create_dvrockedge2_948(2096, 3072), 2);
    add_background_object(create_dvrockslope4_945(2288, 3072), 2);
    add_background_object(create_dvrockceiling_935(2304, 2968), 2);
    add_background_object(create_dvceilingoverlay_959(2304, 2968), 2);
    add_background_object(create_dvrockceiling_935(2432, 2968), 2);
    add_background_object(create_dvceilingoverlay_959(2432, 2968), 2);
    add_background_object(create_dvwall6_1098(3512, 2688), 2);
    add_background_object(create_dvwall4_502(3424, 2664), 2);
    add_background_object(create_dvwalledge1_931(3424, 2648), 2);
    add_background_object(create_dvrockceiling_935(3424, 2504), 2);
    add_background_object(create_dvrockceiling_935(3552, 2504), 2);
    add_background_object(create_dvceilingoverlay_959(3552, 2504), 2);
    add_background_object(create_dvceilingoverlay_959(3424, 2504), 2);
    add_background_object(create_dvwall4_502(2432, 2792), 2);
    add_background_object(create_dvwall6_1098(2424, 2680), 2);
    add_background_object(create_dvwall6_1098(2304, 2696), 2);
    add_background_object(create_dvwall1_499(3424, 3096), 2);
    add_background_object(create_dvwall1_499(3680, 3096), 2);
    add_background_object(create_dvwall1_499(2456, 3088), 2);
    add_background_object(create_dvrockslope4_944(2416, 3072), 2);
    add_background_object(create_dvrockslope4_945(2544, 3072), 2);
    add_background_object(create_dvwall4_502(2456, 2848), 2);
    add_background_object(create_dvrockceiling_935(2632, 2888), 2);
    add_background_object(create_dvceilingoverlay_959(2632, 2888), 2);
    add_background_object(create_dvwall4_502(2520, 2792), 2);
    add_background_object(create_dvrockceiling_935(2760, 2888), 2);
    add_background_object(create_dvceilingoverlay_959(2760, 2888), 2);
    add_background_object(create_dvrockedge2_948(2672, 3080), 2);
    add_background_object(create_levelbackdrop02_919(2704, 3024), 2);
    add_background_object(create_levelbackdrop02_919(2768, 3024), 2);
    add_background_object(create_dvwall6_1098(2704, 3024), 2);
    add_background_object(create_dvwalledge1_931(2704, 3024), 2);
    add_background_object(create_dvrockedge1_949(2704, 3008), 2);
    add_background_object(create_dvwalledge1_931(2704, 3040), 2);
    add_background_object(create_dvrockslope1_940(2736, 3008), 2);
    add_background_object(create_dvwall1_499(2840, 3152), 2);
    add_background_object(create_dvwall4_502(2776, 3072), 2);
    add_background_object(create_dvrockslope5_956(2800, 3008), 2);
    add_background_object(create_dvwall6_1098(2856, 3136), 2);
    add_background_object(create_dvrockslope9_946(2864, 3040), 2);
    add_background_object(create_dvwall1_499(3096, 3152), 2);
    add_background_object(create_dvrockslope6_957(3200, 3008), 2);
    add_background_object(create_dvrockslope1_940(3328, 3008), 2);
    add_background_object(create_dvwall4_502(3272, 3096), 2);
    add_background_object(create_dvwalledge1_931(3424, 2904), 2);
    add_background_object(create_dvwalledge1_931(3424, 2968), 2);
    add_background_object(create_dvwall4_502(3408, 3016), 2);
    add_background_object(create_dvrockedge2_948(3392, 3008), 2);
    add_background_object(create_dvwall3_917(3040, 1944), 2);
    add_background_object(create_dvwall3_917(3040, 2136), 2);
    add_background_object(create_dvwalledge2_1094(3152, 2072), 2);
    add_background_object(create_dvwalledge2_1094(3152, 2008), 2);
    add_background_object(create_dvwalledge2_1094(3152, 1944), 2);
    add_background_object(create_dvrockedge1_949(3168, 2120), 2);
    add_background_object(create_dvwalledge1_931(3040, 2072), 2);
    add_background_object(create_dvwalledge1_931(3040, 2008), 2);
    add_background_object(create_dvwalledge1_931(3040, 1944), 2);
    add_background_object(create_dvrockceiling_935(2912, 1928), 2);
    add_background_object(create_dvceilingoverlay_959(2912, 1928), 2);
    add_background_object(create_dvwalledge1_931(3040, 2200), 2);
    add_background_object(create_dvwalledge1_931(3040, 2136), 2);
    add_background_object(create_dvwalledge2_1094(2896, 2136), 2);
    add_background_object(create_dvwalledge2_1094(2896, 2200), 2);
    add_background_object(create_dvwalledge2_1094(2896, 2264), 2);
    add_background_object(create_dvwalledge1_931(3040, 2264), 2);
    add_background_object(create_dvrockceiling_935(3296, 2504), 2);
    add_background_object(create_dvceilingoverlay_959(3296, 2504), 2);
    add_background_object(create_dvrockslope1_940(3328, 2704), 2);
    add_background_object(create_dvrockedge2_948(3392, 2704), 2);
    add_background_object(create_dvrockceiling_935(3040, 2312), 2);
    add_background_object(create_dvceilingoverlay_959(3040, 2312), 2);
    add_background_object(create_dvceilingoverlay_959(2912, 2888), 2);
    add_background_object(create_dvrockceiling_935(3296, 2888), 2);
    add_background_object(create_dvceilingoverlay_959(3296, 2888), 2);
    add_background_object(create_dvrockceiling_935(2816, 2888), 2);
    add_background_object(create_dvceilingoverlay_959(2816, 2888), 2);
    add_background_object(create_dvwall2_930(2912, 2520), 2);
    add_background_object(create_dvwall4_502(3160, 3136), 2);
    add_background_object(create_dvrockslope10_955(3136, 3040), 2);
    add_background_object(create_dvrockslope2_954(2992, 3136), 2);
    add_background_object(create_dvrockslope1_940(3072, 3136), 2);
    add_background_object(create_geyserbase2_1103(3064, 3128), 2);
    add_background_object(create_dvwalledge2_1094(2896, 2328), 2);
    add_background_object(create_dvwalledge2_1094(2896, 2392), 2);
    add_background_object(create_dvwalledge2_1094(3024, 2456), 2);
    add_background_object(create_dvwalledge2_1094(3024, 2584), 2);
    add_background_object(create_dvwalledge2_1094(3024, 2648), 2);
    add_background_object(create_dvwalledge2_1094(3024, 2712), 2);
    add_background_object(create_dvwalledge2_1094(3024, 2776), 2);
    add_background_object(create_dvwalledge2_1094(3024, 2840), 2);
    add_background_object(create_dvrockceiling_935(2912, 2888), 2);
    add_background_object(create_dvceilingoverlay_959(2912, 2888), 2);
    add_background_object(create_dvladder_958(3040, 2448), 2);
    add_background_object(create_dvladder_958(3040, 2480), 2);
    add_background_object(create_dvladder_958(3040, 2512), 2);
    add_background_object(create_dvladder_958(3040, 2544), 2);
    add_background_object(create_dvwalledge2_1094(3024, 2520), 2);
    add_background_object(create_dvwall4_502(2896, 2464), 2);
    add_background_object(create_geyserbase2_1103(2944, 2440), 2);
    add_background_object(create_dvrockedge2_948(3008, 2448), 2);
    add_background_object(create_dvrockedge1_949(2912, 2448), 2);
    add_background_object(create_dvwall4_502(3152, 2280), 2);
    add_background_object(create_dvwalledge1_931(3168, 2712), 2);
    add_background_object(create_dvwalledge1_931(3168, 2776), 2);
    add_background_object(create_dvwalledge1_931(3168, 2840), 2);
    add_background_object(create_dvceilingoverlay_959(3168, 2888), 2);
    add_background_object(create_dvrockceiling_935(3168, 2888), 2);
    add_background_object(create_dvrockslope13_1150(3456, 1704), 2);
    add_background_object(create_dvwalledge1_931(3552, 1648), 2);
    add_background_object(create_dvwall3_917(4064, 1432), 2);
    add_background_object(create_dvrockedge1_949(3936, 1616), 2);
    add_background_object(create_dvrockslope1_940(3968, 1616), 2);
    add_background_object(create_dvrockedge2_948(4032, 1616), 2);
    add_background_object(create_dvwalledge1_931(4064, 1560), 2);
    add_background_object(create_dvwalledge1_931(4064, 1496), 2);
    add_background_object(create_dvwalledge1_931(4064, 1432), 2);
    add_background_object(create_dvwall1_499(3936, 1240), 2);
    add_background_object(create_dvwall9_933(3808, 1304), 2);
    add_background_object(create_dvwall1_499(3936, 1048), 2);
    add_background_object(create_dvwall1_499(3936, 856), 2);
    add_background_object(create_dvwalledge1_931(3936, 1240), 2);
    add_background_object(create_dvwalledge1_931(3936, 1176), 2);
    add_background_object(create_dvwalledge1_931(3936, 1112), 2);
    add_background_object(create_dvwalledge1_931(3936, 1048), 2);
    add_background_object(create_dvwall1_499(3936, 664), 2);
    add_background_object(create_dvwall1_499(3936, 472), 2);
    add_background_object(create_dvwalledge1_931(3936, 600), 2);
    add_background_object(create_dvwalledge1_931(3936, 536), 2);
    add_background_object(create_dvwalledge1_931(3936, 472), 2);
    add_background_object(create_dvwall1_499(3936, 280), 2);
    add_background_object(create_dvwall1_499(3936, 88), 2);
    add_background_object(create_dvwalledge1_931(3936, 408), 2);
    add_background_object(create_dvwalledge1_931(3936, 344), 2);
    add_background_object(create_dvwalledge1_931(3936, 280), 2);
    add_background_object(create_dvwalledge1_931(3936, 216), 2);
    add_background_object(create_dvwalledge1_931(3936, 152), 2);
    add_background_object(create_dvwalledge1_931(3936, 88), 2);
    add_background_object(create_dvwall1_499(3936, -104), 2);
    add_background_object(create_dvwalledge1_931(3936, 24), 2);
    add_background_object(create_dvwalledge1_931(3936, -40), 2);
    add_background_object(create_dvwalledge1_931(3936, -104), 2);
    add_background_object(create_dvrockedge1_949(3808, 1288), 2);
    add_background_object(create_dvrockslope1_940(3840, 1288), 2);
    add_background_object(create_dvrockedge2_948(3904, 1288), 2);
    add_background_object(create_dvrockceiling_935(3936, 1416), 2);
    add_background_object(create_dvceilingoverlay_959(3936, 1416), 2);
    add_background_object(create_dvwall1_499(4192, 1624), 2);
    add_background_object(create_dvwall1_499(4192, 1240), 2);
    add_background_object(create_dvwall1_499(4192, 1048), 2);
    add_background_object(create_dvwall1_499(4192, 856), 2);
    add_background_object(create_dvwall1_499(4192, 664), 2);
    add_background_object(create_dvwall1_499(4192, 472), 2);
    add_background_object(create_dvwall1_499(4192, 280), 2);
    add_background_object(create_dvwall1_499(4192, 88), 2);
    add_background_object(create_dvwall1_499(4192, -104), 2);
    add_background_object(create_dvwall1_499(4192, 1432), 2);
    add_background_object(create_dvcoral6_1089(1656, 2792), 2);
    add_background_object(create_dvcoral5_1088(416, 2832), 2);
    add_background_object(create_dvwall1_499(4448, 2664), 2);
    add_background_object(create_dvwall1_499(4448, 2856), 2);
    add_background_object(create_dvwall1_499(4448, 2280), 2);
    add_background_object(create_dvwall1_499(4448, 2472), 2);
    add_background_object(create_dvwall4_502(4408, 2688), 2);
    add_background_object(create_dvwall6_1098(4400, 2800), 2);
    add_background_object(create_dvwalledge1_931(4448, 2640), 2);
    add_background_object(create_dvwalledge1_931(4448, 2280), 2);
    add_background_object(create_dvwalledge1_931(4448, 2344), 2);
    add_background_object(create_dvwalledge1_931(4448, 2408), 2);
    add_background_object(create_dvwalledge1_931(4448, 2472), 2);
    add_background_object(create_dvwalledge1_931(4448, 2536), 2);
    add_background_object(create_dvwalledge1_931(4448, 2600), 2);
    add_background_object(create_dvwall1_499(4192, 1752), 2);
    add_background_object(create_dvrockceiling_935(4192, 1928), 2);
    add_background_object(create_dvwall6_1098(1168, 1352), 2);
    add_background_object(create_dvrockedge1_949(4448, 2272), 2);
    add_background_object(create_dvrockslope4_944(4480, 2264), 2);
    add_background_object(create_dvwall8_921(4448, 1816), 2);
    add_background_object(create_dvrockedge2_948(4544, 1800), 2);
    add_background_object(create_dvrockslope1_940(4480, 1800), 2);
    add_background_object(create_dvrockedge1_949(4448, 1800), 2);
    add_background_object(create_dvwall4_502(4344, 1816), 2);
    add_background_object(create_dvrockceiling_935(4320, 1928), 2);
    add_background_object(create_dvwalledge2_1094(4176, 2520), 2);
    add_background_object(create_dvceilingoverlay_959(4064, 2568), 2);
    add_background_object(create_dvrockceiling_935(4064, 2568), 2);
    add_background_object(create_dvwalledge2_1094(4176, 2456), 2);
    add_background_object(create_dvwalledge2_1094(4176, 2392), 2);
    add_background_object(create_dvwalledge2_1094(4176, 2328), 2);
    add_background_object(create_dvwalledge2_1094(4176, 2264), 2);
    add_background_object(create_dvwalledge2_1094(4176, 2200), 2);
    add_background_object(create_dvwalledge2_1094(4176, 2136), 2);
    add_background_object(create_dvwalledge2_1094(4176, 2072), 2);
    add_background_object(create_dvwalledge2_1094(4176, 2008), 2);
    add_background_object(create_dvrockceiling_935(4448, 2112), 2);
    add_background_object(create_dvrockceiling_935(4536, 2104), 2);
    add_background_object(create_dvrockslope4_944(4480, 2096), 2);
    add_background_object(create_dvrockedge1_949(4448, 2104), 2);
    add_background_object(create_dvrockceiling_935(4640, 2112), 2);
    add_background_object(create_dvrockedge2_948(4736, 2104), 2);
    add_background_object(create_dvrockslope4_945(4608, 2096), 2);
    add_background_object(create_dvceilingoverlay_959(4448, 2112), 2);
    add_background_object(create_dvceilingoverlay_959(4640, 2112), 2);
    add_background_object(create_dvceilingoverlay2_960(4576, 2112), 2);
    add_background_object(create_dvwalledge2_1094(4432, 1568), 2);
    add_background_object(create_dvwalledge2_1094(4432, 1504), 2);
    add_background_object(create_dvwalledge2_1094(4176, 1944), 2);
    add_background_object(create_dvwall6_1098(4096, 1688), 2);
    add_background_object(create_dvwall4_502(4128, 1816), 2);
    add_background_object(create_dvwall6_1098(4320, 1664), 2);
    add_background_object(create_dvwalledge2_1094(4432, 1632), 2);
    add_background_object(create_dvwalledge2_1094(4432, 1696), 2);
    add_background_object(create_dvwalledge2_1094(4432, 1760), 2);
    add_background_object(create_dvwall4_502(4248, 1720), 2);
    add_background_object(create_dvwall6_929(4704, 2280), 2);
    add_background_object(create_dvrockslope4_945(4608, 2264), 2);
    add_background_object(create_dvwall4_502(4720, 2320), 2);
    add_background_object(create_dvrockslope7_1101(4736, 2272), 2);
    add_background_object(create_dvwall2_930(4704, 2472), 2);
    add_background_object(create_dvwall4_502(4664, 2424), 2);
    add_background_object(create_levelbackdrop14_1099(4896, 2432), 2);
    add_background_object(create_dvwalledge2_1094(4432, 1440), 2);
    add_background_object(create_dvwalledge2_1094(4432, 1432), 2);
    add_background_object(create_dvwall2_930(4704, 2664), 2);
    add_background_object(create_levelbackdrop02_919(4832, 2560), 2);
    add_background_object(create_dvwall6_1098(4760, 2440), 2);
    add_background_object(create_dvwall4_502(4824, 2536), 2);
    add_background_object(create_dvwall6_1098(4896, 2576), 2);
    add_background_object(create_dvrockslope9_946(4928, 2496), 2);
    add_background_object(create_dvrockedge1_949(4896, 2496), 2);
    add_background_object(create_dvwall6_1098(4752, 2648), 2);
    add_background_object(create_dvwall1_499(5088, 2592), 2);
    add_background_object(create_dvrockslope1_940(5056, 2592), 2);
    add_background_object(create_dvwall4_502(5232, 2504), 2);
    add_background_object(create_dvrockslope10_955(5120, 2496), 2);
    add_background_object(create_dvwall6_1098(5352, 2416), 2);
    add_background_object(create_dvrockslope2_954(5376, 2400), 2);
    add_background_object(create_dvrockslope6_957(5248, 2400), 2);
    add_background_object(create_dvwall1_499(5344, 2784), 2);
    add_background_object(create_dvwall1_499(4832, 2784), 2);
    add_background_object(create_dvwall1_499(5088, 2784), 2);
    add_background_object(create_dvwall1_499(5696, 2272), 2);
    add_background_object(create_dvwalledge1_931(5696, 2272), 2);
    add_background_object(create_dvwalledge1_931(5696, 2336), 2);
    add_background_object(create_dvwalledge1_931(5696, 2400), 2);
    add_background_object(create_dvwalledge2_1094(5584, 2472), 2);
    add_background_object(create_dvwalledge2_1094(5584, 2408), 2);
    add_background_object(create_dvrockedge2_948(5504, 2400), 2);
    add_background_object(create_levelbackdrop02_919(5536, 2280), 2);
    add_background_object(create_dvwalledge2_1094(5584, 2344), 2);
    add_background_object(create_dvwalledge2_1094(5584, 2280), 2);
    add_background_object(create_dvwalledge1_931(5536, 2296), 2);
    add_background_object(create_dvwalledge1_931(5536, 2272), 2);
    add_background_object(create_dvrockedge1_949(2016, 1856), 2);
    add_background_object(create_dvrockedge2_948(2048, 1856), 2);
    add_background_object(create_dvfloorcurveleft_1149(5600, 2536), 2);
    add_background_object(create_dvwalledge2_1094(5584, 2536), 2);
    add_background_object(create_dvwall4_502(5512, 2656), 2);
    add_background_object(create_dvwall6_1098(5480, 2560), 2);
    add_background_object(create_dvwall8_921(5960, 2336), 2);
    add_background_object(create_levelbackdrop02_919(5952, 2272), 2);
    add_background_object(create_levelbackdrop02_919(6016, 2272), 2);
    add_background_object(create_dvwall2_930(5952, 2080), 2);
    add_background_object(create_levelbackdrop02_919(5888, 2208), 2);
    add_background_object(create_dvwall4_502(5888, 2224), 2);
    add_background_object(create_dvwall6_1098(5952, 2224), 2);
    add_background_object(create_dvwall4_502(5864, 2344), 2);
    add_background_object(create_dvwalledge1_931(5888, 2208), 2);
    add_background_object(create_dvrockedge1_949(5888, 2200), 2);
    add_background_object(create_dvrockedge2_948(5920, 2200), 2);
    add_background_object(create_dvwalledge1_931(5952, 2080), 2);
    add_background_object(create_dvwalledge1_931(5952, 2144), 2);
    add_background_object(create_dvwalledge2_1094(6072, 2144), 2);
    add_background_object(create_dvwalledge2_1094(6072, 2272), 2);
    add_background_object(create_dvwalledge2_1094(6072, 2208), 2);
    add_background_object(create_dvrockceiling_935(5696, 2440), 2);
    add_background_object(create_dvrockceiling_935(5824, 2440), 2);
    add_background_object(create_dvwalledge2_1094(6072, 2080), 2);
    add_background_object(create_dvceilingoverlay_959(5696, 2440), 2);
    add_background_object(create_dvceilingoverlay_959(5824, 2440), 2);
    add_background_object(create_dvwall9_933(5696, 1960), 2);
    add_background_object(create_dvwall1_499(5696, 1696), 2);
    add_background_object(create_levelbackdrop02_919(5696, 1896), 2);
    add_background_object(create_levelbackdrop02_919(5760, 1896), 2);
    add_background_object(create_dvwall4_502(5712, 1856), 2);
    add_background_object(create_dvwall4_502(5792, 1960), 2);
    add_background_object(create_dvrockceiling_935(5824, 2064), 2);
    add_background_object(create_dvceilingoverlay_959(5824, 2064), 2);
    add_background_object(create_dvwalledge1_931(5696, 1696), 2);
    add_background_object(create_dvwalledge1_931(5696, 1760), 2);
    add_background_object(create_dvwalledge1_931(5696, 1824), 2);
    add_background_object(create_dvwalledge1_931(5696, 1888), 2);
    add_background_object(create_dvwalledge1_931(5696, 1904), 2);
    add_background_object(create_dvwall4_502(6224, 2688), 2);
    add_background_object(create_dvwalledge2_1094(6336, 2776), 2);
    add_background_object(create_dvwalledge2_1094(6336, 2824), 2);
    add_background_object(create_levelbackdrop10_1151(7280, 2560), 2);
    add_background_object(create_dvwall1_499(5952, 1888), 2);
    add_background_object(create_dvwalledge2_1094(6192, 1888), 2);
    add_background_object(create_dvwalledge2_1094(6192, 1952), 2);
    add_background_object(create_dvwalledge2_1094(6192, 2016), 2);
    add_background_object(create_dvrockceiling_935(6080, 2064), 2);
    add_background_object(create_dvceilingoverlay_959(6080, 2064), 2);
    add_background_object(create_dvfloorcurvesmallleft_962(5840, 2720), 2);
    add_background_object(create_levelbackdrop02_919(5776, 2736), 2);
    add_background_object(create_levelbackdrop02_919(5712, 2736), 2);
    add_background_object(create_dvwall4_502(5664, 2672), 2);
    add_background_object(create_dvwall4_502(5632, 2760), 2);
    add_background_object(create_dvwall6_1098(5728, 2784), 2);
    add_background_object(create_dvrockedge1_949(5720, 2664), 2);
    add_background_object(create_dvrockslope1_940(5744, 2664), 2);
    add_background_object(create_dvwalledge2_1094(5824, 2672), 2);
    add_background_object(create_dvrockedge2_948(5808, 2664), 2);
    add_background_object(create_dvwalledge2_1094(5824, 2720), 2);
    add_background_object(create_dvrockedge1_949(5832, 2784), 2);
    add_background_object(create_dvrockslope4_944(5864, 2776), 2);
    add_background_object(create_dvrockslope1_940(5992, 2776), 2);
    add_background_object(create_dvwalledge1_931(6088, 2720), 2);
    add_background_object(create_dvwall6_1098(6056, 2776), 2);
    add_background_object(create_dvrockedge2_948(6056, 2776), 2);
    add_background_object(create_dvwall1_499(6640, 2696), 2);
    add_background_object(create_dvwalledge1_931(6632, 2824), 2);
    add_background_object(create_dvwalledge1_931(6632, 2776), 2);
    add_background_object(create_dvwall4_502(6632, 2696), 2);
    add_background_object(create_dvrockedge1_949(6592, 2680), 2);
    add_background_object(create_dvrockedge2_948(7264, 2672), 2);
    add_background_object(create_levelbackdrop02_919(7280, 2632), 2);
    add_background_object(create_levelbackdrop02_919(7344, 2632), 2);
    add_background_object(create_dvwall4_502(7280, 2632), 2);
    add_background_object(create_dvwalledge1_931(7280, 2632), 2);
    add_background_object(create_dvrockedge1_949(7280, 2616), 2);
    add_background_object(create_dvrockedge2_948(7312, 2616), 2);
    add_background_object(create_levelbackdrop02_919(7344, 2568), 2);
    add_background_object(create_dvwalledge1_931(7344, 2568), 2);
    add_background_object(create_dvwall1_499(7408, 2504), 2);
    add_background_object(create_dvwalledge1_931(7408, 2504), 2);
    add_background_object(create_dvwall6_1098(7392, 2560), 2);
    add_background_object(create_dvrockedge2_948(7376, 2552), 2);
    add_background_object(create_levelbackdrop7_961(7280, 2272), 2);
    add_background_object(create_levelbackdrop10_1151(7336, 2496), 2);
    add_background_object(create_levelbackdrop10_1151(7280, 2496), 2);
    add_background_object(create_levelbackdrop7_961(7336, 2272), 2);
    add_background_object(create_levelbackdrop10_1151(7336, 2368), 2);
    add_background_object(create_levelbackdrop10_1151(7280, 2368), 2);
    add_background_object(create_dvwall1_499(7408, 2312), 2);
    add_background_object(create_dvwalledge1_931(7408, 2312), 2);
    add_background_object(create_dvwalledge1_931(7408, 2376), 2);
    add_background_object(create_dvwalledge1_931(7408, 2440), 2);
    add_background_object(create_levelbackdrop10_1151(7280, 2304), 2);
    add_background_object(create_levelbackdrop10_1151(7336, 2304), 2);
    add_background_object(create_dvrockedge1_949(7344, 2296), 2);
    add_background_object(create_dvrockedge2_948(7272, 2296), 2);
    add_background_object(create_dvladder_958(7304, 2296), 2);
    add_background_object(create_dvrockedge1_949(7344, 2552), 2);
    add_background_object(create_dvrockedge2_948(7376, 2296), 2);
    add_background_object(create_dvladder_958(7304, 2328), 2);
    add_background_object(create_dvladder_958(7304, 2360), 2);
    add_background_object(create_levelbackdrop10_1151(7336, 2432), 2);
    add_background_object(create_levelbackdrop10_1151(7280, 2432), 2);
    add_background_object(create_dvladder_958(7304, 2392), 2);
    add_background_object(create_dvladder_958(7304, 2424), 2);
    add_background_object(create_dvrockceiling_935(6224, 2872), 2);
    add_background_object(create_levelbackdrop02_919(3352, 3224), 2);
    add_background_object(create_levelbackdrop02_919(3360, 3224), 2);
    add_background_object(create_dvrockslope4_945(7144, 2288), 2);
    add_background_object(create_dvrockslope4_944(7136, 2672), 2);
    add_background_object(create_dvrockslope2_954(6624, 2680), 2);
    add_background_object(create_dvrockslope2_954(6752, 2680), 2);
    add_background_object(create_dvrockslope2_954(6880, 2680), 2);
    add_background_object(create_dvrockslope2_954(7008, 2680), 2);
    add_background_object(create_dvwall1_499(7408, 2120), 2);
    add_background_object(create_dvwalledge1_931(7408, 2120), 2);
    add_background_object(create_dvwalledge1_931(7408, 2184), 2);
    add_background_object(create_dvwalledge1_931(7408, 2248), 2);
    add_background_object(create_dvwall1_499(7408, 1928), 2);
    add_background_object(create_dvwalledge1_931(7344, 1928), 2);
    add_background_object(create_dvwalledge1_931(7408, 1992), 2);
    add_background_object(create_dvwalledge1_931(7408, 2056), 2);
    add_background_object(create_levelbackdrop7_961(6376, 2296), 2);
    add_background_object(create_levelbackdrop7_961(6584, 2296), 2);
    add_background_object(create_dvwall9_933(6816, 2008), 2);
    add_background_object(create_signwarning_1152(7120, 2248), 2);
    add_background_object(create_signwarning_1152(6736, 2280), 2);
    add_background_object(create_signleft_1153(3000, 2048), 2);
    add_background_object(create_dvverticalbridge_1144(7104, 2288), 2);
    add_background_object(create_dvverticalbridge_1144(7104, 2320), 2);
    add_background_object(create_dvverticalbridge_1144(6776, 2320), 2);
    add_background_object(create_dvverticalbridge_1144(6776, 2352), 2);
    add_background_object(create_dvverticalbridge_1144(7104, 2352), 2);
    add_background_object(create_dvverticalbridge_1144(7104, 2384), 2);
    add_background_object(create_dvwall4_502(6816, 1904), 2);
    add_background_object(create_dvwalledge1_931(6816, 1816), 2);
    add_background_object(create_dvwalledge1_931(6816, 1880), 2);
    add_background_object(create_dvwalledge1_931(6816, 1944), 2);
    add_background_object(create_dvwalledge2_1094(7056, 1816), 2);
    add_background_object(create_dvwalledge2_1094(7056, 1880), 2);
    add_background_object(create_dvwalledge2_1094(7056, 1944), 2);
    add_background_object(create_dvwall1_499(6816, 1432), 2);
    add_background_object(create_dvwalledge2_1094(7056, 1432), 2);
    add_background_object(create_dvwalledge2_1094(7056, 1496), 2);
    add_background_object(create_dvwalledge2_1094(7056, 1560), 2);
    add_background_object(create_dvrockedge2_948(7040, 1416), 2);
    add_background_object(create_dvwall1_499(5952, 1696), 2);
    add_background_object(create_dvwalledge2_1094(6192, 1696), 2);
    add_background_object(create_dvwalledge2_1094(6192, 1760), 2);
    add_background_object(create_dvwalledge2_1094(6192, 1824), 2);
    add_background_object(create_dvwall1_499(6272, 1888), 2);
    add_background_object(create_dvwall8_921(6528, 1952), 2);
    add_background_object(create_dvrockedge2_948(6624, 1936), 2);
    add_background_object(create_dvwalledge2_1094(6512, 1920), 2);
    add_background_object(create_dvwalledge2_1094(6512, 1888), 2);
    add_background_object(create_dvwall4_502(6440, 1952), 2);
    add_background_object(create_dvrockedge1_949(6528, 1936), 2);
    add_background_object(create_dvrockslope1_940(6560, 1936), 2);
    add_background_object(create_dvrockceiling_935(6400, 2064), 2);
    add_background_object(create_dvceilingoverlay_959(6400, 2064), 2);
    add_background_object(create_dvwalledge1_931(6272, 1888), 2);
    add_background_object(create_dvwalledge1_931(6272, 1952), 2);
    add_background_object(create_dvwalledge1_931(6272, 2016), 2);
    add_background_object(create_dvceilingoverlay_959(6272, 2064), 2);
    add_background_object(create_dvrockceiling_935(6272, 2064), 2);
    add_background_object(create_dvwall1_499(5440, 1504), 2);
    add_background_object(create_dvwalledge1_931(5440, 1504), 2);
    add_background_object(create_dvwalledge1_931(5440, 1568), 2);
    add_background_object(create_dvwalledge1_931(5440, 1632), 2);
    add_background_object(create_dvwall1_499(5952, 1504), 2);
    add_background_object(create_dvwalledge2_1094(6192, 1632), 2);
    add_background_object(create_dvwall1_499(5440, 1312), 2);
    add_background_object(create_dvwalledge1_931(5440, 1312), 2);
    add_background_object(create_dvwalledge1_931(5440, 1376), 2);
    add_background_object(create_dvwalledge1_931(5440, 1440), 2);
    add_background_object(create_dvwall1_499(5952, 1312), 2);
    add_background_object(create_dvrockslope4_945(6368, 1872), 2);
    add_background_object(create_dvrockedge2_948(6496, 1880), 2);
    add_background_object(create_dvrockedge1_949(6272, 1872), 2);
    add_background_object(create_dvrockslope1_940(6304, 1872), 2);
    add_background_object(create_dvwall1_499(6816, 1624), 2);
    add_background_object(create_dvwall1_499(6560, 1624), 2);
    add_background_object(create_dvwall1_499(6304, 1624), 2);
    add_background_object(create_dvwall4_502(6192, 1624), 2);
    add_background_object(create_dvwall6_1098(6192, 1696), 2);
    add_background_object(create_dvrockceiling_935(6328, 1800), 2);
    add_background_object(create_dvceilingoverlay_959(6328, 1800), 2);
    add_background_object(create_dvceilingoverlay_959(6200, 1800), 2);
    add_background_object(create_dvrockceiling_935(6200, 1800), 2);
    add_background_object(create_dvrockceiling_935(6584, 1800), 2);
    add_background_object(create_dvceilingoverlay_959(6584, 1800), 2);
    add_background_object(create_dvceilingoverlay_959(6456, 1800), 2);
    add_background_object(create_dvrockceiling_935(6456, 1800), 2);
    add_background_object(create_dvrockceiling_935(6688, 1800), 2);
    add_background_object(create_dvceilingoverlay_959(6688, 1800), 2);
    add_background_object(create_dvrockslope4_945(6912, 1408), 2);
    add_background_object(create_dvrockslope4_944(6784, 1408), 2);
    add_background_object(create_dvrockslope4_945(6656, 1408), 2);
    add_background_object(create_dvrockslope4_944(6528, 1408), 2);
    add_background_object(create_dvrockslope4_945(6400, 1408), 2);
    add_background_object(create_dvrockslope4_944(6272, 1408), 2);
    add_background_object(create_dvrockslope1_940(6208, 1416), 2);
    add_background_object(create_dvwall4_502(6192, 1448), 2);
    add_background_object(create_dvwall6_1098(6192, 1520), 2);
    add_background_object(create_switchwallbase_1154(6088, 2264), 2);
    add_background_object(create_dvwall1_499(5856, 2976), 2);
    add_background_object(create_dvwall1_499(5600, 2976), 2);
    add_background_object(create_dvwall1_499(5856, 3168), 2);
    add_background_object(create_dvwall1_499(6216, 3080), 2);
    add_background_object(create_dvwall1_499(6472, 3080), 2);
    add_background_object(create_dvwall4_502(6096, 2824), 2);
    add_background_object(create_dvwall6_1098(6048, 2944), 2);
    add_background_object(create_dvwall4_502(6040, 3064), 2);
    add_background_object(create_dvwall6_1098(6152, 3080), 2);
    add_background_object(create_dvrockslope4_944(6248, 3064), 2);
    add_background_object(create_dvwalledge2_1094(6208, 2888), 2);
    add_background_object(create_dvwalledge2_1094(6208, 2952), 2);
    add_background_object(create_dvwalledge2_1094(6208, 3016), 2);
    add_background_object(create_dvrockedge1_949(6216, 3072), 2);
    add_background_object(create_dvrockslope4_945(6376, 3064), 2);
    add_background_object(create_dvrockslope4_944(6504, 3064), 2);
    add_background_object(create_levelbackdrop02_919(6664, 3016), 2);
    add_background_object(create_dvrockedge2_948(6632, 3064), 2);
    add_background_object(create_levelbackdrop02_919(6728, 2952), 2);
    add_background_object(create_levelbackdrop02_919(6728, 3016), 2);
    add_background_object(create_dvrockedge2_948(6696, 3000), 2);
    add_background_object(create_dvwalledge1_931(6664, 3016), 2);
    add_background_object(create_dvwalledge1_931(6728, 2952), 2);
    add_background_object(create_dvrockedge1_949(6728, 2936), 2);
    add_background_object(create_dvrockedge1_949(6664, 3000), 2);
    add_background_object(create_dvwall1_499(6728, 3080), 2);
    add_background_object(create_dvwall1_499(6984, 3080), 2);
    add_background_object(create_dvwall1_499(7240, 3080), 2);
    add_background_object(create_dvwall1_499(7496, 3080), 2);
    add_background_object(create_dvwall1_499(7752, 3080), 2);
    add_background_object(create_dvrockslope5_956(6760, 2936), 2);
    add_background_object(create_dvwall4_502(6672, 3040), 2);
    add_background_object(create_dvwall6_1098(6784, 3056), 2);
    add_background_object(create_dvrockslope9_946(6824, 2968), 2);
    add_background_object(create_dvrockslope4_945(6952, 3064), 2);
    add_background_object(create_dvrockslope1_940(7528, 3072), 2);
    add_background_object(create_dvwall7_936(7144, 2952), 2);
    add_background_object(create_dvwall6_929(7336, 2952), 2);
    add_background_object(create_levelbackdrop02_919(7272, 2952), 2);
    add_background_object(create_levelbackdrop02_919(7272, 3016), 2);
    add_background_object(create_dvwall4_502(7240, 2952), 2);
    add_background_object(create_dvwall4_502(7112, 3056), 2);
    add_background_object(create_dvwall6_1098(7360, 3048), 2);
    add_background_object(create_dvrockslope1_940(7272, 2944), 2);
    add_background_object(create_dvrockslope9_946(7400, 2976), 2);
    add_background_object(create_dvrockslope5_956(7336, 2944), 2);
    add_background_object(create_dvrockslope6_957(7144, 2944), 2);
    add_background_object(create_dvrockslope10_955(7080, 2976), 2);
    add_background_object(create_dvwall1_499(7408, 1736), 2);
    add_background_object(create_dvwalledge1_931(7344, 1800), 2);
    add_background_object(create_dvwalledge1_931(7344, 1864), 2);
    add_background_object(create_dvwall1_499(7408, 1544), 2);
    add_background_object(create_dvwalledge1_931(7408, 1544), 2);
    add_background_object(create_dvwall1_499(7408, 1352), 2);
    add_background_object(create_dvwalledge1_931(7408, 1352), 2);
    add_background_object(create_dvwalledge1_931(7408, 1416), 2);
    add_background_object(create_dvwalledge1_931(7408, 1480), 2);
    add_background_object(create_dvcoral6_1089(6496, 2976), 2);
    add_background_object(create_dvwall7_936(7656, 2952), 2);
    add_background_object(create_dvwall4_502(7632, 3048), 2);
    add_background_object(create_dvrockslope6_957(7656, 2944), 2);
    add_background_object(create_dvrockslope10_955(7592, 2976), 2);
    add_background_object(create_dvwall8_921(7536, 2760), 2);
    add_background_object(create_levelbackdrop02_919(7536, 2696), 2);
    add_background_object(create_levelbackdrop02_919(7600, 2696), 2);
    add_background_object(create_dvwall4_502(7480, 2736), 2);
    add_background_object(create_dvrockedge2_948(7784, 2944), 2);
    add_background_object(create_dvwalledge2_1094(7776, 3000), 2);
    add_background_object(create_dvwalledge2_1094(7776, 3016), 2);
    add_background_object(create_dvrockedge1_949(7784, 3064), 2);
    add_background_object(create_dvwall4_502(7936, 3056), 2);
    add_background_object(create_dvwall4_502(7840, 3056), 2);
    add_background_object(create_dvrockedge2_948(8008, 3056), 2);
    add_background_object(create_dvwall4_502(8040, 3056), 2);
    add_background_object(create_dvwall4_502(8152, 3056), 2);
    add_background_object(create_dvrockslope13_1150(7816, 3032), 2);
    add_background_object(create_dvrockedge2_948(7880, 3032), 2);
    add_background_object(create_dvrockedge1_949(7912, 3056), 2);
    add_background_object(create_dvwalledge1_931(8040, 3016), 2);
    add_background_object(create_dvwalledge1_931(8040, 2888), 2);
    add_background_object(create_dvwalledge1_931(8040, 2952), 2);
    add_background_object(create_dvwall1_499(8040, 2696), 2);
    add_background_object(create_dvwalledge1_931(8040, 2824), 2);
    add_background_object(create_dvwall4_502(8040, 2600), 2);
    add_background_object(create_dvwall1_499(8296, 2696), 2);
    add_background_object(create_dvwall1_499(8296, 2888), 2);
    add_background_object(create_dvwall1_499(8296, 3080), 2);
    add_background_object(create_dvwall4_502(8256, 3032), 2);
    add_background_object(create_dvwall4_502(8240, 3112), 2);
    add_background_object(create_dvwall1_499(7408, 1160), 2);
    add_background_object(create_dvwalledge1_931(7408, 1160), 2);
    add_background_object(create_dvwalledge1_931(7408, 1224), 2);
    add_background_object(create_dvwalledge1_931(7408, 1288), 2);
    add_background_object(create_dvwall1_499(7408, 968), 2);
    add_background_object(create_dvwalledge1_931(7408, 968), 2);
    add_background_object(create_dvwalledge1_931(7408, 1032), 2);
    add_background_object(create_dvwalledge1_931(7408, 1096), 2);
    add_background_object(create_dvwall1_499(7408, 776), 2);
    add_background_object(create_dvwalledge1_931(7408, 776), 2);
    add_background_object(create_dvwalledge1_931(7408, 840), 2);
    add_background_object(create_dvwalledge1_931(7408, 904), 2);
    add_background_object(create_dvwall1_499(7408, 584), 2);
    add_background_object(create_dvwalledge1_931(7408, 584), 2);
    add_background_object(create_dvwalledge1_931(7408, 648), 2);
    add_background_object(create_dvwalledge1_931(7408, 712), 2);
    add_background_object(create_dvwall8_921(7720, 2576), 2);
    add_background_object(create_dvwall4_502(7608, 2568), 2);
    add_background_object(create_geyserbase2_1103(7944, 3048), 2);
    add_background_object(create_dvrockceiling_935(7624, 2680), 2);
    add_background_object(create_dvwall6_1098(7536, 2648), 2);
    add_background_object(create_dvceilingoverlay_959(7624, 2680), 2);
    add_background_object(create_dvwalledge2_1094(7648, 2440), 2);
    add_background_object(create_dvwalledge2_1094(7648, 2504), 2);
    add_background_object(create_dvwalledge1_931(8040, 2568), 2);
    add_background_object(create_dvwalledge1_931(8040, 2632), 2);
    add_background_object(create_dvwalledge1_931(8040, 2760), 2);
    add_background_object(create_bridgeback3_1146(7968, 2416), 2);
    add_background_object(create_bridgeback_1145(7832, 2416), 2);
    add_background_object(create_levelbackdrop7_961(8032, 2528), 2);
    add_background_object(create_levelbackdrop7_961(7824, 2528), 2);
    add_background_object(create_levelbackdrop7_961(7912, 2440), 2);
    add_background_object(create_levelbackdrop7_961(7944, 2440), 2);
    add_background_object(create_bridgeback3_1146(7992, 2464), 2);
    add_background_object(create_bridgeback_1145(7808, 2464), 2);
    add_background_object(create_bridgeback2_1147(7944, 2464), 2);
    add_background_object(create_bridgeback2_1147(7896, 2464), 2);
    add_background_object(create_dvwall2_930(7664, 2120), 2);
    add_background_object(create_dvwall6_1098(7664, 2208), 2);
    add_background_object(create_dvwall4_502(7584, 2296), 2);
    add_background_object(create_dvwalledge2_1094(7776, 2120), 2);
    add_background_object(create_dvwalledge2_1094(7776, 2184), 2);
    add_background_object(create_dvwalledge2_1094(7776, 2248), 2);
    add_background_object(create_dvwall2_930(7664, 1928), 2);
    add_background_object(create_dvwall2_930(7664, 1736), 2);
    add_background_object(create_dvwalledge2_1094(7776, 1736), 2);
    add_background_object(create_dvwalledge2_1094(7776, 1800), 2);
    add_background_object(create_dvwalledge2_1094(7776, 1864), 2);
    add_background_object(create_dvwall2_930(7664, 1544), 2);
    add_background_object(create_dvwalledge2_1094(7776, 1544), 2);
    add_background_object(create_dvwalledge2_1094(7776, 1608), 2);
    add_background_object(create_dvwalledge2_1094(7776, 1672), 2);
    add_background_object(create_dvwall2_930(7664, 1352), 2);
    add_background_object(create_dvwalledge2_1094(7776, 1416), 2);
    add_background_object(create_dvwalledge2_1094(7776, 1480), 2);
    add_background_object(create_dvwall2_930(7664, 1160), 2);
    add_background_object(create_dvwalledge2_1094(7776, 1352), 2);
    add_background_object(create_dvwall2_930(7664, 968), 2);
    add_background_object(create_dvwalledge2_1094(7776, 1224), 2);
    add_background_object(create_dvwalledge2_1094(7776, 1288), 2);
    add_background_object(create_dvwall2_930(7664, 776), 2);
    add_background_object(create_dvwalledge2_1094(7776, 776), 2);
    add_background_object(create_dvwall2_930(7664, 584), 2);
    add_background_object(create_dvwalledge2_1094(7776, 584), 2);
    add_background_object(create_dvwalledge2_1094(7776, 648), 2);
    add_background_object(create_dvwalledge2_1094(7776, 712), 2);
    add_background_object(create_dvwall1_499(8296, 2504), 2);
    add_background_object(create_dvwall6_1098(8184, 2568), 2);
    add_background_object(create_dvwalledge1_931(8296, 2504), 2);
    add_background_object(create_dvwalledge1_931(8040, 2696), 2);
    add_background_object(create_dvverticalbridge_1144(6192, 2080), 2);
    add_background_object(create_dvverticalbridge_1144(6272, 2080), 2);
    add_background_object(create_dvverticalbridge_1144(6192, 2112), 2);
    add_background_object(create_dvverticalbridge_1144(6272, 2112), 2);
    add_background_object(create_dvverticalbridge_1144(6272, 2144), 2);
    add_background_object(create_dvverticalbridge_1144(6192, 2144), 2);
    add_background_object(create_dvwall3_917(8424, 2120), 2);
    add_background_object(create_dvwall3_917(8424, 2312), 2);
    add_background_object(create_dvwalledge1_931(8424, 2248), 2);
    add_background_object(create_dvwalledge1_931(8424, 2184), 2);
    add_background_object(create_dvwalledge1_931(8424, 2120), 2);
    add_background_object(create_dvladder_958(8384, 2112), 2);
    add_background_object(create_dvladder_958(8384, 2144), 2);
    add_background_object(create_dvladder_958(8384, 2176), 2);
    add_background_object(create_dvladder_958(8384, 2208), 2);
    add_background_object(create_dvrockedge1_949(8424, 2112), 2);
    add_background_object(create_switchbase_1102(9224, 248), 2);
    add_background_object(create_dvwall3_917(8424, 1792), 2);
    add_background_object(create_dvwall1_499(8296, 1600), 2);
    add_background_object(create_dvwall9_933(8296, 1856), 2);
    add_background_object(create_levelbackdrop02_919(8296, 1792), 2);
    add_background_object(create_levelbackdrop02_919(8360, 1792), 2);
    add_background_object(create_dvwall6_1098(8384, 1776), 2);
    add_background_object(create_dvwall4_502(8392, 1856), 2);
    add_background_object(create_dvwall6_1098(8432, 2216), 2);
    add_background_object(create_dvwalledge1_931(8424, 2440), 2);
    add_background_object(create_dvwalledge1_931(8424, 2376), 2);
    add_background_object(create_dvwalledge1_931(8424, 2312), 2);
    add_background_object(create_dvladder_958(8384, 2240), 2);
    add_background_object(create_dvwall4_502(8296, 1752), 2);
    add_background_object(create_dvrockedge1_949(736, 1200), 2);
    add_background_object(create_dvrockslope4_944(768, 1192), 2);
    add_background_object(create_dvrockslope4_944(1024, 1192), 2);
    add_background_object(create_dvrockslope4_945(1152, 1192), 2);
    add_background_object(create_dvrockedge2_948(1280, 1200), 2);
    add_background_object(create_dvrockedge1_949(1256, 1264), 2);
    add_background_object(create_dvrockslope1_940(1288, 1264), 2);
    add_background_object(create_dvrockedge2_948(1352, 1264), 2);
    add_background_object(create_dvrockedge1_949(5440, 1304), 2);
    add_background_object(create_dvrockslope4_944(5472, 1296), 2);
    add_background_object(create_dvrockslope1_940(5600, 1296), 2);
    add_background_object(create_dvwalledge2_1094(6192, 1368), 2);
    add_background_object(create_dvrockedge1_949(6176, 1416), 2);
    add_background_object(create_dvwalledge1_931(8296, 1600), 2);
    add_background_object(create_dvwalledge1_931(8296, 1664), 2);
    add_background_object(create_dvwalledge1_931(8296, 1728), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_dvwall1_499(8552, 1600), 2);
    add_background_object(create_dvwall6_1098(8528, 2136), 2);
    add_background_object(create_dvrockslope4_945(8456, 2112), 2);
    add_background_object(create_dvrockslope4_945(8584, 2120), 2);
    add_background_object(create_dvwall4_502(8568, 2272), 2);
    add_background_object(create_dvwall4_502(8680, 2240), 2);
    add_background_object(create_dvwall1_499(8552, 2504), 2);
    add_background_object(create_dvrockslope4_944(8392, 1576), 2);
    add_background_object(create_dvrockslope1_940(8328, 1584), 2);
    add_background_object(create_dvwall1_499(8552, 2696), 2);
    add_background_object(create_dvwall1_499(8552, 1408), 2);
    add_background_object(create_dvrockedge1_949(8296, 1584), 2);
    add_background_object(create_dvwalledge1_931(8544, 1536), 2);
    add_background_object(create_dvwalledge1_931(8544, 1480), 2);
    add_background_object(create_dvwalledge1_931(8544, 1416), 2);
    add_background_object(create_dvrockedge2_948(8520, 1576), 2);
    add_background_object(create_dvwalledge2_1094(8792, 1408), 2);
    add_background_object(create_dvwalledge2_1094(8792, 1472), 2);
    add_background_object(create_dvwalledge2_1094(8792, 1536), 2);
    add_background_object(create_dvwall1_499(8552, 1024), 2);
    add_background_object(create_dvwall1_499(8296, 1024), 2);
    add_background_object(create_dvrockceiling_935(8296, 1200), 2);
    add_background_object(create_dvwalledge2_1094(8792, 1088), 2);
    add_background_object(create_dvwalledge2_1094(8792, 1152), 2);
    add_background_object(create_dvwalledge2_1094(8792, 1024), 2);
    add_background_object(create_dvwall1_499(8040, 1024), 2);
    add_background_object(create_dvwall1_499(7784, 1024), 2);
    add_background_object(create_dvwall4_502(7720, 1088), 2);
    add_background_object(create_dvrockceiling_935(8168, 1200), 2);
    add_background_object(create_dvrockceiling_935(8040, 1200), 2);
    add_background_object(create_dvrockceiling_935(7912, 1200), 2);
    add_background_object(create_dvrockceiling_935(7784, 1200), 2);
    add_background_object(create_dvwall1_499(8552, 1216), 2);
    add_background_object(create_dvwalledge1_931(8544, 1352), 2);
    add_background_object(create_dvwalledge1_931(8544, 1296), 2);
    add_background_object(create_dvwalledge1_931(8544, 1232), 2);
    add_background_object(create_dvwalledge1_931(8544, 1216), 2);
    add_background_object(create_dvrockceiling_935(8424, 1200), 2);
    add_background_object(create_dvwalledge2_1094(8792, 1280), 2);
    add_background_object(create_dvwalledge2_1094(8792, 1344), 2);
    add_background_object(create_dvwalledge2_1094(8792, 1216), 2);
    add_background_object(create_dvwall1_499(8552, 832), 2);
    add_background_object(create_dvwall1_499(8296, 832), 2);
    add_background_object(create_dvwall1_499(8040, 832), 2);
    add_background_object(create_dvwall1_499(7784, 832), 2);
    add_background_object(create_dvwalledge2_1094(8792, 896), 2);
    add_background_object(create_dvwalledge2_1094(8792, 960), 2);
    add_background_object(create_dvwalledge2_1094(8792, 832), 2);
    add_background_object(create_levelbackdrop9_922(8552, 1920), 2);
    add_background_object(create_dvwall4_502(8464, 1848), 2);
    add_background_object(create_dvrockedge2_948(8712, 2128), 2);
    add_background_object(create_dvwall1_499(8808, 2144), 2);
    add_background_object(create_dvwall1_499(8808, 2336), 2);
    add_background_object(create_dvwall4_502(8736, 2344), 2);
    add_background_object(create_dvrockceiling_935(8608, 1776), 2);
    add_background_object(create_dvrockceiling_935(8680, 1776), 2);
    add_background_object(create_dvwall1_499(8808, 1600), 2);
    add_background_object(create_dvwall1_499(9064, 1600), 2);
    add_background_object(create_dvrockceiling_935(8808, 1776), 2);
    add_background_object(create_dvrockceiling_935(8936, 1776), 2);
    add_background_object(create_dvrockedge1_949(8808, 1584), 2);
    add_background_object(create_dvrockslope2_954(8840, 1584), 2);
    add_background_object(create_dvrockslope1_940(8968, 1584), 2);
    add_background_object(create_dvrockedge2_948(9288, 1584), 2);
    add_background_object(create_dvrockslope2_954(9032, 1584), 2);
    add_background_object(create_dvrockslope2_954(9160, 1584), 2);
    add_background_object(create_dvrockceiling_935(9064, 1776), 2);
    add_background_object(create_dvrockceiling_935(9192, 1776), 2);
    add_background_object(create_levelbackdrop02_919(8744, 2080), 2);
    add_background_object(create_dvwalledge1_931(8744, 2080), 2);
    add_background_object(create_levelbackdrop02_919(8808, 2080), 2);
    add_background_object(create_dvwall4_502(8744, 2112), 2);
    add_background_object(create_dvwalledge1_931(8936, 2000), 2);
    add_background_object(create_dvwalledge1_931(8936, 2064), 2);
    add_background_object(create_dvwall6_1098(8832, 2112), 2);
    add_background_object(create_dvwall4_502(8928, 2080), 2);
    add_background_object(create_dvwall1_499(9128, 1928), 2);
    add_background_object(create_dvwall1_499(9064, 2144), 2);
    add_background_object(create_dvwall1_499(9064, 2336), 2);
    add_background_object(create_dvwall1_499(9064, 2000), 2);
    add_background_object(create_dvwall4_502(9008, 2000), 2);
    add_background_object(create_dvrockslope4_945(9288, 1920), 2);
    add_background_object(create_dvrockslope4_945(9160, 1912), 2);
    add_background_object(create_dvwall4_502(9000, 2104), 2);
    add_background_object(create_dvwall4_502(9128, 1952), 2);
    add_background_object(create_dvwall6_1098(9224, 1968), 2);
    add_background_object(create_dvwalledge1_931(9128, 1928), 2);
    add_background_object(create_dvrockedge1_949(9128, 1912), 2);
    add_background_object(create_dvladder_958(8384, 2272), 2);
    add_background_object(create_dvwall1_499(3680, 856), 2);
    add_background_object(create_dvwall1_499(3680, 664), 2);
    add_background_object(create_dvwall1_499(3424, 856), 2);
    add_background_object(create_dvwall1_499(3424, 664), 2);
    add_background_object(create_dvwall1_499(3168, 856), 2);
    add_background_object(create_dvwall1_499(3168, 664), 2);
    add_background_object(create_dvwall1_499(2912, 856), 2);
    add_background_object(create_dvwall1_499(2912, 664), 2);
    add_background_object(create_dvwall1_499(2656, 856), 2);
    add_background_object(create_dvwall1_499(2656, 664), 2);
    add_background_object(create_dvwall1_499(2400, 856), 2);
    add_background_object(create_dvwall1_499(2400, 664), 2);
    add_background_object(create_dvwall1_499(2144, 856), 2);
    add_background_object(create_dvwall1_499(2144, 664), 2);
    add_background_object(create_dvwall1_499(1888, 856), 2);
    add_background_object(create_dvwall1_499(1888, 664), 2);
    add_background_object(create_dvwall1_499(1632, 856), 2);
    add_background_object(create_dvwall1_499(1632, 664), 2);
    add_background_object(create_dvwall1_499(1376, 856), 2);
    add_background_object(create_dvwall1_499(1376, 664), 2);
    add_background_object(create_dvwall1_499(1120, 856), 2);
    add_background_object(create_dvwall1_499(1120, 664), 2);
    add_background_object(create_dvwall1_499(864, 856), 2);
    add_background_object(create_dvwall1_499(864, 664), 2);
    add_background_object(create_dvwall1_499(608, 856), 2);
    add_background_object(create_dvwall1_499(608, 664), 2);
    add_background_object(create_dvwall1_499(352, 856), 2);
    add_background_object(create_dvwall1_499(352, 664), 2);
    add_background_object(create_dvwall1_499(96, 856), 2);
    add_background_object(create_dvwall1_499(96, 664), 2);
    add_background_object(create_dvwall4_502(0, 944), 2);
    add_background_object(create_dvwall4_502(32, 840), 2);
    add_background_object(create_dvwalledge2_1094(240, 1272), 2);
    add_background_object(create_dvwalledge2_1094(240, 1208), 2);
    add_background_object(create_dvrockceiling_935(256, 1032), 2);
    add_background_object(create_dvrockceiling_935(384, 1032), 2);
    add_background_object(create_dvrockceiling_935(512, 1032), 2);
    add_background_object(create_dvrockceiling_935(640, 1032), 2);
    add_background_object(create_dvrockceiling_935(768, 1032), 2);
    add_background_object(create_dvrockceiling_935(896, 1032), 2);
    add_background_object(create_dvrockceiling_935(1024, 1032), 2);
    add_background_object(create_dvrockceiling_935(1152, 1032), 2);
    add_background_object(create_dvrockceiling_935(1280, 1032), 2);
    add_background_object(create_dvrockceiling_935(1408, 1032), 2);
    add_background_object(create_dvrockceiling_935(1536, 1032), 2);
    add_background_object(create_dvrockceiling_935(1664, 1032), 2);
    add_background_object(create_dvrockceiling_935(1792, 1032), 2);
    add_background_object(create_dvrockceiling_935(1920, 1032), 2);
    add_background_object(create_dvrockceiling_935(2048, 1032), 2);
    add_background_object(create_dvrockceiling_935(2176, 1032), 2);
    add_background_object(create_dvrockceiling_935(2304, 1032), 2);
    add_background_object(create_dvrockceiling_935(2432, 1032), 2);
    add_background_object(create_dvrockceiling_935(2560, 1032), 2);
    add_background_object(create_dvrockceiling_935(2688, 1032), 2);
    add_background_object(create_dvrockceiling_935(2816, 1032), 2);
    add_background_object(create_dvrockceiling_935(2944, 1032), 2);
    add_background_object(create_dvrockceiling_935(3072, 1032), 2);
    add_background_object(create_dvrockceiling_935(3200, 1032), 2);
    add_background_object(create_dvrockceiling_935(3328, 1032), 2);
    add_background_object(create_dvrockceiling_935(3456, 1032), 2);
    add_background_object(create_dvrockceiling_935(3584, 1032), 2);
    add_background_object(create_dvrockceiling_935(3712, 1032), 2);
    add_background_object(create_dvrockceiling_935(3816, 1032), 2);
    add_background_object(create_dvrockceiling_935(5440, 1680), 2);
    add_background_object(create_dvceilingoverlay_959(5440, 1680), 2);
    add_background_object(create_dvrockceiling_935(5568, 1680), 2);
    add_background_object(create_dvceilingoverlay_959(5568, 1680), 2);
    add_background_object(create_dvwall1_499(7072, 1624), 2);
    add_background_object(create_levelbackdrop02_919(7328, 1752), 2);
    add_background_object(create_levelbackdrop02_919(7328, 1688), 2);
    add_background_object(create_levelbackdrop02_919(7344, 1624), 2);
    add_background_object(create_dvwall4_502(7272, 1624), 2);
    add_background_object(create_levelbackdrop02_919(7344, 1752), 2);
    add_background_object(create_dvwall6_1098(7344, 1648), 2);
    add_background_object(create_dvwall4_502(7280, 1688), 2);
    add_background_object(create_dvrockceiling_935(7072, 1800), 2);
    add_background_object(create_dvceilingoverlay_959(7072, 1800), 2);
    add_background_object(create_dvrockceiling_935(7200, 1800), 2);
    add_background_object(create_dvceilingoverlay_959(7200, 1800), 2);
    add_background_object(create_dvrockceiling_935(7280, 1800), 2);
    add_background_object(create_dvceilingoverlay_959(7280, 1800), 2);
    add_background_object(create_dvrockedge1_949(7072, 1616), 2);
    add_background_object(create_dvrockslope4_944(7096, 1608), 2);
    add_background_object(create_dvrockslope4_945(7256, 1608), 2);
    add_background_object(create_dvrockedge2_948(7376, 1616), 2);
    add_background_object(create_dvrockslope1_940(7208, 1608), 2);
    add_background_object(create_dvwall8_921(7792, 1992), 2);
    add_background_object(create_levelbackdrop02_919(7792, 1928), 2);
    add_background_object(create_levelbackdrop02_919(7856, 1928), 2);
    add_background_object(create_dvwalledge2_1094(7904, 1928), 2);
    add_background_object(create_dvrockedge2_948(7888, 1912), 2);
    add_background_object(create_dvwall6_1098(7736, 1920), 2);
    add_background_object(create_dvrockedge1_949(7792, 1912), 2);
    add_background_object(create_dvrockslope1_940(7824, 1912), 2);
    add_background_object(create_dvwall4_502(7688, 1992), 2);
    add_background_object(create_dvwall4_502(112, 984), 2);
    add_background_object(create_dvwalledge2_1094(240, 1048), 2);
    add_background_object(create_dvwalledge2_1094(240, 1080), 2);
    add_background_object(create_dvwalledge2_1094(240, 1144), 2);
    add_background_object(create_dvrockceiling_935(128, 1576), 2);
    add_background_object(create_dvceilingoverlay_959(128, 1576), 2);
    add_background_object(create_dvwall9_933(616, 1272), 2);
    add_background_object(create_dvwalledge1_931(744, 1400), 2);
    add_background_object(create_dvrockedge1_949(616, 1256), 2);
    add_background_object(create_levelbackdrop02_919(896, 1144), 2);
    add_background_object(create_levelbackdrop02_919(960, 1144), 2);
    add_background_object(create_levelbackdrop02_919(896, 1080), 2);
    add_background_object(create_levelbackdrop02_919(960, 1080), 2);
    add_background_object(create_levelbackdrop02_919(896, 1016), 2);
    add_background_object(create_levelbackdrop02_919(960, 1016), 2);
    add_background_object(create_dvwall4_502(896, 928), 2);
    add_background_object(create_dvwall4_502(896, 1104), 2);
    add_background_object(create_dvwall6_1098(896, 1024), 2);
    add_background_object(create_dvwalledge1_931(896, 1040), 2);
    add_background_object(create_dvwalledge1_931(896, 1104), 2);
    add_background_object(create_dvwalledge1_931(896, 1152), 2);
    add_background_object(create_dvwalledge2_1094(1008, 1048), 2);
    add_background_object(create_dvwalledge2_1094(1008, 1112), 2);
    add_background_object(create_dvwalledge2_1094(1008, 1160), 2);
    add_background_object(create_dvceilingoverlay2_960(7792, 2088), 2);
    add_background_object(create_dvceilingoverlay2_960(680, 1368), 2);
    add_background_object(create_dvrockedge1_949(352, 1776), 2);
    add_background_object(create_dvrockedge2_948(384, 1776), 2);
    add_background_object(create_dvrockedge1_949(4872, 1888), 2);
    add_background_object(create_dvrockedge2_948(4904, 1888), 2);
    add_background_object(create_dvrockedge1_949(5376, 1832), 2);
    add_background_object(create_dvrockedge2_948(5408, 1832), 2);
    add_background_object(create_dvrockedge1_949(5104, 2104), 2);
    add_background_object(create_dvrockedge2_948(5136, 2104), 2);
    add_background_object(create_levelbackdrop02_919(6944, 2008), 2);
    add_background_object(create_levelbackdrop9_922(6944, 2072), 2);
    add_background_object(create_dvwall4_502(6872, 1992), 2);
    add_background_object(create_dvwall4_502(7376, 1864), 2);
    add_background_object(create_dvwall4_502(7368, 1760), 2);
    add_background_object(create_dvsapling_1087(672, 1696), 2);
    add_background_object(create_dvsapling_1087(688, 1176), 2);
    add_background_object(create_dvsapling_1087(1448, 2608), 2);
    add_background_object(create_dvsapling_1087(8192, 2472), 2);
    add_background_object(create_dvladder_958(3040, 2576), 2);
    add_background_object(create_dvladder_958(3040, 2608), 2);
    add_background_object(create_dvladder_958(3040, 2640), 2);
    add_background_object(create_dvladder_958(3040, 2656), 2);
    add_background_object(create_dvceilingoverlay2_960(1792, 2864), 2);
    add_background_object(create_dvceilingoverlay2_960(1808, 2896), 2);
    add_background_object(create_dvceilingoverlay2_960(1824, 2928), 2);
    add_background_object(create_dvceilingoverlay2_960(1856, 2952), 2);
    add_background_object(create_dvceilingoverlay2_960(2504, 2968), 2);
    add_background_object(create_dvceilingoverlay2_960(2560, 2944), 2);
    add_background_object(create_dvceilingoverlay2_960(2576, 2912), 2);
    add_background_object(create_dvrockceiling_935(2176, 2840), 2);
    add_background_object(create_dvceilingoverlay_959(2176, 2840), 2);
    add_background_object(create_dvwalledge1_931(2304, 2848), 2);
    add_background_object(create_dvwalledge1_931(2304, 2912), 2);
    add_background_object(create_dvgrass3_522(-32, 2144), 2);
    add_background_object(create_dvgrass6_1155(96, 2152), 2);
    add_background_object(create_dvgrass2_525(160, 2152), 2);
    add_background_object(create_dvgrass1_524(832, 2344), 2);
    add_background_object(create_dvgrass4_523(864, 2344), 2);
    add_background_object(create_dvgrass2_525(992, 2344), 2);
    add_background_object(create_dvgrass4_523(1144, 2344), 2);
    add_background_object(create_dvgrass2_525(1272, 2344), 2);
    add_background_object(create_dvgrass1_524(1120, 2344), 2);
    add_background_object(create_dvgrass1_524(600, 2688), 2);
    add_background_object(create_dvgrass2_525(888, 2688), 2);
    add_background_object(create_dvgrass3_522(760, 2680), 2);
    add_background_object(create_dvgrass5_526(632, 2680), 2);
    add_background_object(create_dvgrass1_524(1176, 2688), 2);
    add_background_object(create_dvgrass5_526(1208, 2680), 2);
    add_background_object(create_dvgrass3_522(1336, 2680), 2);
    add_background_object(create_dvgrass2_525(1464, 2688), 2);
    add_background_object(create_dvgrass1_524(1704, 2648), 2);
    add_background_object(create_dvgrass6_1155(1736, 2648), 2);
    add_background_object(create_dvgrass2_525(1800, 2648), 2);
    add_background_object(create_dvceilingoverlay_959(1704, 2656), 2);
    add_background_object(create_dvgrass1_524(1936, 2648), 2);
    add_background_object(create_dvgrass6_1155(1968, 2648), 2);
    add_background_object(create_dvgrass2_525(2032, 2648), 2);
    add_background_object(create_dvgrass6_1155(2816, 2120), 2);
    add_background_object(create_dvgrass1_524(2784, 2120), 2);
    add_background_object(create_dvgrass2_525(2880, 2120), 2);
    add_background_object(create_dvgrass2_525(1696, 2144), 2);
    add_background_object(create_dvgrass4_523(1568, 2144), 2);
    add_background_object(create_dvgrass7_966(1440, 2080), 2);
    add_background_object(create_dvgrass6_1155(1376, 2080), 2);
    add_background_object(create_dvgrass1_524(1344, 2080), 2);
    add_background_object(create_dvgrass1_524(1520, 1888), 2);
    add_background_object(create_dvgrass3_522(1552, 1888), 2);
    add_background_object(create_dvgrass5_526(1680, 1888), 2);
    add_background_object(create_dvgrass4_523(1808, 1888), 2);
    add_background_object(create_dvgrass6_1155(1928, 1888), 2);
    add_background_object(create_dvgrass2_525(1984, 1888), 2);
    add_background_object(create_dvgrass1_524(2656, 1744), 2);
    add_background_object(create_dvgrass5_526(2688, 1736), 2);
    add_background_object(create_dvgrass3_522(2816, 1736), 2);
    add_background_object(create_dvgrass5_526(2944, 1736), 2);
    add_background_object(create_dvgrass6_1155(3072, 1736), 2);
    add_background_object(create_dvgrass2_525(3136, 1736), 2);
    add_background_object(create_dvgrass1_524(2528, 1800), 2);
    add_background_object(create_dvgrass6_1155(2560, 1800), 2);
    add_background_object(create_dvgrass2_525(2624, 1800), 2);
    add_background_object(create_dvgrass2_525(3648, 2696), 2);
    add_background_object(create_dvgrass7_966(3520, 2632), 2);
    add_background_object(create_dvgrass6_1155(3456, 2632), 2);
    add_background_object(create_dvgrass1_524(3424, 2632), 2);
    add_background_object(create_dvgrass1_524(3936, 2696), 2);
    add_background_object(create_dvgrass5_526(3968, 2688), 2);
    add_background_object(create_dvgrass5_526(4096, 2680), 2);
    add_background_object(create_dvgrass4_523(4224, 2680), 2);
    add_background_object(create_dvgrass6_1155(4352, 2680), 2);
    add_background_object(create_dvgrass2_525(4416, 2680), 2);
    add_background_object(create_dvgrass1_524(5536, 2264), 2);
    add_background_object(create_dvgrass2_525(5568, 2264), 2);
    add_background_object(create_dvgrass1_524(5696, 2264), 2);
    add_background_object(create_dvgrass4_523(5728, 2264), 2);
    add_background_object(create_dvgrass2_525(5856, 2264), 2);
    add_background_object(create_dvgrass1_524(6080, 2696), 2);
    add_background_object(create_dvgrass5_526(6112, 2688), 2);
    add_background_object(create_dvgrass5_526(6240, 2680), 2);
    add_background_object(create_dvgrass2_525(6368, 2680), 2);
    add_background_object(create_dvgrass2_525(6368, 2328), 2);
    add_background_object(create_dvgrass3_522(6240, 2320), 2);
    add_background_object(create_dvgrass3_522(6112, 2312), 2);
    add_background_object(create_dvgrass1_524(6080, 2312), 2);
    add_background_object(create_dvgrass1_524(6592, 2328), 2);
    add_background_object(create_dvgrass5_526(6624, 2320), 2);
    add_background_object(create_dvgrass2_525(6752, 2320), 2);
    add_background_object(create_dvgrass2_525(7816, 2560), 2);
    add_background_object(create_dvgrass3_522(7688, 2552), 2);
    add_background_object(create_dvgrass1_524(7656, 2552), 2);
    add_background_object(create_dvgrass1_524(8040, 2560), 2);
    add_background_object(create_dvgrass5_526(8072, 2552), 2);
    add_background_object(create_dvgrass6_1155(8200, 2552), 2);
    add_background_object(create_dvgrass2_525(8264, 2552), 2);
    add_background_object(create_dvgrass1_524(8296, 2488), 2);
    add_background_object(create_dvgrass6_1155(8328, 2488), 2);
    add_background_object(create_dvgrass2_525(8392, 2488), 2);
    add_background_object(create_dvgrass1_524(8744, 2072), 2);
    add_background_object(create_dvgrass5_526(8776, 2064), 2);
    add_background_object(create_dvgrass2_525(8904, 2064), 2);
    add_background_object(create_dvgrass2_525(9096, 1992), 2);
    add_background_object(create_dvgrass3_522(8968, 1984), 2);
    add_background_object(create_dvgrass1_524(8936, 1984), 2);
    add_background_object(create_dvladder_958(1384, 1264), 2);
    add_background_object(create_dvladder_958(1384, 1296), 2);
    add_background_object(create_dvladder_958(1384, 1328), 2);
    add_background_object(create_dvladder_958(1384, 1360), 2);
    add_background_object(create_dvladder_958(1384, 1392), 2);
    add_background_object(create_dvladder_958(1384, 1424), 2);
    add_background_object(create_dvwall4_502(704, 1272), 2);
    add_background_object(create_dvrockedge2_948(712, 1256), 2);
    add_background_object(create_dvrockslope1_940(648, 1256), 2);
    add_background_object(create_dvwall6_1098(712, 2040), 2);
    add_background_object(create_dvwall4_502(2616, 1824), 2);
    add_background_object(create_dvgrass5_526(1424, 1864), 2);
    add_background_object(create_dvgrass1_524(1392, 1872), 2);
    add_background_object(create_dvgrass2_525(1552, 1864), 2);
    add_background_object(create_dvrockedge1_949(7112, 2288), 2);
    add_background_object(create_dvceilingoverlay_959(3168, 2504), 2);
    add_background_object(create_dvwalledge2_1094(6192, 1304), 2);
    add_background_object(create_dvwall1_499(5952, 1120), 2);
    add_background_object(create_dvwalledge2_1094(5944, 1120), 2);
    add_background_object(create_dvwalledge2_1094(5944, 1184), 2);
    add_background_object(create_dvwalledge2_1094(5944, 1248), 2);
    add_background_object(create_dvrockedge2_948(5920, 1296), 2);
    add_background_object(create_dvwall1_499(5952, 928), 2);
    add_background_object(create_dvwall1_499(5696, 928), 2);
    add_background_object(create_dvwall1_499(5952, 736), 2);
    add_background_object(create_dvwall1_499(5696, 736), 2);
    add_background_object(create_dvwall1_499(5952, 544), 2);
    add_background_object(create_dvwall1_499(5696, 544), 2);
    add_background_object(create_dvwall1_499(5952, 352), 2);
    add_background_object(create_dvwall1_499(5696, 352), 2);
    add_background_object(create_dvwall1_499(5952, 160), 2);
    add_background_object(create_dvwall1_499(5696, 160), 2);
    add_background_object(create_dvwall1_499(5952, -32), 2);
    add_background_object(create_dvwall1_499(5696, -32), 2);
    add_background_object(create_dvrockceiling_935(5824, 1104), 2);
    add_background_object(create_dvrockceiling_935(5696, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(5696, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(5824, 1104), 2);
    add_background_object(create_dvwall1_499(5440, 928), 2);
    add_background_object(create_dvwall1_499(5440, 736), 2);
    add_background_object(create_dvwall1_499(5440, 544), 2);
    add_background_object(create_dvwall1_499(5440, 352), 2);
    add_background_object(create_dvwall1_499(5440, 160), 2);
    add_background_object(create_dvwall1_499(5440, -32), 2);
    add_background_object(create_dvrockceiling_935(5568, 1104), 2);
    add_background_object(create_dvrockceiling_935(5440, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(5440, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(5568, 1104), 2);
    add_background_object(create_dvwall1_499(5184, 928), 2);
    add_background_object(create_dvwall1_499(5184, 736), 2);
    add_background_object(create_dvwall1_499(5184, 544), 2);
    add_background_object(create_dvwall1_499(5184, 352), 2);
    add_background_object(create_dvwall1_499(5184, 160), 2);
    add_background_object(create_dvwall1_499(5184, -32), 2);
    add_background_object(create_dvrockceiling_935(5312, 1104), 2);
    add_background_object(create_dvrockceiling_935(5184, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(5184, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(5312, 1104), 2);
    add_background_object(create_dvwall1_499(4928, 928), 2);
    add_background_object(create_dvwall1_499(4928, 736), 2);
    add_background_object(create_dvwall1_499(4928, 544), 2);
    add_background_object(create_dvwall1_499(4928, 352), 2);
    add_background_object(create_dvwall1_499(4928, 160), 2);
    add_background_object(create_dvwall1_499(4928, -32), 2);
    add_background_object(create_dvrockceiling_935(5056, 1104), 2);
    add_background_object(create_dvrockceiling_935(4928, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(4928, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(5056, 1104), 2);
    add_background_object(create_dvwall1_499(4672, 928), 2);
    add_background_object(create_dvwall1_499(4672, 736), 2);
    add_background_object(create_dvwall1_499(4672, 544), 2);
    add_background_object(create_dvwall1_499(4672, 352), 2);
    add_background_object(create_dvwall1_499(4672, 160), 2);
    add_background_object(create_dvwall1_499(4672, -32), 2);
    add_background_object(create_dvrockceiling_935(4800, 1104), 2);
    add_background_object(create_dvrockceiling_935(4672, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(4672, 1104), 2);
    add_background_object(create_dvceilingoverlay_959(4800, 1104), 2);
    add_background_object(create_dvrockslope2_954(5664, 1296), 2);
    add_background_object(create_dvrockslope2_954(5792, 1296), 2);
    add_background_object(create_dvwall1_499(4448, 1240), 2);
    add_background_object(create_dvwall1_499(4448, 1048), 2);
    add_background_object(create_dvwall1_499(4448, 856), 2);
    add_background_object(create_dvwall1_499(4448, 664), 2);
    add_background_object(create_dvwall1_499(4448, 472), 2);
    add_background_object(create_dvwall1_499(4448, 280), 2);
    add_background_object(create_dvwall1_499(4448, 88), 2);
    add_background_object(create_dvrockceiling_935(4576, 1416), 2);
    add_background_object(create_dvrockceiling_935(4448, 1416), 2);
    add_background_object(create_dvceilingoverlay_959(4448, 1416), 2);
    add_background_object(create_dvceilingoverlay_959(4576, 1416), 2);
    add_background_object(create_dvceilingoverlay_959(3168, 2504), 2);
    add_background_object(create_dvwalledge1_931(3168, 2448), 2);
    add_background_object(create_dvrockceiling_935(3168, 2504), 2);
    add_background_object(create_dvrockedge1_949(3168, 2704), 2);
    add_background_object(create_dvrockslope2_954(3200, 2704), 2);
    add_background_object(create_dvwall2_930(4704, 2856), 2);
    add_background_object(create_dvrockslope2_954(-240, -176), 2);
    add_background_object(create_dvrockslope2_954(-112, -176), 2);
    add_object(create_objectpetal_319(6761, 2657), 2);
    add_object(create_objectpetal_319(6865, 2657), 2);
    add_object(create_objectpetal_319(6897, 2657), 2);
    add_object(create_objectpetal_319(6985, 2657), 2);
    add_object(create_objectpetal_319(7017, 2657), 2);
    add_object(create_objectpetal_319(7073, 2657), 2);
    add_object(create_objectjumppad_547(5664, 1712), 2);
    add_object(create_objectjumppad_547(5408, 1864), 2);
    add_object(create_objectjumppad_547(5136, 2104), 2);
    add_object(create_objectjumppad_547(4904, 1920), 2);
    add_object(create_objectjumppad_547(4736, 2104), 2);
    add_object(create_objectjumppad_547(384, 1776), 2);
    add_object(create_objectjumppad_547(128, 1704), 2);
    add_object(create_objectjumppad_547(776, 1064), 2);
    add_object(create_objectjumppad_547(520, 1064), 2);
    add_object(create_objectjumppad_547(256, 1328), 2);
    add_object(create_objectjumppad_547(744, 1528), 2);
    add_object(create_objectjumppad_547(680, 1776), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(9616, 373), 2);
    add_object(create_playerstartingpoint_375(21, 2125), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_levelfloatingplatform_1156(1008, -152), 2);
    add_object(create_bosssnakebody_1111(3748, -180), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_halfcorkscrewleft_988(1624, 2455), 2);
    add_object(create_halfcorkscrewright_989(2152, 2455), 2);
    add_object(create_layerchangeswitch_421(1728, 2368), 2);
    add_object(create_layerchangeswitch_421(2032, 2368), 2);
    add_object(create_levelballtunnel1_1157(768, 2296), 2);
    add_object(create_levelgeyserplate_1118(248, 2727), 2);
    add_object(create_bossserpentinehead_998(3780, -184), 2);
    add_object(create_bosssnakehitbox_1121(3836, -136), 2);
    add_object(create_cameratriggerboss_441(9064, 168), 2);
    add_object(create_bosssnakehandler_1124(3824, -112), 2);
    add_object(create_gimmickbridge12logs_370(192, 2096), 2);
    add_object(create_treetrunk_1158(991, 2343), 2);
    add_object(create_yellowspringup_451(192, 2464), 2);
    add_object(create_yellowspringupleft_449(632, 2888), 2);
    add_object(create_enemylimiter_367(541, 2802), 2);
    add_object(create_enemysporepod_1127(527, 2854), 2);
    add_object(create_yellowspringup_451(272, 2328), 2);
    add_object(create_halfcorkscrewleft_988(1624, 2143), 2);
    add_object(create_halfcorkscrewright_989(2152, 2143), 2);
    add_object(create_layerchangeswitch_421(1728, 2056), 2);
    add_object(create_layerchangeswitch_421(2032, 2056), 2);
    add_object(create_enemydragonfly_992(2391, 2044), 2);
    add_object(create_enemyturretus_985(1359, 2304), 2);
    add_object(create_yellowspringupleft_449(2880, 2088), 2);
    add_object(create_enemydragonfly_992(2623, 2020), 2);
    add_object(create_levelvalleyplatform1_986(2144, 1832), 2);
    add_object(create_objectcrystal_296(1069, 2386), 2);
    add_object(create_objectcrystal_296(1069, 2434), 2);
    add_object(create_objectcrystal_296(1069, 2482), 2);
    add_object(create_objectcrystal_296(2733, 2018), 2);
    add_object(create_objectcrystal_296(2701, 2018), 2);
    add_object(create_objectcrystal_296(2669, 2018), 2);
    add_object(create_enemycacteon_1106(760, 2673), 2);
    add_object(create_enemycacteon_1106(2776, 1729), 2);
    add_object(create_enemycacteon_1106(2864, 1729), 2);
    add_object(create_objectpetal_319(1785, 1801), 2);
    add_object(create_objectpetal_319(1697, 1769), 2);
    add_object(create_objectpetal_319(1553, 1777), 2);
    add_object(create_objectpetal_319(1497, 1785), 2);
    add_object(create_yellowspringup_451(1952, 2632), 2);
    add_object(create_yellowspringup_451(1984, 2632), 2);
    add_object(create_yellowspringup_451(2016, 2632), 2);
    add_object(create_objectpetal_319(1969, 2601), 2);
    add_object(create_objectpetal_319(2001, 2601), 2);
    add_object(create_objectpetal_319(2033, 2601), 2);
    add_object(create_objectpetal_319(1033, 2297), 2);
    add_object(create_objectpetal_319(1113, 2297), 2);
    add_object(create_objectpetal_319(1073, 2297), 2);
    add_object(create_levelfloatingplatform_1156(168, 2056), 2);
    add_object(create_levelfloatingplatform_1156(264, 2056), 2);
    add_object(create_levelfloatingplatform_1156(216, 2008), 2);
    add_object(create_waterfallfront2_1159(3200, 1800), 2);
    add_object(create_waterfallfront2_1159(3264, 1800), 2);
    add_object(create_waterfallfront2_1159(3328, 1800), 2);
    add_object(create_waterfallfront2_1159(3392, 1800), 2);
    add_object(create_waterfallfront2_1159(224, 2248), 2);
    add_object(create_waterfallfront2_1159(288, 2248), 2);
    add_object(create_waterfallfront2_1159(352, 2248), 2);
    add_object(create_bubblepatch_823(1607, 2887), 2);
    add_object(create_waterfallfront3_1160(3200, 2159), 2);
    add_object(create_waterfallfront3_1160(3264, 2159), 2);
    add_object(create_waterfallfront3_1160(3328, 2159), 2);
    add_object(create_waterfallfront3_1160(3392, 2159), 2);
    add_object(create_yellowspringup_451(1792, 2632), 2);
    add_object(create_yellowspringup_451(1760, 2632), 2);
    add_object(create_waterfalllog_1137(3296, 1800), 2);
    add_object(create_waterfallfront2_1159(3712, 1672), 2);
    add_object(create_waterfallfront2_1159(3776, 1672), 2);
    add_object(create_waterfallfront2_1159(3840, 1672), 2);
    add_object(create_waterfallfront2_1159(3904, 1672), 2);
    add_object(create_objectcodec_371(1977, 2916), 2);
    add_object(create_objectcrystal_296(1941, 2890), 2);
    add_object(create_objectcrystal_296(1941, 2938), 2);
    add_object(create_objectcrystal_296(2013, 2938), 2);
    add_object(create_objectcrystal_296(2013, 2890), 2);
    add_object(create_bubblepatch_823(2671, 3079), 2);
    add_object(create_levelgeyserplate_1118(3096, 3127), 2);
    add_object(create_levelvalleyplatform1_986(2912, 2136), 2);
    add_object(create_breakablerock_1003(2416, 3040), 2);
    add_object(create_breakablerock_1003(2384, 3040), 2);
    add_object(create_laddertop_374(3060, 2471), 2);
    add_object(create_levelgeyserplate_1118(2976, 2439), 2);
    add_object(create_waterfallloggenerator_1161(3296, 1779), 2);
    add_object(create_waterfallloggenerator_1161(3808, 1651), 2);
    add_object(create_waterfalllog_1137(3360, 1928), 2);
    add_object(create_waterfalllog_1137(3232, 2056), 2);
    add_object(create_waterfalllog_1137(3808, 1672), 2);
    add_object(create_waterfalllog_1137(3872, 1800), 2);
    add_object(create_waterfalllog_1137(3744, 1928), 2);
    add_object(create_waterfalllog_1137(3808, 2056), 2);
    add_object(create_waterfalllog_1137(3872, 2184), 2);
    add_object(create_waterfalllog_1137(3744, 2312), 2);
    add_object(create_waterfallfront3_1160(3712, 2799), 2);
    add_object(create_waterfallfront3_1160(3776, 2799), 2);
    add_object(create_waterfallfront3_1160(3840, 2799), 2);
    add_object(create_waterfallfront3_1160(3904, 2799), 2);
    add_object(create_monitorrings_424(3328, 2576), 2);
    add_object(create_treefront_1162(3320, 2528), 2);
    add_object(create_objectcrystal_296(3573, 1594), 2);
    add_object(create_objectcrystal_296(3613, 1594), 2);
    add_object(create_objectcrystal_296(3653, 1594), 2);
    add_object(create_waterfallfront2_1159(4224, 2152), 2);
    add_object(create_waterfallfront2_1159(4288, 2152), 2);
    add_object(create_waterfallfront2_1159(4352, 2152), 2);
    add_object(create_waterfallfront2_1159(4416, 2152), 2);
    add_object(create_waterfallloggenerator_1161(4320, 2131), 2);
    add_object(create_waterfalllog_1137(4320, 2152), 2);
    add_object(create_waterfalllog_1137(4384, 2280), 2);
    add_object(create_waterfalllog_1137(4256, 2408), 2);
    add_object(create_gimmickhangingidlesensor_757(4265, 1976), 2);
    add_object(create_treetrunk_1158(5623, -33), 2);
    add_object(create_treetrunk_1158(1855, 1887), 2);
    add_object(create_levelvalleyplatform1_986(2344, 1808), 2);
    add_object(create_objectcodec_371(5921, 2172), 2);
    add_object(create_enemystarflounder_1128(1499, 2836), 2);
    add_object(create_enemystarflounder_1128(1955, 3020), 2);
    add_object(create_enemystarflounder_1128(2059, 2916), 2);
    add_object(create_enemystarflounder_1128(2667, 3028), 2);
    add_object(create_enemystarflounder_1128(1995, 3044), 2);
    add_object(create_enemystarflounder_1128(2651, 3044), 2);
    add_object(create_enemystarflounder_1128(2075, 3036), 2);
    add_object(create_enemystarflounder_1128(3403, 2956), 2);
    add_object(create_enemystarflounder_1128(3787, 2748), 2);
    add_object(create_gimmickbridge12logs_370(6400, 2624), 2);
    add_object(create_enemystarflounder_1128(5931, 2740), 2);
    add_object(create_objectcrystal_296(5893, 2570), 2);
    add_object(create_objectcrystal_296(5933, 2554), 2);
    add_object(create_objectcrystal_296(5981, 2554), 2);
    add_object(create_objectcrystal_296(6021, 2570), 2);
    add_object(create_yellowspringupleft_449(6056, 2744), 2);
    add_object(create_objectcrystal_296(4469, 2082), 2);
    add_object(create_objectcrystal_296(4749, 2082), 2);
    add_object(create_objectcrystal_296(4693, 2082), 2);
    add_object(create_objectcrystal_296(4525, 2082), 2);
    add_object(create_objectcrystal_296(4581, 2074), 2);
    add_object(create_objectcrystal_296(4637, 2074), 2);
    add_object(create_laddertop_374(7324, 2319), 2);
    add_object(create_enemycacteon_1106(7376, 2537), 2);
    add_object(create_enemycacteon_1106(7312, 2601), 2);
    add_object(create_minibosstreddright2_1163(6816, 2616), 2);
    add_object(create_minibosstreddright4_1164(6784, 2584), 2);
    add_object(create_minibosstreddright6_1165(6785, 2567), 2);
    add_object(create_minibosstreddright5_1166(6801, 2575), 2);
    add_object(create_minibosstreddright3_1167(6816, 2640), 2);
    add_object(create_minibosstredd_1168(6768, 2576), 2);
    add_object(create_minibosstreddright1_1169(6816, 2577), 2);
    add_object(create_minibosstreddleft6_1170(6753, 2567), 2);
    add_object(create_minibosstreddleft4_1171(6752, 2584), 2);
    add_object(create_minibosstreddleft5_1172(6737, 2575), 2);
    add_object(create_minibosstreddleft2_1173(6720, 2616), 2);
    add_object(create_minibosstreddleft3_1174(6720, 2640), 2);
    add_object(create_minibosstreddleft1_1175(6720, 2577), 2);
    add_object(create_objectpetal_319(4041, 1561), 2);
    add_object(create_objectpetal_319(4009, 1529), 2);
    add_object(create_objectpetal_319(3977, 1561), 2);
    add_object(create_breakablerock_1003(6744, 2640), 2);
    add_object(create_breakablerock_1003(6848, 2640), 2);
    add_object(create_breakablerock_1003(6880, 2640), 2);
    add_object(create_breakablerock_1003(7000, 2640), 2);
    add_object(create_breakablerock_1003(7056, 2640), 2);
    add_object(create_breakablerock_1003(6968, 2640), 2);
    add_object(create_enemydragonfly_992(6359, 2588), 2);
    add_object(create_gimmickbridge12logs_370(6400, 2272), 2);
    add_object(create_gimmickhangingidlesensor_757(6945, 2160), 2);
    add_object(create_objectcrystal_296(7053, 2210), 2);
    add_object(create_objectcrystal_296(7005, 2194), 2);
    add_object(create_objectcrystal_296(6845, 2170), 2);
    add_object(create_objectcrystal_296(6805, 2178), 2);
    add_object(create_gimmickboulder_1176(6240, 2136), 2);
    add_object(create_enemyturretus_985(6231, 2296), 2);
    add_object(create_breakablerock_1003(6280, 1832), 2);
    add_object(create_objectcrystal_296(6229, 1930), 2);
    add_object(create_objectcrystal_296(6253, 1930), 2);
    add_object(create_objectcrystal_296(6229, 1954), 2);
    add_object(create_objectcrystal_296(6253, 1954), 2);
    add_object(create_objectcrystal_296(6229, 1978), 2);
    add_object(create_objectcrystal_296(6253, 1978), 2);
    add_object(create_objectcrystal_296(6229, 1906), 2);
    add_object(create_objectcrystal_296(6253, 1906), 2);
    add_object(create_objectcrystal_296(6229, 1882), 2);
    add_object(create_objectcrystal_296(6253, 1882), 2);
    add_object(create_monitor1up_427(6576, 1904), 2);
    add_object(create_objectpetal_319(7385, 2433), 2);
    add_object(create_objectpetal_319(7385, 2393), 2);
    add_object(create_objectpetal_319(7385, 2353), 2);
    add_object(create_breakablerock_1003(6312, 1832), 2);
    add_object(create_switchwallplate_1177(6088, 2264), 2);
    add_object(create_switchtrapdoor_1178(6200, 2168), 2);
    add_object(create_bubblepatch_823(6255, 3071), 2);
    add_object(create_enemystarflounder_1128(6667, 2956), 2);
    add_object(create_enemystarflounder_1128(6635, 3012), 2);
    add_object(create_enemystarflounder_1128(7627, 2948), 2);
    add_object(create_enemystarflounder_1128(7539, 2972), 2);
    add_object(create_enemystarflounder_1128(7587, 3004), 2);
    add_object(create_objectcrystal_296(6845, 2962), 2);
    add_object(create_objectcrystal_296(6877, 2994), 2);
    add_object(create_objectcrystal_296(6909, 3026), 2);
    add_object(create_objectcrystal_296(7109, 3042), 2);
    add_object(create_objectcrystal_296(7141, 3018), 2);
    add_object(create_objectcrystal_296(7173, 2986), 2);
    add_object(create_objectcrystal_296(7413, 2962), 2);
    add_object(create_objectcrystal_296(7445, 2994), 2);
    add_object(create_objectcrystal_296(7477, 3026), 2);
    add_object(create_levelgeyserplate_1118(7976, 3047), 2);
    add_object(create_gimmickbridge12logs_370(7848, 2504), 2);
    add_object(create_levelfloatingplatform_1156(7824, 2464), 2);
    add_object(create_levelfloatingplatform_1156(7920, 2464), 2);
    add_object(create_levelfloatingplatform_1156(7848, 2416), 2);
    add_object(create_levelfloatingplatform_1156(7896, 2416), 2);
    add_object(create_levelfloatingplatform_1156(7872, 2368), 2);
    add_object(create_laddertop_374(8404, 2135), 2);
    add_object(create_switchpressureplate_769(9224, 248), 2);
    add_object(create_switchdoor_1179(9288, 136), 2);
    add_object(create_monitorrings_424(7928, 2341), 2);
    add_object(create_objectcodec_371(3497, 2052), 2);
    add_object(create_playerinput_19(-440, 176), 2);
    add_object(create_masterinput_20(-464, 176), 2);
    add_object(create_inputsp1_21(-416, 176), 2);
    add_object(create_globalinputdata_22(-392, 176), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 328), 2);
    add_object(create_shieldwood_330(-140, 340), 2);
    add_object(create_shieldmagnetic_334(-124, 348), 2);
    add_object(create_shieldwater_335(-76, 348), 2);
    add_object(create_shieldflamefront_333(-68, 340), 2);
    add_object(create_monitorfireshield_345(8376, 1552), 2);
    add_object(create_objectpetal_319(8521, 1561), 2);
    add_object(create_objectpetal_319(8489, 1561), 2);
    add_object(create_objectpetal_319(8457, 1561), 2);
    add_object(create_objectcrystal_296(221, 2130), 2);
    add_object(create_objectcrystal_296(357, 2130), 2);
    add_object(create_objectcrystal_296(325, 2130), 2);
    add_object(create_objectcrystal_296(253, 2130), 2);
    add_object(create_gimmickbamboospike3_1180(8848, 2012), 2);
    add_object(create_gimmickbamboospike2_1181(8848, 2016), 2);
    add_object(create_gimmickbamboospike4_1182(8848, 1960), 2);
    add_object(create_gimmickbamboospike3_1180(9040, 1932), 2);
    add_object(create_gimmickbamboospike2_1181(9040, 1936), 2);
    add_object(create_gimmickbamboospike4_1182(9040, 1880), 2);
    add_object(create_gimmickbamboospike3_1180(8512, 2060), 2);
    add_object(create_gimmickbamboospike2_1181(8512, 2064), 2);
    add_object(create_gimmickbamboospike4_1182(8512, 2008), 2);
    add_object(create_yellowspringup_451(8392, 2472), 2);
    add_object(create_objectcrystal_296(8725, 2082), 2);
    add_object(create_objectcrystal_296(8701, 2082), 2);
    add_object(create_objectcrystal_296(8701, 2114), 2);
    add_object(create_objectcrystal_296(8725, 2114), 2);
    add_object(create_monitorearthshield_343(712, 1224), 2);
    add_object(create_objectpetal_319(5673, 1737), 2);
    add_object(create_objectpetal_319(5649, 1737), 2);
    add_object(create_objectpetal_319(5673, 1761), 2);
    add_object(create_objectpetal_319(5649, 1761), 2);
    add_object(create_objectjumppad_547(7344, 1952), 2);
    add_object(create_objectjumppad_547(7072, 1952), 2);
    add_object(create_objectpetal_319(5673, 1785), 2);
    add_object(create_objectpetal_319(5649, 1785), 2);
    add_object(create_objectcrystal_296(7213, 1954), 2);
    add_object(create_objectcrystal_296(7189, 1930), 2);
    add_object(create_objectcrystal_296(7237, 1930), 2);
    add_object(create_objectcrystal_296(7165, 1954), 2);
    add_object(create_objectcrystal_296(7261, 1954), 2);
    add_object(create_objectcrystal_296(7189, 1978), 2);
    add_object(create_objectcrystal_296(7237, 1978), 2);
    add_object(create_objectjumppad_547(7408, 2200), 2);
    add_object(create_monitorcrystals_341(7792, 1880), 2);
    add_object(create_monitorkeystone_579(3904, 1256), 2);
    add_object(create_monitorearthshield_343(1024, 1168), 2);
    add_object(create_objectcrystal_296(621, 1170), 2);
    add_object(create_objectcrystal_296(597, 1234), 2);
    add_object(create_objectcrystal_296(605, 1202), 2);
    add_object(create_objectcrystal_296(597, 1274), 2);
    add_object(create_objectcrystal_296(605, 1306), 2);
    add_object(create_objectcrystal_296(621, 1338), 2);
    add_object(create_objectcrystal_296(1045, 1082), 2);
    add_object(create_objectcrystal_296(1085, 1082), 2);
    add_object(create_objectcrystal_296(1125, 1082), 2);
    add_object(create_objectcrystal_296(373, 1642), 2);
    add_object(create_objectcrystal_296(397, 1642), 2);
    add_object(create_objectcodec_371(529, 2892), 2);
    add_object(create_laddertop_374(1404, 1287), 2);
    add_object(create_objectcrystal_296(7901, 2450), 2);
    add_object(create_objectcrystal_296(7989, 2450), 2);
    add_object(create_objectcrystal_296(7877, 2450), 2);
    add_object(create_objectcrystal_296(8013, 2450), 2);
    add_object(create_objectpetal_319(4265, 2001), 2);
    add_object(create_objectpetal_319(1585, 1825), 2);
    add_object(create_objectpetal_319(1649, 1785), 2);
    add_object(create_objectpetal_319(1681, 1809), 2);
    add_object(create_objectcrystal_296(2421, 2306), 2);
    add_object(create_objectcrystal_296(2469, 2298), 2);
    add_object(create_objectcrystal_296(2517, 2298), 2);
    add_object(create_objectcrystal_296(2565, 2298), 2);
    add_object(create_objectcrystal_296(5621, 2290), 2);
    add_object(create_objectcrystal_296(5621, 2322), 2);
    add_object(create_objectcrystal_296(141, 1938), 2);
    add_object(create_objectcrystal_296(141, 1970), 2);
    add_object(create_objectcrystal_296(7965, 3034), 2);
    add_object(create_objectcrystal_296(7989, 3034), 2);
    add_object(create_monitorwatershield_344(64, 2696), 2);
    add_object(create_monitorkeystone_579(4448, 1768), 2);
    add_object(create_monitorearthshield_343(5624, 1264), 2);
    add_object(create_monitorwoodshield_342(5704, 1264), 2);
    add_object(create_monitorwatershield_344(5784, 1264), 2);
    add_object(create_monitorfireshield_345(5864, 1264), 2);
    add_object(create_pushableblock2_1136(-208, -177), 2);
    add_object(create_objectfuel_545(884, 1180), 2);
    add_object(create_monitorkeystone_579(272, 1981), 2);
    add_object(create_enemytreddpushleft2_1183(6696, 2584), 2);
    add_object(create_enemytreddpushleft_1184(7136, 2584), 2);
    add_object(create_objecttaostone_549(3379, 2962), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_mapdata_30(-432, 232), 2);
    add_object(create_mapdata2_32(-432, 240), 2);
    add_background_object(create_dvwall3_917(1824, 2200), 3);
    add_background_object(create_dvwall3_917(1824, 2008), 3);
    add_background_object(create_levelbackdrop02_919(1824, 1960), 3);
    add_background_object(create_levelbackdrop02_919(1888, 1960), 3);
    add_background_object(create_dvwall6_1098(1824, 1944), 3);
    add_background_object(create_dvwalledge1_931(1824, 2328), 3);
    add_background_object(create_dvwalledge1_931(1824, 2264), 3);
    add_background_object(create_dvwalledge1_931(1824, 2200), 3);
    add_background_object(create_dvwalledge1_931(1824, 2136), 3);
    add_background_object(create_dvwalledge1_931(1824, 2072), 3);
    add_background_object(create_dvwalledge1_931(1824, 2008), 3);
    add_background_object(create_dvwalledge2_1094(1936, 2328), 3);
    add_background_object(create_dvwalledge2_1094(1936, 2264), 3);
    add_background_object(create_dvwalledge2_1094(1936, 2200), 3);
    add_background_object(create_dvwalledge2_1094(1936, 2136), 3);
    add_background_object(create_dvwalledge2_1094(1936, 2072), 3);
    add_background_object(create_dvwalledge2_1094(1936, 2008), 3);
    add_background_object(create_dvwalledge1_931(1824, 1944), 3);
    add_background_object(create_dvwalledge2_1094(1936, 1944), 3);
    add_background_object(create_dvwall1_499(3168, 2136), 3);
    add_background_object(create_dvrockslope4_944(3192, 2112), 3);
    add_background_object(create_dvrockedge1_949(3160, 2120), 3);
    add_background_object(create_dvrockslope4_945(3320, 2112), 3);
    add_background_object(create_dvwall1_499(3680, 2800), 3);
    add_background_object(create_dvwall1_499(3680, 2904), 3);
    add_background_object(create_dvwall4_502(3872, 2792), 3);
    add_background_object(create_dvwall4_502(3632, 2800), 3);
    add_background_object(create_dvrockslope1_940(3840, 2776), 3);
    add_background_object(create_dvrockslope4_944(3712, 2776), 3);
    add_background_object(create_dvrockedge2_948(3904, 2776), 3);
    add_background_object(create_dvrockedge1_949(3680, 2784), 3);
    add_background_object(create_dvwall1_499(4192, 2704), 3);
    add_background_object(create_dvwall1_499(4192, 2896), 3);
    add_background_object(create_dvwall4_502(4408, 2688), 3);
    add_background_object(create_dvwall6_1098(4400, 2800), 3);
    add_background_object(create_dvwalledge1_931(4448, 2640), 3);
    add_background_object(create_dvrockceiling_935(6632, 2864), 3);
    add_background_object(create_dvrockceiling_935(6760, 2864), 3);
    add_background_object(create_dvrockceiling_935(6888, 2864), 3);
    add_background_object(create_dvrockceiling_935(7016, 2864), 3);
    add_background_object(create_dvrockceiling_935(7144, 2864), 3);
    add_background_object(create_dvrockceiling_935(7272, 2864), 3);
    add_background_object(create_dvrockceiling_935(7400, 2864), 3);
    add_background_object(create_dvrockslope4_944(6248, 3064), 3);
    add_background_object(create_dvrockedge1_949(6216, 3072), 3);
    add_background_object(create_dvrockslope4_945(6376, 3064), 3);
    add_background_object(create_dvrockslope4_944(6504, 3064), 3);
    add_background_object(create_dvrockedge2_948(6632, 3064), 3);
    add_background_object(create_dvrockceiling_935(8424, 1960), 3);
    add_background_object(create_dvrockedge1_949(8680, 2192), 3);
    add_background_object(create_dvrockslope4_945(9224, 1984), 3);
    add_background_object(create_dvrockedge1_949(8472, 2248), 3);
    add_background_object(create_dvrockedge2_948(8632, 2240), 3);
    add_background_object(create_dvtree4_918(8384, 2080), 3);
    add_background_object(create_dvrockslope4_944(8504, 2240), 3);
    add_background_object(create_dvtree2_927(9184, 1816), 3);
    add_background_object(create_dvbackrock2_934(8824, 2096), 3);
    add_background_object(create_dvtree2_927(8888, 2008), 3);
    add_background_object(create_dvwall4_502(9048, 2112), 3);
    add_background_object(create_dvwall4_502(9016, 2144), 3);
    add_background_object(create_dvrockslope10_955(8968, 2080), 3);
    add_background_object(create_dvrockslope6_957(9096, 1984), 3);
    add_background_object(create_dvtree5_923(8760, 2136), 3);
    add_background_object(create_dvrockslope4_944(8840, 2176), 3);
    add_background_object(create_dvrockslope4_944(8712, 2184), 3);
    add_background_object(create_dvrockceiling_935(6632, 2856), 3);
    add_background_object(create_dvrockceiling_935(6696, 2856), 3);
    add_background_object(create_dvrockceiling_935(6824, 2856), 3);
    add_background_object(create_dvrockceiling_935(6952, 2856), 3);
    add_background_object(create_dvrockceiling_935(7080, 2856), 3);
    add_background_object(create_dvrockceiling_935(7208, 2856), 3);
    add_background_object(create_dvrockceiling_935(7464, 2856), 3);
    add_background_object(create_dvgrass5_526(4096, 2680), 3);
    add_background_object(create_dvgrass4_523(4224, 2680), 3);
    add_background_object(create_dvgrass6_1155(4352, 2680), 3);
    add_background_object(create_dvgrass2_525(4416, 2680), 3);
    add_background_object(create_dvrockceiling_935(7336, 2856), 3);
    add_background_object(create_dvwall3_917(1824, 2392), 3);
    add_background_object(create_dvwalledge1_931(1824, 2456), 3);
    add_background_object(create_dvwalledge1_931(1824, 2392), 3);
    add_background_object(create_dvwalledge2_1094(1936, 2456), 3);
    add_background_object(create_dvwalledge2_1094(1936, 2392), 3);
    add_background_object(create_dvwalledge2_1094(1936, 2520), 3);
    add_background_object(create_dvwalledge1_931(1824, 2520), 3);
    add_object(create_waterfallfront_1185(224, 2264), 3);
    add_object(create_waterfallfront_1185(288, 2264), 3);
    add_object(create_waterfallfront_1185(352, 2264), 3);
    add_object(create_waterfallfront_1185(224, 2360), 3);
    add_object(create_waterfallfront_1185(288, 2360), 3);
    add_object(create_waterfallfront_1185(352, 2360), 3);
    add_object(create_waterfallfront_1185(224, 2456), 3);
    add_object(create_waterfallfront_1185(288, 2456), 3);
    add_object(create_waterfallfront_1185(352, 2456), 3);
    add_object(create_waterfallfront_1185(224, 2552), 3);
    add_object(create_waterfallfront_1185(288, 2552), 3);
    add_object(create_waterfallfront_1185(352, 2552), 3);
    add_object(create_waterfallfront_1185(224, 2648), 3);
    add_object(create_waterfallfront_1185(288, 2648), 3);
    add_object(create_waterfallfront_1185(352, 2648), 3);
    add_object(create_waterfallfront_1185(3200, 1816), 3);
    add_object(create_waterfallfront_1185(3264, 1816), 3);
    add_object(create_waterfallfront_1185(3328, 1816), 3);
    add_object(create_waterfallfront_1185(3392, 1816), 3);
    add_object(create_waterfallfront_1185(3200, 1912), 3);
    add_object(create_waterfallfront_1185(3264, 1912), 3);
    add_object(create_waterfallfront_1185(3328, 1912), 3);
    add_object(create_waterfallfront_1185(3392, 1912), 3);
    add_object(create_waterfallfront_1185(3200, 2008), 3);
    add_object(create_waterfallfront_1185(3264, 2008), 3);
    add_object(create_waterfallfront_1185(3328, 2008), 3);
    add_object(create_waterfallfront_1185(3392, 2008), 3);
    add_object(create_waterfallfront_1185(3200, 2104), 3);
    add_object(create_waterfallfront_1185(3264, 2104), 3);
    add_object(create_waterfallfront_1185(3328, 2104), 3);
    add_object(create_waterfallfront_1185(3392, 2104), 3);
    add_object(create_waterfallfront_1185(3200, 2200), 3);
    add_object(create_waterfallfront_1185(3264, 2200), 3);
    add_object(create_waterfallfront_1185(3328, 2200), 3);
    add_object(create_waterfallfront_1185(3392, 2200), 3);
    add_object(create_waterfallfront_1185(3200, 2272), 3);
    add_object(create_waterfallfront_1185(3264, 2272), 3);
    add_object(create_waterfallfront_1185(3328, 2272), 3);
    add_object(create_waterfallfront_1185(3392, 2272), 3);
    add_object(create_waterfallfront_1185(3712, 1784), 3);
    add_object(create_waterfallfront_1185(3776, 1784), 3);
    add_object(create_waterfallfront_1185(3840, 1784), 3);
    add_object(create_waterfallfront_1185(3904, 1784), 3);
    add_object(create_waterfallfront_1185(3712, 1880), 3);
    add_object(create_waterfallfront_1185(3776, 1880), 3);
    add_object(create_waterfallfront_1185(3840, 1880), 3);
    add_object(create_waterfallfront_1185(3904, 1880), 3);
    add_object(create_waterfallfront_1185(3712, 1976), 3);
    add_object(create_waterfallfront_1185(3776, 1976), 3);
    add_object(create_waterfallfront_1185(3840, 1976), 3);
    add_object(create_waterfallfront_1185(3904, 1976), 3);
    add_object(create_waterfallfront_1185(3712, 2072), 3);
    add_object(create_waterfallfront_1185(3776, 2072), 3);
    add_object(create_waterfallfront_1185(3840, 2072), 3);
    add_object(create_waterfallfront_1185(3904, 2072), 3);
    add_object(create_waterfallfront_1185(3712, 2168), 3);
    add_object(create_waterfallfront_1185(3776, 2168), 3);
    add_object(create_waterfallfront_1185(3840, 2168), 3);
    add_object(create_waterfallfront_1185(3904, 2168), 3);
    add_object(create_waterfallfront_1185(3712, 2264), 3);
    add_object(create_waterfallfront_1185(3776, 2264), 3);
    add_object(create_waterfallfront_1185(3840, 2264), 3);
    add_object(create_waterfallfront_1185(3904, 2264), 3);
    add_object(create_waterfallfront_1185(3712, 1688), 3);
    add_object(create_waterfallfront_1185(3776, 1688), 3);
    add_object(create_waterfallfront_1185(3840, 1688), 3);
    add_object(create_waterfallfront_1185(3904, 1688), 3);
    add_object(create_waterfallfront_1185(3712, 2360), 3);
    add_object(create_waterfallfront_1185(3776, 2360), 3);
    add_object(create_waterfallfront_1185(3840, 2360), 3);
    add_object(create_waterfallfront_1185(3904, 2360), 3);
    add_object(create_waterfallfront_1185(3712, 2456), 3);
    add_object(create_waterfallfront_1185(3776, 2456), 3);
    add_object(create_waterfallfront_1185(3840, 2456), 3);
    add_object(create_waterfallfront_1185(3904, 2456), 3);
    add_object(create_waterfallfront_1185(3712, 2552), 3);
    add_object(create_waterfallfront_1185(3776, 2552), 3);
    add_object(create_waterfallfront_1185(3840, 2552), 3);
    add_object(create_waterfallfront_1185(3904, 2552), 3);
    add_object(create_waterfallfront_1185(3712, 2648), 3);
    add_object(create_waterfallfront_1185(3776, 2648), 3);
    add_object(create_waterfallfront_1185(3840, 2648), 3);
    add_object(create_waterfallfront_1185(3904, 2648), 3);
    add_object(create_waterfallfront_1185(3200, 2368), 3);
    add_object(create_waterfallfront_1185(3264, 2368), 3);
    add_object(create_waterfallfront_1185(3328, 2368), 3);
    add_object(create_waterfallfront_1185(3392, 2368), 3);
    add_object(create_waterfallfront_1185(3200, 2464), 3);
    add_object(create_waterfallfront_1185(3264, 2464), 3);
    add_object(create_waterfallfront_1185(3328, 2464), 3);
    add_object(create_waterfallfront_1185(3392, 2464), 3);
    add_object(create_waterfallfront_1185(3200, 2560), 3);
    add_object(create_waterfallfront_1185(3264, 2560), 3);
    add_object(create_waterfallfront_1185(3328, 2560), 3);
    add_object(create_waterfallfront_1185(3392, 2560), 3);
    add_object(create_waterfallfront_1185(3200, 2656), 3);
    add_object(create_waterfallfront_1185(3264, 2656), 3);
    add_object(create_waterfallfront_1185(3328, 2656), 3);
    add_object(create_waterfallfront_1185(3392, 2656), 3);
    add_object(create_waterfallfront_1185(4224, 2552), 3);
    add_object(create_waterfallfront_1185(4288, 2552), 3);
    add_object(create_waterfallfront_1185(4352, 2552), 3);
    add_object(create_waterfallfront_1185(4416, 2552), 3);
    add_object(create_waterfallfront_1185(4224, 2648), 3);
    add_object(create_waterfallfront_1185(4288, 2648), 3);
    add_object(create_waterfallfront_1185(4352, 2648), 3);
    add_object(create_waterfallfront_1185(4416, 2648), 3);
    add_object(create_waterfallfront_1185(4224, 2360), 3);
    add_object(create_waterfallfront_1185(4288, 2360), 3);
    add_object(create_waterfallfront_1185(4352, 2360), 3);
    add_object(create_waterfallfront_1185(4416, 2360), 3);
    add_object(create_waterfallfront_1185(4224, 2456), 3);
    add_object(create_waterfallfront_1185(4288, 2456), 3);
    add_object(create_waterfallfront_1185(4352, 2456), 3);
    add_object(create_waterfallfront_1185(4416, 2456), 3);
    add_object(create_waterfallfront_1185(4224, 2168), 3);
    add_object(create_waterfallfront_1185(4288, 2168), 3);
    add_object(create_waterfallfront_1185(4352, 2168), 3);
    add_object(create_waterfallfront_1185(4416, 2168), 3);
    add_object(create_waterfallfront_1185(4224, 2264), 3);
    add_object(create_waterfallfront_1185(4288, 2264), 3);
    add_object(create_waterfallfront_1185(4352, 2264), 3);
    add_object(create_waterfallfront_1185(4416, 2264), 3);
    add_object(create_waterfallfront4_1186(4160, 2680), 3);
    add_object(create_waterfallfront4_1186(4368, 2680), 3);
    add_object(create_waterfallfront4_1186(4224, 2680), 3);
    add_object(create_waterfallfront4_1186(4296, 2680), 3);
    add_object(create_waterfallfront4_1186(3648, 2680), 3);
    add_object(create_waterfallfront4_1186(3856, 2680), 3);
    add_object(create_waterfallfront4_1186(3712, 2680), 3);
    add_object(create_waterfallfront4_1186(3784, 2680), 3);
    add_object(create_waterfallfront4_1186(3136, 2680), 3);
    add_object(create_waterfallfront4_1186(3344, 2680), 3);
    add_object(create_waterfallfront4_1186(3200, 2680), 3);
    add_object(create_waterfallfront4_1186(3272, 2680), 3);
    add_object(create_waterfallfront4_1186(168, 2680), 3);
    add_object(create_waterfallfront4_1186(304, 2680), 3);
    add_object(create_waterfallfront4_1186(240, 2680), 3);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_573(-216, 376), 5);
    add_background_object(create_dvwall1_499(4448, -104), 5);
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
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_348(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_580(-248, 272), 5);
    add_object(create_effectsdust01_349(-383, 25), 5);
    add_object(create_hazardspikesup_1002(-208, 392), 5);
    add_object(create_hazardspikesdown_1050(-168, 392), 5);
    add_object(create_hazardspikesleft_1017(-128, 392), 5);
    add_object(create_hazardspikesright_1051(-88, 392), 5);
    add_object(create_gimmickbridgelog_429(-40, -168), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_757(702, -150), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-584, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(9056, 383), 5);
    add_object(create_cameralimitbossleft_438(9016, 256), 5);
    add_object(create_cameralimitbossright_439(9127, 256), 5);
    add_object(create_cameralimitbosstop_440(9072, 128), 5);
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
    add_object(create_bubblepatch_823(-544, 95), 5);
    add_object(create_mediumbubble_786(-518, 82), 5);
    add_object(create_bigbubble_445(-496, 80), 5);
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
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 216), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_1132(-152, -88), 5);
    add_object(create_queuemusic_1133(-112, -88), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiair_776(-16, 96), 6);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guiweaponslot_472(256, -48), 6);
    add_object(create_guienergy_132(16, 10), 6);
    add_object(create_guitimermilli_377(308, 19), 6);
    add_object(create_guitimermilli2_378(298, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_130(8, 19), 6);
    add_object(create_guiicon_469(135, 12), 6);
    add_object(create_guipause_470(0, 101), 6);
    add_object(create_guilives_471(164, 19), 6);
    add_object(create_guiweaponslot_472(240, -48), 6);
    add_object(create_guiweaponslot_472(224, -48), 6);
    add_object(create_guiweaponslot_472(208, -48), 6);
    add_object(create_guiweaponslot_472(192, -48), 6);
    add_object(create_crystal_473(-53, 141), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guicrystal_128(206, 19), 6);
    add_object(create_guitimer_581(216, 0), 6);
    add_background_object(create_dvwall1_499(7840, 192), 7);
    add_background_object(create_dvwall3_917(8096, 256), 7);
    add_background_object(create_dvwall3_917(8096, 64), 7);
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
    loop_return_running = false;
    loop_return_index = 0;
    loop_waterfall_snake_running = false;
    loop_waterfall_snake_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_waterfalllog_running = false;
    loop_waterfalllog_index = 0;
    loop_gimmik_bridge12_rightside_running = false;
    loop_gimmik_bridge12_rightside_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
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
    loop_trunk_running = false;
    loop_trunk_index = 0;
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
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_cp_running = false;
    loop_cp_index = 0;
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
    loop_sporepod_running = false;
    loop_sporepod_index = 0;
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
    loop_gimmik_bridge12_leftside_running = false;
    loop_gimmik_bridge12_leftside_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_22, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_22, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_22, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_22, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_22, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_22, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_22, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_22, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_22, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_22, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_22, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_22, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_22, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_22, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_22, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_22, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_22, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_22, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_22, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_22, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_22, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_22, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_22, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_22, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_22, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_22, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_22, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_22, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_22, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_22, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_22, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_22, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_22, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_22, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_22, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_22, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_22, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_22, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_22, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_22, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_22, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_22, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_22, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_22, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_22, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_22, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_22, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_22, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_22, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_22, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_22, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_22, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_22, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_22, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1467_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_attacks_1 = false;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1432_22 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_event_camera_system_1 = false;
    not_always_1520_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1517_16 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1816_22 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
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
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_1418_21 = loop_count;
    once_condition_1742_22 = false;
    not_always_100_0 = loop_count;
    not_always_1513_16 = loop_count;
    not_always_1419_22 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1155_14 = loop_count;
    not_always_677_13 = loop_count;
    not_always_1580_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1442_20 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    not_always_1668_21 = loop_count;
    not_always_1419_21 = loop_count;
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
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    not_always_1518_16 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1440_20 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1429_22 = loop_count;
    not_always_102_0 = loop_count;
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
    not_always_1423_22 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1464_13 = loop_count;
    not_always_746_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_422_13 = loop_count;
    not_always_1650_21 = loop_count;
    not_always_45_13 = loop_count;
    once_condition_540_13 = false;
    not_always_168_0 = loop_count;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1523_16 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    once_condition_1510_22 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1439_20 = loop_count;
    not_always_1458_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_1466_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1509_16 = loop_count;
    not_always_1513_22 = loop_count;
    not_always_1521_16 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1430_22 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_tredd_miniboss_tredd_movement_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_57_13 = loop_count;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_1835_16 = false;
    not_always_450_13 = loop_count;
    not_always_1422_22 = loop_count;
    not_always_39_13 = loop_count;
    group_sound_events_lilac_1 = false;
    not_always_1519_16 = loop_count;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_556_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    not_always_1421_22 = loop_count;
    group_mac_controls_1 = false;
    not_always_1427_22 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1443_20 = loop_count;
    not_always_1441_20 = loop_count;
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
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    not_always_1516_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_1431_22 = loop_count;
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
    not_always_1420_22 = loop_count;
    not_always_1428_22 = loop_count;
    once_condition_58_14 = false;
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
    once_condition_1502_22 = false;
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
    not_always_1424_22 = loop_count;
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
void Frames::event_func_5147()
{
    // event 1634_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1634_23_end;
        monitoricon_348_instances.clear_selection();
        for (ObjectIterator it(monitoricon_348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!monitoricon_348_instances.has_selection()) goto event_1634_23_end;
        FrameObject * single_instance_1634_23_0; single_instance_1634_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitoricon_348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_objectpetal_319(parent->x + 16, parent->y + 10), parent->layer);
                if (single_instance_1634_23_0 == NULL)
                    single_instance_1634_23_0 = new_obj;
            }
        }
        if (single_instance_1634_23_0 == NULL) {
            single_instance_1634_23_0 = add_object(create_objectpetal_319(0, 0), 0);
            single_instance_1634_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1634_23_0))->advance_movement(+1);
        ((Active*)((Active*)single_instance_1634_23_0))->set_direction(5+loop_spawn_rings_index);
        ((Active*)((Active*)single_instance_1634_23_0))->alterables->values.set(0, 2);
    }
    event_1634_23_end: ;
}
void Frames::loop_spawn_rings_23()
{
    event_func_1225();
    event_func_1226();
    event_func_5147();
}
void Frames::event_func_5148()
{
    // event 1750_23
    {
        if (!(group_main_engine_1)) goto event_1750_23_end;
        next_frame = 22 + 0;    
    
    }
    event_1750_23_end: ;
}
void Frames::loop_death_23()
{
    event_func_5148();
}
void Frames::event_func_5149()
{
    // event 1696_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1696_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_movesnake_index))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1696_23_end;
        
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(20*get_distance(((Active*)*it)->get_x(), ((Active*)*it)->get_y(), ((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(21), ((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(22)));
            ((Active*)*it)->get_movement()->look_at(((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(21), ((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(22));
        }
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, ((Active*)get_single(bosssnakebody_1111_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(22, ((Active*)get_single(bosssnakebody_1111_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1696_23_end: ;
}
void Frames::event_func_5150()
{
    // event 1719_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1719_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_movesnake_index))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1719_23_end;
        bosssnakehitbox_1121_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1121_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) < (-8))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1121_instances.has_selection()) goto event_1719_23_end;
        
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->set_speed(40*get_distance(((Active*)*it)->get_x(), ((Active*)*it)->get_y(), ((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(21), ((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(22)));
            ((Active*)*it)->get_movement()->look_at(((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(21), ((Active*)get_instance(bossserpentinehead_998_instances, it.current_index, default_active_instance))->alterables->values.get(22));
        }
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(21, ((Active*)get_single(bosssnakebody_1111_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(22, ((Active*)get_single(bosssnakebody_1111_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1719_23_end: ;
}
void Frames::loop_movesnake_23()
{
    event_func_5149();
    event_func_5150();
}
void Frames::event_func_5151()
{
    // event 1987_23
    {
        if (!(group_pause_1)) goto event_1987_23_end;
        next_frame = 22 + 0;    
    
    }
    event_1987_23_end: ;
}
void Frames::loop_restart_23()
{
    event_func_5151();
    event_func_86();
    event_func_1234();
}
void Frames::event_func_5152()
{
    // event 1618_23
    {
        if (!(group_main_engine_1)) goto event_1618_23_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1618_23_end: ;
}
void Frames::loop_trigger_deactivate_boss_23()
{
    event_func_5152();
}
void Frames::event_func_5153()
{
    // event 1730_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1730_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_boss_explode_index))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1730_23_end;
        FrameObject * single_instance_1730_23_0; single_instance_1730_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssnakebody_1111_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1730_23_0 == NULL)
                    single_instance_1730_23_0 = new_obj;
            }
        }
        if (single_instance_1730_23_0 == NULL) {
            single_instance_1730_23_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1730_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1730_23_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1730_23_0))->force_frame(33);
        ((Active*)((Active*)single_instance_1730_23_0))->alterables->values.set(0, -999);
        ((Active*)((Active*)single_instance_1730_23_0))->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
    }
    event_1730_23_end: ;
}
void Frames::event_func_5154()
{
    // event 1731_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1731_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_boss_explode_index))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1731_23_end;
        FrameObject * single_instance_1731_23_0; single_instance_1731_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssnakebody_1111_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1731_23_0 == NULL)
                    single_instance_1731_23_0 = new_obj;
            }
        }
        if (single_instance_1731_23_0 == NULL) {
            single_instance_1731_23_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1731_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1731_23_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1731_23_0))->force_frame(30);
        ((Active*)((Active*)single_instance_1731_23_0))->alterables->values.set(0, -999);
        ((Active*)((Active*)single_instance_1731_23_0))->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
    }
    event_1731_23_end: ;
}
void Frames::event_func_5155()
{
    // event 1732_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1732_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_boss_explode_index))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1732_23_end;
        FrameObject * single_instance_1732_23_0; single_instance_1732_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssnakebody_1111_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1732_23_0 == NULL)
                    single_instance_1732_23_0 = new_obj;
            }
        }
        if (single_instance_1732_23_0 == NULL) {
            single_instance_1732_23_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1732_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1732_23_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1732_23_0))->force_frame(31);
        ((Active*)((Active*)single_instance_1732_23_0))->alterables->values.set(0, -999);
        ((Active*)((Active*)single_instance_1732_23_0))->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
    }
    event_1732_23_end: ;
}
void Frames::event_func_5156()
{
    // event 1733_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1)) goto event_1733_23_end;
        bosssnakebody_1111_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1111_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (loop_boss_explode_index))) { it.deselect(); continue; }
        }
        if (!bosssnakebody_1111_instances.has_selection()) goto event_1733_23_end;
        FrameObject * single_instance_1733_23_0; single_instance_1733_23_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssnakebody_1111_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1733_23_0 == NULL)
                    single_instance_1733_23_0 = new_obj;
            }
        }
        if (single_instance_1733_23_0 == NULL) {
            single_instance_1733_23_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1733_23_0->destroy();
        }
        ((Active*)((Active*)single_instance_1733_23_0))->get_movement()->set_speed(70+randrange_event(30));
        ((Active*)((Active*)single_instance_1733_23_0))->force_frame(32);
        FrameObject * single_instance_1733_23_1; single_instance_1733_23_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosssnakebody_1111_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1733_23_1 == NULL)
                    single_instance_1733_23_1 = new_obj;
            }
        }
        if (single_instance_1733_23_1 == NULL) {
            single_instance_1733_23_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1733_23_1->destroy();
        }
        bossserpentinehead_998_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_998_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        ((Active*)((Active*)single_instance_1733_23_0))->alterables->values.set(0, -999);
        ((Active*)((Active*)single_instance_1733_23_0))->set_direction(pick_random(15, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15));
    }
    event_1733_23_end: ;
}
void Frames::loop_boss_explode_23()
{
    event_func_5153();
    event_func_5154();
    event_func_5155();
    event_func_5156();
}
void Frames::event_func_5157()
{
    // event 1929_23
    {
        if (!(group_main_engine_1)) goto event_1929_23_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss_ogg_133, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1929_23_end: ;
}
void Frames::loop_play_music_4_23()
{
    event_func_5157();
}
void Frames::event_func_5158()
{
    // event 1933_23
    {
        if (!(group_main_engine_1)) goto event_1933_23_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play_id(SOUND_M_GAMEOVER_22, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1933_23_end: ;
}
void Frames::loop_play_music_8_23()
{
    event_func_5158();
}
void Frames::loop_wrapper_sound_hurt1_23(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_23(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_23(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_23(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_23(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_23(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_23(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_23(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_23(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_23(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_23(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_23(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_21();
}
void Frames::loop_wrapper_sound_hurt2_23(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_23(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_23(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_23(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_23(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_21();
}
void Frames::loop_wrapper_sound_attack1_23(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_23(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_23(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_23(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_23(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_23();
}
void Frames::loop_wrapper_sound_uppercut3_23(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_23(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_23(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_23(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_23(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_23(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_23(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_23();
}
void Frames::loop_wrapper_play_music_5_23(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_22();
}
void Frames::loop_wrapper_play_music_6_23(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_22();
}
void Frames::loop_wrapper_sound_go0_23(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_23(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_22();
}
void Frames::loop_wrapper_sound_explode3_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_23(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_23(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_23(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_21();
}
void Frames::event_func_5159()
{
    // event 1674_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1674_23_end;
        ((Active*)((Active*)col_instance_2))->get_movement()->bounce(true);
        ((Active*)((Active*)col_instance_2))->alterables->values.add(2, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+4, 4));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1674_23_end: ;
}
void Frames::col_5_23()
{
    event_func_5159();
}
void Frames::event_func_5160()
{
    // event 1633_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1)) goto event_1633_23_end;
        if (!((((Active*)get_instance(playerothers_131_instances))->alterables->values.get(1)) == (5))) goto event_1633_23_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1633_23_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 0);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
    }
    event_1633_23_end: ;
}
void Frames::col_6_23()
{
    event_func_5160();
}
void Frames::event_func_5161()
{
    // event 1673_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1)) goto event_1673_23_end;
        ((Active*)((Active*)col_instance_1))->get_movement()->bounce(true);
        ((Active*)((Active*)col_instance_1))->alterables->values.add(2, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+4, 4));
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    event_1673_23_end: ;
}
