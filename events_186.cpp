#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_14592()
{
    // event 2062_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2062_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3598_instances))->alterables->values.get(15)) > (400))) goto event_2062_66_end;
        if (!((((Active*)get_instance(levelcardfade_478_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_2062_66_end;
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2062_66_end: ;
}
void Frames::event_func_14593()
{
    // event 2063_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2063_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3598_instances))->alterables->values.get(15)) > (500))) goto event_2063_66_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
    }
    event_2063_66_end: ;
}
void Frames::event_func_14594()
{
    // event 2064_66
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1)) goto event_2064_66_end;
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(2, 1);
    }
    event_2064_66_end: ;
}
void Frames::event_func_14595()
{
    // event 2065_66
    {
        if (!(group_main_engine_1)) goto event_2065_66_end;
        if (!((global_values->get(4)) < (2))) goto event_2065_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (4500))) goto event_2065_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (4600))) goto event_2065_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) > (900))) goto event_2065_66_end;
        global_values->set(4, 2);
        global_values->set(5, 4508);
        global_values->set(6, 1330);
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
    event_2065_66_end: ;
}
void Frames::event_func_14596()
{
    // event 2066_66
    {
        if (!(group_main_engine_1)) goto event_2066_66_end;
        if (!((global_values->get(4)) < (3))) goto event_2066_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (4500))) goto event_2066_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (4600))) goto event_2066_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(24)) < (900))) goto event_2066_66_end;
        global_values->set(4, 3);
        global_values->set(5, 4508);
        global_values->set(6, 820);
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
    event_2066_66_end: ;
}
void Frames::event_func_14597()
{
    // event 2067_66
    {
        if (!(group_main_engine_1)) goto event_2067_66_end;
        if (!((global_values->get(4)) < (4))) goto event_2067_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (8484))) goto event_2067_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (8584))) goto event_2067_66_end;
        global_values->set(4, 4);
        global_values->set(5, 8484);
        global_values->set(6, 1580);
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
    event_2067_66_end: ;
}
void Frames::event_func_14598()
{
    // event 2068_66
    {
        if (!(group_main_engine_1)) goto event_2068_66_end;
        if (!((global_values->get(4)) < (5))) goto event_2068_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) > (10650))) goto event_2068_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(23)) < (10900))) goto event_2068_66_end;
        global_values->set(4, 5);
        global_values->set(5, 10656);
        global_values->set(6, 1416);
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
    event_2068_66_end: ;
}
void Frames::event_func_14599()
{
    // event 2073_66
    {
        if (!(group_main_engine_1)) goto event_2073_66_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_2073_66_end;
        if (once_condition_2073_66) goto event_2073_66_end;
        once_condition_2073_66 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 53)) == (0))) goto event_2073_66_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (300000))) goto event_2073_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 53);
    }
    event_2073_66_end: ;
}
void Frames::event_func_14600()
{
    // event 2074_66
    {
        if (!(group_main_engine_1)) goto event_2074_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2074_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3598_instances))->alterables->values.get(15)) == (1))) goto event_2074_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (3))) goto event_2074_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_2074_66_end: ;
}
void Frames::event_func_14601()
{
    // event 2075_66
    {
        if (!(group_main_engine_1)) goto event_2075_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2075_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3598_instances))->alterables->values.get(15)) == (1))) goto event_2075_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (5))) goto event_2075_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_2075_66_end: ;
}
void Frames::event_func_14602()
{
    // event 2076_66
    {
        if (!(group_main_engine_1)) goto event_2076_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2076_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3598_instances))->alterables->values.get(15)) == (1))) goto event_2076_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_2076_66_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2076_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2076_66_end: ;
}
void Frames::event_func_14603()
{
    // event 2077_66
    {
        if (!(group_main_engine_1)) goto event_2077_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2077_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3598_instances))->alterables->values.get(15)) == (1))) goto event_2077_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (20))) goto event_2077_66_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_2077_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_2077_66_end: ;
}
void Frames::event_func_14604()
{
    // event 2078_66
    {
        if (!(group_main_engine_1)) goto event_2078_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2078_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3598_instances))->alterables->values.get(15)) == (1))) goto event_2078_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_2078_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (21))) goto event_2078_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_2078_66_end: ;
}
void Frames::event_func_14605()
{
    // event 2079_66
    {
        if (!(group_main_engine_1)) goto event_2079_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2079_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3598_instances))->alterables->values.get(15)) == (1))) goto event_2079_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(0)) == (0))) goto event_2079_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (26))) goto event_2079_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_2079_66_end: ;
}
void Frames::event_func_14606()
{
    // event 2080_66
    {
        if (!(group_main_engine_1)) goto event_2080_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2080_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3598_instances))->alterables->values.get(15)) == (1))) goto event_2080_66_end;
        if (!((((Active*)get_instance(playermovementvalues_257_instances))->alterables->values.get(12)) == (44))) goto event_2080_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_2080_66_end: ;
}
void Frames::event_func_14607()
{
    // event 2081_66
    {
        if (!(group_main_engine_1)) goto event_2081_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2081_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3598_instances))->alterables->values.get(15)) == (1))) goto event_2081_66_end;
        playerreflect_464_instances.clear_selection();
        bossmorpherhead_3611_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, bossmorpherhead_3611_instances)) goto event_2081_66_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_2081_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_2081_66_end: ;
}
void Frames::event_func_14608()
{
    // event 2082_66
    {
        if (!(group_main_engine_1)) goto event_2082_66_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_1 && group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1)) goto event_2082_66_end;
        if (!((((Active*)get_instance(bosssyntaxvalues_3598_instances))->alterables->values.get(15)) == (1))) goto event_2082_66_end;
        playerreflect_464_instances.clear_selection();
        bossmorpherhead_3611_instances.clear_selection();
        if (!check_overlap(playerreflect_464_instances, bossmorpherhead_3611_instances)) goto event_2082_66_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_2082_66_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_2082_66_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_2082_66_end: ;
}
void Frames::event_func_14609()
{
    // event 2286_66
    {
        if (!(group_pause_1)) goto event_2286_66_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2286_66_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2286_66_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2286_66_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2286_66_end;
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
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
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
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        bosstrainbream_3581_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3581_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxelecball_3582_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxelecball_3582_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsgroundspark_2150_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2150_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosspushbeam_3615_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeam_3615_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectlowspring_3569_instances.clear_selection();
        for (ObjectIterator it(objectlowspring_3569_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardzapbeamcannon_3560_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardzapbeam_3528_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3528_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardzapbeamhitbox_3561_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamhitbox_3561_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemydronelaser_2252_instances.clear_selection();
        for (ObjectIterator it(enemydronelaser_2252_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardspiralspark_3515_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3515_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyfragbomb_2174_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2174_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2286_66_end: ;
}
void Frames::event_func_14610()
{
    // event 2287_66
    bool or_result_2287_66 = false;
    bool or_temp_result_2287_66_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2287_66_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2287_66_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2287_66_0_end;
        or_result_2287_66 = true;
        or_temp_result_2287_66_0 = true;
    }
    or_event_2287_66_0_end: ;
    // event 2287_66
    bool or_temp_result_2287_66_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2287_66_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2287_66_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_2287_66_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_2287_66_1_end;
        or_result_2287_66 = true;
        or_temp_result_2287_66_1 = true;
        or_event_2287_66_1_end: ;
        if (!or_result_2287_66) goto or_final_or_event_2287_66_1_end;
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
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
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
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        bosstrainbream_3581_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3581_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxelecball_3582_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxelecball_3582_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsgroundspark_2150_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2150_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosspushbeam_3615_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeam_3615_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectlowspring_3569_instances.clear_selection();
        for (ObjectIterator it(objectlowspring_3569_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardzapbeamcannon_3560_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardzapbeam_3528_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3528_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardzapbeamhitbox_3561_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamhitbox_3561_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemydronelaser_2252_instances.clear_selection();
        for (ObjectIterator it(enemydronelaser_2252_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        hazardspiralspark_3515_instances.clear_selection();
        for (ObjectIterator it(hazardspiralspark_3515_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysporeprojectile_1085_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_1085_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyfragbomb_2174_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2174_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2287_66_1_end: ;
}
void Frames::event_func_14611()
{
    // event 2302_66
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2302_66_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) != (0))) goto event_2302_66_end;
        if (not_always_2302_66 > loop_count) {
            not_always_2302_66 = loop_count + 2;
            goto event_2302_66_end;
        }
        not_always_2302_66 = loop_count + 2;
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
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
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
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        bosstrainbream_3581_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3581_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxelecball_3582_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxelecball_3582_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsgroundspark_2150_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2150_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosspushbeam_3615_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeam_3615_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectlowspring_3569_instances.clear_selection();
        for (ObjectIterator it(objectlowspring_3569_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2302_66_end: ;
}
void Frames::event_func_14612()
{
    // event 2303_66
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) > (0))) goto event_2303_66_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_470_instances))->alterables->values.get(1)) == (0))) goto event_2303_66_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_2303_66_end;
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
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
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
        hazardshockwave_1648_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1648_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        bosstrainbream_3581_instances.clear_selection();
        for (ObjectIterator it(bosstrainbream_3581_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxelecball_3582_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxelecball_3582_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsgroundspark_2150_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2150_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibosspushbeam_3615_instances.clear_selection();
        for (ObjectIterator it(minibosspushbeam_3615_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectlowspring_3569_instances.clear_selection();
        for (ObjectIterator it(objectlowspring_3569_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        guipowercard_474_instances.clear_selection();
        for (ObjectIterator it(guipowercard_474_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyelite_2635_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2635_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    event_2303_66_end: ;
}
void Frames::handle_frame_67_events()
{
    test_collisions_66();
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
    event_func_8952();
    event_func_9002();
    event_func_9003();
    event_func_9011();
    event_func_4341();
    event_func_4343();
    if (next_frame != -1) return;
    event_func_4325();
    event_func_4326();
    if (!group_main_engine_1) goto group_main_engine_1_end;
    if (!group_main_engine_scrolling_floor_1) goto group_main_engine_scrolling_floor_1_end;
    event_func_14389();
    event_func_14390();
    event_func_14391();
    event_func_14392();
    event_func_14393();
    event_func_14394();
    event_func_14395();
    event_func_14396();
    event_func_14397();
    event_func_14398();
    event_func_14399();
    event_func_14400();
    event_func_14401();
    event_func_14402();
    event_func_14403();
    event_func_14404();
    event_func_14405();
    event_func_14406();
    event_func_14407();
    group_main_engine_scrolling_floor_1_end: ;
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
    event_func_14246();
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
    event_func_14247();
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
    event_func_14248();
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
    event_func_14249();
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
    event_func_4611();
    event_func_4612();
    event_func_4613();
    event_func_4614();
    event_func_14250();
    event_func_14251();
    event_func_14252();
    event_func_14253();
    event_func_14254();
    event_func_14255();
    event_func_14256();
    event_func_14257();
    event_func_14258();
    event_func_14259();
    event_func_14260();
    event_func_14261();
    event_func_14262();
    event_func_14263();
    event_func_14264();
    event_func_14265();
    event_func_14266();
    event_func_14267();
    event_func_14268();
    event_func_14269();
    event_func_14270();
    event_func_14271();
    event_func_14272();
    event_func_14273();
    event_func_14274();
    event_func_14275();
    event_func_14276();
    event_func_14277();
    event_func_14278();
    event_func_14408();
    event_func_14409();
    event_func_14281();
    event_func_14282();
    event_func_14283();
    event_func_14284();
    event_func_14285();
    event_func_14286();
    event_func_14287();
    event_func_14288();
    event_func_14289();
    event_func_14290();
    event_func_14291();
    event_func_14292();
    event_func_14293();
    event_func_14294();
    event_func_14295();
    event_func_14296();
    event_func_14297();
    event_func_14298();
    event_func_14299();
    event_func_14300();
    event_func_14301();
    event_func_14410();
    event_func_14337();
    event_func_14411();
    event_func_14412();
    event_func_14413();
    event_func_14414();
    event_func_14415();
    event_func_14416();
    event_func_14417();
    event_func_14418();
    event_func_14419();
    event_func_14420();
    event_func_14421();
    event_func_14422();
    event_func_14423();
    event_func_14424();
    event_func_14425();
    event_func_14426();
    event_func_14427();
    event_func_14428();
    event_func_14429();
    event_func_14430();
    event_func_14431();
    event_func_14432();
    event_func_14433();
    event_func_14434();
    event_func_14435();
    event_func_7813();
    event_func_7814();
    event_func_7815();
    event_func_7816();
    event_func_7817();
    event_func_7818();
    event_func_3125();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_10348();
    event_func_10349();
    event_func_10350();
    event_func_10351();
    event_func_10352();
    event_func_10353();
    event_func_10354();
    event_func_10355();
    event_func_10356();
    event_func_10357();
    event_func_10358();
    event_func_10359();
    event_func_10360();
    event_func_10361();
    event_func_10362();
    event_func_10363();
    event_func_10364();
    event_func_10365();
    event_func_10366();
    event_func_10367();
    event_func_10368();
    event_func_10369();
    event_func_10370();
    event_func_10371();
    event_func_10372();
    event_func_10373();
    event_func_10374();
    event_func_10375();
    event_func_10376();
    event_func_10377();
    event_func_10378();
    event_func_10379();
    event_func_10380();
    event_func_10381();
    event_func_10382();
    event_func_10383();
    event_func_10384();
    event_func_10385();
    event_func_10386();
    event_func_10387();
    event_func_10388();
    event_func_10389();
    event_func_10390();
    event_func_10391();
    event_func_10392();
    event_func_10393();
    event_func_10394();
    event_func_10395();
    event_func_10396();
    event_func_10397();
    event_func_10398();
    event_func_10399();
    event_func_10400();
    event_func_10401();
    event_func_10402();
    event_func_10403();
    event_func_10404();
    event_func_10405();
    event_func_10406();
    event_func_10407();
    event_func_10408();
    event_func_10409();
    event_func_10410();
    event_func_10411();
    event_func_10412();
    event_func_10413();
    event_func_10414();
    event_func_10415();
    event_func_10416();
    event_func_10417();
    event_func_10417();
    event_func_10417();
    event_func_10418();
    event_func_10418();
    event_func_10418();
    event_func_10418();
    event_func_10419();
    event_func_10420();
    event_func_10421();
    event_func_10422();
    event_func_10423();
    event_func_10424();
    event_func_10425();
    event_func_10426();
    event_func_10427();
    event_func_14307();
    event_func_10429();
    event_func_10430();
    event_func_10431();
    event_func_10432();
    event_func_10433();
    event_func_10434();
    event_func_10435();
    event_func_10436();
    event_func_10437();
    event_func_11034();
    event_func_11035();
    event_func_13754();
    event_func_13755();
    event_func_13756();
    event_func_13757();
    event_func_13758();
    event_func_14308();
    event_func_13760();
    event_func_14309();
    event_func_14310();
    event_func_14436();
    event_func_14312();
    event_func_5510();
    event_func_5511();
    event_func_5512();
    event_func_5513();
    event_func_5514();
    event_func_5515();
    event_func_5516();
    event_func_5517();
    event_func_5518();
    event_func_5519();
    event_func_5520();
    event_func_5521();
    event_func_5522();
    event_func_5523();
    event_func_5524();
    event_func_5525();
    event_func_5526();
    event_func_5527();
    event_func_14313();
    event_func_5529();
    event_func_4841();
    event_func_4842();
    event_func_4843();
    event_func_8944();
    event_func_8945();
    event_func_8946();
    event_func_8947();
    event_func_8948();
    event_func_8949();
    event_func_8950();
    event_func_8951();
    event_func_8953();
    event_func_8954();
    event_func_8955();
    event_func_8956();
    event_func_8957();
    event_func_8958();
    event_func_14314();
    event_func_8960();
    event_func_11690();
    event_func_11691();
    event_func_11692();
    event_func_11693();
    event_func_11694();
    event_func_11695();
    event_func_11696();
    event_func_11697();
    event_func_11698();
    event_func_11699();
    event_func_11700();
    event_func_11701();
    event_func_11702();
    event_func_11703();
    event_func_11704();
    event_func_11705();
    event_func_11706();
    event_func_11707();
    event_func_14315();
    event_func_11709();
    event_func_5952();
    event_func_5953();
    event_func_5954();
    event_func_5955();
    event_func_5956();
    event_func_5957();
    event_func_5958();
    event_func_5959();
    event_func_5960();
    event_func_5961();
    event_func_5962();
    event_func_5963();
    event_func_5964();
    event_func_5965();
    event_func_5966();
    event_func_14316();
    event_func_5968();
    event_func_8994();
    event_func_8995();
    event_func_8996();
    event_func_8997();
    event_func_8998();
    event_func_8999();
    event_func_9000();
    event_func_9001();
    event_func_14317();
    event_func_9005();
    event_func_9006();
    event_func_9007();
    event_func_9008();
    event_func_9009();
    event_func_9010();
    event_func_14318();
    event_func_14319();
    event_func_14320();
    event_func_14321();
    event_func_14322();
    event_func_14323();
    event_func_14324();
    event_func_14325();
    event_func_14326();
    event_func_14327();
    event_func_14328();
    event_func_14329();
    event_func_14330();
    event_func_14331();
    event_func_14332();
    event_func_14333();
    event_func_14334();
    event_func_12137();
    event_func_12140();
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
    event_func_14335();
    event_func_7302();
    event_func_13521();
    if (!group_main_engine_level_specific_methods_frame_transition_1) goto group_main_engine_level_specific_methods_frame_transition_1_end;
    event_func_8213();
    event_func_8214();
    event_func_8215();
    group_main_engine_level_specific_methods_frame_transition_1_end: ;
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_4335();
    event_func_4336();
    event_func_4337();
    event_func_14437();
    event_func_4340();
    event_func_4342();
    event_func_4344();
    event_func_4345();
    event_func_4346();
    event_func_4347();
    event_func_4348();
    event_func_4349();
    if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) goto group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end;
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
    event_func_5203();
    event_func_14438();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    event_func_2620();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4311();
    event_func_4197();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_14439();
    event_func_14440();
    event_func_14441();
    event_func_14442();
    event_func_14443();
    event_func_14444();
    event_func_14445();
    event_func_14446();
    event_func_14447();
    event_func_14448();
    event_func_14449();
    event_func_14450();
    event_func_14354();
    event_func_14451();
    event_func_14452();
    event_func_14453();
    if (!group_main_engine_level_specific_methods_bosses_boss_morpher_1) goto group_main_engine_level_specific_methods_bosses_boss_morpher_1_end;
    event_func_14454();
    event_func_14455();
    event_func_14456();
    if (!group_main_engine_level_specific_methods_bosses_boss_morpher_scrolling_floor_movement_1) goto group_main_engine_level_specific_methods_bosses_boss_morpher_scrolling_floor_movement_1_end;
    event_func_14457();
    event_func_14458();
    group_main_engine_level_specific_methods_bosses_boss_morpher_scrolling_floor_movement_1_end: ;
    event_func_14459();
    event_func_14460();
    event_func_14461();
    event_func_14462();
    event_func_14463();
    event_func_14464();
    event_func_14465();
    event_func_14466();
    event_func_14467();
    event_func_14468();
    event_func_14469();
    event_func_14470();
    event_func_14471();
    event_func_14472();
    event_func_14473();
    event_func_14474();
    event_func_14475();
    event_func_14476();
    event_func_14477();
    event_func_14478();
    if (!group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1) goto group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1_end;
    event_func_14479();
    event_func_14480();
    event_func_14481();
    event_func_14482();
    event_func_14483();
    event_func_14484();
    event_func_14485();
    event_func_14486();
    event_func_14487();
    event_func_14488();
    event_func_14489();
    event_func_14490();
    event_func_14491();
    event_func_14492();
    event_func_14493();
    event_func_14494();
    event_func_14495();
    event_func_14496();
    event_func_14497();
    event_func_14498();
    event_func_14499();
    event_func_14500();
    event_func_14501();
    event_func_14502();
    event_func_14503();
    event_func_14504();
    event_func_14505();
    event_func_14506();
    event_func_14507();
    event_func_14508();
    event_func_14509();
    event_func_14510();
    event_func_14511();
    event_func_14512();
    event_func_14513();
    event_func_14514();
    event_func_14515();
    event_func_14516();
    group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1_end: ;
    event_func_14517();
    event_func_14518();
    event_func_14519();
    event_func_14520();
    event_func_14521();
    event_func_14522();
    event_func_14523();
    event_func_14524();
    event_func_14525();
    event_func_14526();
    event_func_14527();
    event_func_14528();
    event_func_14529();
    event_func_14530();
    event_func_14531();
    event_func_14532();
    event_func_14533();
    event_func_14534();
    event_func_14535();
    event_func_14536();
    event_func_14537();
    event_func_14538();
    event_func_14539();
    event_func_14540();
    event_func_14541();
    event_func_14542();
    event_func_14543();
    if (!group_main_engine_level_specific_methods_bosses_boss_morpher_speed_lines_1) goto group_main_engine_level_specific_methods_bosses_boss_morpher_speed_lines_1_end;
    event_func_14544();
    event_func_14545();
    event_func_14546();
    event_func_14547();
    event_func_14548();
    group_main_engine_level_specific_methods_bosses_boss_morpher_speed_lines_1_end: ;
    event_func_14549();
    event_func_14550();
    event_func_14551();
    event_func_14552();
    event_func_14553();
    event_func_14554();
    event_func_14555();
    event_func_14556();
    event_func_14557();
    event_func_14558();
    event_func_14559();
    event_func_14560();
    event_func_14561();
    event_func_14562();
    event_func_14563();
    event_func_14564();
    event_func_14565();
    event_func_14566();
    event_func_14567();
    event_func_14568();
    event_func_14569();
    event_func_14570();
    if (!group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1) goto group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1_end;
    event_func_14571();
    event_func_14572();
    event_func_14573();
    event_func_14574();
    event_func_14575();
    event_func_14576();
    event_func_14577();
    event_func_14578();
    event_func_14579();
    event_func_14580();
    event_func_14581();
    event_func_14582();
    event_func_14583();
    event_func_14584();
    event_func_14585();
    event_func_14586();
    event_func_14587();
    event_func_14588();
    event_func_14589();
    event_func_14590();
    event_func_14591();
    event_func_14592();
    event_func_14593();
    group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1_end: ;
    event_func_14594();
    group_main_engine_level_specific_methods_bosses_boss_morpher_1_end: ;
    event_func_14595();
    event_func_14596();
    event_func_14597();
    event_func_14598();
    event_func_5766();
    event_func_5767();
    event_func_14599();
    event_func_14600();
    event_func_14601();
    event_func_14602();
    event_func_14603();
    event_func_14604();
    event_func_14605();
    event_func_14606();
    event_func_14607();
    event_func_14608();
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
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_14609();
    event_func_14610();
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
    event_func_14611();
    event_func_14612();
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
void Frames::handle_frame_67_pre_events()
{
    event_func_2781();
}
void Frames::event_func_14613()
{
    // event 1_66
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 8);
    }
    event_1_66_end: ;
}
void Frames::event_func_14614()
{
    // event 26_66
    {
        if (!(group_main_engine_1)) goto event_26_66_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 49);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
    }
    event_26_66_end: ;
}
void Frames::event_func_14615()
{
    // event 43_66
    {
        if (!(group_main_engine_1)) goto event_43_66_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(3, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece7_781_instances))->alterables->values.set(4, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece10_782_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece11_1082_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece11_1082_instances))->alterables->values.set(4, 0.86);
        ((SystemBox*)get_instance(levelparallaxpiece1_483_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece1_483_instances))->alterables->values.set(4, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 1);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelparallaxtunnel2_3576_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxtunnel2_3576_instances))->alterables->values.set(4, 0);
        ((SystemBox*)get_instance(levelparallaxtunnel1_3577_instances))->alterables->values.set(3, 0.25);
        ((SystemBox*)get_instance(levelparallaxtunnel1_3577_instances))->alterables->values.set(4, 0);
    }
    event_43_66_end: ;
}
void Frames::event_func_14616()
{
    // event 1468_66
    {
        if (!(group_main_engine_1)) goto event_1468_66_end;
        hazardzapbeam_3528_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeam_3528_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(48);
        }
        hazardzapbeamhitbox_3561_instances.clear_selection();
        for (ObjectIterator it(hazardzapbeamhitbox_3561_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(48);
        }
        hazardzapbeamcannon_3560_instances.clear_selection();
        spread_value(hazardzapbeamcannon_3560_instances, 3, 0);
        for (ObjectIterator it(hazardzapbeamcannon_3560_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, (((Active*)*it)->alterables->values.get(3)%MathHelper()%2)*30);
        }
    }
    event_1468_66_end: ;
}
void Frames::event_func_14617()
{
    // event 1531_66
    {
        if (!(group_main_engine_1)) goto event_1531_66_end;
        pressuredoor1_3586_instances.clear_selection();
        for (ObjectIterator it(pressuredoor1_3586_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        pressuredoor2_3587_instances.clear_selection();
        for (ObjectIterator it(pressuredoor2_3587_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        pressuredoor3_3613_instances.clear_selection();
        for (ObjectIterator it(pressuredoor3_3613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1531_66_end: ;
}
void Frames::event_func_14618()
{
    // event 1915_66
    {
        if (!(group_main_engine_1)) goto event_1915_66_end;
        ((SystemBox*)get_instance(levelparallaxtunnel2_3576_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxtunnel1_3577_instances))->set_visible(false);
    }
    event_1915_66_end: ;
}
void Frames::event_func_14619()
{
    // event 1919_66
    {
        if (!(group_main_engine_1)) goto event_1919_66_end;
        scrollingfloor_3579_instances.clear_selection();
        spread_value(scrollingfloor_3579_instances, 0, 0);
        for (ObjectIterator it(scrollingfloor_3579_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*128);
        }
        scrollingfloor2_3580_instances.clear_selection();
        spread_value(scrollingfloor2_3580_instances, 0, 0);
        for (ObjectIterator it(scrollingfloor2_3580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*128);
        }
        ((Active*)get_instance(bosssyntaxvalues_3598_instances))->alterables->values.set(10, ((Active*)get_instance(bossmorpherhead_3611_instances, default_active_instance))->get_x());
        ((Active*)get_instance(bosssyntaxvalues_3598_instances))->alterables->values.set(11, ((Active*)get_instance(bossmorpherhead_3611_instances, default_active_instance))->get_y());
        bossmorpherhead_3611_instances.clear_selection();
        for (ObjectIterator it(bossmorpherhead_3611_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1919_66_end: ;
}
void Frames::event_func_14620()
{
    // event 2235_66
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2235_66_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(11);
        }
        levelcardintro3_777_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_777_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(8);
        }
    }
    event_2235_66_end: ;
}
void Frames::on_frame_67_start_events()
{
    event_func_14613();
    event_func_4271();
    event_func_14372();
    event_func_4456();
    event_func_14614();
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
    event_func_14615();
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
    event_func_14616();
    event_func_14376();
    event_func_14617();
    event_func_10933();
    event_func_13819();
    event_func_14377();
    event_func_5642();
    event_func_9343();
    event_func_11728();
    event_func_9344();
    event_func_14378();
    event_func_7328();
    event_func_2817();
    event_func_2818();
    event_func_14618();
    event_func_14619();
    event_func_3412();
    event_func_2821();
    event_func_2822();
    event_func_14620();
    event_func_4283();
    event_func_5834();
    event_func_2825();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_67_init()
{
    index = 66;
    width = 16800;
    height = 2400;
    virtual_width = 16800;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_67_images();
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
    static ObjectList* qualifier_30_instances[] = {&bossmorpherorb2_3596_instances, &bossmorpherorb1_3597_instances, &bossmorpherpelvis_3599_instances, &bossmorpherwheel4_3600_instances, &bossmorpherwheel3_3601_instances, &bossmorpherwheel2_3602_instances, &bossmorpherwheel1_3603_instances, &bossmorphertube1_3604_instances, &bossmorphertube2_3605_instances, &bossmorphergrill2_3606_instances, &bossmorphergrill1_3607_instances, &bossmorphernode2_3608_instances, &bossmorphernode1_3609_instances, &bossmorpherbody_3610_instances, NULL};
    qualifier_30.set(14, &qualifier_30_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickdownhillplatform_3567_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, &gimmickdownhillplatform_3567_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyhopper_1292_instances, &enemyfirespitter_1509_instances, &enemysuperturretus_1952_instances, &enemyhoppermkii_2325_instances, &enemydrone_2347_instances, &enemyelitemask_2636_instances, &enemytankbot_2946_instances, &enemypounder_3559_instances, &bossmorpherhead_3611_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece2_484_instances, &levelparallaxpiece1_483_instances, &levelparallaxpiece0_482_instances, &levelparallaxpiece10_782_instances, &levelparallaxpiece7_781_instances, &levelparallaxpiece11_1082_instances, &levelparallaxtunnel2_3576_instances, &levelparallaxtunnel1_3577_instances, NULL};
    qualifier_0.set(8, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesleft_577_instances, &hazardspikesdown_576_instances, &hazardspikesright_578_instances, &hazardspikesup_575_instances, &objecttransporter_3484_instances, &scrollingfloor2_3580_instances, &airlock1_3593_instances, &airlock4_3594_instances, &pressuredoor3_3613_instances, NULL};
    qualifier_7.set(31, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &objectfuel_545_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &enemysuperturretus_1952_instances, NULL};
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &gimmickdownhillplatform_3567_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece2_3510(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3511(0, 72), 0);
    add_background_object(create_levelparallaxpiece0_3512(0, 96), 0);
    add_background_object(create_levelparallaxpiece7_3519(0, 360), 0);
    add_background_object(create_levelparallaxpiece10_3513(0, 0), 0);
    add_background_object(create_levelparallaxpiece11_3520(0, 416), 0);
    add_background_object(create_levelparallaxtunnel2_3576(0, 1904), 0);
    add_background_object(create_levelparallaxtunnel1_3577(0, 1904), 0);
    add_background_object(create_fdhangarfloor6_3540(9408, 1376), 0);
    add_background_object(create_fdhangarsilo_3521(1088, 640), 1);
    add_background_object(create_fdhangarsilo_3521(1088, 768), 1);
    add_background_object(create_fdhangarsilo_3521(1088, 896), 1);
    add_background_object(create_fdhangarsilo_3521(1088, 512), 1);
    add_background_object(create_fdhangarsilo_3521(1088, 1024), 1);
    add_background_object(create_fdhangarsilo_3521(1088, 1152), 1);
    add_background_object(create_fdhangarsilo_3521(1088, 1280), 1);
    add_background_object(create_fdhangarsilo_3521(680, 768), 1);
    add_background_object(create_fdhangarsilo_3521(680, 896), 1);
    add_background_object(create_fdhangarsilo_3521(680, 1024), 1);
    add_background_object(create_fdhangarsilo_3521(680, 1152), 1);
    add_background_object(create_fdhangarsilo_3521(680, 1280), 1);
    add_background_object(create_fdhangarsilo_3521(680, 640), 1);
    add_background_object(create_fdhangarsilo_3521(1536, 640), 1);
    add_background_object(create_fdhangarsilo_3521(1536, 768), 1);
    add_background_object(create_fdhangarsilo_3521(1536, 896), 1);
    add_background_object(create_fdhangarsilo_3521(1536, 512), 1);
    add_background_object(create_fdhangarsilo_3521(1536, 1024), 1);
    add_background_object(create_fdhangarsilo_3521(1536, 1152), 1);
    add_background_object(create_fdhangarsilo_3521(1536, 1280), 1);
    add_background_object(create_fdhangarsilo_3521(680, 512), 1);
    add_background_object(create_fdhangarsilo_3521(1088, 384), 1);
    add_background_object(create_fdhangarsilo_3521(1088, 256), 1);
    add_background_object(create_fdhangarsilo_3521(680, 384), 1);
    add_background_object(create_fdhangarsilo_3521(680, 256), 1);
    add_background_object(create_fdhangarsilo_3521(1088, 128), 1);
    add_background_object(create_fdhangarsilo_3521(1088, 0), 1);
    add_background_object(create_fdhangarsilo_3521(680, 128), 1);
    add_background_object(create_fdhangarsilo_3521(680, 0), 1);
    add_background_object(create_fdhangarsilo_3521(1536, 384), 1);
    add_background_object(create_fdhangarsilo_3521(1536, 256), 1);
    add_background_object(create_fdhangarsilo_3521(1536, 128), 1);
    add_background_object(create_fdhangarsilo_3521(1536, 0), 1);
    add_background_object(create_fdhangarsilo_3521(1976, 640), 1);
    add_background_object(create_fdhangarsilo_3521(1976, 768), 1);
    add_background_object(create_fdhangarsilo_3521(1976, 896), 1);
    add_background_object(create_fdhangarsilo_3521(1976, 512), 1);
    add_background_object(create_fdhangarsilo_3521(1976, 1024), 1);
    add_background_object(create_fdhangarsilo_3521(1976, 1152), 1);
    add_background_object(create_fdhangarsilo_3521(1976, 1280), 1);
    add_background_object(create_fdhangarsilo_3521(1976, 384), 1);
    add_background_object(create_fdhangarsilo_3521(1976, 256), 1);
    add_background_object(create_fdhangarsilo_3521(1976, 128), 1);
    add_background_object(create_fdhangarsilo_3521(1976, 0), 1);
    add_background_object(create_fdhangarsilo_3521(2376, 640), 1);
    add_background_object(create_fdhangarsilo_3521(2376, 768), 1);
    add_background_object(create_fdhangarsilo_3521(2376, 896), 1);
    add_background_object(create_fdhangarsilo_3521(2376, 512), 1);
    add_background_object(create_fdhangarsilo_3521(2376, 1024), 1);
    add_background_object(create_fdhangarsilo_3521(2376, 1152), 1);
    add_background_object(create_fdhangarsilo_3521(2376, 1280), 1);
    add_background_object(create_fdhangarsilo_3521(2376, 384), 1);
    add_background_object(create_fdhangarsilo_3521(2376, 256), 1);
    add_background_object(create_fdhangarsilo_3521(2376, 128), 1);
    add_background_object(create_fdhangarsilo_3521(2376, 0), 1);
    add_background_object(create_fdhangarsilo_3521(2768, 640), 1);
    add_background_object(create_fdhangarsilo_3521(2768, 768), 1);
    add_background_object(create_fdhangarsilo_3521(2768, 896), 1);
    add_background_object(create_fdhangarsilo_3521(2768, 512), 1);
    add_background_object(create_fdhangarsilo_3521(2768, 1024), 1);
    add_background_object(create_fdhangarsilo_3521(2768, 1152), 1);
    add_background_object(create_fdhangarsilo_3521(2768, 1280), 1);
    add_background_object(create_fdhangarsilo_3521(2768, 384), 1);
    add_background_object(create_fdhangarsilo_3521(2768, 256), 1);
    add_background_object(create_fdhangarsilo_3521(2768, 128), 1);
    add_background_object(create_fdhangarsilo_3521(2768, 0), 1);
    add_background_object(create_fdhangarsilo_3521(3168, 640), 1);
    add_background_object(create_fdhangarsilo_3521(3168, 768), 1);
    add_background_object(create_fdhangarsilo_3521(3168, 896), 1);
    add_background_object(create_fdhangarsilo_3521(3168, 512), 1);
    add_background_object(create_fdhangarsilo_3521(3168, 1024), 1);
    add_background_object(create_fdhangarsilo_3521(3168, 1152), 1);
    add_background_object(create_fdhangarsilo_3521(3168, 1280), 1);
    add_background_object(create_fdhangarsilo_3521(3168, 384), 1);
    add_background_object(create_fdhangarsilo_3521(3168, 256), 1);
    add_background_object(create_fdhangarsilo_3521(3168, 128), 1);
    add_background_object(create_fdhangarsilo_3521(3168, 0), 1);
    add_background_object(create_quickbackdrop2_3583(8608, 1152), 2);
    add_background_object(create_quickbackdrop2_3583(8608, 1408), 2);
    add_background_object(create_quickbackdrop_3584(7520, 0), 2);
    add_background_object(create_quickbackdrop_3584(7904, 0), 2);
    add_background_object(create_quickbackdrop_3584(5536, 0), 2);
    add_background_object(create_fdhalfpipe1_3524(7320, 1544), 2);
    add_background_object(create_fdhalfpipe2_3525(7616, 1544), 2);
    add_background_object(create_fdhalfpipe2_3525(7744, 1544), 2);
    add_background_object(create_fdhalfpipe2_3525(7872, 1544), 2);
    add_background_object(create_fdhalfpipe3_3526(8000, 1544), 2);
    add_background_object(create_fdhalfpipe1_3524(5272, 648), 2);
    add_background_object(create_fdhalfpipe2_3525(5568, 648), 2);
    add_background_object(create_fdhalfpipe3_3526(5696, 648), 2);
    add_background_object(create_fdback1_3523(2496, 1280), 2);
    add_background_object(create_fdback1_3523(2496, 1344), 2);
    add_background_object(create_fdback2_3522(2464, 1280), 2);
    add_background_object(create_fdback2_3522(2560, 1280), 2);
    add_background_object(create_fdback2_3522(2016, 1280), 2);
    add_background_object(create_fdback2_3522(1792, 1280), 2);
    add_background_object(create_fdback1_3523(1824, 1280), 2);
    add_background_object(create_fdback1_3523(1888, 1280), 2);
    add_background_object(create_fdback1_3523(1952, 1280), 2);
    add_background_object(create_fdback1_3523(1824, 1344), 2);
    add_background_object(create_fdback1_3523(1888, 1344), 2);
    add_background_object(create_fdback1_3523(1952, 1344), 2);
    add_background_object(create_fdback2_3522(1408, 1280), 2);
    add_background_object(create_fdback1_3523(1440, 1280), 2);
    add_background_object(create_fdback1_3523(1440, 1344), 2);
    add_background_object(create_fdback2_3522(1504, 1280), 2);
    add_background_object(create_fdback2_3522(1792, 768), 2);
    add_background_object(create_fdback1_3523(1824, 768), 2);
    add_background_object(create_fdback1_3523(1824, 832), 2);
    add_background_object(create_fdback2_3522(1792, 640), 2);
    add_background_object(create_fdback1_3523(1824, 704), 2);
    add_background_object(create_fdback2_3522(1408, 768), 2);
    add_background_object(create_fdback1_3523(1440, 768), 2);
    add_background_object(create_fdback1_3523(1440, 832), 2);
    add_background_object(create_fdback2_3522(1408, 640), 2);
    add_background_object(create_fdback1_3523(1440, 704), 2);
    add_background_object(create_fdback2_3522(1504, 768), 2);
    add_background_object(create_fdback2_3522(1504, 640), 2);
    add_background_object(create_fdback2_3522(1024, 768), 2);
    add_background_object(create_fdback1_3523(1056, 768), 2);
    add_background_object(create_fdback1_3523(1056, 832), 2);
    add_background_object(create_fdback2_3522(1024, 640), 2);
    add_background_object(create_fdback1_3523(1056, 704), 2);
    add_background_object(create_fdback2_3522(1120, 768), 2);
    add_background_object(create_fdback2_3522(1120, 640), 2);
    add_background_object(create_fdback2_3522(2048, 1024), 2);
    add_background_object(create_fdback1_3523(1984, 1088), 2);
    add_background_object(create_quickbackdrop_3584(2208, 0), 2);
    add_background_object(create_quickbackdrop_3584(2848, 0), 2);
    add_background_object(create_quickbackdrop_3584(1568, 0), 2);
    add_background_object(create_quickbackdrop_3584(1184, 0), 2);
    add_background_object(create_fdback2_3522(2400, 1632), 2);
    add_background_object(create_fdback1_3523(2432, 1632), 2);
    add_background_object(create_fdback1_3523(2432, 1696), 2);
    add_background_object(create_fdback1_3523(2496, 1632), 2);
    add_background_object(create_fdback1_3523(2496, 1696), 2);
    add_background_object(create_fdback1_3523(3744, 1472), 2);
    add_background_object(create_fdback1_3523(3680, 1472), 2);
    add_background_object(create_fdback1_3523(3776, 1408), 2);
    add_background_object(create_fdback1_3523(3712, 1408), 2);
    add_background_object(create_fdback1_3523(3744, 1344), 2);
    add_background_object(create_fdback1_3523(3680, 1344), 2);
    add_background_object(create_fdback1_3523(3776, 1280), 2);
    add_background_object(create_fdback1_3523(3712, 1280), 2);
    add_background_object(create_fdback1_3523(3744, 1216), 2);
    add_background_object(create_fdback1_3523(3680, 1216), 2);
    add_background_object(create_fdback1_3523(3776, 1152), 2);
    add_background_object(create_fdback1_3523(3712, 1152), 2);
    add_background_object(create_fdback1_3523(3744, 1088), 2);
    add_background_object(create_fdback1_3523(3680, 1088), 2);
    add_background_object(create_fdback1_3523(3776, 1024), 2);
    add_background_object(create_fdback1_3523(3712, 1024), 2);
    add_background_object(create_fdback1_3523(3744, 960), 2);
    add_background_object(create_fdback1_3523(3680, 960), 2);
    add_background_object(create_fdback1_3523(3776, 896), 2);
    add_background_object(create_fdback1_3523(3712, 896), 2);
    add_background_object(create_fdback1_3523(3744, 832), 2);
    add_background_object(create_fdback1_3523(3680, 832), 2);
    add_background_object(create_fdback1_3523(3776, 768), 2);
    add_background_object(create_fdback1_3523(3712, 768), 2);
    add_background_object(create_fdback2_3522(3680, 1280), 2);
    add_background_object(create_fdback2_3522(3808, 896), 2);
    add_background_object(create_fdback2_3522(3808, 1408), 2);
    add_background_object(create_fdback2_3522(3808, 1280), 2);
    add_background_object(create_fdback2_3522(3808, 1152), 2);
    add_background_object(create_fdback2_3522(3680, 1408), 2);
    add_background_object(create_fdback2_3522(3808, 1024), 2);
    add_background_object(create_fdback1_3523(3712, 704), 2);
    add_background_object(create_fdback1_3523(3776, 704), 2);
    add_background_object(create_fdback2_3522(3808, 704), 2);
    add_background_object(create_quickbackdrop_3584(4256, 0), 2);
    add_background_object(create_fdback2_3522(4448, 1088), 2);
    add_background_object(create_fdback2_3522(4448, 960), 2);
    add_background_object(create_fdback1_3523(4480, 1152), 2);
    add_background_object(create_fdback1_3523(4544, 1152), 2);
    add_background_object(create_fdback1_3523(4480, 1088), 2);
    add_background_object(create_fdback1_3523(4544, 1088), 2);
    add_background_object(create_fdback1_3523(4480, 1024), 2);
    add_background_object(create_fdback1_3523(4544, 1024), 2);
    add_background_object(create_fdback2_3522(4768, 1088), 2);
    add_background_object(create_fdback2_3522(4768, 960), 2);
    add_background_object(create_fdback1_3523(4704, 1024), 2);
    add_background_object(create_fdback1_3523(4704, 1088), 2);
    add_background_object(create_fdback1_3523(4704, 1152), 2);
    add_background_object(create_fdback2_3522(768, 1280), 2);
    add_background_object(create_fdback2_3522(1120, 1280), 2);
    add_background_object(create_fdback1_3523(800, 1280), 2);
    add_background_object(create_fdback1_3523(800, 1344), 2);
    add_background_object(create_fdback1_3523(864, 1280), 2);
    add_background_object(create_fdback1_3523(864, 1344), 2);
    add_background_object(create_fdback1_3523(928, 1280), 2);
    add_background_object(create_fdback1_3523(928, 1344), 2);
    add_background_object(create_fdback1_3523(992, 1280), 2);
    add_background_object(create_fdback1_3523(992, 1344), 2);
    add_background_object(create_fdback1_3523(1056, 1280), 2);
    add_background_object(create_fdback1_3523(1056, 1344), 2);
    add_background_object(create_fdback2_3522(4448, 1216), 2);
    add_background_object(create_fdback1_3523(4480, 1216), 2);
    add_background_object(create_fdback1_3523(4544, 1216), 2);
    add_background_object(create_fdback1_3523(4480, 1280), 2);
    add_background_object(create_fdback1_3523(4544, 1280), 2);
    add_background_object(create_fdback1_3523(1440, 1216), 2);
    add_background_object(create_fdback2_3522(1408, 1152), 2);
    add_background_object(create_fdback2_3522(1504, 1152), 2);
    add_background_object(create_fdback1_3523(3744, 448), 2);
    add_background_object(create_fdback1_3523(3680, 448), 2);
    add_background_object(create_fdback1_3523(3744, 384), 2);
    add_background_object(create_fdback1_3523(3680, 384), 2);
    add_background_object(create_fdback2_3522(3808, 384), 2);
    add_background_object(create_fdback2_3522(3648, 384), 2);
    add_background_object(create_fdback1_3523(2080, 928), 2);
    add_background_object(create_fdback1_3523(2080, 864), 2);
    add_background_object(create_fdback2_3522(2144, 864), 2);
    add_background_object(create_fdback2_3522(4672, 1088), 2);
    add_background_object(create_fdback2_3522(4672, 960), 2);
    add_background_object(create_fdback2_3522(4608, 1088), 2);
    add_background_object(create_fdback2_3522(4608, 960), 2);
    add_background_object(create_fdback2_3522(4928, 1088), 2);
    add_background_object(create_fdback2_3522(4928, 960), 2);
    add_background_object(create_fdback1_3523(4864, 1024), 2);
    add_background_object(create_fdback1_3523(4864, 1088), 2);
    add_background_object(create_fdback1_3523(4864, 1152), 2);
    add_background_object(create_fdback2_3522(4832, 1088), 2);
    add_background_object(create_fdback2_3522(4832, 960), 2);
    add_background_object(create_fdback2_3522(5504, 896), 2);
    add_background_object(create_fdback1_3523(5440, 896), 2);
    add_background_object(create_fdback1_3523(5440, 960), 2);
    add_background_object(create_fdback2_3522(5504, 1024), 2);
    add_background_object(create_fdback1_3523(5440, 1024), 2);
    add_background_object(create_fdback1_3523(5440, 1088), 2);
    add_background_object(create_fdback2_3522(5504, 1152), 2);
    add_background_object(create_fdback1_3523(5440, 1152), 2);
    add_background_object(create_fdback1_3523(5440, 1216), 2);
    add_background_object(create_fdback2_3522(5504, 1280), 2);
    add_background_object(create_fdback1_3523(5440, 1280), 2);
    add_background_object(create_fdback1_3523(5376, 896), 2);
    add_background_object(create_fdback1_3523(5376, 960), 2);
    add_background_object(create_fdback1_3523(5376, 1024), 2);
    add_background_object(create_fdback1_3523(5376, 1088), 2);
    add_background_object(create_fdback1_3523(5376, 1152), 2);
    add_background_object(create_fdback1_3523(5376, 1216), 2);
    add_background_object(create_fdback1_3523(5376, 1280), 2);
    add_background_object(create_fdback2_3522(5344, 896), 2);
    add_background_object(create_fdback2_3522(5344, 1024), 2);
    add_background_object(create_fdback2_3522(5344, 1152), 2);
    add_background_object(create_fdback2_3522(5344, 1280), 2);
    add_background_object(create_fdback2_3522(5120, 1152), 2);
    add_background_object(create_fdback2_3522(5120, 1024), 2);
    add_background_object(create_fdback1_3523(5056, 1152), 2);
    add_background_object(create_fdback1_3523(5056, 1216), 2);
    add_background_object(create_fdback2_3522(5024, 1152), 2);
    add_background_object(create_fdback2_3522(5024, 1024), 2);
    add_background_object(create_fdback2_3522(5120, 1280), 2);
    add_background_object(create_fdback2_3522(5024, 1280), 2);
    add_background_object(create_fdback1_3523(5056, 1280), 2);
    add_background_object(create_fdback1_3523(5056, 1088), 2);
    add_background_object(create_fdback1_3523(5056, 1024), 2);
    add_background_object(create_quickbackdrop_3584(6048, 0), 2);
    add_background_object(create_quickbackdrop_3584(6432, 0), 2);
    add_background_object(create_fdback2_3522(6240, 672), 2);
    add_background_object(create_fdback2_3522(6240, 800), 2);
    add_background_object(create_fdback2_3522(6400, 672), 2);
    add_background_object(create_fdback2_3522(6400, 800), 2);
    add_background_object(create_fdback1_3523(6272, 736), 2);
    add_background_object(create_fdback1_3523(6336, 736), 2);
    add_background_object(create_fdback1_3523(6272, 800), 2);
    add_background_object(create_fdback1_3523(6336, 800), 2);
    add_background_object(create_fdback1_3523(6272, 864), 2);
    add_background_object(create_fdback1_3523(6336, 864), 2);
    add_background_object(create_fdback2_3522(5728, 1856), 2);
    add_background_object(create_fdback2_3522(5728, 1984), 2);
    add_background_object(create_fdback2_3522(5728, 1728), 2);
    add_background_object(create_fdback1_3523(5760, 2048), 2);
    add_background_object(create_fdback1_3523(5760, 1984), 2);
    add_background_object(create_fdback1_3523(5760, 1920), 2);
    add_background_object(create_fdback1_3523(5760, 1856), 2);
    add_background_object(create_fdback1_3523(5760, 1792), 2);
    add_background_object(create_fdback2_3522(5824, 1984), 2);
    add_background_object(create_fdback2_3522(5824, 1856), 2);
    add_background_object(create_fdback2_3522(5824, 1728), 2);
    add_background_object(create_fdback2_3522(2400, 1760), 2);
    add_background_object(create_fdback1_3523(2432, 1760), 2);
    add_background_object(create_fdback1_3523(2432, 1824), 2);
    add_background_object(create_fdback1_3523(2496, 1760), 2);
    add_background_object(create_fdback1_3523(2496, 1824), 2);
    add_background_object(create_fdhalfpipe1_3524(7320, 1136), 2);
    add_background_object(create_fdhalfpipe2_3525(7616, 1136), 2);
    add_background_object(create_fdhalfpipe2_3525(7744, 1136), 2);
    add_background_object(create_fdhalfpipe2_3525(7872, 1136), 2);
    add_background_object(create_fdhalfpipe3_3526(8000, 1136), 2);
    add_background_object(create_fdback2_3522(8576, 1216), 2);
    add_background_object(create_fdback2_3522(8576, 1088), 2);
    add_background_object(create_fdback2_3522(8576, 1472), 2);
    add_background_object(create_fdback2_3522(8576, 1344), 2);
    add_background_object(create_fdback2_3522(8800, 1216), 2);
    add_background_object(create_fdback2_3522(8800, 1088), 2);
    add_background_object(create_fdback2_3522(8800, 1472), 2);
    add_background_object(create_fdback2_3522(8800, 1344), 2);
    add_background_object(create_fdback2_3522(8896, 1216), 2);
    add_background_object(create_fdback2_3522(8896, 1088), 2);
    add_background_object(create_fdback2_3522(8896, 1472), 2);
    add_background_object(create_fdback2_3522(8896, 1344), 2);
    add_background_object(create_fdback2_3522(9376, 1216), 2);
    add_background_object(create_fdback2_3522(9376, 1088), 2);
    add_background_object(create_fdback2_3522(9472, 1216), 2);
    add_background_object(create_fdback2_3522(9472, 1088), 2);
    add_background_object(create_fdback2_3522(9952, 1216), 2);
    add_background_object(create_fdback2_3522(9952, 1088), 2);
    add_background_object(create_fdback2_3522(9952, 1472), 2);
    add_background_object(create_fdback2_3522(9952, 1344), 2);
    add_background_object(create_fdback2_3522(10048, 1216), 2);
    add_background_object(create_fdback2_3522(10048, 1088), 2);
    add_background_object(create_fdback2_3522(10048, 1472), 2);
    add_background_object(create_fdback2_3522(10048, 1344), 2);
    add_background_object(create_fdback2_3522(10528, 1216), 2);
    add_background_object(create_fdback2_3522(10528, 1088), 2);
    add_background_object(create_fdback2_3522(10528, 1472), 2);
    add_background_object(create_fdback2_3522(10528, 1344), 2);
    add_background_object(create_fdback1_3523(9824, 1664), 2);
    add_background_object(create_fdback1_3523(9760, 1664), 2);
    add_background_object(create_fdback1_3523(9696, 1664), 2);
    add_background_object(create_fdback1_3523(9632, 1664), 2);
    add_background_object(create_fdback1_3523(9568, 1664), 2);
    add_background_object(create_fdback1_3523(9504, 1664), 2);
    add_background_object(create_fdback1_3523(9440, 1664), 2);
    add_background_object(create_fdback1_3523(9376, 1664), 2);
    add_background_object(create_fdback1_3523(9312, 1664), 2);
    add_background_object(create_fdback1_3523(9248, 1664), 2);
    add_background_object(create_fdback1_3523(9184, 1664), 2);
    add_background_object(create_fdback2_3522(12320, 1984), 2);
    add_background_object(create_fdback2_3522(12320, 1856), 2);
    add_background_object(create_fdback2_3522(12800, 1984), 2);
    add_background_object(create_fdback2_3522(12800, 1856), 2);
    add_background_object(create_fdback1_3523(12352, 2048), 2);
    add_background_object(create_fdback1_3523(12416, 2048), 2);
    add_background_object(create_fdback1_3523(12352, 1984), 2);
    add_background_object(create_fdback1_3523(12416, 1984), 2);
    add_background_object(create_fdback1_3523(12352, 1920), 2);
    add_background_object(create_fdback1_3523(12416, 1920), 2);
    add_background_object(create_fdback1_3523(12480, 1984), 2);
    add_background_object(create_fdback1_3523(12544, 1984), 2);
    add_background_object(create_fdback1_3523(12480, 1920), 2);
    add_background_object(create_fdback1_3523(12544, 1920), 2);
    add_background_object(create_fdback1_3523(12608, 1984), 2);
    add_background_object(create_fdback1_3523(12672, 1984), 2);
    add_background_object(create_fdback1_3523(12608, 1920), 2);
    add_background_object(create_fdback1_3523(12672, 1920), 2);
    add_background_object(create_fdback1_3523(12736, 1984), 2);
    add_background_object(create_fdback1_3523(12736, 1920), 2);
    add_background_object(create_fdback1_3523(12672, 2048), 2);
    add_background_object(create_fdback1_3523(12736, 2048), 2);
    add_background_object(create_fdback1_3523(0, 640), 2);
    add_background_object(create_fdback1_3523(0, 576), 2);
    add_background_object(create_fdback1_3523(0, 512), 2);
    add_background_object(create_fdback2_3522(64, 576), 2);
    add_background_object(create_fdback2_3522(64, 448), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(17056, 61), 2);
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
    add_object(create_objectsiren_3462(111, 527), 2);
    add_object(create_objectsiren_3462(207, 527), 2);
    add_object(create_hazardzapbeam_3528(4737, 1112), 2);
    add_object(create_hazardzapbeam_3528(4897, 1112), 2);
    add_object(create_hazardzapbeam_3528(6337, 1208), 2);
    add_object(create_effectspeedback_3585(0, 1904), 2);
    add_object(create_objectsiren_3462(1167, 719), 2);
    add_object(create_objectsiren_3462(1391, 719), 2);
    add_object(create_objectsiren_3462(1551, 719), 2);
    add_object(create_objectsiren_3462(1775, 719), 2);
    add_object(create_objectsiren_3462(1471, 1263), 2);
    add_object(create_objectsiren_3462(2159, 1071), 2);
    add_object(create_objectsiren_3462(4495, 495), 2);
    add_object(create_objectsiren_3462(4623, 495), 2);
    add_object(create_objectsiren_3462(5743, 559), 2);
    add_object(create_objectsiren_3462(5519, 559), 2);
    add_object(create_objectsiren_3462(6031, 559), 2);
    add_object(create_objectsiren_3462(5743, 911), 2);
    add_object(create_objectsiren_3462(5519, 911), 2);
    add_object(create_objectsiren_3462(6031, 911), 2);
    add_object(create_pressuredoor1_3586(6270, 736), 2);
    add_object(create_pressuredoor2_3587(6270, 736), 2);
    add_object(create_pressuredoor1_3586(6398, 736), 2);
    add_object(create_pressuredoor2_3587(6398, 736), 2);
    add_object(create_pressuredoor1_3586(12830, 1936), 2);
    add_object(create_pressuredoor2_3587(12830, 1936), 2);
    add_object(create_pressuredoor2_3587(12318, 1936), 2);
    add_object(create_pressuredoor1_3586(12318, 1936), 2);
    add_object(create_pressuredoor1_3586(30, 512), 2);
    add_object(create_pressuredoor2_3587(30, 512), 2);
    add_object(create_objectsiren_3462(4751, 495), 2);
    add_object(create_hazardzapbeam_3528(6753, 1176), 2);
    add_object(create_objectsiren_3462(9087, 1167), 2);
    add_object(create_objectsiren_3462(9215, 1167), 2);
    add_object(create_objectsiren_3462(9087, 1423), 2);
    add_object(create_objectsiren_3462(9215, 1423), 2);
    add_object(create_objectsiren_3462(9343, 1423), 2);
    add_object(create_objectsiren_3462(9535, 1423), 2);
    add_object(create_objectsiren_3462(9663, 1423), 2);
    add_object(create_objectsiren_3462(9791, 1423), 2);
    add_object(create_objectsiren_3462(9663, 1167), 2);
    add_object(create_objectsiren_3462(9791, 1167), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_fdhangarfloor8_3534(4832, 448), 3);
    add_background_object(create_tblongrailing3_2815(1408, 1216), 3);
    add_background_object(create_tblongrailing2_2814(1528, 1216), 3);
    add_background_object(create_fdhangarwall1_3532(10752, 992), 3);
    add_background_object(create_fdhangarwall1_3532(10752, 864), 3);
    add_background_object(create_fdhangarwall1_3532(10752, 736), 3);
    add_background_object(create_fdhangarwall3_3529(10560, 1632), 3);
    add_background_object(create_fdhangarwall3_3529(10560, 1760), 3);
    add_background_object(create_fdhangarwall3_3529(10560, 1888), 3);
    add_background_object(create_fdhangarfloor1_3536(8896, 1600), 3);
    add_background_object(create_fdhangarwall1_3532(8896, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(8896, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(8896, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(9024, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(9024, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(9024, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(9152, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(9152, 1888), 3);
    add_background_object(create_fdhangarwall3_3529(8768, 1760), 3);
    add_background_object(create_fdhangarwall3_3529(8768, 1888), 3);
    add_background_object(create_fdhangarwall2_3533(2560, 1568), 3);
    add_background_object(create_fdhangarwall2_3533(2648, 816), 3);
    add_background_object(create_tblongrailing2_2814(6008, 864), 3);
    add_background_object(create_fdhangarfloor11_3544(3936, 512), 3);
    add_background_object(create_fdhangarfloor1_3536(768, 1408), 3);
    add_background_object(create_fdhangarwall2_3533(2528, 816), 3);
    add_background_object(create_tblongrailing2_2814(3816, 992), 3);
    add_background_object(create_fdhangarwall1_3532(0, 352), 3);
    add_background_object(create_fdhangarfloor1_3536(128, 704), 3);
    add_background_object(create_fdhangarfloor2_3537(256, 704), 3);
    add_background_object(create_fdhangarfloor5_3538(-160, 1760), 3);
    add_background_object(create_fdhangarfloor7_3539(-352, 1760), 3);
    add_background_object(create_fdhangarfloor6_3540(-304, 1760), 3);
    add_background_object(create_fdhangarfloor1_3536(0, 704), 3);
    add_background_object(create_fdhangarfloor4_3530(-160, 1616), 3);
    add_background_object(create_fdhangarfloor8_3534(-352, 1616), 3);
    add_background_object(create_fdhangarfloor6_3540(-240, 1760), 3);
    add_background_object(create_fdhangarfloor1_3536(-304, 1568), 3);
    add_background_object(create_fdhangarfloor2_3537(-160, 1568), 3);
    add_background_object(create_fdhangarfloor3_3541(-352, 1568), 3);
    add_background_object(create_fdhangarwall1_3532(0, 736), 3);
    add_background_object(create_fdhangarfloor9_3542(-160, 1808), 3);
    add_background_object(create_fdhangarfloor10_3543(-352, 1808), 3);
    add_background_object(create_fdhangarwall1_3532(128, 736), 3);
    add_background_object(create_fdhangarwall1_3532(128, 864), 3);
    add_background_object(create_fdhangarwall1_3532(0, 864), 3);
    add_background_object(create_fdhangarfloor1_3536(128, 448), 3);
    add_background_object(create_fdhangarfloor2_3537(256, 448), 3);
    add_background_object(create_fdhangarfloor1_3536(0, 448), 3);
    add_background_object(create_fdhangarfloor5_3538(256, 480), 3);
    add_background_object(create_fdhangarfloor6_3540(128, 480), 3);
    add_background_object(create_fdhangarfloor6_3540(192, 480), 3);
    add_background_object(create_fdhangarfloor6_3540(0, 480), 3);
    add_background_object(create_fdhangarfloor6_3540(64, 480), 3);
    add_background_object(create_fdhangarfloor4_3530(256, 736), 3);
    add_background_object(create_fdhangarwall1_3532(128, 992), 3);
    add_background_object(create_fdhangarwall1_3532(128, 1120), 3);
    add_background_object(create_fdhangarwall1_3532(0, 992), 3);
    add_background_object(create_fdhangarwall1_3532(0, 1120), 3);
    add_background_object(create_fdhangarwall1_3532(-304, 1616), 3);
    add_background_object(create_fdhangarfloor11_3544(-272, 1528), 3);
    add_background_object(create_fdhangarwall1_3532(1024, -32), 3);
    add_background_object(create_fdhangarwall1_3532(1152, -32), 3);
    add_background_object(create_fdhangarwall1_3532(768, -32), 3);
    add_background_object(create_fdhangarwall1_3532(896, -32), 3);
    add_background_object(create_fdhangarwall1_3532(512, -32), 3);
    add_background_object(create_fdhangarwall1_3532(640, -32), 3);
    add_background_object(create_fdhangarwall1_3532(256, -32), 3);
    add_background_object(create_fdhangarwall1_3532(384, -32), 3);
    add_background_object(create_fdhangarwall1_3532(0, -32), 3);
    add_background_object(create_fdhangarwall1_3532(128, -32), 3);
    add_background_object(create_fdhangarfloor6_3540(1216, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(1088, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(1024, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(960, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(896, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(832, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(768, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(704, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(640, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(576, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(512, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(448, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(384, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(320, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(256, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(192, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(128, 96), 3);
    add_background_object(create_fdhangarwall1_3532(0, 96), 3);
    add_background_object(create_fdhangarwall1_3532(0, 224), 3);
    add_background_object(create_fdhangarfloor6_3540(64, 96), 3);
    add_background_object(create_fdhangarfloor6_3540(0, 96), 3);
    add_background_object(create_fdhangarfloor4_3530(128, 288), 3);
    add_background_object(create_fdhangarfloor4_3530(128, 224), 3);
    add_background_object(create_fdhangarfloor4_3530(128, 160), 3);
    add_background_object(create_fdhangarfloor2_3537(128, 128), 3);
    add_background_object(create_fdhangarfloor1_3536(0, 128), 3);
    add_background_object(create_fdhangarfloor4_3530(128, 352), 3);
    add_background_object(create_fdhangarfloor9_3542(128, 416), 3);
    add_background_object(create_fdhangarfloor6_3540(64, 416), 3);
    add_background_object(create_fdhangarfloor6_3540(0, 416), 3);
    add_background_object(create_fdhangarwall2_3533(-560, 1600), 3);
    add_background_object(create_fdhangarwall3_3529(-432, 1536), 3);
    add_background_object(create_fdspiralsparktower_3545(4768, 736), 3);
    add_background_object(create_fdspiralsparktower_3545(4768, 768), 3);
    add_background_object(create_fddownhillplatformrail_3549(288, 704), 3);
    add_background_object(create_fddownhillplatformrail_3549(352, 736), 3);
    add_background_object(create_fddownhillplatformrail_3549(416, 768), 3);
    add_background_object(create_fddownhillplatformrail_3549(480, 800), 3);
    add_background_object(create_fddownhillplatformrail_3549(544, 832), 3);
    add_background_object(create_fddownhillplatformrail_3549(608, 864), 3);
    add_background_object(create_fdhangarfloor3_3541(864, 896), 3);
    add_background_object(create_fdhangarfloor8_3534(864, 992), 3);
    add_background_object(create_fdhangarfloor8_3534(864, 1056), 3);
    add_background_object(create_fdback1_3523(-544, 1704), 3);
    add_background_object(create_fdback2_3522(-480, 1664), 3);
    add_background_object(create_fdhangarfloor13_3548(-600, 1704), 3);
    add_background_object(create_fdhangarwall4_3535(-440, 1688), 3);
    add_background_object(create_fdhangarwall5_3531(-608, 1720), 3);
    add_background_object(create_sbrotorbladetunnel_2303(-464, 1760), 3);
    add_background_object(create_fdhangarfloor4_3530(256, 800), 3);
    add_background_object(create_fdhangarfloor4_3530(256, 864), 3);
    add_background_object(create_fdhangarfloor4_3530(256, 928), 3);
    add_background_object(create_fdhangarfloor4_3530(256, 992), 3);
    add_background_object(create_fdhangarfloor4_3530(256, 1056), 3);
    add_background_object(create_fdhangarwall1_3532(256, 1120), 3);
    add_background_object(create_fdhangarwall1_3532(768, 1120), 3);
    add_background_object(create_fdhangarfloor1_3536(768, 1088), 3);
    add_background_object(create_fdhangarfloor1_3536(256, 1088), 3);
    add_background_object(create_fddownhillplatformrail_3549(672, 896), 3);
    add_background_object(create_fddownhillplatformrail_3549(736, 928), 3);
    add_background_object(create_fddownhillplatformrail_3549(800, 960), 3);
    add_background_object(create_fdhangarfloor8_3534(864, 928), 3);
    add_background_object(create_fdhangarfloor1_3536(896, 896), 3);
    add_background_object(create_fdhangarwall1_3532(896, 928), 3);
    add_background_object(create_fdhangarwall1_3532(896, 1120), 3);
    add_background_object(create_fdhangarwall2_3533(896, 1056), 3);
    add_background_object(create_fdhangarfloor1_3536(1024, 896), 3);
    add_background_object(create_fdhangarwall1_3532(1024, 992), 3);
    add_background_object(create_fdhangarwall1_3532(1024, 1120), 3);
    add_background_object(create_fdhangarwall2_3533(1024, 928), 3);
    add_background_object(create_fdhangarfloor2_3537(1152, 896), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 928), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 992), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 1056), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 1120), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 1184), 3);
    add_background_object(create_fdhangarwall1_3532(896, 1440), 3);
    add_background_object(create_fdhangarwall1_3532(1024, 1504), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 1504), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 1568), 3);
    add_background_object(create_fdhangarwall2_3533(1024, 1440), 3);
    add_background_object(create_fdhangarwall2_3533(896, 1568), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 1440), 3);
    add_background_object(create_fdhangarfloor1_3536(896, 1408), 3);
    add_background_object(create_fdhangarfloor2_3537(1152, 1408), 3);
    add_background_object(create_fdhangarfloor5_3538(1152, 1248), 3);
    add_background_object(create_fdhangarfloor6_3540(1088, 1248), 3);
    add_background_object(create_fdhangarfloor6_3540(1024, 1248), 3);
    add_background_object(create_fdhangarfloor6_3540(960, 1248), 3);
    add_background_object(create_fdhangarfloor6_3540(896, 1248), 3);
    add_background_object(create_fdhangarwall1_3532(640, 1440), 3);
    add_background_object(create_fdhangarwall1_3532(768, 1504), 3);
    add_background_object(create_fdhangarwall2_3533(768, 1440), 3);
    add_background_object(create_fdhangarwall2_3533(640, 1568), 3);
    add_background_object(create_fdhangarfloor6_3540(832, 1248), 3);
    add_background_object(create_fdhangarfloor6_3540(768, 1248), 3);
    add_background_object(create_fdhangarfloor3_3541(1376, 896), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 992), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 1056), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 928), 3);
    add_background_object(create_fdhangarfloor1_3536(1408, 896), 3);
    add_background_object(create_fdhangarwall1_3532(1408, 992), 3);
    add_background_object(create_fdhangarwall2_3533(1408, 928), 3);
    add_background_object(create_tblongrailing2_2814(1144, 1280), 3);
    add_background_object(create_tblongrailing3_2815(1408, 1280), 3);
    add_background_object(create_tblongrailing_2832(1152, 1328), 3);
    add_background_object(create_tblongrailing_2832(1216, 1328), 3);
    add_background_object(create_tblongrailing_2832(1280, 1328), 3);
    add_background_object(create_tblongrailing_2832(1344, 1328), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 1120), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 1152), 3);
    add_background_object(create_fdhangarwall1_3532(1408, 1120), 3);
    add_background_object(create_fdhangarfloor7_3539(1376, 1216), 3);
    add_background_object(create_fdhangarfloor6_3540(1472, 1216), 3);
    add_background_object(create_fdhangarfloor6_3540(1408, 1216), 3);
    add_background_object(create_fdhangarfloor3_3541(1376, 1408), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 1504), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 1568), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 1440), 3);
    add_background_object(create_fdhangarwall1_3532(1408, 1504), 3);
    add_background_object(create_fdhangarwall2_3533(1408, 1440), 3);
    add_background_object(create_fdhangarfloor2_3537(1536, 896), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 928), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 992), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 1056), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 1120), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 1152), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 1504), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 1568), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 1440), 3);
    add_background_object(create_fdhangarfloor2_3537(1536, 1408), 3);
    add_background_object(create_fdhangarfloor5_3538(1536, 1216), 3);
    add_background_object(create_fdhangarfloor3_3541(1760, 896), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 992), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 1056), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 928), 3);
    add_background_object(create_fdhangarfloor1_3536(1792, 896), 3);
    add_background_object(create_fdhangarwall1_3532(1792, 992), 3);
    add_background_object(create_tblongrailing2_2814(1528, 1280), 3);
    add_background_object(create_tblongrailing3_2815(1792, 1280), 3);
    add_background_object(create_tblongrailing_2832(1536, 1328), 3);
    add_background_object(create_tblongrailing_2832(1600, 1328), 3);
    add_background_object(create_tblongrailing_2832(1664, 1328), 3);
    add_background_object(create_tblongrailing_2832(1728, 1328), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 1120), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 1184), 3);
    add_background_object(create_fdhangarwall1_3532(1792, 1120), 3);
    add_background_object(create_fdhangarfloor7_3539(1760, 1248), 3);
    add_background_object(create_fdhangarfloor6_3540(1856, 1248), 3);
    add_background_object(create_fdhangarfloor6_3540(1792, 1248), 3);
    add_background_object(create_fdhangarfloor3_3541(1760, 1408), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 1504), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 1568), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 1440), 3);
    add_background_object(create_fdhangarfloor1_3536(1792, 1408), 3);
    add_background_object(create_fdhangarwall1_3532(1792, 1504), 3);
    add_background_object(create_fdhangarwall2_3533(1792, 1440), 3);
    add_background_object(create_fdhangarwall2_3533(1792, 928), 3);
    add_background_object(create_fdhangarwall1_3532(1920, 800), 3);
    add_background_object(create_fdhangarwall1_3532(1920, 672), 3);
    add_background_object(create_fdhangarwall1_3532(1920, 544), 3);
    add_background_object(create_fdhangarwall1_3532(1792, 544), 3);
    add_background_object(create_fdhangarwall1_3532(1664, 544), 3);
    add_background_object(create_fdhangarwall1_3532(1536, 544), 3);
    add_background_object(create_fdhangarfloor8_3534(1888, 768), 3);
    add_background_object(create_fdhangarfloor8_3534(1888, 832), 3);
    add_background_object(create_fdhangarfloor8_3534(1888, 704), 3);
    add_background_object(create_fdhangarfloor6_3540(1600, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(1536, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(1728, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(1664, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(1856, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(1792, 672), 3);
    add_background_object(create_fdhangarfloor2_3537(1888, 672), 3);
    add_background_object(create_fdhangarwall1_3532(1408, 544), 3);
    add_background_object(create_fdhangarwall1_3532(1280, 544), 3);
    add_background_object(create_fdhangarfloor6_3540(1344, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(1280, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(1472, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(1408, 672), 3);
    add_background_object(create_fdhangarwall1_3532(1152, 544), 3);
    add_background_object(create_fdhangarwall1_3532(1024, 544), 3);
    add_background_object(create_fdhangarfloor6_3540(1088, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(1024, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(1216, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(1152, 672), 3);
    add_background_object(create_fdhangarfloor8_3534(992, 544), 3);
    add_background_object(create_fdhangarfloor8_3534(992, 608), 3);
    add_background_object(create_fdhangarfloor7_3539(992, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(1984, 1248), 3);
    add_background_object(create_fdhangarfloor6_3540(1920, 1248), 3);
    add_background_object(create_fdhangarfloor1_3536(2048, 1408), 3);
    add_background_object(create_fdhangarwall1_3532(2048, 1504), 3);
    add_background_object(create_fdhangarwall2_3533(2048, 1440), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 1504), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 1568), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 1440), 3);
    add_background_object(create_fdhangarfloor2_3537(2176, 1408), 3);
    add_background_object(create_fdhangarfloor4_3530(2048, 1184), 3);
    add_background_object(create_fdhangarfloor5_3538(2048, 1248), 3);
    add_background_object(create_fdhangarfloor4_3530(2048, 864), 3);
    add_background_object(create_fdhangarfloor4_3530(2048, 928), 3);
    add_background_object(create_fdhangarfloor4_3530(2048, 992), 3);
    add_background_object(create_fdhangarfloor1_3536(1920, 1408), 3);
    add_background_object(create_fdhangarwall1_3532(1920, 1440), 3);
    add_background_object(create_fdhangarwall2_3533(1920, 1568), 3);
    add_background_object(create_fdhangarfloor3_3541(2080, 992), 3);
    add_background_object(create_fdhangarfloor11_3544(2112, 992), 3);
    add_background_object(create_fdhangarfloor2_3537(2176, 992), 3);
    add_background_object(create_fdhangarfloor10_3543(2080, 1024), 3);
    add_background_object(create_fdhangarfloor6_3540(2112, 1024), 3);
    add_background_object(create_fdhangarfloor5_3538(2176, 1024), 3);
    add_background_object(create_fdhangarfloor3_3541(2400, 1408), 3);
    add_background_object(create_fdhangarfloor8_3534(2400, 1504), 3);
    add_background_object(create_fdhangarfloor8_3534(2400, 1568), 3);
    add_background_object(create_fdhangarfloor8_3534(2400, 1440), 3);
    add_background_object(create_fdhangarwall1_3532(2432, 1504), 3);
    add_background_object(create_fdhangarwall2_3533(2432, 1440), 3);
    add_background_object(create_fdhangarfloor1_3536(2720, 1408), 3);
    add_background_object(create_fdhangarwall1_3532(2560, 1440), 3);
    add_background_object(create_fdhangarwall2_3533(2688, 1440), 3);
    add_background_object(create_fdladder_3588(2088, 1152), 3);
    add_background_object(create_fdladder_3588(2088, 1216), 3);
    add_background_object(create_fdladder_3588(2088, 1248), 3);
    add_background_object(create_fdladder_3588(2088, 1184), 3);
    add_background_object(create_fdhangarfloor2_3537(2720, 1216), 3);
    add_background_object(create_fdhangarfloor5_3538(2720, 1248), 3);
    add_background_object(create_fdhangarfloor1_3536(2464, 1216), 3);
    add_background_object(create_fdhangarfloor6_3540(2528, 1248), 3);
    add_background_object(create_fdhangarfloor6_3540(2464, 1248), 3);
    add_background_object(create_fdhangarfloor3_3541(2432, 1216), 3);
    add_background_object(create_fdhangarfloor7_3539(2432, 1248), 3);
    add_background_object(create_fdhangarwall1_3532(2048, 736), 3);
    add_background_object(create_fdhangarwall1_3532(2048, 608), 3);
    add_background_object(create_fdhangarfloor6_3540(2048, 864), 3);
    add_background_object(create_fdhangarfloor6_3540(2112, 864), 3);
    add_background_object(create_fdhangarfloor3_3541(2048, 864), 3);
    add_background_object(create_fdhangarfloor5_3538(2176, 864), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 736), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 800), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 672), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 1632), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 1696), 3);
    add_background_object(create_fdhangarwall1_3532(1408, 1632), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 1632), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 1696), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 1760), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 1824), 3);
    add_background_object(create_fdhangarwall1_3532(1408, 1760), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 1760), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 1824), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 1888), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 1952), 3);
    add_background_object(create_fdhangarwall1_3532(1408, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 1952), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 2016), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 2080), 3);
    add_background_object(create_fdhangarwall1_3532(1408, 2016), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 2016), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 2080), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 2144), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 2208), 3);
    add_background_object(create_fdhangarwall1_3532(1408, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 2208), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 2272), 3);
    add_background_object(create_fdhangarfloor8_3534(1376, 2336), 3);
    add_background_object(create_fdhangarwall1_3532(1408, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(1536, 2336), 3);
    add_background_object(create_fdhangarwall1_3532(1024, 1632), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 1632), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 1696), 3);
    add_background_object(create_fdhangarwall1_3532(896, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(1024, 1760), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 1760), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 1824), 3);
    add_background_object(create_fdhangarwall1_3532(896, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(1024, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 1952), 3);
    add_background_object(create_fdhangarwall1_3532(896, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(1024, 2016), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 2016), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 2080), 3);
    add_background_object(create_fdhangarwall1_3532(896, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(1024, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 2208), 3);
    add_background_object(create_fdhangarwall1_3532(896, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(1024, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(1152, 2336), 3);
    add_background_object(create_fdhangarwall1_3532(896, 2272), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 1632), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 1696), 3);
    add_background_object(create_fdhangarwall1_3532(1792, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(1920, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(2048, 1632), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 1632), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 1696), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 1760), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 1824), 3);
    add_background_object(create_fdhangarwall1_3532(1792, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(1920, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(2048, 1760), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 1760), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 1824), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 1888), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 1952), 3);
    add_background_object(create_fdhangarwall1_3532(1792, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(1920, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(2048, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 1952), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 2016), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 2080), 3);
    add_background_object(create_fdhangarwall1_3532(1792, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(1920, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(2048, 2016), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 2016), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 2080), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 2144), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 2208), 3);
    add_background_object(create_fdhangarwall1_3532(1792, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(1920, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(2048, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 2208), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 2272), 3);
    add_background_object(create_fdhangarfloor8_3534(1760, 2336), 3);
    add_background_object(create_fdhangarwall1_3532(1792, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(1920, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(2048, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 2336), 3);
    add_background_object(create_fdhangarfloor3_3541(2144, 1152), 3);
    add_background_object(create_fdhangarfloor2_3537(2176, 1152), 3);
    add_background_object(create_fdhangarfloor10_3543(2144, 1376), 3);
    add_background_object(create_fdhangarfloor9_3542(2176, 1376), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 1312), 3);
    add_background_object(create_fdhangarfloor8_3534(2144, 1312), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 1184), 3);
    add_background_object(create_fdhangarfloor8_3534(2144, 1184), 3);
    add_background_object(create_fdhangarfloor4_3530(2176, 1248), 3);
    add_background_object(create_fdhangarfloor8_3534(2144, 1248), 3);
    add_background_object(create_fdladder_3588(2088, 1280), 3);
    add_background_object(create_fdladder_3588(2088, 1312), 3);
    add_background_object(create_fdhangarwall1_3532(2560, 1632), 3);
    add_background_object(create_fdhangarfloor8_3534(2400, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(2560, 1760), 3);
    add_background_object(create_fdhangarfloor8_3534(2400, 1952), 3);
    add_background_object(create_fdhangarwall1_3532(2432, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(2560, 1888), 3);
    add_background_object(create_fdhangarfloor8_3534(2400, 2016), 3);
    add_background_object(create_fdhangarfloor8_3534(2400, 2080), 3);
    add_background_object(create_fdhangarwall1_3532(2432, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(2560, 2016), 3);
    add_background_object(create_fdhangarfloor8_3534(2400, 2144), 3);
    add_background_object(create_fdhangarfloor8_3534(2400, 2208), 3);
    add_background_object(create_fdhangarwall1_3532(2432, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(2560, 2144), 3);
    add_background_object(create_fdhangarfloor8_3534(2400, 2272), 3);
    add_background_object(create_fdhangarfloor8_3534(2400, 2336), 3);
    add_background_object(create_fdhangarwall1_3532(2432, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(2560, 2272), 3);
    add_background_object(create_fdhangarwall2_3533(1920, 1184), 3);
    add_background_object(create_fdhangarwall1_3532(1920, 928), 3);
    add_background_object(create_fdhangarfloor2_3537(2048, 1152), 3);
    add_background_object(create_fdhangarwall3_3529(1920, 1056), 3);
    add_background_object(create_fdhangarfloor11_3544(1984, 1152), 3);
    add_background_object(create_fdhangarfloor6_3540(1984, 1056), 3);
    add_background_object(create_fdhangarfloor5_3538(2048, 1056), 3);
    add_background_object(create_fdhangarfloor4_3530(1984, 1088), 3);
    add_background_object(create_fdhangarfloor3_3541(1984, 1056), 3);
    add_background_object(create_fdhangarfloor2_3537(2784, 1024), 3);
    add_background_object(create_fdhangarfloor5_3538(2784, 1056), 3);
    add_background_object(create_fdhangarfloor1_3536(2528, 1024), 3);
    add_background_object(create_fdhangarfloor6_3540(2720, 1056), 3);
    add_background_object(create_fdhangarfloor6_3540(2528, 1056), 3);
    add_background_object(create_fdhangarfloor3_3541(2496, 1024), 3);
    add_background_object(create_fdhangarfloor7_3539(2496, 1056), 3);
    add_background_object(create_fdhangarfloor3_3541(3040, 1280), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 1504), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 1568), 3);
    add_background_object(create_fdhangarfloor1_3536(3072, 1280), 3);
    add_background_object(create_fdhangarwall1_3532(3072, 1504), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 1632), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 1696), 3);
    add_background_object(create_fdhangarwall1_3532(3072, 1632), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 1440), 3);
    add_background_object(create_fdhangarwall2_3533(3072, 1440), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 1504), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 1568), 3);
    add_background_object(create_fdhangarfloor2_3537(2816, 1408), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 1632), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 1696), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 1440), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 1760), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 1824), 3);
    add_background_object(create_fdhangarwall1_3532(3072, 1760), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 1888), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 1952), 3);
    add_background_object(create_fdhangarwall1_3532(3072, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 1760), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 1824), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 1952), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 2016), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 2080), 3);
    add_background_object(create_fdhangarwall1_3532(3072, 2016), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 2144), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 2208), 3);
    add_background_object(create_fdhangarwall1_3532(3072, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 2016), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 2080), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 2208), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 2272), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 2336), 3);
    add_background_object(create_fdhangarwall1_3532(3072, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 2336), 3);
    add_background_object(create_fdhangarwall1_3532(3200, 1312), 3);
    add_background_object(create_fdhangarwall1_3532(3200, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(3200, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(3200, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(3200, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(3200, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(3200, 2272), 3);
    add_background_object(create_fdhangarfloor1_3536(3200, 1280), 3);
    add_background_object(create_fdhangarwall1_3532(3072, 1312), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 1376), 3);
    add_background_object(create_fdhangarfloor8_3534(3040, 1312), 3);
    add_background_object(create_fdhangarfloor11_3544(2432, 1408), 3);
    add_background_object(create_fdhangarfloor3_3541(2560, 1408), 3);
    add_background_object(create_fdhangarfloor2_3537(2464, 1408), 3);
    add_background_object(create_fdhangarfloor11_3544(2496, 1408), 3);
    add_background_object(create_fdhangarwall4_3535(3328, 1312), 3);
    add_background_object(create_fdhangarwall4_3535(3456, 1440), 3);
    add_background_object(create_fdhangarwall1_3532(3328, 1440), 3);
    add_background_object(create_fdhangarwall1_3532(3328, 1568), 3);
    add_background_object(create_fdhangarwall1_3532(3456, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(3584, 1568), 3);
    add_background_object(create_fdhangarwall1_3532(3712, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(3840, 1568), 3);
    add_background_object(create_fdhangarfloor12_3547(3328, 1280), 3);
    add_background_object(create_fdhangarfloor12_3547(3392, 1344), 3);
    add_background_object(create_fdhangarfloor12_3547(3456, 1408), 3);
    add_background_object(create_fdhangarfloor12_3547(3520, 1472), 3);
    add_background_object(create_fdhangarfloor1_3536(3584, 1536), 3);
    add_background_object(create_fdhangarfloor1_3536(3712, 1536), 3);
    add_background_object(create_fdhangarfloor1_3536(3840, 1536), 3);
    add_background_object(create_fdhangarwall2_3533(3456, 1568), 3);
    add_background_object(create_fdhangarwall2_3533(3712, 1568), 3);
    add_background_object(create_fdhangarwall2_3533(3328, 1696), 3);
    add_background_object(create_fdhangarwall2_3533(3584, 1696), 3);
    add_background_object(create_fdhangarwall2_3533(3200, 1440), 3);
    add_background_object(create_fdhangarwall2_3533(3840, 1696), 3);
    add_background_object(create_fdhangarfloor1_3536(2432, 1888), 3);
    add_background_object(create_fdhangarfloor3_3541(2400, 1888), 3);
    add_background_object(create_fdhangarfloor6_3540(2496, 1600), 3);
    add_background_object(create_fdhangarfloor6_3540(2432, 1600), 3);
    add_background_object(create_fdhangarfloor8_3534(2560, 1760), 3);
    add_background_object(create_fdhangarfloor2_3537(2560, 1600), 3);
    add_background_object(create_fdhangarfloor10_3543(2400, 1600), 3);
    add_background_object(create_fdhangarfloor8_3534(2560, 1824), 3);
    add_background_object(create_fdhangarfloor5_3538(2560, 1888), 3);
    add_background_object(create_fdhangarfloor3_3541(1504, 1408), 3);
    add_background_object(create_fdhangarfloor2_3537(1408, 1408), 3);
    add_background_object(create_fdhangarfloor11_3544(1440, 1408), 3);
    add_background_object(create_fdhangarfloor7_3539(1408, 1504), 3);
    add_background_object(create_fdhangarfloor5_3538(1504, 1496), 3);
    add_background_object(create_fdhangarfloor11_3544(1440, 1504), 3);
    add_background_object(create_fdhangarwall1_3532(3328, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(3328, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(3328, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(3328, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(3328, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(3456, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(3456, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(3456, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(3456, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(3456, 2272), 3);
    add_background_object(create_fdhangarfloor3_3541(864, 1408), 3);
    add_background_object(create_fdhangarwall1_3532(512, 1376), 3);
    add_background_object(create_fdhangarwall1_3532(512, 1504), 3);
    add_background_object(create_fdhangarwall1_3532(384, 1248), 3);
    add_background_object(create_fdhangarwall1_3532(384, 1376), 3);
    add_background_object(create_fdhangarwall1_3532(384, 1504), 3);
    add_background_object(create_fdhangarwall1_3532(3968, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(4096, 1632), 3);
    add_background_object(create_fdhangarwall2_3533(3968, 1568), 3);
    add_background_object(create_fdhangarwall2_3533(4096, 1312), 3);
    add_background_object(create_fdhangarwall1_3532(4096, 1504), 3);
    add_background_object(create_fdhangarwall1_3532(4096, 1376), 3);
    add_background_object(create_fdhangarwall1_3532(4096, 864), 3);
    add_background_object(create_fdhangarwall1_3532(3968, 864), 3);
    add_background_object(create_fdhangarfloor8_3534(4192, 992), 3);
    add_background_object(create_fdhangarfloor8_3534(4192, 1056), 3);
    add_background_object(create_fdhangarfloor8_3534(4064, 1312), 3);
    add_background_object(create_fdhangarfloor8_3534(4064, 1376), 3);
    add_background_object(create_fdhangarfloor8_3534(4064, 1440), 3);
    add_background_object(create_fdhangarfloor8_3534(4064, 1504), 3);
    add_background_object(create_fdhangarfloor1_3536(3968, 1536), 3);
    add_background_object(create_fdhangarfloor6_3540(3968, 960), 3);
    add_background_object(create_fdhangarfloor6_3540(4032, 960), 3);
    add_background_object(create_fdhangarfloor6_3540(4096, 960), 3);
    add_background_object(create_fdhangarfloor6_3540(4160, 960), 3);
    add_background_object(create_fdhangarfloor2_3537(4192, 960), 3);
    add_background_object(create_fdhangarcurve4_3551(3968, 1440), 3);
    add_background_object(create_fdhangarfloor8_3534(4192, 1184), 3);
    add_background_object(create_fdhangarfloor3_3541(4064, 1280), 3);
    add_background_object(create_fdhangarfloor8_3534(4192, 1248), 3);
    add_background_object(create_fdhangarfloor1_3536(4096, 1280), 3);
    add_background_object(create_fdhangarfloor8_3534(4192, 1120), 3);
    add_background_object(create_fdhangarwall1_3532(3840, 864), 3);
    add_background_object(create_fdhangarfloor6_3540(3840, 960), 3);
    add_background_object(create_fdhangarfloor6_3540(3904, 992), 3);
    add_background_object(create_tblongrailing3_2815(4080, 992), 3);
    add_background_object(create_tblongrailing_2832(3888, 1040), 3);
    add_background_object(create_tblongrailing_2832(3952, 1040), 3);
    add_background_object(create_tblongrailing_2832(4016, 1040), 3);
    add_background_object(create_fdhangarfloor3_3541(3968, 960), 3);
    add_background_object(create_fdhangarfloor9_3542(3968, 992), 3);
    add_background_object(create_fdhangarfloor2_3537(3904, 960), 3);
    add_background_object(create_fdhangarfloor10_3543(3904, 992), 3);
    add_background_object(create_fdhangarfloor8_3534(3808, 896), 3);
    add_background_object(create_tblongrailing_2832(3824, 1040), 3);
    add_background_object(create_fdhangarfloor10_3543(3808, 960), 3);
    add_background_object(create_fdhangarcurve3_3575(4096, 992), 3);
    add_background_object(create_fdhangarfloor8_3534(3808, 864), 3);
    add_background_object(create_fdhangarfloor3_3541(3808, 832), 3);
    add_background_object(create_fdhangarfloor1_3536(3840, 832), 3);
    add_background_object(create_fdhangarfloor8_3534(3648, 864), 3);
    add_background_object(create_fdhangarfloor4_3530(3680, 864), 3);
    add_background_object(create_fdhangarfloor8_3534(3648, 928), 3);
    add_background_object(create_fdhangarfloor4_3530(3680, 928), 3);
    add_background_object(create_fdhangarfloor8_3534(3648, 992), 3);
    add_background_object(create_fdhangarfloor4_3530(3680, 992), 3);
    add_background_object(create_fdhangarfloor8_3534(3648, 1184), 3);
    add_background_object(create_fdhangarfloor4_3530(3680, 1184), 3);
    add_background_object(create_fdhangarfloor10_3543(3648, 1312), 3);
    add_background_object(create_fdhangarfloor8_3534(3648, 736), 3);
    add_background_object(create_fdhangarfloor4_3530(3680, 736), 3);
    add_background_object(create_fdhangarfloor8_3534(3648, 800), 3);
    add_background_object(create_fdhangarfloor4_3530(3680, 800), 3);
    add_background_object(create_fdhangarfloor1_3536(3968, 832), 3);
    add_background_object(create_fdhangarfloor3_3541(3648, 704), 3);
    add_background_object(create_fdhangarfloor2_3537(3680, 704), 3);
    add_background_object(create_fdhangarwall1_3532(3584, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(3712, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(3840, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(3968, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(4096, 1760), 3);
    add_background_object(create_fdhangarfloor10_3543(3648, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(3680, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(3744, 672), 3);
    add_background_object(create_fdhangarfloor9_3542(3808, 672), 3);
    add_background_object(create_fdhangarwall1_3532(3680, 544), 3);
    add_background_object(create_fdhangarfloor8_3534(3648, 608), 3);
    add_background_object(create_fdhangarfloor8_3534(3648, 544), 3);
    add_background_object(create_fdhangarfloor4_3530(3808, 544), 3);
    add_background_object(create_fdhangarfloor4_3530(3808, 608), 3);
    add_background_object(create_fdhangarfloor1_3536(4096, 832), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 992), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 864), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 928), 3);
    add_background_object(create_fdhangarfloor2_3537(4224, 832), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 1184), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 1056), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 1120), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 1376), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 1248), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 1312), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 1440), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 1632), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 1504), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 1568), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 1760), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 1696), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 1824), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 2016), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 1952), 3);
    add_background_object(create_fdhangarwall1_3532(3968, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(4096, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(3968, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(4096, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(3968, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(4096, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(3968, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(4096, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 2080), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 2336), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 2208), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 2272), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 928), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 864), 3);
    add_background_object(create_fdhangarfloor3_3541(4448, 832), 3);
    add_background_object(create_fdhangarwall1_3532(4480, 864), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 1568), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 1504), 3);
    add_background_object(create_fdhangarwall1_3532(4480, 1504), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 1696), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 1632), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 1824), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(4480, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(4480, 1760), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 1952), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(4480, 1888), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 2080), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 2016), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 2208), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(4480, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(4480, 2144), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 2336), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(4480, 2272), 3);
    add_background_object(create_fdhangarfloor7_3539(4448, 992), 3);
    add_background_object(create_fdhangarfloor6_3540(4480, 992), 3);
    add_background_object(create_fdhangarfloor6_3540(4544, 992), 3);
    add_background_object(create_fdhangarfloor3_3541(4448, 1344), 3);
    add_background_object(create_fdhangarwall1_3532(4608, 1248), 3);
    add_background_object(create_fdhangarwall1_3532(4608, 1504), 3);
    add_background_object(create_fdhangarwall1_3532(4608, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(4608, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(4608, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(4608, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(4608, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(4608, 2272), 3);
    add_background_object(create_fdhangarfloor1_3536(4608, 1216), 3);
    add_background_object(create_fdhangarwall1_3532(4736, 1248), 3);
    add_background_object(create_fdhangarwall1_3532(4736, 1504), 3);
    add_background_object(create_fdhangarfloor1_3536(4736, 1216), 3);
    add_background_object(create_fdhangarfloor1_3536(4608, 704), 3);
    add_background_object(create_fdhangarwall1_3532(4608, 864), 3);
    add_background_object(create_fdhangarfloor6_3540(4608, 992), 3);
    add_background_object(create_fdhangarfloor6_3540(4672, 992), 3);
    add_background_object(create_fdhangarwall1_3532(256, 1248), 3);
    add_background_object(create_fdhangarwall1_3532(256, 1376), 3);
    add_background_object(create_fdhangarwall1_3532(256, 1504), 3);
    add_background_object(create_fdhangarwall1_3532(128, 1248), 3);
    add_background_object(create_fdhangarwall1_3532(128, 1376), 3);
    add_background_object(create_fdhangarwall1_3532(128, 1504), 3);
    add_background_object(create_fdhangarwall1_3532(0, 1248), 3);
    add_background_object(create_fdhangarwall1_3532(0, 1376), 3);
    add_background_object(create_fdhangarwall1_3532(0, 1504), 3);
    add_background_object(create_fdhangarwall4_3535(384, 1120), 3);
    add_background_object(create_fdhangarwall4_3535(512, 1248), 3);
    add_background_object(create_fdhangarwall2_3533(640, 1376), 3);
    add_background_object(create_fdhangarfloor1_3536(640, 1344), 3);
    add_background_object(create_fdhangarfloor3_3541(736, 1088), 3);
    add_background_object(create_fdhangarfloor8_3534(736, 1184), 3);
    add_background_object(create_fdhangarfloor8_3534(736, 1120), 3);
    add_background_object(create_fdhangarfloor7_3539(736, 1248), 3);
    add_background_object(create_fdhangarfloor2_3537(768, 1344), 3);
    add_background_object(create_fdhangarfloor12_3547(384, 1088), 3);
    add_background_object(create_fdhangarfloor12_3547(448, 1152), 3);
    add_background_object(create_fdhangarfloor12_3547(512, 1216), 3);
    add_background_object(create_fdhangarfloor12_3547(576, 1280), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 1440), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 1376), 3);
    add_background_object(create_fdhangarwall1_3532(4480, 1376), 3);
    add_background_object(create_fdhangarwall1_3532(4608, 1376), 3);
    add_background_object(create_fdhangarwall1_3532(4736, 1376), 3);
    add_background_object(create_fdhangarwall1_3532(3200, 1504), 3);
    add_background_object(create_fdhangarfloor5_3538(2816, 880), 3);
    add_background_object(create_fdhangarfloor6_3540(2752, 880), 3);
    add_background_object(create_fdhangarfloor6_3540(2560, 880), 3);
    add_background_object(create_fdhangarfloor8_3534(2528, 816), 3);
    add_background_object(create_fdhangarfloor3_3541(2528, 816), 3);
    add_background_object(create_fdhangarfloor2_3537(2752, 816), 3);
    add_background_object(create_fdhangarfloor11_3544(2560, 816), 3);
    add_background_object(create_fdhangarfloor11_3544(2752, 848), 3);
    add_background_object(create_fdhangarfloor10_3543(2752, 848), 3);
    add_background_object(create_fdhangarfloor2_3537(2816, 848), 3);
    add_background_object(create_fdhangarfloor3_3541(3040, 912), 3);
    add_background_object(create_fdhangarfloor1_3536(3072, 912), 3);
    add_background_object(create_fdhangarfloor7_3539(3040, 944), 3);
    add_background_object(create_fdhangarfloor6_3540(3136, 944), 3);
    add_background_object(create_fdhangarfloor6_3540(3072, 944), 3);
    add_background_object(create_fdhangarfloor1_3536(3200, 912), 3);
    add_background_object(create_fdhangarfloor6_3540(3264, 944), 3);
    add_background_object(create_fdhangarfloor6_3540(3200, 944), 3);
    add_background_object(create_fdhangarfloor1_3536(3328, 912), 3);
    add_background_object(create_fdhangarfloor6_3540(3392, 944), 3);
    add_background_object(create_fdhangarfloor6_3540(3328, 944), 3);
    add_background_object(create_fdhangarfloor1_3536(3456, 912), 3);
    add_background_object(create_fdhangarfloor6_3540(3456, 944), 3);
    add_background_object(create_fdhangarfloor6_3540(3520, 944), 3);
    add_background_object(create_fdhangarfloor2_3537(3584, 912), 3);
    add_background_object(create_fdhangarfloor9_3542(3584, 944), 3);
    add_background_object(create_fdhangarfloor3_3541(4576, 1216), 3);
    add_background_object(create_fdhangarfloor8_3534(4576, 1248), 3);
    add_background_object(create_fdhangarfloor8_3534(4576, 1312), 3);
    add_background_object(create_fdhangarfloor1_3536(4480, 1344), 3);
    add_background_object(create_fdhangarfloor4_3530(768, 1376), 3);
    add_background_object(create_fdhangarfloor1_3536(1024, 1408), 3);
    add_background_object(create_fdladder_3588(3592, 512), 3);
    add_background_object(create_fdhangarfloor3_3541(3648, 512), 3);
    add_background_object(create_fdhangarfloor1_3536(3680, 512), 3);
    add_background_object(create_fdhangarfloor2_3537(3808, 512), 3);
    add_background_object(create_fdladder_3588(3592, 544), 3);
    add_background_object(create_fdladder_3588(3592, 576), 3);
    add_background_object(create_fdladder_3588(3592, 608), 3);
    add_background_object(create_fdladder_3588(3592, 640), 3);
    add_background_object(create_fdladder_3588(3592, 672), 3);
    add_background_object(create_fdladder_3588(3592, 704), 3);
    add_background_object(create_fdladder_3588(3592, 736), 3);
    add_background_object(create_fdladder_3588(3592, 768), 3);
    add_background_object(create_fdhangarwall1_3532(3712, 256), 3);
    add_background_object(create_fdhangarfloor6_3540(3712, 384), 3);
    add_background_object(create_fdhangarfloor6_3540(3776, 384), 3);
    add_background_object(create_fdhangarwall1_3532(3584, 256), 3);
    add_background_object(create_fdhangarfloor6_3540(3584, 384), 3);
    add_background_object(create_fdhangarfloor6_3540(3648, 384), 3);
    add_background_object(create_fdhangarwall1_3532(3840, 256), 3);
    add_background_object(create_fdhangarfloor6_3540(3840, 384), 3);
    add_background_object(create_fdhangarfloor6_3540(3904, 384), 3);
    add_background_object(create_fdhangarwall1_3532(3456, 256), 3);
    add_background_object(create_fdhangarfloor6_3540(3456, 384), 3);
    add_background_object(create_fdhangarfloor6_3540(3520, 384), 3);
    add_background_object(create_fdhangarfloor8_3534(3424, 320), 3);
    add_background_object(create_fdhangarfloor8_3534(3424, 256), 3);
    add_background_object(create_fdhangarwall1_3532(3712, 128), 3);
    add_background_object(create_fdhangarwall1_3532(3584, 128), 3);
    add_background_object(create_fdhangarwall1_3532(3840, 128), 3);
    add_background_object(create_fdhangarwall1_3532(3456, 128), 3);
    add_background_object(create_fdhangarfloor8_3534(3424, 192), 3);
    add_background_object(create_fdhangarfloor8_3534(3424, 128), 3);
    add_background_object(create_fdhangarwall1_3532(3712, 0), 3);
    add_background_object(create_fdhangarwall1_3532(3584, 0), 3);
    add_background_object(create_fdhangarwall1_3532(3840, 0), 3);
    add_background_object(create_fdhangarwall1_3532(3456, 0), 3);
    add_background_object(create_fdhangarfloor8_3534(3424, 64), 3);
    add_background_object(create_fdhangarfloor8_3534(3424, 0), 3);
    add_background_object(create_fdhangarfloor7_3539(3424, 384), 3);
    add_background_object(create_fdhangarwall1_3532(3968, 256), 3);
    add_background_object(create_fdhangarfloor6_3540(3968, 384), 3);
    add_background_object(create_fdhangarfloor6_3540(4032, 384), 3);
    add_background_object(create_fdhangarwall1_3532(4096, 256), 3);
    add_background_object(create_fdhangarfloor6_3540(4096, 384), 3);
    add_background_object(create_fdhangarfloor6_3540(4160, 384), 3);
    add_background_object(create_fdhangarwall1_3532(3968, 128), 3);
    add_background_object(create_fdhangarwall1_3532(4096, 128), 3);
    add_background_object(create_fdhangarwall1_3532(3968, 0), 3);
    add_background_object(create_fdhangarwall1_3532(4096, 0), 3);
    add_background_object(create_fdhangarfloor5_3538(4224, 384), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 256), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 320), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 128), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 192), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 0), 3);
    add_background_object(create_fdhangarfloor4_3530(4224, 64), 3);
    add_background_object(create_fdhangarwall1_3532(1920, 416), 3);
    add_background_object(create_fdhangarwall1_3532(1792, 416), 3);
    add_background_object(create_fdhangarwall1_3532(1664, 416), 3);
    add_background_object(create_fdhangarwall1_3532(1536, 416), 3);
    add_background_object(create_fdhangarwall1_3532(1408, 416), 3);
    add_background_object(create_fdhangarwall1_3532(1280, 416), 3);
    add_background_object(create_fdhangarwall1_3532(1152, 416), 3);
    add_background_object(create_fdhangarwall1_3532(1024, 416), 3);
    add_background_object(create_fdhangarfloor8_3534(992, 416), 3);
    add_background_object(create_fdhangarfloor8_3534(992, 480), 3);
    add_background_object(create_fdhangarwall1_3532(1920, 288), 3);
    add_background_object(create_fdhangarwall1_3532(1792, 288), 3);
    add_background_object(create_fdhangarwall1_3532(1664, 288), 3);
    add_background_object(create_fdhangarwall1_3532(1536, 288), 3);
    add_background_object(create_fdhangarwall1_3532(1408, 288), 3);
    add_background_object(create_fdhangarwall1_3532(1280, 288), 3);
    add_background_object(create_fdhangarwall1_3532(1152, 288), 3);
    add_background_object(create_fdhangarwall1_3532(1024, 288), 3);
    add_background_object(create_fdhangarfloor8_3534(992, 288), 3);
    add_background_object(create_fdhangarfloor8_3534(992, 352), 3);
    add_background_object(create_fdhangarwall1_3532(1920, 160), 3);
    add_background_object(create_fdhangarwall1_3532(1792, 160), 3);
    add_background_object(create_fdhangarwall1_3532(1664, 160), 3);
    add_background_object(create_fdhangarwall1_3532(1536, 160), 3);
    add_background_object(create_fdhangarwall1_3532(1408, 160), 3);
    add_background_object(create_fdhangarwall1_3532(1280, 160), 3);
    add_background_object(create_fdhangarwall1_3532(1152, 160), 3);
    add_background_object(create_fdhangarwall1_3532(1024, 160), 3);
    add_background_object(create_fdhangarfloor8_3534(992, 160), 3);
    add_background_object(create_fdhangarfloor8_3534(992, 224), 3);
    add_background_object(create_fdhangarfloor3_3541(992, 128), 3);
    add_background_object(create_fdhangarfloor1_3536(1024, 128), 3);
    add_background_object(create_fdhangarfloor1_3536(1152, 128), 3);
    add_background_object(create_fdhangarwall1_3532(2048, 480), 3);
    add_background_object(create_fdhangarwall1_3532(2176, 480), 3);
    add_background_object(create_fdhangarwall1_3532(2304, 480), 3);
    add_background_object(create_fdhangarwall1_3532(2048, 352), 3);
    add_background_object(create_fdhangarwall1_3532(2176, 352), 3);
    add_background_object(create_fdhangarwall1_3532(2304, 352), 3);
    add_background_object(create_fdhangarwall1_3532(2432, 352), 3);
    add_background_object(create_fdhangarwall1_3532(2560, 352), 3);
    add_background_object(create_fdhangarwall2_3533(2432, 480), 3);
    add_background_object(create_fdhangarwall2_3533(2176, 608), 3);
    add_background_object(create_fdhangarfloor4_3530(2432, 544), 3);
    add_background_object(create_fdhangarfloor4_3530(2304, 608), 3);
    add_background_object(create_fdhangarfloor4_3530(2560, 480), 3);
    add_background_object(create_fdhangarfloor6_3540(2176, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(2240, 672), 3);
    add_background_object(create_fdhangarfloor5_3538(2304, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(2304, 608), 3);
    add_background_object(create_fdhangarfloor6_3540(2368, 608), 3);
    add_background_object(create_fdhangarfloor5_3538(2432, 608), 3);
    add_background_object(create_fdhangarfloor6_3540(2432, 544), 3);
    add_background_object(create_fdhangarfloor6_3540(2496, 544), 3);
    add_background_object(create_fdhangarfloor5_3538(2560, 544), 3);
    add_background_object(create_fdhangarfloor3_3541(2176, 672), 3);
    add_background_object(create_fdhangarfloor3_3541(2304, 608), 3);
    add_background_object(create_fdhangarfloor3_3541(2432, 544), 3);
    add_background_object(create_fdhangarfloor6_3540(2560, 480), 3);
    add_background_object(create_fdhangarfloor6_3540(2752, 480), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 416), 3);
    add_background_object(create_fdhangarfloor5_3538(2816, 480), 3);
    add_background_object(create_fdhangarfloor3_3541(2560, 480), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 352), 3);
    add_background_object(create_fdhangarwall1_3532(2048, 224), 3);
    add_background_object(create_fdhangarwall1_3532(2176, 224), 3);
    add_background_object(create_fdhangarwall1_3532(2304, 224), 3);
    add_background_object(create_fdhangarwall1_3532(2432, 224), 3);
    add_background_object(create_fdhangarwall1_3532(2560, 224), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 288), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 224), 3);
    add_background_object(create_fdhangarwall1_3532(2048, 96), 3);
    add_background_object(create_fdhangarwall1_3532(2176, 96), 3);
    add_background_object(create_fdhangarwall1_3532(2304, 96), 3);
    add_background_object(create_fdhangarwall1_3532(2432, 96), 3);
    add_background_object(create_fdhangarwall1_3532(2560, 96), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 160), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 96), 3);
    add_background_object(create_fdhangarwall1_3532(2048, -32), 3);
    add_background_object(create_fdhangarwall1_3532(2176, -32), 3);
    add_background_object(create_fdhangarwall1_3532(2304, -32), 3);
    add_background_object(create_fdhangarwall1_3532(2432, -32), 3);
    add_background_object(create_fdhangarwall1_3532(2560, -32), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, 32), 3);
    add_background_object(create_fdhangarfloor4_3530(2816, -32), 3);
    add_background_object(create_fdhangarfloor6_3540(1152, 96), 3);
    add_background_object(create_fdhangarwall1_3532(1920, 32), 3);
    add_background_object(create_fdhangarwall1_3532(1792, 32), 3);
    add_background_object(create_fdhangarwall1_3532(1664, 32), 3);
    add_background_object(create_fdhangarwall1_3532(1536, 32), 3);
    add_background_object(create_fdhangarwall1_3532(1408, 32), 3);
    add_background_object(create_fdhangarwall1_3532(1280, 32), 3);
    add_background_object(create_fdhangarwall1_3532(1920, -96), 3);
    add_background_object(create_fdhangarwall1_3532(1792, -96), 3);
    add_background_object(create_fdhangarwall1_3532(1664, -96), 3);
    add_background_object(create_fdhangarwall1_3532(1536, -96), 3);
    add_background_object(create_fdhangarwall1_3532(1408, -96), 3);
    add_background_object(create_fdhangarwall1_3532(1280, -96), 3);
    add_background_object(create_fdhangarfloor3_3541(3464, 640), 3);
    add_background_object(create_fdhangarfloor11_3544(3496, 640), 3);
    add_background_object(create_fdhangarfloor2_3537(3560, 640), 3);
    add_background_object(create_fdhangarfloor9_3542(3560, 672), 3);
    add_background_object(create_fdhangarfloor6_3540(3496, 672), 3);
    add_background_object(create_fdhangarfloor7_3539(3464, 672), 3);
    add_background_object(create_fdhangarfloor3_3541(3616, 912), 3);
    add_background_object(create_fdhangarfloor10_3543(3616, 944), 3);
    add_background_object(create_fdhangarwall1_3532(4608, 736), 3);
    add_background_object(create_fddownhillplatformrail_3549(4000, 512), 3);
    add_background_object(create_fddownhillplatformrail_3549(4064, 544), 3);
    add_background_object(create_fddownhillplatformrail_3549(4128, 576), 3);
    add_background_object(create_fddownhillplatformrail_3549(4192, 608), 3);
    add_background_object(create_fddownhillplatformrail_3549(4256, 640), 3);
    add_background_object(create_fddownhillplatformrail_3549(4320, 672), 3);
    add_background_object(create_fddownhillplatformrail_3549(4384, 704), 3);
    add_background_object(create_fddownhillplatformrail_3549(4448, 736), 3);
    add_background_object(create_fdhangarfloor8_3534(4576, 800), 3);
    add_background_object(create_fdhangarfloor3_3541(4576, 704), 3);
    add_background_object(create_fdhangarfloor8_3534(4576, 736), 3);
    add_background_object(create_fdhangarfloor1_3536(4480, 832), 3);
    add_background_object(create_fddownhillplatformrail_3549(4512, 768), 3);
    add_background_object(create_fdhangarfloor3_3541(3904, 512), 3);
    add_background_object(create_fdhangarfloor2_3537(3968, 512), 3);
    add_background_object(create_fdhangarfloor5_3538(3968, 544), 3);
    add_background_object(create_fdhangarfloor6_3540(3904, 544), 3);
    add_background_object(create_fdhangarfloor10_3543(3904, 544), 3);
    add_background_object(create_fdhangarfloor3_3541(3840, 544), 3);
    add_background_object(create_fdhangarfloor2_3537(3872, 544), 3);
    add_background_object(create_fdhangarfloor5_3538(3872, 576), 3);
    add_background_object(create_fdhangarfloor10_3543(3840, 576), 3);
    add_background_object(create_fdhangarfloor11_3544(3840, 512), 3);
    add_background_object(create_fdhangarwall1_3532(4736, 864), 3);
    add_background_object(create_fdhangarfloor6_3540(4736, 992), 3);
    add_background_object(create_fdhangarfloor6_3540(4800, 992), 3);
    add_background_object(create_fdhangarfloor4_3530(4736, 800), 3);
    add_background_object(create_fdhangarfloor2_3537(4736, 704), 3);
    add_background_object(create_fdhangarfloor4_3530(4736, 736), 3);
    add_background_object(create_fdhangarfloor1_3536(4736, 832), 3);
    add_background_object(create_fdspiralsparktower_3545(4768, 800), 3);
    add_background_object(create_fdhangarwall1_3532(4864, 864), 3);
    add_background_object(create_fdhangarfloor6_3540(4864, 992), 3);
    add_background_object(create_fdhangarfloor6_3540(4928, 992), 3);
    add_background_object(create_fdhangarfloor1_3536(4864, 832), 3);
    add_background_object(create_fdhangarwall1_3532(4864, 1248), 3);
    add_background_object(create_fdhangarfloor1_3536(4864, 1216), 3);
    add_background_object(create_fdhangarwall1_3532(4864, 1376), 3);
    add_background_object(create_fdhangarfloor3_3541(3104, 640), 3);
    add_background_object(create_fdhangarfloor11_3544(3136, 640), 3);
    add_background_object(create_fdhangarfloor2_3537(3200, 640), 3);
    add_background_object(create_fdhangarfloor6_3540(3136, 672), 3);
    add_background_object(create_fdhangarfloor7_3539(3104, 672), 3);
    add_background_object(create_fdhangarfloor5_3538(3200, 672), 3);
    add_background_object(create_fdhangarwall1_3532(4992, 1376), 3);
    add_background_object(create_fdhangarwall1_3532(4992, 864), 3);
    add_background_object(create_fdhangarfloor6_3540(4992, 992), 3);
    add_background_object(create_fdhangarfloor6_3540(5056, 992), 3);
    add_background_object(create_fdhangarfloor1_3536(4992, 832), 3);
    add_background_object(create_fdhangarwall1_3532(5120, 864), 3);
    add_background_object(create_fdhangarfloor6_3540(5120, 992), 3);
    add_background_object(create_fdhangarfloor6_3540(5184, 1120), 3);
    add_background_object(create_fdhangarfloor1_3536(5120, 832), 3);
    add_background_object(create_fdspiralsparktower_3545(5024, 1216), 3);
    add_background_object(create_fdspiralsparktower_3545(5024, 1248), 3);
    add_background_object(create_fdspiralsparktower_3545(5024, 1280), 3);
    add_background_object(create_fdhangarfloor4_3530(4992, 1312), 3);
    add_background_object(create_fdhangarfloor2_3537(4992, 1216), 3);
    add_background_object(create_fdhangarfloor4_3530(4992, 1248), 3);
    add_background_object(create_fdhangarfloor1_3536(4992, 1344), 3);
    add_background_object(create_fdspiralsparktower_3545(5024, 1312), 3);
    add_background_object(create_fdhangarfloor1_3536(5120, 1344), 3);
    add_background_object(create_fdhangarwall1_3532(5120, 1376), 3);
    add_background_object(create_fdhangarwall1_3532(4864, 1504), 3);
    add_background_object(create_fdhangarwall1_3532(4992, 1504), 3);
    add_background_object(create_fdhangarwall1_3532(5120, 1504), 3);
    add_background_object(create_fdhangarwall1_3532(5248, 1376), 3);
    add_background_object(create_fdhangarfloor1_3536(5248, 1344), 3);
    add_background_object(create_fdhangarfloor1_3536(5376, 1344), 3);
    add_background_object(create_fdhangarwall1_3532(5248, 1504), 3);
    add_background_object(create_fdhangarwall1_3532(5376, 1440), 3);
    add_background_object(create_fdhangarfloor6_3540(5248, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(5312, 864), 3);
    add_background_object(create_fdspiralsparktower_3545(5488, 1024), 3);
    add_background_object(create_fdspiralsparktower_3545(5488, 1248), 3);
    add_background_object(create_fdspiralsparktower_3545(5488, 1280), 3);
    add_background_object(create_fdspiralsparktower_3545(5488, 1312), 3);
    add_background_object(create_fdhangarwall1_3532(5184, 992), 3);
    add_background_object(create_fdhangarfloor8_3534(5152, 1056), 3);
    add_background_object(create_fdhangarfloor7_3539(5152, 1120), 3);
    add_background_object(create_fdhangarfloor8_3534(5152, 992), 3);
    add_background_object(create_fdhangarfloor2_3537(5152, 992), 3);
    add_background_object(create_fdhangarfloor6_3540(5376, 864), 3);
    add_background_object(create_fdhangarfloor6_3540(5440, 864), 3);
    add_background_object(create_fdhangarfloor5_3538(5312, 1120), 3);
    add_background_object(create_fdhangarfloor4_3530(5312, 1056), 3);
    add_background_object(create_fdhangarfloor4_3530(5312, 864), 3);
    add_background_object(create_fdhangarfloor3_3541(5312, 864), 3);
    add_background_object(create_fdspiralsparktower_3545(5488, 1056), 3);
    add_background_object(create_fdspiralsparktower_3545(5488, 1088), 3);
    add_background_object(create_fdspiralsparktower_3545(5488, 1120), 3);
    add_background_object(create_fdhangarfloor2_3537(5504, 1344), 3);
    add_background_object(create_fdhangarfloor1_3536(5248, 832), 3);
    add_background_object(create_fdhangarfloor1_3536(5376, 832), 3);
    add_background_object(create_fdhangarfloor2_3537(5504, 832), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 1440), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 1376), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 1568), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 1504), 3);
    add_background_object(create_fdhangarwall1_3532(4736, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(4736, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(4736, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(4736, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(4736, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(4736, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(5120, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(5120, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(5248, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(5376, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(5248, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(5376, 1760), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 1696), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 1632), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 1824), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(5120, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(5120, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(5248, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(5376, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(5248, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(5376, 2016), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 1952), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 2080), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(5120, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(5120, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(5248, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(5376, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(5248, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(5376, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 2208), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 2336), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 2272), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 1568), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 1504), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 1696), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 1632), 3);
    add_background_object(create_fdhangarfloor8_3534(5856, 1824), 3);
    add_background_object(create_fdhangarfloor8_3534(5856, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(5760, 1632), 3);
    add_background_object(create_fdhangarfloor8_3534(5856, 1952), 3);
    add_background_object(create_fdhangarfloor8_3534(5856, 1888), 3);
    add_background_object(create_fdhangarfloor8_3534(5856, 2080), 3);
    add_background_object(create_fdhangarfloor8_3534(5856, 2016), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 2208), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(5760, 2144), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 2336), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(5760, 2272), 3);
    add_background_object(create_fdhangarfloor3_3541(5728, 1344), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 1440), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 1376), 3);
    add_background_object(create_fdhangarfloor1_3536(5760, 1344), 3);
    add_background_object(create_fdhangarwall1_3532(5888, 1504), 3);
    add_background_object(create_fdhangarwall1_3532(5888, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(5888, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(5888, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(5888, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(5888, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(5888, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(5888, 1376), 3);
    add_background_object(create_fdhangarwall3_3529(5248, 864), 3);
    add_background_object(create_fdhangarfloor4_3530(5312, 992), 3);
    add_background_object(create_fdhangarfloor4_3530(5312, 928), 3);
    add_background_object(create_fdspiralsparktower_3545(5488, 1152), 3);
    add_background_object(create_fdspiralsparktower_3545(5488, 1184), 3);
    add_background_object(create_fdspiralsparktower_3545(5488, 1216), 3);
    add_background_object(create_fdhangarfloor9_3542(5504, 864), 3);
    add_background_object(create_fdhangarwall2_3533(5376, 1376), 3);
    add_background_object(create_fdhangarwall2_3533(5376, 1568), 3);
    add_background_object(create_fdhangarwall1_3532(5760, 1440), 3);
    add_background_object(create_fdhangarwall2_3533(5760, 1376), 3);
    add_background_object(create_fdhangarwall2_3533(5760, 1568), 3);
    add_background_object(create_fdhangarfloor6_3540(4736, 448), 3);
    add_background_object(create_fdhangarfloor6_3540(4800, 448), 3);
    add_background_object(create_fdhangarfloor6_3540(4608, 448), 3);
    add_background_object(create_fdhangarfloor6_3540(4672, 448), 3);
    add_background_object(create_fdhangarwall1_3532(4864, 384), 3);
    add_background_object(create_fdhangarfloor6_3540(4864, 512), 3);
    add_background_object(create_fdhangarfloor6_3540(4928, 512), 3);
    add_background_object(create_fdhangarfloor6_3540(4480, 448), 3);
    add_background_object(create_fdhangarfloor6_3540(4544, 448), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 384), 3);
    add_background_object(create_fdhangarwall1_3532(4736, 256), 3);
    add_background_object(create_fdhangarwall1_3532(4608, 256), 3);
    add_background_object(create_fdhangarwall1_3532(4864, 256), 3);
    add_background_object(create_fdhangarwall1_3532(4480, 256), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 320), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 256), 3);
    add_background_object(create_fdhangarwall1_3532(4736, 128), 3);
    add_background_object(create_fdhangarwall1_3532(4608, 128), 3);
    add_background_object(create_fdhangarwall1_3532(4864, 128), 3);
    add_background_object(create_fdhangarwall1_3532(4480, 128), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 192), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 128), 3);
    add_background_object(create_fdhangarwall1_3532(4992, 384), 3);
    add_background_object(create_fdhangarfloor6_3540(4992, 512), 3);
    add_background_object(create_fdhangarfloor6_3540(5056, 512), 3);
    add_background_object(create_fdhangarwall1_3532(5120, 384), 3);
    add_background_object(create_fdhangarfloor6_3540(5120, 512), 3);
    add_background_object(create_fdhangarfloor6_3540(5184, 512), 3);
    add_background_object(create_fdhangarwall1_3532(4992, 256), 3);
    add_background_object(create_fdhangarwall1_3532(5120, 256), 3);
    add_background_object(create_fdhangarwall1_3532(4992, 128), 3);
    add_background_object(create_fdhangarwall1_3532(5120, 128), 3);
    add_background_object(create_fdhangarfloor7_3539(4448, 448), 3);
    add_background_object(create_fdhangarwall2_3533(4480, 384), 3);
    add_background_object(create_fdhangarwall1_3532(4736, 0), 3);
    add_background_object(create_fdhangarwall1_3532(4608, 0), 3);
    add_background_object(create_fdhangarwall1_3532(4864, 0), 3);
    add_background_object(create_fdhangarwall1_3532(4480, 0), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 64), 3);
    add_background_object(create_fdhangarfloor8_3534(4448, 0), 3);
    add_background_object(create_fdhangarwall1_3532(4992, 0), 3);
    add_background_object(create_fdhangarwall1_3532(5120, 0), 3);
    add_background_object(create_fdhangarwall1_3532(5248, 384), 3);
    add_background_object(create_fdhangarfloor6_3540(5248, 512), 3);
    add_background_object(create_fdhangarfloor6_3540(5312, 512), 3);
    add_background_object(create_fdhangarwall1_3532(5376, 384), 3);
    add_background_object(create_fdhangarfloor6_3540(5376, 512), 3);
    add_background_object(create_fdhangarfloor6_3540(5440, 512), 3);
    add_background_object(create_fdhangarwall1_3532(5248, 256), 3);
    add_background_object(create_fdhangarwall1_3532(5376, 256), 3);
    add_background_object(create_fdhangarwall1_3532(5248, 128), 3);
    add_background_object(create_fdhangarwall1_3532(5376, 128), 3);
    add_background_object(create_fdhangarwall1_3532(5248, 0), 3);
    add_background_object(create_fdhangarwall1_3532(5376, 0), 3);
    add_background_object(create_fdhangarfloor9_3542(5504, 512), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 448), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 384), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 320), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 256), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 192), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 128), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 64), 3);
    add_background_object(create_fdhangarfloor4_3530(5504, 0), 3);
    add_background_object(create_fdhangarfloor10_3543(5728, 864), 3);
    add_background_object(create_fdhangarfloor3_3541(5728, 832), 3);
    add_background_object(create_fdhangarfloor1_3536(5760, 832), 3);
    add_background_object(create_fdhangarfloor1_3536(5888, 832), 3);
    add_background_object(create_fdhangarfloor6_3540(5760, 864), 3);
    add_background_object(create_fdhangarfloor6_3540(5824, 864), 3);
    add_background_object(create_fdhangarfloor6_3540(5888, 864), 3);
    add_background_object(create_fdhangarfloor6_3540(5952, 864), 3);
    add_background_object(create_fdhangarwall1_3532(5760, 384), 3);
    add_background_object(create_fdhangarwall1_3532(5888, 384), 3);
    add_background_object(create_fdhangarwall1_3532(5760, 256), 3);
    add_background_object(create_fdhangarwall1_3532(5888, 256), 3);
    add_background_object(create_fdhangarwall1_3532(5760, 128), 3);
    add_background_object(create_fdhangarwall1_3532(5888, 128), 3);
    add_background_object(create_fdhangarwall1_3532(5760, 0), 3);
    add_background_object(create_fdhangarwall1_3532(5888, 0), 3);
    add_background_object(create_fdhangarfloor10_3543(5728, 512), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 320), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 256), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 448), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 384), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 192), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 128), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 64), 3);
    add_background_object(create_fdhangarfloor8_3534(5728, 0), 3);
    add_background_object(create_fdhangarfloor6_3540(5760, 512), 3);
    add_background_object(create_fdhangarfloor6_3540(5824, 512), 3);
    add_background_object(create_fdhangarfloor6_3540(5888, 512), 3);
    add_background_object(create_fdhangarfloor6_3540(5952, 512), 3);
    add_background_object(create_fdspiralsparktower_3545(4864, 768), 3);
    add_background_object(create_fdspiralsparktower_3545(4864, 800), 3);
    add_background_object(create_fdspiralsparktower_3545(4960, 800), 3);
    add_background_object(create_fdhangarfloor9_3542(6016, 512), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 448), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 384), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 320), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 256), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 192), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 128), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 64), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 0), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 320), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 256), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 448), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 384), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 192), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 128), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 64), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 0), 3);
    add_background_object(create_fdhangarwall1_3532(6272, 384), 3);
    add_background_object(create_fdhangarwall1_3532(6272, 256), 3);
    add_background_object(create_fdhangarwall1_3532(6272, 128), 3);
    add_background_object(create_fdhangarwall1_3532(6272, 0), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 576), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 512), 3);
    add_background_object(create_fdhangarwall1_3532(6272, 576), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 960), 3);
    add_background_object(create_fdhangarwall1_3532(6272, 960), 3);
    add_background_object(create_fdhangarfloor9_3542(6016, 864), 3);
    add_background_object(create_fdhangarfloor2_3537(6016, 832), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 1088), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 1024), 3);
    add_background_object(create_fdhangarfloor10_3543(6240, 1152), 3);
    add_background_object(create_fdhangarfloor6_3540(6304, 1088), 3);
    add_background_object(create_fdhangarfloor9_3542(6400, 1152), 3);
    add_background_object(create_fdhangarfloor2_3537(6016, 1344), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 1440), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 1568), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 1504), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 1696), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 1632), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 1824), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 1760), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 1952), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 2080), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 2016), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 2208), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 2336), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(6016, 1376), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 1568), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 1504), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 1696), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 1632), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 1824), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(6272, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(6272, 1760), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 1952), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(6272, 1888), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 2080), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 2016), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 2208), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(6272, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(6272, 2144), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 2336), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(6272, 2272), 3);
    add_background_object(create_fdhangarfloor3_3541(6240, 1344), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 1440), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 1376), 3);
    add_background_object(create_fdhangarfloor1_3536(6272, 1344), 3);
    add_background_object(create_fdhangarwall1_3532(6272, 1440), 3);
    add_background_object(create_fdhangarwall2_3533(6272, 1376), 3);
    add_background_object(create_fdhangarwall2_3533(6272, 1568), 3);
    add_background_object(create_fdhangarfloor2_3537(6400, 1344), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 1440), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 1568), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 1504), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 1696), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 1632), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 1824), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 1760), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 1952), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 2080), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 2016), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 2208), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 2336), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 1376), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 1088), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 1024), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 960), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 448), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 384), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 320), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 256), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 192), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 128), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 64), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 0), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 960), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 576), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 512), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 320), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 256), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 448), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 384), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 192), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 128), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 64), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 0), 3);
    add_background_object(create_fdhangarwall1_3532(6656, 384), 3);
    add_background_object(create_fdhangarwall1_3532(6656, 256), 3);
    add_background_object(create_fdhangarwall1_3532(6656, 128), 3);
    add_background_object(create_fdhangarwall1_3532(6656, 0), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 576), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 512), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 704), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 640), 3);
    add_background_object(create_fdhangarwall1_3532(6656, 640), 3);
    add_background_object(create_fdhangarwall1_3532(6656, 512), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 832), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 768), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 960), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 896), 3);
    add_background_object(create_fdhangarwall1_3532(6656, 960), 3);
    add_background_object(create_fdhangarwall1_3532(6656, 768), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 1088), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 1024), 3);
    add_background_object(create_fdhangarfloor10_3543(6624, 1152), 3);
    add_background_object(create_fdhangarfloor9_3542(6848, 1152), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 1568), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 1504), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 1696), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 1632), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 1824), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(6656, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(6656, 1760), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 1952), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(6656, 1888), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 2080), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 2016), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 2208), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(6656, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(6656, 2144), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 2336), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(6656, 2272), 3);
    add_background_object(create_fdhangarfloor3_3541(6624, 1344), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 1440), 3);
    add_background_object(create_fdhangarfloor8_3534(6624, 1376), 3);
    add_background_object(create_fdhangarfloor1_3536(6656, 1344), 3);
    add_background_object(create_fdhangarwall1_3532(6656, 1440), 3);
    add_background_object(create_fdhangarwall2_3533(6656, 1376), 3);
    add_background_object(create_fdhangarwall2_3533(6656, 1568), 3);
    add_background_object(create_fdhangarfloor2_3537(6784, 1344), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 1440), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 1568), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 1504), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 1696), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 1632), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 1824), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 1760), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 1952), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 2080), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 2016), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 2208), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 2336), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 1376), 3);
    add_background_object(create_fdhangarfloor4_3530(6848, 1088), 3);
    add_background_object(create_fdhangarfloor4_3530(6848, 1024), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 448), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 384), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 320), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 256), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 192), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 128), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 64), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 0), 3);
    add_background_object(create_fdhangarfloor4_3530(6848, 960), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 896), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 832), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 768), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 704), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 640), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 576), 3);
    add_background_object(create_fdhangarfloor4_3530(6784, 512), 3);
    add_background_object(create_tblongrailing2_2814(6008, 1184), 3);
    add_background_object(create_tblongrailing3_2815(6272, 1184), 3);
    add_background_object(create_tblongrailing_2832(6080, 1232), 3);
    add_background_object(create_tblongrailing_2832(6144, 1232), 3);
    add_background_object(create_tblongrailing_2832(6208, 1232), 3);
    add_background_object(create_tblongrailing_2832(6016, 1232), 3);
    add_background_object(create_tblongrailing2_2814(6392, 1184), 3);
    add_background_object(create_tblongrailing3_2815(6656, 1184), 3);
    add_background_object(create_tblongrailing_2832(6464, 1232), 3);
    add_background_object(create_tblongrailing_2832(6528, 1232), 3);
    add_background_object(create_tblongrailing_2832(6592, 1232), 3);
    add_background_object(create_tblongrailing_2832(6400, 1232), 3);
    add_background_object(create_tblongrailing_2832(6280, 1232), 3);
    add_background_object(create_tblongrailing_2832(6328, 1232), 3);
    add_background_object(create_fdhangarfloor7_3539(6368, 1152), 3);
    add_background_object(create_fdhangarfloor5_3538(6272, 1152), 3);
    add_background_object(create_fdhangarfloor8_3534(6368, 1088), 3);
    add_background_object(create_fdhangarfloor4_3530(6272, 1088), 3);
    add_background_object(create_fdhangarfloor3_3541(6272, 1088), 3);
    add_background_object(create_fdhangarfloor2_3537(6368, 1088), 3);
    add_background_object(create_tblongrailing2_2814(6008, 1120), 3);
    add_background_object(create_tblongrailing2_2814(6008, 1056), 3);
    add_background_object(create_tblongrailing2_2814(6008, 992), 3);
    add_background_object(create_tblongrailing2_2814(6008, 928), 3);
    add_background_object(create_fdhangarwall1_3532(4864, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(4864, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(4864, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(4864, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(4864, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(4864, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(4992, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(4992, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(4992, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(4992, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(4992, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(4992, 2272), 3);
    add_background_object(create_tblongrailing_2832(6664, 1232), 3);
    add_background_object(create_tblongrailing_2832(6776, 1232), 3);
    add_background_object(create_tblongrailing3_2815(6840, 1184), 3);
    add_background_object(create_fdhangarfloor6_3540(6688, 1088), 3);
    add_background_object(create_fdhangarwall2_3533(6656, 896), 3);
    add_background_object(create_fdhangarfloor7_3539(6816, 1152), 3);
    add_background_object(create_fdhangarfloor5_3538(6656, 1152), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 1088), 3);
    add_background_object(create_fdhangarfloor4_3530(6656, 1088), 3);
    add_background_object(create_fdhangarfloor3_3541(6656, 1088), 3);
    add_background_object(create_fdhangarfloor2_3537(6816, 1088), 3);
    add_background_object(create_fdhangarfloor9_3542(6400, 704), 3);
    add_background_object(create_fdhangarfloor10_3543(6240, 704), 3);
    add_background_object(create_fdhangarfloor6_3540(6272, 704), 3);
    add_background_object(create_fdhangarfloor6_3540(6336, 704), 3);
    add_background_object(create_fdhangarfloor2_3537(6400, 928), 3);
    add_background_object(create_fdhangarfloor3_3541(6240, 928), 3);
    add_background_object(create_fdhangarfloor1_3536(6272, 928), 3);
    add_background_object(create_fdhangarfloor8_3534(6240, 640), 3);
    add_background_object(create_fdhangarfloor4_3530(6400, 640), 3);
    add_background_object(create_fdhangarwall2_3533(6272, 512), 3);
    add_background_object(create_fdhangarfloor6_3540(6752, 1088), 3);
    add_background_object(create_tblongrailing_2832(6720, 1232), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 1504), 3);
    add_background_object(create_fdhangarfloor3_3541(6816, 1344), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 1440), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 1376), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 1632), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 1568), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 1824), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 1760), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 1696), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 1952), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 1888), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 2144), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 2080), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 2016), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 2272), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 2208), 3);
    add_background_object(create_fdhangarfloor8_3534(6816, 2336), 3);
    add_background_object(create_fdhangarwall1_3532(6848, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(6848, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(6848, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(6848, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(6848, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(6848, 1504), 3);
    add_background_object(create_fdhangarwall1_3532(6848, 1632), 3);
    add_background_object(create_fdhangarwall4_3535(6848, 1376), 3);
    add_background_object(create_fdhangarfloor12_3547(6848, 1344), 3);
    add_background_object(create_fdhangarfloor12_3547(6912, 1408), 3);
    add_background_object(create_fdhangarwall1_3532(6976, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(6976, 1760), 3);
    add_background_object(create_fdhangarwall4_3535(6976, 1504), 3);
    add_background_object(create_fdhangarfloor12_3547(6976, 1472), 3);
    add_background_object(create_fdhangarfloor12_3547(7040, 1536), 3);
    add_background_object(create_fdhangarwall1_3532(7104, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(7104, 1888), 3);
    add_background_object(create_fdhangarwall4_3535(7104, 1632), 3);
    add_background_object(create_fdhangarfloor12_3547(7104, 1600), 3);
    add_background_object(create_fdhangarfloor12_3547(7168, 1664), 3);
    add_background_object(create_fdhangarwall1_3532(6976, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(7232, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(7360, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(7360, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(7232, 1888), 3);
    add_background_object(create_fdhangarfloor1_3536(7232, 1728), 3);
    add_background_object(create_fdhangarfloor1_3536(7360, 1728), 3);
    add_background_object(create_fdhangarfloor2_3537(6848, 928), 3);
    add_background_object(create_fdhangarfloor11_3544(6784, 928), 3);
    add_background_object(create_fdhangarwall3_3529(6784, 960), 3);
    add_background_object(create_fdhangarfloor6_3540(2688, 480), 3);
    add_background_object(create_fdhangarfloor6_3540(2624, 480), 3);
    add_background_object(create_fdhangarwall1_3532(2688, 352), 3);
    add_background_object(create_fdhangarwall1_3532(2688, 224), 3);
    add_background_object(create_fdhangarwall1_3532(2688, 96), 3);
    add_background_object(create_fdhangarwall1_3532(2688, -32), 3);
    add_background_object(create_fdhangarfloor6_3540(2624, 880), 3);
    add_background_object(create_fdhangarfloor6_3540(2688, 880), 3);
    add_background_object(create_fdhangarfloor1_3536(2624, 816), 3);
    add_background_object(create_fdhangarfloor1_3536(2656, 1024), 3);
    add_background_object(create_fdhangarfloor6_3540(2592, 1056), 3);
    add_background_object(create_fdhangarfloor6_3540(2656, 1056), 3);
    add_background_object(create_fdhangarfloor1_3536(2592, 1216), 3);
    add_background_object(create_fdhangarfloor6_3540(2656, 1248), 3);
    add_background_object(create_fdhangarfloor6_3540(2592, 1248), 3);
    add_background_object(create_fdhangarfloor1_3536(2592, 1408), 3);
    add_background_object(create_fdhangarwall1_3532(2688, 1504), 3);
    add_background_object(create_fdhangarwall1_3532(2688, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(2688, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(2688, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(2688, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(2688, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(2688, 2272), 3);
    add_background_object(create_fdhangarfloor2_3537(5888, 1344), 3);
    add_background_object(create_fdhangarfloor3_3541(5984, 1344), 3);
    add_background_object(create_fdhangarfloor11_3544(5920, 1344), 3);
    add_background_object(create_fdhangarfloor10_3543(5728, 1760), 3);
    add_background_object(create_fdhangarfloor6_3540(5760, 1760), 3);
    add_background_object(create_fdhangarfloor6_3540(5824, 1760), 3);
    add_background_object(create_fdhangarfloor3_3541(5728, 2112), 3);
    add_background_object(create_fdhangarfloor1_3536(5760, 2112), 3);
    add_background_object(create_fdhangarfloor2_3537(5856, 1760), 3);
    add_background_object(create_fdhangarfloor8_3534(2560, 1632), 3);
    add_background_object(create_fdhangarfloor8_3534(2560, 1696), 3);
    add_background_object(create_fdhangarwall1_3532(6976, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(6976, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(6976, 2272), 3);
    add_background_object(create_fdhangarfloor2_3537(7488, 1728), 3);
    add_background_object(create_fdhangarfloor4_3530(7488, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(7488, 1952), 3);
    add_background_object(create_fdhangarfloor4_3530(7488, 1760), 3);
    add_background_object(create_fdhangarfloor4_3530(7488, 1824), 3);
    add_background_object(create_fdhangarwall1_3532(7104, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(7104, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(7232, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(7360, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(7360, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(7232, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(7488, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(7488, 2208), 3);
    add_background_object(create_fdhangarfloor4_3530(7488, 2016), 3);
    add_background_object(create_fdhangarfloor4_3530(7488, 2080), 3);
    add_background_object(create_fdhangarwall1_3532(7104, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(7232, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(7360, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(7488, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(7488, 2336), 3);
    add_background_object(create_fdhangarwall1_3532(8128, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(8256, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(8256, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(8128, 1888), 3);
    add_background_object(create_fdhangarfloor1_3536(8128, 1728), 3);
    add_background_object(create_fdhangarwall1_3532(8128, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(8256, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(8256, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(8128, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(8128, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(8256, 2272), 3);
    add_background_object(create_fdhangarfloor8_3534(8096, 1952), 3);
    add_background_object(create_fdhangarfloor8_3534(8096, 1888), 3);
    add_background_object(create_fdhangarfloor8_3534(8096, 2080), 3);
    add_background_object(create_fdhangarfloor8_3534(8096, 2016), 3);
    add_background_object(create_fdhangarfloor8_3534(8096, 2208), 3);
    add_background_object(create_fdhangarfloor8_3534(8096, 2144), 3);
    add_background_object(create_fdhangarfloor8_3534(8096, 2336), 3);
    add_background_object(create_fdhangarfloor8_3534(8096, 2272), 3);
    add_background_object(create_fdhangarfloor3_3541(8096, 1728), 3);
    add_background_object(create_fdhangarfloor8_3534(8096, 1824), 3);
    add_background_object(create_fdhangarfloor8_3534(8096, 1760), 3);
    add_background_object(create_fdhangarfloor8_3534(8096, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(7744, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(7744, 1888), 3);
    add_background_object(create_fdhangarfloor1_3536(7744, 1728), 3);
    add_background_object(create_fdhangarwall1_3532(7744, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(7744, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(7744, 2272), 3);
    add_background_object(create_fdhangarfloor8_3534(7712, 1952), 3);
    add_background_object(create_fdhangarfloor8_3534(7712, 1888), 3);
    add_background_object(create_fdhangarfloor8_3534(7712, 2080), 3);
    add_background_object(create_fdhangarfloor8_3534(7712, 2016), 3);
    add_background_object(create_fdhangarfloor8_3534(7712, 2208), 3);
    add_background_object(create_fdhangarfloor8_3534(7712, 2144), 3);
    add_background_object(create_fdhangarfloor8_3534(7712, 2336), 3);
    add_background_object(create_fdhangarfloor8_3534(7712, 2272), 3);
    add_background_object(create_fdhangarfloor3_3541(7712, 1728), 3);
    add_background_object(create_fdhangarfloor8_3534(7712, 1824), 3);
    add_background_object(create_fdhangarfloor8_3534(7712, 1760), 3);
    add_background_object(create_fdhangarfloor8_3534(7712, 1760), 3);
    add_background_object(create_fdhangarfloor2_3537(7872, 1728), 3);
    add_background_object(create_fdhangarfloor4_3530(7872, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(7872, 1952), 3);
    add_background_object(create_fdhangarfloor4_3530(7872, 1760), 3);
    add_background_object(create_fdhangarfloor4_3530(7872, 1824), 3);
    add_background_object(create_fdhangarfloor4_3530(7872, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(7872, 2208), 3);
    add_background_object(create_fdhangarfloor4_3530(7872, 2016), 3);
    add_background_object(create_fdhangarfloor4_3530(7872, 2080), 3);
    add_background_object(create_fdhangarfloor4_3530(7872, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(7872, 2336), 3);
    add_background_object(create_fdhangarfloor1_3536(7360, 1320), 3);
    add_background_object(create_fdhangarfloor2_3537(7488, 1320), 3);
    add_background_object(create_fdhangarfloor9_3542(7488, 1352), 3);
    add_background_object(create_fdhangarfloor6_3540(7424, 1352), 3);
    add_background_object(create_fdhangarfloor6_3540(7360, 1352), 3);
    add_background_object(create_fdhangarfloor1_3536(7232, 1320), 3);
    add_background_object(create_fdhangarfloor6_3540(7296, 1352), 3);
    add_background_object(create_fdhangarfloor6_3540(7232, 1352), 3);
    add_background_object(create_fdhangarfloor3_3541(7200, 1320), 3);
    add_background_object(create_fdhangarfloor7_3539(7200, 1352), 3);
    add_background_object(create_fdhangarfloor1_3536(8256, 1320), 3);
    add_background_object(create_fdhangarfloor2_3537(8384, 1320), 3);
    add_background_object(create_fdhangarfloor6_3540(8320, 1352), 3);
    add_background_object(create_fdhangarfloor6_3540(8256, 1352), 3);
    add_background_object(create_fdhangarfloor1_3536(8128, 1320), 3);
    add_background_object(create_fdhangarfloor6_3540(8192, 1352), 3);
    add_background_object(create_fdhangarfloor6_3540(8128, 1352), 3);
    add_background_object(create_fdhangarfloor3_3541(8096, 1320), 3);
    add_background_object(create_fdhangarfloor5_3538(8384, 1352), 3);
    add_background_object(create_fdhangarfloor10_3543(8096, 1352), 3);
    add_background_object(create_fdhangarwall1_3532(8512, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(8512, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(8384, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(8384, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(8448, 1632), 3);
    add_background_object(create_fdhangarfloor1_3536(8608, 1600), 3);
    add_background_object(create_fdhangarfloor1_3536(8480, 1600), 3);
    add_background_object(create_fdhangarfloor3_3541(8448, 1600), 3);
    add_background_object(create_fdhangarfloor8_3534(8448, 1696), 3);
    add_background_object(create_fdhangarfloor8_3534(8448, 1632), 3);
    add_background_object(create_fdhangarfloor1_3536(8256, 1728), 3);
    add_background_object(create_fdhangarcurve4_3551(8352, 1632), 3);
    add_background_object(create_fdhangarfloor9_3542(8448, 1728), 3);
    add_background_object(create_fdhangarfloor11_3544(8384, 1728), 3);
    add_background_object(create_fdhangarwall1_3532(8576, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(8640, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(8640, 1888), 3);
    add_background_object(create_fdhangarfloor1_3536(8704, 1344), 3);
    add_background_object(create_fdhangarfloor6_3540(8768, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(8704, 1376), 3);
    add_background_object(create_fdhangarfloor1_3536(8576, 1344), 3);
    add_background_object(create_fdhangarfloor6_3540(8640, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(8576, 1376), 3);
    add_background_object(create_fdhangarfloor3_3541(8544, 1344), 3);
    add_background_object(create_fdhangarfloor7_3539(8544, 1376), 3);
    add_background_object(create_fdhangarwall1_3532(8704, 1632), 3);
    add_background_object(create_fdhangarfloor6_3540(8768, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(8704, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(8640, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(8576, 1120), 3);
    add_background_object(create_fdhangarfloor7_3539(8544, 1120), 3);
    add_background_object(create_fdhangarfloor8_3534(8544, 1056), 3);
    add_background_object(create_fdhangarfloor8_3534(8544, 992), 3);
    add_background_object(create_fdhangarwall1_3532(8576, 992), 3);
    add_background_object(create_fdhangarwall1_3532(8704, 992), 3);
    add_background_object(create_fdhangarfloor8_3534(8544, 928), 3);
    add_background_object(create_fdhangarfloor8_3534(8544, 864), 3);
    add_background_object(create_fdhangarwall1_3532(8576, 864), 3);
    add_background_object(create_fdhangarwall1_3532(8704, 864), 3);
    add_background_object(create_fdhangarfloor6_3540(8896, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(8896, 1120), 3);
    add_background_object(create_fdhangarwall1_3532(8832, 992), 3);
    add_background_object(create_fdhangarwall1_3532(8832, 864), 3);
    add_background_object(create_fdhangarfloor8_3534(8544, 800), 3);
    add_background_object(create_fdhangarfloor8_3534(8544, 736), 3);
    add_background_object(create_fdhangarwall1_3532(8576, 736), 3);
    add_background_object(create_fdhangarwall1_3532(8704, 736), 3);
    add_background_object(create_fdhangarwall1_3532(8832, 736), 3);
    add_background_object(create_fdhangarfloor2_3537(8832, 1120), 3);
    add_background_object(create_fdhangarfloor9_3542(8832, 1344), 3);
    add_background_object(create_fdhangarfloor8_3534(8832, 1280), 3);
    add_background_object(create_fdhangarfloor8_3534(8832, 1216), 3);
    add_background_object(create_fdhangarfloor8_3534(8832, 1152), 3);
    add_background_object(create_fdhangarfloor4_3530(8864, 1152), 3);
    add_background_object(create_fdhangarfloor4_3530(8864, 1216), 3);
    add_background_object(create_fdhangarfloor4_3530(8864, 1280), 3);
    add_background_object(create_fdhangarfloor1_3536(8896, 1344), 3);
    add_background_object(create_fdhangarfloor3_3541(8864, 1120), 3);
    add_background_object(create_fdhangarfloor10_3543(8864, 1344), 3);
    add_background_object(create_fdhangarfloor2_3537(8832, 1376), 3);
    add_background_object(create_fdhangarfloor8_3534(8832, 1536), 3);
    add_background_object(create_fdhangarfloor8_3534(8832, 1472), 3);
    add_background_object(create_fdhangarfloor8_3534(8832, 1408), 3);
    add_background_object(create_fdhangarfloor4_3530(8864, 1408), 3);
    add_background_object(create_fdhangarfloor4_3530(8864, 1472), 3);
    add_background_object(create_fdhangarfloor4_3530(8864, 1536), 3);
    add_background_object(create_fdhangarfloor3_3541(8864, 1376), 3);
    add_background_object(create_fdhangarfloor11_3544(8736, 1600), 3);
    add_background_object(create_fdhangarfloor2_3537(8800, 1600), 3);
    add_background_object(create_fdhangarfloor3_3541(8896, 1600), 3);
    add_background_object(create_fdhangarfloor8_3534(8832, 1728), 3);
    add_background_object(create_fdhangarfloor8_3534(8832, 1664), 3);
    add_background_object(create_fdhangarfloor8_3534(8832, 1600), 3);
    add_background_object(create_fdhangarfloor4_3530(8864, 1600), 3);
    add_background_object(create_fdhangarfloor4_3530(8864, 1664), 3);
    add_background_object(create_fdhangarfloor4_3530(8864, 1728), 3);
    add_background_object(create_fdhangarfloor4_3530(8800, 1632), 3);
    add_background_object(create_fdhangarfloor4_3530(8800, 1696), 3);
    add_background_object(create_fdhangarfloor4_3530(8800, 1760), 3);
    add_background_object(create_fdhangarfloor8_3534(8896, 1760), 3);
    add_background_object(create_fdhangarfloor8_3534(8896, 1696), 3);
    add_background_object(create_fdhangarfloor8_3534(8896, 1632), 3);
    add_background_object(create_fdhangarfloor8_3534(8832, 1856), 3);
    add_background_object(create_fdhangarfloor8_3534(8832, 1792), 3);
    add_background_object(create_fdhangarfloor4_3530(8864, 1792), 3);
    add_background_object(create_fdhangarfloor4_3530(8864, 1856), 3);
    add_background_object(create_fdhangarfloor4_3530(8800, 1824), 3);
    add_background_object(create_fdhangarfloor4_3530(8800, 1888), 3);
    add_background_object(create_fdhangarfloor8_3534(8896, 1888), 3);
    add_background_object(create_fdhangarfloor8_3534(8896, 1824), 3);
    add_background_object(create_fdhangarfloor4_3530(8800, 1952), 3);
    add_background_object(create_fdhangarfloor8_3534(8832, 1920), 3);
    add_background_object(create_fdhangarfloor4_3530(8864, 1920), 3);
    add_background_object(create_fdhangarfloor8_3534(8896, 1952), 3);
    add_background_object(create_fdhangarfloor1_3536(9024, 1344), 3);
    add_background_object(create_fdhangarfloor6_3540(8960, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(9024, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(9088, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(9024, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(8960, 1120), 3);
    add_background_object(create_fdhangarwall1_3532(8960, 992), 3);
    add_background_object(create_fdhangarwall1_3532(8960, 864), 3);
    add_background_object(create_fdhangarwall1_3532(8960, 736), 3);
    add_background_object(create_fdhangarfloor6_3540(9152, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(9088, 1120), 3);
    add_background_object(create_fdhangarwall1_3532(9088, 992), 3);
    add_background_object(create_fdhangarwall1_3532(9088, 864), 3);
    add_background_object(create_fdhangarwall1_3532(9088, 736), 3);
    add_background_object(create_fdhangarfloor2_3537(8896, 1312), 3);
    add_background_object(create_fdhangarfloor11_3544(8928, 1312), 3);
    add_background_object(create_fdhangarfloor6_3540(9152, 1376), 3);
    add_background_object(create_fdhangarfloor1_3536(9152, 1344), 3);
    add_background_object(create_fdhangarfloor1_3536(9280, 1344), 3);
    add_background_object(create_fdhangarfloor6_3540(9216, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(9280, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(9344, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(9280, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(9216, 1120), 3);
    add_background_object(create_fdhangarwall1_3532(9216, 992), 3);
    add_background_object(create_fdhangarwall1_3532(9216, 864), 3);
    add_background_object(create_fdhangarwall1_3532(9216, 736), 3);
    add_background_object(create_fdhangarfloor1_3536(9280, 1600), 3);
    add_background_object(create_fdhangarfloor6_3540(9344, 1120), 3);
    add_background_object(create_fdhangarwall1_3532(9344, 992), 3);
    add_background_object(create_fdhangarwall1_3532(9344, 864), 3);
    add_background_object(create_fdhangarwall1_3532(9344, 736), 3);
    add_background_object(create_fdhangarwall1_3532(9280, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(9280, 1888), 3);
    add_background_object(create_fdhangarfloor2_3537(9408, 1120), 3);
    add_background_object(create_fdhangarfloor9_3542(9408, 1344), 3);
    add_background_object(create_fdhangarfloor8_3534(9408, 1280), 3);
    add_background_object(create_fdhangarfloor8_3534(9408, 1216), 3);
    add_background_object(create_fdhangarfloor8_3534(9408, 1152), 3);
    add_background_object(create_fdhangarfloor4_3530(9440, 1152), 3);
    add_background_object(create_fdhangarfloor4_3530(9440, 1216), 3);
    add_background_object(create_fdhangarfloor4_3530(9440, 1280), 3);
    add_background_object(create_fdhangarfloor3_3541(9440, 1120), 3);
    add_background_object(create_fdhangarfloor10_3543(9440, 1344), 3);
    add_background_object(create_fdhangarwall1_3532(9408, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(9408, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(9536, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(9536, 1888), 3);
    add_background_object(create_fdhangarfloor3_3541(9376, 1312), 3);
    add_background_object(create_fdhangarfloor11_3544(9056, 1312), 3);
    add_background_object(create_fdhangarfloor11_3544(9184, 1312), 3);
    add_background_object(create_fdhangarfloor11_3544(9312, 1312), 3);
    add_background_object(create_fdhangarfloor2_3537(8896, 1568), 3);
    add_background_object(create_fdhangarfloor11_3544(8928, 1568), 3);
    add_background_object(create_fdhangarfloor11_3544(9056, 1568), 3);
    add_background_object(create_fdhangarfloor11_3544(9184, 1568), 3);
    add_background_object(create_fdhangarfloor11_3544(9312, 1568), 3);
    add_background_object(create_fdhangarfloor1_3536(9472, 1600), 3);
    add_background_object(create_fdhangarfloor6_3540(9472, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(9472, 1120), 3);
    add_background_object(create_fdhangarfloor1_3536(9472, 1344), 3);
    add_background_object(create_fdhangarfloor1_3536(9600, 1344), 3);
    add_background_object(create_fdhangarfloor6_3540(9536, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(9600, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(9664, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(9600, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(9536, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(9728, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(9664, 1120), 3);
    add_background_object(create_fdhangarfloor2_3537(9472, 1312), 3);
    add_background_object(create_fdhangarfloor11_3544(9504, 1312), 3);
    add_background_object(create_fdhangarfloor6_3540(9728, 1376), 3);
    add_background_object(create_fdhangarfloor1_3536(9728, 1344), 3);
    add_background_object(create_fdhangarfloor1_3536(9856, 1344), 3);
    add_background_object(create_fdhangarfloor6_3540(9792, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(9856, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(9920, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(9856, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(9792, 1120), 3);
    add_background_object(create_fdhangarfloor1_3536(9856, 1600), 3);
    add_background_object(create_fdhangarfloor6_3540(9920, 1120), 3);
    add_background_object(create_fdhangarfloor2_3537(9984, 1120), 3);
    add_background_object(create_fdhangarfloor9_3542(9984, 1344), 3);
    add_background_object(create_fdhangarfloor8_3534(9984, 1280), 3);
    add_background_object(create_fdhangarfloor8_3534(9984, 1216), 3);
    add_background_object(create_fdhangarfloor8_3534(9984, 1152), 3);
    add_background_object(create_fdhangarfloor4_3530(10016, 1152), 3);
    add_background_object(create_fdhangarfloor4_3530(10016, 1216), 3);
    add_background_object(create_fdhangarfloor4_3530(10016, 1280), 3);
    add_background_object(create_fdhangarfloor3_3541(10016, 1120), 3);
    add_background_object(create_fdhangarfloor10_3543(10016, 1344), 3);
    add_background_object(create_fdhangarfloor2_3537(9984, 1376), 3);
    add_background_object(create_fdhangarfloor3_3541(10016, 1376), 3);
    add_background_object(create_fdhangarfloor9_3542(9984, 1600), 3);
    add_background_object(create_fdhangarfloor10_3543(10016, 1600), 3);
    add_background_object(create_fdhangarfloor3_3541(9952, 1312), 3);
    add_background_object(create_fdhangarfloor11_3544(9632, 1312), 3);
    add_background_object(create_fdhangarfloor11_3544(9760, 1312), 3);
    add_background_object(create_fdhangarfloor11_3544(9888, 1312), 3);
    add_background_object(create_fdhangarfloor11_3544(9504, 1568), 3);
    add_background_object(create_fdhangarfloor8_3534(9984, 1536), 3);
    add_background_object(create_fdhangarfloor8_3534(9984, 1472), 3);
    add_background_object(create_fdhangarfloor8_3534(9984, 1408), 3);
    add_background_object(create_fdhangarfloor4_3530(10016, 1408), 3);
    add_background_object(create_fdhangarfloor4_3530(10016, 1472), 3);
    add_background_object(create_fdhangarfloor4_3530(10016, 1536), 3);
    add_background_object(create_fdhangarfloor3_3541(9952, 1568), 3);
    add_background_object(create_fdhangarfloor11_3544(9632, 1568), 3);
    add_background_object(create_fdhangarfloor11_3544(9760, 1568), 3);
    add_background_object(create_fdhangarfloor11_3544(9888, 1568), 3);
    add_background_object(create_fdhangarfloor1_3536(10048, 1600), 3);
    add_background_object(create_fdhangarfloor1_3536(10176, 1600), 3);
    add_background_object(create_fdhangarfloor6_3540(10048, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(10048, 1120), 3);
    add_background_object(create_fdhangarfloor1_3536(10048, 1344), 3);
    add_background_object(create_fdhangarfloor3_3541(10048, 1600), 3);
    add_background_object(create_fdhangarfloor1_3536(10304, 1600), 3);
    add_background_object(create_fdhangarfloor1_3536(10176, 1344), 3);
    add_background_object(create_fdhangarfloor6_3540(10112, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(10176, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(10240, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(10176, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(10112, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(10304, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(10240, 1120), 3);
    add_background_object(create_fdhangarfloor2_3537(10048, 1312), 3);
    add_background_object(create_fdhangarfloor11_3544(10080, 1312), 3);
    add_background_object(create_fdhangarfloor6_3540(10304, 1376), 3);
    add_background_object(create_fdhangarfloor1_3536(10304, 1344), 3);
    add_background_object(create_fdhangarfloor1_3536(10432, 1344), 3);
    add_background_object(create_fdhangarfloor6_3540(10368, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(10432, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(10496, 1376), 3);
    add_background_object(create_fdhangarfloor6_3540(10432, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(10368, 1120), 3);
    add_background_object(create_fdhangarfloor1_3536(10432, 1600), 3);
    add_background_object(create_fdhangarfloor6_3540(10496, 1120), 3);
    add_background_object(create_fdhangarfloor2_3537(10560, 1120), 3);
    add_background_object(create_fdhangarfloor9_3542(10560, 1344), 3);
    add_background_object(create_fdhangarfloor8_3534(10560, 1280), 3);
    add_background_object(create_fdhangarfloor8_3534(10560, 1216), 3);
    add_background_object(create_fdhangarfloor8_3534(10560, 1152), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 1120), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 1184), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 1248), 3);
    add_background_object(create_fdhangarfloor2_3537(10560, 1376), 3);
    add_background_object(create_fdhangarfloor9_3542(10560, 1600), 3);
    add_background_object(create_fdhangarfloor3_3541(10528, 1312), 3);
    add_background_object(create_fdhangarfloor11_3544(10464, 1312), 3);
    add_background_object(create_fdhangarfloor2_3537(10048, 1568), 3);
    add_background_object(create_fdhangarfloor11_3544(10080, 1568), 3);
    add_background_object(create_fdhangarfloor8_3534(10560, 1536), 3);
    add_background_object(create_fdhangarfloor8_3534(10560, 1472), 3);
    add_background_object(create_fdhangarfloor8_3534(10560, 1408), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 1376), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 1440), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 1504), 3);
    add_background_object(create_fdhangarfloor3_3541(10528, 1568), 3);
    add_background_object(create_fdhangarfloor11_3544(10464, 1568), 3);
    add_background_object(create_fdhangarwall1_3532(9664, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(9664, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(9792, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(9792, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(9920, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(9920, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(9920, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(10048, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(10048, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(10048, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(10176, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(10176, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(10176, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(10304, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(10304, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(10304, 1888), 3);
    add_background_object(create_fdhangarwall1_3532(10432, 1632), 3);
    add_background_object(create_fdhangarwall1_3532(10432, 1760), 3);
    add_background_object(create_fdhangarwall1_3532(10432, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 1312), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 1056), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 1568), 3);
    add_background_object(create_fdhangarwall1_3532(9472, 992), 3);
    add_background_object(create_fdhangarwall1_3532(9472, 864), 3);
    add_background_object(create_fdhangarwall1_3532(9472, 736), 3);
    add_background_object(create_fdhangarwall1_3532(9600, 992), 3);
    add_background_object(create_fdhangarwall1_3532(9600, 864), 3);
    add_background_object(create_fdhangarwall1_3532(9600, 736), 3);
    add_background_object(create_fdhangarwall1_3532(9728, 992), 3);
    add_background_object(create_fdhangarwall1_3532(9728, 864), 3);
    add_background_object(create_fdhangarwall1_3532(9728, 736), 3);
    add_background_object(create_fdhangarwall1_3532(9856, 992), 3);
    add_background_object(create_fdhangarwall1_3532(9856, 864), 3);
    add_background_object(create_fdhangarwall1_3532(9856, 736), 3);
    add_background_object(create_fdhangarwall1_3532(9984, 992), 3);
    add_background_object(create_fdhangarwall1_3532(9984, 864), 3);
    add_background_object(create_fdhangarwall1_3532(9984, 736), 3);
    add_background_object(create_fdhangarwall1_3532(10112, 992), 3);
    add_background_object(create_fdhangarwall1_3532(10112, 864), 3);
    add_background_object(create_fdhangarwall1_3532(10112, 736), 3);
    add_background_object(create_fdhangarwall1_3532(10240, 992), 3);
    add_background_object(create_fdhangarwall1_3532(10240, 864), 3);
    add_background_object(create_fdhangarwall1_3532(10240, 736), 3);
    add_background_object(create_fdhangarwall1_3532(10368, 992), 3);
    add_background_object(create_fdhangarwall1_3532(10368, 864), 3);
    add_background_object(create_fdhangarwall1_3532(10368, 736), 3);
    add_background_object(create_fdhangarfloor8_3534(9888, 1664), 3);
    add_background_object(create_fdhangarfloor1_3536(9792, 1728), 3);
    add_background_object(create_fdhangarfloor6_3540(9856, 1632), 3);
    add_background_object(create_fdhangarfloor6_3540(9792, 1632), 3);
    add_background_object(create_fdhangarfloor1_3536(9664, 1728), 3);
    add_background_object(create_fdhangarfloor6_3540(9728, 1632), 3);
    add_background_object(create_fdhangarfloor6_3540(9664, 1632), 3);
    add_background_object(create_fdhangarfloor1_3536(9536, 1728), 3);
    add_background_object(create_fdhangarfloor6_3540(9600, 1632), 3);
    add_background_object(create_fdhangarfloor6_3540(9536, 1632), 3);
    add_background_object(create_fdhangarfloor1_3536(9408, 1728), 3);
    add_background_object(create_fdhangarfloor6_3540(9472, 1632), 3);
    add_background_object(create_fdhangarfloor6_3540(9408, 1632), 3);
    add_background_object(create_fdhangarfloor1_3536(9280, 1728), 3);
    add_background_object(create_fdhangarfloor6_3540(9344, 1632), 3);
    add_background_object(create_fdhangarfloor6_3540(9280, 1632), 3);
    add_background_object(create_fdhangarfloor1_3536(9152, 1728), 3);
    add_background_object(create_fdhangarfloor6_3540(9216, 1632), 3);
    add_background_object(create_fdhangarfloor6_3540(9152, 1632), 3);
    add_background_object(create_fdhangarfloor2_3537(9888, 1632), 3);
    add_background_object(create_fdhangarfloor4_3530(9152, 1664), 3);
    add_background_object(create_fdhangarfloor3_3541(9152, 1632), 3);
    add_background_object(create_fdhangarfloor10_3543(10208, 1248), 3);
    add_background_object(create_fdhangarfloor1_3536(10240, 1216), 3);
    add_background_object(create_fdhangarfloor9_3542(10368, 1248), 3);
    add_background_object(create_fdhangarfloor6_3540(10240, 1248), 3);
    add_background_object(create_fdhangarfloor6_3540(10304, 1248), 3);
    add_background_object(create_fdhangarfloor2_3537(10368, 1216), 3);
    add_background_object(create_fdhangarfloor3_3541(10208, 1216), 3);
    add_background_object(create_fdhangarfloor10_3543(10208, 1504), 3);
    add_background_object(create_fdhangarfloor1_3536(10240, 1472), 3);
    add_background_object(create_fdhangarfloor9_3542(10368, 1504), 3);
    add_background_object(create_fdhangarfloor6_3540(10240, 1504), 3);
    add_background_object(create_fdhangarfloor6_3540(10304, 1504), 3);
    add_background_object(create_fdhangarfloor2_3537(10368, 1472), 3);
    add_background_object(create_fdhangarfloor3_3541(10208, 1472), 3);
    add_background_object(create_fdhangarfloor2_3537(9600, 1312), 3);
    add_background_object(create_fdhangarfloor9_3542(9568, 1344), 3);
    add_background_object(create_fdhangarfloor10_3543(9600, 1344), 3);
    add_background_object(create_fdhangarfloor3_3541(9568, 1312), 3);
    add_background_object(create_fdhangarfloor2_3537(9728, 1312), 3);
    add_background_object(create_fdhangarfloor9_3542(9696, 1344), 3);
    add_background_object(create_fdhangarfloor10_3543(9728, 1344), 3);
    add_background_object(create_fdhangarfloor3_3541(9696, 1312), 3);
    add_background_object(create_fdhangarfloor2_3537(9856, 1312), 3);
    add_background_object(create_fdhangarfloor9_3542(9824, 1344), 3);
    add_background_object(create_fdhangarfloor10_3543(9856, 1344), 3);
    add_background_object(create_fdhangarfloor3_3541(9824, 1312), 3);
    add_background_object(create_fdhangarfloor2_3537(9152, 1312), 3);
    add_background_object(create_fdhangarfloor9_3542(9120, 1344), 3);
    add_background_object(create_fdhangarfloor10_3543(9152, 1344), 3);
    add_background_object(create_fdhangarfloor3_3541(9120, 1312), 3);
    add_background_object(create_fdhangarfloor2_3537(9152, 1568), 3);
    add_background_object(create_fdhangarfloor9_3542(9120, 1600), 3);
    add_background_object(create_fdhangarfloor10_3543(9152, 1600), 3);
    add_background_object(create_fdhangarfloor3_3541(9120, 1568), 3);
    add_background_object(create_fdhangarfloor2_3537(9728, 1568), 3);
    add_background_object(create_fdhangarfloor9_3542(9696, 1600), 3);
    add_background_object(create_fdhangarfloor10_3543(9728, 1600), 3);
    add_background_object(create_fdhangarfloor3_3541(9696, 1568), 3);
    add_background_object(create_fdhangarfloor10_3543(4832, 512), 3);
    add_background_object(create_fdhangarfloor2_3537(4832, 448), 3);
    add_background_object(create_fdhangarfloor10_3543(2528, 880), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 928), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 992), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 864), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 800), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 736), 3);
    add_background_object(create_fdhangarwall1_3532(10752, 608), 3);
    add_background_object(create_fdhangarwall1_3532(10752, 480), 3);
    add_background_object(create_fdhangarwall1_3532(10752, 352), 3);
    add_background_object(create_fdhangarwall1_3532(10240, 608), 3);
    add_background_object(create_fdhangarwall1_3532(10240, 480), 3);
    add_background_object(create_fdhangarwall1_3532(10240, 352), 3);
    add_background_object(create_fdhangarwall1_3532(10368, 608), 3);
    add_background_object(create_fdhangarwall1_3532(10368, 480), 3);
    add_background_object(create_fdhangarwall1_3532(10368, 352), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 672), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 608), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 544), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 480), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 416), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 352), 3);
    add_background_object(create_fdhangarwall1_3532(10752, 224), 3);
    add_background_object(create_fdhangarwall1_3532(10752, 96), 3);
    add_background_object(create_fdhangarwall1_3532(10752, -32), 3);
    add_background_object(create_fdhangarwall1_3532(10240, 224), 3);
    add_background_object(create_fdhangarwall1_3532(10240, 96), 3);
    add_background_object(create_fdhangarwall1_3532(10240, -32), 3);
    add_background_object(create_fdhangarwall1_3532(10368, 224), 3);
    add_background_object(create_fdhangarwall1_3532(10368, 96), 3);
    add_background_object(create_fdhangarwall1_3532(10368, -32), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 288), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 224), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 160), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 96), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, 32), 3);
    add_background_object(create_fdhangarfloor4_3530(10848, -32), 3);
    add_background_object(create_fddownhillplatformrail_3549(10816, 1472), 3);
    add_background_object(create_fddownhillplatformrail_3549(10880, 1504), 3);
    add_background_object(create_fddownhillplatformrail_3549(10944, 1536), 3);
    add_background_object(create_fddownhillplatformrail_3549(11008, 1568), 3);
    add_background_object(create_fddownhillplatformrail_3549(11072, 1600), 3);
    add_background_object(create_fdhangarwall1_3532(8576, 608), 3);
    add_background_object(create_fdhangarwall1_3532(8704, 608), 3);
    add_background_object(create_fdhangarwall1_3532(8448, 608), 3);
    add_background_object(create_fdhangarfloor6_3540(8512, 736), 3);
    add_background_object(create_fdhangarfloor6_3540(8448, 736), 3);
    add_background_object(create_fdhangarfloor2_3537(8544, 736), 3);
    add_background_object(create_fdhangarfloor7_3539(8416, 736), 3);
    add_background_object(create_fdhangarfloor8_3534(8416, 672), 3);
    add_background_object(create_fdhangarfloor8_3534(8416, 608), 3);
    add_background_object(create_fdhangarfloor8_3534(8416, 544), 3);
    add_background_object(create_fdhangarfloor8_3534(8416, 480), 3);
    add_background_object(create_fdhangarwall1_3532(8576, 480), 3);
    add_background_object(create_fdhangarwall1_3532(8704, 480), 3);
    add_background_object(create_fdhangarwall1_3532(8448, 480), 3);
    add_background_object(create_fdhangarwall1_3532(8832, 608), 3);
    add_background_object(create_fdhangarfloor8_3534(8416, 416), 3);
    add_background_object(create_fdhangarfloor8_3534(8416, 352), 3);
    add_background_object(create_fdhangarwall1_3532(8576, 352), 3);
    add_background_object(create_fdhangarwall1_3532(8704, 352), 3);
    add_background_object(create_fdhangarwall1_3532(8448, 352), 3);
    add_background_object(create_fdhangarfloor8_3534(8416, 288), 3);
    add_background_object(create_fdhangarfloor8_3534(8416, 224), 3);
    add_background_object(create_fdhangarwall1_3532(8576, 224), 3);
    add_background_object(create_fdhangarwall1_3532(8704, 224), 3);
    add_background_object(create_fdhangarwall1_3532(8448, 224), 3);
    add_background_object(create_fdhangarfloor8_3534(8416, 160), 3);
    add_background_object(create_fdhangarfloor8_3534(8416, 96), 3);
    add_background_object(create_fdhangarwall1_3532(8576, 96), 3);
    add_background_object(create_fdhangarwall1_3532(8704, 96), 3);
    add_background_object(create_fdhangarwall1_3532(8448, 96), 3);
    add_background_object(create_fdhangarfloor8_3534(8416, 32), 3);
    add_background_object(create_fdhangarfloor8_3534(8416, -32), 3);
    add_background_object(create_fdhangarwall1_3532(8576, -32), 3);
    add_background_object(create_fdhangarwall1_3532(8704, -32), 3);
    add_background_object(create_fdhangarwall1_3532(8448, -32), 3);
    add_background_object(create_fddownhillplatformrail_3549(11136, 1632), 3);
    add_background_object(create_fddownhillplatformrail_3549(11200, 1664), 3);
    add_background_object(create_fddownhillplatformrail_3549(11264, 1696), 3);
    add_background_object(create_fddownhillplatformrail_3549(11328, 1728), 3);
    add_background_object(create_fddownhillplatformrail_3549(11392, 1760), 3);
    add_background_object(create_fddownhillplatformrail_3549(11456, 1792), 3);
    add_background_object(create_fddownhillplatformrail_3549(11520, 1824), 3);
    add_background_object(create_fddownhillplatformrail_3549(11584, 1856), 3);
    add_background_object(create_fddownhillplatformrail_3549(11648, 1888), 3);
    add_background_object(create_fddownhillplatformrail_3549(11712, 1920), 3);
    add_background_object(create_fddownhillplatformrail_3549(11776, 1952), 3);
    add_background_object(create_fddownhillplatformrail_3549(11840, 1984), 3);
    add_background_object(create_fddownhillplatformrail_3549(11904, 2016), 3);
    add_background_object(create_fddownhillplatformrail_3549(11968, 2048), 3);
    add_background_object(create_fddownhillplatformrail_3549(12032, 2080), 3);
    add_background_object(create_fddownhillplatformrail_3549(12096, 2112), 3);
    add_background_object(create_fddownhillplatformrail_3549(12160, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 1632), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 1696), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 1760), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 1824), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 1888), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 1952), 3);
    add_background_object(create_fdhangarwall3_3529(10560, 2016), 3);
    add_background_object(create_fdhangarwall3_3529(10560, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(10304, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(10304, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(10432, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(10432, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 2016), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 2080), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 2208), 3);
    add_background_object(create_fdhangarwall3_3529(10560, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(10304, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(10432, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(10592, 2336), 3);
    add_background_object(create_fdhangarwall1_3532(10176, 2016), 3);
    add_background_object(create_fdhangarwall1_3532(10176, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(10176, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(12320, 2144), 3);
    add_background_object(create_fdhangarfloor1_3536(12320, 2112), 3);
    add_background_object(create_fdhangarfloor3_3541(12288, 2112), 3);
    add_background_object(create_fdhangarfloor8_3534(12288, 2208), 3);
    add_background_object(create_fdhangarfloor8_3534(12288, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(12320, 2272), 3);
    add_background_object(create_fdhangarfloor8_3534(12288, 2336), 3);
    add_background_object(create_fdhangarfloor8_3534(12288, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(12448, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(12576, 2272), 3);
    add_background_object(create_fdhangarfloor11_3544(10624, 1440), 3);
    add_background_object(create_fdhangarfloor10_3543(10624, 1504), 3);
    add_background_object(create_fdhangarfloor1_3536(10656, 1472), 3);
    add_background_object(create_fdhangarfloor6_3540(10656, 1504), 3);
    add_background_object(create_fdhangarfloor6_3540(10720, 1504), 3);
    add_background_object(create_fdhangarfloor3_3541(10624, 1472), 3);
    add_background_object(create_fdhangarfloor2_3537(10784, 1472), 3);
    add_background_object(create_fdhangarwall1_3532(10496, 992), 3);
    add_background_object(create_fdhangarwall1_3532(10496, 864), 3);
    add_background_object(create_fdhangarwall1_3532(10496, 736), 3);
    add_background_object(create_fdhangarwall1_3532(10624, 992), 3);
    add_background_object(create_fdhangarwall1_3532(10624, 864), 3);
    add_background_object(create_fdhangarwall1_3532(10624, 736), 3);
    add_background_object(create_fdhangarwall1_3532(10496, 608), 3);
    add_background_object(create_fdhangarwall1_3532(10496, 480), 3);
    add_background_object(create_fdhangarwall1_3532(10496, 352), 3);
    add_background_object(create_fdhangarwall1_3532(10624, 608), 3);
    add_background_object(create_fdhangarwall1_3532(10624, 480), 3);
    add_background_object(create_fdhangarwall1_3532(10624, 352), 3);
    add_background_object(create_fdhangarwall1_3532(10496, 224), 3);
    add_background_object(create_fdhangarwall1_3532(10496, 96), 3);
    add_background_object(create_fdhangarwall1_3532(10496, -32), 3);
    add_background_object(create_fdhangarwall1_3532(10624, 224), 3);
    add_background_object(create_fdhangarwall1_3532(10624, 96), 3);
    add_background_object(create_fdhangarwall1_3532(10624, -32), 3);
    add_background_object(create_fdhangarfloor5_3538(10848, 1120), 3);
    add_background_object(create_fdhangarfloor5_3538(10784, 1504), 3);
    add_background_object(create_fdhangarfloor6_3540(10784, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(10720, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(10656, 1120), 3);
    add_background_object(create_fdhangarfloor6_3540(10592, 1120), 3);
    add_background_object(create_fdhangarfloor3_3541(10592, 1120), 3);
    add_background_object(create_fdhangarfloor1_3536(-32, 2112), 3);
    add_background_object(create_fdhangarfloor1_3536(96, 2112), 3);
    add_background_object(create_fdhangarfloor1_3536(224, 2112), 3);
    add_background_object(create_fdhangarfloor1_3536(352, 2112), 3);
    add_background_object(create_fdhangarfloor1_3536(480, 2112), 3);
    add_background_object(create_fdhangarfloor1_3536(-32, 1904), 3);
    add_background_object(create_fdhangarfloor1_3536(96, 1904), 3);
    add_background_object(create_fdhangarfloor1_3536(224, 1904), 3);
    add_background_object(create_fdhangarfloor1_3536(352, 1904), 3);
    add_background_object(create_fdhangarfloor1_3536(480, 1904), 3);
    add_background_object(create_fdhangarfloor1_3536(12512, 2048), 3);
    add_background_object(create_fdhangarfloor2_3537(12832, 2112), 3);
    add_background_object(create_fdhangarfloor1_3536(12704, 2112), 3);
    add_background_object(create_fddownhillplatformrail_3549(12224, 2176), 3);
    add_background_object(create_backdrop_3589(12864, 2112), 3);
    add_background_object(create_backdrop_3589(12992, 2112), 3);
    add_background_object(create_backdrop2_3590(12864, 1904), 3);
    add_background_object(create_backdrop_3589(13120, 2112), 3);
    add_background_object(create_backdrop_3589(13248, 2112), 3);
    add_background_object(create_backdrop_3589(13376, 2112), 3);
    add_background_object(create_backdrop_3589(13504, 2112), 3);
    add_background_object(create_fdhangarwall1_3532(12448, 2144), 3);
    add_background_object(create_fdhangarwall1_3532(12576, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(12832, 2144), 3);
    add_background_object(create_fdhangarfloor4_3530(12832, 2208), 3);
    add_background_object(create_fdhangarfloor4_3530(12832, 2272), 3);
    add_background_object(create_fdhangarfloor4_3530(12832, 2336), 3);
    add_background_object(create_fdhangarwall1_3532(12704, 2272), 3);
    add_background_object(create_fdhangarwall1_3532(12704, 2144), 3);
    add_background_object(create_fdhangarfloor6_3540(12768, 1904), 3);
    add_background_object(create_fdhangarfloor9_3542(12832, 1904), 3);
    add_background_object(create_fdhangarfloor6_3540(12704, 1904), 3);
    add_background_object(create_fdhangarfloor6_3540(12640, 1904), 3);
    add_background_object(create_fdhangarfloor6_3540(12576, 1904), 3);
    add_background_object(create_fdhangarfloor6_3540(12512, 1904), 3);
    add_background_object(create_fdhangarfloor6_3540(12448, 1904), 3);
    add_background_object(create_fdhangarfloor6_3540(12384, 1904), 3);
    add_background_object(create_fdhangarfloor6_3540(12320, 1904), 3);
    add_background_object(create_fdhangarfloor10_3543(12288, 1904), 3);
    add_background_object(create_fdhangarfloor8_3534(12288, 1840), 3);
    add_background_object(create_fdhangarfloor8_3534(12288, 1776), 3);
    add_background_object(create_fdhangarfloor4_3530(12832, 1776), 3);
    add_background_object(create_fdhangarfloor4_3530(12832, 1840), 3);
    add_background_object(create_fdhangarwall1_3532(12320, 1776), 3);
    add_background_object(create_fdhangarwall1_3532(12448, 1776), 3);
    add_background_object(create_fdhangarwall1_3532(12576, 1776), 3);
    add_background_object(create_fdhangarwall1_3532(12704, 1776), 3);
    add_background_object(create_fdhangarfloor8_3534(12288, 1712), 3);
    add_background_object(create_fdhangarfloor8_3534(12288, 1648), 3);
    add_background_object(create_fdhangarfloor4_3530(12832, 1648), 3);
    add_background_object(create_fdhangarfloor4_3530(12832, 1712), 3);
    add_background_object(create_fdhangarwall1_3532(12320, 1648), 3);
    add_background_object(create_fdhangarwall1_3532(12448, 1648), 3);
    add_background_object(create_fdhangarwall1_3532(12576, 1648), 3);
    add_background_object(create_fdhangarwall1_3532(12704, 1648), 3);
    add_background_object(create_fdhangarfloor8_3534(12160, 1584), 3);
    add_background_object(create_fdhangarfloor8_3534(12160, 1520), 3);
    add_background_object(create_fdhangarfloor4_3530(12832, 1520), 3);
    add_background_object(create_fdhangarfloor4_3530(12832, 1584), 3);
    add_background_object(create_fdhangarwall1_3532(12192, 1520), 3);
    add_background_object(create_fdhangarwall1_3532(12320, 1520), 3);
    add_background_object(create_fdhangarwall1_3532(12576, 1520), 3);
    add_background_object(create_fdhangarwall1_3532(12704, 1520), 3);
    add_background_object(create_fdhangarwall1_3532(12448, 1520), 3);
    add_background_object(create_fdhangarfloor6_3540(12256, 1648), 3);
    add_background_object(create_fdhangarfloor6_3540(12192, 1648), 3);
    add_background_object(create_fdhangarfloor10_3543(12160, 1648), 3);
    add_background_object(create_fdhangarfloor2_3537(12288, 1648), 3);
    add_background_object(create_fdhangarfloor8_3534(12160, 1456), 3);
    add_background_object(create_fdhangarfloor8_3534(12160, 1392), 3);
    add_background_object(create_fdhangarfloor4_3530(12832, 1392), 3);
    add_background_object(create_fdhangarfloor4_3530(12832, 1456), 3);
    add_background_object(create_fdhangarwall1_3532(12192, 1392), 3);
    add_background_object(create_fdhangarwall1_3532(12320, 1392), 3);
    add_background_object(create_fdhangarwall1_3532(12576, 1392), 3);
    add_background_object(create_fdhangarwall1_3532(12704, 1392), 3);
    add_background_object(create_fdhangarwall1_3532(12448, 1392), 3);
    add_background_object(create_fdhangarfloor8_3534(12160, 1328), 3);
    add_background_object(create_fdhangarfloor8_3534(12160, 1264), 3);
    add_background_object(create_fdhangarfloor4_3530(12832, 1264), 3);
    add_background_object(create_fdhangarfloor4_3530(12832, 1328), 3);
    add_background_object(create_fdhangarwall1_3532(12192, 1264), 3);
    add_background_object(create_fdhangarwall1_3532(12320, 1264), 3);
    add_background_object(create_fdhangarwall1_3532(12576, 1264), 3);
    add_background_object(create_fdhangarwall1_3532(12704, 1264), 3);
    add_background_object(create_fdhangarwall1_3532(12448, 1264), 3);
    add_background_object(create_fdhangarfloor8_3534(12160, 1200), 3);
    add_background_object(create_fdhangarfloor8_3534(12160, 1136), 3);
    add_background_object(create_fdhangarfloor4_3530(12832, 1136), 3);
    add_background_object(create_fdhangarfloor4_3530(12832, 1200), 3);
    add_background_object(create_fdhangarwall1_3532(12192, 1136), 3);
    add_background_object(create_fdhangarwall1_3532(12320, 1136), 3);
    add_background_object(create_fdhangarwall1_3532(12576, 1136), 3);
    add_background_object(create_fdhangarwall1_3532(12704, 1136), 3);
    add_background_object(create_fdhangarwall1_3532(12448, 1136), 3);
    add_background_object(create_fdhangarwall2_3533(12512, 2080), 3);
    add_background_object(create_fdhangarfloor2_3537(12640, 2048), 3);
    add_background_object(create_fdhangarfloor3_3541(12480, 2048), 3);
    add_background_object(create_fdhangarfloor8_3534(12480, 2080), 3);
    add_background_object(create_fdhangarfloor4_3530(12640, 2080), 3);
    add_background_object(create_fdhangarfloor11_3544(12640, 2112), 3);
    add_background_object(create_fdhangarfloor11_3544(12448, 2112), 3);
    add_background_object(create_backdrop2_3590(12992, 1904), 3);
    add_background_object(create_backdrop2_3590(13120, 1904), 3);
    add_background_object(create_backdrop2_3590(13248, 1904), 3);
    add_background_object(create_backdrop2_3590(13376, 1904), 3);
    add_background_object(create_backdrop2_3590(13504, 1904), 3);
    add_background_object(create_backdrop_3589(13632, 2112), 3);
    add_background_object(create_backdrop_3589(13760, 2112), 3);
    add_background_object(create_backdrop_3589(13888, 2112), 3);
    add_background_object(create_backdrop_3589(14016, 2112), 3);
    add_background_object(create_backdrop2_3590(13632, 1904), 3);
    add_background_object(create_backdrop2_3590(13760, 1904), 3);
    add_background_object(create_backdrop2_3590(13888, 1904), 3);
    add_background_object(create_backdrop2_3590(14016, 1904), 3);
    add_background_object(create_backdrop_3589(14144, 2112), 3);
    add_background_object(create_backdrop_3589(14272, 2112), 3);
    add_background_object(create_backdrop_3589(14400, 2112), 3);
    add_background_object(create_backdrop2_3590(14144, 1904), 3);
    add_background_object(create_backdrop2_3590(14272, 1904), 3);
    add_background_object(create_backdrop2_3590(14400, 1904), 3);
    add_background_object(create_backdrop_3589(14528, 2112), 3);
    add_background_object(create_backdrop_3589(14656, 2112), 3);
    add_background_object(create_backdrop_3589(14784, 2112), 3);
    add_background_object(create_backdrop2_3590(14528, 1904), 3);
    add_background_object(create_backdrop2_3590(14656, 1904), 3);
    add_background_object(create_backdrop2_3590(14784, 1904), 3);
    add_background_object(create_backdrop_3589(14912, 2112), 3);
    add_background_object(create_backdrop_3589(15040, 2112), 3);
    add_background_object(create_backdrop2_3590(14912, 1904), 3);
    add_background_object(create_backdrop2_3590(15040, 1904), 3);
    add_background_object(create_backdrop_3589(15168, 2112), 3);
    add_background_object(create_backdrop2_3590(15168, 1904), 3);
    add_background_object(create_fdhangarfloor11_3544(9408, 1600), 3);
    add_background_object(create_fdhangarfloor2_3537(9600, 1568), 3);
    add_background_object(create_fdhangarfloor9_3542(9568, 1600), 3);
    add_background_object(create_fdhangarfloor10_3543(9600, 1600), 3);
    add_background_object(create_fdhangarfloor3_3541(9568, 1568), 3);
    add_background_object(create_fdhangarfloor11_3544(9632, 1600), 3);
    add_background_object(create_fdhangarfloor2_3537(9280, 1568), 3);
    add_background_object(create_fdhangarfloor9_3542(9248, 1600), 3);
    add_background_object(create_fdhangarfloor10_3543(9280, 1600), 3);
    add_background_object(create_fdhangarfloor3_3541(9248, 1568), 3);
    add_background_object(create_fdhangarfloor11_3544(9184, 1600), 3);
    add_background_object(create_fdhangarfloor2_3537(9024, 1568), 3);
    add_background_object(create_fdhangarfloor9_3542(8992, 1600), 3);
    add_background_object(create_fdhangarfloor10_3543(9024, 1600), 3);
    add_background_object(create_fdhangarfloor3_3541(8992, 1568), 3);
    add_background_object(create_fdhangarfloor11_3544(9056, 1600), 3);
    add_background_object(create_fdhangarfloor2_3537(9856, 1568), 3);
    add_background_object(create_fdhangarfloor9_3542(9824, 1600), 3);
    add_background_object(create_fdhangarfloor10_3543(9856, 1600), 3);
    add_background_object(create_fdhangarfloor3_3541(9824, 1568), 3);
    add_background_object(create_fdhangarfloor11_3544(9760, 1600), 3);
    add_background_object(create_fdspiralsparktower_3545(14312, 2080), 3);
    add_background_object(create_fdspiralsparktower_3545(14312, 2048), 3);
    add_background_object(create_fdspiralsparktower_3545(14056, 2080), 3);
    add_background_object(create_fdspiralsparktower_3545(14056, 2048), 3);
    add_background_object(create_fdspiralsparktower_3545(14184, 2080), 3);
    add_background_object(create_fdspiralsparktower_3545(14184, 2048), 3);
    add_background_object(create_backdrop_3589(15296, 2112), 3);
    add_background_object(create_backdrop2_3590(15296, 1904), 3);
    add_background_object(create_backdrop_3589(15424, 2112), 3);
    add_background_object(create_backdrop_3589(15552, 2112), 3);
    add_background_object(create_backdrop2_3590(15424, 1904), 3);
    add_background_object(create_backdrop2_3590(15552, 1904), 3);
    add_background_object(create_backdrop_3589(15680, 2112), 3);
    add_background_object(create_backdrop2_3590(15680, 1904), 3);
    add_background_object(create_backdrop_3589(15808, 2112), 3);
    add_background_object(create_backdrop2_3590(15808, 1904), 3);
    add_background_object(create_backdrop_3589(15936, 2112), 3);
    add_background_object(create_backdrop2_3590(15936, 1904), 3);
    add_background_object(create_backdrop_3589(16064, 2112), 3);
    add_background_object(create_backdrop2_3590(16064, 1904), 3);
    add_background_object(create_backdrop_3589(16192, 2112), 3);
    add_background_object(create_backdrop2_3590(16192, 1904), 3);
    add_background_object(create_backdrop_3589(16320, 2112), 3);
    add_background_object(create_backdrop2_3590(16320, 1904), 3);
    add_background_object(create_backdrop_3589(16448, 2112), 3);
    add_background_object(create_backdrop2_3590(16448, 1904), 3);
    add_background_object(create_backdrop_3589(16576, 2112), 3);
    add_background_object(create_backdrop2_3590(16576, 1904), 3);
    add_background_object(create_backdrop_3589(16704, 2112), 3);
    add_background_object(create_backdrop2_3590(16704, 1904), 3);
    add_background_object(create_fdhangarwall2_3533(4608, 384), 3);
    add_background_object(create_fdhangarwall2_3533(4736, 384), 3);
    add_background_object(create_fdhangarfloor8_3534(3648, 1056), 3);
    add_background_object(create_fdhangarfloor4_3530(3680, 1056), 3);
    add_background_object(create_fdhangarfloor8_3534(3648, 1120), 3);
    add_background_object(create_fdhangarfloor4_3530(3680, 1120), 3);
    add_background_object(create_fdhangarfloor8_3534(3648, 1248), 3);
    add_background_object(create_fdhangarfloor4_3530(3680, 1248), 3);
    add_background_object(create_fdhangarfloor6_3540(3680, 1312), 3);
    add_background_object(create_fdhangarfloor9_3542(3712, 1312), 3);
    add_background_object(create_fdhangarfloor2_3537(3712, 1280), 3);
    add_background_object(create_fdhangarfloor10_3543(3680, 1280), 3);
    add_background_object(create_fdhangarfloor2_3537(3616, 976), 3);
    add_background_object(create_fdhangarfloor4_3530(3616, 1008), 3);
    add_background_object(create_fdhangarfloor3_3541(3584, 976), 3);
    add_background_object(create_fdhangarfloor8_3534(3584, 1008), 3);
    add_background_object(create_fdhangarfloor4_3530(3616, 1072), 3);
    add_background_object(create_fdhangarfloor8_3534(3584, 1072), 3);
    add_background_object(create_fdhangarfloor4_3530(3616, 1136), 3);
    add_background_object(create_fdhangarfloor8_3534(3584, 1136), 3);
    add_background_object(create_fdhangarfloor4_3530(3616, 1200), 3);
    add_background_object(create_fdhangarfloor8_3534(3584, 1200), 3);
    add_background_object(create_fdhangarfloor9_3542(3616, 1264), 3);
    add_background_object(create_fdhangarfloor7_3539(3584, 1264), 3);
    add_background_object(create_fdhangarfloor4_3530(3552, 1008), 3);
    add_background_object(create_fdhangarfloor8_3534(3520, 1008), 3);
    add_background_object(create_fdhangarfloor4_3530(3552, 1072), 3);
    add_background_object(create_fdhangarfloor8_3534(3520, 1072), 3);
    add_background_object(create_fdhangarfloor4_3530(3552, 1136), 3);
    add_background_object(create_fdhangarfloor8_3534(3520, 1136), 3);
    add_background_object(create_fdhangarfloor9_3542(3552, 1200), 3);
    add_background_object(create_fdhangarfloor7_3539(3520, 1200), 3);
    add_background_object(create_fdhangarfloor2_3537(3552, 976), 3);
    add_background_object(create_fdhangarfloor3_3541(3520, 976), 3);
    add_background_object(create_fdhangarfloor4_3530(3488, 1008), 3);
    add_background_object(create_fdhangarfloor8_3534(3456, 1008), 3);
    add_background_object(create_fdhangarfloor4_3530(3488, 1072), 3);
    add_background_object(create_fdhangarfloor8_3534(3456, 1072), 3);
    add_background_object(create_fdhangarfloor9_3542(3488, 1136), 3);
    add_background_object(create_fdhangarfloor7_3539(3456, 1136), 3);
    add_background_object(create_fdhangarfloor2_3537(3488, 976), 3);
    add_background_object(create_fdhangarfloor3_3541(3456, 976), 3);
    add_background_object(create_fdhangarfloor4_3530(3424, 1008), 3);
    add_background_object(create_fdhangarfloor8_3534(3392, 1008), 3);
    add_background_object(create_fdhangarfloor9_3542(3424, 1072), 3);
    add_background_object(create_fdhangarfloor7_3539(3392, 1072), 3);
    add_background_object(create_fdhangarfloor2_3537(3424, 976), 3);
    add_background_object(create_fdhangarfloor3_3541(3392, 976), 3);
    add_background_object(create_fdhangarfloor9_3542(3360, 1008), 3);
    add_background_object(create_fdhangarfloor7_3539(3328, 1008), 3);
    add_background_object(create_fdhangarfloor2_3537(3360, 976), 3);
    add_background_object(create_fdhangarfloor3_3541(3328, 976), 3);
    add_object(create_objecttransporterstart_3552(8768, 1312), 3);
    add_object(create_objecttransporterstart_3552(8768, 1504), 3);
    add_object(create_objecttransporterstart_3552(5824, 1824), 3);
    add_object(create_objecttransporterstart_3552(2528, 1664), 3);
    add_object(create_objecttransporterstart_3552(-240, 1400), 3);
    add_object(create_objecttransporterstart_3552(9344, 1248), 3);
    add_object(create_objecttransporterstart_3552(9920, 1248), 3);
    add_object(create_objecttransporterstart_3552(9920, 1504), 3);
    add_object(create_objecttransporterstart_3552(10496, 1504), 3);
    add_object(create_enemyelitespawner_3485(3871, 511), 3);
    add_object(create_enemyelitemask_2636(8956, 1568), 3);
    add_object(create_gimmickdownhillplatformwheel_3553(368, 752), 3);
    add_object(create_enemyelite_2635(8959, 1567), 3);
    add_object(create_enemydronelaser_2252(-332, 974), 3);
    add_object(create_playerstartingpoint_375(77, 685), 3);
    add_object(create_enemyspawntube_2320(-496, 1492), 3);
    add_object(create_halfcorkscrewleft_988(7416, 1727), 3);
    add_object(create_halfcorkscrewright_989(8200, 1727), 3);
    add_object(create_layerchangeswitch_421(7520, 1640), 3);
    add_object(create_layerchangeswitch_421(8080, 1640), 3);
    add_object(create_layerchangeswitch_421(7416, 1672), 3);
    add_object(create_layerchangeswitch_421(8192, 1672), 3);
    add_object(create_objecttransporterwave_3554(-280, 1320), 3);
    add_object(create_objecttransporternode90_3568(-240, 1336), 3);
    add_object(create_objecttransporternode180_3566(-304, 1400), 3);
    add_object(create_objecttransporternode270_3557(-240, 1464), 3);
    add_object(create_objecttransporternode0_3555(-176, 1400), 3);
    add_object(create_hazardspiralsparkmaker_3562(4792, 724), 3);
    add_object(create_fdspiralsparktowerlight_3563(4800, 800), 3);
    add_object(create_fdspiralsparktowerlight_3563(4800, 832), 3);
    add_object(create_halfcorkscrewleft_988(5368, 831), 3);
    add_object(create_halfcorkscrewright_989(5896, 831), 3);
    add_object(create_layerchangeswitch_421(5472, 744), 3);
    add_object(create_layerchangeswitch_421(5776, 744), 3);
    add_object(create_gimmickdownhillplatform_3567(368, 704), 3);
    add_object(create_objecttransporterstart2_3556(-242, 1406), 3);
    add_object(create_hazardzapbeamcannon_3560(4736, 1056), 3);
    add_object(create_hazardzapbeamhitbox_3561(4737, 1128), 3);
    add_object(create_enemydrone_2347(-560, 1480), 3);
    add_object(create_airlock2_3591(1280, 928), 3);
    add_object(create_airlock3_3592(1280, 928), 3);
    add_object(create_airlock1_3593(1280, 928), 3);
    add_object(create_airlock4_3594(1280, 928), 3);
    add_object(create_airlockbase_3595(1280, 928), 3);
    add_object(create_objectlowspring_3569(-72, 1056), 3);
    add_object(create_effectairlockwind_3578(-182, 792), 3);
    add_object(create_gimmickclothesline_2095(1216, 1336), 3);
    add_object(create_gimmickclothesline_2095(1288, 1336), 3);
    add_object(create_gimmickclothesline_2095(1360, 1336), 3);
    add_object(create_gimmickhanginglongsensor2_1865(1136, 1344), 3);
    add_object(create_gimmickhanginglongsensor2_1865(1408, 1344), 3);
    add_object(create_gimmickclothesline_2095(1400, 1336), 3);
    add_object(create_airlock2_3591(1664, 1440), 3);
    add_object(create_airlock3_3592(1664, 1440), 3);
    add_object(create_airlock1_3593(1664, 1440), 3);
    add_object(create_airlock4_3594(1664, 1440), 3);
    add_object(create_airlockbase_3595(1664, 1440), 3);
    add_object(create_gimmickclothesline_2095(1600, 1336), 3);
    add_object(create_gimmickclothesline_2095(1672, 1336), 3);
    add_object(create_gimmickclothesline_2095(1744, 1336), 3);
    add_object(create_gimmickhanginglongsensor2_1865(1520, 1344), 3);
    add_object(create_gimmickhanginglongsensor2_1865(1792, 1344), 3);
    add_object(create_gimmickclothesline_2095(1784, 1336), 3);
    add_object(create_airlock2_3591(2304, 1440), 3);
    add_object(create_airlock3_3592(2304, 1440), 3);
    add_object(create_airlock1_3593(2304, 1440), 3);
    add_object(create_airlock4_3594(2304, 1440), 3);
    add_object(create_airlockbase_3595(2304, 1440), 3);
    add_object(create_yellowspringup_451(2784, 1392), 3);
    add_object(create_laddertop_374(2116, 1175), 3);
    add_object(create_yellowspringright_452(2016, 1088), 3);
    add_object(create_yellowspringright_452(2016, 1120), 3);
    add_object(create_airlock2_3591(2944, 1440), 3);
    add_object(create_airlock3_3592(2944, 1440), 3);
    add_object(create_airlock1_3593(2944, 1440), 3);
    add_object(create_airlock4_3594(2944, 1440), 3);
    add_object(create_airlockbase_3595(2944, 1440), 3);
    add_object(create_yellowspringup_451(2432, 1200), 3);
    add_object(create_monitor1up_427(2080, 960), 3);
    add_object(create_objecttransporter_3484(2528, 1408), 3);
    add_object(create_objecttransporterstart2_3556(2526, 1662), 3);
    add_object(create_enemydrone_2347(1472, 1456), 3);
    add_object(create_enemydrone_2347(832, 1456), 3);
    add_object(create_enemyhoppermkii_2325(1139, 864), 3);
    add_object(create_enemylimiter_367(1197, 858), 3);
    add_object(create_enemylimiter_367(877, 858), 3);
    add_object(create_enemyhoppermkii_2325(1523, 864), 3);
    add_object(create_enemylimiter_367(1581, 858), 3);
    add_object(create_enemylimiter_367(1389, 858), 3);
    add_object(create_yellowspringup_451(4160, 1264), 3);
    add_object(create_gimmickclothesline_2095(3952, 1048), 3);
    add_object(create_gimmickclothesline_2095(4024, 1048), 3);
    add_object(create_gimmickclothesline_2095(4072, 1048), 3);
    add_object(create_gimmickhanginglongsensor2_1865(3808, 1056), 3);
    add_object(create_gimmickhanginglongsensor2_1865(4080, 1056), 3);
    add_object(create_gimmickclothesline_2095(3888, 1048), 3);
    add_object(create_objectcrystal_296(4053, 1082), 3);
    add_object(create_objectcrystal_296(3853, 1082), 3);
    add_object(create_objectcrystal_296(3893, 1082), 3);
    add_object(create_objectcrystal_296(4013, 1082), 3);
    add_object(create_objectcrystal_296(3933, 1082), 3);
    add_object(create_objectcrystal_296(3973, 1082), 3);
    add_object(create_objectcrystal_296(4173, 1170), 3);
    add_object(create_objectcrystal_296(4173, 1138), 3);
    add_object(create_objectcrystal_296(4173, 1106), 3);
    add_object(create_objectcrystal_296(4173, 1074), 3);
    add_object(create_airlock2_3591(4352, 864), 3);
    add_object(create_airlock3_3592(4352, 864), 3);
    add_object(create_airlock1_3593(4352, 864), 3);
    add_object(create_airlock4_3594(4352, 864), 3);
    add_object(create_airlockbase_3595(4352, 864), 3);
    add_object(create_enemyelitespawner_3485(2527, 1407), 3);
    add_object(create_enemylimiter_367(2413, 1394), 3);
    add_object(create_enemylimiter_367(2805, 1394), 3);
    add_object(create_enemytankbot_2946(2527, 1369), 3);
    add_object(create_enemypounder_3559(2696, 936), 3);
    add_object(create_enemylimiter_367(2613, 946), 3);
    add_object(create_enemylimiter_367(2837, 946), 3);
    add_object(create_yellowspringup_451(1024, 1392), 3);
    add_object(create_yellowspringup_451(1120, 1392), 3);
    add_object(create_yellowspringupright_450(2784, 816), 3);
    add_object(create_monitorbomb_580(4224, 800), 3);
    add_object(create_enemyfirespitter_1509(4060, 816), 3);
    add_object(create_enemylimiter_367(3813, 818), 3);
    add_object(create_enemylimiter_367(4277, 818), 3);
    add_object(create_yellowspringright_452(288, 1056), 3);
    add_object(create_yellowspringup_451(1088, 1392), 3);
    add_object(create_yellowspringup_451(1056, 1392), 3);
    add_object(create_enemyhopper_1292(3287, 880), 3);
    add_object(create_enemyhopper_1292(3359, 880), 3);
    add_object(create_enemyhopper_1292(3431, 880), 3);
    add_object(create_enemyhopper_1292(3503, 880), 3);
    add_object(create_enemylimiter_367(3669, 898), 3);
    add_object(create_enemylimiter_367(3669, 850), 3);
    add_object(create_enemylimiter_367(3045, 898), 3);
    add_object(create_enemylimiter_367(3045, 850), 3);
    add_object(create_laddertop_374(3620, 535), 3);
    add_object(create_enemylimiter_367(3613, 626), 3);
    add_object(create_enemylimiter_367(3469, 626), 3);
    add_object(create_enemyfirespitter_1509(3508, 624), 3);
    add_object(create_gimmickdownhillplatformwheel_3553(4080, 560), 3);
    add_object(create_gimmickdownhillplatform_3567(4080, 512), 3);
    add_object(create_enemylimiter_367(3597, 474), 3);
    add_object(create_enemytankbot_2946(3799, 473), 3);
    add_object(create_enemylimiter_367(4021, 474), 3);
    add_object(create_objecttransporter_3484(3872, 512), 3);
    add_object(create_enemyhoppermkii_2325(3867, 480), 3);
    add_object(create_fdspiralsparktowerlight_3563(4800, 864), 3);
    add_object(create_enemyhopper_1292(3791, 1504), 3);
    add_object(create_enemyhopper_1292(3863, 1504), 3);
    add_object(create_enemylimiter_367(4061, 1490), 3);
    add_object(create_enemylimiter_367(4061, 1442), 3);
    add_object(create_enemylimiter_367(3045, 1266), 3);
    add_object(create_enemylimiter_367(3045, 1218), 3);
    add_object(create_enemyhopper_1292(3271, 1248), 3);
    add_object(create_enemyhopper_1292(4007, 800), 3);
    add_object(create_enemyhopper_1292(4687, 672), 3);
    add_object(create_enemylimiter_367(4453, 818), 3);
    add_object(create_enemylimiter_367(4453, 762), 3);
    add_object(create_enemylimiter_367(4277, 762), 3);
    add_object(create_enemylimiter_367(3813, 770), 3);
    add_object(create_hazardzapbeamcannon_3560(4896, 1056), 3);
    add_object(create_hazardzapbeamhitbox_3561(4897, 1128), 3);
    add_object(create_yellowspringup_451(4544, 1328), 3);
    add_object(create_objectcrystal_296(4085, 490), 3);
    add_object(create_objectcrystal_296(4149, 522), 3);
    add_object(create_objectcrystal_296(4213, 554), 3);
    add_object(create_objectcrystal_296(4277, 586), 3);
    add_object(create_objectcrystal_296(4341, 618), 3);
    add_object(create_objectcrystal_296(4405, 650), 3);
    add_object(create_objectcrystal_296(4469, 682), 3);
    add_object(create_objectcrystal_296(2533, 1002), 3);
    add_object(create_objectcrystal_296(2573, 1002), 3);
    add_object(create_objectcrystal_296(2733, 1002), 3);
    add_object(create_objectcrystal_296(2773, 1002), 3);
    add_object(create_objectcrystal_296(2653, 1194), 3);
    add_object(create_objectcrystal_296(2693, 1194), 3);
    add_object(create_objectcrystal_296(2573, 1194), 3);
    add_object(create_objectcrystal_296(2453, 1170), 3);
    add_object(create_objectcrystal_296(2453, 1130), 3);
    add_object(create_objectcrystal_296(2453, 1090), 3);
    add_object(create_objectcrystal_296(2453, 1050), 3);
    add_object(create_objectcrystal_296(2453, 1010), 3);
    add_object(create_objectcrystal_296(3757, 1514), 3);
    add_object(create_objectcrystal_296(3821, 1514), 3);
    add_object(create_objectcrystal_296(3893, 1514), 3);
    add_object(create_objectcrystal_296(3325, 890), 3);
    add_object(create_objectcrystal_296(3389, 890), 3);
    add_object(create_objectcrystal_296(3461, 890), 3);
    add_object(create_objectcrystal_296(3533, 890), 3);
    add_object(create_objectcrystal_296(3253, 890), 3);
    add_object(create_monitorwoodshield_342(1824, 864), 3);
    add_object(create_objectcrystal_296(1997, 1306), 3);
    add_object(create_objectcrystal_296(1965, 1306), 3);
    add_object(create_objectcrystal_296(1997, 1346), 3);
    add_object(create_objectcrystal_296(1965, 1346), 3);
    add_object(create_objectcrystal_296(1965, 1386), 3);
    add_object(create_objectcrystal_296(1997, 1386), 3);
    add_object(create_objectcrystal_296(1933, 1306), 3);
    add_object(create_objectcrystal_296(1901, 1306), 3);
    add_object(create_objectcrystal_296(1933, 1346), 3);
    add_object(create_objectcrystal_296(1901, 1346), 3);
    add_object(create_objectcrystal_296(1901, 1386), 3);
    add_object(create_objectcrystal_296(1933, 1386), 3);
    add_object(create_objectcrystal_296(1869, 1306), 3);
    add_object(create_objectcrystal_296(1837, 1306), 3);
    add_object(create_objectcrystal_296(1869, 1346), 3);
    add_object(create_objectcrystal_296(1837, 1346), 3);
    add_object(create_objectcrystal_296(1837, 1386), 3);
    add_object(create_objectcrystal_296(1869, 1386), 3);
    add_object(create_objectcrystal_296(3421, 1330), 3);
    add_object(create_objectcrystal_296(3437, 1346), 3);
    add_object(create_objectcrystal_296(3453, 1362), 3);
    add_object(create_objectcrystal_296(3469, 1378), 3);
    add_object(create_objectcrystal_296(3485, 1394), 3);
    add_object(create_objectcrystal_296(3501, 1410), 3);
    add_object(create_objectcrystal_296(3517, 1426), 3);
    add_object(create_objectcrystal_296(3533, 1442), 3);
    add_object(create_objectcrystal_296(3549, 1458), 3);
    add_object(create_objectlowspring_3569(3352, 640), 3);
    add_object(create_objectcrystal_296(3117, 618), 3);
    add_object(create_objectcrystal_296(3125, 594), 3);
    add_object(create_objectcrystal_296(3213, 618), 3);
    add_object(create_objectcrystal_296(3205, 594), 3);
    add_object(create_objectcrystal_296(3141, 570), 3);
    add_object(create_objectcrystal_296(3189, 570), 3);
    add_object(create_objectcrystal_296(3157, 554), 3);
    add_object(create_objectcrystal_296(3173, 554), 3);
    add_object(create_monitorkeystone_579(3152, 608), 3);
    add_object(create_objectcrystal_296(3157, 578), 3);
    add_object(create_objectcrystal_296(3173, 578), 3);
    add_object(create_objectcrystal_296(3141, 594), 3);
    add_object(create_objectcrystal_296(3189, 594), 3);
    add_object(create_objectcrystal_296(3133, 618), 3);
    add_object(create_objectcrystal_296(3197, 618), 3);
    add_object(create_objectlowspring_3569(4672, 600), 3);
    add_object(create_enemylimiter_367(4789, 690), 3);
    add_object(create_enemylimiter_367(4789, 642), 3);
    add_object(create_hazardspiralsparkmaker_3562(5048, 1204), 3);
    add_object(create_fdspiralsparktowerlight_3563(5056, 1280), 3);
    add_object(create_fdspiralsparktowerlight_3563(5056, 1312), 3);
    add_object(create_fdspiralsparktowerlight_3563(5056, 1344), 3);
    add_object(create_fdspiralsparktowerlight_3563(5056, 1376), 3);
    add_object(create_enemylimiter_367(5077, 1330), 3);
    add_object(create_enemylimiter_367(5077, 1274), 3);
    add_object(create_objectlowspring_3569(5272, 1288), 3);
    add_object(create_enemyhopper_1292(5335, 1312), 3);
    add_object(create_enemyhopper_1292(5207, 1312), 3);
    add_object(create_hazardspiralsparkmaker_3562(5512, 1012), 3);
    add_object(create_fdspiralsparktowerlight_3563(5520, 1088), 3);
    add_object(create_fdspiralsparktowerlight_3563(5520, 1312), 3);
    add_object(create_fdspiralsparktowerlight_3563(5520, 1344), 3);
    add_object(create_fdspiralsparktowerlight_3563(5520, 1376), 3);
    add_object(create_enemylimiter_367(5509, 1330), 3);
    add_object(create_enemylimiter_367(5509, 1274), 3);
    add_object(create_fdspiralsparktowerlight_3563(5520, 1120), 3);
    add_object(create_fdspiralsparktowerlight_3563(5520, 1152), 3);
    add_object(create_fdspiralsparktowerlight_3563(5520, 1184), 3);
    add_object(create_objectlowspring_3569(5416, 1208), 3);
    add_object(create_airlock2_3591(5632, 1376), 3);
    add_object(create_airlock3_3592(5632, 1376), 3);
    add_object(create_airlock1_3593(5632, 1376), 3);
    add_object(create_airlock4_3594(5632, 1376), 3);
    add_object(create_airlockbase_3595(5632, 1376), 3);
    add_object(create_objectlowspring_3569(5416, 1120), 3);
    add_object(create_objectlowspring_3569(5416, 1024), 3);
    add_object(create_fdspiralsparktowerlight_3563(5520, 1216), 3);
    add_object(create_fdspiralsparktowerlight_3563(5520, 1248), 3);
    add_object(create_fdspiralsparktowerlight_3563(5520, 1280), 3);
    add_object(create_enemylimiter_367(5541, 818), 3);
    add_object(create_enemylimiter_367(5541, 762), 3);
    add_object(create_hazardspiralsparkmaker_3562(4888, 756), 3);
    add_object(create_fdspiralsparktowerlight_3563(4896, 832), 3);
    add_object(create_fdspiralsparktowerlight_3563(4896, 864), 3);
    add_object(create_hazardspiralsparkmaker_3562(4984, 788), 3);
    add_object(create_fdspiralsparktowerlight_3563(4992, 864), 3);
    add_object(create_objectcrystal_296(5613, 706), 3);
    add_object(create_objectcrystal_296(5645, 706), 3);
    add_object(create_objectcrystal_296(5677, 706), 3);
    add_object(create_objectcrystal_296(5581, 706), 3);
    add_object(create_enemypounder_3559(5176, 712), 3);
    add_object(create_enemylimiter_367(5085, 722), 3);
    add_object(create_enemylimiter_367(5293, 722), 3);
    add_object(create_airlock2_3591(6144, 1376), 3);
    add_object(create_airlock3_3592(6144, 1376), 3);
    add_object(create_airlock1_3593(6144, 1376), 3);
    add_object(create_airlock4_3594(6144, 1376), 3);
    add_object(create_airlockbase_3595(6144, 1376), 3);
    add_object(create_hazardspikesup_2794(6016, 1312), 3);
    add_object(create_hazardspikesup_2794(5984, 1312), 3);
    add_object(create_hazardspikesup_2794(6272, 1312), 3);
    add_object(create_hazardspikesup_2794(6240, 1312), 3);
    add_object(create_hazardspikesup_2794(6336, 1312), 3);
    add_object(create_hazardspikesup_2794(6304, 1312), 3);
    add_object(create_hazardspikesup_2794(6400, 1312), 3);
    add_object(create_hazardspikesup_2794(6368, 1312), 3);
    add_object(create_airlock2_3591(6528, 1376), 3);
    add_object(create_airlock3_3592(6528, 1376), 3);
    add_object(create_airlock1_3593(6528, 1376), 3);
    add_object(create_airlock4_3594(6528, 1376), 3);
    add_object(create_airlockbase_3595(6528, 1376), 3);
    add_object(create_hazardspikesup_2794(6656, 1312), 3);
    add_object(create_hazardspikesup_2794(6624, 1312), 3);
    add_object(create_hazardspikesup_2794(6720, 1312), 3);
    add_object(create_hazardspikesup_2794(6688, 1312), 3);
    add_object(create_hazardspikesup_2794(6784, 1312), 3);
    add_object(create_hazardspikesup_2794(6752, 1312), 3);
    add_object(create_gimmickclothesline_2095(6144, 1240), 3);
    add_object(create_gimmickclothesline_2095(6216, 1240), 3);
    add_object(create_gimmickclothesline_2095(6288, 1240), 3);
    add_object(create_gimmickhanginglongsensor2_1865(6000, 1248), 3);
    add_object(create_gimmickclothesline_2095(6080, 1240), 3);
    add_object(create_gimmickclothesline_2095(6504, 1240), 3);
    add_object(create_gimmickclothesline_2095(6576, 1240), 3);
    add_object(create_gimmickclothesline_2095(6648, 1240), 3);
    add_object(create_gimmickhanginglongsensor2_1865(6848, 1248), 3);
    add_object(create_gimmickclothesline_2095(6360, 1240), 3);
    add_object(create_gimmickclothesline_2095(6432, 1240), 3);
    add_object(create_hazardzapbeamcannon_3560(6336, 1152), 3);
    add_object(create_hazardzapbeamhitbox_3561(6337, 1224), 3);
    add_object(create_enemyhoppermkii_2325(5907, 1312), 3);
    add_object(create_enemylimiter_367(6005, 1306), 3);
    add_object(create_enemylimiter_367(5733, 1306), 3);
    add_object(create_gimmickclothesline_2095(6720, 1240), 3);
    add_object(create_gimmickclothesline_2095(6792, 1240), 3);
    add_object(create_gimmickclothesline_2095(6840, 1240), 3);
    add_object(create_objectcrystal_296(2613, 1002), 3);
    add_object(create_objectcrystal_296(2653, 1002), 3);
    add_object(create_objectcrystal_296(2693, 1002), 3);
    add_object(create_objectcrystal_296(2613, 1194), 3);
    add_object(create_enemytankbot_2946(2719, 1369), 3);
    add_object(create_objecttransporter_3484(5952, 1344), 3);
    add_object(create_redspringup_457(5824, 2096), 3);
    add_object(create_redspringup_457(5792, 2096), 3);
    add_object(create_objecttransporterstart2_3556(5822, 1822), 3);
    add_object(create_objecttransporternode0_3555(5824, 1120), 3);
    add_object(create_objecttransporternode270_3557(5952, 1120), 3);
    add_object(create_yellowspringup_451(2528, 1872), 3);
    add_object(create_yellowspringup_451(2496, 1872), 3);
    add_object(create_airlock2_3591(7616, 1760), 3);
    add_object(create_airlock3_3592(7616, 1760), 3);
    add_object(create_airlock1_3593(7616, 1760), 3);
    add_object(create_airlock4_3594(7616, 1760), 3);
    add_object(create_airlockbase_3595(7616, 1760), 3);
    add_object(create_airlock2_3591(8000, 1760), 3);
    add_object(create_airlock3_3592(8000, 1760), 3);
    add_object(create_airlock1_3593(8000, 1760), 3);
    add_object(create_airlock4_3594(8000, 1760), 3);
    add_object(create_airlockbase_3595(8000, 1760), 3);
    add_object(create_halfcorkscrewleft_988(7416, 1319), 3);
    add_object(create_halfcorkscrewright_989(8200, 1319), 3);
    add_object(create_layerchangeswitch_421(7520, 1232), 3);
    add_object(create_layerchangeswitch_421(8080, 1232), 3);
    add_object(create_layerchangeswitch_421(7416, 1264), 3);
    add_object(create_layerchangeswitch_421(8192, 1264), 3);
    add_object(create_objecttransporterstart2_3556(8766, 1502), 3);
    add_object(create_objecttransporterstart2_3556(8766, 1310), 3);
    add_object(create_objecttransporternode0_3555(8768, 1184), 3);
    add_object(create_objecttransporternode270_3557(8960, 1184), 3);
    add_object(create_objecttransporter_3484(8960, 1312), 3);
    add_object(create_objecttransporter_3484(9088, 1312), 3);
    add_object(create_objecttransporter_3484(9216, 1312), 3);
    add_object(create_objecttransporter_3484(9344, 1312), 3);
    add_object(create_objecttransporter_3484(8960, 1568), 3);
    add_object(create_objecttransporter_3484(9088, 1568), 3);
    add_object(create_objecttransporter_3484(9216, 1568), 3);
    add_object(create_objecttransporter_3484(9344, 1568), 3);
    add_object(create_objecttransporter_3484(9536, 1312), 3);
    add_object(create_objecttransporter_3484(9664, 1312), 3);
    add_object(create_objecttransporter_3484(9792, 1312), 3);
    add_object(create_objecttransporter_3484(9920, 1312), 3);
    add_object(create_objecttransporter_3484(9536, 1568), 3);
    add_object(create_objecttransporter_3484(9664, 1568), 3);
    add_object(create_objecttransporter_3484(9792, 1568), 3);
    add_object(create_objecttransporter_3484(9920, 1568), 3);
    add_object(create_objecttransporter_3484(10112, 1312), 3);
    add_object(create_objecttransporter_3484(10496, 1312), 3);
    add_object(create_objecttransporter_3484(10112, 1568), 3);
    add_object(create_objecttransporter_3484(10496, 1568), 3);
    add_object(create_objecttransporterstart2_3556(9342, 1246), 3);
    add_object(create_objecttransporternode270_3557(9536, 1184), 3);
    add_object(create_objecttransporternode0_3555(9344, 1184), 3);
    add_object(create_objecttransporterstart2_3556(9918, 1246), 3);
    add_object(create_objecttransporternode180_3566(9920, 1184), 3);
    add_object(create_objecttransporterstart2_3556(9918, 1502), 3);
    add_object(create_objecttransporternode270_3557(9856, 1184), 3);
    add_object(create_objecttransporternode180_3566(9856, 1696), 3);
    add_object(create_objecttransporternode90_3568(9216, 1696), 3);
    add_object(create_objecttransporternode0_3555(9960, 1504), 3);
    add_object(create_objecttransporternode270_3557(10112, 1504), 3);
    add_object(create_objecttransporterstart2_3556(10494, 1502), 3);
    add_object(create_objecttransporterstart_3552(10112, 1248), 3);
    add_object(create_objecttransporterstart2_3556(10110, 1246), 3);
    add_object(create_objecttransporternode0_3555(10112, 1184), 3);
    add_object(create_enemyelitespawner_3485(9663, 1311), 3);
    add_object(create_enemyelitespawner_3485(9791, 1311), 3);
    add_object(create_enemyelitespawner_3485(9663, 1567), 3);
    add_object(create_enemyelitespawner_3485(9791, 1567), 3);
    add_object(create_enemyhopper_1292(9663, 1536), 3);
    add_object(create_enemyhopper_1292(9791, 1536), 3);
    add_object(create_enemyelitespawner_3485(9343, 1567), 3);
    add_object(create_enemyelitespawner_3485(9087, 1567), 3);
    add_object(create_enemylimiter_367(8901, 1546), 3);
    add_object(create_bossmorpherorb2_3596(488, 2520), 3);
    add_object(create_bossmorpherorb1_3597(424, 2520), 3);
    add_object(create_enemylimiter_367(8901, 1490), 3);
    add_object(create_enemylimiter_367(10005, 1546), 3);
    add_object(create_enemylimiter_367(10005, 1490), 3);
    add_object(create_enemyfirespitter_1509(10300, 1584), 3);
    add_object(create_enemyfirespitter_1509(10372, 1456), 3);
    add_object(create_enemylimiter_367(10149, 1586), 3);
    add_object(create_enemylimiter_367(10485, 1586), 3);
    add_object(create_enemylimiter_367(10213, 1458), 3);
    add_object(create_enemylimiter_367(10421, 1458), 3);
    add_object(create_enemytankbot_2946(10183, 1305), 3);
    add_object(create_enemytankbot_2946(10303, 1177), 3);
    add_object(create_enemylimiter_367(10149, 1330), 3);
    add_object(create_enemylimiter_367(10485, 1330), 3);
    add_object(create_enemylimiter_367(10213, 1202), 3);
    add_object(create_enemylimiter_367(10421, 1202), 3);
    add_object(create_monitorrings_424(9136, 1280), 3);
    add_object(create_enemysuperturretus_1952(619, 808), 3);
    add_object(create_enemysuperturretus_1952(2387, 1144), 3);
    add_object(create_enemysuperturretus_1952(3763, 1032), 3);
    add_object(create_enemysuperturretus_1952(3851, 736), 3);
    add_object(create_enemysuperturretus_1952(7923, 1464), 3);
    add_object(create_enemysuperturretus_1952(7827, 1520), 3);
    add_object(create_enemysuperturretus_1952(7907, 1184), 3);
    add_object(create_enemysuperturretus_1952(7803, 1240), 3);
    add_object(create_objectcrystal_296(4661, 506), 3);
    add_object(create_objectcrystal_296(4685, 506), 3);
    add_object(create_objectcrystal_296(4661, 530), 3);
    add_object(create_objectcrystal_296(4685, 530), 3);
    add_object(create_gimmickdownhillplatformwheel_3553(10896, 1520), 3);
    add_object(create_gimmickdownhillplatform_3567(10896, 1472), 3);
    add_object(create_objecttransporternode270_3557(10656, 1184), 3);
    add_object(create_objecttransporter_3484(10656, 1440), 3);
    add_object(create_scrollingfloor2_3580(0, 1904), 3);
    add_object(create_scrollingfloor2_3580(128, 1904), 3);
    add_object(create_scrollingfloor2_3580(256, 1904), 3);
    add_object(create_scrollingfloor2_3580(384, 1904), 3);
    add_object(create_scrollingfloor2_3580(512, 1904), 3);
    add_object(create_scrollingfloor_3579(512, 2112), 3);
    add_object(create_scrollingfloor_3579(384, 2112), 3);
    add_object(create_scrollingfloor_3579(256, 2112), 3);
    add_object(create_scrollingfloor_3579(128, 2112), 3);
    add_object(create_scrollingfloor_3579(0, 2112), 3);
    add_object(create_bosssyntaxvalues_3598(512, 2112), 3);
    add_object(create_bossmorpherpelvis_3599(184, 2448), 3);
    add_object(create_bossmorpherwheel4_3600(388, 2460), 3);
    add_object(create_bossmorpherwheel3_3601(356, 2460), 3);
    add_object(create_bossmorpherwheel2_3602(324, 2460), 3);
    add_object(create_bossmorpherwheel1_3603(292, 2460), 3);
    add_object(create_bossmorphertube1_3604(336, 2544), 3);
    add_object(create_bossmorphertube2_3605(336, 2504), 3);
    add_object(create_bossmorphergrill2_3606(376, 2424), 3);
    add_object(create_bossmorphergrill1_3607(320, 2424), 3);
    add_object(create_bossmorphernode2_3608(459, 2448), 3);
    add_object(create_bossmorphernode1_3609(428, 2448), 3);
    add_object(create_bossmorpherbody_3610(200, 2512), 3);
    add_object(create_effectsgroundspark_2150(537, 2486), 3);
    add_object(create_bossmorpherhead_3611(-136, 2032), 3);
    add_object(create_objectpetal_319(10905, 1449), 3);
    add_object(create_objectpetal_319(10969, 1481), 3);
    add_object(create_objectpetal_319(11033, 1513), 3);
    add_object(create_objectpetal_319(11097, 1545), 3);
    add_object(create_objectpetal_319(11161, 1577), 3);
    add_object(create_objectpetal_319(11225, 1609), 3);
    add_object(create_objectpetal_319(11289, 1641), 3);
    add_object(create_objectpetal_319(11353, 1673), 3);
    add_object(create_objectpetal_319(11417, 1705), 3);
    add_object(create_objectpetal_319(11481, 1737), 3);
    add_object(create_objectpetal_319(11545, 1769), 3);
    add_object(create_objectpetal_319(11609, 1801), 3);
    add_object(create_objectpetal_319(11673, 1833), 3);
    add_object(create_objectpetal_319(11737, 1865), 3);
    add_object(create_enemysuperturretus_1952(13059, 2072), 3);
    add_object(create_enemysuperturretus_1952(13147, 2024), 3);
    add_object(create_enemysuperturretus_1952(13235, 1976), 3);
    add_object(create_subtitledata_3612(-72, 472), 3);
    add_object(create_pressuredoor3_3613(12318, 1936), 3);
    add_object(create_pressuredoor3_3613(12830, 1936), 3);
    add_object(create_pressuredoor3_3613(6270, 736), 3);
    add_object(create_pressuredoor3_3613(6398, 736), 3);
    add_object(create_pressuredoor3_3613(30, 512), 3);
    add_object(create_monitorfireshield_345(8896, 1536), 3);
    add_object(create_minibosspushbeamcannon_3614(12928, 1936), 3);
    add_object(create_minibosspushbeam_3615(12928, 1968), 3);
    add_object(create_monitorbomb_580(12512, 2016), 3);
    add_object(create_monitorbomb_580(12480, 2016), 3);
    add_object(create_monitorbomb_580(12544, 2016), 3);
    add_object(create_monitorbomb_580(12576, 2016), 3);
    add_object(create_monitorbomb_580(12608, 2016), 3);
    add_object(create_monitorbomb_580(12640, 2016), 3);
    add_object(create_fdspiralsparktowerlight_3563(14344, 2112), 3);
    add_object(create_fdspiralsparktowerlight_3563(14344, 2144), 3);
    add_object(create_hazardspiralsparkmaker_3562(14336, 2036), 3);
    add_object(create_fdspiralsparktowerlight_3563(14088, 2112), 3);
    add_object(create_fdspiralsparktowerlight_3563(14088, 2144), 3);
    add_object(create_hazardspiralsparkmaker_3562(14080, 2036), 3);
    add_object(create_fdspiralsparktowerlight_3563(14216, 2112), 3);
    add_object(create_fdspiralsparktowerlight_3563(14216, 2144), 3);
    add_object(create_hazardspiralsparkmaker_3562(14208, 2036), 3);
    add_object(create_hazardzapbeamcannon_3560(6752, 1120), 3);
    add_object(create_hazardzapbeamhitbox_3561(6753, 1192), 3);
    add_object(create_objectfuel_545(12684, 2100), 3);
    add_object(create_redspringup_457(3712, 1264), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_teetertotteraxle_841(4720, 1040), 4);
    add_background_object(create_fdhangarwall2_3533(1024, 1440), 4);
    add_background_object(create_fdhangarfloor4_3530(1152, 1440), 4);
    add_background_object(create_fdhangarfloor8_3534(1376, 1440), 4);
    add_background_object(create_fdhangarfloor4_3530(1536, 1440), 4);
    add_background_object(create_fdhangarfloor8_3534(1760, 1440), 4);
    add_background_object(create_fdhangarwall2_3533(1792, 1440), 4);
    add_background_object(create_fdhangarfloor8_3534(1376, 928), 4);
    add_background_object(create_fdhangarwall2_3533(1408, 928), 4);
    add_background_object(create_fdhangarfloor4_3530(1536, 928), 4);
    add_background_object(create_fdhangarwall2_3533(1024, 928), 4);
    add_background_object(create_fdhangarfloor4_3530(1152, 928), 4);
    add_background_object(create_fdhangarwall2_3533(2048, 1440), 4);
    add_background_object(create_fdhangarfloor4_3530(2176, 1440), 4);
    add_background_object(create_fdhangarfloor8_3534(2400, 1440), 4);
    add_background_object(create_fdhangarwall2_3533(2432, 1440), 4);
    add_background_object(create_fdhangarwall2_3533(2688, 1440), 4);
    add_background_object(create_fdhangarfloor8_3534(3040, 1440), 4);
    add_background_object(create_fdhangarwall2_3533(3072, 1440), 4);
    add_background_object(create_fdhangarfloor4_3530(2816, 1440), 4);
    add_background_object(create_fdhangarfloor7_3539(2464, 1440), 4);
    add_background_object(create_fdhangarfloor5_3538(2560, 1440), 4);
    add_background_object(create_fdhangarfloor11_3544(2496, 1440), 4);
    add_background_object(create_fdhangarfloor4_3530(1408, 1440), 4);
    add_background_object(create_fdhangarfloor8_3534(1504, 1440), 4);
    add_background_object(create_fdhangarfloor7_3539(768, 1504), 4);
    add_background_object(create_fdhangarfloor5_3538(864, 1496), 4);
    add_background_object(create_fdhangarfloor11_3544(800, 1504), 4);
    add_background_object(create_fdhangarfloor4_3530(768, 1440), 4);
    add_background_object(create_fdhangarfloor8_3534(864, 1440), 4);
    add_background_object(create_fdhangarfloor4_3530(4224, 864), 4);
    add_background_object(create_fdhangarfloor8_3534(4448, 864), 4);
    add_background_object(create_fdhangarwall1_3532(4480, 864), 4);
    add_background_object(create_fdhangarwall1_3532(4096, 864), 4);
    add_background_object(create_fdhangarfloor6_3540(4096, 960), 4);
    add_background_object(create_fdhangarfloor6_3540(4160, 960), 4);
    add_background_object(create_fdhangarfloor2_3537(4192, 960), 4);
    add_background_object(create_fdhangarwall1_3532(3968, 864), 4);
    add_background_object(create_fdhangarfloor6_3540(3968, 960), 4);
    add_background_object(create_fdhangarfloor6_3540(4032, 960), 4);
    add_background_object(create_fdhangarfloor3_3541(3968, 960), 4);
    add_background_object(create_fdhangarwall1_3532(4608, 864), 4);
    add_background_object(create_fdhangarwall2_3533(3200, 1440), 4);
    add_background_object(create_fdhangarwall1_3532(1920, 1440), 4);
    add_background_object(create_fdhangarfloor4_3530(1536, 928), 4);
    add_background_object(create_fdhangarwall1_3532(896, 928), 4);
    add_background_object(create_teetertotteraxle_841(4880, 1040), 4);
    add_background_object(create_fdhangarwall1_3532(5248, 1376), 4);
    add_background_object(create_fdhangarfloor4_3530(5504, 1376), 4);
    add_background_object(create_fdhangarfloor8_3534(5728, 1376), 4);
    add_background_object(create_fdhangarwall1_3532(5888, 1376), 4);
    add_background_object(create_fdhangarwall2_3533(5376, 1376), 4);
    add_background_object(create_fdhangarwall2_3533(5760, 1376), 4);
    add_background_object(create_fdhangarfloor8_3534(6240, 1376), 4);
    add_background_object(create_fdhangarwall2_3533(6272, 1376), 4);
    add_background_object(create_fdhangarfloor4_3530(6400, 1376), 4);
    add_background_object(create_fdhangarfloor4_3530(6016, 1376), 4);
    add_background_object(create_fdhangarfloor8_3534(6624, 1376), 4);
    add_background_object(create_fdhangarwall2_3533(6656, 1376), 4);
    add_background_object(create_fdhangarfloor4_3530(6784, 1376), 4);
    add_background_object(create_teetertotteraxle_841(6320, 1136), 4);
    add_background_object(create_fdhangarfloor5_3538(5984, 1376), 4);
    add_background_object(create_fdhangarfloor7_3539(5888, 1376), 4);
    add_background_object(create_fdhangarfloor11_3544(5920, 1376), 4);
    add_background_object(create_fdhangarwall1_3532(7360, 1760), 4);
    add_background_object(create_fdhangarfloor4_3530(7488, 1760), 4);
    add_background_object(create_fdhangarfloor4_3530(7488, 1824), 4);
    add_background_object(create_fdhangarwall1_3532(8128, 1760), 4);
    add_background_object(create_fdhangarfloor8_3534(8096, 1824), 4);
    add_background_object(create_fdhangarfloor8_3534(8096, 1760), 4);
    add_background_object(create_fdhangarwall1_3532(7744, 1760), 4);
    add_background_object(create_fdhangarfloor8_3534(7712, 1824), 4);
    add_background_object(create_fdhangarfloor8_3534(7712, 1760), 4);
    add_background_object(create_fdhangarfloor4_3530(7872, 1760), 4);
    add_background_object(create_fdhangarfloor4_3530(7872, 1824), 4);
    add_background_object(create_teetertotteraxle_841(6736, 1104), 4);
    add_object(create_enemyspawntube_2320(1472, 1452), 4);
    add_object(create_enemyspawntube_2320(832, 1452), 4);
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
    add_object(create_hazardspikesup_2794(-208, 392), 5);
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
    add_object(create_cameralimitbossbottom_437(13104, 2143), 5);
    add_object(create_cameralimitbossleft_438(12856, 2024), 5);
    add_object(create_cameralimitbossright_439(13399, 2024), 5);
    add_object(create_cameralimitbosstop_440(13096, 1904), 5);
    add_object(create_cameratriggerboss_441(13016, 1672), 5);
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
    add_object(create_layerobject_10(-88, 1016), 5);
    add_object(create_alarmlight_3616(0, 0), 5);
    add_object(create_sarassteampluginfreedomplanet_26(-72, -128), 5);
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
    add_object(create_subtitletext_3573(-160, 176), 6);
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
    add_object(create_levelcardbonus3_869(-16, -64), 7);
    add_object(create_totalbonus_870(-18, -40), 7);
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
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_66, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_66, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_66, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_66, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_66, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_66, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_66, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_66, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_66, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_66, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_66, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_66, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_66, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_66, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_66, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_66, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_66, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_66, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_66, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_66, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_66, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_66, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_66, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_66, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_66, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_66, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_66, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_66, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_66, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_66, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_66, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_66, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_66, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_66, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_66, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_66, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_66, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_66, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_66, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_66, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_66, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_66, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_66, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_66, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_66, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_66, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_66, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_66, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_66, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_66, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_66, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_66, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_66, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1985_66 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1990_66 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_541_13 = loop_count;
    not_always_1459_13 = loop_count;
    once_condition_1529_19 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_1524_19 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_449_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1839_16 = loop_count;
    not_always_1517_19 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    not_always_2050_66 = loop_count;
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
    once_condition_1538_23 = false;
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
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_1042_13 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1302_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_morpher_attacks_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1040_13 = loop_count;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_morpher_speed_lines_1 = true;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_morpher_boss_defeated_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_1400_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1580_13 = loop_count;
    not_always_180_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1983_66 = loop_count;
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
    not_always_2057_66 = loop_count;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1525_19 = loop_count;
    not_always_816_13 = loop_count;
    once_condition_57_14 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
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
    not_always_69_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_morpher_1 = false;
    not_always_1523_19 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1984_66 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1521_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    once_condition_1845_65 = false;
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
    not_always_1538_19 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    once_condition_1918_66 = false;
    not_always_1397_13 = loop_count;
    not_always_2041_66 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_140_0 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_2302_66 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    not_always_2051_66 = loop_count;
    group_pause_1 = false;
    not_always_1430_13 = loop_count;
    not_always_1745_14 = loop_count;
    not_always_41_13 = loop_count;
    not_always_1504_34 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    not_always_1579_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_1474_65 = loop_count;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    not_always_1532_19 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    not_always_1998_66 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1043_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_morpher_scrolling_floor_movement_1 = true;
    not_always_178_8 = loop_count;
    not_always_1039_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_176_8 = loop_count;
    once_condition_48_13 = false;
    not_always_67_13 = loop_count;
    not_always_1434_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1872_66 = loop_count;
    once_condition_58_14 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1041_13 = loop_count;
    not_always_1038_13 = loop_count;
    once_condition_65_13 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_1514_66 = loop_count;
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
    once_condition_2073_66 = false;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    group_main_engine_scrolling_floor_1 = false;
    group_main_engine_global_methods_player_1 = true;
    not_always_1519_66 = loop_count;
    once_condition_4_19 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::loop_spawndebris_67()
{
    event_func_1238();
    event_func_1239();
    event_func_1240();
    event_func_10290();
    event_func_11608();
    event_func_6903();
    event_func_9696();
}
void Frames::event_func_14621()
{
    // event 2077_67
    {
        if (!(group_main_engine_1)) goto event_2077_67_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage10b_ogg_233, 32-1, ((Active*)get_single(controllermusic_136_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2077_67_end: ;
}
void Frames::loop_play_music_5_67()
{
    event_func_14621();
}
void Frames::loop_wrapper_sound_hurt1_67(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_67(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_67(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_67(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_67(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_67(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_67(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_67(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_67(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_67(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_67(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_67(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_67(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_67(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_67(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_67(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_67(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_67(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_67(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_13();
}
void Frames::loop_wrapper_sound_hurt2_67(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_67(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_67(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_67(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_67(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_67(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_67(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_67(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_67(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_13();
}
void Frames::loop_wrapper_sound_attack1_67(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_67(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_67(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_67(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_67(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_67(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_67(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_67(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_67(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_67(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_67(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_67(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_67(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_67(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_67(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_67();
}
void Frames::loop_wrapper_play_music_6_67(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_go0_67(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_67(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_67(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_67(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_explode3_67(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_67(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_67(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_67(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_67(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_13();
}
void Frames::event_func_14622()
{
    // event 1846_67
    {
        if (!(group_main_engine_1)) goto event_1846_67_end;
        lockedlabdoorback_3646_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorback_3646_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!lockedlabdoorback_3646_instances.has_selection()) goto event_1846_67_end;
        for (ObjectIterator it(lockedlabdoorback_3646_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
        }
    }
    event_1846_67_end: ;
}
void Frames::event_func_14623()
{
    // event 1847_67
    {
        if (!(group_main_engine_1)) goto event_1847_67_end;
        lockedlabdoorfront_3684_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorfront_3684_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!lockedlabdoorfront_3684_instances.has_selection()) goto event_1847_67_end;
        for (ObjectIterator it(lockedlabdoorfront_3684_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
        }
    }
    event_1847_67_end: ;
}
void Frames::event_func_14624()
{
    // event 1848_67
    {
        if (!(group_main_engine_1)) goto event_1848_67_end;
        lockedlabdoorbarrier_3681_instances.clear_selection();
        for (ObjectIterator it(lockedlabdoorbarrier_3681_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (((Active*)foreach_instance_door)->alterables->values.get(1)))) { it.deselect(); continue; }
        }
        if (!lockedlabdoorbarrier_3681_instances.has_selection()) goto event_1848_67_end;
        for (ObjectIterator it(lockedlabdoorbarrier_3681_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)foreach_instance_door)->alterables->values.get(0));
        }
    }
    event_1848_67_end: ;
}
void Frames::foreach_door_67()
{
    event_func_10963();
    event_func_14622();
    event_func_14623();
    event_func_14624();
}
void Frames::foreach_spawner_67()
{
    event_func_14234();
}
void Frames::test_collisions_67()
{
    test_collisions_save(playerreflect_464_instances, enemyfiresprite_1219_instances, 1, 1, (EventFunction)&Frames::col_7_24);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(playercharactersensor_400_instances, enemysleepgas_3014_instances, 1, 1, (EventFunction)&Frames::col_3_50);
    test_collisions(enemytrooperlaser_2633_instances, enemyelite_2635_instances, 1, 1, (EventFunction)&Frames::col_3_43);
    test_collisions(enemybullet_2223_instances, enemyaxleturret_2326_instances, 1, 1, (EventFunction)&Frames::col_3_36);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 1073741824, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, enemyhomingbullet_2693_instances, 268435456, 1, (EventFunction)&Frames::col_18_44);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 2, 2, (EventFunction)&Frames::col_11_21);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2693_instances, 4, 2, (EventFunction)&Frames::col_15_44);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 33554432, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 16777216, 2, (EventFunction)&Frames::col_4_13);
    test_collisions(playercharactersensor_400_instances, enemyfiresprite_1219_instances, 8, 2, (EventFunction)&Frames::col_13_24);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2636_instances, 1, 1, (EventFunction)&Frames::col_18_43);
    test_collisions(shieldearth_331_instances, enemybullet_2223_instances, 1, 2, (EventFunction)&Frames::col_16_36);
    test_collisions(qualifier_7, enemybullet_2223_instances, 8388608, 4, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_7, playerreflect_464_instances, 4194304, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(playercharactersensor_400_instances, enemybullet_2223_instances, 16, 8, (EventFunction)&Frames::col_19_36);
    test_collisions(qualifier_7, effectsdebris_336_instances, 2097152, 2, (EventFunction)&Frames::col_2_13);
    test_collisions(playerreflect_464_instances, enemybullet_2223_instances, 8, 16, (EventFunction)&Frames::col_22_36);
    test_collisions(playerreflect_464_instances, hazardspiralspark_3515_instances, 16, 1, (EventFunction)&Frames::col_24_65);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 32, 4, (EventFunction)&Frames::col_18_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 1048576, 8, (EventFunction)&Frames::col_11_20);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2693_instances, 64, 4, (EventFunction)&Frames::col_10_44);
    test_collisions(monitoricon_348_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 524288, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2633_instances, 128, 2, (EventFunction)&Frames::col_4_29);
    test_collisions(playercharactersensor_400_instances, enemyslimeburst_669_instances, 32, 1, (EventFunction)&Frames::col_13_16);
    test_collisions(enemylimiter_367_instances, enemyslug_1306_instances, 2, 1, (EventFunction)&Frames::col_26_24);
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
    for (it1 = enemybullet_2223_instances.begin(); it1 != enemybullet_2223_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_19_20();
    }
    for (it1 = bossrobosquidrightarm_2875_instances.begin(); it1 != bossrobosquidrightarm_2875_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_30_46();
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
    for (it1 = bossrobosquidleftarm_2874_instances.begin(); it1 != bossrobosquidleftarm_2874_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_30_46();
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
void Frames::event_func_14625()
{
    // event 537_67
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_537_67_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_537_67_end;
        FrameObject * single_instance_537_67_0; single_instance_537_67_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_537_67_0 == NULL)
                    single_instance_537_67_0 = new_obj;
            }
        }
        if (single_instance_537_67_0 == NULL) {
            single_instance_537_67_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_537_67_0->destroy();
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
                loop_spawndebris_67();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_537_67_end: ;
}
void Frames::event_func_14626()
{
    // event 554_67
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_554_67_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_554_67_end;
        FrameObject * single_instance_554_67_0; single_instance_554_67_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_554_67_0 == NULL)
                    single_instance_554_67_0 = new_obj;
            }
        }
        if (single_instance_554_67_0 == NULL) {
            single_instance_554_67_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_554_67_0->destroy();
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
                loop_spawndebris_67();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_554_67_end: ;
}
void Frames::event_func_14627()
{
    // event 688_67
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_688_67_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_688_67_end;
        FrameObject * single_instance_688_67_0; single_instance_688_67_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_688_67_0 == NULL)
                    single_instance_688_67_0 = new_obj;
            }
        }
        if (single_instance_688_67_0 == NULL) {
            single_instance_688_67_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_688_67_0->destroy();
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
                loop_spawndebris_67();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_688_67_end: ;
}
void Frames::event_func_14628()
{
    // event 1406_67
    {
        if (!(group_main_engine_1)) goto event_1406_67_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
            ((Active*)*it)->alterables->flags.disable(6);
        }
    }
    event_1406_67_end: ;
}
void Frames::event_func_14629()
{
    // event 1407_67
    {
        if (!(group_main_engine_1)) goto event_1407_67_end;
        qualifier_13.clear_selection();
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()))) { it.deselect(); continue; }
        }
        if (!qualifier_13.has_selection()) goto event_1407_67_end;
        for (QualifierIterator it(qualifier_13); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->alterables->flags.enable(6);
        }
    }
    event_1407_67_end: ;
}
