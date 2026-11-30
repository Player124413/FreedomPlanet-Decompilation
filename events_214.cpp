#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16892()
{
    // event 1_74
    {
        global_values->set(4, 1);
        set_lives(get_max(global_values->get(8), 3));
        ((ArrayObject*)get_instance(recorddata_34_instances))->load(str_main_dat_273);
    }
    event_1_74_end: ;
}
void Frames::event_func_16893()
{
    // event 2_74
    {
        if (!(group_main_engine_1)) goto event_2_74_end;
        ((Active*)get_instance(guipause_470_instances))->set_x(((Active*)get_instance(guipause_470_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        ((Active*)get_instance(crystal_473_instances))->set_x(((Active*)get_instance(guipause_470_instances))->get_action_x());
        ((Active*)get_instance(levelcardgameover_479_instances))->set_x(((Active*)get_instance(levelcardgameover_479_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        ((Active*)get_instance(levelcardselect_3997_instances))->set_x(((Active*)get_instance(levelcardselect_3997_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        ((Active*)get_instance(levelcardready_3999_instances))->set_x(((Active*)get_instance(levelcardready_3999_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        ((Active*)get_instance(levelcardready2_4000_instances))->set_x(((Active*)get_instance(levelcardready2_4000_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        ((Counter*)get_instance(targetsleft_4001_instances))->set_x(((Counter*)get_instance(targetsleft_4001_instances))->get_x()+global_values->get(16));
        ((Active*)get_instance(newrecord_4004_instances))->set_x(((Active*)get_instance(newrecord_4004_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(mapselect_4003_instances))->set_x(((Counter*)get_instance(mapselect_4003_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        mapicon_277_instances.clear_selection();
        for (ObjectIterator it(mapicon_277_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        }
        ((Active*)get_instance(return_118_instances))->set_x(((Active*)get_instance(return_118_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        ((Counter*)get_instance(guitimermilli_377_instances))->set_x(((Counter*)get_instance(guitimermilli_377_instances))->get_x()+(global_values->get(16)*0.5-150));
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_x(((Counter*)get_instance(guitimermilli2_378_instances))->get_x()+(global_values->get(16)*0.5-150));
        ((Counter*)get_instance(guitimers_379_instances))->set_x(((Counter*)get_instance(guitimers_379_instances))->get_x()+(global_values->get(16)*0.5-150));
        ((Counter*)get_instance(guitimers2_380_instances))->set_x(((Counter*)get_instance(guitimers2_380_instances))->get_x()+(global_values->get(16)*0.5-150));
        ((Counter*)get_instance(guitimerm_381_instances))->set_x(((Counter*)get_instance(guitimerm_381_instances))->get_x()+(global_values->get(16)*0.5-150));
        ((Counter*)get_instance(guitimerm2_382_instances))->set_x(((Counter*)get_instance(guitimerm2_382_instances))->get_x()+(global_values->get(16)*0.5-150));
        ((Active*)get_instance(guitimer_581_instances))->set_x(((Active*)get_instance(guitimer_581_instances))->get_x()+(global_values->get(16)*0.5-150));
        ((Active*)get_instance(active_100_instances))->set_x(((Active*)get_instance(active_100_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(guidifficulty_4019_instances))->set_x(((Active*)get_instance(guidifficulty_4019_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(timerecordmil_228_instances))->set_x(((Counter*)get_instance(timerecordmil_228_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(timerecordsec_230_instances))->set_x(((Counter*)get_instance(timerecordsec_230_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(timerecordmin_231_instances))->set_x(((Counter*)get_instance(timerecordmin_231_instances))->get_x()+global_values->get(16)*0.5);
        recordcolon2_217_instances.clear_selection();
        for (ObjectIterator it(recordcolon2_217_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5);
        }
        ((Active*)get_instance(recordlabel_218_instances))->set_x(((Active*)get_instance(recordlabel_218_instances))->get_x()+global_values->get(16)*0.5);
        ((TextBlitter*)get_instance(enemyinfo_4017_instances))->set_x(((TextBlitter*)get_instance(enemyinfo_4017_instances))->get_x()+global_values->get(16)*0.5);
        ((TextBlitter*)get_instance(enemyinfo_4017_instances))->load(str_data_font_bmp_7);
        ((Active*)get_instance(recordlabel_218_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmin_231_instances))->set_visible(false);
        for (ObjectIterator it(recordcolon2_217_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Counter*)get_instance(timerecordsec_230_instances))->set_visible(false);
        ((Counter*)get_instance(timerecordmil_228_instances))->set_visible(false);
        ((TextBlitter*)get_instance(enemyinfo_4017_instances))->set_visible(false);
    }
    event_2_74_end: ;
}
void Frames::event_func_16894()
{
    // event 3_74
    {
        if (!(group_main_engine_1)) goto event_3_74_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(25, 0);
    }
    event_3_74_end: ;
}
void Frames::event_func_16895()
{
    // event 30_74
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_30_74_end;
        ((Active*)get_instance(playeractionvaluesb_405_instances))->alterables->values.set(19, 0.96875);
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(0, -12);
        ((Active*)get_instance(playersensorleft_407_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(0, -13);
        ((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(0, 12);
        ((Active*)get_instance(playersensorright_409_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(0, 13);
        ((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.set(1, -2);
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensortop_411_instances))->alterables->values.set(1, -12);
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensortopbig_412_instances))->alterables->values.set(1, -13);
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorbottom_413_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorbottombig_414_instances))->alterables->values.set(1, 13);
        ((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorslopes_415_instances))->alterables->values.set(1, 24);
        ((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playersensorplatform_416_instances))->alterables->values.set(1, -5);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(0, -7);
        ((Active*)get_instance(playersensorleftangle_417_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(0, 7);
        ((Active*)get_instance(playersensorrightangle_418_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(0, -8);
        ((Active*)get_instance(playersensorleftedge_419_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(0, 8);
        ((Active*)get_instance(playersensorrightedge_420_instances))->alterables->values.set(1, 12);
        ((Active*)get_instance(guilifebasemeter_133_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->flags.disable(10);
    }
    event_30_74_end: ;
}
void Frames::event_func_16896()
{
    // event 34_74
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_34_74_end;
        ((Active*)get_instance(playermovementvalues_257_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerothers_131_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playergimmickactions_430_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerinput_19_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(player_406_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortop_411_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottom_413_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleft_407_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorright_409_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorslopes_415_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_34_74_end: ;
}
void Frames::event_func_16897()
{
    // event 1348_74
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_play_bgm_1)) goto event_1348_74_end;
        controllermusic_136_instances.clear_selection();
        for (ObjectIterator it(controllermusic_136_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!controllermusic_136_instances.has_selection()) goto event_1348_74_end;
        functionmusic_243_instances.clear_selection();
        for (ObjectIterator it(functionmusic_243_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_78+global_strings->get(5)+str__76);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1348_74_end: ;
}
void Frames::on_frame_75_start_events()
{
    event_func_16892();
    event_func_16893();
    event_func_16894();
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
    event_func_16855();
    event_func_3404();
    event_func_16895();
    event_func_2805();
    event_func_2806();
    event_func_2807();
    event_func_16896();
    event_func_2809();
    event_func_2810();
    event_func_2811();
    event_func_2812();
    event_func_2813();
    event_func_2814();
    event_func_2815();
    event_func_2816();
    event_func_3408();
    event_func_2817();
    event_func_16897();
    event_func_2820();
    event_func_2821();
    event_func_2822();
    event_func_16861();
    event_func_11592();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_75_init()
{
    index = 74;
    width = 1280;
    height = 640;
    virtual_width = 1280;
    virtual_height = 640;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_75_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelmovingplatform1_3980_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &hazardspikesdown_576_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &levelmovingplatform1_3980_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_2_instances[] = {&targetsleft_4001_instances, &mapselect_4003_instances, NULL};
    qualifier_2.set(2, &qualifier_2_instances[0]);
    static ObjectList* qualifier_3_instances[] = {&mapicon_277_instances, NULL};
    qualifier_3.set(1, &qualifier_3_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece3_485_instances, &levelparallaxpiece1_2_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_1_instances[] = {&levelcardready_3999_instances, &newrecord_4004_instances, &return_118_instances, NULL};
    qualifier_1.set(3, &qualifier_1_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle1_317_instances, &sparkle2_350_instances, &sparkle3_351_instances, &sparkle4_352_instances, &sparkle5_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, &breakablerock_1003_instances, &hazardspikesdown_576_instances, &hazardspikesup_575_instances, &hazardspikesleft_577_instances, &hazardspikesright_578_instances, &customtile12_3950_instances, &customtile18_3956_instances, &customtile19_3957_instances, &customtile21_3959_instances, &customtile24_3962_instances, &customtile25_3963_instances, NULL};
    qualifier_7.set(33, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_469_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_4.set(32, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_579_instances, &monitorbomb_580_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_22_instances[] = {&objectchair_539_instances, NULL};
    qualifier_22.set(1, &qualifier_22_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelmovingplatform1_3980_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelmovingplatform1_3980_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_4008(0, 8), 0);
    add_background_object(create_levelparallaxpiece3_4009(0, 264), 0);
    add_background_object(create_levelparallaxpiece1_4010(0, 240), 0);
    add_background_object(create_dojotorchtop_4011(64, 168), 1);
    add_background_object(create_dojotorchmid_4012(64, 192), 1);
    add_background_object(create_dojotorchmid_4012(64, 256), 1);
    add_background_object(create_dojotorchmid_4012(64, 320), 1);
    add_background_object(create_dojotorchmid_4012(64, 384), 1);
    add_background_object(create_dojotorchtop_4011(192, 232), 1);
    add_background_object(create_dojotorchmid_4012(192, 256), 1);
    add_background_object(create_dojotorchmid_4012(192, 320), 1);
    add_background_object(create_dojotorchmid_4012(192, 384), 1);
    add_background_object(create_dojotorchtop_4011(320, 168), 1);
    add_background_object(create_dojotorchmid_4012(320, 192), 1);
    add_background_object(create_dojotorchmid_4012(320, 256), 1);
    add_background_object(create_dojotorchmid_4012(320, 320), 1);
    add_background_object(create_dojotorchmid_4012(320, 384), 1);
    add_background_object(create_dojotorchtop_4011(448, 232), 1);
    add_background_object(create_dojotorchmid_4012(448, 256), 1);
    add_background_object(create_dojotorchmid_4012(448, 320), 1);
    add_background_object(create_dojotorchmid_4012(448, 384), 1);
    add_background_object(create_dojotorchtop_4011(576, 168), 1);
    add_background_object(create_dojotorchmid_4012(576, 192), 1);
    add_background_object(create_dojotorchmid_4012(576, 256), 1);
    add_background_object(create_dojotorchmid_4012(576, 320), 1);
    add_background_object(create_dojotorchmid_4012(576, 384), 1);
    add_background_object(create_dojotorchtop_4011(704, 232), 1);
    add_background_object(create_dojotorchmid_4012(704, 256), 1);
    add_background_object(create_dojotorchmid_4012(704, 320), 1);
    add_background_object(create_dojotorchmid_4012(704, 384), 1);
    add_background_object(create_dojotorchmid_4012(64, 448), 1);
    add_background_object(create_dojotorchmid_4012(192, 448), 1);
    add_background_object(create_dojotorchmid_4012(320, 448), 1);
    add_background_object(create_dojotorchmid_4012(448, 448), 1);
    add_background_object(create_dojotorchmid_4012(576, 448), 1);
    add_background_object(create_dojotorchmid_4012(704, 448), 1);
    add_object(create_thflame_3249(80, 104), 1);
    add_object(create_thflame_3249(208, 168), 1);
    add_object(create_thflame_3249(336, 104), 1);
    add_object(create_thflame_3249(464, 168), 1);
    add_object(create_thflame_3249(592, 104), 1);
    add_object(create_thflame_3249(720, 168), 1);
    add_background_object(create_housefloor_3985(0, 568), 2);
    add_background_object(create_housefloor2_3986(0, 584), 2);
    add_background_object(create_housefloor_3985(320, 568), 2);
    add_background_object(create_housefloor2_3986(320, 584), 2);
    add_background_object(create_housefloor_3985(640, 568), 2);
    add_background_object(create_housefloor2_3986(640, 584), 2);
    add_background_object(create_housefloor2_3986(960, 584), 2);
    add_background_object(create_housefloor3_3987(1280, 400), 2);
    add_background_object(create_housefloor_3985(960, 568), 2);
    add_background_object(create_housefloor3_3987(1280, 160), 2);
    add_background_object(create_housefloor3_3987(1280, -80), 2);
    add_background_object(create_housefloor2_3986(960, -56), 2);
    add_background_object(create_housefloor2_3986(640, -56), 2);
    add_background_object(create_housefloor2_3986(320, -56), 2);
    add_background_object(create_housefloor2_3986(0, -56), 2);
    add_background_object(create_housefloor3_3987(-32, 400), 2);
    add_background_object(create_housefloor3_3987(-32, 160), 2);
    add_background_object(create_housefloor3_3987(-32, -80), 2);
    add_object(create_objectchair_3988(45, 560), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(12984, 85), 2);
    add_object(create_playerstartingpoint_375(53, 565), 2);
    add_object(create_link_369(-176, -192), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_laddertop_374(-308, 807), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_breakablerock_1003(-328, 736), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_579(-216, 184), 2);
    add_object(create_objectjumppad_547(-472, 304), 2);
    add_object(create_objectchair_3988(285, 560), 2);
    add_object(create_highlighter_3992(-152, 528), 2);
    add_object(create_savedata_28(-104, 16), 2);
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
    add_object(create_playerskinmillatail_398(-83, 273), 5);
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
    add_object(create_hazardspikesup_3243(-208, 392), 5);
    add_object(create_hazardspikesdown_3231(-168, 392), 5);
    add_object(create_hazardspikesleft_3244(-128, 392), 5);
    add_object(create_hazardspikesright_3245(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-153, 273), 5);
    add_object(create_playerskinsash_435(-155, 275), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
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
    add_object(create_playerskincaroltail_461(-66, 273), 5);
    add_object(create_playerskincarol_462(-84, 273), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerskinmilla_463(-99, 273), 5);
    add_object(create_playerskintorquearm_466(-112, 232), 5);
    add_object(create_playerskintorque_467(-60, 273), 5);
    add_object(create_playerreflect_464(-120, 304), 5);
    add_object(create_functionmusic_243(-152, -88), 5);
    add_object(create_queuemusic_244(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-144, 448), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
    add_object(create_mapdata2_32(-432, 240), 5);
    add_object(create_guiscoretimerings_468(8, 8), 6);
    add_object(create_guiweaponslot_472(296, -128), 6);
    add_object(create_guienergy_132(16, 10), 6);
    add_object(create_guitimermilli_377(193, 35), 6);
    add_object(create_guitimermilli2_378(183, 35), 6);
    add_object(create_guitimers_379(167, 35), 6);
    add_object(create_guitimers2_380(157, 35), 6);
    add_object(create_guitimerm_381(141, 35), 6);
    add_object(create_guitimerm2_382(131, 35), 6);
    add_object(create_guirings_130(8, 19), 6);
    add_object(create_guiicon_469(247, -140), 6);
    add_object(create_guilives_471(236, -133), 6);
    add_object(create_guipause_470(0, 100), 6);
    add_object(create_guiweaponslot_472(280, -128), 6);
    add_object(create_guiweaponslot_472(264, -128), 6);
    add_object(create_guiweaponslot_472(248, -128), 6);
    add_object(create_guiweaponslot_472(232, -128), 6);
    add_object(create_levelcardselect_4013(0, 0), 6);
    add_object(create_crystal_4014(83, 197), 6);
    add_object(create_levelcardready_3999(0, 184), 6);
    add_object(create_levelcardready2_4000(-59, 195), 6);
    add_object(create_targetsleft_4001(-136, 8), 6);
    add_object(create_mapselect_4003(116, -96), 6);
    add_object(create_newrecord_4004(-3, 18), 6);
    add_object(create_return_4005(-1, 207), 6);
    add_object(create_mapicon_4016(-14, 157), 6);
    add_object(create_mapicon_4016(-38, 157), 6);
    add_object(create_mapicon_4016(-62, 157), 6);
    add_object(create_mapicon_4016(-86, 157), 6);
    add_object(create_mapicon_4016(-110, 157), 6);
    add_object(create_mapicon_4016(-14, 125), 6);
    add_object(create_mapicon_4016(-38, 125), 6);
    add_object(create_mapicon_4016(-62, 125), 6);
    add_object(create_mapicon_4016(-86, 125), 6);
    add_object(create_mapicon_4016(-110, 125), 6);
    add_object(create_mapicon_4016(-14, 93), 6);
    add_object(create_mapicon_4016(-38, 93), 6);
    add_object(create_mapicon_4016(-62, 93), 6);
    add_object(create_mapicon_4016(-86, 93), 6);
    add_object(create_mapicon_4016(-110, 93), 6);
    add_object(create_guipowercard_474(91, 7), 6);
    add_object(create_guipowercard_474(75, 7), 6);
    add_object(create_guipowercard_474(59, 7), 6);
    add_object(create_guipowercard_474(43, 7), 6);
    add_object(create_guipowercard_474(27, 7), 6);
    add_object(create_guitimer_581(100, 16), 6);
    add_object(create_enemyinfo_4017(0, 128), 6);
    add_object(create_enemyprofiles_4018(-200, 448), 6);
    add_object(create_guidifficulty_4019(0, 152), 6);
    add_object(create_recordcolon2_217(64, 168), 6);
    add_object(create_recordcolon2_217(88, 168), 6);
    add_object(create_recordlabel_218(0, 168), 6);
    add_object(create_timerecordmil_228(116, 179), 6);
    add_object(create_timerecordsec_230(92, 179), 6);
    add_object(create_timerecordmin_231(68, 179), 6);
    add_object(create_active_4020(55, 87), 6);
    add_object(create_timebonustotal_477(-256, -72), 7);
    add_object(create_levelcardfade_478(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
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
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_74, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_74, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_74, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_74, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_74, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_74, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_74, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_74, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_74, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_74, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_74, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_74, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_74, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_74, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_74, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_74, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_74, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_74, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_74, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_74, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_74, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_74, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_74, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_74, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_74, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_74, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_74, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_74, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_74, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_74, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_74, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_74, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_74, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_74, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_74, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_74, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_74, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_74, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_74, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_74, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_74, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_1467_13 = loop_count;
    not_always_816_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_791_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1473_73 = loop_count;
    not_always_44_13 = loop_count;
    not_always_121_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_1459_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1465_13 = loop_count;
    not_always_168_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_747_13 = loop_count;
    not_always_2145_46 = loop_count;
    not_always_449_13 = loop_count;
    not_always_1434_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_542_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_1557_16 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    once_condition_50_73 = false;
    not_always_502_13 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    once_condition_138_0 = false;
    not_always_602_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    group_main_engine_level_specific_methods_academy_stages_during_stage_1 = false;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1541_13 = loop_count;
    not_always_819_73 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1465_73 = loop_count;
    not_always_422_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_40_13 = loop_count;
    not_always_934_13 = loop_count;
    not_always_100_0 = loop_count;
    not_always_65_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1111_13 = loop_count;
    not_always_817_13 = loop_count;
    group_main_engine_level_specific_methods_play_bgm_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_47_73 = loop_count;
    not_always_1302_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1262_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1466_13 = loop_count;
    not_always_96_0 = loop_count;
    not_always_130_0 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_308_13 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_677_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    group_main_engine_level_specific_methods_academy_stages_load_stage_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    every_822_13 = 0.0f;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1464_13 = loop_count;
    not_always_746_13 = loop_count;
    not_always_1030_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_65_0 = loop_count;
    not_always_40_73 = loop_count;
    not_always_1403_73 = loop_count;
    not_always_1027_73 = loop_count;
    once_condition_540_13 = false;
    once_condition_64_13 = false;
    not_always_818_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    once_condition_49_73 = false;
    once_condition_48_73 = false;
    not_always_1446_73 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1458_13 = loop_count;
    not_always_2144_46 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_524_13 = loop_count;
    not_always_820_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = true;
    not_always_1433_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_57_13 = loop_count;
    not_always_450_13 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_555_13 = loop_count;
    not_always_556_13 = loop_count;
    not_always_1456_13 = loop_count;
    not_always_99_0 = loop_count;
    group_mac_controls_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_587_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_1397_13 = loop_count;
    not_always_140_0 = loop_count;
    not_always_150_0 = loop_count;
    not_always_177_8 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_1385_74 = loop_count;
    not_always_66_73 = loop_count;
    not_always_1028_73 = loop_count;
    group_pause_1 = false;
    not_always_176_8 = loop_count;
    not_always_41_13 = loop_count;
    not_always_240_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1457_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    once_condition_559_13 = false;
    not_always_70_13 = loop_count;
    not_always_811_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_51_73 = false;
    not_always_1431_13 = loop_count;
    once_condition_63_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1400_13 = loop_count;
    once_condition_66_13 = false;
    not_always_1026_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_178_8 = loop_count;
    group_main_engine_level_specific_methods_academy_stages_select_a_stage_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    not_always_541_13 = loop_count;
    not_always_1380_74 = loop_count;
    not_always_1029_73 = loop_count;
    not_always_1025_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_180_8 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1044_13 = loop_count;
    not_always_1368_74 = loop_count;
    not_always_103_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1384_74 = loop_count;
    not_always_66_0 = loop_count;
    not_always_1429_13 = loop_count;
    group_main_engine_level_specific_methods_academy_stages_begin_stage_1 = false;
    once_condition_37_13 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_560_13 = loop_count;
    not_always_1430_13 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    not_always_1058_13 = loop_count;
    not_always_1538_13 = loop_count;
}
void Frames::event_func_16898()
{
    // event 286_75
    {
        if (!(group_sound_events_carol_1)) goto event_286_75_end;
        if (!((((Active*)get_instance(playerskincarol_462_instances))->alterables->values.get(18)) > (0))) goto event_286_75_end;
        media.play_id(SOUND_CAROL_POUNCE_154, -1, 1);
    }
    event_286_75_end: ;
}
void Frames::event_func_16899()
{
    // event 287_75
    {
        if (!(group_sound_events_carol_1)) goto event_287_75_end;
        if (!((((Active*)get_instance(playerskincarol_462_instances))->alterables->values.get(18)) <= (0))) goto event_287_75_end;
        media.play_id(SOUND_CAROL_POUNCE_2_133, -1, 1);
        ((Active*)get_instance(playerskincarol_462_instances))->alterables->values.set(18, 600);
        media.play_id(SOUND_CAROL_POUNCE_154, -1, 1);
    }
    event_287_75_end: ;
}
void Frames::loop_sound_pounce_75()
{
    event_func_16898();
    event_func_16899();
}
void Frames::event_func_16900()
{
    // event 324_75
    {
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(7, 3);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(controllermusic_136_instances))->alterables->values.set(4, 0);
        media.resume_samples();
        media.stop_samples();
        ((Counter*)get_instance(guicrystal_128_instances))->set(global_values->get(29));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(9, global_values->get(14));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(14, global_values->get(15));
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_131_instances))->alterables->values.set(4, 0);
        set_lives(get_max(global_values->get(28)-1, 1));
        global_values->set(23, 1);
    }
    event_324_75_end: ;
}
void Frames::loop_restart_75()
{
    event_func_86();
    event_func_16900();
}
void Frames::event_func_16901()
{
    // event 28_75
    {
        if (!(group_get_back_up_1)) goto event_28_75_end;
        if (!((global_values->get(1)) == (0))) goto event_28_75_end;
        media.play_id(SOUND_LILAC_NOTTODAY_2_88, -1, 1);
    }
    event_28_75_end: ;
}
void Frames::event_func_16902()
{
    // event 30_75
    {
        if (!(group_get_back_up_1)) goto event_30_75_end;
        if (!((global_values->get(1)) == (1))) goto event_30_75_end;
        media.play_id(SOUND_SPADE_SMARTMOVE_157, -1, 1);
    }
    event_30_75_end: ;
}
void Frames::event_func_16903()
{
    // event 32_75
    {
        if (!(group_get_back_up_1)) goto event_32_75_end;
        if (!((global_values->get(1)) == (2))) goto event_32_75_end;
        media.play_id(SOUND_CAROL_FRIENDSNEEDME_129, -1, 1);
    }
    event_32_75_end: ;
}
void Frames::event_func_16904()
{
    // event 34_75
    {
        if (!(group_get_back_up_1)) goto event_34_75_end;
        if (!((global_values->get(1)) == (4))) goto event_34_75_end;
        media.play_id(SOUND_MILLA_ICANDOTHIS_210, -1, 1);
    }
    event_34_75_end: ;
}
void Frames::loop_sound_continue0_75()
{
    event_func_16901();
    event_func_16902();
    event_func_16903();
    event_func_16904();
}
void Frames::event_func_16905()
{
    // event 29_75
    {
        if (!(group_get_back_up_1)) goto event_29_75_end;
        if (!((global_values->get(1)) == (0))) goto event_29_75_end;
        media.play_id(SOUND_LILAC_WONTGIVEUP_2_89, -1, 1);
    }
    event_29_75_end: ;
}
void Frames::event_func_16906()
{
    // event 31_75
    {
        if (!(group_get_back_up_1)) goto event_31_75_end;
        if (!((global_values->get(1)) == (1))) goto event_31_75_end;
        media.play_id(SOUND_SPADE_NOTOVERYET_158, -1, 1);
    }
    event_31_75_end: ;
}
void Frames::event_func_16907()
{
    // event 33_75
    {
        if (!(group_get_back_up_1)) goto event_33_75_end;
        if (!((global_values->get(1)) == (2))) goto event_33_75_end;
        media.play_id(SOUND_CAROL_LETSTRYAGAIN_130, -1, 1);
    }
    event_33_75_end: ;
}
void Frames::event_func_16908()
{
    // event 35_75
    {
        if (!(group_get_back_up_1)) goto event_35_75_end;
        if (!((global_values->get(1)) == (4))) goto event_35_75_end;
        media.play_id(SOUND_MILLA_TIMETOBEBRAVE_211, -1, 1);
    }
    event_35_75_end: ;
}
void Frames::loop_sound_continue1_75()
{
    event_func_16905();
    event_func_16906();
    event_func_16907();
    event_func_16908();
}
void Frames::loop_wrapper_sound_continue0_75(void * frame)
{
    ((Frames*)frame)->loop_sound_continue0_75();
}
void Frames::loop_wrapper_sound_continue1_75(void * frame)
{
    ((Frames*)frame)->loop_sound_continue1_75();
}
void Frames::test_collisions_75()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_16909()
{
    // event 3_75
    {
        if (!((fade_54_instances.size()) > (0))) goto event_3_75_end;
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->alterables->values.get(0)*3, 128));
        }
    }
    event_3_75_end: ;
}
void Frames::event_func_16910()
{
    // event 4_75
    {
        fade_54_instances.clear_selection();
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (48))) { it.deselect(); continue; }
        }
        if (!fade_54_instances.has_selection()) goto event_4_75_end;
        for (ObjectIterator it(fade_54_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_continue_1) {
            group_continue_1 = true;
        }
    }
    event_4_75_end: ;
}
void Frames::event_func_16911()
{
    // event 6_75
    bool or_result_6_75 = false;
    bool or_temp_result_6_75_0 = false;
    {
        if (!(group_continue_1)) goto or_event_6_75_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_6_75_0_end;
        or_result_6_75 = true;
        or_temp_result_6_75_0 = true;
    }
    or_event_6_75_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_6_75_0) {
        playerinput_19_instances.save_selection();
    }
    // event 6_75
    bool or_temp_result_6_75_1 = false;
    {
        if (!(group_continue_1)) goto or_event_6_75_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_6_75_1_end;
        or_result_6_75 = true;
        or_temp_result_6_75_1 = true;
    }
    or_event_6_75_1_end: ;
    if (or_temp_result_6_75_1) {
        playerinput_19_instances.save_selection();
    }
    // event 6_75
    bool or_temp_result_6_75_2 = false;
    {
        if (!(group_continue_1)) goto or_event_6_75_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_6_75_2_end;
        or_result_6_75 = true;
        or_temp_result_6_75_2 = true;
        or_event_6_75_2_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_6_75_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_6_75) goto or_final_or_event_6_75_2_end;
        inputsp1_21_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_6_75_0 || or_temp_result_6_75_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_6_75_2) {
            inputsp1_21_instances.restore_selection();
        }
        countdowncrystal_4024_instances.clear_selection();
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, 320, 160));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
            group_countdown_1 = false;
    
        if (!group_get_back_up_1) {
            group_get_back_up_1 = true;
        }
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->get_movement()->set_speed(100);
        }
        media.stop_samples();
        media.play_id(SOUND_ITEM_PETALGET2_4, -1, 1);
        fallencharacter_4022_instances.clear_selection();
        for (ObjectIterator it(fallencharacter_4022_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
            group_continue_1 = false;
    
        set_lives(global_values->get(8));
        media.set_channel_volume(32-1, 100);
        guirings_130_instances.clear_selection();
        for (ObjectIterator it(guirings_130_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(14);
        }
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
        }
        media.play(str_data_bgm_m_clear_ogg_44, 32-1, 0);
    }
    or_final_or_event_6_75_2_end: ;
}
void Frames::event_func_16912()
{
    // event 7_75
    {
        if (!(group_countdown_1)) goto event_7_75_end;
        ((Active*)get_instance(marker_4025_instances))->set_y(((Active*)get_instance(marker_4025_instances))->alterables->values.get(1));
    }
    event_7_75_end: ;
}
void Frames::event_func_16913()
{
    // event 8_75
    {
        if (!(group_countdown_1)) goto event_8_75_end;
        if (!((((Active*)get_instance(marker_4025_instances))->alterables->values.get(0)) == (0))) goto event_8_75_end;
        ((Active*)get_instance(marker_4025_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(marker_4025_instances))->alterables->flags.disable(0);
    }
    event_8_75_end: ;
}
void Frames::event_func_16914()
{
    // event 9_75
    {
        if (!(group_countdown_1)) goto event_9_75_end;
        if (!((((Active*)get_instance(marker_4025_instances))->alterables->values.get(0)) == (0))) goto event_9_75_end;
        marker_4025_instances.clear_selection();
        countdowncrystal_4024_instances.clear_selection();
        if (!check_overlap(marker_4025_instances, countdowncrystal_4024_instances)) goto event_9_75_end;
        ((Active*)get_instance(marker_4025_instances))->alterables->values.set(0, 120);
        ((Active*)get_instance(marker_4025_instances))->alterables->flags.enable(0);
    }
    event_9_75_end: ;
}
void Frames::event_func_16915()
{
    // event 10_75
    {
        if (!(group_countdown_1)) goto event_10_75_end;
        if (!(((Active*)get_instance(marker_4025_instances))->alterables->flags.is_on(0))) goto event_10_75_end;
        {
            double check_value = ((Active*)get_instance(marker_4025_instances, default_active_instance))->alterables->values.get(1)+100;
            marker_4025_instances.clear_selection();
            for (ObjectIterator it(marker_4025_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(2) < check_value)) it.deselect();
            }
            countdowncrystal_4024_instances.clear_selection();
            for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(2) < check_value)) it.deselect();
            }
        }
        {
            double check_value = 0;
            for (ObjectIterator it(marker_4025_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
            for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-((Active*)get_single(marker_4025_instances, it.current_index, default_active_instance))->alterables->values.get(1)+110);
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_10_75_end: ;
}
void Frames::event_func_16916()
{
    // event 11_75
    {
        if (!(group_countdown_1)) goto event_11_75_end;
        countdowncrystal_4024_instances.clear_selection();
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!countdowncrystal_4024_instances.has_selection()) goto event_11_75_end;
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-8, 0));
        }
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_11_75_end: ;
}
void Frames::event_func_16917()
{
    // event 12_75
    {
        if (!(group_countdown_1)) goto event_12_75_end;
        if (!((((Active*)get_instance(marker_4025_instances))->alterables->values.get(0)) > (1))) goto event_12_75_end;
        ((Active*)get_instance(marker_4025_instances))->alterables->values.sub(0, 1);
    }
    event_12_75_end: ;
}
void Frames::event_func_16918()
{
    // event 13_75
    {
        if (!(group_countdown_1)) goto event_13_75_end;
        if (!((((Active*)get_instance(marker_4025_instances))->alterables->values.get(0)) == (1))) goto event_13_75_end;
        countdowncrystal_4024_instances.clear_selection();
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!countdowncrystal_4024_instances.has_selection()) goto event_13_75_end;
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
        }
    }
    event_13_75_end: ;
}
void Frames::event_func_16919()
{
    // event 14_75
    {
        if (!(group_countdown_1)) goto event_14_75_end;
        if (!((((Active*)get_instance(marker_4025_instances))->alterables->values.get(0)) == (1))) goto event_14_75_end;
        ((Active*)get_instance(marker_4025_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(marker_4025_instances))->alterables->values.add(1, 80);
    }
    event_14_75_end: ;
}
void Frames::event_func_16920()
{
    // event 15_75
    {
        if (!(group_countdown_1)) goto event_15_75_end;
        countdowncrystal_4024_instances.clear_selection();
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!countdowncrystal_4024_instances.has_selection()) goto event_15_75_end;
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+8, 128));
        }
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_15_75_end: ;
}
void Frames::event_func_16921()
{
    // event 16_75
    {
        if (!(group_countdown_1)) goto event_16_75_end;
        countdowncrystal_4024_instances.clear_selection();
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!countdowncrystal_4024_instances.has_selection()) goto event_16_75_end;
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_16_75_end: ;
}
void Frames::event_func_16922()
{
    // event 17_75
    {
        if (!(group_countdown_1)) goto event_17_75_end;
        if (!((((Active*)get_instance(marker_4025_instances))->alterables->values.get(1)) > (500))) goto event_17_75_end;
        countdowncrystal_4024_instances.clear_selection();
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(15+(((Active*)get_instance(marker_4025_instances))->alterables->values.get(1)-500)*0.1);
        }
    }
    event_17_75_end: ;
}
void Frames::event_func_16923()
{
    // event 18_75
    {
        if (!(group_countdown_1)) goto event_18_75_end;
        if (!((countdowncrystal_4024_instances.size()) < (12))) goto event_18_75_end;
        every_18_75 += manager.dt;
        if (every_18_75 < 0.05) goto event_18_75_end;
        every_18_75 -= 0.05;
        media.set_channel_volume(32-1, get_max(media.get_channel_volume(-1 +32)-1, 0));
    }
    event_18_75_end: ;
}
void Frames::event_func_16924()
{
    // event 19_75
    {
        if (!(group_countdown_1)) goto event_19_75_end;
        if (!((countdowncrystal_4024_instances.size()) == (0))) goto event_19_75_end;
        if (!((global_values->get(1)) == (1))) goto event_19_75_end;
        if (not_always_19_75 > loop_count) {
            not_always_19_75 = loop_count + 2;
            goto event_19_75_end;
        }
        not_always_19_75 = loop_count + 2;
        media.play(str_voices_sp_spade_kiddingme_ogg_274, 30-1);
    }
    event_19_75_end: ;
}
void Frames::event_func_16925()
{
    // event 20_75
    {
        if (!(group_countdown_1)) goto event_20_75_end;
        if (!((countdowncrystal_4024_instances.size()) == (0))) goto event_20_75_end;
        if (!((global_values->get(1)) == (2))) goto event_20_75_end;
        if (not_always_20_75 > loop_count) {
            not_always_20_75 = loop_count + 2;
            goto event_20_75_end;
        }
        not_always_20_75 = loop_count + 2;
        media.play(str_voices_ca_carol_quietno_ogg_275, 30-1);
    }
    event_20_75_end: ;
}
void Frames::event_func_16926()
{
    // event 21_75
    {
        if (!(group_countdown_1)) goto event_21_75_end;
        if (!((countdowncrystal_4024_instances.size()) == (0))) goto event_21_75_end;
            group_continue_1 = false;
    
        if (!group_game_over_1) {
            group_game_over_1 = true;
        }
        fallencharacter_4022_instances.clear_selection();
        for (ObjectIterator it(fallencharacter_4022_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_21_75_end: ;
}
void Frames::event_func_16927()
{
    // event 22_75
    {
        if (!(group_game_over_1)) goto event_22_75_end;
        every_22_75 += manager.dt;
        if (every_22_75 < 0.05) goto event_22_75_end;
        every_22_75 -= 0.05;
        media.set_channel_volume(32-1, get_max(media.get_channel_volume(-1 +32)-1, 0));
    }
    event_22_75_end: ;
}
void Frames::event_func_16928()
{
    // event 23_75
    {
        if (!(group_game_over_1)) goto event_23_75_end;
        set_display_center(-1, frame_top()+122);
        ((Active*)get_instance(floorlight_4023_instances))->set_y(((Active*)get_instance(floorlight_4023_instances))->get_y()+2);
        fallencharacter_4022_instances.clear_selection();
        for (ObjectIterator it(fallencharacter_4022_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
    }
    event_23_75_end: ;
}
void Frames::event_func_16929()
{
    // event 24_75
    {
        if (!(group_game_over_1)) goto event_24_75_end;
        if (!((frame_bottom()) > (320))) goto event_24_75_end;
        fallencharacter_4022_instances.clear_selection();
        for (ObjectIterator it(fallencharacter_4022_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+1);
        }
        {
            ((Active*)get_instance(floorlight_4023_instances))->blend_color.set_semi_transparency(((Active*)get_instance(floorlight_4023_instances))->blend_color.get_semi_transparency()+1);
        }
    }
    event_24_75_end: ;
}
void Frames::event_func_16930()
{
    // event 25_75
    {
        if (!(group_game_over_1)) goto event_25_75_end;
        if (!((frame_bottom()) > (580))) goto event_25_75_end;
        set_lives(global_values->get(8));
        restart();
    }
    event_25_75_end: ;
}
void Frames::event_func_16931()
{
    // event 26_75
    {
        if (!(group_get_back_up_1)) goto event_26_75_end;
        countdowncrystal_4024_instances.clear_selection();
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!countdowncrystal_4024_instances.has_selection()) goto event_26_75_end;
        for (ObjectIterator it(countdowncrystal_4024_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_26_75_end: ;
}
void Frames::event_func_16932()
{
    // event 27_75
    {
        if (!(group_get_back_up_1)) goto event_27_75_end;
        fallencharacter_4022_instances.clear_selection();
        for (ObjectIterator it(fallencharacter_4022_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
        }
        if (!fallencharacter_4022_instances.has_selection()) goto event_27_75_end;
        if (once_condition_27_75) goto event_27_75_end;
        once_condition_27_75 = true;
        {
            if (loops == NULL) goto dynamic_27_75_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_continue_276+number_to_string(randrange_event(2)));
            if (dyn_it == (*loops).end()) goto dynamic_27_75_0_end;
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
        dynamic_27_75_0_end: ;
        // {}
        // {(4022, 2): 'fallencharacter_4022_instances'}
    }
    event_27_75_end: ;
}
void Frames::event_func_16933()
{
    // event 36_75
    {
        if (!(group_get_back_up_1)) goto event_36_75_end;
        if (!((global_values->get(1)) == (0))) goto event_36_75_end;
        ((Active*)get_instance(playerskincarol_462_instances))->set_visible(false);
        ((Active*)get_instance(playerskincaroltail_461_instances))->set_visible(false);
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(true);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(true);
        ((Active*)get_instance(playerskinspade_436_instances))->set_visible(false);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_visible(false);
        ((Active*)get_instance(playerskinmillatail_398_instances))->set_visible(false);
    }
    event_36_75_end: ;
}
void Frames::event_func_16934()
{
    // event 37_75
    {
        if (!(group_get_back_up_1)) goto event_37_75_end;
        if (!((global_values->get(1)) == (1))) goto event_37_75_end;
        ((Active*)get_instance(playerskincarol_462_instances))->set_visible(false);
        ((Active*)get_instance(playerskincaroltail_461_instances))->set_visible(false);
        ((Active*)get_instance(playerskinspade_436_instances))->set_visible(true);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_visible(false);
        ((Active*)get_instance(playerskinmillatail_398_instances))->set_visible(false);
    }
    event_37_75_end: ;
}
void Frames::event_func_16935()
{
    // event 38_75
    {
        if (!(group_get_back_up_1)) goto event_38_75_end;
        if (!((global_values->get(1)) == (2))) goto event_38_75_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
        ((Active*)get_instance(playerskincarol_462_instances))->set_visible(true);
        ((Active*)get_instance(playerskincaroltail_461_instances))->set_visible(true);
        ((Active*)get_instance(playerskinspade_436_instances))->set_visible(false);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_visible(false);
        ((Active*)get_instance(playerskinmillatail_398_instances))->set_visible(false);
    }
    event_38_75_end: ;
}
void Frames::event_func_16936()
{
    // event 39_75
    {
        if (!(group_get_back_up_1)) goto event_39_75_end;
        if (!((global_values->get(1)) == (4))) goto event_39_75_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
        ((Active*)get_instance(playerskinspade_436_instances))->set_visible(false);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_visible(true);
        ((Active*)get_instance(playerskinmillatail_398_instances))->set_visible(true);
        ((Active*)get_instance(playerskincarol_462_instances))->set_visible(false);
        ((Active*)get_instance(playerskincaroltail_461_instances))->set_visible(false);
    }
    event_39_75_end: ;
}
void Frames::event_func_16937()
{
    // event 40_75
    {
        if (!(group_get_back_up_1)) goto event_40_75_end;
        fallencharacter_4022_instances.clear_selection();
        for (ObjectIterator it(fallencharacter_4022_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 11)) { it.deselect(); continue; }
        }
        if (!fallencharacter_4022_instances.has_selection()) goto event_40_75_end;
        for (ObjectIterator it(fallencharacter_4022_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_single(fallencharacter_4022_instances, default_active_instance))->get_x()+8);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(1);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(1);
        ((Active*)get_instance(playerskincaroltail_461_instances))->force_animation(1);
        ((Active*)get_instance(playerskincarol_462_instances))->set_x(((Active*)get_single(fallencharacter_4022_instances, default_active_instance))->get_x()+8);
        ((Active*)get_instance(playerskincarol_462_instances))->force_animation(1);
        ((Active*)get_instance(playerskinspade_436_instances))->set_x(((Active*)get_single(fallencharacter_4022_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playerskinspade_436_instances))->force_animation(1);
        ((Active*)get_instance(playerskinmillatail_398_instances))->force_animation(1);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_x(((Active*)get_single(fallencharacter_4022_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playerskinmilla_463_instances))->force_animation(1);
    }
    event_40_75_end: ;
}
void Frames::event_func_16938()
{
    // event 41_75
    {
        if (!(group_get_back_up_1)) goto event_41_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) == (0))) goto event_41_75_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_x()) > (0))) goto event_41_75_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(playerskinsash_435_instances))->get_x()+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0));
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(0, get_min(((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)+0.25, 7));
        ((Active*)get_instance(floorlight_4023_instances))->set_x(((Active*)get_instance(playerskinsash_435_instances))->get_x());
        ((Active*)get_instance(playerskincarol_462_instances))->set_x(((Active*)get_instance(playerskincarol_462_instances))->get_x()+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerskinspade_436_instances))->set_x(((Active*)get_instance(playerskinspade_436_instances))->get_x()+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerskinmilla_463_instances))->set_x(((Active*)get_instance(playerskinmilla_463_instances))->get_x()+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0));
    }
    event_41_75_end: ;
}
void Frames::event_func_16939()
{
    // event 42_75
    {
        if (!(group_get_back_up_1)) goto event_42_75_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_x(((Active*)get_instance(playerskinsash_435_instances))->get_x());
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_y(((Active*)get_instance(playerskinsash_435_instances))->get_y());
        ((Active*)get_instance(playerskincaroltail_461_instances))->set_x(((Active*)get_instance(playerskincarol_462_instances))->get_x());
        ((Active*)get_instance(playerskincaroltail_461_instances))->set_y(((Active*)get_instance(playerskincarol_462_instances))->get_y());
    }
    event_42_75_end: ;
}
void Frames::event_func_16940()
{
    // event 43_75
    {
        if (!(group_get_back_up_1)) goto event_43_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)) > (6))) goto event_43_75_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(2);
        ((Active*)get_instance(playerskinspade_436_instances))->force_animation(2);
        ((Active*)get_instance(playerskinmilla_463_instances))->force_animation(2);
        ((Active*)get_instance(playerskincarol_462_instances))->force_animation(2);
    }
    event_43_75_end: ;
}
void Frames::event_func_16941()
{
    // event 44_75
    {
        if (!(group_get_back_up_1)) goto event_44_75_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->test_animation(1))) goto event_44_75_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(25+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(25+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskincaroltail_461_instances))->force_speed(25+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskincarol_462_instances))->force_speed(25+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskinspade_436_instances))->force_speed(25+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskinmilla_463_instances))->force_speed(25+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskinmillatail_398_instances))->force_speed(25+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)*3);
    }
    event_44_75_end: ;
}
void Frames::event_func_16942()
{
    // event 45_75
    {
        if (!(group_get_back_up_1)) goto event_45_75_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->test_animation(2))) goto event_45_75_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(10+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(10+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskincarol_462_instances))->force_speed(10+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskincaroltail_461_instances))->force_speed(10+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskinspade_436_instances))->force_speed(20+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskinmillatail_398_instances))->force_speed(10+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskinmilla_463_instances))->force_speed(10+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)*3);
    }
    event_45_75_end: ;
}
void Frames::event_func_16943()
{
    // event 46_75
    {
        if (!(group_get_back_up_1)) goto event_46_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) >= (1))) goto event_46_75_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(playerskinsash_435_instances))->get_x()+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(playerskinsash_435_instances))->get_y()+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(1));
        ((Active*)get_instance(playerskincarol_462_instances))->set_x(((Active*)get_instance(playerskincarol_462_instances))->get_x()+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerskincarol_462_instances))->set_y(((Active*)get_instance(playerskincarol_462_instances))->get_y()+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(1));
        ((Active*)get_instance(playerskinspade_436_instances))->set_x(((Active*)get_instance(playerskinspade_436_instances))->get_x()+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerskinspade_436_instances))->set_y(((Active*)get_instance(playerskinspade_436_instances))->get_y()+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(1));
        ((Active*)get_instance(playerskinmilla_463_instances))->set_x(((Active*)get_instance(playerskinmilla_463_instances))->get_x()+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerskinmilla_463_instances))->set_y(((Active*)get_instance(playerskinmilla_463_instances))->get_y()+((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(1));
    }
    event_46_75_end: ;
}
void Frames::event_func_16944()
{
    // event 47_75
    {
        if (!(group_get_back_up_1)) goto event_47_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) == (1))) goto event_47_75_end;
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(1, get_min(((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(1)+0.25, 0));
    }
    event_47_75_end: ;
}
void Frames::event_func_16945()
{
    // event 48_75
    {
        if (!(group_get_back_up_1)) goto event_48_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) > (1))) goto event_48_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) < (50))) goto event_48_75_end;
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.add(2, 1);
    }
    event_48_75_end: ;
}
void Frames::event_func_16946()
{
    // event 49_75
    {
        if (!(group_get_back_up_1)) goto event_49_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) == (0))) goto event_49_75_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_x()) > (640))) goto event_49_75_end;
        if (!((global_values->get(1)) == (0))) goto event_49_75_end;
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_speed();
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(0, -5);
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(1, -5);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(16);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(16);
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(frame_right()+32);
        media.play_id(SOUND_LILAC_LETSGO_2_79, -1, 1);
    }
    event_49_75_end: ;
}
void Frames::event_func_16947()
{
    // event 50_75
    {
        if (!(group_get_back_up_1)) goto event_50_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) == (1))) goto event_50_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(1)) == (0))) goto event_50_75_end;
        if (!((global_values->get(1)) == (0))) goto event_50_75_end;
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(7);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(100);
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(2, 2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(7);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(100);
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(1, 0);
        if (!group_stars_1) {
            group_stars_1 = true;
        }
    }
    event_50_75_end: ;
}
void Frames::event_func_16948()
{
    // event 51_75
    {
        if (!(group_get_back_up_1)) goto event_51_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) == (50))) goto event_51_75_end;
        if (!((global_values->get(1)) == (0))) goto event_51_75_end;
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.add(2, 1);
        media.play_id(SOUND_LILAC_COMETDASH_53, -1, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(13);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(100);
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(0, -15);
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(180, 0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(13);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(100);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(180, 0);
        if (!group_boost_sparkle_1) {
            group_boost_sparkle_1 = true;
        }
    }
    event_51_75_end: ;
}
void Frames::event_func_16949()
{
    // event 52_75
    {
        if (!(group_get_back_up_1)) goto event_52_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) == (0))) goto event_52_75_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_x()) > (640))) goto event_52_75_end;
        if (!((global_values->get(1)) == (1))) goto event_52_75_end;
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(0, -13);
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(1, -6);
        ((Active*)get_instance(playerskinspade_436_instances))->set_direction(16);
        ((Active*)get_instance(playerskinspade_436_instances))->force_animation(21);
        ((Active*)get_instance(playerskinspade_436_instances))->stop_animation();
    }
    event_52_75_end: ;
}
void Frames::event_func_16950()
{
    // event 53_75
    {
        if (!(group_get_back_up_1)) goto event_53_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) == (1))) goto event_53_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(1)) >= (0))) goto event_53_75_end;
        if (!((global_values->get(1)) == (1))) goto event_53_75_end;
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(2, 2);
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerskinspade_436_instances))->start_animation();
    }
    event_53_75_end: ;
}
void Frames::event_func_16951()
{
    // event 54_75
    {
        if (!(group_get_back_up_1)) goto event_54_75_end;
        if (!((global_values->get(1)) == (1))) goto event_54_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) > (1))) goto event_54_75_end;
        if (!((((Active*)get_instance(playerskinspade_436_instances))->get_frame()) == (5))) goto event_54_75_end;
        if (not_always_54_75 > loop_count) {
            not_always_54_75 = loop_count + 2;
            goto event_54_75_end;
        }
        not_always_54_75 = loop_count + 2;
        effectsspadeimage_338_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(playerskinspade_436_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + -8), parent->layer);
                effectsspadeimage_338_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + -8), parent->layer);
                effectsspadeimage_338_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + -8), parent->layer);
                effectsspadeimage_338_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + -8), parent->layer);
                effectsspadeimage_338_instances.add_back();
            }
        }
        media.play_id(SOUND_SHIELD_SUMMON_2_66, -1, 1);
        spread_value(effectsspadeimage_338_instances, 1, 0);
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
            ((Active*)*it)->set_direction(2+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->move_back();
        }
    }
    event_54_75_end: ;
}
void Frames::event_func_16952()
{
    // event 55_75
    {
        if (!(group_get_back_up_1)) goto event_55_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) == (50))) goto event_55_75_end;
        if (!((global_values->get(1)) == (1))) goto event_55_75_end;
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(1, get_min(((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(1)+0.25, 12));
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(0, -12);
    }
    event_55_75_end: ;
}
void Frames::event_func_16953()
{
    // event 56_75
    {
        if (!(group_get_back_up_1)) goto event_56_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) == (50))) goto event_56_75_end;
        if (!((((Active*)get_instance(playerskinspade_436_instances))->get_x()) < (120))) goto event_56_75_end;
        if (!((global_values->get(1)) == (1))) goto event_56_75_end;
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.add(2, 1);
    }
    event_56_75_end: ;
}
void Frames::event_func_16954()
{
    // event 57_75
    {
        if (!(group_get_back_up_1)) goto event_57_75_end;
        effectsspadeimage_338_instances.clear_selection();
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->alterables->values.get(0)*4-64, 0));
        }
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.2+((Active*)*it)->alterables->values.get(0)*0.025);
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+cos_deg(((Active*)*it)->alterables->values.get(1)*90+((Active*)*it)->alterables->values.get(0)*8)*((Active*)*it)->alterables->values.get(0)*2);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)*it)->alterables->values.get(1)*90+((Active*)*it)->alterables->values.get(0)*8)*((Active*)*it)->alterables->values.get(0)*2);
        }
    }
    event_57_75_end: ;
}
void Frames::event_func_16955()
{
    // event 58_75
    {
        if (!(group_get_back_up_1)) goto event_58_75_end;
        effectsspadeimage_338_instances.clear_selection();
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
        }
        if (!effectsspadeimage_338_instances.has_selection()) goto event_58_75_end;
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_58_75_end: ;
}
void Frames::event_func_16956()
{
    // event 59_75
    {
        if (!(group_get_back_up_1)) goto event_59_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) == (0))) goto event_59_75_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_x()) > (640))) goto event_59_75_end;
        if (!((global_values->get(1)) == (2))) goto event_59_75_end;
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(0, 0);
    }
    event_59_75_end: ;
}
void Frames::event_func_16957()
{
    // event 60_75
    {
        if (!(group_get_back_up_1)) goto event_60_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) == (1))) goto event_60_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(1)) == (0))) goto event_60_75_end;
        if (!((global_values->get(1)) == (2))) goto event_60_75_end;
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(2, 2);
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
    }
    event_60_75_end: ;
}
void Frames::event_func_16958()
{
    // event 61_75
    {
        if (!(group_get_back_up_1)) goto event_61_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) == (50))) goto event_61_75_end;
        if (!((global_values->get(1)) == (2))) goto event_61_75_end;
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(0, -12);
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
    }
    event_61_75_end: ;
}
void Frames::event_func_16959()
{
    // event 62_75
    {
        if (!(group_get_back_up_1)) goto event_62_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) >= (50))) goto event_62_75_end;
        if (!((global_values->get(1)) == (2))) goto event_62_75_end;
        ((Active*)get_instance(playerskincarol_462_instances))->set_visible(false);
        ((Active*)get_instance(playerskincaroltail_461_instances))->set_visible(false);
        ((Active*)get_instance(playerskincarolbike_399_instances))->force_animation(2);
        ((Active*)get_instance(playerskincarolbike_399_instances))->set_direction(16);
        {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances));
            if (parent == NULL) goto pos_end_62_75_0;
            ((Active*)get_instance(playerskincarolbike_399_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_62_75_0: ;
        }
        ((Active*)get_instance(playerskincarolbike_399_instances))->set_visible(true);
    }
    event_62_75_end: ;
}
void Frames::event_func_16960()
{
    // event 63_75
    {
        if (!(group_get_back_up_1)) goto event_63_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) == (0))) goto event_63_75_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_x()) > (640))) goto event_63_75_end;
        if (!((global_values->get(1)) == (4))) goto event_63_75_end;
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(0, -5);
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(1, -5);
        ((Active*)get_instance(playerskinmilla_463_instances))->force_animation(24);
        ((Active*)get_instance(playerskinmilla_463_instances))->restore_speed();
        ((Active*)get_instance(playerskinmilla_463_instances))->set_direction(16);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_x(frame_right()+32);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_63_75_end: ;
}
void Frames::event_func_16961()
{
    // event 64_75
    {
        if (!(group_get_back_up_1)) goto event_64_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) == (1))) goto event_64_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(1)) == (0))) goto event_64_75_end;
        if (!((global_values->get(1)) == (4))) goto event_64_75_end;
        ((Active*)get_instance(playerskinmilla_463_instances))->force_animation(18);
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(2, 2);
        ((Active*)get_instance(playerskinmilla_463_instances))->restore_speed();
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(18);
    }
    event_64_75_end: ;
}
void Frames::event_func_16962()
{
    // event 65_75
    {
        if (!(group_get_back_up_1)) goto event_65_75_end;
        every_65_75 += manager.dt;
        if (every_65_75 < 0.1) goto event_65_75_end;
        every_65_75 -= 0.1;
        if (!((global_values->get(1)) == (4))) goto event_65_75_end;
        if (!(((Active*)get_instance(playerskinmilla_463_instances))->test_animation(18))) goto event_65_75_end;
        if (!((((Active*)get_instance(playerskinmilla_463_instances))->get_y()) > (0))) goto event_65_75_end;
        media.play_id(SOUND_MILLA_FLY_2_170, -1, 1);
    }
    event_65_75_end: ;
}
void Frames::event_func_16963()
{
    // event 66_75
    {
        if (!(group_get_back_up_1)) goto event_66_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) >= (2))) goto event_66_75_end;
        if (!((global_values->get(1)) == (4))) goto event_66_75_end;
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(1, get_max(((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(1)-0.1, -5));
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.set(0, get_max(((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(0)-0.1, -8));
    }
    event_66_75_end: ;
}
void Frames::event_func_16964()
{
    // event 67_75
    {
        if (!(group_get_back_up_1)) goto event_67_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) == (50))) goto event_67_75_end;
        if (!((global_values->get(1)) == (4))) goto event_67_75_end;
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.add(2, 1);
    }
    event_67_75_end: ;
}
void Frames::event_func_16965()
{
    // event 68_75
    {
        if (!(group_get_back_up_1)) goto event_68_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) > (50))) goto event_68_75_end;
        ((Active*)get_instance(floorlight_4023_instances))->alterables->values.add(2, 1);
    }
    event_68_75_end: ;
}
void Frames::event_func_16966()
{
    // event 69_75
    {
        if (!(group_get_back_up_1)) goto event_69_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) > (200))) goto event_69_75_end;
        set_display_center(-1, frame_top()+124);
    }
    event_69_75_end: ;
}
void Frames::event_func_16967()
{
    // event 70_75
    {
        if (!(group_get_back_up_1)) goto event_70_75_end;
        if (!((((Active*)get_instance(floorlight_4023_instances))->alterables->values.get(2)) > (250))) goto event_70_75_end;
        if (!group_get_back_up_jump_to_last_checkpoint_1) {
            group_get_back_up_jump_to_last_checkpoint_1 = true;
        }
    }
    event_70_75_end: ;
}
void Frames::event_func_16968()
{
    // event 71_75
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_71_75_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (1))) goto event_71_75_end;
        next_frame = 20 + 0;    
    
    }
    event_71_75_end: ;
}
void Frames::event_func_16969()
{
    // event 72_75
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_72_75_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (2))) goto event_72_75_end;
        next_frame = 21 + 0;    
    
    }
    event_72_75_end: ;
}
void Frames::event_func_16970()
{
    // event 73_75
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_73_75_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (3))) goto event_73_75_end;
        next_frame = 22 + 0;    
    
    }
    event_73_75_end: ;
}
void Frames::event_func_16971()
{
    // event 74_75
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_74_75_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (4))) goto event_74_75_end;
        next_frame = 24 + 0;    
    
    }
    event_74_75_end: ;
}
void Frames::event_func_16972()
{
    // event 75_75
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_75_75_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (5))) goto event_75_75_end;
        next_frame = 26 + 0;    
    
    }
    event_75_75_end: ;
}
void Frames::event_func_16973()
{
    // event 76_75
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_76_75_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (6))) goto event_76_75_end;
        next_frame = 27 + 0;    
    
    }
    event_76_75_end: ;
}
void Frames::event_func_16974()
{
    // event 77_75
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_77_75_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (7))) goto event_77_75_end;
        next_frame = 28 + 0;    
    
    }
    event_77_75_end: ;
}
void Frames::event_func_16975()
{
    // event 78_75
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_78_75_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (8))) goto event_78_75_end;
        next_frame = 16 + 0;    
    
    }
    event_78_75_end: ;
}
void Frames::event_func_16976()
{
    // event 79_75
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_79_75_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (9))) goto event_79_75_end;
        next_frame = 17 + 0;    
    
    }
    event_79_75_end: ;
}
void Frames::event_func_16977()
{
    // event 80_75
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_80_75_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (10))) goto event_80_75_end;
        next_frame = 18 + 0;    
    
    }
    event_80_75_end: ;
}
void Frames::event_func_16978()
{
    // event 81_75
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_81_75_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (11))) goto event_81_75_end;
        next_frame = 19 + 0;    
    
    }
    event_81_75_end: ;
}
void Frames::event_func_16979()
{
    // event 82_75
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_82_75_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (12))) goto event_82_75_end;
        next_frame = 29 + 0;    
    
    }
    event_82_75_end: ;
}
void Frames::event_func_16980()
{
    // event 83_75
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_83_75_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (13))) goto event_83_75_end;
        next_frame = 30 + 0;    
    
    }
    event_83_75_end: ;
}
void Frames::event_func_16981()
{
    // event 84_75
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_84_75_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (14))) goto event_84_75_end;
        next_frame = 31 + 0;    
    
    }
    event_84_75_end: ;
}
void Frames::event_func_16982()
{
    // event 85_75
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_85_75_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (15))) goto event_85_75_end;
        next_frame = 32 + 0;    
    
    }
    event_85_75_end: ;
}
