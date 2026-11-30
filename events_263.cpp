#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_21261()
{
    // event 267_85
    {
        if (!(group_main_engine_1)) goto event_267_85_end;
        if (!((((Counter*)get_instance(guirings_130_instances))->value) <= (0))) goto event_267_85_end;
        if (not_always_267_85 > loop_count) {
            not_always_267_85 = loop_count + 2;
            goto event_267_85_end;
        }
        not_always_267_85 = loop_count + 2;
        ((Active*)get_instance(guiscoretimerings_468_instances))->force_animation(7);
    }
    event_267_85_end: ;
}
void Frames::event_func_21262()
{
    // event 268_85
    {
        if (!(group_main_engine_1 && group_main_engine_distance_1)) goto event_268_85_end;
        if (!((((Counter*)get_instance(guidistance_4314_instances))->value) > (0))) goto event_268_85_end;
        if (!((levelcardfade_478_instances.size()) == (0))) goto event_268_85_end;
        if (!(((Active*)get_instance(playerdragonrider_4126_instances))->alterables->flags.is_off(6))) goto event_268_85_end;
        ((Counter*)get_instance(guidistance_4314_instances))->subtract(1);
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.add(10, get_max(((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(5)*0.2, 0));
        qualifier_17.clear_selection();
        for (QualifierIterator it(qualifier_17); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, get_min(((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(5)*-0.2, 0));
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, get_min(((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(5)*-0.2, 0));
        }
        schmupfloor_4157_instances.clear_selection();
        for (ObjectIterator it(schmupfloor_4157_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, get_min(((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(5)*-0.2, 0));
        }
    }
    event_268_85_end: ;
}
void Frames::event_func_21263()
{
    // event 269_85
    {
        if (!(group_main_engine_1 && group_main_engine_distance_1)) goto event_269_85_end;
        if (!((((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.get(10)) >= (1))) goto event_269_85_end;
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.sub(10, 1);
        ((Counter*)get_instance(guidistance_4314_instances))->subtract(1);
    }
    event_269_85_end: ;
}
void Frames::event_func_21264()
{
    // event 270_85
    {
        if (!(group_main_engine_1)) goto event_270_85_end;
        if (!(manager.player_died)) goto event_270_85_end;
        if (not_always_270_85 > loop_count) {
            not_always_270_85 = loop_count + 2;
            goto event_270_85_end;
        }
        not_always_270_85 = loop_count + 2;
        ((Active*)get_instance(levelcardgameover_479_instances))->get_movement()->start();
        ((Active*)get_instance(playerdragonrider_4126_instances))->alterables->flags.enable(8);
        ((Active*)get_instance(playerdragonrider_4126_instances))->alterables->values.set(4, 0);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
        }
        ((Active*)get_instance(levelcardgameover_479_instances))->set_visible(true);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        media.play(str_data_bgm_m_gameover_ogg_48, 32-1, 0);
        ((Active*)get_instance(levelcardgameover_479_instances))->move_front();
    }
    event_270_85_end: ;
}
void Frames::event_func_21265()
{
    // event 271_85
    {
        if (!(group_main_engine_1)) goto event_271_85_end;
        if (!(((Active*)get_instance(playerdragonrider_4126_instances))->alterables->flags.is_on(8))) goto event_271_85_end;
        ((Active*)get_instance(playerdragonrider_4126_instances))->alterables->values.add(5, 1);
    }
    event_271_85_end: ;
}
void Frames::event_func_21266()
{
    // event 272_85
    {
        if (!(group_main_engine_1)) goto event_272_85_end;
        if (!((((Active*)get_instance(playerdragonrider_4126_instances))->alterables->values.get(5)) < (200))) goto event_272_85_end;
        if (!((((Active*)get_instance(levelcardfade2_24_instances, default_active_instance))->blend_color.get_semi_transparency()) > (64))) goto event_272_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-1);
        }
    }
    event_272_85_end: ;
}
void Frames::event_func_21267()
{
    // event 273_85
    {
        if (!(group_main_engine_1)) goto event_273_85_end;
        if (!((((Active*)get_instance(playerdragonrider_4126_instances))->alterables->values.get(5)) >= (200))) goto event_273_85_end;
        {
            ((Active*)get_instance(levelcardgameover_479_instances))->blend_color.set_semi_transparency(((Active*)get_instance(levelcardgameover_479_instances))->blend_color.get_semi_transparency()+2);
        }
    }
    event_273_85_end: ;
}
void Frames::event_func_21268()
{
    // event 274_85
    {
        if (!(group_main_engine_1)) goto event_274_85_end;
        if (!((((Active*)get_instance(playerdragonrider_4126_instances))->alterables->values.get(5)) >= (200))) goto event_274_85_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_274_85_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()-2);
        }
    }
    event_274_85_end: ;
}
void Frames::event_func_21269()
{
    // event 275_85
    {
        if (!(group_main_engine_1)) goto event_275_85_end;
        if (!((((Active*)get_instance(playerdragonrider_4126_instances))->alterables->values.get(5)) >= (280))) goto event_275_85_end;
        next_frame = 75 + 0;    
    
    }
    event_275_85_end: ;
}
void Frames::event_func_21270()
{
    // event 279_85
    {
        if (!(group_pause_1)) goto event_279_85_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_279_85_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (0))) goto event_279_85_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(true);
        media.pause_samples();
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 5);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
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
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        ((Active*)get_instance(crystal_473_instances))->set_visible(true);
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->stop_animation();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(playerdragonhead_4125_instances))->stop_animation();
        ((Active*)get_instance(playerdragonrider_4126_instances))->stop_animation();
        playerholodragonlaser_4302_instances.clear_selection();
        for (ObjectIterator it(playerholodragonlaser_4302_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerfireball_4297_instances.clear_selection();
        for (ObjectIterator it(playerfireball_4297_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemythundercarrierbolt_3419_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemythundercarrierarm_4296_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierarm_4296_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosscancerforcelaser_4300_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcelaser_4300_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectstinyexplosion_3886_instances.clear_selection();
        for (ObjectIterator it(effectstinyexplosion_3886_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerzaotank_4155_instances))->stop_animation();
        enemyorbshot_3418_instances.clear_selection();
        for (ObjectIterator it(enemyorbshot_3418_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectflareburst_1912_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1912_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_279_85_end: ;
}
void Frames::event_func_21271()
{
    // event 280_85
    bool or_result_280_85 = false;
    bool or_temp_result_280_85_0 = false;
    {
        if (!(group_pause_1)) goto or_event_280_85_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_280_85_0_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_280_85_0_end;
        or_result_280_85 = true;
        or_temp_result_280_85_0 = true;
    }
    or_event_280_85_0_end: ;
    // event 280_85
    bool or_temp_result_280_85_1 = false;
    {
        if (!(group_pause_1)) goto or_event_280_85_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_280_85_1_end;
        if (!((((Active*)get_instance(guipause_470_instances))->alterables->values.get(0)) == (3))) goto or_event_280_85_1_end;
        if (!((((Active*)get_instance(crystal_473_instances))->alterables->values.get(0)) == (0))) goto or_event_280_85_1_end;
        or_result_280_85 = true;
        or_temp_result_280_85_1 = true;
        or_event_280_85_1_end: ;
        if (!or_result_280_85) goto or_final_or_event_280_85_1_end;
        ((Active*)get_instance(guipause_470_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_470_instances))->alterables->values.set(0, 2);
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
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
        ((Active*)get_instance(crystal_473_instances))->set_visible(false);
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_132_instances))->start_animation();
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        ((Active*)get_instance(playerdragonhead_4125_instances))->start_animation();
        ((Active*)get_instance(playerdragonrider_4126_instances))->start_animation();
        playerholodragonlaser_4302_instances.clear_selection();
        for (ObjectIterator it(playerholodragonlaser_4302_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerfireball_4297_instances.clear_selection();
        for (ObjectIterator it(playerfireball_4297_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemythundercarrierbolt_3419_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3419_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemythundercarrierarm_4296_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierarm_4296_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosscancerforcelaser_4300_instances.clear_selection();
        for (ObjectIterator it(bosscancerforcelaser_4300_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectstinyexplosion_3886_instances.clear_selection();
        for (ObjectIterator it(effectstinyexplosion_3886_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerzaotank_4155_instances))->start_animation();
        enemyorbshot_3418_instances.clear_selection();
        for (ObjectIterator it(enemyorbshot_3418_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectflareburst_1912_instances.clear_selection();
        for (ObjectIterator it(effectflareburst_1912_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        minibossflame_1323_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1323_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_280_85_1_end: ;
}
void Frames::event_func_21272()
{
    // event 470_85
    {
        if (!(group_debug_mode_1 && group_debug_mode_debugging_1)) goto event_470_85_end;
        if (!(is_key_pressed_once(SDLK_3))) goto event_470_85_end;
        ((Counter*)get_instance(guirings_130_instances))->add(99);
    }
    event_470_85_end: ;
}
void Frames::handle_frame_86_events()
{
    test_collisions_85();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_21022();
    if (!group_main_engine_startup_1) goto group_main_engine_startup_1_end;
    event_func_21023();
    event_func_21024();
    group_main_engine_startup_1_end: ;
    if (!group_main_engine_player_player_ship_dragon_1) goto group_main_engine_player_player_ship_dragon_1_end;
    event_func_21025();
    event_func_21026();
    event_func_21027();
    event_func_21028();
    event_func_21029();
    event_func_21030();
    event_func_21031();
    event_func_21032();
    if (!group_main_engine_player_player_ship_dragon_dragon_movement_1) goto group_main_engine_player_player_ship_dragon_dragon_movement_1_end;
    event_func_21033();
    event_func_21034();
    event_func_21035();
    event_func_21036();
    event_func_21037();
    event_func_21038();
    event_func_21039();
    event_func_21040();
    event_func_21041();
    event_func_21042();
    event_func_21043();
    event_func_21044();
    event_func_21045();
    event_func_21046();
    event_func_21047();
    event_func_21048();
    event_func_21049();
    group_main_engine_player_player_ship_dragon_dragon_movement_1_end: ;
    event_func_21050();
    event_func_21051();
    event_func_21052();
    event_func_21053();
    event_func_21054();
    event_func_21055();
    event_func_21056();
    event_func_21057();
    event_func_21058();
    event_func_21059();
    event_func_21060();
    event_func_21061();
    event_func_21062();
    event_func_21063();
    event_func_21064();
    group_main_engine_player_player_ship_dragon_1_end: ;
    if (!group_main_engine_player_player_ship_tank_1) goto group_main_engine_player_player_ship_tank_1_end;
    event_func_21065();
    if (!group_main_engine_player_player_ship_tank_zao_s_explanation_1) goto group_main_engine_player_player_ship_tank_zao_s_explanation_1_end;
    event_func_21066();
    event_func_21067();
    event_func_21068();
    group_main_engine_player_player_ship_tank_zao_s_explanation_1_end: ;
    event_func_21069();
    event_func_21070();
    event_func_21071();
    event_func_21072();
    event_func_21073();
    event_func_21074();
    event_func_21075();
    event_func_21076();
    if (!group_main_engine_player_player_ship_tank_tank_movement_1) goto group_main_engine_player_player_ship_tank_tank_movement_1_end;
    event_func_21077();
    event_func_21078();
    event_func_21079();
    event_func_21080();
    event_func_21081();
    event_func_21082();
    group_main_engine_player_player_ship_tank_tank_movement_1_end: ;
    event_func_21083();
    event_func_21084();
    event_func_21085();
    event_func_21086();
    event_func_21087();
    event_func_21088();
    event_func_21089();
    event_func_21090();
    event_func_21091();
    event_func_21092();
    event_func_21093();
    event_func_21094();
    event_func_21095();
    event_func_21096();
    event_func_21097();
    event_func_21098();
    event_func_21099();
    group_main_engine_player_player_ship_tank_1_end: ;
    event_func_21100();
    event_func_21101();
    event_func_21102();
    event_func_21103();
    event_func_21104();
    event_func_21105();
    event_func_21106();
    event_func_21107();
    event_func_21108();
    event_func_21109();
    event_func_21109();
    event_func_21109();
    event_func_21109();
    event_func_21110();
    event_func_21111();
    event_func_21112();
    event_func_21113();
    event_func_21114();
    event_func_21115();
    event_func_21116();
    event_func_21117();
    event_func_21118();
    event_func_21119();
    event_func_21120();
    event_func_21121();
    event_func_21122();
    event_func_21123();
    event_func_21124();
    event_func_21125();
    if (!group_main_engine_enemies_enemy_spawning_1) goto group_main_engine_enemies_enemy_spawning_1_end;
    event_func_21126();
    event_func_21127();
    event_func_21128();
    event_func_21129();
    event_func_21130();
    event_func_21131();
    event_func_21132();
    event_func_21133();
    event_func_21134();
    event_func_21135();
    event_func_21136();
    event_func_21137();
    event_func_21138();
    group_main_engine_enemies_enemy_spawning_1_end: ;
    event_func_21139();
    event_func_21140();
    event_func_21141();
    event_func_21142();
    event_func_21143();
    event_func_21144();
    event_func_21145();
    event_func_21146();
    event_func_21147();
    event_func_21148();
    event_func_21149();
    event_func_21150();
    event_func_21151();
    event_func_21152();
    event_func_21153();
    event_func_21154();
    event_func_21155();
    event_func_21156();
    event_func_21157();
    event_func_21158();
    event_func_21159();
    event_func_21160();
    event_func_21161();
    event_func_21162();
    event_func_13688();
    event_func_21163();
    event_func_13690();
    event_func_21164();
    event_func_21165();
    event_func_21166();
    event_func_21167();
    event_func_21168();
    event_func_21169();
    event_func_21170();
    event_func_21171();
    event_func_21172();
    event_func_21173();
    event_func_21174();
    event_func_21175();
    event_func_21176();
    event_func_21177();
    event_func_21178();
    event_func_21179();
    event_func_21180();
    event_func_21181();
    event_func_21182();
    event_func_21183();
    event_func_21184();
    event_func_21185();
    event_func_21186();
    event_func_21187();
    event_func_21188();
    event_func_21189();
    if (!group_main_engine_bosses_boss_syntax_1) goto group_main_engine_bosses_boss_syntax_1_end;
    if (!group_main_engine_bosses_boss_syntax_boss_intro_1) goto group_main_engine_bosses_boss_syntax_boss_intro_1_end;
    event_func_21190();
    event_func_21191();
    event_func_21192();
    event_func_21193();
    event_func_21194();
    event_func_21195();
    event_func_21196();
    event_func_21197();
    event_func_21198();
    event_func_21199();
    event_func_21200();
    event_func_21201();
    event_func_21202();
    event_func_21203();
    event_func_21204();
    group_main_engine_bosses_boss_syntax_boss_intro_1_end: ;
    if (!group_main_engine_bosses_boss_syntax_boss_main_1) goto group_main_engine_bosses_boss_syntax_boss_main_1_end;
    event_func_21205();
    event_func_21206();
    event_func_21207();
    event_func_21208();
    event_func_21209();
    event_func_21210();
    event_func_21211();
    event_func_21212();
    event_func_21213();
    event_func_21214();
    event_func_21215();
    event_func_21216();
    event_func_21217();
    event_func_21218();
    event_func_21219();
    event_func_21220();
    event_func_21221();
    event_func_21222();
    event_func_21223();
    event_func_21224();
    event_func_21225();
    event_func_21226();
    event_func_21227();
    event_func_21228();
    event_func_21229();
    event_func_21230();
    event_func_21231();
    event_func_21232();
    event_func_21233();
    event_func_21234();
    event_func_21235();
    event_func_21236();
    event_func_21237();
    event_func_21238();
    event_func_21239();
    event_func_21240();
    event_func_21241();
    event_func_21242();
    event_func_21243();
    event_func_21244();
    event_func_21245();
    event_func_21246();
    event_func_21247();
    event_func_21248();
    event_func_21249();
    event_func_21250();
    event_func_21251();
    event_func_21252();
    event_func_21253();
    event_func_21254();
    event_func_21255();
    event_func_21256();
    event_func_21257();
    group_main_engine_bosses_boss_syntax_boss_main_1_end: ;
    group_main_engine_bosses_boss_syntax_1_end: ;
    event_func_21258();
    event_func_2739();
    event_func_21259();
    event_func_21260();
    event_func_2748();
    event_func_21261();
    if (!group_main_engine_distance_1) goto group_main_engine_distance_1_end;
    event_func_21262();
    event_func_21263();
    group_main_engine_distance_1_end: ;
    event_func_21265();
    event_func_21266();
    event_func_21267();
    event_func_21268();
    event_func_21269();
    event_func_3381();
    event_func_3382();
    event_func_3383();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_21270();
    event_func_21271();
    event_func_2775();
    event_func_2776();
    event_func_2777();
    event_func_2778();
    event_func_2779();
    event_func_2780();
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
    event_func_224();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_667();
    event_func_21272();
    event_func_225();
    event_func_671();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_226();
    event_func_227();
    event_func_228();
    event_func_229();
    event_func_21264();
}
void Frames::handle_frame_86_pre_events()
{
    event_func_2781();
}
void Frames::event_func_21273()
{
    // event 2_85
    {
        if (!(group_main_engine_1 && group_main_engine_startup_1)) goto event_2_85_end;
        playerdragontail_4124_instances.clear_selection();
        spread_value(playerdragontail_4124_instances, 0, 1);
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.set(0, ((Active*)get_instance(playerdragonhead_4125_instances))->get_x());
        ((Active*)get_instance(playerdragonhead_4125_instances))->alterables->values.set(1, ((Active*)get_instance(playerdragonhead_4125_instances))->get_y());
        playerholodragonlaser_4302_instances.clear_selection();
        for (ObjectIterator it(playerholodragonlaser_4302_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(42);
        }
        global_values->set(3, 0);
        levelcardfade_478_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_478_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        media.lock(32-1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 41);
    }
    event_2_85_end: ;
}
void Frames::event_func_21274()
{
    // event 3_85
    {
        if (!(group_main_engine_1 && group_main_engine_startup_1)) goto event_3_85_end;
        ((Active*)get_instance(guipause_470_instances))->set_x(((Active*)get_instance(guipause_470_instances))->get_x()+global_values->get(16)*0.5-(105-global_values->get(19)*53));
        ((Active*)get_instance(crystal_473_instances))->set_x(((Active*)get_instance(guipause_470_instances))->get_action_x());
        ((Active*)get_instance(levelcardgameover_479_instances))->set_x(((Active*)get_instance(levelcardgameover_479_instances))->get_x()+global_values->get(16)*0.5);
    }
    event_3_85_end: ;
}
void Frames::event_func_21275()
{
    // event 4_85
    {
        if (!(group_main_engine_1 && group_main_engine_startup_1)) goto event_4_85_end;
        if (!((global_values->get(4)) < (2))) goto event_4_85_end;
        media.play(str_data_bgm_m_schmup_ogg_47, 32-1, 0);
    }
    event_4_85_end: ;
}
void Frames::event_func_21276()
{
    // event 5_85
    {
        if (!(group_main_engine_1 && group_main_engine_startup_1)) goto event_5_85_end;
        if (!((global_values->get(4)) >= (2))) goto event_5_85_end;
        ((Counter*)get_instance(guidistance_4314_instances))->set(1);
        ((Active*)get_instance(guimeters_4315_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(guimeters_4315_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guimeters_4315_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(guimeters_4315_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(guimeters_4315_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(guimeters_4315_instances))->alterables->values.set(5, 0);
            group_main_engine_enemies_enemy_spawning_1 = false;
    
        ((Counter*)get_instance(guidistance_4314_instances))->set_visible(false);
        ((Active*)get_instance(guimeters_4315_instances))->set_visible(false);
        media.play(str_data_bgm_m_midboss_ogg_45, 32-1, 0);
    }
    event_5_85_end: ;
}
void Frames::event_func_21277()
{
    // event 9_85
    {
        if (!(group_main_engine_1)) goto event_9_85_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(3, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(4, 0.9);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(3, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(4, 0.85);
        ((SystemBox*)get_instance(levelparallaxpiece0_482_instances))->alterables->values.set(6, -0.6);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(6, -0.1);
        ((SystemBox*)get_instance(levelparallaxpiece2_484_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelparallaxpiece5_527_instances))->alterables->values.set(6, -1);
    }
    event_9_85_end: ;
}
void Frames::event_func_21278()
{
    // event 11_85
    {
        if (!(group_main_engine_1)) goto event_11_85_end;
        if (!((global_values->get(1)) != (0))) goto event_11_85_end;
            group_main_engine_player_player_ship_dragon_1 = false;
    
        if (!group_main_engine_player_player_ship_tank_1) {
            group_main_engine_player_player_ship_tank_1 = true;
        }
        ((Active*)get_instance(playerdragonhead_4125_instances))->set_visible(false);
        playerdragontail_4124_instances.clear_selection();
        for (ObjectIterator it(playerdragontail_4124_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        schmupfloor_4157_instances.clear_selection();
        for (ObjectIterator it(schmupfloor_4157_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(playerzaotank_4155_instances))->set_visible(true);
        ((Active*)get_instance(playerzaotank2_4154_instances))->set_visible(true);
        ((Active*)get_instance(playerzaotank_4155_instances))->alterables->values.set(0, ((Active*)get_instance(playerzaotank_4155_instances))->get_x());
        ((Active*)get_instance(playerzaotank_4155_instances))->alterables->values.set(1, ((Active*)get_instance(playerzaotank_4155_instances))->get_y());
        ((Active*)get_instance(playerzaotank_4155_instances))->alterables->values.set(2, ((Active*)get_instance(playerzaotank_4155_instances))->get_y());
        for (ObjectIterator it(schmupfloor_4157_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
        }
        playerholodragonlaser_4302_instances.clear_selection();
        for (ObjectIterator it(playerholodragonlaser_4302_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        global_values->set(3, 0);
        subtitletext_3573_instances.clear_selection();
        for (ObjectIterator it(subtitletext_3573_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->load(str_data_font_bmp_7);
        }
    }
    event_11_85_end: ;
}
void Frames::event_func_21279()
{
    // event 186_85
    {
        if (!(group_main_engine_1)) goto event_186_85_end;
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(3, ((Active*)get_instance(bosscancerforcehead_4312_instances))->get_x());
        ((Active*)get_instance(bosscancerforcehead_4312_instances))->alterables->values.set(4, ((Active*)get_instance(bosscancerforcehead_4312_instances))->get_y());
    }
    event_186_85_end: ;
}
void Frames::on_frame_86_start_events()
{
    event_func_21273();
    event_func_21274();
    event_func_21275();
    event_func_21276();
    event_func_3402();
    event_func_21277();
    event_func_3404();
    event_func_21278();
    event_func_21279();
    event_func_238();
    event_func_239();
    event_func_240();
    event_func_241();
}
void Frames::on_frame_86_init()
{
    index = 85;
    width = 426;
    height = 260;
    virtual_width = 426;
    virtual_height = 260;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_86_images();
    flush_image_cache();
    layers.resize(4);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_482_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_484_instances, &levelparallaxpiece5_527_instances, NULL};
    qualifier_0.set(4, &qualifier_0_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&enemyorbshot_3418_instances, &enemythundercarrierbolt_3419_instances, &bosscancerforcelaser_4300_instances, NULL};
    qualifier_17.set(3, &qualifier_17_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyorb_4294_instances, &enemythundercarrier_4295_instances, &enemyufo_4298_instances, &enemyorb2_4304_instances, &syntax_4305_instances, &bosscancerforcehead_4312_instances, NULL};
    qualifier_20.set(6, &qualifier_20_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&effectsexplosion06_329_instances, &guiicon_469_instances, &effectstinyexplosion_3886_instances, NULL};
    qualifier_4.set(3, &qualifier_4_instances[0]);
    add_background_object(create_levelparallaxpiece0_3322(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3323(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_3324(0, 168), 0);
    add_background_object(create_levelparallaxpiece5_3325(0, 184), 0);
    add_object(create_windowcontrol_27(-200, -72), 0);
    add_object(create_playerholodragonlaser_4302(-200, 204), 1);
    add_object(create_playerdragontail_4124(68, 116), 1);
    add_object(create_playerdragontail_4124(36, 116), 1);
    add_object(create_playerdragontail_4124(4, 116), 1);
    add_object(create_playerdragontail_4124(-28, 116), 1);
    add_object(create_playerdragontail_4124(-60, 116), 1);
    add_object(create_playerdragontail_4124(-92, 116), 1);
    add_object(create_playerdragontail_4124(-124, 116), 1);
    add_object(create_playerdragontail_4124(-156, 116), 1);
    add_object(create_playerdragontail_4124(-188, 116), 1);
    add_object(create_playerdragontail_4124(-220, 116), 1);
    add_object(create_playerdragonhead_4125(91, 113), 1);
    add_object(create_playerdragonrider_4126(79, 91), 1);
    add_object(create_dragontailpath_4136(-262, 162), 1);
    add_object(create_syntax_4305(824, 136), 1);
    add_object(create_bosscancerforcehandtop_4306(356, -232), 1);
    add_object(create_bosscancerforcehandbottom_4307(356, -120), 1);
    add_object(create_bosscancerforceclawtop1_4308(362, -232), 1);
    add_object(create_bosscancerforceclawbottom1_4309(362, -120), 1);
    add_object(create_bosscancerforceclawtop2_4310(362, -233), 1);
    add_object(create_bosscancerforceclawbottom2_4311(362, -121), 1);
    add_object(create_bosscancerforcehead_4312(352, -176), 1);
    add_object(create_playerairplane_4313(-208, 284), 1);
    add_object(create_playerreflect_464(-200, 320), 1);
    add_object(create_playerzaotank2_4154(51, 198), 1);
    add_object(create_playerzaotank_4155(64, 204), 1);
    add_object(create_schmupfloor_4157(0, 224), 1);
    add_object(create_schmupfloor_4157(64, 224), 1);
    add_object(create_schmupfloor_4157(128, 224), 1);
    add_object(create_schmupfloor_4157(192, 224), 1);
    add_object(create_schmupfloor_4157(256, 224), 1);
    add_object(create_schmupfloor_4157(320, 224), 1);
    add_object(create_schmupfloor_4157(384, 224), 1);
    add_object(create_schmupfloor_4157(448, 224), 1);
    add_object(create_effectflareburst_1912(-304, 56), 1);
    add_background_object(create_separatormasterobjects2_12(-168, -136), 2);
    add_object(create_playerinput_19(-152, -112), 2);
    add_object(create_masterinput_20(-128, -112), 2);
    add_object(create_inputsp1_21(-104, -112), 2);
    add_object(create_globalinputdata_22(-80, -112), 2);
    add_object(create_guiscoretimerings_468(8, 8), 2);
    add_object(create_guienergy_132(16, 10), 2);
    add_object(create_guirings_130(8, 19), 2);
    add_object(create_guiicon_469(135, 12), 2);
    add_object(create_guilives_471(164, 19), 2);
    add_object(create_guicrystal_128(206, 19), 2);
    add_object(create_guidistance_4314(408, 19), 2);
    add_object(create_guimeters_4315(349, 13), 2);
    add_object(create_guipause_470(0, 101), 2);
    add_object(create_crystal_473(-45, 141), 2);
    add_object(create_masterlevel_37(-192, -40), 2);
    add_object(create_subtitletext_3573(53, 24), 2);
    add_object(create_subtitledata_4316(-192, 400), 2);
    add_object(create_mapdata_30(-120, -56), 2);
    add_object(create_mapdata2_32(-120, -48), 2);
    add_object(create_levelcardfade_478(0, 0), 3);
    add_object(create_levelcardfade2_24(0, 0), 3);
    add_object(create_levelcardgameover_479(0, 256), 3);
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_xplode_running = false;
    loop_xplode_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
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
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_85, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_85, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_85, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_85, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_85, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_85, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_85, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_85, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_85, &loop_sound_explode4_running, &loop_sound_explode4_index);
        loops_initialized = true;
    }
    not_always_195_85 = loop_count;
    once_condition_126_85 = false;
    once_condition_55_85 = false;
    once_condition_138_0 = false;
    group_sound_events_torque_1 = false;
    once_condition_133_85 = false;
    group_main_engine_enemies_enemy_spawning_1 = true;
    not_always_121_0 = loop_count;
    not_always_140_0 = loop_count;
    not_always_97_0 = loop_count;
    once_condition_130_85 = false;
    group_debug_mode_debugging_1 = false;
    not_always_86_85 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_267_85 = loop_count;
    not_always_95_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    once_condition_97_85 = false;
    group_main_engine_distance_1 = true;
    group_sound_events_milla_1 = false;
    group_main_engine_player_player_ship_tank_1 = false;
    once_condition_53_85 = false;
    group_sound_events_carol_1 = false;
    once_condition_131_85 = false;
    group_sound_events_lilac_1 = false;
    once_condition_125_85 = false;
    group_main_engine_bosses_boss_syntax_boss_intro_1 = true;
    group_main_engine_1 = true;
    not_always_99_0 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_player_player_ship_dragon_1 = true;
    not_always_87_85 = loop_count;
    not_always_98_0 = loop_count;
    once_condition_63_0 = false;
    not_always_101_0 = loop_count;
    group_debug_mode_1 = false;
    not_always_270_85 = loop_count;
    not_always_130_0 = loop_count;
    not_always_103_0 = loop_count;
    not_always_194_85 = loop_count;
    group_main_engine_startup_1 = true;
    group_main_engine_player_player_ship_tank_zao_s_explanation_1 = false;
    group_main_engine_player_player_ship_dragon_dragon_movement_1 = true;
    not_always_64_0 = loop_count;
    not_always_150_0 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_187_85 = false;
    once_condition_188_85 = false;
    not_always_1537_13 = loop_count;
    not_always_106_85 = loop_count;
    once_condition_54_85 = false;
    not_always_100_0 = loop_count;
    not_always_65_0 = loop_count;
    once_condition_124_85 = false;
    group_main_engine_bosses_boss_syntax_boss_main_1 = false;
    group_pause_1 = true;
    not_always_66_0 = loop_count;
    group_mac_controls_1 = false;
    not_always_102_0 = loop_count;
    not_always_168_0 = loop_count;
    group_pc_controls_input_management_record_input_1 = false;
    group_main_engine_bosses_boss_syntax_1 = false;
    group_main_engine_player_player_ship_tank_tank_movement_1 = true;
    once_condition_127_85 = false;
    not_always_88_85 = loop_count;
}
void Frames::event_func_21280()
{
    // event 58_86
    {
        // group: Number placement (Stage)
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/60000) > (9))) goto event_58_86_end;
        ((TextBlitter*)get_instance(statistics_4330_instances))->alterables->strings.set(1, number_to_string(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/60000));
    }
    event_58_86_end: ;
}
void Frames::event_func_21281()
{
    // event 59_86
    {
        // group: Number placement (Stage)
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/60000) <= (9))) goto event_59_86_end;
        ((TextBlitter*)get_instance(statistics_4330_instances))->alterables->strings.set(1, str_0_348+number_to_string(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/60000));
    }
    event_59_86_end: ;
}
void Frames::event_func_21282()
{
    // event 60_86
    {
        // group: Number placement (Stage)
        if (!(((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/1000)%MathHelper()%60) > (9))) goto event_60_86_end;
        ((TextBlitter*)get_instance(statistics_4330_instances))->alterables->strings.set(2, number_to_string((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/1000)%MathHelper()%60));
    }
    event_60_86_end: ;
}
void Frames::event_func_21283()
{
    // event 61_86
    {
        // group: Number placement (Stage)
        if (!(((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/1000)%MathHelper()%60) <= (9))) goto event_61_86_end;
        ((TextBlitter*)get_instance(statistics_4330_instances))->alterables->strings.set(2, str_0_348+number_to_string((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/1000)%MathHelper()%60));
    }
    event_61_86_end: ;
}
void Frames::event_func_21284()
{
    // event 62_86
    {
        // group: Number placement (Stage)
        if (!(((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/10)%MathHelper()%100) > (9))) goto event_62_86_end;
        ((TextBlitter*)get_instance(statistics_4330_instances))->alterables->strings.set(3, number_to_string((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/10)%MathHelper()%100));
    }
    event_62_86_end: ;
}
void Frames::event_func_21285()
{
    // event 63_86
    {
        // group: Number placement (Stage)
        if (!(((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/10)%MathHelper()%100) <= (9))) goto event_63_86_end;
        ((TextBlitter*)get_instance(statistics_4330_instances))->alterables->strings.set(3, str_0_348+number_to_string((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)/MathHelper()/10)%MathHelper()%100));
    }
    event_63_86_end: ;
}
void Frames::event_func_21286()
{
    // event 64_86
    {
        // group: Load statistics
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+1)) > (0))) goto event_64_86_end;
        ((TextBlitter*)get_instance(statistics_4330_instances))->alterables->strings.set(0, ((TextBlitter*)get_instance(statistics_4330_instances))->alterables->strings.get(0)+((Text*)get_instance(creditsstagenames_4332_instances))->get_paragraph(loop_stages_index)+newline_character+str_time_349+((TextBlitter*)get_instance(statistics_4330_instances))->alterables->strings.get(1)+str__350+((TextBlitter*)get_instance(statistics_4330_instances))->alterables->strings.get(2)+str__350+((TextBlitter*)get_instance(statistics_4330_instances))->alterables->strings.get(3)+newline_character+str_crystals_351+number_to_string(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+2))+newline_character+str_deaths_352+number_to_string(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, (loop_stages_index+1)*5+3))+newline_character+newline_character);
        ((TextBlitter*)get_instance(statistics_4330_instances))->alterables->values.add(0, 1);
    }
    event_64_86_end: ;
}
void Frames::loop_stages_86()
{
    event_func_21280();
    event_func_21281();
    event_func_21282();
    event_func_21283();
    event_func_21284();
    event_func_21285();
    event_func_21286();
}
void Frames::test_collisions_86()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_21287()
{
    // event 2_86
    {
        // group: Scrolling effects
        global_values->add(3, 1);
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->set_global_position(((SystemBox*)*it)->get_x(), frame_top()+((SystemBox*)*it)->alterables->values.get(1));
            ((SystemBox*)*it)->alterables->values.add(1, ((SystemBox*)*it)->alterables->values.get(0));
        }
        set_display_center(-1, ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(0));
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(1-1, -850+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(0)*0.2);
    }
    event_2_86_end: ;
}
void Frames::event_func_21288()
{
    // event 3_86
    {
        // group: Scrolling effects
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            if (!((((SystemBox*)(*it))->alterables->values.get(1)) > (240))) { it.deselect(); continue; }
        }
        if (!qualifier_0.has_selection()) goto event_3_86_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(0)) < (3500))) goto event_3_86_end;
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(1, ((SystemBox*)*it)->height*-1);
            ((SystemBox*)*it)->set_global_position((((SystemBox*)*it)->width*-0.5)+randrange_event(426+((SystemBox*)*it)->width*0.5), ((SystemBox*)*it)->get_y());
        }
    }
    event_3_86_end: ;
}
void Frames::event_func_21289()
{
    // event 4_86
    {
        // group: Scrolling effects
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_4_86_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(0, 1);
        titlestar_50_instances.clear_selection();
        for (ObjectIterator it(titlestar_50_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+1)%MathHelper()%21);
            ((Active*)*it)->force_frame(((Active*)*it)->alterables->values.get(0));
        }
    }
    event_4_86_end: ;
}
void Frames::event_func_21290()
{
    // event 5_86
    {
        // group: Scrolling effects
        if (!((global_values->get_int(3)%MathHelper()%8) == (0))) goto event_5_86_end;
        star_63_instances.clear_selection();
        for (ObjectIterator it(star_63_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-8)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!star_63_instances.has_selection()) goto event_5_86_end;
        FrameObject * single_instance_5_86_0; single_instance_5_86_0 = pick_random(star_63_instances);
        if (single_instance_5_86_0 == NULL) goto event_5_86_end;
        ((Active*)((Active*)single_instance_5_86_0))->force_animation(7);
    }
    event_5_86_end: ;
}
void Frames::event_func_21291()
{
    // event 6_86
    {
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(7)) > (0))) goto event_6_86_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(0, 10);
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.add(1, 10);
        }
    }
    event_6_86_end: ;
}
void Frames::event_func_21292()
{
    // event 7_86
    {
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(0)) > (6000))) goto event_7_86_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(0, 6000);
    }
    event_7_86_end: ;
}
void Frames::event_func_21293()
{
    // event 10_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcking_4240_instances))->get_y()) < (frame_bottom()-50))) goto event_10_86_end;
        if (once_condition_10_86) goto event_10_86_end;
        once_condition_10_86 = true;
        ((Active*)get_instance(npcking_4240_instances))->start_animation();
    }
    event_10_86_end: ;
}
void Frames::event_func_21294()
{
    // event 11_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcking_4240_instances))->get_y()) < (frame_bottom()-40))) goto event_11_86_end;
        if (once_condition_11_86) goto event_11_86_end;
        once_condition_11_86 = true;
        ((Active*)get_instance(brevon_3823_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3823_instances))->set_direction(1);
        media.play(str_data_voices_88+global_strings->get(11)+str_br_brevon_chuckle_ogg_240, 19-1);
    }
    event_11_86_end: ;
}
void Frames::event_func_21295()
{
    // event 12_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcdail_4158_instances))->get_y()) < (frame_bottom()-60))) goto event_12_86_end;
        if (once_condition_12_86) goto event_12_86_end;
        once_condition_12_86 = true;
        ((Active*)get_instance(npcdail_4158_instances))->force_animation(8);
        media.play(str_data_voices_88+global_strings->get(11)+str_da_da_01_02_ogg_318, 19-1);
    }
    event_12_86_end: ;
}
void Frames::event_func_21296()
{
    // event 13_86
    {
        // group: Characters
        if (!((((Active*)get_instance(themagister_2240_instances))->get_y()) < (frame_bottom()-70))) goto event_13_86_end;
        if (once_condition_13_86) goto event_13_86_end;
        once_condition_13_86 = true;
        ((Active*)get_instance(themagister_2240_instances))->force_frame(4);
    }
    event_13_86_end: ;
}
void Frames::event_func_21297()
{
    // event 14_86
    {
        // group: Characters
        if (!((((Active*)get_instance(themagister_2240_instances))->get_y()) < (frame_bottom()-100))) goto event_14_86_end;
        if (once_condition_14_86) goto event_14_86_end;
        once_condition_14_86 = true;
        ((Active*)get_instance(themagister_2240_instances))->force_frame(5);
        ((Active*)get_instance(themagister_2240_instances))->set_direction(16);
    }
    event_14_86_end: ;
}
void Frames::event_func_21298()
{
    // event 15_86
    {
        // group: Characters
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_y()) < (frame_bottom()-100))) goto event_15_86_end;
        if (once_condition_15_86) goto event_15_86_end;
        once_condition_15_86 = true;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(37);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
    }
    event_15_86_end: ;
}
void Frames::event_func_21299()
{
    // event 16_86
    {
        // group: Characters
        if (!((((Active*)get_instance(playerskincarol_462_instances))->get_y()) < (frame_bottom()-60))) goto event_16_86_end;
        if (once_condition_16_86) goto event_16_86_end;
        once_condition_16_86 = true;
        ((Active*)get_instance(playerskincarol_462_instances))->alterables->flags.enable(1);
        media.play(str_data_voices_88+global_strings->get(11)+str_ca_ca_45_01_ogg_353, 19-1);
        ((Active*)get_instance(playerskincarol_462_instances))->force_animation(40);
        ((Active*)get_instance(playerskincaroltail_461_instances))->force_animation(40);
        ((Active*)get_instance(playerskincarol_462_instances))->force_frame(81);
    }
    event_16_86_end: ;
}
void Frames::event_func_21300()
{
    // event 17_86
    {
        // group: Characters
        if (!(((Active*)get_instance(playerskincarol_462_instances))->alterables->flags.is_on(1))) goto event_17_86_end;
        if (!((((Active*)get_instance(playerskincarol_462_instances))->alterables->values.get(14)) < (120))) goto event_17_86_end;
        ((Active*)get_instance(playerskincarol_462_instances))->alterables->values.add(14, 1);
    }
    event_17_86_end: ;
}
void Frames::event_func_21301()
{
    // event 18_86
    {
        // group: Characters
        if (!(((Active*)get_instance(playerskincarol_462_instances))->alterables->flags.is_on(1))) goto event_18_86_end;
        if (!((((Active*)get_instance(playerskincarol_462_instances))->alterables->values.get(14)) < (120))) goto event_18_86_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_18_86_end;
        ((Active*)get_instance(playerskincarol_462_instances))->alterables->values.set(15, (((Active*)get_instance(playerskincarol_462_instances))->alterables->values.get(15)+1+randrange_event(2))%MathHelper()%3);
        ((Active*)get_instance(playerskincarol_462_instances))->force_frame(81+((Active*)get_instance(playerskincarol_462_instances))->alterables->values.get(15));
    }
    event_18_86_end: ;
}
void Frames::event_func_21302()
{
    // event 19_86
    {
        // group: Characters
        if (!(((Active*)get_instance(playerskincarol_462_instances))->alterables->flags.is_on(1))) goto event_19_86_end;
        if (!((((Active*)get_instance(playerskincarol_462_instances))->alterables->values.get(14)) == (120))) goto event_19_86_end;
        ((Active*)get_instance(playerskincarol_462_instances))->force_animation(37);
        ((Active*)get_instance(playerskincarol_462_instances))->restore_speed();
        ((Active*)get_instance(playerskincaroltail_461_instances))->force_animation(37);
        ((Active*)get_instance(playerskincaroltail_461_instances))->restore_speed();
        ((Active*)get_instance(playerskincarol_462_instances))->restore_frame();
    }
    event_19_86_end: ;
}
void Frames::event_func_21303()
{
    // event 20_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcserpentine_997_instances))->get_y()) < (frame_bottom()-90))) goto event_20_86_end;
        if (once_condition_20_86) goto event_20_86_end;
        once_condition_20_86 = true;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->restore_frame();
        ((Active*)get_instance(npcserpentine_997_instances))->force_speed(25);
        media.play(str_data_voices_88+global_strings->get(11)+str_se_se_07_01_ogg_354, 20-1);
        ((Active*)get_instance(npcserpentine_997_instances))->start_animation();
    }
    event_20_86_end: ;
}
void Frames::event_func_21304()
{
    // event 21_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_21_86_end;
        ((Active*)get_instance(npcserpentine_997_instances))->set_x(((Active*)get_instance(npcserpentine_997_instances))->get_x()-1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(6, 1);
    }
    event_21_86_end: ;
}
void Frames::event_func_21305()
{
    // event 22_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (1))) goto event_22_86_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) > (40))) goto event_22_86_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(npcserpentine_997_instances))->force_animation(5);
        ((Active*)get_instance(npcserpentine_997_instances))->set_direction(16);
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(21);
    }
    event_22_86_end: ;
}
void Frames::event_func_21306()
{
    // event 23_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_23_86_end;
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(6, 1);
    }
    event_23_86_end: ;
}
void Frames::event_func_21307()
{
    // event 24_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_24_86_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) < (240))) goto event_24_86_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_24_86_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(21+randrange_event(3));
    }
    event_24_86_end: ;
}
void Frames::event_func_21308()
{
    // event 25_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(1)) == (2))) goto event_25_86_end;
        if (!((((Active*)get_instance(npcserpentine_997_instances))->alterables->values.get(6)) > (240))) goto event_25_86_end;
        ((Active*)get_instance(npcserpentine_997_instances))->force_frame(21);
        ((Active*)get_instance(npcserpentine_997_instances))->alterables->values.add(1, 1);
    }
    event_25_86_end: ;
}
void Frames::event_func_21309()
{
    // event 26_86
    {
        // group: Characters
        if (!((((Active*)get_instance(playerskintorque_467_instances))->get_y()) < (frame_bottom()-110))) goto event_26_86_end;
        if (once_condition_26_86) goto event_26_86_end;
        once_condition_26_86 = true;
        ((Active*)get_instance(playerskintorque_467_instances))->force_animation(37);
    }
    event_26_86_end: ;
}
void Frames::event_func_21310()
{
    // event 27_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcgong_651_instances))->get_y()) < (frame_bottom()-100))) goto event_27_86_end;
        if (once_condition_27_86) goto event_27_86_end;
        once_condition_27_86 = true;
        ((Active*)get_instance(npcgong_651_instances))->force_animation(5);
        ((Active*)get_instance(npcgong_651_instances))->force_frame(18);
    }
    event_27_86_end: ;
}
void Frames::event_func_21311()
{
    // event 28_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcneera_2589_instances))->get_y()) < (frame_bottom()-100))) goto event_28_86_end;
        if (once_condition_28_86) goto event_28_86_end;
        once_condition_28_86 = true;
        ((Active*)get_instance(npcneera_2589_instances))->force_animation(13);
        ((Active*)get_instance(npcneera_2589_instances))->force_speed(14);
    }
    event_28_86_end: ;
}
void Frames::event_func_21312()
{
    // event 29_86
    {
        // group: Characters
        if (!((((Active*)get_instance(playerskinspade_436_instances))->get_y()) < (frame_bottom()-100))) goto event_29_86_end;
        if (once_condition_29_86) goto event_29_86_end;
        once_condition_29_86 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_sp_spade_hmph_ogg_355, 19-1);
    }
    event_29_86_end: ;
}
void Frames::event_func_21313()
{
    // event 30_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcstofficer_4082_instances))->get_y()) < (frame_bottom()-80))) goto event_30_86_end;
        if (once_condition_30_86) goto event_30_86_end;
        once_condition_30_86 = true;
        ((Active*)get_instance(npcstofficer_4082_instances))->force_animation(5);
        ((Active*)get_instance(npcstofficer_4082_instances))->alterables->values.set(0, 30);
        media.play_id(SOUND_WANGH_LOUD_441, -1, 1);
    }
    event_30_86_end: ;
}
void Frames::event_func_21314()
{
    // event 31_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcstofficer_4082_instances))->alterables->values.get(0)) == (0))) goto event_31_86_end;
        if (not_always_31_86 > loop_count) {
            not_always_31_86 = loop_count + 2;
            goto event_31_86_end;
        }
        not_always_31_86 = loop_count + 2;
        ((Active*)get_instance(npcstofficer_4082_instances))->force_animation(0);
    }
    event_31_86_end: ;
}
void Frames::event_func_21315()
{
    // event 32_86
    {
        // group: Characters
        if (!((((Active*)get_instance(playerskinmilla_463_instances))->get_y()) < (frame_bottom()-100))) goto event_32_86_end;
        if (once_condition_32_86) goto event_32_86_end;
        once_condition_32_86 = true;
        ((Active*)get_instance(playerskinmilla_463_instances))->force_animation(37);
        ((Active*)get_instance(playerskinmillatail_398_instances))->force_animation(37);
    }
    event_32_86_end: ;
}
void Frames::event_func_21316()
{
    // event 33_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->get_y()) < (frame_bottom()-70))) goto event_33_86_end;
        if (once_condition_33_86) goto event_33_86_end;
        once_condition_33_86 = true;
        media.play_id(SOUND_SYNTAX_APPEAR_2_286, -1, 1);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(npcsyntax_2644_instances))->force_animation(7);
        ((Active*)get_instance(npcsyntax_2644_instances))->set_visible(true);
    }
    event_33_86_end: ;
}
void Frames::event_func_21317()
{
    // event 34_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) == (1))) goto event_34_86_end;
        if (((Active*)get_instance(npcsyntax_2644_instances))->test_animation(7)) goto event_34_86_end;
        media.play(str_data_voices_88+global_strings->get(11)+str_sx_sx_08_02_ogg_356, 19-1);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(14, -1);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(4, 180);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.set(5, 180);
    }
    event_34_86_end: ;
}
void Frames::event_func_21318()
{
    // event 35_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) == (2))) goto event_35_86_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(13, 1);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(3, 10);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(8, 10);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(3, 10);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(8, 10);
    }
    event_35_86_end: ;
}
void Frames::event_func_21319()
{
    // event 36_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(12)) == (2))) goto event_36_86_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(13)) == (45))) goto event_36_86_end;
        media.play(str_data_voices_88+global_strings->get(11)+str_sx_sx_08_01_ogg_357, 20-1);
    }
    event_36_86_end: ;
}
void Frames::event_func_21320()
{
    // event 37_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npcmayor_4091_instances))->get_y()) < (frame_bottom()-100))) goto event_37_86_end;
        if (!((((Active*)get_instance(npchologram1_3185_instances))->get_y()) > (frame_bottom()-80))) goto event_37_86_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(4)) == (0))) goto event_37_86_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(5)) == (0))) goto event_37_86_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(6)) == (0))) goto event_37_86_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(7)) == (0))) goto event_37_86_end;
        if (once_condition_37_86) goto event_37_86_end;
        once_condition_37_86 = true;
        ((Active*)get_instance(npcmayor_4091_instances))->force_animation(9);
        media.play(str_data_voices_88+global_strings->get(11)+str_za_za_08_01_ogg_358, 20-1);
    }
    event_37_86_end: ;
}
void Frames::event_func_21321()
{
    // event 38_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npchologram1_3185_instances))->get_y()) < (frame_bottom()-80))) goto event_38_86_end;
        if (!((((Active*)get_instance(npchologram1_3185_instances))->get_y()) > (frame_bottom()-240))) goto event_38_86_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(4)) == (0))) goto event_38_86_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(5)) == (0))) goto event_38_86_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(6)) == (0))) goto event_38_86_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(7)) == (0))) goto event_38_86_end;
        if (once_condition_38_86) goto event_38_86_end;
        once_condition_38_86 = true;
        media.play(str_data_voices_88+global_strings->get(11)+str_sc_sc_02_01_ogg_359, 20-1);
        ((Active*)get_instance(npchologram1_3185_instances))->alterables->values.set(0, 1);
    }
    event_38_86_end: ;
}
void Frames::event_func_21322()
{
    // event 39_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npchologram1_3185_instances))->alterables->values.get(0)) == (1))) goto event_39_86_end;
        if (!((((Active*)get_instance(npchologram1_3185_instances))->alterables->values.get(1)) < (230))) goto event_39_86_end;
        ((Active*)get_instance(npchologram1_3185_instances))->alterables->values.add(1, 1);
    }
    event_39_86_end: ;
}
void Frames::event_func_21323()
{
    // event 40_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npchologram1_3185_instances))->alterables->values.get(0)) == (1))) goto event_40_86_end;
        if (!((((Active*)get_instance(npchologram1_3185_instances))->alterables->values.get(1)) < (230))) goto event_40_86_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_40_86_end;
        ((Active*)get_instance(npchologram1_3185_instances))->alterables->values.set(2, (((Active*)get_instance(npchologram1_3185_instances))->alterables->values.get(2)+1+randrange_event(3))%MathHelper()%4);
        ((Active*)get_instance(npchologram1_3185_instances))->force_frame(4+(((Active*)get_instance(npchologram1_3185_instances))->alterables->values.get(2)));
    }
    event_40_86_end: ;
}
void Frames::event_func_21324()
{
    // event 41_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npchologram1_3185_instances))->alterables->values.get(0)) == (1))) goto event_41_86_end;
        if (!((((Active*)get_instance(npchologram1_3185_instances))->alterables->values.get(1)) == (230))) goto event_41_86_end;
        ((Active*)get_instance(npchologram1_3185_instances))->force_frame(4);
        ((Active*)get_instance(npchologram1_3185_instances))->alterables->values.add(1, 1);
    }
    event_41_86_end: ;
}
void Frames::event_func_21325()
{
    // event 42_86
    {
        // group: Characters
        if (!((((Active*)get_instance(npchologram1_3185_instances))->get_y()) < (frame_bottom()-240))) goto event_42_86_end;
        if (once_condition_42_86) goto event_42_86_end;
        once_condition_42_86 = true;
        media.stop_channel(19-1);
        media.stop_channel(20-1);
    }
    event_42_86_end: ;
}
void Frames::event_func_21326()
{
    // event 43_86
    {
        // group: Characters
        {
            FrameObject * parent = ((Active*)get_instance(playerskinsash_435_instances));
            if (parent == NULL) goto pos_end_43_86_0;
            ((Active*)get_instance(playerskinsashhair_434_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_43_86_0: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances));
            if (parent == NULL) goto pos_end_43_86_1;
            ((Active*)get_instance(playerskincaroltail_461_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_43_86_1: ;
        }
        {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances));
            if (parent == NULL) goto pos_end_43_86_2;
            ((Active*)get_instance(playerskinmillatail_398_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_43_86_2: ;
        }
        ((Active*)get_instance(npcstofficer_4082_instances))->alterables->values.set(0, get_max(((Active*)get_instance(npcstofficer_4082_instances))->alterables->values.get(0)-1, 0));
    }
    event_43_86_end: ;
}
void Frames::event_func_21327()
{
    // event 44_86
    {
        if (!(group_syntax_1)) goto event_44_86_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->set_y(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(10)+sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(9))*8);
    }
    event_44_86_end: ;
}
void Frames::event_func_21328()
{
    // event 45_86
    {
        if (!(group_syntax_1)) goto event_45_86_end;
        if (!(((Active*)get_instance(npcsyntax_2644_instances))->alterables->flags.is_off(1))) goto event_45_86_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(3, 2);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(8, 2);
        ((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.add(9, 2);
    }
    event_45_86_end: ;
}
void Frames::event_func_21329()
{
    // event 46_86
    {
        if (!(group_syntax_1)) goto event_46_86_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(11)) == (0))) goto event_46_86_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->set_y(get_min(((Active*)get_instance(npcsyntax_2644_instances))->get_y(), 1765));
    }
    event_46_86_end: ;
}
void Frames::event_func_21330()
{
    // event 47_86
    {
        if (!(group_syntax_1)) goto event_47_86_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(11)) == (0))) goto event_47_86_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(14)) == (1))) goto event_47_86_end;
        npcsyntaxleftarm_2642_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2644_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4), 0);
        }
        npcsyntaxrightarm_2643_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_action_x()+28+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2644_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5), 0);
        }
        ((Active*)get_instance(npcsyntax_2644_instances))->set_direction(0);
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_47_86_end: ;
}
void Frames::event_func_21331()
{
    // event 48_86
    {
        if (!(group_syntax_1)) goto event_48_86_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(11)) == (0))) goto event_48_86_end;
        if (!((((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(14)) == (-1))) goto event_48_86_end;
        ((Active*)get_instance(npcsyntax_2644_instances))->set_direction(16);
        npcsyntaxleftarm_2642_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_action_x()-28+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2644_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(4), 0);
            ((Active*)*it)->set_direction(16);
        }
        npcsyntaxrightarm_2643_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcsyntax_2644_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcsyntax_2644_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)+((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5))*((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(8)-((Active*)get_single(npcsyntaxleftarm_2642_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(5), 0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_48_86_end: ;
}
void Frames::event_func_21332()
{
    // event 49_86
    {
        if (!(group_syntax_1)) goto event_49_86_end;
        npcsyntaxleftarm_2642_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxleftarm_2642_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxleftarm_2642_instances.has_selection()) goto event_49_86_end;
        for (ObjectIterator it(npcsyntaxleftarm_2642_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_49_86_end: ;
}
void Frames::event_func_21333()
{
    // event 50_86
    {
        if (!(group_syntax_1)) goto event_50_86_end;
        npcsyntaxrightarm_2643_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcsyntaxrightarm_2643_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcsyntaxrightarm_2643_instances.has_selection()) goto event_50_86_end;
        for (ObjectIterator it(npcsyntaxrightarm_2643_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_50_86_end: ;
}
void Frames::event_func_21334()
{
    // event 51_86
    {
        // group: Pangu
        ((Active*)get_instance(npcpangu_3198_instances))->set_y(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(10)+sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(9))*8);
    }
    event_51_86_end: ;
}
void Frames::event_func_21335()
{
    // event 52_86
    {
        // group: Pangu
        if (!(((Active*)get_instance(npcpangu_3198_instances))->alterables->flags.is_off(1))) goto event_52_86_end;
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(3, 2);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(8, 2);
        ((Active*)get_instance(npcpangu_3198_instances))->alterables->values.add(9, 2);
    }
    event_52_86_end: ;
}
void Frames::event_func_21336()
{
    // event 53_86
    {
        // group: Pangu
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(11)) == (0))) goto event_53_86_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(14)) == (1))) goto event_53_86_end;
        npcpanguleftarm_3200_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3198_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3198_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4), 0);
        }
        npcpangurightarm_3201_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3201_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3198_instances))->get_action_x()+28+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3198_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5), 0);
        }
        ((Active*)get_instance(npcpangu_3198_instances))->set_direction(0);
        for (ObjectIterator it(npcpanguleftarm_3200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(npcpangurightarm_3201_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_53_86_end: ;
}
void Frames::event_func_21337()
{
    // event 54_86
    {
        // group: Pangu
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(11)) == (0))) goto event_54_86_end;
        if (!((((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(14)) == (-1))) goto event_54_86_end;
        ((Active*)get_instance(npcpangu_3198_instances))->set_direction(16);
        npcpanguleftarm_3200_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3200_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3198_instances))->get_action_x()-28+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3198_instances))->get_action_y()+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4))*((Active*)*it)->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(3)-((Active*)*it)->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(6)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(4), 0);
            ((Active*)*it)->set_direction(16);
        }
        npcpangurightarm_3201_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3201_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(npcpangu_3198_instances))->get_action_x()+cos_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_y(((Active*)get_instance(npcpangu_3198_instances))->get_action_y()-1+sin_deg(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*15)*((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)+((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5))*((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*6);
            ((Active*)*it)->set_angle(sin_deg(((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(8)-((Active*)get_single(npcpanguleftarm_3200_instances, it.current_index, default_active_instance))->alterables->values.get(0)*20)*(0-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(7)-((Active*)*it)->alterables->values.get(0)*4)-((Active*)get_instance(npcpangu_3198_instances))->alterables->values.get(5), 0);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_54_86_end: ;
}
void Frames::event_func_21338()
{
    // event 55_86
    {
        // group: Pangu
        npcpanguleftarm_3200_instances.clear_selection();
        for (ObjectIterator it(npcpanguleftarm_3200_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcpanguleftarm_3200_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcpanguleftarm_3200_instances.has_selection()) goto event_55_86_end;
        for (ObjectIterator it(npcpanguleftarm_3200_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_55_86_end: ;
}
void Frames::event_func_21339()
{
    // event 56_86
    {
        // group: Pangu
        npcpangurightarm_3201_instances.clear_selection();
        for (ObjectIterator it(npcpangurightarm_3201_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (npcpangurightarm_3201_instances.size()-1))) { it.deselect(); continue; }
        }
        if (!npcpangurightarm_3201_instances.has_selection()) goto event_56_86_end;
        for (ObjectIterator it(npcpangurightarm_3201_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
    }
    event_56_86_end: ;
}
void Frames::event_func_21340()
{
    // event 73_86
    {
        if (!((((TextBlitter*)get_instance(statistics_4330_instances))->get_y()) < (frame_bottom()-((TextBlitter*)get_instance(statistics_4330_instances))->height-20))) goto event_73_86_end;
        if (!(((TextBlitter*)get_instance(statistics_4330_instances))->alterables->flags.is_off(0))) goto event_73_86_end;
        ((TextBlitter*)get_instance(statistics_4330_instances))->alterables->flags.enable(0);
        {
            ((Active*)get_instance(active_100_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(active_100_instances))->set_visible(true);
        {
            ((Active*)get_instance(playerskinsash_435_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(37);
        ((Active*)get_instance(playerskinsash_435_instances))->force_frame(99);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        {
            ((Active*)get_instance(playerskincarol_462_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(playerskincarol_462_instances))->force_animation(37);
        ((Active*)get_instance(playerskincarol_462_instances))->force_frame(99);
        ((Active*)get_instance(playerskincarol_462_instances))->restore_frame();
        {
            ((Active*)get_instance(playerskinmilla_463_instances))->blend_color.set_semi_transparency(128);
        }
        ((Active*)get_instance(playerskinmilla_463_instances))->force_animation(37);
        ((Active*)get_instance(playerskinmilla_463_instances))->force_frame(99);
        ((Active*)get_instance(playerskinmilla_463_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(true);
        ((Active*)get_instance(playerskincarol_462_instances))->set_visible(true);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_visible(true);
    }
    event_73_86_end: ;
}
void Frames::event_func_21341()
{
    // event 74_86
    {
        if (!(((TextBlitter*)get_instance(statistics_4330_instances))->alterables->flags.is_on(0))) goto event_74_86_end;
        ((TextBlitter*)get_instance(statistics_4330_instances))->set_y(frame_bottom()-((TextBlitter*)get_instance(statistics_4330_instances))->height-20);
        {
            ((Active*)get_instance(playerskinsash_435_instances))->blend_color.set_semi_transparency(get_max(((Active*)get_instance(active_100_instances))->blend_color.get_semi_transparency()-((Active*)get_instance(active_100_instances))->alterables->values.get(0), 0));
        }
        {
            ((Active*)get_instance(playerskincarol_462_instances))->blend_color.set_semi_transparency(get_max(((Active*)get_instance(active_100_instances))->blend_color.get_semi_transparency()-((Active*)get_instance(active_100_instances))->alterables->values.get(0), 0));
        }
        {
            ((Active*)get_instance(playerskinmilla_463_instances))->blend_color.set_semi_transparency(get_max(((Active*)get_instance(active_100_instances))->blend_color.get_semi_transparency()-((Active*)get_instance(active_100_instances))->alterables->values.get(0), 0));
        }
        {
            ((Active*)get_instance(active_100_instances))->blend_color.set_semi_transparency(get_max(((Active*)get_instance(active_100_instances))->blend_color.get_semi_transparency()-((Active*)get_instance(active_100_instances))->alterables->values.get(0), 0));
        }
        ((Active*)get_instance(active_100_instances))->alterables->values.add(0, 1);
    }
    event_74_86_end: ;
}
void Frames::event_func_21342()
{
    // event 75_86
    {
        if (!((((Active*)get_instance(active_100_instances))->alterables->values.get(0)) == (180))) goto event_75_86_end;
        ((Active*)get_instance(crystalcursor_76_instances))->set_visible(true);
        ((Active*)get_instance(continue_264_instances))->set_visible(true);
    }
    event_75_86_end: ;
}
void Frames::event_func_21343()
{
    // event 76_86
    bool or_result_76_86 = false;
    bool or_temp_result_76_86_0 = false;
    {
        if (!(group_continue_1)) goto or_event_76_86_0_end;
        if (!((((Active*)get_instance(active_100_instances))->alterables->values.get(0)) > (180))) goto or_event_76_86_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_76_86_0_end;
        or_result_76_86 = true;
        or_temp_result_76_86_0 = true;
    }
    or_event_76_86_0_end: ;
    // event 76_86
    bool or_temp_result_76_86_1 = false;
    {
        if (!(group_continue_1)) goto or_event_76_86_1_end;
        if (!((((Active*)get_instance(active_100_instances))->alterables->values.get(0)) > (180))) goto or_event_76_86_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_76_86_1_end;
        or_result_76_86 = true;
        or_temp_result_76_86_1 = true;
        or_event_76_86_1_end: ;
        if (!or_result_76_86) goto or_final_or_event_76_86_1_end;
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        fadeedge_57_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_57(0, 0), 1);
            fadeedge_57_instances.add_back();
        }
        ((Active*)get_instance(fade_54_instances))->set_x(frame_left()-global_values->get(16)-120);
        ((Active*)get_instance(fade_54_instances))->set_y(frame_top());
        ((Active*)get_instance(fade_54_instances))->set_x_scale(global_values->get(16));
        ((Active*)get_instance(fade_54_instances))->set_y_scale(global_values->get(17));
        {
            ((Active*)get_instance(fade_54_instances))->blend_color.set_semi_transparency(0);
        }
        if (!group_transition_1) {
            group_transition_1 = true;
        }
            group_syntax_1 = false;
    
        media.stop_channel(32-1);
            group_continue_1 = false;
    
    }
    or_final_or_event_76_86_1_end: ;
}
void Frames::event_func_21344()
{
    // event 78_86
    {
        if (!(group_transition_1)) goto event_78_86_end;
        if (!((((Active*)get_instance(fade_54_instances))->alterables->values.get(5)) > (50))) goto event_78_86_end;
        next_frame = 3 + 0;    
    
    }
    event_78_86_end: ;
}
void Frames::event_func_21345()
{
    // event 79_86
    {
        if (!(((TextBlitter*)get_instance(statistics_4330_instances))->alterables->flags.is_on(0))) goto event_79_86_end;
        if (!((global_values->get(1)) == (0))) goto event_79_86_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(active_100_instances))->get_x()+40);
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(frame_top()+200);
    }
    event_79_86_end: ;
}
void Frames::event_func_21346()
{
    // event 80_86
    {
        if (!(((TextBlitter*)get_instance(statistics_4330_instances))->alterables->flags.is_on(0))) goto event_80_86_end;
        if (!((global_values->get(1)) >= (2))) goto event_80_86_end;
        if (!((global_values->get(1)) <= (3))) goto event_80_86_end;
        ((Active*)get_instance(playerskincarol_462_instances))->set_x(((Active*)get_instance(active_100_instances))->get_x()+40);
        ((Active*)get_instance(playerskincarol_462_instances))->set_y(frame_top()+200);
    }
    event_80_86_end: ;
}
void Frames::event_func_21347()
{
    // event 81_86
    {
        if (!(((TextBlitter*)get_instance(statistics_4330_instances))->alterables->flags.is_on(0))) goto event_81_86_end;
        if (!((global_values->get(1)) == (4))) goto event_81_86_end;
        ((Active*)get_instance(playerskinmilla_463_instances))->set_x(((Active*)get_instance(active_100_instances))->get_x()+40);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_y(frame_top()+200);
    }
    event_81_86_end: ;
}
void Frames::event_func_21348()
{
    // event 82_86
    {
        if (!((global_values->get(0)) == (1))) goto event_82_86_end;
        creditstorquerocket_596_instances.clear_selection();
        for (ObjectIterator it(creditstorquerocket_596_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_82_86_end: ;
}
void Frames::event_func_21349()
{
    // event 83_86
    {
        if (!((creditstorquerocket_596_instances.size()) > (0))) goto event_83_86_end;
        creditstorquerocket_596_instances.clear_selection();
        for (ObjectIterator it(creditstorquerocket_596_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+120-((Active*)get_instance(npcsyntax_2644_instances))->alterables->values.get(0)*0.5);
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+5);
        }
    }
    event_83_86_end: ;
}
void Frames::event_func_21350()
{
    // event 84_86
    {
        if (!((creditstorquerocket_596_instances.size()) > (0))) goto event_84_86_end;
        FrameObject * single_instance_84_86_0; single_instance_84_86_0 = NULL;
        // select single: true false false
        creditstorquerocket_596_instances.clear_selection();
        for (ObjectIterator p_it(creditstorquerocket_596_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->get_action_x() - parent->layer->off_x + -6, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_84_86_0 == NULL)
                    single_instance_84_86_0 = new_obj;
            }
        }
        if (single_instance_84_86_0 == NULL) {
            single_instance_84_86_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_84_86_0->destroy();
        }
        ((Active*)((Active*)single_instance_84_86_0))->set_scale(0.25);
        ((Active*)((Active*)single_instance_84_86_0))->set_x(((Active*)single_instance_84_86_0)->get_x()-2+randrange_event(5));
        ((Active*)single_instance_84_86_0)->move_back(((Active*)get_single(creditstorquerocket_596_instances)));
        ((Active*)((Active*)single_instance_84_86_0))->force_speed(15);
        ((Active*)((Active*)single_instance_84_86_0))->force_frame(1+randrange_event(3));
        ((Active*)((Active*)single_instance_84_86_0))->restore_frame();
        ((Active*)((Active*)single_instance_84_86_0))->set_angle(randrange_event(4)*90, 0);
    }
    event_84_86_end: ;
}
void Frames::event_func_21351()
{
    // event 85_86
    {
        if (!((creditstorquerocket_596_instances.size()) > (0))) goto event_85_86_end;
        FrameObject * single_instance_85_86_0; single_instance_85_86_0 = NULL;
        // select single: true false false
        creditstorquerocket_596_instances.clear_selection();
        for (ObjectIterator p_it(creditstorquerocket_596_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->get_action_x() - parent->layer->off_x + 6, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_85_86_0 == NULL)
                    single_instance_85_86_0 = new_obj;
            }
        }
        if (single_instance_85_86_0 == NULL) {
            single_instance_85_86_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_85_86_0->destroy();
        }
        ((Active*)((Active*)single_instance_85_86_0))->set_scale(0.25);
        ((Active*)((Active*)single_instance_85_86_0))->set_x(((Active*)single_instance_85_86_0)->get_x()-2+randrange_event(5));
        ((Active*)single_instance_85_86_0)->move_back(((Active*)get_single(creditstorquerocket_596_instances)));
        ((Active*)((Active*)single_instance_85_86_0))->force_speed(15);
        ((Active*)((Active*)single_instance_85_86_0))->force_frame(1+randrange_event(3));
        ((Active*)((Active*)single_instance_85_86_0))->restore_frame();
        ((Active*)((Active*)single_instance_85_86_0))->set_angle(randrange_event(4)*90, 0);
    }
    event_85_86_end: ;
}
void Frames::event_func_21352()
{
    // event 86_86
    {
        if (!((creditstorquerocket_596_instances.size()) > (0))) goto event_86_86_end;
        FrameObject * single_instance_86_86_0; single_instance_86_86_0 = NULL;
        // select single: true false false
        creditstorquerocket_596_instances.clear_selection();
        for (ObjectIterator p_it(creditstorquerocket_596_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_86_86_0 == NULL)
                    single_instance_86_86_0 = new_obj;
            }
        }
        if (single_instance_86_86_0 == NULL) {
            single_instance_86_86_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_86_86_0->destroy();
        }
        ((Active*)((Active*)single_instance_86_86_0))->set_scale(0.25);
        ((Active*)((Active*)single_instance_86_86_0))->set_x(((Active*)single_instance_86_86_0)->get_x()-2+randrange_event(5));
        ((Active*)single_instance_86_86_0)->move_back(((Active*)get_single(creditstorquerocket_596_instances)));
        ((Active*)((Active*)single_instance_86_86_0))->force_speed(15);
        ((Active*)((Active*)single_instance_86_86_0))->force_frame(1+randrange_event(3));
        ((Active*)((Active*)single_instance_86_86_0))->restore_frame();
        ((Active*)((Active*)single_instance_86_86_0))->set_angle(randrange_event(4)*90, 0);
    }
    event_86_86_end: ;
}
void Frames::handle_frame_87_events()
{
    test_collisions_86();
    if (next_frame != -1) return;
    event_func_21287();
    event_func_21288();
    event_func_21289();
    event_func_21290();
    event_func_21291();
    event_func_21292();
    event_func_21293();
    event_func_21294();
    event_func_21295();
    event_func_21296();
    event_func_21297();
    event_func_21298();
    event_func_21299();
    event_func_21300();
    event_func_21301();
    event_func_21302();
    event_func_21303();
    event_func_21304();
    event_func_21305();
    event_func_21306();
    event_func_21307();
    event_func_21308();
    event_func_21309();
    event_func_21310();
    event_func_21311();
    event_func_21312();
    event_func_21313();
    event_func_21314();
    event_func_21315();
    event_func_21316();
    event_func_21317();
    event_func_21318();
    event_func_21319();
    event_func_21320();
    event_func_21321();
    event_func_21322();
    event_func_21323();
    event_func_21324();
    event_func_21325();
    event_func_21326();
    if (!group_syntax_1) goto group_syntax_1_end;
    event_func_21327();
    event_func_21328();
    event_func_21329();
    event_func_21330();
    event_func_21331();
    event_func_21332();
    event_func_21333();
    group_syntax_1_end: ;
    event_func_21334();
    event_func_21335();
    event_func_21336();
    event_func_21337();
    event_func_21338();
    event_func_21339();
    event_func_21340();
    event_func_21341();
    event_func_21342();
    if (!group_continue_1) goto group_continue_1_end;
    event_func_21343();
    group_continue_1_end: ;
    if (!group_transition_1) goto group_transition_1_end;
    event_func_992();
    event_func_21344();
    group_transition_1_end: ;
    event_func_21345();
    event_func_21346();
    event_func_21347();
    event_func_21348();
    event_func_21349();
    event_func_21350();
    event_func_21351();
    event_func_21352();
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
    event_func_224();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_225();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_226();
    event_func_227();
    event_func_228();
    event_func_229();
}
void Frames::handle_frame_87_pre_events()
{
}
